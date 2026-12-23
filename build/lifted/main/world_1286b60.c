// [chunk] world_1286b60.c (world): guest 0x1286b60..0x12a11c4, 500 functions, was main_033.c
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
void f_1000f50(Cpu *c);
void f_10013b0(Cpu *c);
void f_1001ab4(Cpu *c);
void f_1010200(Cpu *c);
void f_10107c0(Cpu *c);
void f_1015f80(Cpu *c);
void f_1018100(Cpu *c);
void f_101fc34(Cpu *c);
void f_1030558(Cpu *c);
void f_10332e4(Cpu *c);
void f_1033a98(Cpu *c);
void f_1055d84(Cpu *c);
void f_105a4e0(Cpu *c);
void f_105a5c0(Cpu *c);
void f_105b4b4(Cpu *c);
void f_105cc88(Cpu *c);
void f_105cd18(Cpu *c);
void f_105ce50(Cpu *c);
void f_105cf18(Cpu *c);
void f_105d408(Cpu *c);
void f_105e8ec(Cpu *c);
void f_105e8f0(Cpu *c);
void f_105e940(Cpu *c);
void f_105ec2c(Cpu *c);
void f_1060014(Cpu *c);
void f_1060148(Cpu *c);
void f_1087010(Cpu *c);
void f_1087238(Cpu *c);
void f_108726c(Cpu *c);
void f_1087468(Cpu *c);
void f_10875c8(Cpu *c);
void f_108765c(Cpu *c);
void f_10a0d28(Cpu *c);
void f_10a214c(Cpu *c);
void f_10a2304(Cpu *c);
void f_10a7680(Cpu *c);
void f_10a76dc(Cpu *c);
void f_10a835c(Cpu *c);
void f_10a8944(Cpu *c);
void f_10a89a8(Cpu *c);
void f_10a8a18(Cpu *c);
void f_10a8a88(Cpu *c);
void f_10a8b68(Cpu *c);
void f_10a8c58(Cpu *c);
void f_10a8cc8(Cpu *c);
void f_10a8dcc(Cpu *c);
void f_10a8e5c(Cpu *c);
void f_10a8e7c(Cpu *c);
void f_10a8edc(Cpu *c);
void f_10a8f58(Cpu *c);
void f_10a8fd4(Cpu *c);
void f_10a90cc(Cpu *c);
void f_10a91c4(Cpu *c);
void f_10a9268(Cpu *c);
void f_10a9348(Cpu *c);
void f_10a93d8(Cpu *c);
void f_10a9478(Cpu *c);
void f_10a94f4(Cpu *c);
void f_10abce8(Cpu *c);
void f_10b6fbc(Cpu *c);
void f_10c7c30(Cpu *c);
void f_10c7c38(Cpu *c);
void f_10cdc44(Cpu *c);
void f_10e2cbc(Cpu *c);
void f_10e3274(Cpu *c);
void f_10e3588(Cpu *c);
void f_10e37d0(Cpu *c);
void f_10e7ac4(Cpu *c);
void f_11146f0(Cpu *c);
void f_1119b1c(Cpu *c);
void f_1119c5c(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_111e238(Cpu *c);
void f_11342ac(Cpu *c);
void f_11342bc(Cpu *c);
void f_1134358(Cpu *c);
void f_11346ac(Cpu *c);
void f_1135100(Cpu *c);
void f_113bf20(Cpu *c);
void f_1152fec(Cpu *c);
void f_1153008(Cpu *c);
void f_1153018(Cpu *c);
void f_1153020(Cpu *c);
void f_1153428(Cpu *c);
void f_115e368(Cpu *c);
void f_115ffd8(Cpu *c);
void f_11602f8(Cpu *c);
void f_116038c(Cpu *c);
void f_1160394(Cpu *c);
void f_1163c60(Cpu *c);
void f_117a3fc(Cpu *c);
void f_117a51c(Cpu *c);
void f_117a55c(Cpu *c);
void f_117a568(Cpu *c);
void f_117ce94(Cpu *c);
void f_117d188(Cpu *c);
void f_117d68c(Cpu *c);
void f_117d6a4(Cpu *c);
void f_117d704(Cpu *c);
void f_1191574(Cpu *c);
void f_1191da0(Cpu *c);
void f_11922c4(Cpu *c);
void f_1192774(Cpu *c);
void f_11927d0(Cpu *c);
void f_119289c(Cpu *c);
void f_1192970(Cpu *c);
void f_1192a0c(Cpu *c);
void f_1192ddc(Cpu *c);
void f_1192f3c(Cpu *c);
void f_11943b4(Cpu *c);
void f_1194a4c(Cpu *c);
void f_1194b50(Cpu *c);
void f_1194b58(Cpu *c);
void f_11954e0(Cpu *c);
void f_1195a54(Cpu *c);
void f_1195d80(Cpu *c);
void f_119708c(Cpu *c);
void f_11970b0(Cpu *c);
void f_1197be8(Cpu *c);
void f_11980ac(Cpu *c);
void f_1198648(Cpu *c);
void f_11993a0(Cpu *c);
void f_1199798(Cpu *c);
void f_1199be0(Cpu *c);
void f_119af00(Cpu *c);
void f_119cb68(Cpu *c);
void f_11ac2c4(Cpu *c);
void f_11acfac(Cpu *c);
void f_11e5518(Cpu *c);
void f_11e5e70(Cpu *c);
void f_11e6110(Cpu *c);
void f_11e6764(Cpu *c);
void f_11e6894(Cpu *c);
void f_11e6e94(Cpu *c);
void f_11e712c(Cpu *c);
void f_11e9668(Cpu *c);
void f_11e96a0(Cpu *c);
void f_120a304(Cpu *c);
void f_120a380(Cpu *c);
void f_121af78(Cpu *c);
void f_121b6a0(Cpu *c);
void f_121b6a8(Cpu *c);
void f_1225b24(Cpu *c);
void f_1225b50(Cpu *c);
void f_1225e70(Cpu *c);
void f_1226350(Cpu *c);
void f_122684c(Cpu *c);
void f_1226854(Cpu *c);
void f_122686c(Cpu *c);
void f_1226874(Cpu *c);
void f_1226a18(Cpu *c);
void f_1226de4(Cpu *c);
void f_1226f88(Cpu *c);
void f_1227dc4(Cpu *c);
void f_1227e28(Cpu *c);
void f_1227e8c(Cpu *c);
void f_1228190(Cpu *c);
void f_12287cc(Cpu *c);
void f_1228a64(Cpu *c);
void f_1228bfc(Cpu *c);
void f_1228f54(Cpu *c);
void f_1229204(Cpu *c);
void f_122a9a0(Cpu *c);
void f_122b418(Cpu *c);
void f_122b488(Cpu *c);
void f_122bebc(Cpu *c);
void f_122bec8(Cpu *c);
void f_12378ec(Cpu *c);
void f_12388a0(Cpu *c);
void f_12388c4(Cpu *c);
void f_1238c10(Cpu *c);
void f_123bb24(Cpu *c);
void f_123c3a4(Cpu *c);
void f_123cf58(Cpu *c);
void f_123d8e4(Cpu *c);
void f_123ff24(Cpu *c);
void f_1242dc4(Cpu *c);
void f_1243530(Cpu *c);
void f_12448e4(Cpu *c);
void f_1245634(Cpu *c);
void f_12458e8(Cpu *c);
void f_1245af8(Cpu *c);
void f_1245d5c(Cpu *c);
void f_1245dc8(Cpu *c);
void f_1245dd8(Cpu *c);
void f_1245de8(Cpu *c);
void f_12462bc(Cpu *c);
void f_1246650(Cpu *c);
void f_124a74c(Cpu *c);
void f_124f73c(Cpu *c);
void f_1256084(Cpu *c);
void f_1256714(Cpu *c);
void f_1256758(Cpu *c);
void f_125b124(Cpu *c);
void f_125b1c0(Cpu *c);
void f_125c14c(Cpu *c);
void f_12872d8(Cpu *c);
void f_1287324(Cpu *c);
void f_128743c(Cpu *c);
void f_1287684(Cpu *c);
void f_1287764(Cpu *c);
void f_1287a68(Cpu *c);
void f_1287c94(Cpu *c);
void f_1287d74(Cpu *c);
void f_1288028(Cpu *c);
void f_1288160(Cpu *c);
void f_1288388(Cpu *c);
void f_1288468(Cpu *c);
void f_128871c(Cpu *c);
void f_1288da4(Cpu *c);
void f_1288dac(Cpu *c);
void f_1288dd4(Cpu *c);
void f_12895f8(Cpu *c);
void f_128ab08(Cpu *c);
void f_128add8(Cpu *c);
void f_128d53c(Cpu *c);
void f_128f090(Cpu *c);
void f_12924a4(Cpu *c);
void f_1293f8c(Cpu *c);
void f_129406c(Cpu *c);
void f_1294320(Cpu *c);
void f_129442c(Cpu *c);
void f_12958f8(Cpu *c);
void f_1296450(Cpu *c);
void f_1296714(Cpu *c);
void f_12967f4(Cpu *c);
void f_1296aa8(Cpu *c);
void f_1296bf0(Cpu *c);
void f_1297330(Cpu *c);
void f_1297534(Cpu *c);
void f_1297714(Cpu *c);
void f_12977f4(Cpu *c);
void f_1297b78(Cpu *c);
void f_1297c54(Cpu *c);
void f_1297ff0(Cpu *c);
void f_1298a78(Cpu *c);
void f_1298bac(Cpu *c);
void f_1299910(Cpu *c);
void f_129a768(Cpu *c);
void f_129aa48(Cpu *c);
void f_129add4(Cpu *c);
void f_129bd3c(Cpu *c);
void f_129bfb8(Cpu *c);
void f_129c3bc(Cpu *c);
void f_129c5fc(Cpu *c);
void f_129c76c(Cpu *c);
void f_129c804(Cpu *c);
void f_129c988(Cpu *c);
void f_129cfa4(Cpu *c);
void f_129e374(Cpu *c);
void f_129e430(Cpu *c);
void f_129e4f8(Cpu *c);
void f_129e6bc(Cpu *c);
void f_129ea1c(Cpu *c);
void f_129ee20(Cpu *c);
void f_129f104(Cpu *c);
void f_129f1e4(Cpu *c);
void f_129f5b8(Cpu *c);
void f_129f7c0(Cpu *c);
void f_129f8cc(Cpu *c);
void f_129f9ac(Cpu *c);
void f_129fc60(Cpu *c);
void f_12a0514(Cpu *c);
void f_12a0a48(Cpu *c);
void f_12a0a54(Cpu *c);
void f_12a0a5c(Cpu *c);
void f_12a0ac4(Cpu *c);
void f_12a10dc(Cpu *c);
void f_12bebf8(Cpu *c);
void f_12c9608(Cpu *c);
void f_12c969c(Cpu *c);
void f_12c96f8(Cpu *c);
void f_12c9700(Cpu *c);
void f_12c974c(Cpu *c);
void f_12c9754(Cpu *c);
void f_12c9764(Cpu *c);
void f_12c9810(Cpu *c);
void f_12c99b4(Cpu *c);
void f_12d41bc(Cpu *c);
void f_12d4334(Cpu *c);
void f_12d4428(Cpu *c);
void f_12d461c(Cpu *c);
void f_12d4688(Cpu *c);
void f_12d469c(Cpu *c);
void f_12d47e4(Cpu *c);
void f_12d4830(Cpu *c);
void f_12f8898(Cpu *c);
void f_12f8f00(Cpu *c);
void f_12f8f54(Cpu *c);
void f_13027c4(Cpu *c);
void f_1302b78(Cpu *c);
void f_13175e0(Cpu *c);
void f_1318994(Cpu *c);
void f_13189dc(Cpu *c);
void f_132e4e8(Cpu *c);
void f_132e508(Cpu *c);
void f_132e554(Cpu *c);
void f_132e6a0(Cpu *c);
void f_132e720(Cpu *c);
void f_132e798(Cpu *c);
void f_134ad1c(Cpu *c);
void f_1350790(Cpu *c);
void f_13507cc(Cpu *c);
void f_135b1a4(Cpu *c);
void f_135bb08(Cpu *c);
void f_1362298(Cpu *c);
void f_13665f4(Cpu *c);
void f_136698c(Cpu *c);
void f_13a055c(Cpu *c);
void f_13ad1a8(Cpu *c);
void f_13af684(Cpu *c);
void f_13af6c8(Cpu *c);
void f_13af9d0(Cpu *c);
void f_13b2ad4(Cpu *c);
void f_13b4d00(Cpu *c);
void f_13b52fc(Cpu *c);
void f_13b5ddc(Cpu *c);
void f_13b8cf4(Cpu *c);
void f_13b8d3c(Cpu *c);
void f_13b8e18(Cpu *c);
void f_13b9ff4(Cpu *c);
void f_13bb598(Cpu *c);
void f_13cd2ac(Cpu *c);
void f_13ceb50(Cpu *c);
void f_13cedc4(Cpu *c);
void f_13cee14(Cpu *c);
void f_13cf01c(Cpu *c);
void f_13cf210(Cpu *c);
void f_13e53a4(Cpu *c);
void f_13ea640(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea65c(Cpu *c);
void f_13ea66c(Cpu *c);
void f_13ea698(Cpu *c);
void f_13ea7b4(Cpu *c);
void f_13ea874(Cpu *c);
void f_13ea904(Cpu *c);
void f_13eab0c(Cpu *c);
void f_13eacc0(Cpu *c);
void f_13eaec8(Cpu *c);
void f_13fbe74(Cpu *c);
void f_13fc38c(Cpu *c);
void f_13fc560(Cpu *c);
void f_13fc844(Cpu *c);
void f_13fc8dc(Cpu *c);
void f_13fdd70(Cpu *c);
void f_13fdd8c(Cpu *c);
void f_13ff914(Cpu *c);
void f_140fd20(Cpu *c);
void f_1410d70(Cpu *c);
void f_1410d78(Cpu *c);
void f_14111c8(Cpu *c);
void f_1411398(Cpu *c);
void f_14191a0(Cpu *c);
void f_1433fb8(Cpu *c);
void f_143410c(Cpu *c);
void f_1434504(Cpu *c);
void f_1434564(Cpu *c);
void f_15974f8(Cpu *c);
void f_15bec08(Cpu *c);
void f_16a8c40(Cpu *c);
void f_16aaf64(Cpu *c);
void f_16aaf90(Cpu *c);
void f_16e7504(Cpu *c);
void f_16e9460(Cpu *c);
void f_16f2724(Cpu *c);
void f_170f49c(Cpu *c);
void f_1723188(Cpu *c);
void f_17236c8(Cpu *c);
void f_17237ec(Cpu *c);
void f_1723828(Cpu *c);
void f_1756bec(Cpu *c);
void f_17576d8(Cpu *c);
void f_183743c(Cpu *c);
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
void f_1993768(Cpu *c);
void f_1993778(Cpu *c);
void f_1993788(Cpu *c);
void f_1993798(Cpu *c);
void f_19937b8(Cpu *c);
void f_1993828(Cpu *c);
void f_1993868(Cpu *c);
void f_1993878(Cpu *c);
void f_19938e8(Cpu *c);
void f_19938f8(Cpu *c);
void f_1286b60(Cpu *c) {
    FN_ENTER(0x1286b60ull);
L_1286b60:;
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
    c->x[30] = 0x1286b98ull; f_1288160(c);
    g_st32_u(c, 0x17u);
    g_mov64(c, 0x296u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    g_ldst_s(c, 0x90dec9u);
    g_ld64_u(c, 0x6c8u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    goto L_1286bc4;
L_1286bb8:;
    g_ld64_u(c, 0x2c9u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
L_1286bc4:;
    g_addsub_rs(c, 0x1dd5fu);
    if (COND_HI(c)) { goto L_1286c04; }
    g_ldst_s(c, 0x1c80fbfu);
    g_ld64_u(c, 0x5289u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1286bf0; }
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0x4e88u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4e88u);
    __asm__ volatile("" ::: "memory"); goto L_1286bb8;
L_1286bf0:;
    g_addi64(c, 0x387a1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1286bfcull; f_128871c(c);
    g_ld64_u(c, 0x4e88u);
    __asm__ volatile("" ::: "memory"); goto L_1286bb8;
L_1286c04:;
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
    c->x[30] = 0x1286c44ull; f_1993638(c);
    g_addi64(c, 0x302e0u);
    g_addi64(c, 0x302a1u);
    c->x[30] = 0x1286c50ull; f_1993638(c);
    g_ld8_u(c, 0x122a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x143e8u);
    rt_blr(c, 22, 0x1286c68u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1286c70ull; f_17236c8(c);
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x33f7u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1286c88(Cpu *c) {
    FN_ENTER(0x1286c88ull);
L_1286c88:;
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
    c->x[30] = 0x1286cd4ull; f_1993638(c);
    g_addi64(c, 0x302a0u);
    g_addi64(c, 0x30261u);
    c->x[30] = 0x1286ce0ull; f_1993638(c);
    g_ld8_u(c, 0x12268u);
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x3e1u);
    g_st8_u(c, 0x123e8u);
    c->x[30] = 0x1286cf4ull; f_1287324(c);
    g_ld64_u(c, 0x3013u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1286d00ull; f_17236c8(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x2bf5u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1286d18(Cpu *c) {
    FN_ENTER(0x1286d18ull);
L_1286d18:;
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
    c->x[30] = 0x1286d7cull; f_1993638(c);
    g_addi64(c, 0x302a0u);
    g_addi64(c, 0x28315u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1286d8cull; f_1993638(c);
    g_ld8_u(c, 0x10308u);
    g_addi64(c, 0x102c0u);
    g_addi64(c, 0x83e1u);
    g_st8_u(c, 0x143e8u);
    c->x[30] = 0x1286da0ull; f_128743c(c);
    g_st64_u(c, 0x17u);
    g_mov64(c, 0x2d9u);
    g_ldst_s(c, 0x40df3au);
    if (c->x[26] == 0) { goto L_1286df0; }
    g_addi64(c, 0x402d9u);
    goto L_1286dc0;
L_1286db8:;
    g_mov64(c, 0x359u);
    g_mov64(c, 0x11au);
L_1286dc0:;
    g_ld64_u(c, 0x1348u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_LS(c)) { goto L_1286dd8; }
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1286db8; }
    goto L_1286df8;
L_1286dd8:;
    if (COND_CS(c)) { goto L_1286dfc; }
    g_mov64(c, 0x359u);
    g_ldst_s(c, 0x8df28u);
    if (c->x[8] == 0) { goto L_1286dfc; }
    g_mov64(c, 0x11au);
    __asm__ volatile("" ::: "memory"); goto L_1286dc0;
L_1286df0:;
    g_mov64(c, 0x33au);
    goto L_1286dfc;
L_1286df8:;
    g_mov64(c, 0x359u);
L_1286dfc:;
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { goto L_1286e4c; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1286e0cull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x1117u);
    g_st64_u(c, 0x91au);
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x328u);
    g_ld64_u(c, 0x1ec9u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1286e34; }
    g_st64_u(c, 0x1ec9u);
    g_ld64_u(c, 0x328u);
L_1286e34:;
    g_ld64_u(c, 0x22c0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x1286e40ull; f_1030558(c);
    g_ld64_u(c, 0x26c8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x26c8u);
L_1286e4c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1286e54ull; f_17236c8(c);
    g_addi64(c, 0xa82c0u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x1286e60ull; f_1287a68(c);
    g_ld32_u(c, 0xb08u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x182c0u);
    g_st32_u(c, 0x12c8u);
    g_ld64_u(c, 0x308u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x6c8u);
    c->x[30] = 0x1286e80ull; f_1993828(c);
    g_addi64(c, 0x302c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1286e8cull; f_1993828(c);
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
void f_1286eb0(Cpu *c) {
    FN_ENTER(0x1286eb0ull);
L_1286eb0:;
    g_addi64(c, 0x10000u);
    return;
}
void f_1286eb8(Cpu *c) {
    FN_ENTER(0x1286eb8ull);
L_1286eb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    g_ld32_u(c, 0x4a68u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x1286ed8ull; f_132e6a0(c);
    g_ld64_u(c, 0x1e69u);
    g_addi64(c, 0x40268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1286f40; }
L_1286ee8:;
    if ((uint32_t)c->x[0] == 0) { goto L_1286f48; }
    g_ld64_u(c, 0x52au);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    if (c->x[10] == 0) { goto L_1286f08; }
L_1286ef8:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x12au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1286ef8; }
    goto L_1286f38;
L_1286f08:;
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x10dd4bu);
    g_ld64_u(c, 0x16cu);
    g_addsub_rs(c, 0x1a59fu);
    g_mov64(c, 0x169u);
    if (COND_EQ(c)) { goto L_1286f38; }
L_1286f20:;
    g_ld64_u(c, 0x14bu);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1286f20; }
L_1286f38:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1286ee8; }
L_1286f40:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1286f4c;
L_1286f48:;
    g_ld64_u(c, 0x1120u);
L_1286f4c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1286f58(Cpu *c) {
    FN_ENTER(0x1286f58ull);
L_1286f58:;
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
    c->x[30] = 0x1286fa4ull; f_1993638(c);
    g_addi64(c, 0x302a0u);
    g_addi64(c, 0x30261u);
    c->x[30] = 0x1286fb0ull; f_1993638(c);
    g_ld8_u(c, 0x12268u);
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x3e1u);
    g_st8_u(c, 0x123e8u);
    c->x[30] = 0x1286fc4ull; f_1287324(c);
    g_addsub_is(c, 0xc1fu);
    g_addi64(c, 0x3e0u);
    g_csel(c, 0x207ff3u);
    c->x[30] = 0x1286fd4ull; f_17236c8(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x2bf5u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1286fec(Cpu *c) {
    FN_ENTER(0x1286fecull);
L_1286fec:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0xa8000u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1287010ull; f_1288028(c);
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
    c->x[30] = 0x1287040ull; f_1993638(c);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x48281u);
    c->x[30] = 0x128704cull; f_1993638(c);
    g_ld8_u(c, 0x18288u);
    g_st8_u(c, 0x12268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1287064(Cpu *c) {
    FN_ENTER(0x1287064ull);
L_1287064:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x68000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1287080ull; f_1256084(c);
    if (c->x[0] == 0) { goto L_128708c; }
    g_ld32_u(c, 0x1800u);
    goto L_1287090;
L_128708c:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_1287090:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_128709c(Cpu *c) {
    FN_ENTER(0x128709cull);
L_128709c:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_12870bc; }
    g_ldp64_d(c, 0x250149u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_12870c4; }
    g_ldst_x(c, 0x5ba120u);
    return;
L_12870bc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12870c4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12870cc(Cpu *c) {
    FN_ENTER(0x12870ccull);
L_12870cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x60dc08u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x12870e0u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12870f0(Cpu *c) {
    FN_ENTER(0x12870f0ull);
L_12870f0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x18000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x128710cull; f_1256084(c);
    if (c->x[0] == 0) { goto L_1287118; }
    g_ld32_u(c, 0x1800u);
    goto L_128711c;
L_1287118:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_128711c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1287128(Cpu *c) {
    FN_ENTER(0x1287128ull);
L_1287128:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_1287148; }
    g_ldp64_d(c, 0x110149u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1287150; }
    g_ldst_x(c, 0x5ba120u);
    return;
L_1287148:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1287150:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1287158(Cpu *c) {
    FN_ENTER(0x1287158ull);
L_1287158:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x8000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1287174ull; f_1256084(c);
    if (c->x[0] == 0) { goto L_1287180; }
    g_ld32_u(c, 0x1800u);
    goto L_1287184;
L_1287180:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_1287184:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1287190(Cpu *c) {
    FN_ENTER(0x1287190ull);
L_1287190:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_12871b0; }
    g_ldp64_d(c, 0xd0149u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_12871b8; }
    g_ldst_x(c, 0x5ba120u);
    return;
L_12871b0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12871b8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12871c0(Cpu *c) {
    FN_ENTER(0x12871c0ull);
L_12871c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x10000u);
    c->x[30] = 0x12871d0ull; f_1287324(c);
    g_ld64_u(c, 0x3000u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12871dc(Cpu *c) {
    FN_ENTER(0x12871dcull);
L_12871dc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x12871fcull; f_128743c(c);
    g_st64_u(c, 0x14u);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x40deb6u);
    if (c->x[22] == 0) { goto L_128724c; }
    g_addi64(c, 0x40275u);
    goto L_128721c;
L_1287214:;
    g_mov64(c, 0x2d5u);
    g_mov64(c, 0x116u);
L_128721c:;
    g_ld64_u(c, 0x12c8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_LS(c)) { goto L_1287234; }
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1287214; }
    goto L_1287254;
L_1287234:;
    if (COND_CS(c)) { goto L_1287258; }
    g_mov64(c, 0x2d5u);
    g_ldst_s(c, 0x8dea8u);
    if (c->x[8] == 0) { goto L_1287258; }
    g_mov64(c, 0x116u);
    __asm__ volatile("" ::: "memory"); goto L_128721c;
L_128724c:;
    g_mov64(c, 0x2b6u);
    goto L_1287258;
L_1287254:;
    g_mov64(c, 0x2d5u);
L_1287258:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { goto L_12872a8; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1287268ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x1114u);
    g_st64_u(c, 0x916u);
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1e69u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1287290; }
    g_st64_u(c, 0x1e69u);
    g_ld64_u(c, 0x2a8u);
L_1287290:;
    g_ld64_u(c, 0x2260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x128729cull; f_1030558(c);
    g_ld64_u(c, 0x2668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2668u);
L_12872a8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_12872b8(Cpu *c) {
    FN_ENTER(0x12872b8ull);
L_12872b8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x10000u);
    c->x[30] = 0x12872c8ull; f_1287324(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12872d8(Cpu *c) {
    FN_ENTER(0x12872d8ull);
L_12872d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1287318; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12872fcull; f_12872d8(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1287308ull; f_12872d8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
L_1287318:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1287324(Cpu *c) {
    FN_ENTER(0x1287324ull);
L_1287324:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1287348ull; f_17237ec(c);
    g_ld64_u(c, 0x6b7u);
    g_mov64(c, 0x14u);
    if (c->x[23] == 0) { goto L_128741c; }
    g_addi64(c, 0x16f8u);
    c->x[8] = (uint64_t)(c->x[24] & c->x[23]);
    if (c->x[8] == 0) { goto L_1287378; }
    g_addsub_rs(c, 0x1de9fu);
    g_mov64(c, 0x296u);
    if (COND_CC(c)) { goto L_128737c; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[23]));
    c->x[22] = (uint64_t)(c->x[20] - c->x[9] * c->x[23]);
    goto L_128737c;
L_1287378:;
    c->x[22] = (uint64_t)(c->x[24] & c->x[20]);
L_128737c:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bd929u);
    if (c->x[9] == 0) { goto L_128741c; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_128741c; }
    if (c->x[8] == 0) { goto L_12873e0; }
L_1287394:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12873c4; }
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_12873b4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_12873b4:;
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_128741c; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_12873d4; }
L_12873c4:;
    g_addi64(c, 0x102a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12873d0ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1287434; }
L_12873d4:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1287394; }
    goto L_128741c;
L_12873e0:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[22]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_128741c; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_128740c; }
    g_addi64(c, 0x102a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1287408ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1287434; }
L_128740c:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12873e0; }
    goto L_1287420;
L_128741c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1287420:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_1287434:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1287420;
}
void f_128743c(Cpu *c) {
    FN_ENTER(0x128743cull);
L_128743c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1287464ull; f_17237ec(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_128750c; }
    g_addi64(c, 0x16f9u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[23]);
    if (c->x[8] == 0) { goto L_1287494; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_1287498; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_1287498;
L_1287494:;
    c->x[24] = (uint64_t)(c->x[25] & c->x[21]);
L_1287498:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be134u);
    if (c->x[20] == 0) { goto L_128750c; }
    if (c->x[8] == 0) { goto L_12874e0; }
L_12874a8:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_128750c; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_12874c4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_12874c4:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_128750c; }
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12874d8ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_12874a8; }
    goto L_1287668;
L_12874e0:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_128750c; }
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_128750c; }
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1287504ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_12874e0; }
    goto L_1287668;
L_128750c:;
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x1287514ull; f_19935a8(c);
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
    c->x[30] = 0x1287544ull; f_1993638(c);
    g_addi64(c, 0x40280u);
    g_addi64(c, 0x302c1u);
    c->x[30] = 0x1287550ull; f_1993638(c);
    g_ld8_u(c, 0x122c8u);
    g_st8_u(c, 0x16288u);
    g_st64_u(c, 0x329fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[23] == 0) { goto L_1287584; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12875f4; }
L_1287584:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_12875a0; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_12875a4;
L_12875a0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12875a4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12875c4ull; f_1287684(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_12875e4; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_12875ec; }
    g_mov64(c, 0x2b8u);
    goto L_12875f4;
L_12875e4:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_12875f4;
L_12875ec:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_12875f4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1287610; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_128765c;
L_1287610:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_128765c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1287650; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1287654; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1287654;
L_1287650:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1287654:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_128765c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1287668:;
    g_addi64(c, 0x60280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1287684(Cpu *c) {
    FN_ENTER(0x1287684ull);
L_1287684:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12876c0; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12876bc; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12876b4ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12876c0;
L_12876bc:;
    g_mov64(c, 0x34u);
L_12876c0:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12876d8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1287744;
L_12876d8:;
    if (COND_CS(c)) { goto L_1287754; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12876f4; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12876f8;
L_12876f4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12876f8:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_128772c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1287730;
L_128772c:;
    c->x[30] = 0x1287730ull; f_1993728(c);
L_1287730:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1287754; }
    g_mov64(c, 0x260u);
L_1287744:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1287764(c));
L_1287754:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1287764(Cpu *c) {
    FN_ENTER(0x1287764ull);
L_1287764:;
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
    if (c->x[20] == 0) { goto L_12877d0; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1287a1c; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12877a0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12877b4; }
    c->x[30] = 0x12877b4ull; f_19935d8(c);
L_12877b4:;
    g_addi64(c, 0x1696u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6edfu);
    if (COND_CS(c)) { goto L_12877e8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_128782c;
L_12877d0:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12877e0; }
    c->x[30] = 0x12877e0ull; f_19935d8(c);
L_12877e0:;
    g_st64_u(c, 0x67fu);
    goto L_12879fc;
L_12877e8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_12877f0:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12877f0; }
L_128782c:;
    if (c->x[8] == 0) { goto L_128784c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1287838:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1287838; }
L_128784c:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd18u);
    if (c->x[24] == 0) { goto L_12879fc; }
    g_ld64_u(c, 0x719u);
    c->x[9] = (uint64_t)(c->x[22] & c->x[20]);
    g_st64_u(c, 0x7e9u);
    if (c->x[9] == 0) { goto L_128787c; }
    g_addsub_rs(c, 0x1d33fu);
    if (COND_CC(c)) { goto L_1287880; }
    c->x[9] = (uint64_t)(udiv64(c->x[25], c->x[20]));
    c->x[25] = (uint64_t)(c->x[25] - c->x[9] * c->x[20]);
    goto L_1287880;
L_128787c:;
    c->x[25] = (uint64_t)(c->x[25] & c->x[22]);
L_1287880:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e528u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_12879fc; }
    g_mov64(c, 0x31bu);
L_1287894:;
    g_ld64_u(c, 0x7e9u);
    if (c->x[9] == 0) { goto L_1287948; }
    g_mov64(c, 0x317u);
L_12878a0:;
    g_mov64(c, 0x2f8u);
    g_mov64(c, 0x117u);
L_12878a8:;
    g_ld64_u(c, 0x6fcu);
    g_addsub_rs(c, 0x1d39fu);
    if (COND_CC(c)) { goto L_12878bc; }
    c->x[8] = (uint64_t)(udiv64(c->x[28], c->x[20]));
    c->x[28] = (uint64_t)(c->x[28] - c->x[8] * c->x[20]);
L_12878bc:;
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_1287938; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_12879e4; }
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fau);
    if (c->x[8] == 0) { goto L_1287904; }
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2fau);
L_12878e8:;
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12878f4ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1287904; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12878e8; }
L_1287904:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_12878a8; }
    goto L_12879fc;
L_1287938:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12878a0; }
    goto L_12879fc;
L_1287948:;
    g_mov64(c, 0x117u);
L_128794c:;
    g_ld64_u(c, 0x6e8u);
    c->x[28] = (uint64_t)(c->x[8] & c->x[22]);
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_12879d0; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_12879e4; }
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fau);
    if (c->x[8] == 0) { goto L_128799c; }
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2fau);
L_1287980:;
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128798cull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128799c; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1287980; }
L_128799c:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_128794c; }
    goto L_12879fc;
L_12879d0:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    g_mov64(c, 0x2f8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1287948; }
    goto L_12879fc;
L_12879e4:;
    g_st64_u(c, 0x118u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    g_mov64(c, 0x399u);
    g_mov64(c, 0x2f8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1287894; }
L_12879fc:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_1287a1c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1287a2cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1287a50ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1287a64ull; f_1993678(c);
    c->x[30] = 0x1287a68ull; f_1993688(c);
    TAIL_CALL(f_1287a68(c));
}
void f_1287a68(Cpu *c) {
    FN_ENTER(0x1287a68ull);
L_1287a68:;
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
    if (c->x[21] == 0) { goto L_1287b58; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_1287ae8; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_1287aec; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_1287aec;
L_1287ae8:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[8]);
L_1287aec:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_1287b58; }
    if (c->x[9] == 0) { goto L_1287b30; }
L_1287afc:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_1287b58; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_1287b18; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_1287b18:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_1287b58; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1287afc; }
    goto L_1287c7c;
L_1287b30:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_1287b58; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1287b58; }
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1287b30; }
    goto L_1287c7c;
L_1287b58:;
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x1287b60ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18280u);
    g_st64_u(c, 0xa98u);
    c->x[30] = 0x1287b70ull; f_1723188(c);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_1287b98; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1287c08; }
L_1287b98:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1287bb4; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_1287bb8;
L_1287bb4:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1287bb8:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1287bd8ull; f_1287c94(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_1287bf8; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_1287c00; }
    g_mov64(c, 0x2d7u);
    goto L_1287c08;
L_1287bf8:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_1287c08;
L_1287c00:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_1287c08:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_1287c24; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1287c70;
L_1287c24:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1287c70; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_1287c64; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_1287c68; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_1287c68;
L_1287c64:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1287c68:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1287c70:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1287c7c:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1287c94(Cpu *c) {
    FN_ENTER(0x1287c94ull);
L_1287c94:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1287cd0; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1287ccc; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1287cc4ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1287cd0;
L_1287ccc:;
    g_mov64(c, 0x34u);
L_1287cd0:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1287ce8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1287d54;
L_1287ce8:;
    if (COND_CS(c)) { goto L_1287d64; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1287d04; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1287d08;
L_1287d04:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1287d08:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1287d3c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1287d40;
L_1287d3c:;
    c->x[30] = 0x1287d40ull; f_1993728(c);
L_1287d40:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1287d64; }
    g_mov64(c, 0x260u);
L_1287d54:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1287d74(c));
L_1287d64:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1287d74(Cpu *c) {
    FN_ENTER(0x1287d74ull);
L_1287d74:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1287dd0; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1287fdc; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1287da0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1287db4; }
    c->x[30] = 0x1287db4ull; f_19935d8(c);
L_1287db4:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_1287de8; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1287e2c;
L_1287dd0:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1287de0; }
    c->x[30] = 0x1287de0ull; f_19935d8(c);
L_1287de0:;
    g_st64_u(c, 0x67fu);
    goto L_1287fcc;
L_1287de8:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1287df0:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1287df0; }
L_1287e2c:;
    if (c->x[9] == 0) { goto L_1287e4c; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1287e38:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1287e38; }
L_1287e4c:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_1287fcc; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_1287e78; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_1287e7c; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_1287e7c;
L_1287e78:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_1287e7c:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_1287fcc; }
    g_mov64(c, 0x14du);
L_1287e90:;
    if (c->x[9] == 0) { goto L_1287f2c; }
    g_mov64(c, 0x14cu);
L_1287e98:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_1287ea0:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_1287eb4; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_1287eb4:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1287f1c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_1287fb4; }
L_1287ed0:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1287eec; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1287ed0; }
L_1287eec:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1287ea0; }
    goto L_1287fcc;
L_1287f1c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1287e98; }
    goto L_1287fcc;
L_1287f2c:;
    g_mov64(c, 0x1ecu);
L_1287f30:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1287fa0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1287fb4; }
    g_mov64(c, 0x190u);
L_1287f54:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1287f70; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1287f54; }
L_1287f70:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1287f30; }
    goto L_1287fcc;
L_1287fa0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1287f2c; }
    goto L_1287fcc;
L_1287fb4:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1287e90; }
L_1287fcc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1287fdc:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1287fecull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1288010ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1288024ull; f_1993678(c);
    c->x[30] = 0x1288028ull; f_1993688(c);
    TAIL_CALL(f_1288028(c));
}
void f_1288028(Cpu *c) {
    FN_ENTER(0x1288028ull);
L_1288028:;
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
    if (c->x[12] == 0) { goto L_1288090; }
    g_addi64(c, 0x158du);
    c->x[14] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[14] == 0) { goto L_1288098; }
    g_addsub_rs(c, 0x1b13fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { goto L_128809c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[12]));
    c->x[10] = (uint64_t)(c->x[9] - c->x[10] * c->x[12]);
    goto L_128809c;
L_1288090:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1288098:;
    c->x[10] = (uint64_t)(c->x[9] & c->x[13]);
L_128809c:;
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x5ba96bu);
    if (c->x[11] == 0) { goto L_1288100; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_1288108; }
    if (c->x[14] == 0) { goto L_1288110; }
L_12880b4:;
    g_ld64_u(c, 0x56du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_12880e4; }
    g_addsub_rs(c, 0x1b1bfu);
    g_mov64(c, 0x1aeu);
    if (COND_CC(c)) { goto L_12880d4; }
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[12]));
    c->x[14] = (uint64_t)(c->x[13] - c->x[14] * c->x[12]);
L_12880d4:;
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { goto L_1288158; }
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_NE(c)) { goto L_12880f0; }
L_12880e4:;
    g_ld64_u(c, 0x96du);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_EQ(c)) { goto L_1288150; }
L_12880f0:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_12880b4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1288100:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1288108:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1288110:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1288114:;
    g_ld64_u(c, 0x56cu);
    c->x[14] = (uint64_t)(c->x[12] & c->x[13]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) (void)subs64(c, c->x[14], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1288148; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_128813c; }
    g_ld64_u(c, 0x96cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_EQ(c)) { goto L_1288150; }
L_128813c:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1288114; }
    goto L_1288154;
L_1288148:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1288150:;
    g_mov64(c, 0x160u);
L_1288154:;
    return;
L_1288158:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1288160(Cpu *c) {
    FN_ENTER(0x1288160ull);
L_1288160:;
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
    if (c->x[21] == 0) { goto L_1288250; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_12881e0; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_12881e4; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_12881e4;
L_12881e0:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[8]);
L_12881e4:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_1288250; }
    if (c->x[9] == 0) { goto L_1288228; }
L_12881f4:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_1288250; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_1288210; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_1288210:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_1288250; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12881f4; }
    goto L_1288370;
L_1288228:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_1288250; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1288250; }
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1288228; }
    goto L_1288370;
L_1288250:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1288258ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35316u);
    g_st32_u(c, 0x1a9fu);
    g_st64_u(c, 0x29fu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_128828c; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12882fc; }
L_128828c:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12882a8; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_12882ac;
L_12882a8:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12882ac:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12882ccull; f_1288388(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_12882ec; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_12882f4; }
    g_mov64(c, 0x2d7u);
    goto L_12882fc;
L_12882ec:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_12882fc;
L_12882f4:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_12882fc:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_1288318; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1288364;
L_1288318:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1288364; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_1288358; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_128835c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_128835c;
L_1288358:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_128835c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1288364:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1288370:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1288388(Cpu *c) {
    FN_ENTER(0x1288388ull);
L_1288388:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12883c4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12883c0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12883b8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12883c4;
L_12883c0:;
    g_mov64(c, 0x34u);
L_12883c4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12883dc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1288448;
L_12883dc:;
    if (COND_CS(c)) { goto L_1288458; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12883f8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12883fc;
L_12883f8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12883fc:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1288430; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1288434;
L_1288430:;
    c->x[30] = 0x1288434ull; f_1993728(c);
L_1288434:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1288458; }
    g_mov64(c, 0x260u);
L_1288448:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1288468(c));
L_1288458:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1288468(Cpu *c) {
    FN_ENTER(0x1288468ull);
L_1288468:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12884c4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12886d0; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1288494ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12884a8; }
    c->x[30] = 0x12884a8ull; f_19935d8(c);
L_12884a8:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_12884dc; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1288520;
L_12884c4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12884d4; }
    c->x[30] = 0x12884d4ull; f_19935d8(c);
L_12884d4:;
    g_st64_u(c, 0x67fu);
    goto L_12886c0;
L_12884dc:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_12884e4:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12884e4; }
L_1288520:;
    if (c->x[9] == 0) { goto L_1288540; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_128852c:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_128852c; }
L_1288540:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_12886c0; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_128856c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_1288570; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_1288570;
L_128856c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_1288570:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_12886c0; }
    g_mov64(c, 0x14du);
L_1288584:;
    if (c->x[9] == 0) { goto L_1288620; }
    g_mov64(c, 0x14cu);
L_128858c:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_1288594:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_12885a8; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_12885a8:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1288610; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_12886a8; }
L_12885c4:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12885e0; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12885c4; }
L_12885e0:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1288594; }
    goto L_12886c0;
L_1288610:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_128858c; }
    goto L_12886c0;
L_1288620:;
    g_mov64(c, 0x1ecu);
L_1288624:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1288694; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12886a8; }
    g_mov64(c, 0x190u);
L_1288648:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1288664; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1288648; }
L_1288664:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1288624; }
    goto L_12886c0;
L_1288694:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1288620; }
    goto L_12886c0;
L_12886a8:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1288584; }
L_12886c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_12886d0:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12886e0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1288704ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1288718ull; f_1993678(c);
    c->x[30] = 0x128871cull; f_1993688(c);
    TAIL_CALL(f_128871c(c));
}
void f_128871c(Cpu *c) {
    FN_ENTER(0x128871cull);
L_128871c:;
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
    if (c->x[8] == 0) { goto L_1288760; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x128875cull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_1288760:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_12887e8; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_1288870; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_12887f8; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12887acull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12887d0ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12887e4ull; f_1993678(c);
    c->x[30] = 0x12887e8ull; f_1993688(c);
L_12887e8:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_12887f8:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1288800ull; f_19935a8(c);
L_1288800:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_1288830; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_1288830:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_1288858; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_1288858:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1288870:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1288800;
}
void f_1288878(Cpu *c) {
    FN_ENTER(0x1288878ull);
L_1288878:;
    g_ld64_r(c, 1, 0x25f0d28u);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_stp64_d(c, 0x907ffu);
    g_ld64_u(c, 0x3108u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_mov64(c, 0x2au);
    g_st32_u(c, 0x3029u);
    g_stp64_d(c, 0x507ffu);
    g_st64_u(c, 0x243fu);
    g_ldst_s(c, 0x40cd5fu);
    g_st64_u(c, 0x1c2au);
    g_addi64(c, 0x1010au);
    g_addi64(c, 0x70108u);
    g_st64_u(c, 0x2au);
    g_st64_u(c, 0x2828u);
    g_ld64_r(c, 8, 0x25f1068u);
    g_stp64_d(c, 0x1f07ffu);
    g_stp64_d(c, 0x1b07ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x2f07ffu);
    g_st64_u(c, 0x3028u);
    g_st32_u(c, 0x8829u);
    g_st64_u(c, 0x583fu);
    g_ld64_r(c, 0, 0x25f19e8u);
    g_stp64_d(c, 0x2907ffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_st32_u(c, 0xc829u);
    g_stp64_d(c, 0x2507ffu);
    TAIL_CALL(f_100019c(c));
}
void f_12888fc(Cpu *c) {
    FN_ENTER(0x12888fcull);
L_12888fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1288910ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25f1000ull);
    c->x[11] = (uint64_t)(0x25f1000ull);
    c->x[12] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x44508u);
    g_ld64_u(c, 0x45529u);
    g_ld64_u(c, 0x4514au);
    g_ld64_u(c, 0x44d6bu);
    g_ld64_u(c, 0x4498cu);
    c->x[19] = (uint32_t)(0u | 0x3f800000u);
    g_stp32_d(c, 0x10273u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x14au);
    g_stp64_d(c, 0x30128u);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x18cu);
    g_stp64_d(c, 0x7016au);
    g_st64_u(c, 0x140cu);
    g_ld64_r(c, 8, 0x25eec20u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1288974ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25f1000ull);
    c->x[11] = (uint64_t)(0x25f1000ull);
    c->x[12] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x17508u);
    g_ld64_u(c, 0x18529u);
    g_ld64_u(c, 0x1814au);
    g_ld64_u(c, 0x17d6bu);
    g_ld64_u(c, 0x1798cu);
    g_stp32_d(c, 0x10273u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x30128u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x18cu);
    g_stp64_d(c, 0x7016au);
    g_st64_u(c, 0x140cu);
    g_ld64_r(c, 8, 0x25f19f0u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12889d4ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25f1000ull);
    c->x[11] = (uint64_t)(0x25f1000ull);
    c->x[12] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x16108u);
    g_ld64_u(c, 0x17129u);
    g_ld64_u(c, 0x16d4au);
    g_ld64_u(c, 0x1696bu);
    g_ld64_u(c, 0x1658cu);
    g_stp32_d(c, 0x10273u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x30128u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x18cu);
    g_stp64_d(c, 0x7016au);
    g_st64_u(c, 0x140cu);
    g_ld64_r(c, 8, 0x25eccc0u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1288a34ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25f1000ull);
    c->x[11] = (uint64_t)(0x25f1000ull);
    c->x[12] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x36508u);
    g_ld64_u(c, 0x37529u);
    g_ld64_u(c, 0x3714au);
    g_ld64_u(c, 0x36d6bu);
    g_ld64_u(c, 0x3698cu);
    g_stp32_d(c, 0x10273u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x30128u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x18cu);
    g_stp64_d(c, 0x7016au);
    g_st64_u(c, 0x140cu);
    g_ld64_r(c, 8, 0x25eb3c8u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1288a94ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25f1000ull);
    c->x[11] = (uint64_t)(0x25f1000ull);
    c->x[12] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x1ed08u);
    g_ld64_u(c, 0x1fd29u);
    g_ld64_u(c, 0x1f94au);
    g_ld64_u(c, 0x1f56bu);
    g_ld64_u(c, 0x1f18cu);
    c->x[13] = (uint32_t)(0u | 0x3fc00000u);
    g_stp32_d(c, 0x101b3u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x14au);
    g_stp64_d(c, 0x30128u);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x18cu);
    g_stp64_d(c, 0x7016au);
    g_st64_u(c, 0x140cu);
    g_ld64_r(c, 8, 0x25f19f8u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1288af8ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25f1000ull);
    c->x[11] = (uint64_t)(0x25f1000ull);
    c->x[12] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x14d08u);
    g_ld64_u(c, 0x15d29u);
    g_ld64_u(c, 0x1594au);
    g_ld64_u(c, 0x1556bu);
    g_ld64_u(c, 0x1518cu);
    g_stp32_d(c, 0x10273u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x30128u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x18cu);
    g_stp64_d(c, 0x7016au);
    g_st64_u(c, 0x140cu);
    g_ld64_r(c, 8, 0x25f1a00u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1288b58ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25f1000ull);
    c->x[11] = (uint64_t)(0x25f1000ull);
    c->x[12] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xb508u);
    g_ld64_u(c, 0xc529u);
    g_ld64_u(c, 0xc14au);
    g_ld64_u(c, 0xbd6bu);
    g_ld64_u(c, 0xb98cu);
    g_stp32_d(c, 0x10273u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x30128u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x18cu);
    g_stp64_d(c, 0x7016au);
    g_st64_u(c, 0x140cu);
    g_ld64_r(c, 8, 0x25f1a08u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1288bb8ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25f1000ull);
    c->x[11] = (uint64_t)(0x25f1000ull);
    c->x[12] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x29908u);
    g_ld64_u(c, 0x2a929u);
    g_ld64_u(c, 0x2a54au);
    g_ld64_u(c, 0x2a16bu);
    g_ld64_u(c, 0x29d8cu);
    g_stp32_d(c, 0x10273u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x30128u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x18cu);
    g_stp64_d(c, 0x7016au);
    g_st64_u(c, 0x140cu);
    g_ld64_r(c, 8, 0x25f1a10u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1288c18ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25f1000ull);
    c->x[11] = (uint64_t)(0x25f1000ull);
    c->x[12] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x32d08u);
    g_ld64_u(c, 0x33d29u);
    g_ld64_u(c, 0x3394au);
    g_ld64_u(c, 0x3356bu);
    g_ld64_u(c, 0x3318cu);
    g_stp32_d(c, 0x10273u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x30128u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x18cu);
    g_stp64_d(c, 0x7016au);
    g_st64_u(c, 0x140cu);
    g_ld64_r(c, 8, 0x25f1a18u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1288c78ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25f1000ull);
    c->x[11] = (uint64_t)(0x25f1000ull);
    c->x[12] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x1d908u);
    g_ld64_u(c, 0x1e929u);
    g_ld64_u(c, 0x1e54au);
    g_ld64_u(c, 0x1e16bu);
    g_ld64_u(c, 0x1dd8cu);
    g_stp32_d(c, 0x10273u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x30128u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x18cu);
    g_stp64_d(c, 0x7016au);
    g_st64_u(c, 0x140cu);
    g_ld64_r(c, 8, 0x25f1a20u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1288cd8ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25f1000ull);
    c->x[11] = (uint64_t)(0x25f1000ull);
    c->x[12] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0x7529u);
    g_ld64_u(c, 0x714au);
    g_ld64_u(c, 0x696bu);
    g_ld64_u(c, 0x658cu);
    c->x[13] = (uint32_t)(0x3e990000u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0x999au);
    g_stp32_d(c, 0x1026du);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x30128u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x18cu);
    g_st64_u(c, 0x140cu);
    g_stp64_d(c, 0x7016au);
    g_ld64_r(c, 8, 0x25f1a28u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1288d40ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25f1000ull);
    c->x[11] = (uint64_t)(0x25f1000ull);
    c->x[12] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x2e108u);
    g_ld64_u(c, 0x2f129u);
    g_ld64_u(c, 0x2ed4au);
    g_ld64_u(c, 0x2e96bu);
    g_ld64_u(c, 0x2e58cu);
    g_stp32_d(c, 0x10273u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0x30128u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x16bu);
    g_ld64_u(c, 0x18cu);
    g_stp64_d(c, 0x7016au);
    g_st64_u(c, 0x140cu);
    g_ld64_r(c, 8, 0x25f1a30u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1288da4(Cpu *c) {
    FN_ENTER(0x1288da4ull);
L_1288da4:;
    v_ld_u(c, 0x800u);
    return;
}
void f_1288dac(Cpu *c) {
    FN_ENTER(0x1288dacull);
L_1288dac:;
    v_ld_u(c, 0x2800u);
    return;
}
void f_1288db4(Cpu *c) {
    FN_ENTER(0x1288db4ull);
L_1288db4:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1288dbc(Cpu *c) {
    FN_ENTER(0x1288dbcull);
L_1288dbc:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_1288dc4(Cpu *c) {
    FN_ENTER(0x1288dc4ull);
L_1288dc4:;
    g_ld64_u(c, 0xc00u);
    return;
}
void f_1288dcc(Cpu *c) {
    FN_ENTER(0x1288dccull);
L_1288dcc:;
    g_ld64_u(c, 0x1000u);
    return;
}
void f_1288dd4(Cpu *c) {
    FN_ENTER(0x1288dd4ull);
L_1288dd4:;
    g_ld64_u(c, 0x1400u);
    return;
}
void f_1288ddc(Cpu *c) {
    FN_ENTER(0x1288ddcull);
L_1288ddc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 9, 0x25f1a38u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa68u);
    g_addi64(c, 0x10128u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1288e10ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1288e18ull; f_10a835c(c);
    g_st64_u(c, 0xa74u);
    c->x[19] = (uint64_t)(0x1c8d000ull);
    g_st64_u(c, 0x7ffu);
    g_addi64(c, 0x6f4273u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x1288e34ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1288e44ull; f_19935f8(c);
    g_ld64_r(c, 2, 0x25ebdb0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1288e58ull; f_10a8c58(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1288e60ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1288e70(Cpu *c) {
    FN_ENTER(0x1288e70ull);
L_1288e70:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xb7ebfu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[21] = 0x1ca5e14ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x1288ea0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1288eb0ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x63u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1288ec0ull; f_10a8e7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1288f18; }
    c->x[21] = 0x1ca5e14ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1288edcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1288eecull; f_19935f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1288ef8ull; f_10a8fd4(c);
    g_ld64_r(c, 8, 0x25f1a40u);
    g_st32_u(c, 0xa60u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1288f14ull; f_1993608(c);
    goto L_1288f30;
L_1288f18:;
    g_ld64_r(c, 8, 0x25f1a40u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa68u);
L_1288f30:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1288f38ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f1a38u);
    c->x[21] = 0x1ca5e30ull;
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0x97fffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1288f60ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1288f70ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1288f7cull; f_10a9348(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1288f88u);
    g_st64_u(c, 0xa60u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1288f94ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1288fa8(Cpu *c) {
    FN_ENTER(0x1288fa8ull);
L_1288fa8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x40u);
    g_st32_u(c, 0xa61u);
    g_ld64_r(c, 8, 0x25f1a38u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1288fdcu);
    g_st64_u(c, 0xa60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1288fec(Cpu *c) {
    FN_ENTER(0x1288fecull);
L_1288fec:;
    g_ld64_r(c, 8, 0x25f1a38u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_1289010; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1901u);
    TAIL_CALL(rt_br(c, 1));
L_1289010:;
    return;
}
void f_1289014(Cpu *c) {
    FN_ENTER(0x1289014ull);
L_1289014:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x51d08u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1289048; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1289048u);
L_1289048:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1289058(Cpu *c) {
    FN_ENTER(0x1289058ull);
L_1289058:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1289078ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1289080ull; f_10a835c(c);
    c->x[21] = 0x1ca5e30ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1289098ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12890a8ull; f_19935f8(c);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x12890b8u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12890c8ull; f_10a8944(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12890d0ull; f_1993608(c);
    c->x[21] = 0x1ca5e14ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12890e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12890f8ull; f_19935f8(c);
    g_ld32_u(c, 0xa82u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1289108ull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1289110ull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1289128(Cpu *c) {
    FN_ENTER(0x1289128ull);
L_1289128:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_1289130(Cpu *c) {
    FN_ENTER(0x1289130ull);
L_1289130:;
    TAIL_CALL(f_19935d8(c));
}
void f_1289134(Cpu *c) {
    FN_ENTER(0x1289134ull);
L_1289134:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ebdb0u);
    c->x[20] = 0x1c9bc50ull;
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1289160ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1289170ull; f_19935f8(c);
    c->x[0] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x47400u);
    g_ld64_u(c, 0xa442u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_100019c(c));
}
void f_1289190(Cpu *c) {
    FN_ENTER(0x1289190ull);
L_1289190:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2621f78ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12891acull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12891b4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12891bcull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12891c4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12891ccull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12891d4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12891e4(Cpu *c) {
    FN_ENTER(0x12891e4ull);
L_12891e4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2621000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xf78273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1289214ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1289224ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1289240ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1289250ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x128926cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128927cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1289298ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12892a8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12892c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12892d0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1289190ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1289300(Cpu *c) {
    FN_ENTER(0x1289300ull);
L_1289300:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1289314ull; f_1015f80(c);
    g_ld64_r(c, 8, 0x25f1a48u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1289330(Cpu *c) {
    FN_ENTER(0x1289330ull);
L_1289330:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[0] = (uint32_t)(0x2e8u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1289358ull; f_19935a8(c);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1289374; }
    c->x[30] = 0x1289374ull; f_19936c8(c);
L_1289374:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1289384ull; f_12895f8(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x128938cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0860u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_12893b8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12893e0; }
L_12893b8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12893c0ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12893c8ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352b4u);
    if (c->x[0] == 0) { goto L_12893d8; }
    c->x[30] = 0x12893d8ull; f_19936f8(c);
L_12893d8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12893e0ull; f_1993698(c);
L_12893e0:;
    g_ld64_u(c, 0x7e0u);
    g_stp64_d(c, 0x14eb4u);
    if (c->x[0] == 0) { goto L_12893f0; }
    c->x[30] = 0x12893f0ull; f_1993698(c);
L_12893f0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1289404(Cpu *c) {
    FN_ENTER(0x1289404ull);
L_1289404:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x1289430ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1289438ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_1289448(Cpu *c) {
    FN_ENTER(0x1289448ull);
L_1289448:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622020ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1289464ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x128946cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1289474ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x128947cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1289484ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x128948cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_128949c(Cpu *c) {
    FN_ENTER(0x128949cull);
L_128949c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x20273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12894ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12894dcull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12894f8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1289508ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1289524ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1289534ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1289550ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1289560ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1289578ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1289588ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1289448ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12895b8(Cpu *c) {
    FN_ENTER(0x12895b8ull);
L_12895b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12895ccull; f_105cc88(c);
    g_ld64_r(c, 8, 0x25f1a50u);
    g_st32_u(c, 0x2e67fu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x6a8108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x14668u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_105cf18(c));
}
void f_12895f8(Cpu *c) {
    FN_ENTER(0x12895f8ull);
L_12895f8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x440u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1289628; }
    c->x[30] = 0x1289628ull; f_19936c8(c);
L_1289628:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1289638ull; f_105cd18(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1289644; }
    c->x[30] = 0x1289644ull; f_1993698(c);
L_1289644:;
    g_ld64_r(c, 8, 0x25f1a50u);
    g_st32_u(c, 0x2e67fu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x6a8108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x14668u);
    c->x[30] = 0x1289668ull; f_105cf18(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1289678(Cpu *c) {
    FN_ENTER(0x1289678ull);
L_1289678:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x128968cull; f_105ce50(c);
    g_ld64_r(c, 8, 0x25f1a50u);
    g_st32_u(c, 0x2e67fu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x6a8108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x14668u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_105cf18(c));
}
void f_12896b8(Cpu *c) {
    FN_ENTER(0x12896b8ull);
L_12896b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12896ccull; f_105d408(c);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x7a008u);
    if ((uint32_t)c->x[8] == 0) { goto L_12896e0; }
    g_ld8_u(c, 0xab268u);
    if ((uint32_t)c->x[8] == 0) { goto L_12896ec; }
L_12896e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_12896ec:;
    g_ld64_r(c, 8, 0x25edf58u);
    v_ld_u(c, 0x22e62u);
    v_ldp_p(c, 0x7b4c20u);
    fp_imm_d(c, 3, 0ull);
    g_ldp64_d(c, 0x57fddu);
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_123c3a4(c));
}
void f_1289720(Cpu *c) {
    FN_ENTER(0x1289720ull);
L_1289720:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1c9ba18ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x128974cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x128975cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1289768ull; f_105e8f0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1289770ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1289780(Cpu *c) {
    FN_ENTER(0x1289780ull);
L_1289780:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12897a0ull; f_105ec2c(c);
    c->x[21] = 0x1c8d1d0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12897b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12897c8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12897d4ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12897e0ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1289824; }
    c->x[21] = 0x1c8d1d0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12897fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128980cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1289818ull; f_10a8fd4(c);
    g_st32_u(c, 0x2e660u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1289824ull; f_1993608(c);
L_1289824:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1289838(Cpu *c) {
    FN_ENTER(0x1289838ull);
L_1289838:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1289858ull; f_105e940(c);
    c->x[21] = 0x1c8d1d0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1289870ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1289880ull; f_19935f8(c);
    g_ld32_u(c, 0x2e682u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1289890ull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1289898ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12898ac(Cpu *c) {
    FN_ENTER(0x12898acull);
L_12898ac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x12898c8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec520u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12898dcull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x12898e8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6b4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_1289928; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_1289928; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_1289928:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1289930ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1289938ull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e93u);
    if (c->x[0] == 0) { goto L_1289948; }
    c->x[30] = 0x1289948ull; f_19936f8(c);
L_1289948:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
}
void f_128995c(Cpu *c) {
    FN_ENTER(0x128995cull);
L_128995c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1289978ull; f_105e8ec(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1289980ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25edb58u);
    g_ld64_u(c, 0x101u);
    g_ld32_u(c, 0x2e682u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x128999cull; f_12c9608(c);
    g_ld64_u(c, 0x260u);
    g_ldp64_d(c, 0x57e74u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x39502u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_12899bc(Cpu *c) {
    FN_ENTER(0x12899bcull);
L_12899bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x65908u);
    g_ld64_u(c, 0x16660u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x6a8108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x14668u);
    if (c->x[0] == 0) { goto L_12899f0; }
    c->x[30] = 0x12899f0ull; f_1993698(c);
L_12899f0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12899f8ull; f_11922c4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1289a08(Cpu *c) {
    FN_ENTER(0x1289a08ull);
L_1289a08:;
    c->x[0] = (uint32_t)(0x8a040000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x1u);
    return;
}
void f_1289a14(Cpu *c) {
    FN_ENTER(0x1289a14ull);
L_1289a14:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ebcb0u);
    g_addi64(c, 0x288413u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x6a8108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x2000u);
    if (c->x[0] == 0) { goto L_1289a48; }
    c->x[30] = 0x1289a48ull; f_1993698(c);
L_1289a48:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_11922c4(c));
}
void f_1289a58(Cpu *c) {
    FN_ENTER(0x1289a58ull);
L_1289a58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ebcb0u);
    g_addi64(c, 0x288413u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x6a8108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x2000u);
    if (c->x[0] == 0) { goto L_1289a8c; }
    c->x[30] = 0x1289a8cull; f_1993698(c);
L_1289a8c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1289a94ull; f_11922c4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1289aa4(Cpu *c) {
    FN_ENTER(0x1289aa4ull);
L_1289aa4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26220c8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1289ac0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1289ac8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1289ad0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1289ad8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1289ae0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1289ae8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1289af8(Cpu *c) {
    FN_ENTER(0x1289af8ull);
L_1289af8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xc8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1289b28ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1289b38ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1289b54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1289b64ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1289b80ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1289b90ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1289bacull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1289bbcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1289bd4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1289be4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x1289000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0xaa4000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1289c0cull; f_100019c(c);
    g_ld64_r(c, 20, 0x25f1a58u);
    c->x[21] = 0x1ca5e4cull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1289c2cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1289c3cull; f_19935f8(c);
    g_ld64_r(c, 0, 0x25ea8e8u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1289c5c(Cpu *c) {
    FN_ENTER(0x1289c5cull);
L_1289c5c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1289c88; }
    c->x[30] = 0x1289c88ull; f_19936c8(c);
L_1289c88:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1289c90ull; f_1119c5c(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x268u);
    c->x[30] = 0x1289c9cull; f_11146f0(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1289ca8; }
    c->x[30] = 0x1289ca8ull; f_1993698(c);
L_1289ca8:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1289cb8(Cpu *c) {
    FN_ENTER(0x1289cb8ull);
L_1289cb8:;
    g_addi64(c, 0xe07ffu);
    v_st_u(c, 0x1cfeau);
    v_stp_p(c, 0x837d09u);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x160d09u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[9] != 0) { goto L_1289d10; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x2a8u);
L_1289d10:;
    g_ld64_u(c, 0x2e9u);
    g_ld64_u(c, 0x8d39u);
    g_stp64_d(c, 0x197fffu);
    v_ld_u(c, 0x22d0au);
    v_ldp_p(c, 0x7b2128u);
    g_ld64_r(c, 8, 0x25f16a8u);
    g_ld64_u(c, 0x118u);
    g_ld64_r(c, 8, 0x25ec530u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1289d40ull; f_132e720(c);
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
    g_addi64(c, 0x603e1u);
    c->x[3] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x302u);
    rt_blr(c, 25, 0x1289d84u);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_1289d90; }
    c->x[30] = 0x1289d90ull; f_1993698(c);
L_1289d90:;
    g_ld8_u(c, 0x7a2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1289edc; }
    c->x[0] = (uint32_t)(0x2f0u);
    c->x[30] = 0x1289da0ull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2be8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_1289dbc; }
    c->x[30] = 0x1289dbcull; f_19936c8(c);
L_1289dbc:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1289dd4; }
    c->x[30] = 0x1289dd4ull; f_19936c8(c);
L_1289dd4:;
    g_addi64(c, 0x503e2u);
    g_addi64(c, 0x403e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1289de8ull; f_13cd2ac(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1289df0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed940u);
    g_mov64(c, 0x19u);
    g_stp64_d(c, 0x5671fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x167e8u);
    g_ld64_u(c, 0xb08u);
    if (c->x[8] == 0) { goto L_1289e1c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1289e44; }
L_1289e1c:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x1289e24ull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1289e2cull; f_19936e8(c);
    g_ld64_u(c, 0xb00u);
    g_stp64_d(c, 0x36338u);
    if (c->x[0] == 0) { goto L_1289e3c; }
    c->x[30] = 0x1289e3cull; f_19936f8(c);
L_1289e3c:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x1289e44ull; f_1993698(c);
L_1289e44:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1289e50; }
    c->x[30] = 0x1289e50ull; f_1993698(c);
L_1289e50:;
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_1289e5c; }
    c->x[30] = 0x1289e5cull; f_1993698(c);
L_1289e5c:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x3351au);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1289e80; }
    c->x[30] = 0x1289e7cull; f_19936c8(c);
    g_ld64_u(c, 0x2a8u);
L_1289e80:;
    v_ldp_p(c, 0x1512001u);
    fp_imm_s(c, 2, 0xc1a00000u);
    fp_imm_s(c, 3, 0x3f000000u);
    fp_imm_s(c, 4, 0x3f800000u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 26, 0x1289e9cu);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1289ea8; }
    c->x[30] = 0x1289ea8ull; f_1993698(c);
L_1289ea8:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x991au);
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0x97f38u);
    c->x[30] = 0x1289ebcull; f_19936c8(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 26, 0x1289ec8u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1289ed4; }
    c->x[30] = 0x1289ed4ull; f_1993698(c);
L_1289ed4:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x1289edcull; f_1993698(c);
L_1289edc:;
    g_ld64_u(c, 0x2b7u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5a519u);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x911au);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1289f04ull; f_120a380(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    rt_blr(c, 26, 0x1289f10u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1289f2c; }
    c->x[30] = 0x1289f2cull; f_19936c8(c);
L_1289f2c:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1289f44; }
    c->x[30] = 0x1289f44ull; f_19936c8(c);
L_1289f44:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1289f50ull; f_11e6764(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 25, 0x1289f64u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1289f70; }
    c->x[30] = 0x1289f70ull; f_1993698(c);
L_1289f70:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1289f7c; }
    c->x[30] = 0x1289f7cull; f_1993698(c);
L_1289f7c:;
    g_ldp64_d(c, 0x15295u);
    if (c->x[20] == 0) { goto L_1289fa8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1289f8cull; f_19936c8(c);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x27fu);
    c->x[30] = 0x1289f98ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x34e95u);
    c->x[30] = 0x1289fa4ull; f_1993698(c);
    goto L_1289fb0;
L_1289fa8:;
    g_st32_u(c, 0x27fu);
    g_stp64_d(c, 0x34ff5u);
L_1289fb0:;
    v_ldp_p(c, 0x837d09u);
    v_ld_u(c, 0x1cfeau);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_1289fd4(Cpu *c) {
    FN_ENTER(0x1289fd4ull);
L_1289fd4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1ca5ea4ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1289ffcull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_128a014(Cpu *c) {
    FN_ENTER(0x128a014ull);
L_128a014:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x128a040ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128a048ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_128a058(Cpu *c) {
    FN_ENTER(0x128a058ull);
L_128a058:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622188ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x128a074ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x128a07cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x128a084ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x128a08cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x128a094ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x128a09cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_128a0ac(Cpu *c) {
    FN_ENTER(0x128a0acull);
L_128a0ac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x188273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x128a0dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x128a0ecull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x128a108ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128a118ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x128a134ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128a144ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x128a160ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128a170ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x128a188ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x128a198ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x128a058ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_128a1c8(Cpu *c) {
    FN_ENTER(0x128a1c8ull);
L_128a1c8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x128a1e0ull; f_125b1c0(c);
    g_ld64_r(c, 8, 0x25f1a60u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x128a1f8ull; f_125b124(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x128a20cu);
    g_ld64_r(c, 8, 0x25ec658u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_128a22c; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_128a22c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7102u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_128a248(Cpu *c) {
    FN_ENTER(0x128a248ull);
L_128a248:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x20908u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x128a280u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128a294; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_128a294:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x21104u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 4));
}
void f_128a2bc(Cpu *c) {
    FN_ENTER(0x128a2bcull);
L_128a2bc:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x32c0u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x128a2f4ull; f_125c14c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x611bu);
    g_mov64(c, 0x15u);
    c->x[30] = 0x128a304ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ec458u);
    g_ld64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    rt_blr(c, 8, 0x128a328u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[26] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x4575au);
    g_mov64(c, 0x341u);
    rt_blr(c, 8, 0x128a344u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x8fee8u);
    g_ld32_u(c, 0x1117u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x128a35cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bf7u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    rt_blr(c, 8, 0x128a388u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x128a394ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 27, 0x128a3acu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xb117u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xc908u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x128a3c8u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 23, 0x128a3dcu);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_128a3fc(Cpu *c) {
    FN_ENTER(0x128a3fcull);
L_128a3fc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25ec658u);
    g_ld64_u(c, 0x3009u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_128a6ec; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x128a444ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x128a44cull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128a6ec; }
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128a45cull; f_132e6a0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xadfu);
    if (COND_LE(c)) { goto L_128a5b0; }
    g_ld32_u(c, 0xaa8u);
    g_st32_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_r(c, 24, 0x25ea1f0u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 25, 0x25ead28u);
    c->x[23] = (uint32_t)(0u | 0u);
L_128a48c:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128a498ull; f_132e6a0(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128a4a8ull; f_132e6a0(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x128a4bcull; f_13ea7b4(c);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_128a4e0; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128a4dcull; f_12388a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128a6ec; }
L_128a4e0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128a4f4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x128a500u);
    g_ld64_u(c, 0x3000u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_128a524; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x128a51cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128a5a0; }
    goto L_128a6ec;
L_128a524:;
    g_ld64_u(c, 0x335u);
    goto L_128a530;
L_128a52c:;
    g_addi64(c, 0x82b5u);
L_128a530:;
    g_ld64_u(c, 0x728u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_128a5a0; }
    g_ld64_u(c, 0x2a1u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x128a548ull; f_13eab0c(c);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_128a56c; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128a568ull; f_12388a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_128a52c; }
L_128a56c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128a580u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x128a58cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x128a598u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_128a52c; }
    goto L_128a6c4;
L_128a5a0:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x15affu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_128a48c; }
    goto L_128a6ec;
L_128a5b0:;
    g_ld64_r(c, 24, 0x25eaea0u);
    c->x[23] = (uint32_t)(0u | 0u);
L_128a5bc:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128a5c8ull; f_132e6a0(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128a5d8ull; f_132e6a0(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x128a5ecull; f_13ea7b4(c);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_128a610; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128a60cull; f_12388a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128a6ec; }
L_128a610:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2516u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x128a620ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x128a634u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128a6b4; }
    g_ld32_u(c, 0x17e8u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_128a654; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128a650ull; f_12388a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128a6b4; }
L_128a654:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128a668u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x128a674u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x128a680u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128a6b4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7516u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x128a694ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_ld64_u(c, 0x300u);
    g_st32_u(c, 0xbe1u);
    c->x[30] = 0x128a6a4ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x128a6b4u);
L_128a6b4:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_is(c, 0x6affu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_128a5bc; }
    goto L_128a6ec;
L_128a6c4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7514u);
    g_ld64_r(c, 8, 0x25eaea0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x128a6dcull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x128a6ecu);
L_128a6ec:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_128a708(Cpu *c) {
    FN_ENTER(0x128a708ull);
L_128a708:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x128a71cull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_128a72c(Cpu *c) {
    FN_ENTER(0x128a72cull);
L_128a72c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622230ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x128a748ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x128a750ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x128a758ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x128a760ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x128a768ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x128a770ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_128a780(Cpu *c) {
    FN_ENTER(0x128a780ull);
L_128a780:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x230273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x128a7b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x128a7c0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x128a7dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128a7ecull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x128a808ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128a818ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x128a834ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128a844ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x128a85cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x128a86cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x128a72cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x128a890ull; f_100019c(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x128a898ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2fcd00u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x128a8b0ull; f_1060014(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x128a8bcull; f_1060148(c);
    g_ld64_r(c, 8, 0x25f1a68u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_128a8d8(Cpu *c) {
    FN_ENTER(0x128a8d8ull);
L_128a8d8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25ea6d8u);
    g_ld64_u(c, 0x113u);
    c->x[21] = (uint32_t)(0u | 0xc000000u);
    c->x[0] = (uint32_t)(0u | 0xc000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xff5u);
    c->x[30] = 0x128a90cull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x128a920ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_128a940; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x128a93cu);
    goto L_128a944;
L_128a940:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_128a944:;
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x53908u);
    g_ld64_u(c, 0x2f529u);
    g_ld64_u(c, 0x133u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0xc000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xff5u);
    c->x[30] = 0x128a96cull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x128a980ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_128a9a0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x128a99cu);
    goto L_128a9a4;
L_128a9a0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_128a9a4:;
    g_ld64_r(c, 8, 0x25f1a78u);
    g_st64_u(c, 0x100u);
    g_ld64_r(c, 21, 0x25ea600u);
    g_ld64_u(c, 0x2b3u);
    c->x[22] = (uint32_t)(0u | 0xc000000u);
    c->x[0] = (uint32_t)(0u | 0xc000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xff6u);
    c->x[30] = 0x128a9d0ull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x128a9e4ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_128aa04; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x128aa00u);
    goto L_128aa08;
L_128aa04:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_128aa08:;
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x54108u);
    g_ld64_u(c, 0x30929u);
    g_ld64_u(c, 0x133u);
    g_st64_u(c, 0x100u);
    c->x[0] = (uint32_t)(0u | 0xc000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xff6u);
    c->x[30] = 0x128aa30ull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x128aa44ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_128aa64; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x128aa60u);
    goto L_128aa68;
L_128aa64:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_128aa68:;
    g_ld64_r(c, 8, 0x25f1a88u);
    g_ld64_u(c, 0x2b3u);
    g_st64_u(c, 0x100u);
    c->x[8] = (uint32_t)(0u | 0xc000000u);
    c->x[0] = (uint32_t)(0u | 0xc000000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x128aa8cull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x128aaa0ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_128aac0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x128aabcu);
    goto L_128aac4;
L_128aac0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_128aac4:;
    g_ld64_r(c, 8, 0x25f1a90u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_128aae4(Cpu *c) {
    FN_ENTER(0x128aae4ull);
L_128aae4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe502u);
    g_ld64_r(c, 8, 0x25ea788u);
    g_ld64_u(c, 0x101u);
    g_ld64_r(c, 8, 0x25f1a98u);
    v_ld_u(c, 0x900u);
    TAIL_CALL(rt_br(c, 2));
}
void f_128ab08(Cpu *c) {
    FN_ENTER(0x128ab08ull);
L_128ab08:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_st64_u(c, 0x1467fu);
    c->x[30] = 0x128ab28ull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x128ab34ull; f_11342ac(c);
    c->x[0] = (uint32_t)(0x28u);
    g_st64_u(c, 0x14a74u);
    c->x[30] = 0x128ab40ull; f_19935b8(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x8u);
    g_ldst_s(c, 0x8cc1fu);
    g_stp64_d(c, 0x503ffu);
    g_st64_u(c, 0x41fu);
    g_st64_u(c, 0x16260u);
    c->x[0] = (uint32_t)(0x48u);
    g_st32_u(c, 0x2ca68u);
    c->x[30] = 0x128ab64ull; f_19935b8(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x8u);
    g_ldst_s(c, 0x8cc1fu);
    g_stp64_d(c, 0xd03ffu);
    g_st64_u(c, 0x41fu);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0x503ffu);
    g_st64_u(c, 0x16a60u);
    g_ld64_u(c, 0x1aa60u);
    g_st32_u(c, 0x2da68u);
    c->x[8] = (uint32_t)(0x14u);
    g_st32_u(c, 0x31e68u);
    c->x[8] = (uint32_t)(0x3ca30000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd70au);
    g_st8_u(c, 0xb827fu);
    g_st32_u(c, 0x2ea7fu);
    g_st64_u(c, 0x18a7fu);
    g_st32_u(c, 0x31a7fu);
    g_st32_u(c, 0x30a7fu);
    g_st64_u(c, 0x1827fu);
    g_st64_u(c, 0x17e7fu);
    g_st64_u(c, 0x17a7fu);
    g_st64_u(c, 0x19e7fu);
    g_st64_u(c, 0x19a7fu);
    g_st64_u(c, 0x1967fu);
    g_st64_u(c, 0x1927fu);
    g_st32_u(c, 0x34268u);
    g_st32_u(c, 0x3467fu);
    g_st64_u(c, 0x1a67fu);
    g_st64_u(c, 0x1aa7fu);
    if (c->x[0] == 0) { goto L_128abe4; }
    c->x[30] = 0x128abe4ull; f_1993698(c);
L_128abe4:;
    g_addi64(c, 0x384268u);
    g_addi64(c, 0x38c269u);
    g_st32_u(c, 0x35a7fu);
    g_st8_u(c, 0xd727fu);
    g_st64_u(c, 0x1e67fu);
    g_st8_u(c, 0xe027fu);
    g_st64_u(c, 0x1be7fu);
    g_st64_u(c, 0x1ba7fu);
    g_st64_u(c, 0x1b67fu);
    g_st64_u(c, 0x1b27fu);
    g_st64_u(c, 0x13fu);
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0x1ea60u);
    g_st8_u(c, 0xf027fu);
    g_st64_u(c, 0x1de7fu);
    g_st64_u(c, 0x1da7fu);
    g_st64_u(c, 0x1d67fu);
    g_st64_u(c, 0x1d27fu);
    g_st64_u(c, 0x1ce7fu);
    g_st64_u(c, 0x1ea7fu);
    if (c->x[0] == 0) { goto L_128ac3c; }
    c->x[30] = 0x128ac3cull; f_1993698(c);
L_128ac3c:;
    g_ld64_u(c, 0x1f660u);
    g_st32_u(c, 0x3da7fu);
    g_st64_u(c, 0x1f27fu);
    g_st64_u(c, 0x1f67fu);
    if (c->x[0] == 0) { goto L_128ac54; }
    c->x[30] = 0x128ac54ull; f_1993698(c);
L_128ac54:;
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1fe7fu);
    g_st64_u(c, 0x1fa7fu);
    c->x[30] = 0x128ac70ull; f_13ea64c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x42268u);
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x20660u);
    g_st64_u(c, 0x2027fu);
    g_st64_u(c, 0x2067fu);
    g_st64_u(c, 0x20e68u);
    if (c->x[0] == 0) { goto L_128ac94; }
    c->x[30] = 0x128ac94ull; f_1993698(c);
L_128ac94:;
    g_st32_u(c, 0x4127fu);
    g_st64_u(c, 0x2167fu);
    g_st8_u(c, 0x10e27fu);
    g_st32_u(c, 0x43e7fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_128acb4(Cpu *c) {
    FN_ENTER(0x128acb4ull);
L_128acb4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x128acd0ull; f_1191da0(c);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2ba68u);
    g_ld64_r(c, 8, 0x25f1aa0u);
    g_st64_u(c, 0x15a7fu);
    g_st64_u(c, 0x1567fu);
    g_st64_u(c, 0x1527fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x418260u);
    g_st64_u(c, 0x14e7fu);
    g_st64_u(c, 0x1627fu);
    g_st32_u(c, 0x2ca7fu);
    g_st64_u(c, 0x16a7fu);
    g_st32_u(c, 0x2da7fu);
    g_st64_u(c, 0x1aa7fu);
    g_st64_u(c, 0x1a67fu);
    g_st64_u(c, 0x1ea7fu);
    g_st64_u(c, 0x1e67fu);
    g_st64_u(c, 0x1f67fu);
    g_st64_u(c, 0x1f27fu);
    g_st64_u(c, 0x2067fu);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2027fu);
    c->x[30] = 0x128ad30ull; f_13ea640(c);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x128ad38ull; f_170f49c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128ad40ull; f_128ab08(c);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x128ad48ull; f_170f49c(c);
    g_st8_u(c, 0x7274u);
    c->x[30] = 0x128ad50ull; f_122bebc(c);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x188901u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x22e62u);
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x196a60u);
    v_ldp_p(c, 0x7b4c20u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128ad84u);
    c->x[30] = 0x128ad88ull; f_122bebc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_dp1_p(c, 0x5000u);
    v_ld_u(c, 0x258901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x194a61u);
    c->x[30] = 0x128ada0ull; f_122bebc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x344d01u);
    c->x[8] = (uint32_t)(0x3f190000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x999au);
    g_st32_u(c, 0x11a68u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    v_st_u(c, 0x54a60u);
    v_st_u(c, 0x19ca60u);
    g_st32_u(c, 0x2ee7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_128add8(Cpu *c) {
    FN_ENTER(0x128add8ull);
L_128add8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x55108u);
    g_ld64_u(c, 0x15674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_128ae14; }
L_128ae00:;
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_128ae0c; }
    c->x[30] = 0x128ae0cull; f_19935d8(c);
L_128ae0c:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_128ae00; }
L_128ae14:;
    g_ld64_u(c, 0x14660u);
    if (c->x[0] == 0) { goto L_128ae28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x128ae28u);
L_128ae28:;
    g_ld64_u(c, 0x14a74u);
    if (c->x[20] == 0) { goto L_128ae40; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x128ae38ull; f_11342bc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128ae40ull; f_19935d8(c);
L_128ae40:;
    g_ld64_u(c, 0x20660u);
    if (c->x[0] == 0) { goto L_128ae4c; }
    c->x[30] = 0x128ae4cull; f_1993698(c);
L_128ae4c:;
    g_ld64_u(c, 0x1f660u);
    if (c->x[0] == 0) { goto L_128ae58; }
    c->x[30] = 0x128ae58ull; f_1993698(c);
L_128ae58:;
    g_ld64_u(c, 0x1ea60u);
    if (c->x[0] == 0) { goto L_128ae64; }
    c->x[30] = 0x128ae64ull; f_1993698(c);
L_128ae64:;
    g_ld64_u(c, 0x1aa60u);
    if (c->x[0] == 0) { goto L_128ae70; }
    c->x[30] = 0x128ae70ull; f_1993698(c);
L_128ae70:;
    g_ld64_u(c, 0x15660u);
    if (c->x[0] == 0) { goto L_128ae88; }
L_128ae78:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x128ae80ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_128ae78; }
L_128ae88:;
    g_ld64_u(c, 0x14e60u);
    g_st64_u(c, 0x14e7fu);
    if (c->x[0] == 0) { goto L_128ae98; }
    c->x[30] = 0x128ae98ull; f_19935d8(c);
L_128ae98:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_11922c4(c));
}
void f_128aea8(Cpu *c) {
    FN_ENTER(0x128aea8ull);
L_128aea8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x128aebcull; f_128add8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_128aecc(Cpu *c) {
    FN_ENTER(0x128aeccull);
L_128aecc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa675u);
    g_ld64_u(c, 0x53908u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x128aefcull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x128af04ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x128af0cull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea728u);
    g_st64_u(c, 0xa96u);
    g_st8_u(c, 0x629fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_lds_u(c, 0x18002c8u);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_128af44; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x128af40u);
    g_ld32_u(c, 0x2c8u);
L_128af44:;
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x514u);
    g_st8_u(c, 0x2002bfu);
    c->x[30] = 0x128af58ull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa676u);
    g_ld64_u(c, 0x54108u);
    g_ld64_u(c, 0x117u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x128af70ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x128af78ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x128af80ull; f_13b8cf4(c);
    g_ld64_r(c, 21, 0x25ea648u);
    g_st64_u(c, 0xa97u);
    g_st32_u(c, 0x1a9fu);
    g_addi64(c, 0x102a8u);
    g_st64_u(c, 0x288u);
    g_lds_u(c, 0x18002e8u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_128afb8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x128afb4u);
    g_ld32_u(c, 0x2e8u);
L_128afb8:;
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x514u);
    g_st8_u(c, 0x2002dfu);
    c->x[30] = 0x128afccull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa676u);
    g_ld64_u(c, 0x54508u);
    g_ld64_u(c, 0x117u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x128afe4ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x128afecull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x128aff4ull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea658u);
    g_st64_u(c, 0xa97u);
    g_st8_u(c, 0x629fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_lds_u(c, 0x18002e8u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_128b02c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x128b028u);
    g_ld32_u(c, 0x2e8u);
L_128b02c:;
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x514u);
    g_st8_u(c, 0x2002dfu);
    c->x[30] = 0x128b040ull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa676u);
    g_ld64_u(c, 0x54908u);
    g_ld64_u(c, 0x117u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x128b058ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x128b060ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x128b068ull; f_13b8cf4(c);
    g_addi64(c, 0x102a8u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0xa97u);
    g_st32_u(c, 0x1a9fu);
    g_lds_u(c, 0x18002e8u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_128b098; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x128b094u);
    g_ld32_u(c, 0x2e8u);
L_128b098:;
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x514u);
    g_st8_u(c, 0x2002dfu);
    c->x[30] = 0x128b0acull; f_170f49c(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa674u);
    g_ld64_u(c, 0x53d08u);
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x128b0c4ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x128b0ccull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x128b0d4ull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea650u);
    g_st64_u(c, 0xa75u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x1a68u);
    g_lds_u(c, 0x18002a8u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_128b110; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x128b10cu);
    g_ld32_u(c, 0x2a8u);
L_128b110:;
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x20029fu);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_170f49c(c));
}
void f_128b134(Cpu *c) {
    FN_ENTER(0x128b134ull);
L_128b134:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43508u);
    rt_blr(c, 8, 0x128b150u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x75929u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x128b168u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b178u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x55529u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x128b190u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b1a0u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x1c529u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x128b1b8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b1c8u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x61d29u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x128b1e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b1f0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1102u);
    g_ld64_r(c, 8, 0x25ebc40u);
    g_ld64_u(c, 0x101u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_128b210(Cpu *c) {
    FN_ENTER(0x128b210ull);
L_128b210:;
    v_st_s(c, 0xd86fe8u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xad08u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x128b248u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_128b25c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xb108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x128b25cu);
L_128b25c:;
    g_ld64_u(c, 0x2ea0u);
    g_ld8_u(c, 0x7a008u);
    if ((uint32_t)c->x[8] != 0) { goto L_128b340; }
    v_ld_u(c, 0x78aa0u);
    fp_imm_s(c, 1, 0x40400000u);
    fp_cmp_p(c, 0x20u);
    if (COND_LE(c)) { goto L_128b340; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_128b340; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x128b290u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x128b2a0u);
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_ld64_u(c, 0x3289u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_128b340; }
    v_ld_u(c, 0x78aa0u);
    fp_imm_s(c, 1, 0xc0400000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x41700000u);
    fp_dp1_p(c, 0x2400u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c901u);
    c->x[8] = (uint64_t)(0x1cfc000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x40200000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MIN << 15));
    v_ld_u(c, 0xd01u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x2e0u);
    c->x[24] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[30] = 0x128b300ull; f_13ceb50(c);
    g_st32_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(0x25ea000ull);
    fp_imm_d(c, 3, 0ull);
    g_ld64_u(c, 0x2ea0u);
    g_ld64_u(c, 0x3d908u);
    g_ld64_u(c, 0x101u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ldp_p(c, 0x7b5420u);
    v_ld_u(c, 0x22ea2u);
    v_ld_u(c, 0x3a0d06u);
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0xc3e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x128b340ull; f_17576d8(c);
L_128b340:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[1] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x128b358ull; f_1194a4c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    v_ld_s(c, 0x282fe8u);
    return;
}
void f_128b370(Cpu *c) {
    FN_ENTER(0x128b370ull);
L_128b370:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_128b378(Cpu *c) {
    FN_ENTER(0x128b378ull);
L_128b378:;
    g_addi64(c, 0xb07ffu);
    v_st_u(c, 0x14feau);
    v_stp_p(c, 0x637d09u);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x30a68u);
    c->x[22] = (uint32_t)(0xc800000u);
    g_st32_u(c, 0x30668u);
    c->x[30] = 0x128b3acull; f_1192a0c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b3bcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12508u);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[22]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b3d0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128b4ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b3e4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128b40c; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    fp_imm_s(c, 0, 0x3f800000u);
    g_ld64_u(c, 0xe508u);
    g_ld64_u(c, 0x5c529u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b408u);
    goto L_128b4ec;
L_128b40c:;
    g_addsub_rs(c, 0x15abfu);
    if (COND_NE(c)) { goto L_128b4ec; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x128b41cull; f_12458e8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b430u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128b43cull; f_1433fb8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_128b4ec; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x128b448ull; f_12458e8(c);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x23e8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_128b460; }
    c->x[30] = 0x128b460ull; f_19936d8(c);
L_128b460:;
    g_st64_u(c, 0x27e0u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128b470ull; f_143410c(c);
    g_ld64_u(c, 0x2e60u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128b47cull; f_12458e8(c);
    c->x[30] = 0x128b480ull; f_1434504(c);
    fp_op_p(c, 0x100108u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_128b490; }
    c->x[30] = 0x128b490ull; f_1993698(c);
L_128b490:;
    fp_cmp_p(c, 0xc08u);
    if (COND_PL(c)) { goto L_128b4ec; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x128b4a0ull; f_12458e8(c);
    c->x[30] = 0x128b4a4ull; f_1434564(c);
    fp_cmp_p(c, 0xc00u);
    if (COND_LE(c)) { goto L_128b4ec; }
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5c529u);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0xe517u);
    g_ld64_u(c, 0x134u);
    c->x[30] = 0x128b4c8ull; f_12458e8(c);
    c->x[30] = 0x128b4ccull; f_1434564(c);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_NMUL << 15));
    fp_dp1_p(c, 0x6800u);
    fp_dp1_p(c, 0x5000u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MAXNM << 15));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 23, 0x128b4ecu);
L_128b4ec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x128b4f4ull; f_1194b50(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_128b504; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_128b514; }
L_128b504:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b514u);
L_128b514:;
    g_addsub_rs(c, 0x15abfu);
    if (COND_NE(c)) { goto L_128b558; }
    g_ldp64_d(c, 0x34c15u);
    if (c->x[0] == 0) { goto L_128b560; }
    c->x[30] = 0x128b528ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_128b560; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x128b538ull; f_19936c8(c);
    g_ld8_u(c, 0x1602a8u);
    g_addsub_is(c, 0x91fu);
    g_mov64(c, 0x280u);
    g_csel(c, 0x207ff7u);
    c->x[30] = 0x128b54cull; f_1993698(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128b554ull; f_1993698(c);
    goto L_128b56c;
L_128b558:;
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_128b56c;
L_128b560:;
    g_ld8_u(c, 0x1602a8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207ff7u);
L_128b56c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b57cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128b838; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xc108u);
    g_ld64_u(c, 0x22929u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b59cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128b7e4; }
    g_ld32_u(c, 0x43e68u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)(0xcccc0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcccdu);
    c->x[20] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[21] * (uint64_t)(uint32_t)c->x[8]);
    g_ld64_u(c, 0x2e68u);
    g_st32_u(c, 0x43e75u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_128b618; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b5d4u);
    g_addsub_is(c, 0x12e8abfu);
    if (COND_CC(c)) { goto L_128b618; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_128b618; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a518u);
    c->x[20] = (uint64_t)(ROR64(c->x[20], 36) & 0xfffffffull);
    c->x[30] = 0x128b5f8ull; f_11e6110(c);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x128b604ull; f_11e6e94(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 24, 0x128b618u);
L_128b618:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x33908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b628u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_128b760; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x38d08u);
    g_ld64_u(c, 0x58929u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b648u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_128b760; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x34d14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128b660ull; f_119708c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x128b66cu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128b678ull; f_1197be8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128b680ull; f_119708c(c);
    g_addsub_is(c, 0x2801fu);
    if (COND_NE(c)) { goto L_128b760; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x128b694ull; f_1197be8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x31908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b6a4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128b740; }
    g_ld64_r(c, 23, 0x25ebcd0u);
    c->x[21] = (uint32_t)(0u | 0x8u);
L_128b6b4:;
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x128b6bcull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128b6c8ull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x109u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x128b6d4ull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128b6e0ull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x10au | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x128b6ecull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128b6f8ull; f_132e720(c);
    fp_op_p(c, 0x102u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1120u);
    c->x[20] = (uint64_t)(c->x[20] & 0xffffffff00000000ull);
    v_ldp_p(c, 0x7b4c61u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1141u);
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1042u);
    v_ldp_p(c, 0x8b4c64u);
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x9b4ca4u);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x2e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x283u);
    c->x[30] = 0x128b738ull; f_123c3a4(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_128b6b4; }
L_128b740:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    fp_imm_s(c, 0, 0x40000000u);
    g_ld64_u(c, 0xe508u);
    g_ld64_u(c, 0x1e129u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b760u);
L_128b760:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b770u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_128b7f4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b78cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128b7f4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x128b7a4u);
    g_ld64_u(c, 0x1be0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x128b7b4u);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_128b7c4; }
    c->x[30] = 0x128b7c4ull; f_1993698(c);
L_128b7c4:;
    c->x[8] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_NE(c)) { goto L_128b7f4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x15908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b7e0u);
    goto L_128b7f4;
L_128b7e4:;
    c->x[1] = (uint32_t)(0x12cu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128b7f0ull; f_1197be8(c);
    g_st32_u(c, 0x43e7fu);
L_128b7f4:;
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x128b800ull; f_13ea66c(c);
    g_addi64(c, 0x418274u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x128b810ull; f_13ea698(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_128b838; }
    g_ld32_u(c, 0x2be8u);
    g_st32_u(c, 0xa88u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x33d08u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b838u);
L_128b838:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b848u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128b868; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x128b854ull; f_11943b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128b868; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b868u);
L_128b868:;
    g_ld32_u(c, 0x32668u);
    g_st32_u(c, 0x32268u);
    g_ld32_u(c, 0x2f668u);
    g_addsub_is(c, 0x2908u);
    if (COND_LT(c)) { goto L_128b880; }
    g_st32_u(c, 0x2f668u);
L_128b880:;
    g_ld32_u(c, 0x14268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_128b8b4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b89cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_EQ(c)) { goto L_128b8b4; }
    g_ld32_u(c, 0x14268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x14268u);
L_128b8b4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b8c4u);
    fp_cmp_p(c, 0x400u);
    if (COND_HI(c)) { goto L_128b8dc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x34508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b8dcu);
L_128b8dc:;
    g_ld32_u(c, 0x35a68u);
    g_addsub_is(c, 0x2908u);
    if (COND_LT(c)) { goto L_128b968; }
    g_st32_u(c, 0x35a68u);
L_128b8ec:;
    g_ld64_u(c, 0x1f260u);
    if (c->x[0] == 0) { goto L_128b918; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12508u);
    rt_blr(c, 8, 0x128b900u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_128b918; }
    g_ld64_u(c, 0x1f660u);
    g_st64_u(c, 0x1f27fu);
    g_st64_u(c, 0x1f67fu);
    if (c->x[0] == 0) { goto L_128b918; }
    c->x[30] = 0x128b918ull; f_1993698(c);
L_128b918:;
    g_ld64_u(c, 0x1e660u);
    if (c->x[0] == 0) { goto L_128b9ac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12508u);
    rt_blr(c, 8, 0x128b92cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128b988; }
    g_ld32_u(c, 0x13268u);
    g_ld32_u(c, 0x3da69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0xca91fu);
    if (COND_LT(c)) { goto L_128b9ac; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x36508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17fffu);
    rt_blr(c, 8, 0x128b95cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] != 0) { goto L_128b9a8; }
    goto L_128b9ac;
L_128b968:;
    g_ld64_u(c, 0x1a668u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_128b8ec; }
    g_ld64_u(c, 0x1aa60u);
    g_st64_u(c, 0x1a67fu);
    g_st64_u(c, 0x1aa7fu);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_128b8ec; }
    c->x[30] = 0x128b984ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_128b8ec;
L_128b988:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x36508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57fffu);
    rt_blr(c, 8, 0x128b9a0u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_128b9ac; }
L_128b9a8:;
    c->x[30] = 0x128b9acull; f_1993698(c);
L_128b9ac:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x37908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128b9bcu);
    g_ld32_u(c, 0x36e68u);
    g_st32_u(c, 0x37268u);
    g_ld32_u(c, 0x33a68u);
    g_ld32_u(c, 0x33269u);
    g_st32_u(c, 0x33669u);
    g_st32_u(c, 0x33e68u);
    g_ld64_u(c, 0x5668u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x594d28u);
    v_ldp_p(c, 0x637d09u);
    v_ld_u(c, 0x14feau);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_128ba00(Cpu *c) {
    FN_ENTER(0x128ba00ull);
L_128ba00:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x33u);
    g_ldp64_d(c, 0x35017u);
    g_ld64_u(c, 0x78d08u);
    g_ld64_u(c, 0x115u);
    if (c->x[0] == 0) { goto L_128ba5c; }
    c->x[30] = 0x128ba38ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17ed7u);
    g_addi64(c, 0x8117u);
    if (c->x[22] == 0) { goto L_128ba74; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128ba54ull; f_19936c8(c);
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_128ba78;
L_128ba5c:;
    g_addi64(c, 0x3e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff7u);
    g_addi64(c, 0x8117u);
    goto L_128ba78;
L_128ba74:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_128ba78:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128ba84ull; f_117ce94(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_128ba94; }
    c->x[30] = 0x128ba94ull; f_1993698(c);
L_128ba94:;
    if (((c->x[24] >> 0) & 1) != 0) { goto L_128baa0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128baa0ull; f_1993698(c);
L_128baa0:;
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_128bb24; }
    g_ldp64_d(c, 0x35017u);
    if (c->x[0] == 0) { goto L_128bad8; }
    c->x[30] = 0x128bab4ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17ed7u);
    g_addi64(c, 0x8117u);
    if (c->x[22] == 0) { goto L_128baf0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128bad0ull; f_19936c8(c);
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_128baf4;
L_128bad8:;
    g_addi64(c, 0x3e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff7u);
    g_addi64(c, 0x8117u);
    goto L_128baf4;
L_128baf0:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_128baf4:;
    g_ld64_u(c, 0x2e81u);
    g_ld64_u(c, 0x262u);
    g_addi64(c, 0x3e0u);
    g_ld32_u(c, 0xa63u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x128bb0cull; f_10cdc44(c);
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_128bb18; }
    c->x[30] = 0x128bb18ull; f_1993698(c);
L_128bb18:;
    if (((c->x[24] >> 0) & 1) != 0) { goto L_128bb24; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128bb24ull; f_1993698(c);
L_128bb24:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_128bb3c(Cpu *c) {
    FN_ENTER(0x128bb3cull);
L_128bb3c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_128bb44(Cpu *c) {
    FN_ENTER(0x128bb44ull);
L_128bb44:;
    g_addi64(c, 0xb07ffu);
    v_st_u(c, 0x8feeu);
    v_stp_p(c, 0x2b7d8du);
    g_st64_u(c, 0x2ffbu);
    v_stp_p(c, 0x3b7d4bu);
    v_stp_p(c, 0x4b7d09u);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x30268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x30268u);
    g_addsub_is(c, 0x2891fu);
    if (COND_NE(c)) { goto L_128bdd4; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_128bce4; }
    g_ld32_u(c, 0x35a68u);
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { goto L_128bbb8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x35508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128bbb4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128bce4; }
L_128bbb8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x34908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128bbc8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128bce4; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x128bbd4ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x128bbdcull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128bce4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x35114u);
    g_ld64_u(c, 0x1a668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x1aa60u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_128bc00; }
    c->x[30] = 0x128bc00ull; f_19936c8(c);
L_128bc00:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x128bc0cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_128bc1c; }
    c->x[30] = 0x128bc1cull; f_1993698(c);
L_128bc1c:;
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_128bce4; }
    g_ld64_r(c, 8, 0x25ec568u);
    c->x[21] = (uint32_t)(0x2b0u);
    g_addi64(c, 0x1011au);
L_128bc34:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x128bc3cull; f_11acfac(c);
    g_ld64_u(c, 0x2e76u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x991bu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128bc54ull; f_19935a8(c);
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x128bc6cull; f_11ac2c4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x128bc74ull; f_19935a8(c);
    g_ld64_u(c, 0xb08u);
    g_mov64(c, 0x19u);
    g_stp64_d(c, 0x167fau);
    g_stp64_d(c, 0x5671fu);
    if (c->x[8] == 0) { goto L_128bc94; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_128bcbc; }
L_128bc94:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x128bc9cull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x128bca4ull; f_19936e8(c);
    g_ld64_u(c, 0xb00u);
    g_stp64_d(c, 0x36338u);
    if (c->x[0] == 0) { goto L_128bcb4; }
    c->x[30] = 0x128bcb4ull; f_19936f8(c);
L_128bcb4:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x128bcbcull; f_1993698(c);
L_128bcbc:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[23]);
    g_stp64_d(c, 0x17f38u);
    rt_blr(c, 27, 0x128bcd0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_128bcdc; }
    c->x[30] = 0x128bcdcull; f_1993698(c);
L_128bcdc:;
    g_addsub_is(c, 0xa9fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_128bc34; }
L_128bce4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128bcf4u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2eed0du);
    g_ld64_r(c, 24, 0x25ebdb8u);
    c->x[23] = (uint32_t)(0x14u);
L_128bd08:;
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x128bd10ull; f_132e554(c);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x103408u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x128bd1cull; f_132e554(c);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x103409u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x128bd28ull; f_132e554(c);
    v_ld_u(c, 0x1ee6bu);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x10340au | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x2e75u);
    g_ld64_u(c, 0x316u);
    c->x[30] = 0x128bd40ull; f_132e720(c);
    v_ld_u(c, 0x6ea61u);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0xc60u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100160u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x20e6cu);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x10040bu | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x128bd68ull; f_132e720(c);
    v_ld_u(c, 0x70a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0x22e6eu);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x10018cu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x128bd84ull; f_132e720(c);
    v_ld_u(c, 0x6ea61u);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0xc60u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x1001c0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100402u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a524u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a945u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint64_t)(c->x[20] & 0xffffffff00000000ull);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x283u);
    c->x[30] = 0x128bdccull; f_123c3a4(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_128bd08; }
L_128bdd4:;
    v_ldp_p(c, 0x4b7d09u);
    v_ld_u(c, 0x8feeu);
    v_ldp_p(c, 0x3b7d4bu);
    g_ld64_u(c, 0x2ffbu);
    v_ldp_p(c, 0x2b7d8du);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_128be04(Cpu *c) {
    FN_ENTER(0x128be04ull);
L_128be04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x34108u);
    rt_blr(c, 8, 0x128be18u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_128be28(Cpu *c) {
    FN_ENTER(0x128be28ull);
L_128be28:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x35016u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[0] == 0) { goto L_128be78; }
    c->x[30] = 0x128be54ull; f_19936d8(c);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x8117u);
    g_stp64_d(c, 0x17eb6u);
    if (c->x[21] == 0) { goto L_128be90; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128be70ull; f_19936c8(c);
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_128be94;
L_128be78:;
    g_addi64(c, 0x3e8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff6u);
    g_addi64(c, 0x8117u);
    goto L_128be94;
L_128be90:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_128be94:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x128be9cull; f_117d68c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_128beac; }
    c->x[30] = 0x128beacull; f_1993698(c);
L_128beac:;
    if (((c->x[24] >> 0) & 1) != 0) { goto L_128beb8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128beb8ull; f_1993698(c);
L_128beb8:;
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_128bed4; }
    g_ld64_u(c, 0x9680u);
    c->x[1] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x128beccull; f_132e6a0(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GT(c)) { goto L_128bee8; }
L_128bed4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128bee4u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
L_128bee8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_128bf04(Cpu *c) {
    FN_ENTER(0x128bf04ull);
L_128bf04:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_128bf0c(Cpu *c) {
    FN_ENTER(0x128bf0cull);
L_128bf0c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_128bf14(Cpu *c) {
    FN_ENTER(0x128bf14ull);
L_128bf14:;
    g_ld64_u(c, 0x9400u);
    return;
}
void f_128bf1c(Cpu *c) {
    FN_ENTER(0x128bf1cull);
L_128bf1c:;
    g_ld64_u(c, 0x1e409u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x1e800u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_128bf34; }
    TAIL_CALL(f_19936c8(c));
L_128bf34:;
    return;
}
void f_128bf38(Cpu *c) {
    FN_ENTER(0x128bf38ull);
L_128bf38:;
    g_ld32_u(c, 0x3d800u);
    return;
}
void f_128bf40(Cpu *c) {
    FN_ENTER(0x128bf40ull);
L_128bf40:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x10695u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_128bf64; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x128bf64ull; f_19936c8(c);
L_128bf64:;
    g_ld64_u(c, 0x1ea60u);
    g_st64_u(c, 0x1e675u);
    g_st64_u(c, 0x1ea74u);
    if (c->x[0] == 0) { goto L_128bf78; }
    c->x[30] = 0x128bf78ull; f_1993698(c);
L_128bf78:;
    g_ld32_u(c, 0x13268u);
    g_st32_u(c, 0x3da68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_128bf90(Cpu *c) {
    FN_ENTER(0x128bf90ull);
L_128bf90:;
    g_ld64_u(c, 0x1f009u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x1f400u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_128bfa8; }
    TAIL_CALL(f_19936c8(c));
L_128bfa8:;
    return;
}
void f_128bfac(Cpu *c) {
    FN_ENTER(0x128bfacull);
L_128bfac:;
    g_ld32_u(c, 0x3f000u);
    return;
}
void f_128bfb4(Cpu *c) {
    FN_ENTER(0x128bfb4ull);
L_128bfb4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x128bfdcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_128c010; }
    g_ldp64_d(c, 0x15295u);
    if (c->x[20] == 0) { goto L_128bffc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x128bffcull; f_19936c8(c);
L_128bffc:;
    g_ld64_u(c, 0x1f660u);
    g_st64_u(c, 0x1f275u);
    g_st64_u(c, 0x1f674u);
    if (c->x[0] != 0) { goto L_128c020; }
    goto L_128c024;
L_128c010:;
    g_ld64_u(c, 0x1f660u);
    g_st64_u(c, 0x1f27fu);
    g_st64_u(c, 0x1f67fu);
    if (c->x[0] == 0) { goto L_128c024; }
L_128c020:;
    c->x[30] = 0x128c024ull; f_1993698(c);
L_128c024:;
    g_ld32_u(c, 0x13268u);
    g_st32_u(c, 0x3f268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_128c03c(Cpu *c) {
    FN_ENTER(0x128c03cull);
L_128c03c:;
    g_ld32_u(c, 0x36000u);
    return;
}
void f_128c044(Cpu *c) {
    FN_ENTER(0x128c044ull);
L_128c044:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_128c0d0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128c074u);
    c->x[8] = (uint32_t)(0xc000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_128c0d0; }
    g_ld64_r(c, 8, 0x25f10f8u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x115u);
    c->x[30] = 0x128c098ull; f_1225e70(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_128c0e0; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x3b842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x128c0bcull; f_1993708(c);
    if (c->x[0] == 0) { goto L_128c0e0; }
    c->x[30] = 0x128c0c4ull; f_105a5c0(c);
    c->x[30] = 0x128c0c8ull; f_105a4e0(c);
    g_mov64(c, 0x1u);
    goto L_128c100;
L_128c0d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_128c0e0:;
    g_ld64_r(c, 8, 0x25ebc28u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5c129u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x85521u);
L_128c100:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8502u);
    fp_imm_s(c, 0, 0x3f800000u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_128c124(Cpu *c) {
    FN_ENTER(0x128c124ull);
L_128c124:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x77f3fu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[21] = 0x1c9bdecull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x128c15cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c16cull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128c17cu);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128c188ull; f_10a8b68(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x128c190ull; f_1993608(c);
    c->x[21] = 0x1ca5edcull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c1a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c1b8ull; f_19935f8(c);
    g_ld32_u(c, 0x2f682u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128c1c8ull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x128c1d0ull; f_1993608(c);
    c->x[21] = 0x1ca5f00ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c1e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c1f8ull; f_19935f8(c);
    g_ld32_u(c, 0x3da82u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128c208ull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x128c210ull; f_1993608(c);
    c->x[21] = 0x1ca5f40ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c228ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c238ull; f_19935f8(c);
    g_ld32_u(c, 0x30282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128c248ull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x128c250ull; f_1993608(c);
    c->x[21] = 0x1ca5f68ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c268ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c278ull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4b908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128c288u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128c294ull; f_10a8b68(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x128c29cull; f_1993608(c);
    g_ld64_r(c, 23, 0x25ed268u);
    c->x[24] = (uint64_t)(0ull | 0ull);
L_128c2a8:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x1be2f5u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x44d09u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x128c2c4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_128c2ec; }
    g_ld64_u(c, 0x14696u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2119u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c2e0ull; f_122a9a0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 25, 0x128c2ecu);
L_128c2ec:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_128c2f8; }
    c->x[30] = 0x128c2f8ull; f_1993698(c);
L_128c2f8:;
    g_addi64(c, 0x8318u);
    g_addsub_is(c, 0x60f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_128c2a8; }
    c->x[21] = 0x1ca5facull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c31cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c32cull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128c33cu);
    c->x[30] = 0x128c340ull; f_13665f4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128c350ull; f_10a8944(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x128c358ull; f_1993608(c);
    c->x[24] = (uint64_t)(0ull | 0ull);
L_128c35c:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x1be2f5u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x44d09u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x128c378u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_128c3a0; }
    g_ld64_u(c, 0x14696u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2519u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c394ull; f_122a9a0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 25, 0x128c3a0u);
L_128c3a0:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_128c3ac; }
    c->x[30] = 0x128c3acull; f_1993698(c);
L_128c3ac:;
    g_addi64(c, 0x8318u);
    g_addsub_is(c, 0x60f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_128c35c; }
    g_ld64_u(c, 0x15a88u);
    if (c->x[8] == 0) { goto L_128c450; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x128c3c8ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x128c3d4ull; f_10e2cbc(c);
    g_ld64_u(c, 0x15698u);
    if (c->x[24] == 0) { goto L_128c410; }
L_128c3dc:;
    g_ld64_u(c, 0xf16u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x128c3e8ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x128c3f0ull; f_10a835c(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x128c3fcull; f_12c9810(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c408ull; f_10e3274(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_128c3dc; }
L_128c410:;
    c->x[22] = 0x1ca5fd8ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128c428ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x128c438ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x128c448ull; f_10a8944(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x128c450ull; f_1993608(c);
L_128c450:;
    c->x[21] = 0x1ca6010ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c468ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c478ull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4f908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128c488u);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128c498ull; f_10a8dcc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x128c4a0ull; f_1993608(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_128c4bc(Cpu *c) {
    FN_ENTER(0x128c4bcull);
L_128c4bc:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4bd14u);
    c->x[21] = 0x1ca5f68ull;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x37u);
    g_stp64_d(c, 0x157fffu);
    g_st64_u(c, 0x27ffu);
    c->x[30] = 0x128c504ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c514ull; f_19935f8(c);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x128c520ull; f_10a90cc(c);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x128c528u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x128c530ull; f_1993608(c);
    c->x[21] = 0x1ca5facull;
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c548ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c558ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x9u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x128c568ull; f_10a8e7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128c5dc; }
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_128c5dc; }
    g_ld8_u(c, 0x7a114u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x128c580ull; f_1993608(c);
    if ((uint32_t)c->x[20] != 0) { goto L_128c5e4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128c594u);
    c->x[22] = 0x1ca5facull;
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x27ffu);
    c->x[30] = 0x128c5b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x128c5c0ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x128c5d0ull; f_10a93d8(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c5dcull; f_136698c(c);
L_128c5dc:;
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x128c5e4ull; f_1993608(c);
L_128c5e4:;
    c->x[21] = 0x1ca5fd8ull;
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c5fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c60cull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x9u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x7f7u);
    c->x[30] = 0x128c620ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x128c62cull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_128c8b4; }
    c->x[21] = 0x1ca5fd8ull;
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c648ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c658ull; f_19935f8(c);
    g_ld64_u(c, 0x7e0u);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x128c668ull; f_10a93d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x128c674ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c67cull; f_10e37d0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_128c8b4; }
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x298277u);
    g_addi64(c, 0x2a8268u);
    g_st64_u(c, 0x3e8u);
L_128c694:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x128c6a0ull; f_10e3588(c);
    c->x[30] = 0x128c6a4ull; f_12c99b4(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_128c8a0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x128c6b4ull; f_12c96f8(c);
    g_mov64(c, 0x19u);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_ld64_u(c, 0x15274u);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[28] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    if (c->x[20] == 0) { goto L_128c78c; }
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    if (c->x[10] == 0) { goto L_128c71c; }
    g_addsub_rs(c, 0x1d39fu);
    g_mov64(c, 0x39bu);
    if (COND_CC(c)) { goto L_128c720; }
    c->x[8] = (uint64_t)(udiv64(c->x[28], c->x[20]));
    c->x[27] = (uint64_t)(c->x[28] - c->x[8] * c->x[20]);
    goto L_128c720;
L_128c71c:;
    c->x[27] = (uint64_t)(c->x[28] & c->x[9]);
L_128c720:;
    g_ld64_u(c, 0x2e8u);
    g_ldst_x(c, 0x5bed08u);
    if (c->x[8] == 0) { goto L_128c78c; }
    if (c->x[10] == 0) { goto L_128c764; }
L_128c730:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_128c78c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_128c74c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[20]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[20]);
L_128c74c:;
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_NE(c)) { goto L_128c78c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_128c730; }
    goto L_128c8a0;
L_128c764:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_128c78c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_NE(c)) { goto L_128c78c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_128c764; }
    goto L_128c8a0;
L_128c78c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x128c794ull; f_19935a8(c);
    g_mov64(c, 0x1au);
    g_stp64_d(c, 0x56b19u);
    g_stp64_d(c, 0x16b9fu);
    g_ld64_u(c, 0x15a68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x15ca61u);
    if (c->x[20] == 0) { goto L_128c7c4; }
    fp_fromint_s(c, 2, c->x[20], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_128c82c; }
L_128c7c4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x1689u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[20])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6e9fu);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x128c7fcull; f_1293f8c(c);
    g_ld64_u(c, 0x15274u);
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_128c81c; }
    g_addsub_rs(c, 0x1d39fu);
    if (COND_CS(c)) { goto L_128c824; }
    g_mov64(c, 0x39bu);
    goto L_128c82c;
L_128c81c:;
    c->x[27] = (uint64_t)(c->x[8] & c->x[28]);
    goto L_128c82c;
L_128c824:;
    c->x[8] = (uint64_t)(udiv64(c->x[28], c->x[20]));
    c->x[27] = (uint64_t)(c->x[28] - c->x[8] * c->x[20]);
L_128c82c:;
    g_ld64_u(c, 0x2e8u);
    g_ldst_x(c, 0x5bed09u);
    if (c->x[9] == 0) { goto L_128c848; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x348u);
    g_st64_u(c, 0x13au);
    goto L_128c894;
L_128c848:;
    g_ld64_u(c, 0x3eau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x349u);
    g_st64_u(c, 0x15au);
    g_ldst_x(c, 0x59ed0au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] == 0) { goto L_128c894; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    if (c->x[10] == 0) { goto L_128c888; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CC(c)) { goto L_128c88c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[20]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[20]);
    goto L_128c88c;
L_128c888:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_128c88c:;
    g_ld64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59a13au);
L_128c894:;
    g_ld64_u(c, 0x15a68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x15a68u);
L_128c8a0:;
    g_mov64(c, 0x2a0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x128c8acull; f_10e37d0(c);
    g_addsub_rs(c, 0x102dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_128c694; }
L_128c8b4:;
    c->x[21] = 0x1c9bdecull;
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c8ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c8dcull; f_19935f8(c);
    g_ld64_u(c, 0x7f9u);
    c->x[2] = (uint32_t)(0x63u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x128c8f0ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x128c8fcull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_128c94c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3c114u);
    c->x[21] = 0x1c9bdecull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0x157fffu);
    c->x[30] = 0x128c920ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c930ull; f_19935f8(c);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x128c93cull; f_10a90cc(c);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x128c944u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x128c94cull; f_1993608(c);
L_128c94c:;
    c->x[21] = 0x1ca5edcull;
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c964ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c974ull; f_19935f8(c);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x128c980ull; f_10a8f58(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addi64(c, 0x483e0u);
    g_st32_u(c, 0x2f668u);
    c->x[30] = 0x128c990ull; f_1993608(c);
    c->x[21] = 0x1ca5f40ull;
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c9a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c9b8ull; f_19935f8(c);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x128c9c4ull; f_10a8f58(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addi64(c, 0x483e0u);
    g_st32_u(c, 0x30268u);
    c->x[30] = 0x128c9d4ull; f_1993608(c);
    c->x[21] = 0x1ca5f00ull;
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128c9ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128c9fcull; f_19935f8(c);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x128ca08ull; f_10a8fd4(c);
    g_st32_u(c, 0x3da60u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x128ca14ull; f_1993608(c);
    c->x[21] = 0x1ca603cull;
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128ca2cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128ca3cull; f_19935f8(c);
    g_addi64(c, 0x483e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x128ca4cull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x128ca58ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_128cb48; }
    c->x[21] = 0x1ca603cull;
    g_st64_u(c, 0x1bffu);
    g_stp64_d(c, 0xf7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128ca74ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128ca84ull; f_19935f8(c);
    g_addi64(c, 0x483e8u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x128ca94ull; f_10a91c4(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x128ca9cull; f_1993608(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11d08u);
    rt_blr(c, 8, 0x128caacu);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x34c17u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd14u);
    if (c->x[0] == 0) { goto L_128cadc; }
    c->x[30] = 0x128cac4ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_128cae0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128cad4ull; f_19936c8(c);
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_128cae4;
L_128cadc:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_128cae0:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_128cae4:;
    g_ld64_u(c, 0x31ae8u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x316e8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x312e8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x30ee8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11d08u);
    rt_blr(c, 8, 0x128cb14u);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x128cb1cull; f_135b1a4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 20, 0x128cb2cu);
    if (((c->x[24] >> 0) & 1) != 0) { goto L_128cb40; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128cb38ull; f_1993698(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128cb40ull; f_1993698(c);
L_128cb40:;
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x128cb48ull; f_1993608(c);
L_128cb48:;
    c->x[21] = 0x1ca6010ull;
    g_st64_u(c, 0x27ffu);
    g_stp64_d(c, 0x157fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128cb60ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x128cb70ull; f_19935f8(c);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x128cb7cull; f_10a9478(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x128cb88ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_128cb9c; }
    c->x[1] = (uint32_t)(0x9u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128cb9cull; f_1192970(c);
L_128cb9c:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_128cbbc(Cpu *c) {
    FN_ENTER(0x128cbbcull);
L_128cbbc:;
    g_addi64(c, 0xb07ffu);
    v_st_u(c, 0x8feeu);
    v_stp_p(c, 0x2b7d8du);
    g_st64_u(c, 0x2ffbu);
    v_stp_p(c, 0x3b7d4bu);
    v_stp_p(c, 0x4b7d09u);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x15676u);
    if (c->x[22] == 0) { goto L_128cd0c; }
    c->x[25] = (uint32_t)(0x1b4e0000u);
    g_addi64(c, 0x298274u);
    c->x[26] = (uint32_t)(0x258u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x81b5u);
    goto L_128cc54;
L_128cc0c:;
    g_ld64_u(c, 0x2d7u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x128cc20ull; f_1294320(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_128cc30; }
    c->x[30] = 0x128cc30ull; f_19935d8(c);
L_128cc30:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3b508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x128cc44u);
    if (c->x[21] == 0) { goto L_128cd04; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128cc50ull; f_19935d8(c);
    goto L_128cd04;
L_128cc54:;
    g_ld64_u(c, 0xed5u);
    g_ldp64_d(c, 0x34c18u);
    if (c->x[0] == 0) { goto L_128cc80; }
    c->x[30] = 0x128cc64ull; f_19936d8(c);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x37ef8u);
    if (c->x[23] == 0) { goto L_128cc88; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x128cc78ull; f_19936c8(c);
    c->x[27] = (uint32_t)(0u | 0u);
    goto L_128cc8c;
L_128cc80:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37ff8u);
L_128cc88:;
    c->x[27] = (uint32_t)(0u | 0x1u);
L_128cc8c:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128cc98ull; f_12c9764(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_128cca8; }
    c->x[30] = 0x128cca8ull; f_1993698(c);
L_128cca8:;
    if (((c->x[27] >> 0) & 1) != 0) { goto L_128ccb4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x128ccb4ull; f_1993698(c);
L_128ccb4:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_128ccf4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128ccc0ull; f_12c9700(c);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[25]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[8], 38) & 0x3ffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8] * (uint32_t)c->x[26]);
    if ((uint32_t)c->x[8] != 0) { goto L_128cd00; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3b108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x128ccf0u);
    goto L_128cd00;
L_128ccf4:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_128cc0c; }
L_128cd00:;
    g_ld64_u(c, 0x2d7u);
L_128cd04:;
    g_mov64(c, 0x2f6u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_128cc54; }
L_128cd0c:;
    g_ld8_u(c, 0xf0268u);
    if ((uint32_t)c->x[8] == 0) { goto L_128cd34; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_128cd30; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x37d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128cd30u);
L_128cd30:;
    g_st8_u(c, 0xf027fu);
L_128cd34:;
    g_ld64_r(c, 8, 0x25f1a80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa669u);
    g_lds_u(c, 0x180010au);
    g_addi64(c, 0x8128u);
    g_ldst_x(c, 0x5ba909u);
    g_ld32_u(c, 0x1935u);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_128cea8; }
    g_ld64_r(c, 9, 0x25f1a88u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    g_ldst_x(c, 0x5ba508u);
    g_ld8_u(c, 0x6116u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128cd84u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x9660u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_128cda4; }
    c->x[1] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x128cd98ull; f_132e6a0(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20fff4u);
    goto L_128cdac;
L_128cda4:;
    c->x[30] = 0x128cda8ull; f_132e798(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_128cdac:;
    if ((uint32_t)c->x[22] == 0) { goto L_128cdd0; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x128cdbcull; f_132e6a0(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_128cdd4; }
    goto L_128cea8;
L_128cdd0:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_128cea8; }
L_128cdd4:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 16) & 0xffu);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x376d01u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 8) & 0xffu);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_DIV << 15));
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    fp_fromint_d(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x25ed000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x7b108u);
    g_ld64_u(c, 0x2e74u);
    g_ld64_u(c, 0x33129u);
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x8a508u);
    v_ld_u(c, 0x1ee6bu);
    g_ld64_u(c, 0x9660u);
    g_ld64_u(c, 0x115u);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x10044au | ((uint32_t)FOP_DIV << 15));
    c->x[30] = 0x128ce2cull; f_132e508(c);
    v_ld_u(c, 0x6ea61u);
    fp_imm_d(c, 13, 0xbfe0000000000000ull);
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x20e6cu);
    g_ld64_u(c, 0x9660u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10016bu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x128ce50ull; f_132e508(c);
    v_ld_u(c, 0x70a61u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x22e6eu);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x10058cu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x128ce6cull; f_132e508(c);
    v_ld_u(c, 0x6ea61u);
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a524u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a945u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x1001c2u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128cea8ull; f_123c3a4(c);
L_128cea8:;
    v_ldp_p(c, 0x4b7d09u);
    v_ld_u(c, 0x8feeu);
    v_ldp_p(c, 0x3b7d4bu);
    g_ld64_u(c, 0x2ffbu);
    v_ldp_p(c, 0x2b7d8du);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_128ced8(Cpu *c) {
    FN_ENTER(0x128ced8ull);
L_128ced8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x15a68u);
    if (c->x[8] == 0) { goto L_128cf98; }
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x15674u);
    if (c->x[20] == 0) { goto L_128d08c; }
    g_addi64(c, 0x83eau);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8156u);
    goto L_128cf24;
L_128cf20:;
    g_ldp64_d(c, 0x57d28u);
L_128cf24:;
    g_addi64(c, 0x18281u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_128cf48; }
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xbe8u);
    goto L_128cf50;
L_128cf48:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x128cf50ull; f_10107c0(c);
L_128cf50:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_128cf20; }
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ldp64_d(c, 0x37d15u);
    g_ld64_u(c, 0x54529u);
    g_ld64_u(c, 0xa678u);
    g_addi64(c, 0x148277u);
    g_addsub_rs(c, 0x1a2bfu);
    g_ld64_u(c, 0x134u);
    if (COND_EQ(c)) { goto L_128d0a8; }
L_128cf78:;
    g_ldst_s(c, 0x85ea0u);
    c->x[30] = 0x128cf80ull; f_12c9754(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128d0b0; }
    g_ld64_u(c, 0xbe8u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_128cf78; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    goto L_128d0b4;
L_128cf98:;
    g_ld64_r(c, 8, 0x25f1a88u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0xa676u);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    g_ld8_u(c, 0x6288u);
    if ((uint32_t)c->x[8] == 0) { goto L_128cffc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x128cfd0u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x128cfe4u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x128cff4ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d5u);
    g_ld64_u(c, 0xa676u);
L_128cffc:;
    g_ld64_r(c, 8, 0x25f1a80u);
    g_ld64_u(c, 0x115u);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    g_ld32_u(c, 0x1a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_128d058; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x128d030u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x128d044u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x128d054ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d5u);
L_128d058:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1e508u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x128d06cu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_1199be0(c));
L_128d08c:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8116u);
    g_ld64_r(c, 8, 0x25f1a88u);
    g_ld64_u(c, 0xa678u);
    g_ld64_u(c, 0x114u);
    g_addi64(c, 0x148277u);
L_128d0a8:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    goto L_128d0b4;
L_128d0b0:;
    c->x[1] = (uint32_t)(0u | 0u);
L_128d0b4:;
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[8] << 3));
    g_ld64_u(c, 0x515u);
    g_ld8_u(c, 0x62a8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] ^ (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_128d110; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x128d0e8u);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x128d0fcu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x128d10cull; f_13b8d3c(c);
    g_st8_u(c, 0x200714u);
L_128d110:;
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x2f7u);
    g_ld64_u(c, 0x54108u);
    g_ld64_u(c, 0x114u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x128d128ull; f_1119b1c(c);
    g_lds_u(c, 0x1800289u);
    c->x[9] = (uint64_t)(c->x[23] + (c->x[9] << 3));
    g_ld64_u(c, 0x535u);
    g_ld32_u(c, 0x1aa9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_128d180; }
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0xd29u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x128d158u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x128d16cu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x128d17cull; f_13b8d3c(c);
    g_st8_u(c, 0x2006f4u);
L_128d180:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x1e514u);
    g_ld64_u(c, 0x38d08u);
    g_ld64_u(c, 0x58d29u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128d1a0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x128d1acu);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x38d08u);
    g_ld64_u(c, 0x59929u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128d1c8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128d1d4ull; f_1199be0(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_128d204; }
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_128d200; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2c8u);
L_128d200:;
    c->x[30] = 0x128d204ull; f_19935d8(c);
L_128d204:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_128d21c(Cpu *c) {
    FN_ENTER(0x128d21cull);
L_128d21c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f1a88u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa676u);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    g_ld8_u(c, 0x6288u);
    if ((uint32_t)c->x[8] == 0) { goto L_128d294; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x128d268u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x128d27cu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x128d28cull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d5u);
    g_ld64_u(c, 0xa676u);
L_128d294:;
    g_ld64_r(c, 8, 0x25f1a80u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld32_u(c, 0x1a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_128d2f0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x128d2c8u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x128d2dcu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x128d2ecull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d4u);
L_128d2f0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_128d300(Cpu *c) {
    FN_ENTER(0x128d300ull);
L_128d300:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_128d37c; }
    g_ld64_u(c, 0x15676u);
    if (c->x[22] == 0) { goto L_128d37c; }
    g_addi64(c, 0x298274u);
L_128d330:;
    g_mov64(c, 0x2c1u);
    g_ld64_u(c, 0xc35u);
    g_ld64_u(c, 0x36u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128d348ull; f_1294320(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_128d358; }
    c->x[30] = 0x128d358ull; f_19935d8(c);
L_128d358:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3b508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x128d36cu);
    if (c->x[21] == 0) { goto L_128d378; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128d378ull; f_19935d8(c);
L_128d378:;
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_128d330; }
L_128d37c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_128d390(Cpu *c) {
    FN_ENTER(0x128d390ull);
L_128d390:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x128d3a8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x15694u);
    if (c->x[20] == 0) { goto L_128d400; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_128d3cc;
L_128d3c8:;
    g_ldp64_d(c, 0x34d28u);
L_128d3cc:;
    g_addi64(c, 0x18281u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_128d3f0; }
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x668u);
    goto L_128d3f8;
L_128d3f0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x128d3f8ull; f_10107c0(c);
L_128d3f8:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_128d3c8; }
L_128d400:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_128d410(Cpu *c) {
    FN_ENTER(0x128d410ull);
L_128d410:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x298000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x128d42cull; f_129442c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_128d440(Cpu *c) {
    FN_ENTER(0x128d440ull);
L_128d440:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x298000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x128d45cull; f_129442c(c);
    if (c->x[0] == 0) { goto L_128d464; }
    g_ld64_u(c, 0xc00u);
L_128d464:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_128d470(Cpu *c) {
    FN_ENTER(0x128d470ull);
L_128d470:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x39d08u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x128d494u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128d52c; }
    g_mov64(c, 0x280u);
    g_addi64(c, 0x298275u);
    c->x[30] = 0x128d4a4ull; f_12c96f8(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128d4b4ull; f_129442c(c);
    if (c->x[0] == 0) { goto L_128d4fc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x128d4c0ull; f_12c96f8(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128d4d0ull; f_129442c(c);
    g_ld64_u(c, 0xc15u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x128d4e0ull; f_12c969c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3b108u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x128d4f8u);
    goto L_128d52c;
L_128d4fc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x128d504ull; f_12c96f8(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128d514ull; f_128d53c(c);
    g_st64_u(c, 0x14u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3ad08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x128d52cu);
L_128d52c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_128d53c(Cpu *c) {
    FN_ENTER(0x128d53cull);
L_128d53c:;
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
    if (c->x[21] == 0) { goto L_128d62c; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_128d5bc; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_128d5c0; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_128d5c0;
L_128d5bc:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[8]);
L_128d5c0:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_128d62c; }
    if (c->x[9] == 0) { goto L_128d604; }
L_128d5d0:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_128d62c; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_128d5ec; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_128d5ec:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_128d62c; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_128d5d0; }
    goto L_128d748;
L_128d604:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_128d62c; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_128d62c; }
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_128d604; }
    goto L_128d748;
L_128d62c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x128d634ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x553f8u);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_128d664; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_128d6d4; }
L_128d664:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_128d680; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_128d684;
L_128d680:;
    c->x[9] = (uint32_t)(0u | 0u);
L_128d684:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128d6a4ull; f_1293f8c(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_128d6c4; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_128d6cc; }
    g_mov64(c, 0x2d7u);
    goto L_128d6d4;
L_128d6c4:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_128d6d4;
L_128d6cc:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_128d6d4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_128d6f0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_128d73c;
L_128d6f0:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_128d73c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_128d730; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_128d734; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_128d734;
L_128d730:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_128d734:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_128d73c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_128d748:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_128d760(Cpu *c) {
    FN_ENTER(0x128d760ull);
L_128d760:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x39d08u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x128d784u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128d800; }
    g_mov64(c, 0x260u);
    g_addi64(c, 0x298295u);
    c->x[30] = 0x128d794ull; f_12c96f8(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128d7a4ull; f_129442c(c);
    if (c->x[0] == 0) { goto L_128d7dc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x128d7b0ull; f_12c96f8(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128d7c0ull; f_128d53c(c);
    g_st64_u(c, 0x13u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3ad08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x128d7d8u);
    goto L_128d800;
L_128d7dc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x128d7e4ull; f_12c96f8(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128d7f4ull; f_129442c(c);
    g_ld64_u(c, 0xc00u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x128d800ull; f_12c969c(c);
L_128d800:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_128d810(Cpu *c) {
    FN_ENTER(0x128d810ull);
L_128d810:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x43908u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x128d82cu);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_128d86c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x128d83cull; f_12c96f8(c);
    g_ld64_r(c, 8, 0x25ebf60u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x45129u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x207fe8u);
    g_addsub_rs(c, 0x1a41fu);
    g_csel(c, 0x207fe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    goto L_128d870;
L_128d86c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_128d870:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_128d87c(Cpu *c) {
    FN_ENTER(0x128d87cull);
L_128d87c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x43908u);
    rt_blr(c, 8, 0x128d890u);
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_128d8a0(Cpu *c) {
    FN_ENTER(0x128d8a0ull);
L_128d8a0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x298014u);
    g_st64_u(c, 0x3e1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128d8c4ull; f_129442c(c);
    g_mov64(c, 0x9u);
    if (c->x[9] == 0) { goto L_128d8f4; }
    g_ld64_u(c, 0xd33u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x121u);
    c->x[30] = 0x128d8e0ull; f_1294320(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_128d8f8; }
    c->x[30] = 0x128d8f0ull; f_19935d8(c);
    goto L_128d8f8;
L_128d8f4:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_128d8f8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_128d90c(Cpu *c) {
    FN_ENTER(0x128d90cull);
L_128d90c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x2982b3u);
    g_st64_u(c, 0x3e1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128d938ull; f_129442c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_128d984; }
    g_ld64_u(c, 0xe96u);
    if (c->x[22] == 0) { goto L_128d964; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3b508u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x128d95cu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128d964ull; f_19935d8(c);
L_128d964:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x128d974ull; f_1294320(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_128d984; }
    c->x[30] = 0x128d984ull; f_19935d8(c);
L_128d984:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_128d998(Cpu *c) {
    FN_ENTER(0x128d998ull);
L_128d998:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xf02c8u);
    g_ld64_u(c, 0x2ec8u);
    g_ld8_u(c, 0x7a108u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] != 0) { goto L_128da78; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x128d9d8ull; f_12c96f8(c);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x35818u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2d17u);
    if (c->x[0] == 0) { goto L_128da14; }
    c->x[30] = 0x128d9f0ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17e98u);
    g_addi64(c, 0x8118u);
    if (c->x[20] == 0) { goto L_128da2c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x128da0cull; f_19936c8(c);
    c->x[25] = (uint32_t)(0u | 0u);
    goto L_128da30;
L_128da14:;
    g_addi64(c, 0x3e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff8u);
    g_addi64(c, 0x8118u);
    goto L_128da30;
L_128da2c:;
    c->x[25] = (uint32_t)(0u | 0x1u);
L_128da30:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x128da40u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128da4cull; f_12c974c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 23, 0x128da60u);
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_128da6c; }
    c->x[30] = 0x128da6cull; f_1993698(c);
L_128da6c:;
    if (((c->x[25] >> 0) & 1) != 0) { goto L_128da78; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x128da78ull; f_1993698(c);
L_128da78:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_128da94(Cpu *c) {
    FN_ENTER(0x128da94ull);
L_128da94:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xf0288u);
    if (((c->x[2] >> 0) & 1) == 0) { goto L_128dc14; }
    g_ld64_u(c, 0x2e88u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_128dc14; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x128dad8ull; f_12c96f8(c);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x35017u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2918u);
    if (c->x[0] == 0) { goto L_128db14; }
    c->x[30] = 0x128daf0ull; f_19936d8(c);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x8119u);
    g_stp64_d(c, 0x17ed7u);
    if (c->x[22] == 0) { goto L_128db2c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128db0cull; f_19936c8(c);
    c->x[26] = (uint32_t)(0u | 0u);
    goto L_128db30;
L_128db14:;
    g_addi64(c, 0x3e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff7u);
    g_addi64(c, 0x8119u);
    goto L_128db30;
L_128db2c:;
    c->x[26] = (uint32_t)(0u | 0x1u);
L_128db30:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128db40u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128db4cull; f_12c974c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    rt_blr(c, 24, 0x128db60u);
    g_ld64_u(c, 0x320u);
    if (c->x[0] == 0) { goto L_128db6c; }
    c->x[30] = 0x128db6cull; f_1993698(c);
L_128db6c:;
    if (((c->x[26] >> 0) & 1) != 0) { goto L_128db78; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128db78ull; f_1993698(c);
L_128db78:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2d17u);
    g_ldp64_d(c, 0x35018u);
    if (c->x[0] == 0) { goto L_128dbb0; }
    c->x[30] = 0x128db8cull; f_19936d8(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17ed8u);
    g_addi64(c, 0x8118u);
    if (c->x[22] == 0) { goto L_128dbc8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128dba8ull; f_19936c8(c);
    c->x[25] = (uint32_t)(0u | 0u);
    goto L_128dbcc;
L_128dbb0:;
    g_addi64(c, 0x3e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff8u);
    g_addi64(c, 0x8118u);
    goto L_128dbcc;
L_128dbc8:;
    c->x[25] = (uint32_t)(0u | 0x1u);
L_128dbcc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128dbdcu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128dbe8ull; f_12c974c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    rt_blr(c, 23, 0x128dbfcu);
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_128dc08; }
    c->x[30] = 0x128dc08ull; f_1993698(c);
L_128dc08:;
    if (((c->x[25] >> 0) & 1) != 0) { goto L_128dc14; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128dc14ull; f_1993698(c);
L_128dc14:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_128dc30(Cpu *c) {
    FN_ENTER(0x128dc30ull);
L_128dc30:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xf02c8u);
    g_ld64_u(c, 0x2ec8u);
    g_ld8_u(c, 0x7a108u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] != 0) { goto L_128dd10; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x128dc70ull; f_12c96f8(c);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x35818u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2917u);
    if (c->x[0] == 0) { goto L_128dcac; }
    c->x[30] = 0x128dc88ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17e98u);
    g_addi64(c, 0x8118u);
    if (c->x[20] == 0) { goto L_128dcc4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x128dca4ull; f_19936c8(c);
    c->x[25] = (uint32_t)(0u | 0u);
    goto L_128dcc8;
L_128dcac:;
    g_addi64(c, 0x3e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff8u);
    g_addi64(c, 0x8118u);
    goto L_128dcc8;
L_128dcc4:;
    c->x[25] = (uint32_t)(0u | 0x1u);
L_128dcc8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x128dcd8u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128dce4ull; f_12c974c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 23, 0x128dcf8u);
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_128dd04; }
    c->x[30] = 0x128dd04ull; f_1993698(c);
L_128dd04:;
    if (((c->x[25] >> 0) & 1) != 0) { goto L_128dd10; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x128dd10ull; f_1993698(c);
L_128dd10:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_128dd2c(Cpu *c) {
    FN_ENTER(0x128dd2cull);
L_128dd2c:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x128dd50u);
    fp_cmp_p(c, 0x400u);
    if (COND_LE(c)) { goto L_128dd78; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3c101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_ADD << 15));
    v_ld_s(c, 0x102fe8u);
    TAIL_CALL(rt_br(c, 1));
L_128dd78:;
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_128dd88(Cpu *c) {
    FN_ENTER(0x128dd88ull);
L_128dd88:;
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x53d29u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    v_ld_u(c, 0xc900u);
    return;
}
void f_128ddac(Cpu *c) {
    FN_ENTER(0x128ddacull);
L_128ddac:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa415u);
    g_ld64_u(c, 0x53d08u);
    g_ld64_u(c, 0x113u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x41d08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x128dde0u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 1, 0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128ddf0ull; f_12d469c(c);
    g_lds_u(c, 0x1800268u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    v_ld_u(c, 0xca81u);
    fp_cmp_p(c, 0x1u);
    if (COND_EQ(c)) { goto L_128de40; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128de18u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x128de2cu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x128de3cull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b3u);
L_128de40:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x7f5u);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_128de54(Cpu *c) {
    FN_ENTER(0x128de54ull);
L_128de54:;
    g_addi64(c, 0xf07ffu);
    v_stp_p(c, 0x837d4bu);
    v_stp_p(c, 0x937d09u);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1fd08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x128de90u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128dea0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x128de9cull; f_1153018(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128df80; }
L_128dea0:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_128ded0; }
    if (c->x[20] == 0) { goto L_128df80; }
    c->x[1] = (uint64_t)(0x25ec000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x21421u);
    g_ld64_u(c, 0x21c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x128deccull; f_1993708(c);
    if (c->x[0] == 0) { goto L_128e04c; }
L_128ded0:;
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x3627fu);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128dee4u);
    c->x[21] = (uint32_t)(0u | 0u);
    fp_cmp_p(c, 0x400u);
    if (COND_LS(c)) { goto L_128e68c; }
    g_mov64(c, 0x280u);
    c->x[25] = (uint32_t)(0xc800000u);
    c->x[30] = 0x128defcull; f_1153428(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128df88; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x38d08u);
    g_ld64_u(c, 0x58529u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128df1cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128df88; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128df30u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x1651fu);
    if (COND_NE(c)) { goto L_128e68c; }
    g_ld64_r(c, 8, 0x25eeb80u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_128e68c; }
    g_ldp64_d(c, 0x34c14u);
    if (c->x[0] == 0) { goto L_128e3a0; }
    c->x[30] = 0x128df60ull; f_19936d8(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_128e3a4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x128df70ull; f_19936c8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128df78ull; f_1993698(c);
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_128e3a8;
L_128df80:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_128e68c;
L_128df88:;
    g_ld64_r(c, 8, 0x25eebb8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_128dfb0; }
    g_ld64_r(c, 8, 0x25eebc0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_128e0ac; }
L_128dfb0:;
    g_ld64_u(c, 0x268u);
    c->x[21] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x44d09u);
    g_ld64_u(c, 0x3a6b5u);
    g_ld64_u(c, 0x2a1u);
    g_addi64(c, 0x703e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x128dfd0u);
    g_ldp64_d(c, 0x1d7c16u);
    if (c->x[0] == 0) { goto L_128dfdc; }
    c->x[30] = 0x128dfdcull; f_1993698(c);
L_128dfdc:;
    if (c->x[22] == 0) { goto L_128e0ac; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x44d09u);
    g_ld64_u(c, 0x2a1u);
    g_addi64(c, 0x603e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x128dff8u);
    g_ld64_u(c, 0x9660u);
    g_ld64_u(c, 0x33f5u);
    fp_imm_s(c, 0, 0x40800000u);
    fp_op_p(c, 0x109u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x128e00cull; f_132e720(c);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x120u | ((uint32_t)FOP_ADD << 15));
    g_ldp64_d(c, 0x34c18u);
    c->x[23] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    if (c->x[0] == 0) { goto L_128e054; }
    c->x[30] = 0x128e028ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x503e8u);
    g_stp64_d(c, 0x157ed8u);
    g_addi64(c, 0x8118u);
    if (c->x[22] == 0) { goto L_128e06c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128e044ull; f_19936c8(c);
    c->x[26] = (uint32_t)(0u | 0u);
    goto L_128e070;
L_128e04c:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_128e68c;
L_128e054:;
    g_addi64(c, 0x503e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x157ff8u);
    g_addi64(c, 0x8118u);
    goto L_128e070;
L_128e06c:;
    c->x[26] = (uint32_t)(0u | 0x1u);
L_128e070:;
    g_addi64(c, 0x503e2u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x128e080ull; f_1226a18(c);
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_128e08c; }
    c->x[30] = 0x128e08cull; f_1993698(c);
L_128e08c:;
    if (((c->x[26] >> 0) & 1) != 0) { goto L_128e098; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128e098ull; f_1993698(c);
L_128e098:;
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_128e0a4; }
    c->x[30] = 0x128e0a4ull; f_1993698(c);
L_128e0a4:;
    fp_imm_s(c, 0, 0x3f400000u);
    fp_op_p(c, 0x108u | ((uint32_t)FOP_MUL << 15));
L_128e0ac:;
    fp_cmp_p(c, 0x408u);
    if (COND_LE(c)) { goto L_128e0ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3cd08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x128e0c8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128e0ec; }
    g_ld64_u(c, 0x20260u);
    c->x[30] = 0x128e0d4ull; f_1225e70(c);
    fp_imm_s(c, 0, 0x3f800000u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_MUL << 15));
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_128e0f0;
L_128e0ec:;
    c->x[24] = (uint32_t)(0u | 0u);
L_128e0f0:;
    c->x[8] = (uint32_t)(0u | 0x3fc00000u);
    g_st32_u(c, 0x31668u);
    g_ld32_u(c, 0x31e68u);
    v_ld_u(c, 0xa0a60u);
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_imm_s(c, 2, 0x3f000000u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x20u);
    if (COND_LE(c)) { goto L_128e154; }
    v_ld_u(c, 0x1bea60u);
    fp_cmp_p(c, 0x8u);
    if (COND_LS(c)) { goto L_128e248; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_128e148; }
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_SUB << 15));
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x41108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x128e148u);
L_128e148:;
    c->x[23] = (uint32_t)(0u | 0u);
    v_st_u(c, 0x1bea68u);
    goto L_128e194;
L_128e154:;
    g_st32_u(c, 0x14268u);
    g_ld64_u(c, 0x2e68u);
    v_st_u(c, 0x1bea68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_128e180; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x41108u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x128e180u);
L_128e180:;
    c->x[9] = (uint64_t)(0xa00000000ull);
    g_addi64(c, 0x2f4268u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xaull);
    g_st64_u(c, 0x109u);
L_128e194:;
    g_st32_u(c, 0x2fe7fu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x703e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x128e1acu);
    g_ld64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_128e2bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x128e1c0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_128e200; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x36515u);
    g_ldp64_d(c, 0x1d7c08u);
    g_stp64_d(c, 0x117c08u);
    if (c->x[0] == 0) { goto L_128e1e8; }
    c->x[30] = 0x128e1e8ull; f_19936c8(c);
L_128e1e8:;
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x128e1f4u);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_128e200; }
    c->x[30] = 0x128e200ull; f_1993698(c);
L_128e200:;
    g_ld64_u(c, 0x3be0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x128e210u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x1651fu);
    if (COND_NE(c)) { goto L_128e250; }
    c->x[8] = (uint32_t)(0x64u);
    g_st32_u(c, 0x35a68u);
    g_ldp64_d(c, 0x1d7eb6u);
    if (c->x[21] == 0) { goto L_128e234; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128e234ull; f_19936c8(c);
L_128e234:;
    g_ld64_u(c, 0x1aa60u);
    g_st64_u(c, 0x1a676u);
    g_st64_u(c, 0x1aa75u);
    if (c->x[0] != 0) { goto L_128e2b8; }
    goto L_128e2bc;
L_128e248:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_128e68c;
L_128e250:;
    g_ld64_u(c, 0x3be0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x128e260u);
    c->x[8] = (uint32_t)(0xd660000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_128e2bc; }
    g_ldp64_d(c, 0x1d7eb6u);
    if (c->x[21] == 0) { goto L_128e280; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128e280ull; f_19936c8(c);
L_128e280:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x128e290u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128e2b0; }
    g_ld64_u(c, 0x1aa60u);
    c->x[8] = (uint32_t)(0x64u);
    g_st32_u(c, 0x35a68u);
    g_st64_u(c, 0x1a67fu);
    g_st64_u(c, 0x1aa7fu);
    if (c->x[0] == 0) { goto L_128e2b0; }
    c->x[30] = 0x128e2b0ull; f_1993698(c);
L_128e2b0:;
    if (c->x[21] == 0) { goto L_128e2bc; }
    g_mov64(c, 0x2a0u);
L_128e2b8:;
    c->x[30] = 0x128e2bcull; f_1993698(c);
L_128e2bc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x128e2c4ull; f_1152fec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128e2dc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128e2dcu);
L_128e2dc:;
    if ((uint32_t)c->x[23] == 0) { goto L_128e578; }
    g_ld64_u(c, 0x2e75u);
    g_ld8_u(c, 0x7a2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_128e2f4; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_128e680;
L_128e2f4:;
    if ((uint32_t)c->x[24] == 0) { goto L_128e334; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x10d16u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_128e314; }
    c->x[30] = 0x128e314ull; f_19936d8(c);
L_128e314:;
    g_st64_u(c, 0x1fe0u);
    c->x[2] = (uint32_t)(0x1du);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x128e328u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] != 0) { goto L_128e424; }
    goto L_128e428;
L_128e334:;
    if (c->x[20] == 0) { goto L_128e3ec; }
    c->x[1] = (uint64_t)(0x25ec000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x21421u);
    g_ld64_u(c, 0x21c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x128e354ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_128e3ec; }
    c->x[30] = 0x128e35cull; f_119cb68(c);
    g_ld64_u(c, 0x2e75u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128e3ec; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x10d16u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_128e380; }
    c->x[30] = 0x128e380ull; f_19936d8(c);
L_128e380:;
    g_st64_u(c, 0x17e0u);
    c->x[2] = (uint32_t)(0x21u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x128e394u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] != 0) { goto L_128e424; }
    goto L_128e428;
L_128e3a0:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_128e3a4:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_128e3a8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5a517u);
    c->x[30] = 0x128e3b4ull; f_11e5e70(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x128e3bcull; f_11e712c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 23, 0x128e3d0u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_128e3dc; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_128e68c;
L_128e3dc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x128e3e4ull; f_1993698(c);
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_128e68c;
L_128e3ec:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x10d16u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_128e408; }
    c->x[30] = 0x128e408ull; f_19936d8(c);
L_128e408:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x128e41cu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_128e428; }
L_128e424:;
    c->x[30] = 0x128e428ull; f_1993698(c);
L_128e428:;
    g_ld64_r(c, 8, 0x25ec3c0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_128e45c; }
    fp_cmp_p(c, 0x408u);
    if (COND_GT(c)) { goto L_128e44c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] ^ 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_128e45c; }
L_128e44c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128e45cu);
L_128e45c:;
    g_ld64_u(c, 0x3be8u);
    if (c->x[8] == 0) { goto L_128e558; }
    v_ld_u(c, 0x1ed00u);
    v_ld_u(c, 0x1ee61u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22d00u);
    v_ld_u(c, 0x22e61u);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102521u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ld_u(c, 0x2d0au);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x940u);
    if (COND_PL(c)) { goto L_128e4dc; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x31ed0bu);
L_128e4a0:;
    c->x[30] = 0x128e4a4ull; f_122bebc(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128e4acull; f_122bebc(c);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102c08u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x128e4b8ull; f_122bebc(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128e4c0ull; f_122bebc(c);
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102c09u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102521u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x940u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_128e4a0; }
L_128e4dc:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128e4e8ull; f_19938f8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x370d01u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x344d01u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x54a61u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x5000u);
    v_st_u(c, 0x17ea60u);
    g_ld64_u(c, 0x3dd15u);
    g_ldp64_d(c, 0x1d7c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_128e52c; }
    c->x[30] = 0x128e52cull; f_19936c8(c);
L_128e52c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1cc900u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x128e548u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_128e578; }
    c->x[30] = 0x128e554ull; f_1993698(c);
    goto L_128e578;
L_128e558:;
    c->x[30] = 0x128e55cull; f_122bebc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x370d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    v_st_u(c, 0x17ea60u);
L_128e578:;
    c->x[0] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x128e580ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128e590u);
    g_ld64_u(c, 0x268u);
    fp_cmp_p(c, 0x400u);
    if (COND_LS(c)) { goto L_128e600; }
    g_ld64_u(c, 0x3e108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128e5a8u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0xe9fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_128e674; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8515u);
    g_ld64_u(c, 0x45508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128e5d4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x45908u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x128e5e8u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x128e5fcu);
    goto L_128e674;
L_128e600:;
    g_ld64_u(c, 0x3e508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128e60cu);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0xebfu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_128e660; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8516u);
    g_ld64_u(c, 0x45508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128e638u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x45908u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x128e64cu);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x128e660u);
L_128e660:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x128e674u);
L_128e674:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x128e67cull; f_170f49c(c);
    c->x[21] = (uint32_t)(0u | 0x1u);
L_128e680:;
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_128e68c; }
    c->x[30] = 0x128e68cull; f_1993698(c);
L_128e68c:;
    v_ldp_p(c, 0x937d09u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    v_ldp_p(c, 0x837d4bu);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_128e6b4(Cpu *c) {
    FN_ENTER(0x128e6b4ull);
L_128e6b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x128e6ccull; f_1245634(c);
    g_ld64_u(c, 0x21a68u);
    c->x[8] = (uint64_t)(c->x[0] - c->x[8]);
    g_addsub_is(c, 0x50d1fu);
    if (COND_LE(c)) { goto L_128e6e8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2167fu);
    goto L_128e6ec;
L_128e6e8:;
    g_ld64_u(c, 0x21660u);
L_128e6ec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_128e6f8(Cpu *c) {
    FN_ENTER(0x128e6f8ull);
L_128e6f8:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3e108u);
    rt_blr(c, 8, 0x128e718u);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_128e770; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8500u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x45508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128e738u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x45908u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x128e74cu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x97fddu);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x57e74u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x182fe8u);
    TAIL_CALL(rt_br(c, 2));
L_128e770:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_128e780(Cpu *c) {
    FN_ENTER(0x128e780ull);
L_128e780:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x128e798ull; f_1153008(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_128e7b8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4f508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128e7acu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128e7b8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_128e7bc;
L_128e7b8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_128e7bc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_128e7c8(Cpu *c) {
    FN_ENTER(0x128e7c8ull);
L_128e7c8:;
    v_stp_p(c, 0x373fdcfu);
    v_stp_p(c, 0x137d8du);
    g_st64_u(c, 0x23f9u);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8516u);
    g_ld64_r(c, 8, 0x25f13a8u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x2e88u);
    g_ld64_u(c, 0xb900u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x128e818ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1cc901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x17c900u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x128e83cu);
    g_ld64_r(c, 8, 0x25ebcb8u);
    v_ld_u(c, 0x90bu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d4d0du);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x300d09u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x386d0eu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x34ed0fu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dad08u);
    g_ld64_r(c, 25, 0x25edfe0u);
    c->x[24] = (uint32_t)(0x5u);
L_128e87c:;
    g_ld64_u(c, 0x9680u);
    c->x[30] = 0x128e884ull; f_132e720(c);
    fp_imm_d(c, 1, 0xbfe0000000000000ull);
    fp_dp1_p(c, 0x1000u);
    v_bin_p(c, 0x3842cu | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x103000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10340au | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x128e89cull; f_122bebc(c);
    fp_op_p(c, 0x103403u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x103461u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 2, 0ull);
    c->x[30] = 0x128e8b0ull; f_13fbe74(c);
    v_ld_u(c, 0x56a80u);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_NMUL << 15));
    c->x[30] = 0x128e8bcull; f_13fc844(c);
    v_ld_u(c, 0x54a80u);
    fp_op_p(c, 0x160u | ((uint32_t)FOP_NMUL << 15));
    c->x[30] = 0x128e8c8ull; f_13fc8dc(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x9680u);
    c->x[30] = 0x128e8d4ull; f_132e720(c);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x102403u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x9680u);
    fp_op_p(c, 0x100dcau | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x128e8e8ull; f_132e720(c);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x103000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x103c00u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128e900ull; f_13fbe74(c);
    v_ld_u(c, 0x56a80u);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_NMUL << 15));
    c->x[30] = 0x128e90cull; f_13fc844(c);
    v_ld_u(c, 0x54a80u);
    fp_op_p(c, 0x160u | ((uint32_t)FOP_NMUL << 15));
    c->x[30] = 0x128e918ull; f_13fc8dc(c);
    g_ld64_u(c, 0x288u);
    v_ldp_p(c, 0x7b518au);
    g_ld64_u(c, 0x2a908u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128e930u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100181u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e82u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x128e948ull; f_13fc38c(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x128e954ull; f_1225e70(c);
    c->x[30] = 0x128e958ull; f_120a380(c);
    g_ldst_s(c, 0x1cc0ba0u);
    v_ldp_p(c, 0x35883u);
    v_ldp_p(c, 0x35c20u);
    v_ld_u(c, 0x4ee2u);
    fp_op_p(c, 0x102084u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x4ec5u);
    g_ld64_u(c, 0x2e80u);
    g_ld64_u(c, 0x321u);
    c->x[8] = (uint64_t)(c->x[21] & 0xffffffff00000000ull);
    c->x[21] = (uint64_t)(c->x[8] | 0x1ull);
    g_addi64(c, 0x347a2u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x128e98cull; f_123c3a4(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_128e87c; }
    v_ldp_p(c, 0x337d09u);
    g_ld64_u(c, 0x23f9u);
    v_ldp_p(c, 0x237d4bu);
    v_ldp_p(c, 0x137d8du);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    v_ldp_p(c, 0x92fdcfu);
    return;
}
void f_128e9bc(Cpu *c) {
    FN_ENTER(0x128e9bcull);
L_128e9bc:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0xd7268u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] != 0) { goto L_128ed6c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x507a8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x128e9fcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x41909u);
    g_addi64(c, 0x603e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x128ea10u);
    g_ld32_u(c, 0x37a62u);
    if (((c->x[2] >> 31) & 1) != 0) { goto L_128ea5c; }
    g_ld64_u(c, 0x33f5u);
    if (c->x[21] == 0) { goto L_128ea5c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xf516u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_128ea40; }
    c->x[30] = 0x128ea3cull; f_19936d8(c);
    g_ld32_u(c, 0x37a62u);
L_128ea40:;
    g_st64_u(c, 0x2fe0u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x128ea50u);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_128ea5c; }
    c->x[30] = 0x128ea5cull; f_1993698(c);
L_128ea5c:;
    g_ldst_s(c, 0x1b01fb5u);
    if (c->x[21] == 0) { goto L_128eaf4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1ed18u);
    g_ldp64_d(c, 0x34c17u);
    if (c->x[0] == 0) { goto L_128ea80; }
    c->x[30] = 0x128ea78ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    goto L_128ea84;
L_128ea80:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_128ea84:;
    if (c->x[23] == 0) { goto L_128eac4; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2e0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x33442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x128eaa4ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_128eac4; }
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x8117u);
    g_stp64_d(c, 0x117ec0u);
    if (c->x[22] == 0) { goto L_128ead0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128eac0ull; f_19936c8(c);
    goto L_128ead0;
L_128eac4:;
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x8117u);
    g_stp64_d(c, 0x117fffu);
L_128ead0:;
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x128eadcu);
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_128eae8; }
    c->x[30] = 0x128eae8ull; f_1993698(c);
L_128eae8:;
    if (c->x[22] == 0) { goto L_128eaf4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128eaf4ull; f_1993698(c);
L_128eaf4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xd7268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x41508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128eb0cu);
    c->x[30] = 0x128eb10ull; f_11346ac(c);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_128ed14; }
    g_ldst_s(c, 0x1b01fa0u);
    if (c->x[0] == 0) { goto L_128eb98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x128eb30u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_128eb98; }
    g_ldst_s(c, 0x1b01fa0u);
    if (c->x[0] == 0) { goto L_128eba8; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x128eb60ull; f_1993708(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_128eba8; }
    g_ldst_s(c, 0x1b81fb5u);
    if (c->x[21] == 0) { goto L_128eb78; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128eb78ull; f_19936c8(c);
L_128eb78:;
    g_addi64(c, 0x303e8u);
    if (c->x[22] == 0) { goto L_128ebb0; }
    g_addi64(c, 0x8118u);
    g_stp64_d(c, 0xd7eb6u);
    if (c->x[21] == 0) { goto L_128ebc0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128eb94ull; f_19936c8(c);
    goto L_128ebc0;
L_128eb98:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_128ebd8;
L_128eba8:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x303e8u);
L_128ebb0:;
    g_stp64_d(c, 0x123ffu);
    g_addi64(c, 0x303e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8118u);
L_128ebc0:;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x128ebc8ull; f_117d704(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_128ebd8; }
    c->x[30] = 0x128ebd8ull; f_1993698(c);
L_128ebd8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x34908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128ebe8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128ec24; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x128ebf4ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x128ebfcull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128ec24; }
    g_ld32_u(c, 0x35a68u);
    g_addsub_is(c, 0x91fu);
    g_ld64_u(c, 0x268u);
    g_csel(c, 0x26ffe1u);
    g_ld64_u(c, 0x3ed08u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x128ec24u);
L_128ec24:;
    if (c->x[22] == 0) { goto L_128ed08; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5a51au);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x128ec48u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x97eb6u);
    if (c->x[21] == 0) { goto L_128ec5c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128ec5cull; f_19936c8(c);
L_128ec5c:;
    g_ldp64_d(c, 0x34c19u);
    if (c->x[0] == 0) { goto L_128ec70; }
    c->x[30] = 0x128ec68ull; f_19936d8(c);
    g_mov64(c, 0x18u);
    goto L_128ec74;
L_128ec70:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_128ec74:;
    if (c->x[25] == 0) { goto L_128ecb4; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x60042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x128ec94ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_128ecb4; }
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8119u);
    g_stp64_d(c, 0x57f00u);
    if (c->x[24] == 0) { goto L_128ecc0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x128ecb0ull; f_19936c8(c);
    goto L_128ecc0;
L_128ecb4:;
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8119u);
    g_stp64_d(c, 0x57fffu);
L_128ecc0:;
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x128ecd0ull; f_11e6894(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 26, 0x128ece4u);
    g_ld64_u(c, 0x320u);
    if (c->x[0] == 0) { goto L_128ecf0; }
    c->x[30] = 0x128ecf0ull; f_1993698(c);
L_128ecf0:;
    if (c->x[24] == 0) { goto L_128ecfc; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x128ecfcull; f_1993698(c);
L_128ecfc:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_128ed08; }
    c->x[30] = 0x128ed08ull; f_1993698(c);
L_128ed08:;
    if (c->x[21] == 0) { goto L_128ed14; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128ed14ull; f_1993698(c);
L_128ed14:;
    g_ld64_u(c, 0x2e74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x10d15u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_128ed34; }
    c->x[30] = 0x128ed34ull; f_19936d8(c);
L_128ed34:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x128ed48u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_128ed54; }
    c->x[30] = 0x128ed54ull; f_1993698(c);
L_128ed54:;
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_128ed60; }
    c->x[30] = 0x128ed60ull; f_1993698(c);
L_128ed60:;
    g_ldst_s(c, 0x1b81fa0u);
    if (c->x[0] == 0) { goto L_128ed6c; }
    c->x[30] = 0x128ed6cull; f_1993698(c);
L_128ed6c:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_128ed88(Cpu *c) {
    FN_ENTER(0x128ed88ull);
L_128ed88:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x35a89u);
    g_ld64_u(c, 0x3f108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x26ffe1u);
    rt_blr(c, 8, 0x128edb4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d903u);
    g_ld32_u(c, 0x35a88u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x26ffe1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
}
void f_128eddc(Cpu *c) {
    FN_ENTER(0x128eddcull);
L_128eddc:;
    return;
}
void f_128ede0(Cpu *c) {
    FN_ENTER(0x128ede0ull);
L_128ede0:;
    v_stp_p(c, 0x3c3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128ee0cull; f_132e508(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x55529u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x128ee2cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x128ee38u);
    fp_cmp_p(c, 0x80bu);
    if (COND_MI(c)) { goto L_128eeec; }
    fp_op_p(c, 0x102520u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102101u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x62668u);
    c->x[30] = 0x128ee58ull; f_12d41bc(c);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128ee60ull; f_16e7504(c);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x128ee68ull; f_16e9460(c);
    fp_dp1_p(c, 0x1163u);
    fp_op_p(c, 0x100d30u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ldp_p(c, 0x934c41u);
    fp_dp1_p(c, 0x1145u);
    v_ld_u(c, 0x30ed06u);
    fp_imm_d(c, 0, 0x3fe0000000000000ull);
    v_ld_u(c, 0x28e64u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    fp_op_p(c, 0x100027u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100041u | ((uint32_t)FOP_MUL << 15));
    fp_csel_d(c, COND_NE(c), 2, 6, 5);
    fp_op_p(c, 0x100084u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100a06u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100d03u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100863u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1018e5u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100c83u | ((uint32_t)FOP_SUB << 15));
    g_ld8_u(c, 0x30268u);
    v_st_u(c, 0x28e63u);
    v_stp_p(c, 0x934c25u);
    if ((uint32_t)c->x[8] == 0) { goto L_128eeec; }
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x38ad01u);
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26e60u);
    fp_cmp_p(c, 0x820u);
    if (COND_LE(c)) { goto L_128eeec; }
    c->x[8] = (uint64_t)(0x3fd9000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x999900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xa0000000ull);
    g_st64_u(c, 0x4e68u);
L_128eeec:;
    v_ldp_p(c, 0x137d09u);
    g_ld64_u(c, 0x13f3u);
    g_ldp64_d(c, 0xd7fddu);
    v_ldp_p(c, 0x42fd4bu);
    return;
}
void f_128ef00(Cpu *c) {
    FN_ENTER(0x128ef00ull);
L_128ef00:;
    g_ld64_r(c, 8, 0x25f1270u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_128ef10(Cpu *c) {
    FN_ENTER(0x128ef10ull);
L_128ef10:;
    g_ld64_r(c, 8, 0x25f1258u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_128ef20(Cpu *c) {
    FN_ENTER(0x128ef20ull);
L_128ef20:;
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x12908u);
    g_ld64_u(c, 0x13d29u);
    g_addsub_is(c, 0x883fu);
    g_csel(c, 0xe2508u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_128ef40(Cpu *c) {
    FN_ENTER(0x128ef40ull);
L_128ef40:;
    return;
}
void f_128ef44(Cpu *c) {
    FN_ENTER(0x128ef44ull);
L_128ef44:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    v_ld_u(c, 0x1ee60u);
    c->x[30] = 0x128ef64ull; f_12d461c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128ef78u);
    v_ld_u(c, 0x2c00u);
    c->x[30] = 0x128ef80ull; f_12d461c(c);
    v_ld_u(c, 0x22e60u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x128ef8cull; f_12d461c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128efa0u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_128efe4; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x33421u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x128efccull; f_1993708(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d508u);
    rt_blr(c, 8, 0x128efd8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128efe4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_128f078;
L_128efe4:;
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x128eff8ull; f_13ea64c(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x128f00cu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x128f01cu);
    g_ld64_r(c, 8, 0x25eaf20u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x11529u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_128f048; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_128f078;
L_128f048:;
    if (c->x[0] == 0) { goto L_128f078; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x6f421u);
    g_ld64_u(c, 0x55842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x128f064ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_128f078; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x128f078ull; f_128f090(c);
L_128f078:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_128f090(Cpu *c) {
    FN_ENTER(0x128f090ull);
L_128f090:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25f1ab8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128f0ccu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x128f0e4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] == 0) { goto L_128f1c8; }
    g_ld64_u(c, 0x2eb5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128f108ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x128f11cu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x128f12cu);
    g_ld64_r(c, 8, 0x25eaf20u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_128f1c8; }
    g_ld64_r(c, 8, 0x25f0a30u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128f15cu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[21] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x128f178u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x914u);
    g_ld64_r(c, 8, 0x25f1ac0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128f1a0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x128f1b4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_128f1e0; }
L_128f1c8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_128f1cc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_128f1e0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_128f1cc;
}
void f_128f1e8(Cpu *c) {
    FN_ENTER(0x128f1e8ull);
L_128f1e8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_128f1f0(Cpu *c) {
    FN_ENTER(0x128f1f0ull);
L_128f1f0:;
    g_ld8_u(c, 0x36c08u);
    if ((uint32_t)c->x[8] == 0) { goto L_128f200; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_128f200:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3bd08u);
    rt_blr(c, 8, 0x128f214u);
    fp_cmp_p(c, 0x400u);
    g_csel(c, 0x26ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_128f224(Cpu *c) {
    FN_ENTER(0x128f224ull);
L_128f224:;
    g_addi64(c, 0x607ffu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x13u);
    c->x[30] = 0x128f250ull; f_1194b58(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x39108u);
    g_ld64_u(c, 0x7a929u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128f26cu);
    if (c->x[0] == 0) { goto L_128f284; }
    c->x[30] = 0x128f274ull; f_12c974c(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    goto L_128f288;
L_128f284:;
    fp_imm_s(c, 0, 0u);
L_128f288:;
    fp_imm_s(c, 1, 0xc0400000u);
    fp_op_p(c, 0x521u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    c->x[20] = (uint32_t)(fp_toint_s(c, 1, 0, 32, 0, 0));
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_128f3e0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8515u);
    g_ld64_u(c, 0x3e908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x128f2bcu);
    fp_imm_s(c, 0, 0x3f800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x128f2d0u);
    g_ld64_u(c, 0x268u);
    fp_fromint_s(c, 0, (uint32_t)c->x[20], 32, 0, 0);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xe508u);
    g_ld64_u(c, 0x34d29u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128f2f0u);
    v_ld_u(c, 0x1ee60u);
    c->x[30] = 0x128f2f8ull; f_12d461c(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x20e60u);
    v_ld_u(c, 0x3a8d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x128f310ull; f_12d461c(c);
    v_ld_u(c, 0x22e60u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x128f31cull; f_12d461c(c);
    g_ld64_u(c, 0x2e76u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1517u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x128f33cull; f_13ea64c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x128f348u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x128f358u);
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_128f3e0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128f37cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1ed08u);
    rt_blr(c, 8, 0x128f388u);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x128f394ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8516u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128f3a4ull; f_1288dd4(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x128f3b0ull; f_1288da4(c);
    fp_imm_s(c, 1, 0x3f000000u);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x128f3c0ull; f_1288dac(c);
    fp_imm_s(c, 1, 0x3f400000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x128f3d8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x128f3e0ull; f_170f49c(c);
L_128f3e0:;
    v_ldp_p(c, 0x137d09u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_128f3fc(Cpu *c) {
    FN_ENTER(0x128f3fcull);
L_128f3fc:;
    c->x[9] = (uint64_t)(0xa00000000ull);
    g_addi64(c, 0x2f4008u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xaull);
    g_st64_u(c, 0x109u);
    g_st32_u(c, 0x2fc1fu);
    return;
}
void f_128f414(Cpu *c) {
    FN_ENTER(0x128f414ull);
L_128f414:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x61d29u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x128f434u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x128f440u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_12d461c(c));
}
void f_128f448(Cpu *c) {
    FN_ENTER(0x128f448ull);
L_128f448:;
    return;
}
void f_128f44c(Cpu *c) {
    FN_ENTER(0x128f44cull);
L_128f44c:;
    return;
}
void f_128f450(Cpu *c) {
    FN_ENTER(0x128f450ull);
L_128f450:;
    v_stp_p(c, 0x3d3fd09u);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128f470ull; f_1153008(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128f488; }
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x32fd09u);
    return;
L_128f488:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x40108u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128f49cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3fd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128f4acu);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x62129u);
    g_ld64_u(c, 0x121u);
    fp_fromint_s(c, 9, (uint32_t)c->x[0], 32, 0, 0);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128f4ccu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x128f4d8u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    fp_dp1_p(c, 0x5002u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x32fd09u);
    TAIL_CALL(f_10a7680(c));
}
void f_128f4f4(Cpu *c) {
    FN_ENTER(0x128f4f4ull);
L_128f4f4:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128f51cull; f_1153020(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_128f5d4; }
    g_ld64_u(c, 0x288u);
    c->x[21] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x38d08u);
    g_ld64_u(c, 0x7a6b5u);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128f53cu);
    g_ld64_r(c, 8, 0x25ea788u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_128f58c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_128f58c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x39108u);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128f56cu);
    c->x[30] = 0x128f570ull; f_12c974c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + ((uint32_t)c->x[0] << 2));
    c->x[9] = (uint32_t)(0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x41c80000u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_DIV << 15));
L_128f58c:;
    fp_cmp_p(c, 0x408u);
    if (COND_LS(c)) { goto L_128f5d0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x19908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128f5a4u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x128f5acull; f_117d188(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_128f5d4; }
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x7f5u);
    g_ldp64_d(c, 0x57e74u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    fp_fromint_s(c, 1, (uint32_t)c->x[0], 32, 0, 0);
    v_ld_s(c, 0x182fe8u);
    TAIL_CALL(f_10a76dc(c));
L_128f5d0:;
    fp_imm_s(c, 8, 0u);
L_128f5d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x7f5u);
    g_ldp64_d(c, 0x57e74u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_128f5ec(Cpu *c) {
    FN_ENTER(0x128f5ecull);
L_128f5ec:;
    v_stp_p(c, 0x3c3fd09u);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1fd08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x128f618u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128f628; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x128f624ull; f_1153018(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128f6a0; }
L_128f628:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x40908u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x128f640u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x40d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x128f654u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4b908u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x128f668u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 1, 0u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x4bd15u);
    g_ld64_u(c, 0x4b908u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_MAX << 15));
    rt_blr(c, 8, 0x128f688u);
    fp_op_p(c, 0x2121u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_SUB << 15));
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x128f698u);
    fp_cmp_p(c, 0x408u);
    if (COND_NE(c)) { goto L_128f6b4; }
L_128f6a0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    v_ldp_p(c, 0x42fd09u);
    return;
L_128f6b4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128f6c4u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x2120u | ((uint32_t)FOP_SUB << 15));
    g_ld64_u(c, 0x3c108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128f6dcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x41508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128f6ecu);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    c->x[30] = 0x128f6fcull; f_1134358(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4bd00u);
    g_st64_u(c, 0xfe0u);
    g_ld64_u(c, 0x4b908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128f714u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57c35u);
    g_ldp64_d(c, 0xd7fddu);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_SUB << 15));
    g_ldp64_d(c, 0x97e74u);
    v_ldp_p(c, 0x42fd09u);
    TAIL_CALL(rt_br(c, 1));
}
void f_128f730(Cpu *c) {
    FN_ENTER(0x128f730ull);
L_128f730:;
    g_ld64_u(c, 0x14800u);
    return;
}
void f_128f738(Cpu *c) {
    FN_ENTER(0x128f738ull);
L_128f738:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x14a80u);
    g_mov64(c, 0x113u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x128f760ull; f_1135100(c);
    g_ldp64_d(c, 0x17c15u);
    if (c->x[0] == 0) { goto L_128f76c; }
    c->x[30] = 0x128f76cull; f_1993698(c);
L_128f76c:;
    if (c->x[21] == 0) { goto L_128f790; }
    g_ld64_u(c, 0x14a80u);
    g_mov64(c, 0x268u);
    c->x[30] = 0x128f77cull; f_1135100(c);
L_128f77c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_128f790:;
    g_ld64_u(c, 0x1a688u);
    if (c->x[8] == 0) { goto L_128f7b0; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1aa80u);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_128f77c; }
    c->x[30] = 0x128f7acull; f_19936c8(c);
    __asm__ volatile("" ::: "memory"); goto L_128f77c;
L_128f7b0:;
    g_ld64_u(c, 0x1e688u);
    if (c->x[8] == 0) { goto L_128f7d0; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1ea80u);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_128f77c; }
    c->x[30] = 0x128f7ccull; f_19936c8(c);
    __asm__ volatile("" ::: "memory"); goto L_128f77c;
L_128f7d0:;
    g_stp64_d(c, 0x14fffu);
    __asm__ volatile("" ::: "memory"); goto L_128f77c;
}
void f_128f7d8(Cpu *c) {
    FN_ENTER(0x128f7d8ull);
L_128f7d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x75929u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x128f7f8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x128f804u);
    fp_dp1_p(c, 0x5000u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_128f810(Cpu *c) {
    FN_ENTER(0x128f810ull);
L_128f810:;
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x54929u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x1900u);
    return;
}
void f_128f834(Cpu *c) {
    FN_ENTER(0x128f834ull);
L_128f834:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa415u);
    g_ld64_u(c, 0x54908u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld32_u(c, 0x1a68u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_128f8a4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128f87cu);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x128f890u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x128f8a0ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_128f8a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_128f8b4(Cpu *c) {
    FN_ENTER(0x128f8b4ull);
L_128f8b4:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0xb8288u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] == 0) { goto L_128f984; }
    g_ld64_u(c, 0x288u);
    c->x[22] = (uint64_t)(0x25eb000ull);
    g_ld32_u(c, 0x2ea95u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x38d08u);
    g_ld64_u(c, 0x7a2d6u);
    g_ld64_u(c, 0x2c1u);
    rt_blr(c, 8, 0x128f8fcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128f924; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x39108u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128f914u);
    c->x[30] = 0x128f918ull; f_12c974c(c);
    c->x[8] = (uint32_t)(0x5u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    goto L_128f96c;
L_128f924:;
    g_ld64_u(c, 0x288u);
    c->x[22] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x38d08u);
    g_ld64_u(c, 0x29ad6u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128f940u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128f968; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x39108u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x128f958u);
    c->x[30] = 0x128f95cull; f_12c974c(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    goto L_128f96c;
L_128f968:;
    c->x[8] = (uint32_t)(0u | 0x6u);
L_128f96c:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252108u);
    g_addsub_rs(c, 0xd22bfu);
    if (COND_GE(c)) { goto L_128f984; }
    g_ld32_u(c, 0x2ea88u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_128faec; }
L_128f984:;
    g_ld64_u(c, 0x17688u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x2ea89u);
    g_ld8_u(c, 0xb8289u);
    if ((uint32_t)c->x[9] == 0) { goto L_128f9b0; }
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_128f9b4; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2ee88u);
    goto L_128f9b4;
L_128f9b0:;
    g_st32_u(c, 0x2ee9fu);
L_128f9b4:;
    g_ld64_u(c, 0x2e95u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xb8288u);
    g_st32_u(c, 0x2e693u);
    if (c->x[21] == 0) { goto L_128faec; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x33821u);
    g_ld64_u(c, 0x33c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x128f9e4ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_128faec; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x128f9f0ull; f_1756bec(c);
    g_ld64_u(c, 0x697u);
    g_st64_u(c, 0x13f7u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_128fa10; }
    c->x[30] = 0x128fa08ull; f_19936d8(c);
    g_ldp64_d(c, 0x352d7u);
    goto L_128fa14;
L_128fa10:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_128fa14:;
    g_st64_u(c, 0x17e0u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x128fa20ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x3f7u);
    if (c->x[22] == 0) { goto L_128fa38; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x128fa34ull; f_19936d8(c);
    goto L_128fa3c;
L_128fa38:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_128fa3c:;
    g_addsub_is(c, 0xa7fu);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_csel(c, 0x23e2u);
    c->x[30] = 0x128fa58ull; f_1055d84(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x128fa60ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1ac8u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x54e9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_128fa8c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_128fab4; }
L_128fa8c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x128fa94ull; f_19936c8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x128fa9cull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x75274u);
    if (c->x[0] == 0) { goto L_128faac; }
    c->x[30] = 0x128faacull; f_19936f8(c);
L_128faac:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x128fab4ull; f_1993698(c);
L_128fab4:;
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57e74u);
    c->x[30] = 0x128fac8ull; f_16a8c40(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_128fad4; }
    c->x[30] = 0x128fad4ull; f_1993698(c);
L_128fad4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_128fae0; }
    c->x[30] = 0x128fae0ull; f_1993698(c);
L_128fae0:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_128faec; }
    c->x[30] = 0x128faecull; f_1993698(c);
L_128faec:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_128fb04(Cpu *c) {
    FN_ENTER(0x128fb04ull);
L_128fb04:;
    v_stp_p(c, 0x3c3fd09u);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_HI(c)) { goto L_128fd34; }
    c->x[9] = 0x1d0a864ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x128fb40u: goto L_128fb40; case 0x128fc78u: goto L_128fc78; case 0x128fd34u: goto L_128fd34; case 0x128fd4cu: goto L_128fd4c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_128fb40:;
    c->x[9] = (uint32_t)(0u | 0x3fc00000u);
    g_st32_u(c, 0x31669u);
    g_ld32_u(c, 0x31e69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[10] = (uint32_t)(0xau);
    g_st32_u(c, 0x2fa6au);
    g_st32_u(c, 0x2f66au);
    g_st32_u(c, 0x2fe7fu);
    g_addsub_is(c, 0x4291fu);
    g_st32_u(c, 0x14269u);
    if (COND_NE(c)) { goto L_128fbcc; }
    g_ld64_u(c, 0x268u);
    g_ld64_r(c, 9, 0x25f1730u);
    g_ld64_u(c, 0x8515u);
    g_ld64_u(c, 0x45508u);
    g_ld64_u(c, 0x134u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128fb8cu);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128fb98ull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128fba4ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    g_mov64(c, 0x260u);
    v_ld_u(c, 0x16c901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x128fbccu);
L_128fbcc:;
    c->x[0] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x128fbd4ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3e108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128fbe4u);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_128fc40; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8515u);
    g_ld64_u(c, 0x45508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128fc00u);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128fc0cull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128fc18ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    g_mov64(c, 0x260u);
    v_ld_u(c, 0x16c901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x128fc40u);
L_128fc40:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x128fc48ull; f_170f49c(c);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d129u);
    g_ld64_u(c, 0xe502u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    fp_imm_s(c, 0, 0u);
    v_ldp_p(c, 0x42fd09u);
    TAIL_CALL(rt_br(c, 2));
L_128fc78:;
    c->x[0] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x128fc80ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3e508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128fc90u);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_128fcec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8515u);
    g_ld64_u(c, 0x45508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128fcacu);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128fcb8ull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x128fcc4ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    g_mov64(c, 0x260u);
    v_ld_u(c, 0x16c901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x128fcecu);
L_128fcec:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x128fcf4ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3c108u);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128fd08u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d502u);
    g_ld64_r(c, 8, 0x25eeba0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    v_ldp_p(c, 0x42fd09u);
    TAIL_CALL(rt_br(c, 2));
L_128fd34:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    v_ldp_p(c, 0x42fd09u);
    TAIL_CALL(f_11993a0(c));
L_128fd4c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8500u);
    g_st64_u(c, 0xfe0u);
    g_ld64_r(c, 8, 0x25f1588u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0xb900u);
    c->x[30] = 0x128fd70ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1cc901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x17c900u);
    g_ldp64_d(c, 0x57c55u);
    g_ldp64_d(c, 0xd7fddu);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_ADD << 15));
    g_ldp64_d(c, 0x97e74u);
    v_ldp_p(c, 0x42fd09u);
    TAIL_CALL(rt_br(c, 2));
}
void f_128fda4(Cpu *c) {
    FN_ENTER(0x128fda4ull);
L_128fda4:;
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3c529u);
    g_ld64_u(c, 0xe502u);
    g_ld64_u(c, 0x121u);
    fp_imm_s(c, 0, 0x40800000u);
    TAIL_CALL(rt_br(c, 2));
}
void f_128fdc0(Cpu *c) {
    FN_ENTER(0x128fdc0ull);
L_128fdc0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[20] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x38d08u);
    g_ld64_u(c, 0x7a294u);
    g_ld64_u(c, 0x281u);
    rt_blr(c, 8, 0x128fde8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128fe10; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x39108u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128fe00u);
    c->x[30] = 0x128fe04ull; f_12c974c(c);
    c->x[8] = (uint32_t)(0x5u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    goto L_128fe58;
L_128fe10:;
    g_ld64_u(c, 0x268u);
    c->x[20] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x38d08u);
    g_ld64_u(c, 0x29a94u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128fe2cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_128fe54; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x39108u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x128fe44u);
    c->x[30] = 0x128fe48ull; f_12c974c(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    goto L_128fe58;
L_128fe54:;
    c->x[8] = (uint32_t)(0u | 0x6u);
L_128fe58:;
    g_ld8_u(c, 0xb8269u);
    if ((uint32_t)c->x[9] == 0) { goto L_128fe84; }
    g_ld32_u(c, 0x2ea69u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x2ea69u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LT(c)) { goto L_128fe88; }
    c->x[9] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2ea7fu);
    g_st8_u(c, 0xb827fu);
    goto L_128fe88;
L_128fe84:;
    g_st32_u(c, 0x2ea7fu);
L_128fe88:;
    fp_fromint_s(c, 0, (uint32_t)c->x[9], 32, 0, 0);
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    v_st_u(c, 0x184a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_128fea4(Cpu *c) {
    FN_ENTER(0x128fea4ull);
L_128fea4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x128fec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x902u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_128fed8(Cpu *c) {
    FN_ENTER(0x128fed8ull);
L_128fed8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x14674u);
    if (c->x[20] != 0) { goto L_128ff44; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x128fef8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    c->x[2] = (uint32_t)(0x68u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_mov64(c, 0x289u);
    g_st64_u(c, 0x229fu);
    g_st32_u(c, 0x2a88u);
    c->x[10] = (uint64_t)(0x25f1000ull);
    g_ldst_s(c, 0x38cd3fu);
    g_ld64_u(c, 0x5694au);
    g_st64_u(c, 0x1a89u);
    g_addi64(c, 0x10149u);
    g_stp64_d(c, 0x1753ffu);
    g_st64_u(c, 0x289u);
    g_stp64_d(c, 0x1353ffu);
    g_st32_u(c, 0x6a88u);
    g_st64_u(c, 0x14674u);
L_128ff44:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_128ff54(Cpu *c) {
    FN_ENTER(0x128ff54ull);
L_128ff54:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_128ff5c(Cpu *c) {
    FN_ENTER(0x128ff5cull);
L_128ff5c:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x44d22u);
    g_ld64_r(c, 9, 0x25ea740u);
    g_ld64_u(c, 0x121u);
    TAIL_CALL(rt_br(c, 2));
}
void f_128ff74(Cpu *c) {
    FN_ENTER(0x128ff74ull);
L_128ff74:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x44d22u);
    g_ld64_r(c, 9, 0x25ea738u);
    g_ld64_u(c, 0x121u);
    TAIL_CALL(rt_br(c, 2));
}
void f_128ff8c(Cpu *c) {
    FN_ENTER(0x128ff8cull);
L_128ff8c:;
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_128ffb0; }
    if ((uint32_t)c->x[1] != 0) { goto L_128ffc8; }
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x44d22u);
    g_ld64_r(c, 9, 0x25ea740u);
    g_ld64_u(c, 0x121u);
    TAIL_CALL(rt_br(c, 2));
L_128ffb0:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x44d22u);
    g_ld64_r(c, 9, 0x25ea738u);
    g_ld64_u(c, 0x121u);
    TAIL_CALL(rt_br(c, 2));
L_128ffc8:;
    g_stp64_d(c, 0x123ffu);
    return;
}
void f_128ffd0(Cpu *c) {
    FN_ENTER(0x128ffd0ull);
L_128ffd0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_129003c; }
    if ((uint32_t)c->x[1] != 0) { goto L_1290084; }
    g_ld64_u(c, 0x268u);
    g_ld64_r(c, 9, 0x25ea740u);
    g_ld64_u(c, 0x1a115u);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x134u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x440u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1290020; }
    c->x[30] = 0x1290020ull; f_19936c8(c);
L_1290020:;
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x1290030u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] != 0) { goto L_1290080; }
    goto L_1290084;
L_129003c:;
    g_ld64_u(c, 0x268u);
    g_ld64_r(c, 9, 0x25ea738u);
    g_ld64_u(c, 0x1a115u);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x134u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x440u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1290068; }
    c->x[30] = 0x1290068ull; f_19936c8(c);
L_1290068:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x1290078u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1290084; }
L_1290080:;
    c->x[30] = 0x1290084ull; f_1993698(c);
L_1290084:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1290098(Cpu *c) {
    FN_ENTER(0x1290098ull);
L_1290098:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12900b8ull; f_1199798(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1c529u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12900d4u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    rt_blr(c, 8, 0x12900e8u);
    if (c->x[0] == 0) { goto L_1290100; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1290100u);
L_1290100:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1290170; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d00u);
    g_st64_u(c, 0x7e0u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1290118ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1a68u);
    g_ld64_u(c, 0x115u);
    g_ld32_u(c, 0xaa8u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_st32_u(c, 0xa88u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x102a1u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1290144ull; f_1993638(c);
    g_ld8_u(c, 0xb2a8u);
    g_st8_u(c, 0xb288u);
    g_ld32_u(c, 0x2aa8u);
    g_st32_u(c, 0x2a88u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
L_1290170:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1290180(Cpu *c) {
    FN_ENTER(0x1290180ull);
L_1290180:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x280u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x12901a0ull; f_1225e70(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xa100u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x12901b8ull; f_122686c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0x7e3u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 3));
}
void f_12901d8(Cpu *c) {
    FN_ENTER(0x12901d8ull);
L_12901d8:;
    fp_imm_s(c, 0, 0x3f800000u);
    return;
}
void f_12901e0(Cpu *c) {
    FN_ENTER(0x12901e0ull);
L_12901e0:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x34108u);
    rt_blr(c, 8, 0x1290200u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x129020cull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1290218ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 2, 0x3fc00000u);
    v_ld_u(c, 0x16c901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    g_ldp64_d(c, 0x57e74u);
    fp_csel_s(c, COND_NE(c), 1, 2, 1);
    g_ldp64_d(c, 0x97fddu);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_129024c(Cpu *c) {
    FN_ENTER(0x129024cull);
L_129024c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3bd08u);
    rt_blr(c, 8, 0x1290260u);
    fp_cmp_p(c, 0x400u);
    g_csel(c, 0x247fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1290270(Cpu *c) {
    FN_ENTER(0x1290270ull);
L_1290270:;
    g_addi64(c, 0xd07ffu);
    v_stp_p(c, 0x337dcfu);
    v_stp_p(c, 0x437d8du);
    v_stp_p(c, 0x537d4bu);
    v_stp_p(c, 0x637d09u);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    c->x[21] = (uint32_t)(0x8000000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x8u);
    rt_blr(c, 8, 0x12902c0u);
    g_addsub_rs(c, 0x1541fu);
    if (COND_EQ(c)) { goto L_12902e8; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12902d8u);
    c->x[8] = (uint32_t)(0x2d640000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_12904e8; }
L_12902e8:;
    g_ld64_u(c, 0x280u);
    v_ld_u(c, 0x6ea60u);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x6e802u);
    fp_op_p(c, 0x441u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d6d01u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x1290320u);
    g_addsub_rs(c, 0x1541fu);
    if (COND_NE(c)) { goto L_1290330; }
    fp_imm_s(c, 10, 0u);
    goto L_1290360;
L_1290330:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4cd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1290340u);
    g_ld64_r(c, 8, 0x25ea7d0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    c->x[9] = 0x1cfc010ull;
    g_csel(c, 0x20ffe8u);
    v_ld(c, 2, 10, c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 2));
L_1290360:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    v_ld_u(c, 0x54a60u);
    g_ld64_u(c, 0x65d08u);
    v_ld_u(c, 0x90bu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1c690cu);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x180u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x140u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1290388ull; f_12d4334(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x54a60u);
    fp_op_p(c, 0x2c01u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x580u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x140u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x12903a0ull; f_12d4428(c);
    fp_dp1_p(c, 0x501u);
    fp_dp1_p(c, 0x402u);
    fp_dp1_p(c, 0x1000u);
    fp_cmp_p(c, 0x41u);
    fp_csel_s(c, COND_GT(c), 1, 1, 2);
    v_ld_u(c, 0x1ee62u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100521u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x1103u);
    fp_op_p(c, 0x100463u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x289u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x70921u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100c48u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22e62u);
    fp_op_p(c, 0x100049u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x20d20u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x326d2au);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x102801u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1290410u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e75u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1290424u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1290430ull; f_123d8e4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12907c8; }
    g_ld64_u(c, 0x289u);
    v_ld_u(c, 0x70921u);
    v_ld_u(c, 0x20d20u);
    c->x[9] = (uint64_t)(0x1cfc000ull);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x6d21u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x129046cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e75u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1290480u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129048cull; f_123d8e4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12907c8; }
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x70a62u);
    g_mov64(c, 0x260u);
    v_ldp_p(c, 0x637d09u);
    fp_dp1_p(c, 0x1042u);
    g_ld64_u(c, 0x4d01u);
    g_ld64_u(c, 0x288u);
    v_ldp_p(c, 0x437d8du);
    v_ldp_p(c, 0x337dcfu);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    v_ldp_p(c, 0x7b2020u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22d02u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    fp_op_p(c, 0x102821u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x537d4bu);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    TAIL_CALL(rt_br(c, 1));
L_12904e8:;
    g_ld64_u(c, 0x280u);
    v_ld_u(c, 0x1ec00u);
    v_st_u(c, 0x2fe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x1290500u);
    v_ld_u(c, 0x2c00u);
    g_ld64_u(c, 0x280u);
    v_ld_u(c, 0x70801u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x22c0au);
    g_ld64_u(c, 0x29508u);
    rt_blr(c, 8, 0x1290528u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1290530ull; f_1160394(c);
    v_ld_u(c, 0x1ee60u);
    fp_dp1_p(c, 0x6800u);
    fp_imm_d(c, 13, 0x3fe0000000000000ull);
    fp_op_p(c, 0x10340eu | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e60u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    fp_dp1_p(c, 0x6800u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x10340fu | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x1290560u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x6c0bu);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x1290574u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0xc00u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x29d08u);
    fp_op_p(c, 0x10016bu | ((uint32_t)FOP_SUB << 15));
    rt_blr(c, 8, 0x129058cu);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0xac0cu);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x12905a0u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x4c00u);
    fp_op_p(c, 0x103569u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x29d08u);
    fp_op_p(c, 0x100188u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1025cbu | ((uint32_t)FOP_SUB << 15));
    rt_blr(c, 8, 0x12905c0u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x103508u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x2c0cu);
    fp_op_p(c, 0x1025ceu | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xfe9u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x29d08u);
    fp_op_p(c, 0x1021edu | ((uint32_t)FOP_SUB << 15));
    rt_blr(c, 8, 0x12905e4u);
    v_ld_u(c, 0x8c04u);
    fp_op_p(c, 0x1021e5u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x2fe8u);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a2u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b9c3u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1290604ull; f_10002dc(c);
    fp_imm_d(c, 11, 0x3ff0000000000000ull);
    c->x[8] = 0x1d0a8f8ull;
    g_mov64(c, 0x16u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x411bu);
L_129061c:;
    g_ld32_u(c, 0x4a88u);
    g_ldp32_d(c, 0xff6d69u);
    g_ld32_u(c, 0x4aaau);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11] * (uint32_t)c->x[10]);
    g_ld32_u(c, 0x528au);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    g_ld32_u(c, 0x52aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10] * (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    if ((uint32_t)c->x[10] == 0) { goto L_1290778; }
    fp_fromint_d(c, 13, (uint32_t)c->x[8], 32, 0, 0);
    v_ld_u(c, 0x1ee6fu);
    fp_fromint_d(c, 12, (uint32_t)c->x[9], 32, 0, 0);
    v_bin_p(c, 0x3b182u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x22e6eu);
    v_bin_p(c, 0x3b5a0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad61u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129066cull; f_10013b0(c);
    g_mov64(c, 0x1u);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1290678ull; f_123d8e4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1290778; }
    fp_op_p(c, 0x103da0u | ((uint32_t)FOP_ADD << 15));
    c->x[23] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    fp_op_p(c, 0x103980u | ((uint32_t)FOP_ADD << 15));
    c->x[24] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    v_ld_u(c, 0x20e60u);
    g_ld64_u(c, 0x2e79u);
    g_ld64_u(c, 0x328u);
    c->x[2] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_ld64_u(c, 0x151cu);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x12906b0ull; f_13ea64c(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 28, 0x12906bcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x12906c8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12907a4; }
    g_ld64_u(c, 0x2e79u);
    v_ld_u(c, 0x20e60u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x151cu);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x12906f4ull; f_13ea64c(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 28, 0x1290700u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x129070cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1290764; }
    g_ld64_u(c, 0x2e79u);
    v_ld_u(c, 0x20e60u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x151cu);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x1290738ull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 28, 0x1290744u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1290750u);
    g_ld64_r(c, 8, 0x25ec450u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1290778; }
L_1290764:;
    v_ldp_p(c, 0x7b4c20u);
    fp_op_p(c, 0x102c29u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1001a8u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e60u);
    fp_op_p(c, 0x10018au | ((uint32_t)FOP_ADD << 15));
L_1290778:;
    g_addi64(c, 0x135au);
    g_addi64(c, 0x837bu);
    g_addsub_is(c, 0x12f5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_129061c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x28508u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    goto L_12907c4;
L_12907a4:;
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    fp_op_p(c, 0x102c21u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x28508u);
    fp_op_p(c, 0x1001a0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100982u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x260u);
L_12907c4:;
    rt_blr(c, 8, 0x12907c8u);
L_12907c8:;
    v_ldp_p(c, 0x637d09u);
    v_ldp_p(c, 0x537d4bu);
    v_ldp_p(c, 0x437d8du);
    v_ldp_p(c, 0x337dcfu);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_12907f8(Cpu *c) {
    FN_ENTER(0x12907f8ull);
L_12907f8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1290804(Cpu *c) {
    FN_ENTER(0x1290804ull);
L_1290804:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x240900u);
    return;
}
void f_1290810(Cpu *c) {
    FN_ENTER(0x1290810ull);
L_1290810:;
    v_stp_p(c, 0x3d3fd09u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x46508u);
    rt_blr(c, 8, 0x1290830u);
    fp_dp1_p(c, 0x1000u);
    g_ld64_u(c, 0x268u);
    c->x[20] = (uint64_t)(0x25eb000ull);
    v_st_u(c, 0x26e60u);
    g_ld64_u(c, 0x38d08u);
    g_ld64_u(c, 0x7aa94u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1290854u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1290894; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x39108u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129086cu);
    c->x[30] = 0x1290870ull; f_12c974c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x162901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x26e61u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26e60u);
L_1290894:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1c108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12908a4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12908fc; }
    g_ld64_r(c, 8, 0x25ebcb8u);
    v_ld_u(c, 0x54a60u);
    v_ld_u(c, 0x901u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12908c4ull; f_12d4334(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c909u);
    fp_op_p(c, 0x2401u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1020u);
    v_ld_u(c, 0x24e61u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0x24e60u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12908e8ull; f_12d4428(c);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0x28e61u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x28e60u);
L_12908fc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x62668u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ldp_p(c, 0x32fd09u);
    return;
}
void f_1290914(Cpu *c) {
    FN_ENTER(0x1290914ull);
L_1290914:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x26c00u);
    v_ld_u(c, 0x3c8d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26c00u);
    return;
}
void f_129092c(Cpu *c) {
    FN_ENTER(0x129092cull);
L_129092c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x26c00u);
    v_ld_u(c, 0x3c8d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26c00u);
    return;
}
void f_1290944(Cpu *c) {
    FN_ENTER(0x1290944ull);
L_1290944:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17c900u);
    return;
}
void f_1290950(Cpu *c) {
    FN_ENTER(0x1290950ull);
L_1290950:;
    g_addi64(c, 0x907ffu);
    v_stp_p(c, 0x137d8du);
    g_st64_u(c, 0x23f9u);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[23] = (uint32_t)(0xc800000u);
    rt_blr(c, 8, 0x1290994u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x15d1fu);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_csel(c, 0x87e74u);
    g_ld64_u(c, 0x4b508u);
    rt_blr(c, 8, 0x12909b0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12909c8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2fd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12909c4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_129144c; }
L_12909c8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xad08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12909d8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12909e8; }
    if (c->x[20] == 0) { goto L_1290c1c; }
    g_ld8_u(c, 0x160688u);
    if ((uint32_t)c->x[8] == 0) { goto L_1290c1c; }
L_12909e8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12909f0ull; f_1192ddc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1290a00; }
    if (c->x[20] == 0) { goto L_1290d10; }
    g_ld8_u(c, 0x160688u);
    if ((uint32_t)c->x[8] == 0) { goto L_1290d10; }
L_1290a00:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4f908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1290a10u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1290c74; }
    v_ld_u(c, 0x26e60u);
    fp_imm_d(c, 1, 0xbfe0000000000000ull);
    fp_cmp_p(c, 0x820u);
    if (COND_LE(c)) { goto L_1290a2c; }
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0xf268u);
L_1290a2c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x17508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1290a3cu);
    g_mov64(c, 0x14u);
    g_ld64_r(c, 8, 0x25ebcb8u);
    v_ld_u(c, 0xe80u);
    v_ld_u(c, 0x4e81u);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4c09u);
    v_ld_u(c, 0x56a68u);
    v_ld_u(c, 0x90au);
    fp_cmp_p(c, 0x929u);
    if (COND_VC(c)) { goto L_1290a78; }
    c->x[30] = 0x1290a74ull; f_19938e8(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
L_1290a78:;
    v_ld_u(c, 0x24e60u);
    v_ld_u(c, 0x28e61u);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x290au | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x4c08u);
    fp_cmp_p(c, 0x908u);
    if (COND_VC(c)) { goto L_1290aa4; }
    c->x[30] = 0x1290aa0ull; f_19938e8(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
L_1290aa4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1290aacull; f_13fc560(c);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1290ab8ull; f_1993778(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d6d01u);
    c->x[8] = (uint64_t)(0x1cfc000ull);
    fp_op_p(c, 0x100561u | ((uint32_t)FOP_DIV << 15));
    fp_imm_d(c, 2, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MINNM << 15));
    fp_dp1_p(c, 0x5021u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xad01u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x380d02u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x26e62u);
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26e61u);
    fp_cmp_p(c, 0xc09u);
    if (COND_LE(c)) { goto L_1290b58; }
    fp_cmp_p(c, 0xc01u);
    if (COND_PL(c)) { goto L_1290b58; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x330d02u);
    fp_op_p(c, 0x100823u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x24e63u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26e61u);
    v_ld_u(c, 0xe82u);
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102442u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x24e62u);
    v_ld_u(c, 0x4e82u);
    fp_op_p(c, 0x100803u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x28e62u);
    fp_op_p(c, 0x102460u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x28e60u);
L_1290b58:;
    fp_cmp_p(c, 0x40au);
    if (COND_PL(c)) { goto L_1290bc8; }
    fp_cmp_p(c, 0xc09u);
    if (COND_LE(c)) { goto L_1290bc8; }
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1290b70ull; f_1993788(c);
    fp_dp1_p(c, 0x1000u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x31ad01u);
    c->x[8] = (uint64_t)(0x1cfc000ull);
    fp_op_p(c, 0x100103u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100460u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xcd01u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0x934c62u);
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26e61u);
    v_ld_u(c, 0xe83u);
    fp_op_p(c, 0x100064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102483u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0x24e62u);
    v_ld_u(c, 0x4e82u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x28e62u);
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0x28e60u);
L_1290bc8:;
    fp_cmp_p(c, 0xc09u);
    if (COND_LE(c)) { goto L_1290dec; }
    v_ld_u(c, 0xe80u);
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x24e62u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d4d03u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100c05u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101440u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x24e60u);
    v_ld_u(c, 0x4e82u);
    fp_op_p(c, 0x102442u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100902u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x28e64u);
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c82u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x28e62u);
    goto L_1290df4;
L_1290c1c:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf868ull;
    c->x[30] = 0x1290c2cull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x20e6bu);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x47508u);
    rt_blr(c, 8, 0x1290c40u);
    g_ldp64_d(c, 0x34c15u);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_1290f0c; }
    c->x[30] = 0x1290c50ull; f_19936d8(c);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8116u);
    g_stp64_d(c, 0x17e95u);
    if (c->x[20] == 0) { goto L_1291224; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1290c6cull; f_19936c8(c);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_1291228;
L_1290c74:;
    v_ld_u(c, 0x1ee60u);
    c->x[30] = 0x1290c7cull; f_12d461c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1290c90u);
    v_ld_u(c, 0x2c00u);
    fp_imm_d(c, 11, 0xbff0000000000000ull);
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1290ca0ull; f_12d461c(c);
    v_ld_u(c, 0x22e60u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1290cacull; f_12d461c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1290cc0ull; f_13eaec8(c);
    g_ld8_u(c, 0x30268u);
    c->x[24] = (uint64_t)(0x1cfb000ull);
    if ((uint32_t)c->x[8] == 0) { goto L_1290f24; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf887ull;
    c->x[30] = 0x1290cdcull; f_16aaf64(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x1290cf0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1290cfcu);
    v_ld_u(c, 0x38800u);
    v_ld_u(c, 0x1acb01u);
    fp_op_p(c, 0x40au | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1290d0cull; f_16aaf90(c);
    goto L_1290f28;
L_1290d10:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf878ull;
    c->x[30] = 0x1290d20ull; f_16aaf64(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1fe902u);
    v_ld_u(c, 0x20e6au);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    c->x[30] = 0x1290d3cull; f_11954e0(c);
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x934c20u);
    v_ld_u(c, 0x28e62u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x6d08u);
    rt_blr(c, 8, 0x1290d58u);
    v_ldp_p(c, 0x934c41u);
    fp_imm_d(c, 0, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100042u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x268u);
    v_stp_p(c, 0x934c41u);
    v_ld_u(c, 0x28e61u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x28e60u);
    g_ld64_u(c, 0x9108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1290d88u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1290da0; }
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ld_u(c, 0x26e60u);
    v_ld_u(c, 0xed01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26e60u);
L_1290da0:;
    g_ld8_u(c, 0x30668u);
    if ((uint32_t)c->x[8] == 0) { goto L_1290de4; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x30cd02u);
    g_mov64(c, 0x260u);
    v_ldp_p(c, 0x934c20u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x20e62u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x28e62u);
    fp_op_p(c, 0x100541u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1290dd0ull; f_1192f3c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1290de4; }
    c->x[8] = (uint64_t)(0x3fd3000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x333300000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x40000000ull);
    g_st64_u(c, 0x4e68u);
L_1290de4:;
    c->x[30] = 0x1290de8ull; f_16aaf90(c);
    goto L_129144c;
L_1290dec:;
    v_ld_u(c, 0x24e60u);
    v_ld_u(c, 0x28e62u);
L_1290df4:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2f6d03u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3b6d04u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x28e62u);
    v_stp_p(c, 0x934c20u);
    v_ld_u(c, 0x1a2a63u);
    fp_cmp_p(c, 0x403u);
    g_ld64_u(c, 0x6d08u);
    if (COND_LE(c)) { goto L_1290e30; }
    fp_dp1_p(c, 0x1061u);
L_1290e30:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1290e3cu);
    g_ld8_u(c, 0x30668u);
    if ((uint32_t)c->x[8] == 0) { goto L_1290ee4; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1290ee4; }
    v_ld_u(c, 0x24e60u);
    v_ld_u(c, 0x28e61u);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_1290e78; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1290e78ull; f_19938e8(c);
L_1290e78:;
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 1, 0x4024000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0xc008000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5008u);
    fp_cmp_p(c, 0x408u);
    if (COND_LE(c)) { goto L_1290ee4; }
    c->x[1] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 8));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8514u);
    g_ld64_u(c, 0x3e908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1290eb0u);
    fp_imm_s(c, 0, 0x3f800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1290ec4u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xe508u);
    g_ld64_u(c, 0x5cd29u);
    g_ld64_u(c, 0x121u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1290ee4u);
L_1290ee4:;
    g_ld8_u(c, 0x30268u);
    if ((uint32_t)c->x[8] == 0) { goto L_129144c; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_129144c; }
    c->x[1] = (uint32_t)(0x9u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1290f08ull; f_1192970(c);
    goto L_129144c;
L_1290f0c:;
    g_addi64(c, 0x3e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff5u);
    g_addi64(c, 0x8116u);
    goto L_1291228;
L_1290f24:;
    v_ld_u(c, 0x1acb0au);
L_1290f28:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf896ull;
    c->x[30] = 0x1290f38ull; f_16aaf64(c);
    g_ld8_u(c, 0x30268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1290f6c; }
    fp_op_p(c, 0x2940u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x232901u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x143u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x47d08u);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0xc2au | ((uint32_t)FOP_DIV << 15));
    rt_blr(c, 8, 0x1290f64u);
    fp_op_p(c, 0x14au | ((uint32_t)FOP_MUL << 15));
    goto L_1290f70;
L_1290f6c:;
    v_ld_u(c, 0x1a0a6au);
L_1290f70:;
    c->x[30] = 0x1290f74ull; f_16aaf90(c);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf8a3ull;
    c->x[30] = 0x1290f84ull; f_16aaf64(c);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    c->x[30] = 0x1290f98ull; f_11954e0(c);
    c->x[30] = 0x1290f9cull; f_16aaf90(c);
    g_ld8_u(c, 0x30268u);
    if ((uint32_t)c->x[8] == 0) { goto L_129102c; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf8b0ull;
    c->x[30] = 0x1290fb4ull; f_16aaf64(c);
    g_ld64_u(c, 0x2e74u);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x1ee60u);
    g_ld64_u(c, 0x1519u);
    c->x[30] = 0x1290fc8ull; f_12d461c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1290fdcu);
    v_ld_u(c, 0x2c00u);
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1290fe8ull; f_12d461c(c);
    v_ld_u(c, 0x22e60u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1290ff4ull; f_12d461c(c);
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_stp32_d(c, 0x17ed5u);
    rt_blr(c, 25, 0x1291008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1291014u);
    v_ld_u(c, 0x38800u);
    v_ld_u(c, 0x1acb01u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1291024ull; f_16aaf90(c);
    fp_dp1_p(c, 0x110au);
    goto L_1291034;
L_129102c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x394d0au);
L_1291034:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3f508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1291044u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1291100; }
    v_ld_u(c, 0x24e60u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x170908u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a6909u);
    fp_dp1_p(c, 0x5000u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x129106cull; f_12d469c(c);
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x24e60u);
    g_mov64(c, 0x276u);
    v_ld_s(c, 0x506ec0u);
    fp_dp1_p(c, 0x5000u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x129108cull; f_12d469c(c);
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0xec0u);
    g_st32_u(c, 0xf27fu);
    g_mov64(c, 0x278u);
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ld_u(c, 0x8d01u);
    v_ld_s(c, 0x4c6f00u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_12910bc; }
    c->x[8] = (uint64_t)(0ull | 0x3333333333333333ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffffull) | 0xbfc3000000000000ull);
    g_st64_u(c, 0x308u);
L_12910bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1b108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12910ccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1291108; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12910e0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_NE(c)) { goto L_1291108; }
    v_ld_u(c, 0xf00u);
    fp_cmp_p(c, 0xc00u);
    if (COND_PL(c)) { goto L_1291108; }
    g_st64_u(c, 0x31fu);
    goto L_1291108;
L_1291100:;
    g_addi64(c, 0x98278u);
    g_addi64(c, 0xa0276u);
L_1291108:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf43cull;
    c->x[30] = 0x1291118ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x24e60u);
    g_mov64(c, 0x260u);
    v_ld_u(c, 0xf01u);
    c->x[1] = (uint32_t)(0u | 0u);
    v_ld_u(c, 0xec2u);
    g_ld64_u(c, 0x6d08u);
    rt_blr(c, 8, 0x1291138u);
    c->x[30] = 0x129113cull; f_16aaf90(c);
    g_ld8_u(c, 0x30668u);
    if ((uint32_t)c->x[8] == 0) { goto L_1291168; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3f508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1291154u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1291168; }
    c->x[8] = (uint64_t)(0ull | 0x9999999999999999ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x999aull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffffull) | 0x3fc9000000000000ull);
    g_st64_u(c, 0x308u);
L_1291168:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf8bfull;
    c->x[30] = 0x1291178ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    c->x[20] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x38d08u);
    g_ld64_u(c, 0x5b294u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1291194u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12911e4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x39108u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12911acu);
    c->x[30] = 0x12911b0ull; f_12c974c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dad01u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d2d02u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xf01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100803u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c20u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xf00u);
    goto L_129141c;
L_12911e4:;
    v_ld_u(c, 0x1ee60u);
    c->x[30] = 0x12911ecull; f_12d461c(c);
    v_ld_u(c, 0x22e60u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12911f8ull; f_12d461c(c);
    g_stp32_d(c, 0x17ff4u);
    g_st32_u(c, 0xbe0u);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x7a008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1291380; }
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x1291218ull; f_15bec08(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e60u);
    goto L_1291384;
L_1291224:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_1291228:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1291230ull; f_117d6a4(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_1291240; }
    c->x[30] = 0x1291240ull; f_1993698(c);
L_1291240:;
    fp_fromint_s(c, 13, (uint32_t)c->x[21], 32, 0, 0);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1291250; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1291250ull; f_1993698(c);
L_1291250:;
    fp_imm_s(c, 12, 0x40400000u);
    g_addsub_is(c, 0x6abfu);
    fp_csel_s(c, COND_GT(c), 13, 12, 13);
    c->x[20] = (uint64_t)(0x1cfb000ull);
    fp_cmp_p(c, 0x40du);
    if (COND_LE(c)) { goto L_12912b0; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x25a900u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x47d08u);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x3400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3000u | ((uint32_t)FOP_DIV << 15));
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x14au | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x1291290u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x25c901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1a1u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3020u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x1fea81u);
    fp_op_p(c, 0x402u | ((uint32_t)FOP_ADD << 15));
    goto L_12912b4;
L_12912b0:;
    v_ld_u(c, 0x1fea82u);
L_12912b4:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    c->x[30] = 0x12912c4ull; f_11954e0(c);
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x934c20u);
    v_ld_u(c, 0x28e62u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x6d08u);
    rt_blr(c, 8, 0x12912e0u);
    fp_dp1_p(c, 0x1140u);
    v_ldp_p(c, 0x934c41u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_st_u(c, 0x24e61u);
    v_ld_u(c, 0x2f8d01u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x28e61u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x26e62u);
    v_st_u(c, 0x28e60u);
    g_ld64_u(c, 0x9108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129131cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1291334; }
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ld_u(c, 0x26e60u);
    v_ld_u(c, 0xed01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26e60u);
L_1291334:;
    g_ld8_u(c, 0x30668u);
    if ((uint32_t)c->x[8] == 0) { goto L_1291378; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x30cd02u);
    g_mov64(c, 0x260u);
    v_ldp_p(c, 0x934c20u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x20e62u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x28e62u);
    fp_op_p(c, 0x100561u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1291364ull; f_1192f3c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1291378; }
    c->x[8] = (uint64_t)(0x3fd3000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x333300000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x40000000ull);
    g_st64_u(c, 0x4e68u);
L_1291378:;
    c->x[30] = 0x129137cull; f_16aaf90(c);
    goto L_129144c;
L_1291380:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1291384:;
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x129138cull; f_12388a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12913a8; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x129139cull; f_12388c4(c);
    c->x[30] = 0x12913a0ull; f_124f73c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_12913ac;
L_12913a8:;
    c->x[21] = (uint32_t)(0u | 0u);
L_12913ac:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x31d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12913bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12913d8; }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x12913ccull; f_15974f8(c);
    g_addsub_is(c, 0x481fu);
    g_csel(c, 0x20ffe8u);
    goto L_12913dc;
L_12913d8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12913dc:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1291418; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1291418; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12913fcu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_129141c; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0xf00u);
    v_ld_u(c, 0x380d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xf00u);
    goto L_129141c;
L_1291418:;
    g_st64_u(c, 0x31fu);
L_129141c:;
    c->x[30] = 0x1291420ull; f_16aaf90(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0xf00u);
    v_ld_u(c, 0x3b6d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xf00u);
    v_ld_u(c, 0x24e60u);
    fp_op_p(c, 0x100141u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x24e61u);
    v_ld_u(c, 0xec0u);
    fp_op_p(c, 0x100140u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xec0u);
L_129144c:;
    v_ld_u(c, 0x18e62u);
    v_ldp_p(c, 0x734c20u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22e62u);
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    g_ld32_u(c, 0x31668u);
    g_st32_u(c, 0x31268u);
    c->x[30] = 0x1291478ull; f_12d41bc(c);
    fp_imm_s(c, 1, 0x40800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MIN << 15));
    v_ld_u(c, 0x18aa61u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1cc902u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x803u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc20u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x18ca61u);
    v_st_u(c, 0x18aa60u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x18ca60u);
    g_ld64_u(c, 0x23f9u);
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    v_ldp_p(c, 0x137d8du);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_12914d8(Cpu *c) {
    FN_ENTER(0x12914d8ull);
L_12914d8:;
    g_addi64(c, 0x1407ffu);
    v_stp_p(c, 0xa37dcfu);
    v_stp_p(c, 0xb37d8du);
    v_stp_p(c, 0xc37d4bu);
    v_stp_p(c, 0xd37d09u);
    g_stp64_d(c, 0x397f7cu);
    g_stp64_d(c, 0x3d7f3au);
    g_stp64_d(c, 0x417ef8u);
    g_stp64_d(c, 0x457eb6u);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x1291518u);
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x30149u);
    v_ldp_p(c, 0x130188u);
    g_ld64_u(c, 0x1a908u);
    v_ldp_p(c, 0x23016eu);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1291534u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12915e8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x903e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x129154cu);
    g_ld64_u(c, 0x4be0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x129155cu);
    c->x[8] = (uint32_t)(0xa800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1291574; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_12915b4;
L_1291574:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x803e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1291588u);
    g_ld64_u(c, 0x43e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1291598u);
    c->x[8] = (uint32_t)(0x8000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8u);
    g_addsub_rs(c, 0x1201fu);
    g_ld64_u(c, 0x47e0u);
    g_csel(c, 0x20fff4u);
    if (c->x[0] == 0) { goto L_12915b4; }
    c->x[30] = 0x12915b4ull; f_1993698(c);
L_12915b4:;
    g_ld64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_12915c8; }
    c->x[30] = 0x12915c0ull; f_1993698(c);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_12915cc; }
    goto L_12915e8;
L_12915c8:;
    if ((uint32_t)c->x[20] == 0) { goto L_12915e8; }
L_12915cc:;
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    fp_op_p(c, 0x10014au | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x94eu);
    if (COND_HI(c)) { goto L_12915e8; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d4d00u);
    fp_op_p(c, 0x10014eu | ((uint32_t)FOP_ADD << 15));
L_12915e8:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12915f0ull; f_12d461c(c);
    v_bin_p(c, 0x3b180u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12915fcull; f_12d461c(c);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1291608ull; f_12d461c(c);
    v_bin_p(c, 0x3b9c0u | ((uint32_t)VOP_ORR << 18));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1291614ull; f_12d461c(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1291620ull; f_12d461c(c);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x129162cull; f_12d461c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1569fu);
    if (COND_LE(c)) { goto L_1291644; }
    fp_imm_s(c, 15, 0u);
    v_bin_p(c, 0x3bde8u | ((uint32_t)VOP_ORR << 18));
    goto L_129180c;
L_1291644:;
    fp_op_p(c, 0x102580u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1029c1u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x5106u);
    v_stp_p(c, 0x537d0bu);
    fp_dp1_p(c, 0x5167u);
    c->x[26] = (uint32_t)(0xffffffffu);
    v_stp_p(c, 0x237d2cu);
    v_st_u(c, 0x18feau);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102161u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 8, 0u);
    v_bin_p(c, 0x3a10fu | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x5140u);
    fp_dp1_p(c, 0x502du);
    fp_dp1_p(c, 0x5124u);
    fp_dp1_p(c, 0x5185u);
    v_st_u(c, 0x1ebe0u);
    fp_dp1_p(c, 0x51c0u);
    v_st_u(c, 0x1cbe0u);
    v_st_u(c, 0x12feeu);
    g_stp32_d(c, 0xd7eb6u);
    g_stp32_d(c, 0x217ef8u);
    v_stp_p(c, 0x217c85u);
L_12916a4:;
    g_addsub_rs(c, 0x15edfu);
    if (COND_LE(c)) { goto L_12916b4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    goto L_1291800;
L_12916b4:;
    fp_fromint_s(c, 0, (uint32_t)c->x[20], 32, 0, 0);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    fp_fromint_s(c, 1, (uint32_t)c->x[9], 32, 0, 0);
    fp_dp1_p(c, 0x1002u);
    fp_cmp_p(c, 0x922u);
    fp_dp1_p(c, 0x1022u);
    fp_csel_s(c, COND_MI(c), 0, 4, 0);
    fp_cmp_p(c, 0x982u);
    fp_csel_s(c, COND_GT(c), 1, 5, 1);
    g_addsub_rs(c, 0x1671fu);
    if (COND_GT(c)) { goto L_1291800; }
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st32_u(c, 0x37e9u);
    v_st_u(c, 0x34be0u);
L_12916f0:;
    fp_fromint_s(c, 0, (uint32_t)c->x[27], 32, 0, 0);
    c->x[22] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    fp_fromint_s(c, 1, (uint32_t)c->x[22], 32, 0, 0);
    fp_dp1_p(c, 0x1002u);
    fp_cmp_p(c, 0x942u);
    v_ld_u(c, 0x1ebe2u);
    fp_csel_s(c, COND_MI(c), 0, 2, 0);
    fp_dp1_p(c, 0x1022u);
    fp_cmp_p(c, 0x9c2u);
    v_ld_u(c, 0x1cbe2u);
    v_ldp_p(c, 0x537d8eu);
    fp_csel_s(c, COND_GT(c), 1, 2, 1);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x34be1u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[24]);
    v_st_u(c, 0x36be0u);
L_1291734:;
    fp_fromint_s(c, 0, (uint32_t)c->x[28], 32, 0, 0);
    c->x[24] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    fp_fromint_s(c, 1, (uint32_t)c->x[24], 32, 0, 0);
    g_ld64_u(c, 0x2e75u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x517u);
    g_addi64(c, 0x703e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    v_bin_p(c, 0x398cbu | ((uint32_t)VOP_ORR << 18));
    fp_dp1_p(c, 0x1002u);
    fp_cmp_p(c, 0x982u);
    fp_dp1_p(c, 0x1022u);
    fp_csel_s(c, COND_MI(c), 0, 6, 0);
    fp_cmp_p(c, 0x9c2u);
    fp_csel_s(c, COND_GT(c), 1, 7, 1);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x36be1u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x340au | ((uint32_t)FOP_DIV << 15));
    v_bin_p(c, 0x39ce9u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1291790ull; f_13ea64c(c);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 23, 0x12917a4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[0], 16) & 0xffffu));
    fp_op_p(c, 0x141u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x5efu | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x140u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x108u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a527u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad66u | ((uint32_t)VOP_ORR << 18));
    g_addsub_rs(c, 0x1679fu);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[24]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1291734; }
    g_ldp32_d(c, 0x217ef8u);
    v_ld_u(c, 0x18feau);
    v_ld_u(c, 0x12feeu);
    g_addsub_rs(c, 0x15f7fu);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[22]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12916f0; }
    v_ldp_p(c, 0x237d2cu);
    g_ld32_u(c, 0x37e9u);
    v_ldp_p(c, 0x217c85u);
    g_ldp32_d(c, 0xd7eb6u);
L_1291800:;
    g_addsub_rs(c, 0x1569fu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12916a4; }
L_129180c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1ce900u);
    fp_op_p(c, 0x101u | ((uint32_t)FOP_MIN << 15));
    fp_op_p(c, 0x1e0u | ((uint32_t)FOP_MIN << 15));
    v_ldp_p(c, 0xa37dcfu);
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 1));
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[8] << 16));
    v_ldp_p(c, 0xd37d09u);
    v_ldp_p(c, 0xc37d4bu);
    v_ldp_p(c, 0xb37d8du);
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ldp64_d(c, 0x457eb6u);
    g_ldp64_d(c, 0x417ef8u);
    g_ldp64_d(c, 0x3d7f3au);
    g_ldp64_d(c, 0x397f7cu);
    g_addi64(c, 0x1403ffu);
    return;
}
void f_1291858(Cpu *c) {
    FN_ENTER(0x1291858ull);
L_1291858:;
    v_ld_u(c, 0x1fa800u);
    return;
}
void f_1291860(Cpu *c) {
    FN_ENTER(0x1291860ull);
L_1291860:;
    v_st_u(c, 0x1fa800u);
    return;
}
void f_1291868(Cpu *c) {
    FN_ENTER(0x1291868ull);
L_1291868:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x37114u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129189c; }
    c->x[30] = 0x129189cull; f_19936c8(c);
L_129189c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12918a8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12918b4; }
    c->x[30] = 0x12918b4ull; f_1993698(c);
L_12918b4:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12918c8(Cpu *c) {
    FN_ENTER(0x12918c8ull);
L_12918c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12918d0(Cpu *c) {
    FN_ENTER(0x12918d0ull);
L_12918d0:;
    g_addi64(c, 0xd07ffu);
    v_st_u(c, 0x18feau);
    v_stp_p(c, 0x6b7d09u);
    g_st64_u(c, 0x3ffbu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    fp_imm_s(c, 8, 0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cdf8ceull;
    c->x[30] = 0x1291910ull; f_16aaf64(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1291918ull; f_119289c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1291928u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1291ca4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x42108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1291944u);
    g_addsub_is(c, 0x2801u);
    if (COND_LT(c)) { goto L_1291988; }
    g_ld32_u(c, 0x2f268u);
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { goto L_129196c; }
    c->x[8] = (uint32_t)(0u | 0x1eu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(0x14u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    g_st32_u(c, 0x2f268u);
L_129196c:;
    g_addsub_is(c, 0x2908u);
    g_st32_u(c, 0x2f268u);
    if (COND_GT(c)) { goto L_1291988; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x42508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1291988u);
L_1291988:;
    c->x[26] = (uint64_t)(0x25ed000ull);
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[20] = (uint32_t)(0x48u);
    g_ld64_u(c, 0x1375au);
    g_ld64_u(c, 0x56d08u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1011bu);
L_12919a4:;
    g_ldst_x(c, 0x1be755u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x157fffu);
    c->x[30] = 0x12919b4ull; f_10c7c30(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_12919d0; }
    if ((uint32_t)c->x[0] != 0) { goto L_1291bf0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12919c8ull; f_10c7c38(c);
    g_ld64_u(c, 0x16268u);
    goto L_12919dc;
L_12919d0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12919d8ull; f_10c7c38(c);
    g_ld64_u(c, 0x16a68u);
L_12919dc:;
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[0] << 4));
    g_ldp64_d(c, 0x122d7u);
    if (c->x[22] == 0) { goto L_12919f0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12919f0ull; f_19936c8(c);
L_12919f0:;
    g_ld64_u(c, 0x2fe0u);
    g_stp64_d(c, 0x157ed7u);
    if (c->x[0] == 0) { goto L_1291a00; }
    c->x[30] = 0x1291a00ull; f_1993698(c);
L_1291a00:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x44d09u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x1291a18u);
    g_addi64(c, 0x403e0u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x1291a24ull; f_1226f88(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1291be4; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1291a30ull; f_1756bec(c);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x1be8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1291a48; }
    c->x[30] = 0x1291a48ull; f_19936d8(c);
L_1291a48:;
    g_st64_u(c, 0x1fe0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1291a54ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1291a60ull; f_1191574(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x117c08u);
    g_stp64_d(c, 0x57c08u);
    if (c->x[0] == 0) { goto L_1291a74; }
    c->x[30] = 0x1291a74ull; f_19936c8(c);
L_1291a74:;
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1291a88ull; f_1362298(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1291a90ull; f_19935a8(c);
    g_ld64_u(c, 0x12e8u);
    g_mov64(c, 0x18u);
    g_stp64_d(c, 0x163fbu);
    g_stp64_d(c, 0x562ffu);
    if (c->x[8] == 0) { goto L_1291ab0; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1291ad8; }
L_1291ab0:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x1291ab8ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1291ac0ull; f_19936e8(c);
    g_ld64_u(c, 0x12e0u);
    g_stp64_d(c, 0x75f17u);
    if (c->x[0] == 0) { goto L_1291ad0; }
    c->x[30] = 0x1291ad0ull; f_19936f8(c);
L_1291ad0:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x1291ad8ull; f_1993698(c);
L_1291ad8:;
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x97f17u);
    c->x[30] = 0x1291aecull; f_16a8c40(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1291af8; }
    c->x[30] = 0x1291af8ull; f_1993698(c);
L_1291af8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1291b04; }
    c->x[30] = 0x1291b04ull; f_1993698(c);
L_1291b04:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1291b10; }
    c->x[30] = 0x1291b10ull; f_1993698(c);
L_1291b10:;
    g_ld64_u(c, 0x2be0u);
    if (c->x[0] == 0) { goto L_1291b38; }
    g_ld64_u(c, 0x14676u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2117u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1291b2cull; f_122a9a0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x1291b38u);
L_1291b38:;
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_1291b60; }
    g_ld64_u(c, 0x14676u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2517u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1291b54ull; f_122a9a0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x1291b60u);
L_1291b60:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1291b68ull; f_10c7c30(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_1291b84; }
    if ((uint32_t)c->x[0] != 0) { goto L_1291be4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1291b7cull; f_10c7c38(c);
    g_ld64_u(c, 0x16276u);
    goto L_1291b90;
L_1291b84:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1291b8cull; f_10c7c38(c);
    g_ld64_u(c, 0x16a76u);
L_1291b90:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[23] = (uint64_t)(c->x[22] + ((uint64_t)(uint32_t)c->x[0] << 4));
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_1291bb0; }
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x1291ba8ull; f_1226de4(c);
    g_ldp64_d(c, 0x17d09u);
    goto L_1291bbc;
L_1291bb0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17fffu);
L_1291bbc:;
    g_stp64_d(c, 0x17fffu);
    g_st64_u(c, 0x2e9u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[21] << 4));
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x528u);
    if (c->x[0] == 0) { goto L_1291bd8; }
    c->x[30] = 0x1291bd8ull; f_1993698(c);
L_1291bd8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1291be4; }
    c->x[30] = 0x1291be4ull; f_1993698(c);
L_1291be4:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1291bf0; }
    c->x[30] = 0x1291bf0ull; f_1993698(c);
L_1291bf0:;
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_1291bfc; }
    c->x[30] = 0x1291bfcull; f_1993698(c);
L_1291bfc:;
    g_addi64(c, 0x8339u);
    g_addsub_is(c, 0x60f3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12919a4; }
    g_lds_u(c, 0x1813268u);
    c->x[9] = (uint32_t)(0x66660000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6667u);
    c->x[9] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[9], 35) & 0x1fffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    if ((uint32_t)c->x[8] != 0) { goto L_1291c58; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf8e1ull;
    c->x[30] = 0x1291c40ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x41508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1291c50u);
    c->x[30] = 0x1291c54ull; f_11346ac(c);
    c->x[30] = 0x1291c58ull; f_16aaf90(c);
L_1291c58:;
    g_ld8_u(c, 0x84268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1291ca4; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x38d08u);
    g_ld64_u(c, 0x5ad29u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1291c7cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1291c8cull; f_11970b0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] ^ (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1291ca4; }
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1291ca4ull; f_1192970(c);
L_1291ca4:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdf8ffull;
    c->x[30] = 0x1291cb4ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x49108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1291cc4u);
    c->x[30] = 0x1291cc8ull; f_16aaf90(c);
    v_ld_u(c, 0x18e62u);
    v_ldp_p(c, 0x734c20u);
    fp_op_p(c, 0x100829u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22e61u);
    fp_op_p(c, 0x10002au | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102520u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102941u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    g_ld32_u(c, 0x36a68u);
    g_st32_u(c, 0x36668u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x25e902u);
    fp_dp1_p(c, 0x5001u);
    v_ld_u(c, 0x198a60u);
    fp_cmp_p(c, 0x41u);
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    if (COND_LE(c)) { goto L_1291d58; }
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_1291d20; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1291d20ull; f_1993768(c);
L_1291d20:;
    fp_imm_s(c, 1, 0x40400000u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1291d34ull; f_19938f8(c);
    g_ld64_r(c, 8, 0x25ebcc0u);
    fp_dp1_p(c, 0x5000u);
    fp_imm_s(c, 2, 0x3f800000u);
    v_ld_u(c, 0x901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x19a901u);
    fp_op_p(c, 0x460u | ((uint32_t)FOP_ADD << 15));
L_1291d58:;
    v_ld_u(c, 0x184a61u);
    fp_cmp_p(c, 0x401u);
    if (COND_LE(c)) { goto L_1291d68; }
    v_ld_u(c, 0x54a60u);
L_1291d68:;
    g_ld8_u(c, 0x30268u);
    fp_imm_s(c, 1, 0u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_csel_s(c, COND_EQ(c), 1, 1, 2);
    v_ld_u(c, 0x1b4a62u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x172903u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x1b4a61u);
    g_ld64_u(c, 0x48d08u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1291da8u);
    v_ld_u(c, 0x54a64u);
    v_ld_u(c, 0x58a63u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x176901u);
    fp_op_p(c, 0xc82u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x22u);
    if (COND_PL(c)) { goto L_1291de0; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c902u);
L_1291dcc:;
    fp_op_p(c, 0x863u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc85u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x25u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1291dcc; }
    v_st_u(c, 0x58a63u);
L_1291de0:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0xc85u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x17e902u);
    fp_cmp_p(c, 0x45u);
    if (COND_LT(c)) { goto L_1291e10; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x180905u);
L_1291dfc:;
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc86u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x46u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1291dfc; }
    v_st_u(c, 0x58a63u);
L_1291e10:;
    v_ld_u(c, 0x198a64u);
    v_ld_u(c, 0x19aa63u);
    fp_op_p(c, 0xc85u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x25u);
    if (COND_PL(c)) { goto L_1291e40; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c905u);
L_1291e2c:;
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc86u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x26u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1291e2c; }
    v_st_u(c, 0x19aa63u);
L_1291e40:;
    fp_op_p(c, 0xc85u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x45u);
    if (COND_LT(c)) { goto L_1291e68; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x180905u);
L_1291e54:;
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc86u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x46u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1291e54; }
    v_st_u(c, 0x19aa63u);
L_1291e68:;
    v_ld_u(c, 0x56a64u);
    v_ld_u(c, 0x5aa63u);
    fp_op_p(c, 0xc85u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x25u);
    if (COND_PL(c)) { goto L_1291e98; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c905u);
L_1291e84:;
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc86u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x26u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1291e84; }
    v_st_u(c, 0x5aa63u);
L_1291e98:;
    fp_op_p(c, 0xc85u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x45u);
    if (COND_LT(c)) { goto L_1291ec0; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x180905u);
L_1291eac:;
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc86u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x46u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1291eac; }
    v_st_u(c, 0x5aa63u);
L_1291ec0:;
    v_ld_u(c, 0x19ca64u);
    v_ld_u(c, 0x19ea63u);
    fp_op_p(c, 0xc85u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x25u);
    if (COND_PL(c)) { goto L_1291ef0; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c905u);
L_1291edc:;
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc86u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x26u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1291edc; }
    v_st_u(c, 0x19ea63u);
L_1291ef0:;
    fp_op_p(c, 0xc81u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x41u);
    if (COND_LT(c)) { goto L_1291f18; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x180901u);
L_1291f04:;
    fp_op_p(c, 0x463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc85u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x45u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1291f04; }
    v_st_u(c, 0x19ea63u);
L_1291f18:;
    v_ld_u(c, 0x1b6a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x268u);
    v_st_u(c, 0x1b6a60u);
    g_ld64_u(c, 0x4f908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1291f34u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1291f44; }
    g_ld32_u(c, 0x41668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_1291f48;
L_1291f44:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1291f48:;
    g_st32_u(c, 0x41668u);
    c->x[30] = 0x1291f50ull; f_16aaf90(c);
    v_ldp_p(c, 0x6b7d09u);
    v_ld_u(c, 0x18feau);
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x3ffbu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_1291f78(Cpu *c) {
    FN_ENTER(0x1291f78ull);
L_1291f78:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x198a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1291f9cull; f_12d47e4(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x172901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x198a61u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x54a61u);
    v_st_u(c, 0x198a60u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1291fc0ull; f_12d47e4(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1ca901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1c8902u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c904u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MAX << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MIN << 15));
    v_ld_u(c, 0x54a62u);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x423u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1021u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x260904u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x441u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x83u);
    fp_csel_s(c, COND_GT(c), 1, 1, 2);
    v_ld_u(c, 0x1e4902u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_st_u(c, 0x198a61u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    fp_cmp_p(c, 0x40u);
    v_ld_u(c, 0x19a902u);
    fp_ccmp_s(c, COND_LT(c), 0, 2, 0x80000000u);
    fp_dp1_p(c, 0x900u);
    fp_csel_s(c, COND_MI(c), 0, 0, 8);
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_1292038(Cpu *c) {
    FN_ENTER(0x1292038ull);
L_1292038:;
    g_addi64(c, 0x607ffu);
    v_stp_p(c, 0x137d4bu);
    g_st64_u(c, 0x1bf5u);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x3fa68u);
    g_addsub_is(c, 0x2908u);
    if (COND_LT(c)) { goto L_1292068; }
    g_st32_u(c, 0x3fa68u);
L_1292068:;
    g_ld32_u(c, 0x39268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1292088; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2fd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1292084u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12920c4; }
L_1292088:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4b508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1292098u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12922c4; }
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ldp_p(c, 0x934c20u);
    v_ld_u(c, 0x10d02u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    v_stp_p(c, 0x934c20u);
    v_ld_u(c, 0x28e60u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x28e60u);
    goto L_12922c4;
L_12920c4:;
    v_ld_u(c, 0x1c8a63u);
    sl_gen(c, LOP_SHLLI, 2, 2, 3, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    v_ld_u(c, 0xe6e60u);
    v_ldp_p(c, 0x7b4c41u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_scalar_fromint_d(c, 0, 0, 3, 3);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100028u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xe8e60u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x10004au | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e60u);
    v_ld_u(c, 0xeae61u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x54a61u);
    v_ld_u(c, 0xece60u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x129211cull; f_12d4830(c);
    v_ld_u(c, 0x56a61u);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xeee60u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1292134ull; f_12d4830(c);
    g_ld32_u(c, 0x39268u);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x39268u);
    fp_op_p(c, 0x100562u | ((uint32_t)FOP_DIV << 15));
    v_ldp_p(c, 0x1514c83u);
    fp_dp1_p(c, 0x5042u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x80u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x862u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x268u);
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    v_stp_p(c, 0x1514c02u);
    g_ld64_u(c, 0x4d08u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1292180u);
    v_ldp_p(c, 0x1514c20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129218cull; f_1192774(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d4d0bu);
    g_ld64_u(c, 0x5e60u);
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12921a8ull; f_1001ab4(c);
    g_mov64(c, 0x14u);
    v_ld_u(c, 0x2e80u);
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x8e80u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e75u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12921d0; }
    c->x[30] = 0x12921d0ull; f_19936d8(c);
L_12921d0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12921ecull; f_123cf58(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12921fc; }
    c->x[30] = 0x12921fcull; f_1993698(c);
L_12921fc:;
    g_ldp64_d(c, 0x15148u);
    g_addsub_rs(c, 0x1a149u);
    if (COND_EQ(c)) { goto L_12922c4; }
    g_ld64_u(c, 0x5e6bu);
    v_ld_u(c, 0x2d60u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_addsub_rs(c, 0x1a91fu);
    if (COND_EQ(c)) { goto L_12922a4; }
    g_addi64(c, 0x8529u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 3) & 0x1fffffffffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[9] = (uint64_t)(c->x[9] & 0x1ull);
    if (c->x[10] == 0) { goto L_129227c; }
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[10]);
    c->x[11] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x36ad62u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_1292244:;
    g_ldp64_d(c, 0x4a18bu);
    v_ld_u(c, 0x8d63u);
    fp_op_p(c, 0x100064u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x844u);
    fp_ccmp_d(c, COND_MI(c), 3, 1, 0x40000000u);
    fp_csel_d(c, COND_GT(c), 1, 3, 1);
    v_ld_u(c, 0x8d83u);
    fp_op_p(c, 0x100064u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x844u);
    fp_ccmp_d(c, COND_MI(c), 3, 1, 0x40000000u);
    fp_csel_d(c, COND_GT(c), 1, 3, 1);
    g_addi64(c, 0x214au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1292244; }
    goto L_1292280;
L_129227c:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_1292280:;
    if (c->x[9] == 0) { goto L_12922a4; }
    g_ld64_u(c, 0x108u);
    v_ld_u(c, 0x8d02u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x36ad04u);
    fp_op_p(c, 0x100043u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x883u);
    fp_ccmp_d(c, COND_MI(c), 2, 1, 0x40000000u);
    fp_csel_d(c, COND_GT(c), 1, 2, 1);
L_12922a4:;
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100141u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x12922c4u);
L_12922c4:;
    v_ld_u(c, 0x24e60u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_dp1_p(c, 0x4401u);
    v_ld_u(c, 0x352d00u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { goto L_12922e0; }
    g_st64_u(c, 0x4a7fu);
L_12922e0:;
    v_ld_u(c, 0x26e61u);
    fp_dp1_p(c, 0x4421u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { goto L_12922f4; }
    g_st64_u(c, 0x4e7fu);
L_12922f4:;
    v_ld_u(c, 0x28e61u);
    fp_dp1_p(c, 0x4421u);
    fp_cmp_p(c, 0x801u);
    if (COND_PL(c)) { goto L_1292308; }
    g_st64_u(c, 0x527fu);
L_1292308:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x45d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1292318u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1292330; }
    g_addi64(c, 0x384268u);
    g_st8_u(c, 0xe027fu);
    g_st64_u(c, 0x11fu);
    g_st32_u(c, 0x38e7fu);
    goto L_12923a0;
L_1292330:;
    c->x[0] = (uint32_t)(0x19u);
    c->x[30] = 0x1292338ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4b508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1292348u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1292370; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf906ull;
    c->x[30] = 0x129235cull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x49508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129236cu);
    c->x[30] = 0x1292370ull; f_16aaf90(c);
L_1292370:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1292378ull; f_170f49c(c);
    g_ld8_u(c, 0xe0268u);
    if ((uint32_t)c->x[8] == 0) { goto L_12923a0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xad08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1292390u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12923a8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x46d08u);
    goto L_12923bc;
L_12923a0:;
    g_st32_u(c, 0x3fa7fu);
    goto L_12923c4;
L_12923a8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12923b0ull; f_1192ddc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1292478; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x47108u);
L_12923bc:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12923c4u);
L_12923c4:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1c4a60u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1ea903u);
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1c6a62u);
    v_st_u(c, 0x1c4a60u);
    v_ld_u(c, 0x174920u);
    v_ld_u(c, 0x1c2a61u);
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x1c2a61u);
    fp_op_p(c, 0x40u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x1c6a60u);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf913ull;
    c->x[30] = 0x1292408ull; f_16aaf64(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1292410ull; f_12924a4(c);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x1c2a60u);
    g_mov64(c, 0x260u);
    v_ld_u(c, 0x1c4a61u);
    g_ld64_u(c, 0x47908u);
    rt_blr(c, 8, 0x1292428u);
    c->x[30] = 0x129242cull; f_16aaf90(c);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_129245c; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf91aull;
    c->x[30] = 0x1292448ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x49908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1292458u);
    c->x[30] = 0x129245cull; f_16aaf90(c);
L_129245c:;
    v_ldp_p(c, 0x237d09u);
    g_ld64_u(c, 0x1bf5u);
    v_ldp_p(c, 0x137d4bu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
L_1292478:;
    g_ld8_u(c, 0x30268u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_12923c4; }
    g_ld32_u(c, 0x3fa68u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12923c4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x46908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1292498u);
    c->x[8] = (uint32_t)(0xau);
    g_st32_u(c, 0x3fa68u);
    __asm__ volatile("" ::: "memory"); goto L_12923c4;
}
void f_12924a4(Cpu *c) {
    FN_ENTER(0x12924a4ull);
L_12924a4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[1] = (uint32_t)(0x9u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12924c4ull; f_11970b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12924e4; }
    g_ld8_u(c, 0x30268u);
    if ((uint32_t)c->x[8] != 0) { goto L_12924e4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12924e0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1292518; }
L_12924e4:;
    c->x[20] = (uint32_t)(0u | 0u);
L_12924e8:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1292504; }
    c->x[1] = (uint32_t)(0x9u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1292504ull; f_1192970(c);
L_1292504:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_1292518:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x44d09u);
    g_ld64_r(c, 8, 0x25ea750u);
    g_ld64_u(c, 0x101u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1292538u);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_1292558; }
    c->x[30] = 0x1292544ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ebc28u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_129256c; }
L_1292558:;
    c->x[20] = (uint32_t)(0u | 0u);
L_129255c:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_12924e8; }
    c->x[30] = 0x1292568ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_12924e8;
L_129256c:;
    g_ldp64_d(c, 0x97c08u);
    g_stp64_d(c, 0x57c08u);
    if (c->x[0] == 0) { goto L_129257c; }
    c->x[30] = 0x129257cull; f_19936c8(c);
L_129257c:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1292584ull; f_10b6fbc(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12925a0; }
    c->x[30] = 0x1292594ull; f_1993698(c);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_12925a4; }
    c->x[20] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_129255c;
L_12925a0:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_12925f4; }
L_12925a4:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1292674; }
    g_ld32_u(c, 0x41668u);
    c->x[9] = (uint32_t)(0x66660000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6667u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[9], 35) & 0x1fffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    if ((uint32_t)c->x[8] != 0) { goto L_1292674; }
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0x34c16u);
    if (c->x[0] == 0) { goto L_12925fc; }
    c->x[30] = 0x12925ecull; f_19936d8(c);
    g_mov64(c, 0x14u);
    goto L_1292600;
L_12925f4:;
    c->x[20] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_129255c;
L_12925fc:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1292600:;
    if (c->x[22] == 0) { goto L_1292640; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x33442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1292620ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1292640; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8116u);
    g_stp64_d(c, 0x17e80u);
    if (c->x[20] == 0) { goto L_129264c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129263cull; f_19936c8(c);
    goto L_129264c;
L_1292640:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8116u);
    g_stp64_d(c, 0x17fffu);
L_129264c:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129265cull; f_1226a18(c);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_1292668; }
    c->x[30] = 0x1292668ull; f_1993698(c);
L_1292668:;
    if (c->x[20] == 0) { goto L_1292674; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292674ull; f_1993698(c);
L_1292674:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_129255c;
}
void f_129267c(Cpu *c) {
    FN_ENTER(0x129267cull);
L_129267c:;
    return;
}
void f_1292680(Cpu *c) {
    FN_ENTER(0x1292680ull);
L_1292680:;
    g_ld64_u(c, 0x0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xf101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1292690(Cpu *c) {
    FN_ENTER(0x1292690ull);
L_1292690:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[22] = 0x2622310ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x82c0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12926f8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x12926c4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_12926f8; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x12926d0ull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25ebc90u);
    g_ld64_r(c, 10, 0x25f1ae0u);
    g_mov64(c, 0x2c8u);
    g_addi64(c, 0x10129u);
    g_ldst_s(c, 0x84d00u);
    g_stp64_d(c, 0x10149u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x12926f8ull; f_19937b8(c);
L_12926f8:;
    g_addi64(c, 0x102c0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1292728; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x1292708u); }
    if ((uint32_t)c->x[0] == 0) { goto L_1292728; }
    g_ld64_r(c, 8, 0x25ebbf0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2c9u);
    g_addi64(c, 0x102c0u);
    g_stp64_d(c, 0xb5928u);
    c->x[30] = 0x1292728ull; f_19937b8(c);
L_1292728:;
    g_addi64(c, 0x202c0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12927cc; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x1292738u); }
    if ((uint32_t)c->x[0] == 0) { goto L_12927cc; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1292744ull; f_19935a8(c);
    g_ld64_r(c, 11, 0x25ebbf8u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x295u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0xa9fu);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_st64_u(c, 0x28bu);
    g_ldst_s(c, 0x10cebfu);
    g_stp64_d(c, 0x753ffu);
    goto L_1292788;
L_129277c:;
    g_ldp64_d(c, 0x75148u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
L_1292788:;
    c->x[9] = (uint64_t)(c->x[22] + (c->x[9] << 3));
    g_addi64(c, 0x28121u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_EQ(c)) { goto L_12927b0; }
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xe88u);
    goto L_12927b8;
L_12927b0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12927b8ull; f_105b4b4(c);
L_12927b8:;
    g_addsub_is(c, 0x2affu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_129277c; }
    g_addi64(c, 0x202c0u);
    g_st64_u(c, 0xed4u);
    c->x[30] = 0x12927ccull; f_19937b8(c);
L_12927cc:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e74u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12927e4; }
    c->x[30] = 0x12927e4ull; f_19936d8(c);
L_12927e4:;
    g_st64_u(c, 0xfe0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12927f8u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x318d00u);
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x129280cull; f_1000f50(c);
    g_ld64_u(c, 0xec3u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1292824ull; f_1242dc4(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1292834; }
    c->x[30] = 0x1292834ull; f_1993698(c);
L_1292834:;
    if (c->x[20] == 0) { goto L_12928a4; }
    g_ldp64_d(c, 0x152f6u);
    goto L_1292844;
L_1292840:;
    g_addi64(c, 0x102d6u);
L_1292844:;
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_12928a4; }
    g_ldp64_d(c, 0x15a95u);
    if (c->x[20] == 0) { goto L_129285c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129285cull; f_19936c8(c);
L_129285c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd918u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1292878; }
    c->x[30] = 0x1292878ull; f_19936d8(c);
L_1292878:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x1292888u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1292894; }
    c->x[30] = 0x1292894ull; f_1993698(c);
L_1292894:;
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_1292840; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12928a0ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_1292840;
L_12928a4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12928bc(Cpu *c) {
    FN_ENTER(0x12928bcull);
L_12928bc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd914u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_12928ec; }
    c->x[30] = 0x12928ecull; f_19936d8(c);
L_12928ec:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12928fcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1292908; }
    c->x[30] = 0x1292908ull; f_1993698(c);
L_1292908:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1292918(Cpu *c) {
    FN_ENTER(0x1292918ull);
L_1292918:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x203e8u);
    rt_blr(c, 9, 0x129293cu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1292944ull; f_1198648(c);
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_12929ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1292960u);
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0xbe9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_12929a0; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_12929a8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129298cu);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x20fff4u);
    goto L_12929ac;
L_12929a0:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_12929ac;
L_12929a8:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_12929ac:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12929b8; }
    c->x[30] = 0x12929b8ull; f_1993698(c);
L_12929b8:;
    if ((uint32_t)c->x[20] == 0) { goto L_12929ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x46114u);
    g_ldp64_d(c, 0x97c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_12929d4; }
    c->x[30] = 0x12929d4ull; f_19936c8(c);
L_12929d4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12929e0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12929ec; }
    c->x[30] = 0x12929ecull; f_1993698(c);
L_12929ec:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12929f8; }
    c->x[30] = 0x12929f8ull; f_1993698(c);
L_12929f8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1292a08(Cpu *c) {
    FN_ENTER(0x1292a08ull);
L_1292a08:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1292a1cull; f_11980ac(c);
    g_ld32_u(c, 0x36a68u);
    g_st32_u(c, 0x36a7fu);
    g_st32_u(c, 0x36668u);
    g_st32_u(c, 0xf27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1292a38(Cpu *c) {
    FN_ENTER(0x1292a38ull);
L_1292a38:;
    v_st_u(c, 0xe6c00u);
    fp_dp1_p(c, 0x1060u);
    v_st_u(c, 0xecc00u);
    fp_dp1_p(c, 0x1080u);
    v_st_u(c, 0xe8c01u);
    v_st_u(c, 0xeac02u);
    v_st_u(c, 0xeec00u);
    g_st32_u(c, 0x39001u);
    return;
}
void f_1292a5c(Cpu *c) {
    FN_ENTER(0x1292a5cull);
L_1292a5c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0xe0008u);
    return;
}
void f_1292a68(Cpu *c) {
    FN_ENTER(0x1292a68ull);
L_1292a68:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x36d08u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] != 0) { goto L_1292d7c; }
    g_ld64_u(c, 0x2e80u);
    g_ld8_u(c, 0x7a008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1292d7c; }
    c->x[22] = (uint32_t)(0x8000000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x3u);
    c->x[30] = 0x1292aa8ull; f_1756bec(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1292abcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x7u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_1292b9c; }
    g_ld64_u(c, 0x2b6u);
    g_ldst_s(c, 0x1d00fb6u);
    g_ld64_u(c, 0x6a0u);
    g_ldst_s(c, 0x1d80fa0u);
    if (c->x[0] == 0) { goto L_1292ae4; }
    c->x[30] = 0x1292ae0ull; f_19936c8(c);
    g_ld64_u(c, 0x2b6u);
L_1292ae4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1292aecull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1292af8ull; f_1191574(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292b04ull; f_1191574(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1292b14ull; f_13bb598(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1292b1cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1ae8u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x552bfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x12a8u);
    if (c->x[8] == 0) { goto L_1292b48; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1292b70; }
L_1292b48:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292b50ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292b58ull; f_19936e8(c);
    g_ld64_u(c, 0x12a0u);
    g_stp64_d(c, 0x75695u);
    if (c->x[0] == 0) { goto L_1292b68; }
    c->x[30] = 0x1292b68ull; f_19936f8(c);
L_1292b68:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292b70ull; f_1993698(c);
L_1292b70:;
    g_addi64(c, 0x307a1u);
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x117e95u);
    c->x[30] = 0x1292b84ull; f_16a8c40(c);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1292b90; }
    c->x[30] = 0x1292b90ull; f_1993698(c);
L_1292b90:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] != 0) { goto L_1292d78; }
    goto L_1292d7c;
L_1292b9c:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1292bacu);
    c->x[8] = (uint32_t)(0x8a040000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1292c90; }
    g_ld64_u(c, 0x2b6u);
    g_st64_u(c, 0x1bf6u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1292bd8; }
    c->x[30] = 0x1292bd4ull; f_19936c8(c);
    g_ld64_u(c, 0x2b6u);
L_1292bd8:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1292be0ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1292becull; f_1191574(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292bf8ull; f_1191574(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1292c08ull; f_13bb598(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1292c10ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1ae8u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x552bfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x12a8u);
    if (c->x[8] == 0) { goto L_1292c3c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1292c64; }
L_1292c3c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292c44ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292c4cull; f_19936e8(c);
    g_ld64_u(c, 0x12a0u);
    g_stp64_d(c, 0x75695u);
    if (c->x[0] == 0) { goto L_1292c5c; }
    c->x[30] = 0x1292c5cull; f_19936f8(c);
L_1292c5c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292c64ull; f_1993698(c);
L_1292c64:;
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x97e95u);
    c->x[30] = 0x1292c78ull; f_16a8c40(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1292c84; }
    c->x[30] = 0x1292c84ull; f_1993698(c);
L_1292c84:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] != 0) { goto L_1292d78; }
    goto L_1292d7c;
L_1292c90:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1292ca0u);
    g_addsub_rs(c, 0x1581fu);
    if (COND_NE(c)) { goto L_1292d7c; }
    g_ld64_u(c, 0x2b6u);
    g_st64_u(c, 0xbf6u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1292cc4; }
    c->x[30] = 0x1292cc0ull; f_19936c8(c);
    g_ld64_u(c, 0x2b6u);
L_1292cc4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1292cccull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1292cd8ull; f_1191574(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292ce4ull; f_1191574(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1292cf4ull; f_13bb598(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1292cfcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1ae8u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x552bfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x12a8u);
    if (c->x[8] == 0) { goto L_1292d28; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1292d50; }
L_1292d28:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292d30ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292d38ull; f_19936e8(c);
    g_ld64_u(c, 0x12a0u);
    g_stp64_d(c, 0x75695u);
    if (c->x[0] == 0) { goto L_1292d48; }
    c->x[30] = 0x1292d48ull; f_19936f8(c);
L_1292d48:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1292d50ull; f_1993698(c);
L_1292d50:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17e95u);
    c->x[30] = 0x1292d64ull; f_16a8c40(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1292d70; }
    c->x[30] = 0x1292d70ull; f_1993698(c);
L_1292d70:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1292d7c; }
L_1292d78:;
    c->x[30] = 0x1292d7cull; f_1993698(c);
L_1292d7c:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1292d90(Cpu *c) {
    FN_ENTER(0x1292d90ull);
L_1292d90:;
    v_stp_p(c, 0x3c3fd09u);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2a908u);
    v_ldp_p(c, 0x7b5128u);
    g_ld64_u(c, 0x2e95u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x1292dc0u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e82u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1292dd4ull; f_13fbe74(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    v_ldp_p(c, 0x7b0128u);
    g_ld64_u(c, 0x2a908u);
    rt_blr(c, 8, 0x1292decu);
    fp_dp1_p(c, 0x1000u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x22d02u);
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1292e04ull; f_13fbe74(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1292e14ull; f_123bb24(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1292e30; }
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_1292e28; }
    c->x[30] = 0x1292e28ull; f_1993698(c);
L_1292e28:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1292e30ull; f_19935d8(c);
L_1292e30:;
    g_addsub_is(c, 0xe7fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_csel(c, 0x20ffe0u);
    v_ldp_p(c, 0x42fd09u);
    return;
}
void f_1292e4c(Cpu *c) {
    FN_ENTER(0x1292e4cull);
L_1292e4c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe901u);
    fp_imm_s(c, 0, 0x3f800000u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1292e5c(Cpu *c) {
    FN_ENTER(0x1292e5cull);
L_1292e5c:;
    v_ld_u(c, 0x56802u);
    v_ld_u(c, 0x19c801u);
    fp_imm_s(c, 3, 0x3f800000u);
    fp_cmp_p(c, 0x60u);
    if (COND_NE(c)) { goto L_1292e78; }
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    TAIL_CALL(f_1195d80(c));
L_1292e78:;
    v_ld_u(c, 0x5a803u);
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x862u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x19e803u);
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x25u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x1461u | ((uint32_t)FOP_ADD << 15));
    TAIL_CALL(f_1195d80(c));
}
void f_1292ea0(Cpu *c) {
    FN_ENTER(0x1292ea0ull);
L_1292ea0:;
    v_ld_u(c, 0x184801u);
    v_ld_u(c, 0x182802u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 3, 0x3f800000u);
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x401u);
    fp_csel_s(c, COND_MI(c), 1, 3, 1);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_1292ec8(Cpu *c) {
    FN_ENTER(0x1292ec8ull);
L_1292ec8:;
    v_ldp_p(c, 0x7b0023u);
    v_ld_u(c, 0x22c02u);
    fp_imm_s(c, 4, 0x3f800000u);
    fp_cmp_p(c, 0x80u);
    if (COND_NE(c)) { goto L_1292ee4; }
    v_bin_p(c, 0x38c60u | ((uint32_t)VOP_ORR << 18));
    TAIL_CALL(f_13fbe74(c));
L_1292ee4:;
    v_ldp_p(c, 0x6300a4u);
    fp_op_p(c, 0x101421u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1006u);
    fp_op_p(c, 0x1004c1u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100cc0u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1cc03u);
    fp_op_p(c, 0x1004a1u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1008c2u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100080u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    TAIL_CALL(f_13fbe74(c));
}
void f_1292f18(Cpu *c) {
    FN_ENTER(0x1292f18ull);
L_1292f18:;
    g_ld64_u(c, 0x2c08u);
    g_ld8_u(c, 0x7a108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1292f2c(Cpu *c) {
    FN_ENTER(0x1292f2cull);
L_1292f2c:;
    g_ld8_u(c, 0x36c08u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1292f3c(Cpu *c) {
    FN_ENTER(0x1292f3cull);
L_1292f3c:;
    g_ld8_u(c, 0x36c08u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1292f4c(Cpu *c) {
    FN_ENTER(0x1292f4cull);
L_1292f4c:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x1292f68ull; f_132e508(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x55529u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1292f88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x1292f94u);
    fp_cmp_p(c, 0x808u);
    g_csel(c, 0x25ffe8u);
    g_st8_u(c, 0x31268u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_1292fb0(Cpu *c) {
    FN_ENTER(0x1292fb0ull);
L_1292fb0:;
    v_ld_u(c, 0x19c800u);
    return;
}
void f_1292fb8(Cpu *c) {
    FN_ENTER(0x1292fb8ull);
L_1292fb8:;
    v_st_u(c, 0x19c800u);
    return;
}
void f_1292fc0(Cpu *c) {
    FN_ENTER(0x1292fc0ull);
L_1292fc0:;
    v_st_u(c, 0x198800u);
    return;
}
void f_1292fc8(Cpu *c) {
    FN_ENTER(0x1292fc8ull);
L_1292fc8:;
    v_ld_u(c, 0x1fe800u);
    return;
}
void f_1292fd0(Cpu *c) {
    FN_ENTER(0x1292fd0ull);
L_1292fd0:;
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MAX << 15));
    v_st_u(c, 0x1fe800u);
    return;
}
void f_1292fe0(Cpu *c) {
    FN_ENTER(0x1292fe0ull);
L_1292fe0:;
    return;
}
void f_1292fe4(Cpu *c) {
    FN_ENTER(0x1292fe4ull);
L_1292fe4:;
    return;
}
void f_1292fe8(Cpu *c) {
    FN_ENTER(0x1292fe8ull);
L_1292fe8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xf0008u);
    return;
}
void f_1292ff4(Cpu *c) {
    FN_ENTER(0x1292ff4ull);
L_1292ff4:;
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x53929u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_129301c(Cpu *c) {
    FN_ENTER(0x129301cull);
L_129301c:;
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x53929u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    return;
}
void f_1293044(Cpu *c) {
    FN_ENTER(0x1293044ull);
L_1293044:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d108u);
    rt_blr(c, 8, 0x1293064u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1293124; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x44514u);
    g_ld64_u(c, 0x4d508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129307cu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x129308cu);
    g_ld64_u(c, 0xbe9u);
    g_ld64_u(c, 0x20268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_12930b0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4f108u);
L_12930a4:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12930acu);
    goto L_1293118;
L_12930b0:;
    g_ld32_u(c, 0x41269u);
    g_addsub_is(c, 0x3293fu);
    if (COND_GT(c)) { goto L_12930fc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3u);
    if ((uint32_t)c->x[9] != 0) { goto L_12930fc; }
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x4e134u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x20660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12930e0; }
    c->x[30] = 0x12930e0ull; f_19936c8(c);
L_12930e0:;
    c->x[2] = (uint32_t)(0x5u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12930f0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12930fc; }
    c->x[30] = 0x12930fcull; f_1993698(c);
L_12930fc:;
    g_ld32_u(c, 0x41268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x41268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1293118; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1293134; }
L_1293118:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1293124; }
    c->x[30] = 0x1293124ull; f_1993698(c);
L_1293124:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_1293134:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4e508u);
    __asm__ volatile("" ::: "memory"); goto L_12930a4;
}
void f_1293140(Cpu *c) {
    FN_ENTER(0x1293140ull);
L_1293140:;
    g_ld32_u(c, 0x41000u);
    return;
}
void f_1293148(Cpu *c) {
    FN_ENTER(0x1293148ull);
L_1293148:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x44509u);
    g_addi64(c, 0x3e8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 9, 0x1293174u);
    g_ld64_u(c, 0x3e8u);
    if (c->x[8] == 0) { goto L_1293238; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129318cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1293238; }
    g_ldp64_d(c, 0x17eb6u);
    if (c->x[21] == 0) { goto L_12931a0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12931a0ull; f_19936c8(c);
L_12931a0:;
    g_ld64_u(c, 0x20660u);
    g_st64_u(c, 0x20276u);
    g_st64_u(c, 0x20675u);
    if (c->x[0] == 0) { goto L_12931b4; }
    c->x[30] = 0x12931b4ull; f_1993698(c);
L_12931b4:;
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x12931bcull; f_1227dc4(c);
    g_ld64_u(c, 0x2e68u);
    g_st32_u(c, 0x41260u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1293238; }
    g_addsub_is(c, 0x2a9fu);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x5501u);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa676u);
    g_ld64_u(c, 0x53908u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld8_u(c, 0x6268u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_1293238; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1293214u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1293228u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1293234ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d5u);
L_1293238:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1293244; }
    c->x[30] = 0x1293244ull; f_1993698(c);
L_1293244:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1293258(Cpu *c) {
    FN_ENTER(0x1293258ull);
L_1293258:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1293274ull; f_119af00(c);
    g_ld64_r(c, 8, 0x25f1a70u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x108u);
    g_ld32_u(c, 0x289u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_129334c; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_129334c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12932acu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12932b8; }
    g_ld64_u(c, 0x20268u);
    if (c->x[8] == 0) { goto L_12932f0; }
L_12932b8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12932c8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_129334c; }
    g_ld64_u(c, 0x20268u);
    if (c->x[8] == 0) { goto L_129334c; }
    g_ld64_u(c, 0x20660u);
    g_st64_u(c, 0x2027fu);
    g_st64_u(c, 0x2067fu);
    if (c->x[0] == 0) { goto L_12932e8; }
    c->x[30] = 0x12932e8ull; f_1993698(c);
L_12932e8:;
    g_st32_u(c, 0x4127fu);
    goto L_129334c;
L_12932f0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x44514u);
    g_ld64_u(c, 0x4d508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1293304u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1293314u);
    g_ldp64_d(c, 0x17d28u);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x20660u);
    g_st64_u(c, 0x20268u);
    g_st64_u(c, 0x20669u);
    if (c->x[0] == 0) { goto L_129333c; }
    c->x[30] = 0x1293330ull; f_1993698(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129333c; }
    c->x[30] = 0x129333cull; f_1993698(c);
L_129333c:;
    g_ld64_u(c, 0x20260u);
    if (c->x[0] == 0) { goto L_129334c; }
    c->x[30] = 0x1293348ull; f_1227dc4(c);
    g_st32_u(c, 0x41260u);
L_129334c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_129335c(Cpu *c) {
    FN_ENTER(0x129335cull);
L_129335c:;
    g_addi64(c, 0xa07ffu);
    v_stp_p(c, 0x137dcfu);
    v_stp_p(c, 0x237d8du);
    v_stp_p(c, 0x337d4bu);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_1293638; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12933acu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1293638; }
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x12933b8ull; f_1227e28(c);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_1293408; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8517u);
    g_ld64_r(c, 8, 0x25f1260u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0xb900u);
    c->x[30] = 0x12933e0ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x162901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x174901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 0, 0x3f000000u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 23, 0x1293408u);
L_1293408:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1293410ull; f_1227e28(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_1293638; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_12935cc; }
    g_ld64_r(c, 8, 0x25ebcb8u);
    v_ld_u(c, 0x90bu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d4d0du);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x300d09u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x386d0eu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x34ed0fu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dad08u);
    g_ld64_r(c, 26, 0x25edfe0u);
L_129345c:;
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x1293464ull; f_132e720(c);
    fp_imm_d(c, 1, 0xbfe0000000000000ull);
    fp_dp1_p(c, 0x1000u);
    v_bin_p(c, 0x3842cu | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x103000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10340au | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x129347cull; f_122bebc(c);
    fp_op_p(c, 0x103403u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x103461u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 2, 0ull);
    c->x[30] = 0x1293490ull; f_13fbe74(c);
    v_ld_u(c, 0x56a60u);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_NMUL << 15));
    c->x[30] = 0x129349cull; f_13fc844(c);
    v_ld_u(c, 0x54a60u);
    fp_op_p(c, 0x160u | ((uint32_t)FOP_NMUL << 15));
    c->x[30] = 0x12934a8ull; f_13fc8dc(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x12934b4ull; f_132e720(c);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x102403u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x100dcau | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x12934c8ull; f_132e720(c);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x103000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x103c00u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12934e0ull; f_13fbe74(c);
    v_ld_u(c, 0x56a60u);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_NMUL << 15));
    c->x[30] = 0x12934ecull; f_13fc844(c);
    v_ld_u(c, 0x54a60u);
    fp_op_p(c, 0x160u | ((uint32_t)FOP_NMUL << 15));
    c->x[30] = 0x12934f8ull; f_13fc8dc(c);
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x7b4d8au);
    g_ld64_u(c, 0x2a908u);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1293510u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100181u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e62u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x320u);
    c->x[30] = 0x1293528ull; f_13fc38c(c);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1293534ull; f_1226854(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1293584; }
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1293540ull; f_1225e70(c);
    c->x[30] = 0x1293544ull; f_120a304(c);
    g_st32_u(c, 0xbe0u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1293550ull; f_122686c(c);
    g_st32_u(c, 0xfe0u);
    v_ldp_p(c, 0x36420u);
    v_ld_u(c, 0x4f22u);
    v_ldp_p(c, 0x36083u);
    v_ld_u(c, 0x4f05u);
    c->x[8] = (uint64_t)(c->x[22] & 0xffffffff00000000ull);
    c->x[22] = (uint64_t)(c->x[8] | 0x2ull);
    g_ld64_u(c, 0x2e60u);
    fp_op_p(c, 0x102084u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x341u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c3u);
    goto L_12935c0;
L_1293584:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x129358cull; f_1225e70(c);
    c->x[30] = 0x1293590ull; f_120a304(c);
    g_st32_u(c, 0x7e0u);
    v_ldp_p(c, 0x36420u);
    v_ld_u(c, 0x4f22u);
    v_ldp_p(c, 0x36083u);
    v_ld_u(c, 0x4f05u);
    c->x[8] = (uint64_t)(c->x[23] & 0xffffffff00000000ull);
    c->x[23] = (uint64_t)(c->x[8] | 0x1ull);
    g_ld64_u(c, 0x2e60u);
    fp_op_p(c, 0x102084u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x341u);
    g_addi64(c, 0x43e2u);
    g_mov64(c, 0x2e3u);
L_12935c0:;
    c->x[30] = 0x12935c4ull; f_123c3a4(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_129345c; }
L_12935cc:;
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x13529u);
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ld64_u(c, 0x8515u);
    g_ld64_u(c, 0x134u);
    c->x[30] = 0x12935ecull; f_132e6a0(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1293604ull; f_132e720(c);
    g_ld64_u(c, 0x9660u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1293610ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    g_mov64(c, 0x260u);
    v_ld_u(c, 0x16c901u);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x461u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x1293638u);
L_1293638:;
    v_ldp_p(c, 0x437d09u);
    v_ldp_p(c, 0x337d4bu);
    v_ldp_p(c, 0x237d8du);
    v_ldp_p(c, 0x137dcfu);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1293664(Cpu *c) {
    FN_ENTER(0x1293664ull);
L_1293664:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x23f7u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x20268u);
    if (c->x[8] == 0) { goto L_12937f0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1293698u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12937f0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4e114u);
    g_ld64_u(c, 0x20268u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x20660u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12936bc; }
    c->x[30] = 0x12936bcull; f_19936c8(c);
L_12936bc:;
    g_addi64(c, 0x303e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12936ccu);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12936d8; }
    c->x[30] = 0x12936d8ull; f_1993698(c);
L_12936d8:;
    g_ld64_u(c, 0x20275u);
    g_ld64_u(c, 0x2e76u);
    g_ldp64_d(c, 0x34c17u);
    if (c->x[0] == 0) { goto L_12936f4; }
    c->x[30] = 0x12936ecull; f_19936d8(c);
    g_mov64(c, 0x14u);
    goto L_12936f8;
L_12936f4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_12936f8:;
    if (c->x[23] == 0) { goto L_1293738; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2e0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1293718ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1293738; }
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8117u);
    g_stp64_d(c, 0x57e80u);
    if (c->x[20] == 0) { goto L_1293744; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1293734ull; f_19936c8(c);
    goto L_1293744;
L_1293738:;
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8117u);
    g_stp64_d(c, 0x57fffu);
L_1293744:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1293758ull; f_1226350(c);
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_1293764; }
    c->x[30] = 0x1293764ull; f_1993698(c);
L_1293764:;
    if (c->x[20] == 0) { goto L_1293770; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1293770ull; f_1993698(c);
L_1293770:;
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_1293790; }
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1293790; }
    g_ld64_u(c, 0x17e0u);
    g_stp64_d(c, 0x97fffu);
    if (c->x[0] == 0) { goto L_1293790; }
    c->x[30] = 0x1293790ull; f_1993698(c);
L_1293790:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x44915u);
    g_ld64_u(c, 0x4d508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12937a4u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x97c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_12937b8; }
    c->x[30] = 0x12937b8ull; f_19936c8(c);
L_12937b8:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 21, 0x12937c8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12937d4; }
    c->x[30] = 0x12937d4ull; f_1993698(c);
L_12937d4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4f108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12937e4u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12937f0; }
    c->x[30] = 0x12937f0ull; f_1993698(c);
L_12937f0:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x23f7u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1293808(Cpu *c) {
    FN_ENTER(0x1293808ull);
L_1293808:;
    g_ld64_u(c, 0x20009u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x20400u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_1293820; }
    TAIL_CALL(f_19936c8(c));
L_1293820:;
    return;
}
void f_1293824(Cpu *c) {
    FN_ENTER(0x1293824ull);
L_1293824:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d108u);
    rt_blr(c, 8, 0x1293840u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_129385c; }
    g_ld64_u(c, 0x20260u);
    if (c->x[0] == 0) { goto L_1293860; }
    c->x[30] = 0x1293850ull; f_1227dc4(c);
    g_ld32_u(c, 0x41268u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    goto L_1293860;
L_129385c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1293860:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_129386c(Cpu *c) {
    FN_ENTER(0x129386cull);
L_129386c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x20274u);
    if (c->x[20] == 0) { goto L_129390c; }
    g_ld64_u(c, 0x2e76u);
    g_ldp64_d(c, 0x34c17u);
    if (c->x[0] == 0) { goto L_12938c4; }
    c->x[30] = 0x12938a0ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17eb7u);
    g_addi64(c, 0x8117u);
    if (c->x[21] == 0) { goto L_12938dc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12938bcull; f_19936c8(c);
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_12938e0;
L_12938c4:;
    g_addi64(c, 0x3e8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x17ff7u);
    g_addi64(c, 0x8117u);
    goto L_12938e0;
L_12938dc:;
    c->x[24] = (uint32_t)(0u | 0x1u);
L_12938e0:;
    g_ld32_u(c, 0x41263u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12938f4ull; f_1227e8c(c);
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_1293900; }
    c->x[30] = 0x1293900ull; f_1993698(c);
L_1293900:;
    if (((c->x[24] >> 0) & 1) != 0) { goto L_129390c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129390cull; f_1993698(c);
L_129390c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4f108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129391cu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1293934(Cpu *c) {
    FN_ENTER(0x1293934ull);
L_1293934:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_12939b4; }
    g_ld64_r(c, 8, 0x25f1a70u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0xa676u);
    g_lds_u(c, 0x18002a8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_ld64_u(c, 0x514u);
    g_ld8_u(c, 0x6288u);
    if ((uint32_t)c->x[8] == 0) { goto L_12939b4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x129398cu);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x12939a0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12939b0ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006d5u);
L_12939b4:;
    g_ld64_u(c, 0x20660u);
    g_st64_u(c, 0x2027fu);
    g_st64_u(c, 0x2067fu);
    if (c->x[0] == 0) { goto L_12939c8; }
    c->x[30] = 0x12939c8ull; f_1993698(c);
L_12939c8:;
    g_st32_u(c, 0x4127fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_12939dc(Cpu *c) {
    FN_ENTER(0x12939dcull);
L_12939dc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d108u);
    rt_blr(c, 8, 0x1293a00u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1293a58; }
    g_ld64_u(c, 0x20260u);
    if (c->x[0] == 0) { goto L_1293a58; }
    c->x[30] = 0x1293a10ull; f_1225e70(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6915u);
    g_ld64_u(c, 0x20268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x20660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1293a34; }
    c->x[30] = 0x1293a34ull; f_19936c8(c);
L_1293a34:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1293a40u);
    g_addsub_is(c, 0x681fu);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x20fff3u);
    if (c->x[0] == 0) { goto L_1293a5c; }
    c->x[30] = 0x1293a54ull; f_1993698(c);
    goto L_1293a5c;
L_1293a58:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1293a5c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1293a74(Cpu *c) {
    FN_ENTER(0x1293a74ull);
L_1293a74:;
    c->x[1] = (uint32_t)(0x9u);
    TAIL_CALL(f_11970b0(c));
}
void f_1293a7c(Cpu *c) {
    FN_ENTER(0x1293a7cull);
L_1293a7c:;
    g_ld32_u(c, 0x41400u);
    return;
}
void f_1293a84(Cpu *c) {
    FN_ENTER(0x1293a84ull);
L_1293a84:;
    g_addi64(c, 0xe07ffu);
    v_stp_p(c, 0x637dcfu);
    v_stp_p(c, 0x737d8du);
    v_stp_p(c, 0x837d4bu);
    v_stp_p(c, 0x937d09u);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x503e0u);
    v_ld_u(c, 0x22e69u);
    v_ldp_p(c, 0x7b4d0eu);
    g_mov64(c, 0x261u);
    v_stp_p(c, 0x7b4c20u);
    v_st_u(c, 0x22e62u);
    c->x[30] = 0x1293accull; f_13ea66c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x35908u);
    g_ld64_u(c, 0x2e74u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1293ae0u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1293af0ull; f_12388a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1293c00; }
    g_ld32_u(c, 0x57e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1293c00; }
    fp_imm_d(c, 11, 0xbff0000000000000ull);
L_1293b04:;
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x1293b0cull; f_13ea904(c);
    g_st64_u(c, 0x23e0u);
    g_st32_u(c, 0x4be1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1293b28u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1293b34u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1293b40u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1293b70; }
    v_ld_u(c, 0x20e60u);
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x20e60u);
    g_ld32_u(c, 0x4be8u);
    g_st32_u(c, 0x5be8u);
    g_ld64_u(c, 0x23e8u);
    g_st64_u(c, 0x2be8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_1293b04; }
    goto L_1293c00;
L_1293b70:;
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1293b80ull; f_11927d0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1293b90u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x1be8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1293ba8; }
    c->x[30] = 0x1293ba8ull; f_19936d8(c);
L_1293ba8:;
    g_st64_u(c, 0x1fe0u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1293bc4ull; f_123cf58(c);
    g_ldp64_d(c, 0x10128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1293be0; }
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1293c00; }
    c->x[30] = 0x1293bdcull; f_1993698(c);
    goto L_1293c00;
L_1293be0:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1293becull; f_123ff24(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1293bfc; }
    c->x[30] = 0x1293bfcull; f_1993698(c);
L_1293bfc:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1293c40; }
L_1293c00:;
    v_bin_p(c, 0x3b9c0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    c->x[30] = 0x1293c14ull; f_11927d0(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_1293c18:;
    v_ldp_p(c, 0x937d09u);
    v_ldp_p(c, 0x837d4bu);
    v_ldp_p(c, 0x737d8du);
    v_ldp_p(c, 0x637dcfu);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_addi64(c, 0xe03ffu);
    return;
L_1293c40:;
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x28508u);
    rt_blr(c, 8, 0x1293c58u);
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ld_u(c, 0x12d00u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_st_u(c, 0x8fe0u);
    v_ld_u(c, 0x16c900u);
    v_st_u(c, 0xebe0u);
    g_ld64_r(c, 24, 0x25ed120u);
    fp_imm_d(c, 13, 0ull);
    v_stp_p(c, 0xb7d09u);
    fp_imm_d(c, 8, 0xbfe0000000000000ull);
    c->x[23] = (uint32_t)(0u | 0x80u);
L_1293c88:;
    v_ld_u(c, 0x8fe0u);
    g_mov64(c, 0x2a0u);
    fp_op_p(c, 0x1001afu | ((uint32_t)FOP_DIV << 15));
    c->x[30] = 0x1293c98ull; f_132e720(c);
    fp_imm_s(c, 1, 0xbf000000u);
    v_bin_p(c, 0x3842au | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xebebu);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x2a0u);
    v_st_u(c, 0x16be0u);
    c->x[30] = 0x1293cb8ull; f_132e720(c);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x2a0u);
    fp_op_p(c, 0x2c09u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1293cc8ull; f_132e720(c);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2c0au | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1ee60u);
    fp_op_p(c, 0x103800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1001e1u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x2a0u);
    fp_op_p(c, 0x1005cbu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1293ce8ull; f_132e508(c);
    v_ld_u(c, 0x6ea61u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x2a0u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x4fe1u);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10016bu | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x20e60u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1001e3u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c2cu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1293d1cull; f_132e508(c);
    v_ld_u(c, 0x70a61u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x2fe1u);
    fp_op_p(c, 0x10018cu | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e60u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1001e3u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x2a0u);
    fp_op_p(c, 0x100c2fu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1293d48ull; f_132e508(c);
    v_ld_u(c, 0x6ea61u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1124u);
    fp_dp1_p(c, 0x1145u);
    g_ld64_u(c, 0x301u);
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffff00000000ull);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c3u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1001e2u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x16be0u);
    fp_dp1_p(c, 0x1003u);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1293d90ull; f_123c3a4(c);
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    fp_op_p(c, 0x1001adu | ((uint32_t)FOP_ADD << 15));
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1293c88; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1293db0u);
    c->x[8] = (uint32_t)(0xd400000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1293dd4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x52908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1293dd0u);
    c->x[30] = 0x1293dd4ull; f_1302b78(c);
L_1293dd4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1293c18;
}
void f_1293ddc(Cpu *c) {
    FN_ENTER(0x1293ddcull);
L_1293ddc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1293de4(Cpu *c) {
    FN_ENTER(0x1293de4ull);
L_1293de4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x34c14u);
    if (c->x[0] == 0) { goto L_1293e10; }
    c->x[30] = 0x1293e08ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    goto L_1293e14;
L_1293e10:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1293e14:;
    if (c->x[20] == 0) { goto L_1293e50; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1293e34ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1293e50; }
    if (c->x[22] == 0) { goto L_1293e6c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1293e48ull; f_19936c8(c);
    g_mov64(c, 0x2d4u);
    goto L_1293e60;
L_1293e50:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    if (c->x[22] == 0) { goto L_1293ebc; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1293e60:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1293e68ull; f_1993698(c);
    goto L_1293e70;
L_1293e6c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1293e70:;
    if (c->x[21] == 0) { goto L_1293eb0; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11d08u);
    rt_blr(c, 8, 0x1293e84u);
    g_ld64_u(c, 0x31aa8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x316a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x312a8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x30ea8u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1293eacull; f_135bb08(c);
    g_mov64(c, 0x15u);
L_1293eb0:;
    if (c->x[20] == 0) { goto L_1293ebc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1293ebcull; f_1993698(c);
L_1293ebc:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1293ed4(Cpu *c) {
    FN_ENTER(0x1293ed4ull);
L_1293ed4:;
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
    rt_blr(c, 8, 0x1293f00u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1293f18(Cpu *c) {
    FN_ENTER(0x1293f18ull);
L_1293f18:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d908u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x1293f38u);
    if (c->x[0] == 0) { goto L_1293f64; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1293f4cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x902u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_1293f64:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1293f70(Cpu *c) {
    FN_ENTER(0x1293f70ull);
L_1293f70:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x10e008u);
    return;
}
void f_1293f7c(Cpu *c) {
    FN_ENTER(0x1293f7cull);
L_1293f7c:;
    g_ld8_u(c, 0x10e000u);
    return;
}
void f_1293f84(Cpu *c) {
    FN_ENTER(0x1293f84ull);
L_1293f84:;
    c->x[0] = (uint32_t)(0u | 0xc000000u);
    return;
}
void f_1293f8c(Cpu *c) {
    FN_ENTER(0x1293f8cull);
L_1293f8c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1293fc8; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1293fc4; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1293fbcull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1293fc8;
L_1293fc4:;
    g_mov64(c, 0x34u);
L_1293fc8:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1293fe0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_129404c;
L_1293fe0:;
    if (COND_CS(c)) { goto L_129405c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1293ffc; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1294000;
L_1293ffc:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1294000:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1294034; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1294038;
L_1294034:;
    c->x[30] = 0x1294038ull; f_1993728(c);
L_1294038:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_129405c; }
    g_mov64(c, 0x260u);
L_129404c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_129406c(c));
L_129405c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_129406c(Cpu *c) {
    FN_ENTER(0x129406cull);
L_129406c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12940c8; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12942d4; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1294098ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12940ac; }
    c->x[30] = 0x12940acull; f_19935d8(c);
L_12940ac:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_12940e0; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1294124;
L_12940c8:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12940d8; }
    c->x[30] = 0x12940d8ull; f_19935d8(c);
L_12940d8:;
    g_st64_u(c, 0x67fu);
    goto L_12942c4;
L_12940e0:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_12940e8:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12940e8; }
L_1294124:;
    if (c->x[9] == 0) { goto L_1294144; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1294130:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1294130; }
L_1294144:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_12942c4; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_1294170; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_1294174; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_1294174;
L_1294170:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_1294174:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_12942c4; }
    g_mov64(c, 0x14du);
L_1294188:;
    if (c->x[9] == 0) { goto L_1294224; }
    g_mov64(c, 0x14cu);
L_1294190:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_1294198:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_12941ac; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_12941ac:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1294214; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_12942ac; }
L_12941c8:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12941e4; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12941c8; }
L_12941e4:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1294198; }
    goto L_12942c4;
L_1294214:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1294190; }
    goto L_12942c4;
L_1294224:;
    g_mov64(c, 0x1ecu);
L_1294228:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1294298; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12942ac; }
    g_mov64(c, 0x190u);
L_129424c:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1294268; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_129424c; }
L_1294268:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1294228; }
    goto L_12942c4;
L_1294298:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1294224; }
    goto L_12942c4;
L_12942ac:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1294188; }
L_12942c4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_12942d4:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12942e4ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1294308ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x129431cull; f_1993678(c);
    c->x[30] = 0x1294320ull; f_1993688(c);
    TAIL_CALL(f_1294320(c));
}
void f_1294320(Cpu *c) {
    FN_ENTER(0x1294320ull);
L_1294320:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_1294348; }
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_129434c; }
    c->x[13] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[13] * c->x[10]);
    goto L_129434c;
L_1294348:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[9]);
L_129434c:;
    g_ld64_u(c, 0xfu);
    g_ldst_x(c, 0x5ba5eeu);
L_1294354:;
    g_mov64(c, 0x1cdu);
    g_ld64_u(c, 0x1aeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1294354; }
    g_addi64(c, 0x1000eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_1294398; }
    g_ld64_u(c, 0x5b0u);
    if (c->x[12] == 0) { goto L_129438c; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_1294390; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_1294390;
L_129438c:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_1294390:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_12943cc; }
L_1294398:;
    g_ld64_u(c, 0x30u);
    if (c->x[16] == 0) { goto L_12943c8; }
    g_ld64_u(c, 0x610u);
    if (c->x[12] == 0) { goto L_12943bc; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_12943c0; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_12943c0;
L_12943bc:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_12943c0:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_12943cc; }
L_12943c8:;
    g_ldst_x(c, 0x59a5ffu);
L_12943cc:;
    g_ld64_u(c, 0x2fu);
    if (c->x[15] == 0) { goto L_1294404; }
    g_ld64_u(c, 0x5efu);
    if (c->x[12] == 0) { goto L_12943f0; }
    g_addsub_rs(c, 0x1a9ffu);
    if (COND_CC(c)) { goto L_12943f4; }
    c->x[11] = (uint64_t)(udiv64(c->x[15], c->x[10]));
    c->x[15] = (uint64_t)(c->x[15] - c->x[11] * c->x[10]);
    goto L_12943f4;
L_12943f0:;
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
L_12943f4:;
    g_addsub_rs(c, 0x1a5ffu);
    if (COND_EQ(c)) { goto L_1294404; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x59bd2du);
L_1294404:;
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
void f_129442c(Cpu *c) {
    FN_ENTER(0x129442cull);
L_129442c:;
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
    if (c->x[12] == 0) { goto L_1294494; }
    g_addi64(c, 0x158du);
    c->x[14] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[14] == 0) { goto L_129449c; }
    g_addsub_rs(c, 0x1b13fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { goto L_12944a0; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[12]));
    c->x[10] = (uint64_t)(c->x[9] - c->x[10] * c->x[12]);
    goto L_12944a0;
L_1294494:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_129449c:;
    c->x[10] = (uint64_t)(c->x[9] & c->x[13]);
L_12944a0:;
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x5ba96bu);
    if (c->x[11] == 0) { goto L_1294504; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_129450c; }
    if (c->x[14] == 0) { goto L_1294514; }
L_12944b8:;
    g_ld64_u(c, 0x56du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_12944e8; }
    g_addsub_rs(c, 0x1b1bfu);
    g_mov64(c, 0x1aeu);
    if (COND_CC(c)) { goto L_12944d8; }
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[12]));
    c->x[14] = (uint64_t)(c->x[13] - c->x[14] * c->x[12]);
L_12944d8:;
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { goto L_129455c; }
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_NE(c)) { goto L_12944f4; }
L_12944e8:;
    g_ld64_u(c, 0x96du);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_EQ(c)) { goto L_1294554; }
L_12944f4:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_12944b8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1294504:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_129450c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1294514:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1294518:;
    g_ld64_u(c, 0x56cu);
    c->x[14] = (uint64_t)(c->x[12] & c->x[13]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) (void)subs64(c, c->x[14], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_129454c; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_1294540; }
    g_ld64_u(c, 0x96cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_EQ(c)) { goto L_1294554; }
L_1294540:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1294518; }
    goto L_1294558;
L_129454c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1294554:;
    g_mov64(c, 0x160u);
L_1294558:;
    return;
L_129455c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1294564(Cpu *c) {
    FN_ENTER(0x1294564ull);
L_1294564:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1294578ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1294588(Cpu *c) {
    FN_ENTER(0x1294588ull);
L_1294588:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_129459c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_129459c:;
    return;
}
void f_12945a0(Cpu *c) {
    FN_ENTER(0x12945a0ull);
L_12945a0:;
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x57929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12945bc(Cpu *c) {
    FN_ENTER(0x12945bcull);
L_12945bc:;
    TAIL_CALL(f_19935d8(c));
}
void f_12945c0(Cpu *c) {
    FN_ENTER(0x12945c0ull);
L_12945c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12945d4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12945e4(Cpu *c) {
    FN_ENTER(0x12945e4ull);
L_12945e4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12945f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12945f8:;
    return;
}
void f_12945fc(Cpu *c) {
    FN_ENTER(0x12945fcull);
L_12945fc:;
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x57d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1294618(Cpu *c) {
    FN_ENTER(0x1294618ull);
L_1294618:;
    TAIL_CALL(f_19935d8(c));
}
void f_129461c(Cpu *c) {
    FN_ENTER(0x129461cull);
L_129461c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1294630ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1294640(Cpu *c) {
    FN_ENTER(0x1294640ull);
L_1294640:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1294654; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1294654:;
    return;
}
void f_1294658(Cpu *c) {
    FN_ENTER(0x1294658ull);
L_1294658:;
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x58129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1294674(Cpu *c) {
    FN_ENTER(0x1294674ull);
L_1294674:;
    TAIL_CALL(f_19935d8(c));
}
void f_1294678(Cpu *c) {
    FN_ENTER(0x1294678ull);
L_1294678:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622348ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1294694ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x129469cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12946a4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12946acull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12946b4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12946bcull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12946cc(Cpu *c) {
    FN_ENTER(0x12946ccull);
L_12946cc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x348273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12946fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129470cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1294728ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1294738ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1294754ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1294764ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1294780ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1294790ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12947a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12947b8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1294678ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12947e8(Cpu *c) {
    FN_ENTER(0x12947e8ull);
L_12947e8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1294800ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25f1b08u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x74fffu);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x30ce7fu);
    g_addi64(c, 0x28260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1294828ull; f_183743c(c);
    g_addi64(c, 0x48260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1294834ull; f_183743c(c);
    c->x[1] = 0x1c8c1a0ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1294844ull; f_1993748(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1f80a7fu);
    g_st64_u(c, 0xe7fu);
    g_st8_u(c, 0x827fu);
    g_st32_u(c, 0xae7fu);
    g_stp32_d(c, 0x5b4d08u);
    g_st16_u(c, 0x1627fu);
    g_st8_u(c, 0x1a274u);
    c->x[30] = 0x1294874ull; f_183743c(c);
    g_ld8_u(c, 0x63e8u);
    g_st8_u(c, 0x10268u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x1e68u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0x3e8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1668u);
    c->x[30] = 0x12948a0ull; f_183743c(c);
    g_ld8_u(c, 0x63e8u);
    g_st8_u(c, 0x18268u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x2e68u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x2a68u);
    g_ld64_u(c, 0x3eau);
    c->x[8] = (uint32_t)(0x140u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x494d1fu);
    c->x[8] = (uint32_t)(0u | 0x80u);
    g_stp32_d(c, 0x4d4d09u);
    g_st8_u(c, 0x1a67fu);
    g_st64_u(c, 0x467fu);
    g_st8_u(c, 0x1d27fu);
    g_ldst_s(c, 0x6c0e7fu);
    g_st16_u(c, 0x1027fu);
    g_st64_u(c, 0x3e7fu);
    g_st8_u(c, 0x2867fu);
    g_ldst_s(c, 0xa40e7fu);
    g_st64_u(c, 0x266au);
    g_st8_u(c, 0x28274u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1294908(Cpu *c) {
    FN_ENTER(0x1294908ull);
L_1294908:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld8_u(c, 0x63bcu);
    g_ld32_u(c, 0x13bbu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x3au);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1294950ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25f1b08u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x753ffu);
    g_st64_u(c, 0x288u);
    g_ldst_s(c, 0x30ce9fu);
    g_addi64(c, 0x28280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1294978ull; f_183743c(c);
    g_addi64(c, 0x48280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1294984ull; f_183743c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x1294990ull; f_1993828(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0x1f80a99u);
    g_st64_u(c, 0xe9fu);
    g_st8_u(c, 0x829fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[28] & 0x1u);
    g_st32_u(c, 0xae9fu);
    c->x[11] = (uint32_t)(0x140u);
    g_st16_u(c, 0x1629fu);
    g_stp32_d(c, 0x5b5129u);
    g_st8_u(c, 0x1a288u);
    g_ld8_u(c, 0x62e9u);
    g_st8_u(c, 0x10289u);
    g_ld64_u(c, 0xae9u);
    g_st64_u(c, 0x1e89u);
    g_ld64_u(c, 0x6e9u);
    g_st64_u(c, 0x1a89u);
    g_ld64_u(c, 0x2ecu);
    g_st64_u(c, 0x168cu);
    g_ld8_u(c, 0x62ccu);
    g_st8_u(c, 0x1828cu);
    g_ld64_u(c, 0xaccu);
    g_st64_u(c, 0x2e8cu);
    g_ld64_u(c, 0x6ccu);
    g_st64_u(c, 0x2a8cu);
    g_ld64_u(c, 0x2cdu);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    c->x[12] = (uint32_t)(0u | 0x8u);
    g_st8_u(c, 0x1a689u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    g_stp32_d(c, 0x3753f5u);
    g_st8_u(c, 0x1d29fu);
    g_stp32_d(c, 0x3d5373u);
    g_st8_u(c, 0x2028au);
    g_st8_u(c, 0x2069fu);
    g_st64_u(c, 0x469fu);
    g_stp32_d(c, 0x49517fu);
    g_st8_u(c, 0x28288u);
    g_st8_u(c, 0x2869fu);
    g_ldst_s(c, 0xa40e9fu);
    g_stp32_d(c, 0x4d512cu);
    g_st64_u(c, 0x268du);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_1294a54(Cpu *c) {
    FN_ENTER(0x1294a54ull);
L_1294a54:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x83a8u);
    g_st32_u(c, 0x3fe8u);
    g_ld32_u(c, 0x7ba8u);
    g_st32_u(c, 0x2fe8u);
    g_ld8_u(c, 0x1c3a8u);
    g_st32_u(c, 0x2be8u);
    g_ld8_u(c, 0x1a3a8u);
    g_st32_u(c, 0x1be8u);
    g_ld32_u(c, 0x63a8u);
    g_st32_u(c, 0x27e8u);
    g_ld32_u(c, 0x5ba8u);
    g_st32_u(c, 0x23e8u);
    g_ld32_u(c, 0x53a8u);
    g_st32_u(c, 0x1fe8u);
    g_ld32_u(c, 0x4ba8u);
    g_st32_u(c, 0x17e8u);
    g_ld8_u(c, 0x103a8u);
    g_st32_u(c, 0xbe8u);
    g_ld8_u(c, 0xe3a8u);
    g_st32_u(c, 0x13e8u);
    g_ld32_u(c, 0x33a8u);
    g_ld8_u(c, 0xa3bbu);
    g_ld8_u(c, 0x83b4u);
    g_ld8_u(c, 0x63bcu);
    g_ld8_u(c, 0x43b5u);
    g_st32_u(c, 0x7e7u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x98u);
    g_st64_u(c, 0x1be3u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x3au);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x1294b00ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25f1b08u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x74fffu);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x30ce7fu);
    g_addi64(c, 0x28260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1294b28ull; f_183743c(c);
    g_addi64(c, 0x48260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1294b34ull; f_183743c(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x1294b40ull; f_1993828(c);
    g_ldst_s(c, 0x1f80a79u);
    g_st64_u(c, 0xe78u);
    g_addi64(c, 0x403e0u);
    g_st8_u(c, 0x8275u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xae77u);
    g_st32_u(c, 0xb676u);
    g_ld32_u(c, 0x7e8u);
    g_st32_u(c, 0xba68u);
    g_st8_u(c, 0x2c27cu);
    g_st8_u(c, 0x2c674u);
    g_st8_u(c, 0x1a27bu);
    c->x[30] = 0x1294b74ull; f_183743c(c);
    g_ld8_u(c, 0x163e8u);
    g_st8_u(c, 0x10268u);
    g_ld64_u(c, 0x2be8u);
    g_st64_u(c, 0x1e68u);
    g_ld64_u(c, 0x27e8u);
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0x23e8u);
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1668u);
    c->x[30] = 0x1294ba0ull; f_183743c(c);
    g_ld8_u(c, 0x163e8u);
    g_st8_u(c, 0x18268u);
    g_ld64_u(c, 0x2be8u);
    g_st64_u(c, 0x2e68u);
    g_ld64_u(c, 0x27e8u);
    g_st64_u(c, 0x2a68u);
    g_ld64_u(c, 0x23e8u);
    g_st8_u(c, 0x1a67fu);
    g_ld32_u(c, 0xbe9u);
    g_ld32_u(c, 0x1beau);
    g_st32_u(c, 0x6e7fu);
    g_ld32_u(c, 0xfebu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_st32_u(c, 0x726bu);
    g_ld32_u(c, 0x13ebu);
    g_st8_u(c, 0x1d26bu);
    g_st8_u(c, 0x2027fu);
    g_st64_u(c, 0x3e7fu);
    g_st8_u(c, 0x20669u);
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x4669u);
    g_ld32_u(c, 0x17e9u);
    g_st32_u(c, 0x9269u);
    g_ld32_u(c, 0x1fe9u);
    g_st32_u(c, 0x9669u);
    g_ld32_u(c, 0x23e9u);
    g_st32_u(c, 0x9a69u);
    g_ld32_u(c, 0x27e9u);
    g_st32_u(c, 0x9e69u);
    g_st8_u(c, 0x2826au);
    g_st64_u(c, 0x2668u);
    g_ld32_u(c, 0x2be8u);
    g_st8_u(c, 0x28668u);
    g_ld32_u(c, 0x2fe8u);
    g_st32_u(c, 0xa668u);
    g_ld32_u(c, 0x3fe8u);
    g_st32_u(c, 0xaa68u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1294c58(Cpu *c) {
    FN_ENTER(0x1294c58ull);
L_1294c58:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294c84u);
    g_st32_u(c, 0x2a60u);
    c->x[1] = (uint32_t)(0x14u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1294c98ull; f_12f8f54(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x30d2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1294cb0; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_1294cbc;
L_1294cb0:;
    g_ld64_u(c, 0x2268u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1e7fu);
L_1294cbc:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1294cc8ull; f_1993798(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x6a8u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1294cf0ull; f_1993608(c);
    g_addi64(c, 0x283e8u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1294d00ull; f_12f8f54(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1294d08ull; f_1256758(c);
    g_st64_u(c, 0x5e60u);
    if (c->x[0] != 0) { goto L_1294d20; }
    g_ld64_r(c, 8, 0x25ec318u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x5e68u);
L_1294d20:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294d30u);
    g_st64_u(c, 0x2660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294d44u);
    g_st32_u(c, 0xde60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294d58u);
    g_st32_u(c, 0xe660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294d6cu);
    g_st32_u(c, 0xea60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294d80u);
    g_st8_u(c, 0x14260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294d94u);
    g_st8_u(c, 0x38260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294da8u);
    g_st8_u(c, 0x38660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1294dc0u);
    g_ld8_u(c, 0x83e8u);
    g_st8_u(c, 0x1c268u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x3668u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x3268u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x2e68u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1294df4u);
    g_ld8_u(c, 0x83e8u);
    g_st8_u(c, 0x24268u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x4668u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x4268u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x3e68u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294e24u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x26668u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x1294e3cu);
    g_st32_u(c, 0x9e60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294e50u);
    g_st8_u(c, 0x26260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294e64u);
    g_st32_u(c, 0xa260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294e78u);
    g_st8_u(c, 0x29260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294e8cu);
    g_st32_u(c, 0xaa60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294ea0u);
    g_st32_u(c, 0xae60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294eb4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x2c268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x1294eccu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x2c668u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x1294ee4u);
    g_st32_u(c, 0xc260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294ef8u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xc668u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x1294f10u);
    g_st32_u(c, 0xca60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294f24u);
    g_st32_u(c, 0xce60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294f38u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x34268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1294f50u);
    g_st8_u(c, 0x34660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294f64u);
    g_st32_u(c, 0xd660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1294f78u);
    g_st32_u(c, 0xda60u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1294f84ull; f_1993608(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1294f98(Cpu *c) {
    FN_ENTER(0x1294f98ull);
L_1294f98:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x33f5u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x1294fc8u);
    g_addi64(c, 0x30280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1294fd4ull; f_12f8f00(c);
    g_ld64_u(c, 0x5e80u);
    if (c->x[0] == 0) { goto L_1294fe8; }
    g_addi64(c, 0x387a8u);
    c->x[30] = 0x1294fe4ull; f_1256714(c);
    goto L_1295010;
L_1294fe8:;
    c->x[21] = 0x1c8c1a0ull;
    g_ldst_s(c, 0x1c80fbfu);
    g_stp64_d(c, 0xf577ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1295000ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1295010ull; f_19935f8(c);
L_1295010:;
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x129501cull; f_12f8f00(c);
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x1295024ull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0x2681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295038u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0xde81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129504cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0xe681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295060u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0xea81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295074u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x14281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295088u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x38281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129509cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x38681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12950b0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3a89u);
    g_addi64(c, 0x283e1u);
    g_ld64_u(c, 0x4d08u);
    g_st64_u(c, 0x23e9u);
    g_ld64_u(c, 0x3689u);
    g_st64_u(c, 0x1fe9u);
    g_ld64_u(c, 0x3289u);
    g_st64_u(c, 0x1be9u);
    g_ld64_u(c, 0x2e89u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x17e9u);
    rt_blr(c, 8, 0x12950e4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4a89u);
    g_addi64(c, 0x83e1u);
    g_ld64_u(c, 0x4d08u);
    g_st64_u(c, 0x13e9u);
    g_ld64_u(c, 0x4689u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x4289u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x3e89u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x1295118u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0x26681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129512cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x9e81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295140u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x26281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295154u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0xa281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295168u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x29281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129517cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0xaa81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295190u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0xae81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12951a4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0x2c281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12951b8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0x2c681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12951ccu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0xc281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12951e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_ld32_u(c, 0xc681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12951f4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0xca81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295208u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0xce81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129521cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0x34281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295230u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x34681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295244u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0xd681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295258u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0xda81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129526cu);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x33f5u);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1295280(Cpu *c) {
    FN_ENTER(0x1295280ull);
L_1295280:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xb114u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_12952b0; }
    c->x[30] = 0x12952b0ull; f_19936d8(c);
L_12952b0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12952c0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12952cc; }
    c->x[30] = 0x12952ccull; f_1993698(c);
L_12952cc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12952dc(Cpu *c) {
    FN_ENTER(0x12952dcull);
L_12952dc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5e60u);
    c->x[8] = (uint32_t)(0x69u);
    if (c->x[0] == 0) { goto L_1295328; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1295304ull; f_1256714(c);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x82554u);
    c->x[30] = 0x1295320ull; f_1993608(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    g_addi64(c, 0x69108u);
L_1295328:;
    g_ld8_u(c, 0xc269u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_1295338; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_129533c;
L_1295338:;
    g_ld64_u(c, 0x1e69u);
L_129533c:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1295350(Cpu *c) {
    FN_ENTER(0x1295350ull);
L_1295350:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f1b08u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1295378ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_129538c; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_129538c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1295398(Cpu *c) {
    FN_ENTER(0x1295398ull);
L_1295398:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f1b08u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12953c0ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_12953cc; }
    c->x[30] = 0x12953ccull; f_19936f8(c);
L_12953cc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12953dc(Cpu *c) {
    FN_ENTER(0x12953dcull);
L_12953dc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_12953e4(Cpu *c) {
    FN_ENTER(0x12953e4ull);
L_12953e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26223f0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1295400ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1295408ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1295410ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1295418ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1295420ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1295428ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1295438(Cpu *c) {
    FN_ENTER(0x1295438ull);
L_1295438:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25f1b10u);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1295454ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x129545cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1295464ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x129546cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1295474ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1295484(Cpu *c) {
    FN_ENTER(0x1295484ull);
L_1295484:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x3f0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12954bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12954ccull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12954e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12954f8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1295514ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1295524ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1295540ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1295550ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1295568ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1295578ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x1295000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x3e4000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x12955a0ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25f1b10u);
    c->x[21] = 0x1ca6050ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x12955c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12955d0ull; f_19935f8(c);
    c->x[22] = 0x1ca6060ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x953ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x18cebfu);
    c->x[30] = 0x12955ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12955fcull; f_19935f8(c);
    c->x[22] = 0x1ca607cull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0xf53ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x30cebfu);
    c->x[30] = 0x1295618ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1295628ull; f_19935f8(c);
    c->x[22] = 0x1c93248ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x1553ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x48cebfu);
    c->x[30] = 0x1295644ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1295654ull; f_19935f8(c);
    c->x[22] = 0x1ca6094ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x1b53ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x60cebfu);
    c->x[30] = 0x1295670ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1295680ull; f_19935f8(c);
    c->x[21] = 0x1ca60b0ull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x78ce9fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1295698ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12956a8ull; f_19935f8(c);
    c->x[0] = 0x1295438ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x12956bcull; f_100019c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12956c4ull; f_19935a8(c);
    c->x[20] = 0x1c8d6dcull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12956e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12956f0ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25f1b18u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10116u);
    g_st64_u(c, 0x276u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x8cc1fu);
    c->x[30] = 0x1295714ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129571cull; f_1993608(c);
    g_ld64_r(c, 21, 0x25eab80u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x1295730ull; f_19935a8(c);
    c->x[20] = 0x1c8d6e4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x129574cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129575cull; f_19935f8(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x276u);
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x54fffu);
    g_ldst_s(c, 0x8cc1fu);
    c->x[30] = 0x1295774ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129577cull; f_1993608(c);
    g_ld64_r(c, 23, 0x25eab78u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2f3u);
    c->x[30] = 0x1295790ull; f_19935a8(c);
    c->x[20] = 0x1c8d6ecull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12957acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12957bcull; f_19935f8(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x276u);
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x54fffu);
    g_ldst_s(c, 0x8cc1fu);
    c->x[30] = 0x12957d4ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12957dcull; f_1993608(c);
    g_ld64_r(c, 24, 0x25eab88u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x313u);
    c->x[30] = 0x12957f0ull; f_19935a8(c);
    c->x[20] = 0x1ca60e4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x129580cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129581cull; f_19935f8(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x276u);
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x54fffu);
    g_ldst_s(c, 0x8cc1fu);
    c->x[30] = 0x1295834ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129583cull; f_1993608(c);
    g_ld64_r(c, 8, 0x25edc48u);
    c->x[10] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x5914au);
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x2ebu);
    g_ldp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0x52a68u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x12969u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_129587c(Cpu *c) {
    FN_ENTER(0x129587cull);
L_129587c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x77e7fu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x1ca60d0ull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x12958a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12958b0ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25f1b28u);
    c->x[1] = (uint64_t)(0x25f1000ull);
    c->x[2] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x59821u);
    g_ld64_u(c, 0x59042u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12958d4ull; f_12958f8(c);
    g_ld64_r(c, 8, 0x25eab90u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12958e8ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12958f8(Cpu *c) {
    FN_ENTER(0x12958f8ull);
L_12958f8:;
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
    goto L_1295960;
L_129595c:;
    g_ld64_u(c, 0x13fbu);
L_1295960:;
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
    if (c->x[27] == 0) { goto L_1295a24; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_12959b4; }
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x293u);
    if (COND_CC(c)) { goto L_12959b8; }
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
    goto L_12959b8;
L_12959b4:;
    c->x[19] = (uint64_t)(c->x[20] & c->x[9]);
L_12959b8:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd08u);
    if (c->x[8] == 0) { goto L_1295a24; }
    if (c->x[10] == 0) { goto L_12959fc; }
L_12959c8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1295a24; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_12959e4; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_12959e4:;
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_1295a24; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12959c8; }
    goto L_1295b38;
L_12959fc:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1295a24; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_1295a24; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12959fc; }
    goto L_1295b38;
L_1295a24:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1295a2cull; f_19935a8(c);
    g_addi64(c, 0x1388u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x1cbe1u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xaf5u);
    g_stp64_d(c, 0x15e9fu);
    if (c->x[27] == 0) { goto L_1295a58; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1295ac8; }
L_1295a58:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_1295a74; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_1295a78;
L_1295a74:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1295a78:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1295a98ull; f_1296714(c);
    g_ld64_u(c, 0x13fbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_1295ab8; }
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_CS(c)) { goto L_1295ac0; }
    g_mov64(c, 0x293u);
    goto L_1295ac8;
L_1295ab8:;
    c->x[19] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_1295ac8;
L_1295ac0:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
L_1295ac8:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd09u);
    if (c->x[9] == 0) { goto L_1295ae4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_1295b2c;
L_1295ae4:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x17f7u);
    g_st64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59cd19u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1295b2c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1295b20; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_1295b24; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_1295b24;
L_1295b20:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1295b24:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59a137u);
L_1295b2c:;
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x111cu);
    g_st64_u(c, 0x1bfcu);
L_1295b38:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x8f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129595c; }
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x1295b54ull; f_1296450(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1295b70; }
L_1295b60:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x1295b68ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1295b60; }
L_1295b70:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_1295b80; }
    c->x[30] = 0x1295b80ull; f_19935d8(c);
L_1295b80:;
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
void f_1295ba4(Cpu *c) {
    FN_ENTER(0x1295ba4ull);
L_1295ba4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea880u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1295bc4ull; f_134ad1c(c);
    g_ld64_r(c, 8, 0x25f1b38u);
    fp_imm_s(c, 0, 0x40000000u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1295be0ull; f_13cf210(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3102u);
    g_ld64_r(c, 8, 0x25eec20u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1295c04(Cpu *c) {
    FN_ENTER(0x1295c04ull);
L_1295c04:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0xfffffffbu);
    c->x[2] = (uint32_t)(0u | 0xfffffffbu);
    c->x[3] = (uint32_t)(0u | 0xfffffffbu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1295c40ull; f_13ea7b4(c);
    g_st32_u(c, 0x23e1u);
    c->x[1] = (uint32_t)(0x5u);
    g_st64_u(c, 0xfe0u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1295c5cull; f_13ea7b4(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1295c74ull; f_1238c10(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1295e04; }
    c->x[1] = (uint32_t)(0u | 0xfffffffcu);
    c->x[2] = (uint32_t)(0u | 0xfffffffcu);
    c->x[3] = (uint32_t)(0u | 0xfffffffcu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1295c8cull; f_13ea7b4(c);
    g_st64_u(c, 0xfe0u);
    g_st32_u(c, 0x23e1u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1295ca8ull; f_13ea7b4(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1295cbcull; f_13eacc0(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1295cccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1295df4; }
    c->x[24] = (uint64_t)(0x25ea000ull);
    c->x[25] = (uint64_t)(0x25ea000ull);
    c->x[21] = (uint64_t)(0x25ea000ull);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xff18u);
    g_ld64_u(c, 0x5af39u);
    g_ld64_u(c, 0x5b2b5u);
    g_ld64_u(c, 0x5b508u);
    g_addi64(c, 0x1011au);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_1295cf8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1295d08u);
    g_ld32_u(c, 0x808u);
    g_st32_u(c, 0x13e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295d2cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1295d3cu);
    g_ld64_u(c, 0x3008u);
    g_ld64_u(c, 0x309u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1295de0; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x321u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1295d60u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1295d74u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1295de0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x611cu);
    g_ld64_u(c, 0x337u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1295d9cull; f_111e194(c);
    g_st64_u(c, 0xffau);
    g_st8_u(c, 0xa3fbu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1295dbcu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1295dc8ull; f_111e1ac(c);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 28, 0x1295de0u);
L_1295de0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1295df0u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1295cf8; }
L_1295df4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1295e04u);
L_1295e04:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1295e24(Cpu *c) {
    FN_ENTER(0x1295e24ull);
L_1295e24:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    rt_blr(c, 8, 0x1295e4cu);
    g_ld64_r(c, 8, 0x25eab90u);
    g_ld64_u(c, 0x114u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1295e64ull; f_115ffd8(c);
    c->x[30] = 0x1295e68ull; f_116038c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_HI(c)) { goto L_1295e80; }
    c->x[8] = 0x1f39950ull;
    g_ldst_x(c, 0x738108u);
    goto L_1295e88;
L_1295e80:;
    g_ld64_r(c, 8, 0x25edc48u);
L_1295e88:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5cc21u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1295e9cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab70u);
    g_st64_u(c, 0xff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1295ec8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1295ed4ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1295eec(Cpu *c) {
    FN_ENTER(0x1295eecull);
L_1295eec:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld32_u(c, 0x1848u);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_1295fe0; }
    g_ld64_r(c, 21, 0x25eab90u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1295f30u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5cc21u);
    rt_blr(c, 8, 0x1295f48u);
    g_ld64_r(c, 9, 0x25f1b20u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1295f88; }
    g_ldp64_d(c, 0x3252au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_1295fe0; }
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x5c108u);
    goto L_1295f94;
L_1295f88:;
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x5c508u);
L_1295f94:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5cc21u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1295fa8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab70u);
    g_st64_u(c, 0xff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1295fd4u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1295fe0ull; f_111e1ac(c);
L_1295fe0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1295ff8(Cpu *c) {
    FN_ENTER(0x1295ff8ull);
L_1295ff8:;
    g_ld64_r(c, 8, 0x25f1b20u);
    g_ld64_u(c, 0x109u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_129602c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_1296034; }
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1811fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x202100u);
    return;
L_129602c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1296034:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_129603c(Cpu *c) {
    FN_ENTER(0x129603cull);
L_129603c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x203fu);
    if (COND_EQ(c)) { goto L_1296068; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1296064u);
    goto L_1296070;
L_1296068:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1296070ull; f_13cedc4(c);
L_1296070:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1296084u);
    g_ld64_r(c, 8, 0x25f0848u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_x(c, 0x730100u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_129609c(Cpu *c) {
    FN_ENTER(0x129609cull);
L_129609c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x20508u);
    rt_blr(c, 8, 0x12960b8u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5500u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12960cc(Cpu *c) {
    FN_ENTER(0x12960ccull);
L_12960cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x20508u);
    rt_blr(c, 8, 0x12960e8u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x6d00u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12960fc(Cpu *c) {
    FN_ENTER(0x12960fcull);
L_12960fc:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_r(c, 24, 0x25f1b10u);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(0x1c99000ull);
    c->x[22] = (uint64_t)(0x1c90000ull);
    g_mov64(c, 0x33u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xc802b5u);
    g_addi64(c, 0xd8299u);
    g_addi64(c, 0x5742d6u);
L_1296144:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x91cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1296160u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129616cull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x1be8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    c->x[26] = (uint64_t)(c->x[24] + c->x[23]);
    g_ld8_u(c, 0x348u);
    g_addi64(c, 0x435bu);
    g_ldp64_d(c, 0x36949u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82b61u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x12961b4ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x27e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 28, 0x12961e0u);
    g_ldst_s(c, 0x1d00f20u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x12961ecull; f_1993608(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x12961f4ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12961fcull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x91cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1296218u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1296224ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_ld8_u(c, 0x348u);
    g_ldp64_d(c, 0x36949u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82b61u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1296264ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x1be8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x303e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1296290ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x27e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 28, 0x12962bcu);
    g_ldst_s(c, 0x84f20u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x12962c8ull; f_1993608(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x12962d0ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12962d8ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12962e0ull; f_1993608(c);
    g_addi64(c, 0x182f7u);
    g_addsub_is(c, 0x120effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1296144; }
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_129630c(Cpu *c) {
    FN_ENTER(0x129630cull);
L_129630c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eab90u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x1296338u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5cc21u);
    rt_blr(c, 8, 0x1296350u);
    g_ld64_r(c, 9, 0x25f1b20u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1296398; }
    g_ld64_u(c, 0x52au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_12963a4; }
    c->x[10] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x929u);
    g_ld64_u(c, 0x4854au);
    g_addsub_rs(c, 0x1a13fu);
    g_ld64_u(c, 0x14au);
    g_csel(c, 0x87d40u);
    goto L_12963b0;
L_1296398:;
    g_ld64_r(c, 8, 0x25ebb48u);
    goto L_12963ac;
L_12963a4:;
    g_ld64_r(c, 8, 0x25ea898u);
L_12963ac:;
    g_ld64_u(c, 0x100u);
L_12963b0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12963bc(Cpu *c) {
    FN_ENTER(0x12963bcull);
L_12963bc:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_12963c8(Cpu *c) {
    FN_ENTER(0x12963c8ull);
L_12963c8:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_12963d4(Cpu *c) {
    FN_ENTER(0x12963d4ull);
L_12963d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12963e8ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12963f8(Cpu *c) {
    FN_ENTER(0x12963f8ull);
L_12963f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25f1b40u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1296444; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x129641cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1b48u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25f1b28u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_1296444:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1296450(Cpu *c) {
    FN_ENTER(0x1296450ull);
L_1296450:;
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
    if (c->x[23] == 0) { goto L_12966ac; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10118u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_12964ac:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12964c0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12966a4; }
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
    if (c->x[26] == 0) { goto L_129658c; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_129651c; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_1296520; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_1296520;
L_129651c:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_1296520:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_129658c; }
    if (c->x[10] == 0) { goto L_1296564; }
L_1296530:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_129658c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_129654c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_129654c:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_129658c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1296530; }
    goto L_12966a4;
L_1296564:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_129658c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_129658c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1296564; }
    goto L_12966a4;
L_129658c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1296594ull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a7bu);
    g_st64_u(c, 0x2dfu);
    if (c->x[26] == 0) { goto L_12965c4; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1296634; }
L_12965c4:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_12965e0; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_12965e4;
L_12965e0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12965e4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1296604ull; f_1296714(c);
    g_ld64_u(c, 0xbfau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_1296624; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_129662c; }
    g_mov64(c, 0x37cu);
    goto L_1296634;
L_1296624:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_1296634;
L_129662c:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_1296634:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_1296650; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_1296698;
L_1296650:;
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xff6u);
    g_st64_u(c, 0x2c9u);
    g_ldst_x(c, 0x59f118u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1296698; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_129668c; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_1296690; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_1296690;
L_129668c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1296690:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59a136u);
L_1296698:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x13e8u);
L_12966a4:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_12964ac; }
L_12966ac:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x12966b4ull; f_19935a8(c);
    g_ld64_u(c, 0x3e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12966c8ull; f_1296aa8(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12966e0; }
L_12966d0:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x12966d8ull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_12966d0; }
L_12966e0:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_12966f0; }
    c->x[30] = 0x12966f0ull; f_19935d8(c);
L_12966f0:;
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
void f_1296714(Cpu *c) {
    FN_ENTER(0x1296714ull);
L_1296714:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1296750; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_129674c; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1296744ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1296750;
L_129674c:;
    g_mov64(c, 0x34u);
L_1296750:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1296768; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12967d4;
L_1296768:;
    if (COND_CS(c)) { goto L_12967e4; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1296784; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1296788;
L_1296784:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1296788:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12967bc; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12967c0;
L_12967bc:;
    c->x[30] = 0x12967c0ull; f_1993728(c);
L_12967c0:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12967e4; }
    g_mov64(c, 0x260u);
L_12967d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12967f4(c));
L_12967e4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12967f4(Cpu *c) {
    FN_ENTER(0x12967f4ull);
L_12967f4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1296850; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1296a5c; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1296820ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1296834; }
    c->x[30] = 0x1296834ull; f_19935d8(c);
L_1296834:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_1296868; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_12968ac;
L_1296850:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1296860; }
    c->x[30] = 0x1296860ull; f_19935d8(c);
L_1296860:;
    g_st64_u(c, 0x67fu);
    goto L_1296a4c;
L_1296868:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1296870:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1296870; }
L_12968ac:;
    if (c->x[9] == 0) { goto L_12968cc; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_12968b8:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_12968b8; }
L_12968cc:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_1296a4c; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_12968f8; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_12968fc; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_12968fc;
L_12968f8:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_12968fc:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_1296a4c; }
    g_mov64(c, 0x14du);
L_1296910:;
    if (c->x[9] == 0) { goto L_12969ac; }
    g_mov64(c, 0x14cu);
L_1296918:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_1296920:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_1296934; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_1296934:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_129699c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_1296a34; }
L_1296950:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_129696c; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1296950; }
L_129696c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1296920; }
    goto L_1296a4c;
L_129699c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1296918; }
    goto L_1296a4c;
L_12969ac:;
    g_mov64(c, 0x1ecu);
L_12969b0:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1296a20; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1296a34; }
    g_mov64(c, 0x190u);
L_12969d4:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12969f0; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12969d4; }
L_12969f0:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12969b0; }
    goto L_1296a4c;
L_1296a20:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12969ac; }
    goto L_1296a4c;
L_1296a34:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1296910; }
L_1296a4c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1296a5c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1296a6cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1296a90ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1296aa4ull; f_1993678(c);
    c->x[30] = 0x1296aa8ull; f_1993688(c);
    TAIL_CALL(f_1296aa8(c));
}
void f_1296aa8(Cpu *c) {
    FN_ENTER(0x1296aa8ull);
L_1296aa8:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25f1b50u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1296ae8ull; f_1993638(c);
    g_ld64_r(c, 8, 0x25f1b58u);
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
    if (c->x[24] == 0) { goto L_1296bcc; }
    c->x[22] = (uint64_t)(0x25ea000ull);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x5ced6u);
    g_ld64_u(c, 0x5b908u);
    g_addi64(c, 0x10119u);
L_1296b38:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1296b4cu);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1296b58ull; f_1297534(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1296b68ull; f_1296bf0(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1296b74ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1296b80ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1296bb0; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_1296bbc;
L_1296bb0:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1296bbcull; f_1033a98(c);
L_1296bbc:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1296bc4ull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_1296b38; }
L_1296bcc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1296bd4ull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1296bf0(Cpu *c) {
    FN_ENTER(0x1296bf0ull);
L_1296bf0:;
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
    c->x[30] = 0x1296c3cull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_1296d88; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_1296c6c; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_1296c70; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_1296c70;
L_1296c6c:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_1296c70:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_1296d88; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_1296d88; }
    if (c->x[8] == 0) { goto L_1296d10; }
L_1296c88:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1296c9c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_1296c9c:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_1296d88; }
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
    if (COND_NE(c)) { goto L_1296d04; }
    if (c->x[2] == 0) { goto L_1296eb0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1296d00ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1296eb0; }
L_1296d04:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1296c88; }
    goto L_1296d88;
L_1296d10:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_1296d88; }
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
    if (COND_NE(c)) { goto L_1296d80; }
    if (c->x[2] == 0) { goto L_1296eb0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1296d7cull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1296eb0; }
L_1296d80:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1296d10; }
L_1296d88:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1296d90ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1296da0ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_1296dcc; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1296e3c; }
L_1296dcc:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_1296de8; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_1296dec;
L_1296de8:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1296dec:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1296e0cull; f_1297714(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1296e2c; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_1296e34; }
    g_mov64(c, 0x2b8u);
    goto L_1296e3c;
L_1296e2c:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1296e3c;
L_1296e34:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_1296e3c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1296e58; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1296ea4;
L_1296e58:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1296ea4; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1296e98; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1296e9c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1296e9c;
L_1296e98:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1296e9c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1296ea4:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1296eb0:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1296ed0(Cpu *c) {
    FN_ENTER(0x1296ed0ull);
L_1296ed0:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1296edc(Cpu *c) {
    FN_ENTER(0x1296edcull);
L_1296edc:;
    g_addi64(c, 0x30000u);
    return;
}
void f_1296ee4(Cpu *c) {
    FN_ENTER(0x1296ee4ull);
L_1296ee4:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_1296eec(Cpu *c) {
    FN_ENTER(0x1296eecull);
L_1296eec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1296f0cull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1296f24u);
    g_ld64_r(c, 1, 0x25eab98u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1296f38ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab70u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1296f60(Cpu *c) {
    FN_ENTER(0x1296f60ull);
L_1296f60:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3100u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5cc21u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1296fa0u);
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
void f_1296fc8(Cpu *c) {
    FN_ENTER(0x1296fc8ull);
L_1296fc8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1296ff0ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1297008(Cpu *c) {
    FN_ENTER(0x1297008ull);
L_1297008:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_1297144; }
    if (c->x[21] == 0) { goto L_129713c; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x5b042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1297048ull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_129713c; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x5b442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129706cull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1297148; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_129713c; }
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
    if (COND_NE(c)) { goto L_129713c; }
    if (c->x[2] == 0) { goto L_12970e4; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x12970e0ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_129713c; }
L_12970e4:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_129713c; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1297124; }
L_1297104:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_129713c; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1297104; }
L_1297124:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1297b78(c));
L_129713c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1297148;
L_1297144:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1297148:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1297158(Cpu *c) {
    FN_ENTER(0x1297158ull);
L_1297158:;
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
    c->x[30] = 0x1297188ull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_129721c; }
    c->x[20] = (uint64_t)(0x25ea000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x5ce94u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_12971bc:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12971d4u);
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12971bc; }
    goto L_1297220;
L_129721c:;
    c->x[24] = (uint32_t)(0u | 0u);
L_1297220:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_129723c(Cpu *c) {
    FN_ENTER(0x129723cull);
L_129723c:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_129724c(Cpu *c) {
    FN_ENTER(0x129724cull);
L_129724c:;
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
    if (COND_HI(c)) { goto L_1297284; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1297280ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_1297284:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1297294(Cpu *c) {
    FN_ENTER(0x1297294ull);
L_1297294:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_12972e8; }
    c->x[21] = (uint32_t)(0u | 0u);
L_12972bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12972d0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12972ec; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12972bc; }
L_12972e8:;
    c->x[21] = (uint32_t)(0u | 0u);
L_12972ec:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1297300(Cpu *c) {
    FN_ENTER(0x1297300ull);
L_1297300:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x1297310ull; f_1297c54(c);
    if (c->x[0] == 0) { goto L_1297318; }
    g_ld64_u(c, 0x1400u);
L_1297318:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1297320(Cpu *c) {
    FN_ENTER(0x1297320ull);
L_1297320:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1297330(Cpu *c) {
    FN_ENTER(0x1297330ull);
L_1297330:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f1b58u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_1297360;
L_129735c:;
    g_addi64(c, 0x8294u);
L_1297360:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1297384; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_129735c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x129737cu);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_129735c;
L_1297384:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_12973a8; }
L_129738c:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x1297398ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12973a0ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_129738c; }
L_12973a8:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_12973b8; }
    c->x[30] = 0x12973b8ull; f_19935d8(c);
L_12973b8:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_12973e8; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_12973e4; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_12973e4:;
    c->x[30] = 0x12973e8ull; f_19935d8(c);
L_12973e8:;
    g_ld64_r(c, 8, 0x25f1b50u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_129740c(Cpu *c) {
    FN_ENTER(0x129740cull);
L_129740c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1297420ull; f_1297330(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1297430(Cpu *c) {
    FN_ENTER(0x1297430ull);
L_1297430:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_12974f4; }
    if (c->x[1] == 0) { goto L_12974ec; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25f1b68u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129746cull; f_1993708(c);
    if (c->x[0] == 0) { goto L_12974f8; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_12974ec; }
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
    if (COND_NE(c)) { goto L_12974ec; }
    if (c->x[2] == 0) { goto L_12974f4; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x12974e0ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_12974f8;
L_12974ec:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12974f8;
L_12974f4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_12974f8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1297504(Cpu *c) {
    FN_ENTER(0x1297504ull);
L_1297504:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x1297524ull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1297534(Cpu *c) {
    FN_ENTER(0x1297534ull);
L_1297534:;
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
    c->x[30] = 0x129757cull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_12976f0; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_12975ac; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_12975b0; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_12975b0;
L_12975ac:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_12975b0:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_12976f0; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_12976f0; }
    if (c->x[8] == 0) { goto L_1297664; }
L_12975c8:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12975f8; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_12975e8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_12975e8:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_12976f0; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1297658; }
L_12975f8:;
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
    if (COND_NE(c)) { goto L_1297658; }
    if (c->x[2] == 0) { goto L_129770c; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1297654ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_129770c; }
L_1297658:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12975c8; }
    goto L_12976f0;
L_1297664:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12976f0; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_12976e0; }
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
    if (COND_NE(c)) { goto L_12976e0; }
    if (c->x[2] == 0) { goto L_129770c; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x12976dcull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_129770c; }
L_12976e0:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1297664; }
    goto L_12976f4;
L_12976f0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_12976f4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_129770c:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_12976f4;
}
void f_1297714(Cpu *c) {
    FN_ENTER(0x1297714ull);
L_1297714:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1297750; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_129774c; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1297744ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1297750;
L_129774c:;
    g_mov64(c, 0x34u);
L_1297750:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1297768; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12977d4;
L_1297768:;
    if (COND_CS(c)) { goto L_12977e4; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1297784; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1297788;
L_1297784:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1297788:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12977bc; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12977c0;
L_12977bc:;
    c->x[30] = 0x12977c0ull; f_1993728(c);
L_12977c0:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12977e4; }
    g_mov64(c, 0x260u);
L_12977d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12977f4(c));
L_12977e4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12977f4(Cpu *c) {
    FN_ENTER(0x12977f4ull);
L_12977f4:;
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
    if (c->x[20] == 0) { goto L_1297860; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1297b2c; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1297830ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1297844; }
    c->x[30] = 0x1297844ull; f_19935d8(c);
L_1297844:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_1297878; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_12978bc;
L_1297860:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1297870; }
    c->x[30] = 0x1297870ull; f_19935d8(c);
L_1297870:;
    g_st64_u(c, 0x67fu);
    goto L_1297b0c;
L_1297878:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_1297880:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1297880; }
L_12978bc:;
    if (c->x[8] == 0) { goto L_12978dc; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_12978c8:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12978c8; }
L_12978dc:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_1297b0c; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_1297908; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_129790c; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_129790c;
L_1297908:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_129790c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1297b0c; }
L_129791c:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_1297924:;
    if (c->x[22] == 0) { goto L_1297a10; }
L_1297928:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_129793c; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_129793c:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1297aec; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1297afc; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_12979dc; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_129796c:;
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
    if (COND_NE(c)) { goto L_12979dc; }
    if (c->x[2] == 0) { goto L_12979d0; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x12979c8ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_12979dc; }
    g_ld64_u(c, 0x368u);
L_12979d0:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_129796c; }
L_12979dc:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1297928; }
    goto L_1297b0c;
L_1297a10:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1297aec; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1297afc; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1297ab8; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1297a48:;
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
    if (COND_NE(c)) { goto L_1297ab8; }
    if (c->x[2] == 0) { goto L_1297aac; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1297aa4ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1297ab8; }
    g_ld64_u(c, 0x368u);
L_1297aac:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1297a48; }
L_1297ab8:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1297a10; }
    goto L_1297b0c;
L_1297aec:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1297924; }
    goto L_1297b0c;
L_1297afc:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_129791c; }
L_1297b0c:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_1297b2c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1297b3cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1297b60ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1297b74ull; f_1993678(c);
    c->x[30] = 0x1297b78ull; f_1993688(c);
    TAIL_CALL(f_1297b78(c));
}
void f_1297b78(Cpu *c) {
    FN_ENTER(0x1297b78ull);
L_1297b78:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1297c40; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_1297c38; }
L_1297ba4:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1297bb4ull; f_1297c54(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1297c40; }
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
    if (COND_NE(c)) { goto L_1297c40; }
    if (c->x[2] == 0) { goto L_1297c20; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x1297c1cull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1297c40; }
L_1297c20:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1297c40; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1297ba4; }
L_1297c38:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1297c44;
L_1297c40:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1297c44:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1297c54(Cpu *c) {
    FN_ENTER(0x1297c54ull);
L_1297c54:;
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
    c->x[30] = 0x1297c9cull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1297e10; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1297ccc; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1297cd0; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1297cd0;
L_1297ccc:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1297cd0:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1297e10; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1297e10; }
    if (c->x[8] == 0) { goto L_1297d84; }
L_1297ce8:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1297d18; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1297d08; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1297d08:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1297e10; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1297d78; }
L_1297d18:;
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
    if (COND_NE(c)) { goto L_1297d78; }
    if (c->x[2] == 0) { goto L_1297e2c; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1297d74ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1297e2c; }
L_1297d78:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1297ce8; }
    goto L_1297e10;
L_1297d84:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1297e10; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1297e00; }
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
    if (COND_NE(c)) { goto L_1297e00; }
    if (c->x[2] == 0) { goto L_1297e2c; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1297dfcull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1297e2c; }
L_1297e00:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1297d84; }
    goto L_1297e14;
L_1297e10:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1297e14:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1297e2c:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1297e14;
}
void f_1297e34(Cpu *c) {
    FN_ENTER(0x1297e34ull);
L_1297e34:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_1297e3c(Cpu *c) {
    FN_ENTER(0x1297e3cull);
L_1297e3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1297e54ull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld8_u(c, 0x2268u);
    g_ld64_u(c, 0x5a529u);
    g_ldp64_d(c, 0x57fddu);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1297e78(Cpu *c) {
    FN_ENTER(0x1297e78ull);
L_1297e78:;
    return;
}
void f_1297e7c(Cpu *c) {
    FN_ENTER(0x1297e7cull);
L_1297e7c:;
    TAIL_CALL(f_19935d8(c));
}
void f_1297e80(Cpu *c) {
    FN_ENTER(0x1297e80ull);
L_1297e80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622580ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1297e9cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1297ea4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1297eacull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1297eb4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1297ebcull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1297ec4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1297ed4(Cpu *c) {
    FN_ENTER(0x1297ed4ull);
L_1297ed4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x580273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1297f04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1297f14ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1297f30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1297f40ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1297f5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1297f6cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1297f88ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1297f98ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1297fb0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1297fc0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1297e80ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1297ff0(Cpu *c) {
    FN_ENTER(0x1297ff0ull);
L_1297ff0:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1298018ull; f_11e9668(c);
    g_ld64_r(c, 8, 0x25f0580u);
    g_st64_u(c, 0xab4u);
    g_stp64_d(c, 0x757ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    c->x[8] = (uint32_t)(0x3ca30000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd70au);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x1eb3u);
    v_st_u(c, 0x14aa8u);
    g_st32_u(c, 0x32a8u);
    c->x[30] = 0x1298050ull; f_11e96a0(c);
    g_st32_u(c, 0x2ebfu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ld64_u(c, 0x7f5u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_1298068(Cpu *c) {
    FN_ENTER(0x1298068ull);
L_1298068:;
    v_stp_p(c, 0x3c3fd09u);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1298094ull; f_11e9668(c);
    g_st64_u(c, 0x12bfu);
    g_ld64_r(c, 8, 0x25f0580u);
    g_stp64_d(c, 0x557f4u);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x1eb3u);
    v_st_u(c, 0x18aa8u);
    g_st64_u(c, 0x2a8u);
    v_st_u(c, 0x14aa9u);
    c->x[30] = 0x12980c4ull; f_11e96a0(c);
    g_st32_u(c, 0x2ebfu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    v_ldp_p(c, 0x42fd09u);
    return;
}
void f_12980dc(Cpu *c) {
    FN_ENTER(0x12980dcull);
L_12980dc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x1298104u);
    c->x[30] = 0x1298108ull; f_132e720(c);
    v_ld_u(c, 0x18a61u);
    fp_cmp_p(c, 0x20u);
    if (COND_GE(c)) { goto L_12982c4; }
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x1298120ull; f_12bebf8(c);
    g_ldp64_d(c, 0x97c14u);
    if (c->x[0] == 0) { goto L_129812c; }
    c->x[30] = 0x129812cull; f_1993698(c);
L_129812c:;
    if (c->x[20] == 0) { goto L_1298168; }
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x129813cull; f_12bebf8(c);
    g_ldp64_d(c, 0x97e95u);
    if (c->x[20] == 0) { goto L_129814c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129814cull; f_19936e8(c);
L_129814c:;
    g_ld64_u(c, 0x1260u);
    g_stp64_d(c, 0x74e95u);
    if (c->x[0] == 0) { goto L_129815c; }
    c->x[30] = 0x129815cull; f_19936f8(c);
L_129815c:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1298168; }
    c->x[30] = 0x1298168ull; f_1993698(c);
L_1298168:;
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x1e74u);
    g_ld64_u(c, 0xd508u);
    g_ld64_u(c, 0x689u);
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1298224; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2c15u);
    rt_blr(c, 8, 0x1298198u);
    v_ld_u(c, 0x14a60u);
    fp_dp1_p(c, 0x1000u);
    fp_imm_d(c, 1, 0x4008000000000000ull);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12981acull; f_1000f50(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x3e9u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_12981c8; }
    c->x[30] = 0x12981c8ull; f_19936d8(c);
L_12981c8:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x12981e4ull; f_1243530(c);
    g_ldp64_d(c, 0x97e95u);
    if (c->x[20] == 0) { goto L_12981f4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12981f4ull; f_19936e8(c);
L_12981f4:;
    g_st64_u(c, 0xe75u);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x20dea0u);
    g_st64_u(c, 0x2b4u);
    if (c->x[0] == 0) { goto L_129820c; }
    c->x[30] = 0x129820cull; f_19936f8(c);
L_129820c:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1298218; }
    c->x[30] = 0x1298218ull; f_1993698(c);
L_1298218:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] != 0) { goto L_129829c; }
    goto L_12982a0;
L_1298224:;
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2d14u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_1298240; }
    c->x[30] = 0x1298240ull; f_19936d8(c);
L_1298240:;
    g_st64_u(c, 0xfe0u);
    v_ld_u(c, 0x14a60u);
    fp_dp1_p(c, 0x1000u);
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1298260ull; f_12448e4(c);
    g_ldp64_d(c, 0x97e95u);
    if (c->x[20] == 0) { goto L_1298270; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1298270ull; f_19936e8(c);
L_1298270:;
    g_st64_u(c, 0xe75u);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x20dea0u);
    g_st64_u(c, 0x2b4u);
    if (c->x[0] == 0) { goto L_1298288; }
    c->x[30] = 0x1298288ull; f_19936f8(c);
L_1298288:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1298294; }
    c->x[30] = 0x1298294ull; f_1993698(c);
L_1298294:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12982a0; }
L_129829c:;
    c->x[30] = 0x12982a0ull; f_1993698(c);
L_12982a0:;
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_12982c4; }
    c->x[30] = 0x12982acull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_12982c4; }
    g_ld64_u(c, 0xe68u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207ff3u);
    c->x[30] = 0x12982c0ull; f_1993698(c);
    goto L_12982c8;
L_12982c4:;
    c->x[19] = (uint32_t)(0u | 0u);
L_12982c8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12982e0(Cpu *c) {
    FN_ENTER(0x12982e0ull);
L_12982e0:;
    g_addi64(c, 0x507ffu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_12983fc; }
    c->x[30] = 0x1298308ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1298350; }
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_1298358; }
    g_ld64_u(c, 0x1260u);
    c->x[30] = 0x1298320ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12508u);
    rt_blr(c, 8, 0x1298334u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[22] == 0) { goto L_1298368; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1298344ull; f_1993698(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129834cull; f_1993698(c);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_1298374; }
L_1298350:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12983fc;
L_1298358:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1298360ull; f_1993698(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12983fc;
L_1298368:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1298370ull; f_1993698(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12983a4; }
L_1298374:;
    g_ld64_u(c, 0xa74u);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_12983ac; }
    c->x[30] = 0x1298388ull; f_19936d8(c);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8115u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12983b8; }
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0x3e8u);
    goto L_12983b8;
L_12983a4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12983fc;
L_12983ac:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8115u);
    g_st64_u(c, 0x7ffu);
L_12983b8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12983c4ull; f_1195a54(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x14a60u);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1009u);
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_12983e0; }
    c->x[30] = 0x12983e0ull; f_1993698(c);
L_12983e0:;
    fp_cmp_p(c, 0x928u);
    if (COND_LE(c)) { goto L_12983f0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12983fc;
L_12983f0:;
    g_ld32_u(c, 0x2e68u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x26ffe0u);
L_12983fc:;
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1298414(Cpu *c) {
    FN_ENTER(0x1298414ull);
L_1298414:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x1298434u);
    c->x[1] = (uint32_t)(0x28u);
    c->x[30] = 0x129843cull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x28u);
    g_st32_u(c, 0x2e68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1298450(Cpu *c) {
    FN_ENTER(0x1298450ull);
L_1298450:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1100u);
    g_stp64_d(c, 0x723ffu);
    if (c->x[0] == 0) { goto L_1298464; }
    TAIL_CALL(f_19936f8(c));
L_1298464:;
    return;
}
void f_1298468(Cpu *c) {
    FN_ENTER(0x1298468ull);
L_1298468:;
    v_stp_p(c, 0x3a3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x51d08u);
    rt_blr(c, 8, 0x1298498u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x1260u);
    c->x[30] = 0x12984a4ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x74c08u);
    v_ld_u(c, 0x1ed08u);
    c->x[30] = 0x12984b4ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x74c08u);
    v_ld_u(c, 0x20d09u);
    c->x[30] = 0x12984c4ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2a908u);
    rt_blr(c, 8, 0x12984d8u);
    fp_dp1_p(c, 0x1000u);
    g_ld64_u(c, 0x1260u);
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x12984e8ull; f_19936d8(c);
    g_mov64(c, 0x17u);
    g_ldp64_d(c, 0x54d00u);
    v_ld_u(c, 0x22d0au);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x57908u);
    rt_blr(c, 8, 0x1298500u);
    fp_fromint_s(c, 11, (uint32_t)c->x[0], 32, 0, 0);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x57508u);
    rt_blr(c, 8, 0x1298514u);
    fp_fromint_s(c, 4, (uint32_t)c->x[0], 32, 0, 0);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad63u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x300u);
    c->x[30] = 0x1298530ull; f_1298bac(c);
    if (c->x[23] == 0) { goto L_129853c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129853cull; f_1993698(c);
L_129853c:;
    if (c->x[22] == 0) { goto L_1298548; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1298548ull; f_1993698(c);
L_1298548:;
    if (c->x[21] == 0) { goto L_1298554; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1298554ull; f_1993698(c);
L_1298554:;
    if (c->x[20] == 0) { goto L_1298560; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1298560ull; f_1993698(c);
L_1298560:;
    g_ld32_u(c, 0x2e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2e68u);
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    v_ldp_p(c, 0x62fd4bu);
    return;
}
void f_1298588(Cpu *c) {
    FN_ENTER(0x1298588ull);
L_1298588:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2c108u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12985b4; }
    c->x[30] = 0x12985b4ull; f_19936f8(c);
L_12985b4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12985c4(Cpu *c) {
    FN_ENTER(0x12985c4ull);
L_12985c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1ca60f8ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12985ecull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1298604(Cpu *c) {
    FN_ENTER(0x1298604ull);
L_1298604:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622628ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1298620ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1298628ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1298630ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1298638ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1298640ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1298648ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1298658(Cpu *c) {
    FN_ENTER(0x1298658ull);
L_1298658:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x628273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1298688ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1298698ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12986b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12986c4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12986e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12986f0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x129870cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129871cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1298734ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1298744ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1298604ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1298774(Cpu *c) {
    FN_ENTER(0x1298774ull);
L_1298774:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 2, 0x25ea1a8u);
    fp_imm_s(c, 0, 0x41000000u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1298798ull; f_1297ff0(c);
    g_ld64_r(c, 8, 0x25f1b70u);
    g_st64_u(c, 0x2293u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12987b8(Cpu *c) {
    FN_ENTER(0x12987b8ull);
L_12987b8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2260u);
    c->x[30] = 0x12987dcull; f_140fd20(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1298820; }
    g_ld64_u(c, 0x2260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x62d09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x12987f4u);
    g_ld64_u(c, 0x3f6u);
    if (c->x[22] == 0) { goto L_1298828; }
    g_ld64_u(c, 0x7f4u);
    if (c->x[20] == 0) { goto L_129882c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129880cull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1298814ull; f_19936e8(c);
    c->x[23] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x295u);
    goto L_1298834;
L_1298820:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1298860;
L_1298828:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_129882c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_1298834:;
    g_ld64_u(c, 0x1260u);
    g_stp64_d(c, 0x74e96u);
    if (c->x[0] == 0) { goto L_1298844; }
    c->x[30] = 0x1298844ull; f_19936f8(c);
L_1298844:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1298850; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1298850ull; f_1993698(c);
L_1298850:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129885c; }
    c->x[30] = 0x129885cull; f_1993698(c);
L_129885c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1298860:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1298878(Cpu *c) {
    FN_ENTER(0x1298878ull);
L_1298878:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2c108u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12988a4; }
    c->x[30] = 0x12988a4ull; f_19936f8(c);
L_12988a4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12988b4(Cpu *c) {
    FN_ENTER(0x12988b4ull);
L_12988b4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1ca612cull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12988dcull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_12988f4(Cpu *c) {
    FN_ENTER(0x12988f4ull);
L_12988f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26226d0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1298910ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1298918ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1298920ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1298928ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1298930ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1298938ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1298948(Cpu *c) {
    FN_ENTER(0x1298948ull);
L_1298948:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x6d0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1298978ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1298988ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12989a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12989b4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12989d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12989e0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12989fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1298a0cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1298a24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1298a34ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12988f4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1298a64(Cpu *c) {
    FN_ENTER(0x1298a64ull);
L_1298a64:;
    g_st8_u(c, 0x401fu);
    g_stp64_d(c, 0x103e1u);
    g_st64_u(c, 0xc1fu);
    g_stp64_d(c, 0x903ffu);
    return;
}
void f_1298a78(Cpu *c) {
    FN_ENTER(0x1298a78ull);
L_1298a78:;
    v_st_s(c, 0xd86feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1298abcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    g_ld64_u(c, 0x280u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1298b0c; }
    v_ld_u(c, 0x20c0au);
    if (c->x[0] == 0) { goto L_1298b44; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x33442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1298af0ull; f_1993708(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1298b50; }
    g_ld64_u(c, 0x695u);
    if (c->x[21] == 0) { goto L_1298b54; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1298b08ull; f_19936c8(c);
    goto L_1298b54;
L_1298b0c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x1298b18u);
    v_ld_u(c, 0x2c0au);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x1298b2cu);
    v_ld_u(c, 0x8c00u);
    fp_op_p(c, 0x100140u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x8e60u);
    goto L_1298b7c;
L_1298b44:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_1298b54;
L_1298b50:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1298b54:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2a908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1298b64u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100140u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x8e60u);
    if (c->x[21] == 0) { goto L_1298b7c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1298b7cull; f_1993698(c);
L_1298b7c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_st64_u(c, 0x1668u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    v_stp_p(c, 0x114d09u);
    g_st8_u(c, 0x4268u);
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    v_ld_s(c, 0x282feau);
    return;
}
void f_1298bac(Cpu *c) {
    FN_ENTER(0x1298bacull);
L_1298bac:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0x6c00u);
    v_st_u(c, 0x8c01u);
    v_st_u(c, 0xac02u);
    v_st_u(c, 0x4803u);
    v_st_u(c, 0x6804u);
    g_st8_u(c, 0x4008u);
    return;
}
void f_1298bcc(Cpu *c) {
    FN_ENTER(0x1298bccull);
L_1298bcc:;
    v_st_s(c, 0xe06fecu);
    v_stp_p(c, 0xb7d4bu);
    g_st64_u(c, 0x17f3u);
    v_stp_p(c, 0x1b7d09u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0xad1fu);
    g_ld8_u(c, 0x4268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1298d74; }
    g_ld64_u(c, 0x260u);
    g_st8_u(c, 0x427fu);
    g_ld64_u(c, 0x8u);
    v_ldp_p(c, 0x1b4d00u);
    g_ld64_u(c, 0x2a908u);
    v_ldp_p(c, 0x7b0141u);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_SUB << 15));
    rt_blr(c, 8, 0x1298c18u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100140u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x22d01u);
    fp_op_p(c, 0x100108u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xae60u);
    fp_op_p(c, 0x10040bu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102520u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102d61u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4c0au);
    fp_cmp_p(c, 0x94au);
    if (COND_VC(c)) { goto L_1298c54; }
    c->x[30] = 0x1298c50ull; f_19938e8(c);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
L_1298c54:;
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1298c60ull; f_19938f8(c);
    g_ld64_r(c, 8, 0x25ebcc0u);
    v_ld_u(c, 0x901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x19a90bu);
    fp_dp1_p(c, 0x102cu);
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x103000u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x5009u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1298c8cull; f_19938f8(c);
    fp_op_p(c, 0x103003u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x56902u);
    fp_dp1_p(c, 0x5060u);
    v_ld_u(c, 0x6a63u);
    fp_dp1_p(c, 0x800u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x804u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x176920u);
    fp_cmp_p(c, 0x4u);
    if (COND_PL(c)) { goto L_1298ccc; }
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x180921u);
L_1298cc0:;
    fp_op_p(c, 0x484u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x4u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1298cc0; }
L_1298ccc:;
    c->x[9] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x2d25u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x17e921u);
    fp_cmp_p(c, 0x24u);
    if (COND_LT(c)) { goto L_1298cf4; }
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c926u);
L_1298ce8:;
    fp_op_p(c, 0x1884u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x24u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1298ce8; }
L_1298cf4:;
    fp_cmp_p(c, 0x64u);
    fp_csel_s(c, COND_GT(c), 4, 3, 4);
    fp_dp1_p(c, 0x863u);
    fp_cmp_p(c, 0x64u);
    fp_csel_s(c, COND_MI(c), 3, 3, 4);
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x56902u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x19c902u);
    v_ld_u(c, 0x4a63u);
    fp_op_p(c, 0x8a4u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x4u);
    if (COND_PL(c)) { goto L_1298d3c; }
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x180925u);
L_1298d30:;
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x4u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1298d30; }
L_1298d3c:;
    fp_cmp_p(c, 0x24u);
    if (COND_LT(c)) { goto L_1298d58; }
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c920u);
L_1298d4c:;
    fp_op_p(c, 0x84u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x24u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1298d4c; }
L_1298d58:;
    fp_cmp_p(c, 0x64u);
    fp_csel_s(c, COND_GT(c), 0, 3, 4);
    fp_dp1_p(c, 0x861u);
    fp_cmp_p(c, 0x20u);
    fp_csel_s(c, COND_MI(c), 0, 1, 0);
    fp_op_p(c, 0x40u | ((uint32_t)FOP_ADD << 15));
    goto L_1298de0;
L_1298d74:;
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x19c900u);
    v_ld_u(c, 0x198901u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x176922u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x41u);
    if (COND_PL(c)) { goto L_1298da8; }
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x180923u);
L_1298d9c:;
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x41u);
    if (COND_MI(c)) { __asm__ volatile("" ::: "memory"); goto L_1298d9c; }
L_1298da8:;
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17e922u);
    fp_cmp_p(c, 0x41u);
    if (COND_LT(c)) { goto L_1298dcc; }
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18c923u);
L_1298dc0:;
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x41u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1298dc0; }
L_1298dcc:;
    fp_imm_s(c, 2, 0x41200000u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MIN << 15));
    fp_imm_s(c, 2, 0xc1200000u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MAX << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
L_1298de0:;
    v_st_u(c, 0x19c900u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x19c900u);
    v_ld_u(c, 0x198901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1298df8ull; f_12d47e4(c);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x52908u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1298e0cu);
    c->x[30] = 0x1298e10ull; f_13027c4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1298e54; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1ca900u);
    fp_cmp_p(c, 0x8u);
    if (COND_PL(c)) { goto L_1298e34; }
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x198901u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x19c900u);
L_1298e34:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1c8900u);
    fp_cmp_p(c, 0x8u);
    if (COND_LE(c)) { goto L_1298e54; }
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x198901u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x19c900u);
L_1298e54:;
    v_ldp_p(c, 0x1b7d09u);
    g_ld64_u(c, 0x17f3u);
    v_ldp_p(c, 0xb7d4bu);
    g_ldp64_d(c, 0xd7fddu);
    v_ld_s(c, 0x202fecu);
    return;
}
void f_1298e6c(Cpu *c) {
    FN_ENTER(0x1298e6cull);
L_1298e6c:;
    g_ld8_u(c, 0x4000u);
    return;
}
void f_1298e74(Cpu *c) {
    FN_ENTER(0x1298e74ull);
L_1298e74:;
    v_ld_u(c, 0x6c00u);
    return;
}
void f_1298e7c(Cpu *c) {
    FN_ENTER(0x1298e7cull);
L_1298e7c:;
    v_ld_u(c, 0x8c00u);
    return;
}
void f_1298e84(Cpu *c) {
    FN_ENTER(0x1298e84ull);
L_1298e84:;
    v_ld_u(c, 0xac00u);
    return;
}
void f_1298e8c(Cpu *c) {
    FN_ENTER(0x1298e8cull);
L_1298e8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622778ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1298ea8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1298eb0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1298eb8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1298ec0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1298ec8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1298ed0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1298ee0(Cpu *c) {
    FN_ENTER(0x1298ee0ull);
L_1298ee0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x778273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1298f10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1298f20ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1298f3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1298f4cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1298f68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1298f78ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1298f94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1298fa4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1298fbcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1298fccull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1298e8cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1298ffc(Cpu *c) {
    FN_ENTER(0x1298ffcull);
L_1298ffc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1299014ull; f_117a3fc(c);
    g_ld64_r(c, 8, 0x25f1b78u);
    g_ld64_r(c, 9, 0x25eed70u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x128u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1299058; }
    g_ld64_r(c, 8, 0x25ef210u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1299064; }
    c->x[1] = (uint32_t)(0x797d0000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x9c28u);
    goto L_129906c;
L_1299058:;
    c->x[1] = (uint32_t)(0xda600000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x36a5u);
    goto L_129906c;
L_1299064:;
    c->x[1] = (uint32_t)(0x8e000000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x390du);
L_129906c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_117a568(c));
}
void f_129907c(Cpu *c) {
    FN_ENTER(0x129907cull);
L_129907c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] + ((uint32_t)c->x[1] << 3));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x6u);
    return;
}
void f_1299088(Cpu *c) {
    FN_ENTER(0x1299088ull);
L_1299088:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x1299094ull; f_117a51c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x32u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12990a0(Cpu *c) {
    FN_ENTER(0x12990a0ull);
L_12990a0:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    return;
}
void f_12990a8(Cpu *c) {
    FN_ENTER(0x12990a8ull);
L_12990a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[30] = 0x12990bcull; f_117a55c(c);
    g_ld64_r(c, 8, 0x25ecf58u);
    g_ld64_u(c, 0x108u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_rs(c, 0x1cd1fu);
    g_csel(c, 0x207fe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12990e0(Cpu *c) {
    FN_ENTER(0x12990e0ull);
L_12990e0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12990e4(Cpu *c) {
    FN_ENTER(0x12990e4ull);
L_12990e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622820ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1299100ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1299108ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1299110ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1299118ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1299120ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1299128ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1299138(Cpu *c) {
    FN_ENTER(0x1299138ull);
L_1299138:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x820273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1299168ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1299178ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1299194ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12991a4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12991c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12991d0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12991ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12991fcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1299214ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1299224ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12990e4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1299254(Cpu *c) {
    FN_ENTER(0x1299254ull);
L_1299254:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x129926cull; f_11e9668(c);
    g_ld64_r(c, 8, 0x25f1b80u);
    g_st64_u(c, 0xa93u);
    g_stp64_d(c, 0xf53ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x753ffu);
    g_st64_u(c, 0x288u);
    g_st32_u(c, 0x329fu);
    g_ld64_u(c, 0x2e68u);
    g_st64_u(c, 0x1688u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_11e96a0(c));
}
void f_12992a8(Cpu *c) {
    FN_ENTER(0x12992a8ull);
L_12992a8:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x60d08u);
    rt_blr(c, 8, 0x12992d4u);
    if ((uint32_t)c->x[0] != 0) { goto L_12994d4; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x12992e8u);
    c->x[1] = (uint32_t)(0x1f4u);
    c->x[30] = 0x12992f0ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_12994d4; }
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x303e8u);
    c->x[30] = 0x1299300ull; f_12462bc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x1bf4u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_129931c; }
    c->x[30] = 0x129931cull; f_19936d8(c);
L_129931c:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x129932cull; f_13ea65c(c);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1299340ull; f_14191a0(c);
    g_ldp64_d(c, 0x117e95u);
    if (c->x[20] == 0) { goto L_1299350; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1299350ull; f_19936e8(c);
L_1299350:;
    g_ld64_u(c, 0x2260u);
    g_stp64_d(c, 0xf4e95u);
    if (c->x[0] == 0) { goto L_1299360; }
    c->x[30] = 0x1299360ull; f_19936f8(c);
L_1299360:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_129936c; }
    c->x[30] = 0x129936cull; f_1993698(c);
L_129936c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1299378; }
    c->x[30] = 0x1299378ull; f_1993698(c);
L_1299378:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1299384; }
    c->x[30] = 0x1299384ull; f_1993698(c);
L_1299384:;
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_12994d4; }
    c->x[30] = 0x1299390ull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_12994d4; }
    g_ld64_u(c, 0x1e74u);
    c->x[30] = 0x129939cull; f_1993698(c);
    if (c->x[20] == 0) { goto L_12994d4; }
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_12994d4; }
    c->x[30] = 0x12993acull; f_19936d8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_12994d4; }
    g_ld64_u(c, 0x1e75u);
    if (c->x[21] == 0) { goto L_12994cc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12993c4ull; f_13ff914(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12994cc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12993d0ull; f_13fdd70(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ld_u(c, 0x14d01u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x2a0u);
    c->x[22] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[30] = 0x12993f0ull; f_13fdd8c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12993fcull; f_1993698(c);
    g_addsub_rs(c, 0x15abfu);
    if (COND_GE(c)) { goto L_12994d4; }
    g_ld64_u(c, 0xa60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1299410ull; f_14111c8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12994d4; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x1674u);
    rt_blr(c, 8, 0x1299428u);
    fp_imm_d(c, 0, 0x4020000000000000ull);
    fp_imm_d(c, 1, 0x4008000000000000ull);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1299438ull; f_1000f50(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x3e9u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_1299454; }
    c->x[30] = 0x1299454ull; f_19936d8(c);
L_1299454:;
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 1, 0x25f1b88u);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1299474ull; f_1243530(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1299480; }
    c->x[30] = 0x1299480ull; f_1993698(c);
L_1299480:;
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_12994f4; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x5c442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12994a0ull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_12994fc; }
    g_ld64_u(c, 0x27f5u);
    if (c->x[21] == 0) { goto L_1299500; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12994b8ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12994c0ull; f_19936e8(c);
    c->x[23] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2b6u);
    goto L_1299508;
L_12994cc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12994d4ull; f_1993698(c);
L_12994d4:;
    c->x[19] = (uint32_t)(0u | 0u);
L_12994d8:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
L_12994f4:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_12995b4;
L_12994fc:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1299500:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_1299508:;
    g_ld64_u(c, 0x1260u);
    g_stp64_d(c, 0x74eb4u);
    if (c->x[0] == 0) { goto L_1299518; }
    c->x[30] = 0x1299518ull; f_19936f8(c);
L_1299518:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1299524; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1299524ull; f_1993698(c);
L_1299524:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1299540; }
    c->x[30] = 0x1299530ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1299548; }
    g_ld64_u(c, 0xe60u);
    goto L_129954c;
L_1299540:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_129954c;
L_1299548:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_129954c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x60d08u);
    rt_blr(c, 8, 0x1299558u);
    if ((uint32_t)c->x[0] == 0) { goto L_1299564; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_12995a4;
L_1299564:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1299594; }
    c->x[30] = 0x1299570ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1299594; }
    g_ld64_u(c, 0xe60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1299584ull; f_14111c8(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1299590ull; f_1993698(c);
    goto L_12995a4;
L_1299594:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12995a0ull; f_14111c8(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
L_12995a4:;
    if (c->x[20] == 0) { goto L_12995b0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12995b0ull; f_1993698(c);
L_12995b0:;
    c->x[19] = (uint32_t)((uint32_t)c->x[19] ^ 0x1u);
L_12995b4:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_12994d8; }
    c->x[30] = 0x12995c0ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_12994d8;
}
void f_12995c4(Cpu *c) {
    FN_ENTER(0x12995c4ull);
L_12995c4:;
    c->x[8] = (uint32_t)(0x12cu);
    g_st32_u(c, 0x3008u);
    g_ld64_u(c, 0x800u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_1410d78(c));
}
void f_12995d8(Cpu *c) {
    FN_ENTER(0x12995d8ull);
L_12995d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2260u);
    g_stp64_d(c, 0xf4fffu);
    if (c->x[0] == 0) { goto L_12995f8; }
    c->x[30] = 0x12995f8ull; f_19936f8(c);
L_12995f8:;
    g_ld64_u(c, 0x1260u);
    g_stp64_d(c, 0x74fffu);
    if (c->x[0] == 0) { goto L_1299608; }
    c->x[30] = 0x1299608ull; f_19936f8(c);
L_1299608:;
    g_ld64_u(c, 0xa60u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1410d78(c));
}
void f_129961c(Cpu *c) {
    FN_ENTER(0x129961cull);
L_129961c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { goto L_12996d8; }
    c->x[30] = 0x1299640ull; f_19936d8(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_12996d8; }
    g_ld64_u(c, 0xe88u);
    if (c->x[8] == 0) { goto L_12996e0; }
    g_ld32_u(c, 0x3288u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_12996e0; }
    g_ld64_u(c, 0x2280u);
    if (c->x[0] == 0) { goto L_12996e0; }
    c->x[30] = 0x1299664ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_12996f0; }
    g_ld64_u(c, 0x1e96u);
    if (c->x[22] == 0) { goto L_12996e8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129967cull; f_13ff914(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12996e8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1299688ull; f_13fdd70(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ld_u(c, 0x14d01u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x2c0u);
    c->x[23] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[30] = 0x12996a8ull; f_13fdd8c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12996b4ull; f_1993698(c);
    g_addsub_rs(c, 0x15edfu);
    if (COND_GE(c)) { goto L_12996f0; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x60d08u);
    rt_blr(c, 8, 0x12996ccu);
    if ((uint32_t)c->x[0] == 0) { goto L_1299714; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_12996f4;
L_12996d8:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_12996fc;
L_12996e0:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_12996f4;
L_12996e8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12996f0ull; f_1993698(c);
L_12996f0:;
    c->x[20] = (uint32_t)(0u | 0u);
L_12996f4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12996fcull; f_1993698(c);
L_12996fc:;
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_1299714:;
    g_ld64_u(c, 0xa80u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1299720ull; f_14111c8(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    __asm__ volatile("" ::: "memory"); goto L_12996f4;
}
void f_1299728(Cpu *c) {
    FN_ENTER(0x1299728ull);
L_1299728:;
    g_addi64(c, 0x707ffu);
    v_st_u(c, 0x10fe8u);
    g_st64_u(c, 0x27f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x3268u);
    g_ld64_u(c, 0xa60u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x3268u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x51d08u);
    rt_blr(c, 8, 0x1299760u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_129977c; }
    c->x[30] = 0x1299770ull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_129977c; }
    g_ld64_u(c, 0xe68u);
    goto L_1299780;
L_129977c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1299780:;
    fp_imm_s(c, 0, 0x41200000u);
    fp_imm_s(c, 1, 0x41f00000u);
    g_addi64(c, 0x303e1u);
    g_stp64_d(c, 0xd7c08u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1299798ull; f_1298a78(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12997a4; }
    c->x[30] = 0x12997a4ull; f_1993698(c);
L_12997a4:;
    g_ld64_u(c, 0xa74u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_12997c0; }
    c->x[30] = 0x12997b4ull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_12997c0; }
    g_ld64_u(c, 0xe68u);
    goto L_12997c4;
L_12997c0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_12997c4:;
    g_stp64_d(c, 0x97c08u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12997d4ull; f_1195a54(c);
    g_ld64_u(c, 0x17e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_12997e4; }
    c->x[30] = 0x12997e4ull; f_1993698(c);
L_12997e4:;
    fp_imm_d(c, 0, 0x4002000000000000ull);
    fp_cmp_p(c, 0x808u);
    if (COND_LE(c)) { goto L_1299824; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x52908u);
    rt_blr(c, 8, 0x1299800u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1915u);
    if (c->x[0] == 0) { goto L_129985c; }
    c->x[30] = 0x1299818ull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_129985c; }
    g_ld64_u(c, 0xe68u);
    goto L_1299860;
L_1299824:;
    g_ld32_u(c, 0x3268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1299898; }
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1299884; }
    c->x[30] = 0x1299838ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1299884; }
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x1299848ull; f_1410d70(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1299854ull; f_1993698(c);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_1299890; }
    goto L_1299898;
L_129985c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1299860:;
    fp_imm_d(c, 0, 0x3fd0000000000000ull);
    g_stp64_d(c, 0x57c08u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1299874u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1299898; }
    c->x[30] = 0x1299880ull; f_1993698(c);
    goto L_1299898;
L_1299884:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129988cull; f_1410d70(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1299898; }
L_1299890:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1299898ull; f_1299910(c);
L_1299898:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x12998a8u);
    c->x[1] = (uint32_t)(0x23u);
    c->x[30] = 0x12998b0ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_12998f8; }
    g_ld64_u(c, 0x1674u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x10d15u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_12998d8; }
    c->x[30] = 0x12998d8ull; f_19936d8(c);
L_12998d8:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x12998ecu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12998f8; }
    c->x[30] = 0x12998f8ull; f_1993698(c);
L_12998f8:;
    v_ld_u(c, 0x10fe8u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x27f5u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1299910(Cpu *c) {
    FN_ENTER(0x1299910ull);
L_1299910:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x23f7u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1299948; }
    c->x[30] = 0x1299938ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1299950; }
    g_ld64_u(c, 0xe60u);
    goto L_1299954;
L_1299948:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_1299954;
L_1299950:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1299954:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61908u);
    c->x[1] = (uint32_t)(0x1770u);
    rt_blr(c, 8, 0x1299964u);
    if (c->x[20] == 0) { goto L_1299970; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1299970ull; f_1993698(c);
L_1299970:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61908u);
    c->x[1] = (uint32_t)(0x1770u);
    rt_blr(c, 8, 0x1299984u);
    g_ld64_u(c, 0x1660u);
    c->x[1] = (uint32_t)(0xd600000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1299998ull; f_1246650(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1299b30; }
    g_ld64_u(c, 0xa74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x60915u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_12999c0; }
    c->x[30] = 0x12999b4ull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_12999c0; }
    g_ld64_u(c, 0xe68u);
    goto L_12999c4;
L_12999c0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_12999c4:;
    g_stp64_d(c, 0x97c08u);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x12999d8u);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_1299a14; }
    c->x[1] = (uint64_t)(0x25ef000ull);
    c->x[2] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x3a021u);
    g_ld64_u(c, 0x5c442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12999f8ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1299a20; }
    g_ld64_u(c, 0x1ff4u);
    if (c->x[20] == 0) { goto L_1299a24; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1299a10ull; f_19936c8(c);
    goto L_1299a24;
L_1299a14:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_1299a24;
L_1299a20:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1299a24:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1299a30; }
    c->x[30] = 0x1299a30ull; f_1993698(c);
L_1299a30:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1299a3c; }
    c->x[30] = 0x1299a3cull; f_1993698(c);
L_1299a3c:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1299a68; }
    c->x[30] = 0x1299a48ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1299a68; }
    g_ld64_u(c, 0xe60u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1299a5cull; f_1411398(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1299a64ull; f_1993698(c);
    goto L_1299a74;
L_1299a68:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1299a74ull; f_1411398(c);
L_1299a74:;
    g_ld64_u(c, 0xa60u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1299a80ull; f_1411398(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x61908u);
    c->x[1] = (uint32_t)(0xffffa240u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1299a94u);
    g_ld64_u(c, 0xa69u);
    g_ld64_u(c, 0x2a8u);
    fp_imm_s(c, 3, 0u);
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x7b2420u);
    v_ld_u(c, 0x22d22u);
    g_ld64_u(c, 0xd108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1299ab8u);
    g_ld64_u(c, 0x1676u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9917u);
    g_stp64_d(c, 0x57e95u);
    if (c->x[20] == 0) { goto L_1299ad4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1299ad4ull; f_19936c8(c);
L_1299ad4:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x1299ae0u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1299aec; }
    c->x[30] = 0x1299aecull; f_1993698(c);
L_1299aec:;
    g_ld64_u(c, 0x1673u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x10d16u);
    g_stp64_d(c, 0x17e95u);
    if (c->x[20] == 0) { goto L_1299b08; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1299b08ull; f_19936c8(c);
L_1299b08:;
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1299b18u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1299b24; }
    c->x[30] = 0x1299b24ull; f_1993698(c);
L_1299b24:;
    if (c->x[20] == 0) { goto L_1299b30; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1299b30ull; f_1993698(c);
L_1299b30:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x23f7u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1299b48(Cpu *c) {
    FN_ENTER(0x1299b48ull);
L_1299b48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5c108u);
    g_ld64_u(c, 0x2260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1299b74; }
    c->x[30] = 0x1299b74ull; f_19936f8(c);
L_1299b74:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1299b88; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_1299b88:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1299b94(Cpu *c) {
    FN_ENTER(0x1299b94ull);
L_1299b94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5c108u);
    g_ld64_u(c, 0x2260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1299bc0; }
    c->x[30] = 0x1299bc0ull; f_19936f8(c);
L_1299bc0:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1299bcc; }
    c->x[30] = 0x1299bccull; f_19936f8(c);
L_1299bcc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1299bdc(Cpu *c) {
    FN_ENTER(0x1299bdcull);
L_1299bdc:;
    g_st64_u(c, 0x1401u);
    return;
}
void f_1299be4(Cpu *c) {
    FN_ENTER(0x1299be4ull);
L_1299be4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1ca617cull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1299c0cull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1299c24(Cpu *c) {
    FN_ENTER(0x1299c24ull);
L_1299c24:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26228c8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1299c40ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1299c48ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1299c50ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1299c58ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1299c60ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1299c68ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1299c78(Cpu *c) {
    FN_ENTER(0x1299c78ull);
L_1299c78:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x8c8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1299ca8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1299cb8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1299cd4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1299ce4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1299d00ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1299d10ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1299d2cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1299d3cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1299d54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1299d64ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1299c24ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1299d94(Cpu *c) {
    FN_ENTER(0x1299d94ull);
L_1299d94:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1299dc8u);
    if ((uint32_t)c->x[0] == 0) { goto L_1299eac; }
    c->x[25] = (uint64_t)(0x25ed000ull);
    c->x[26] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x3f339u);
    g_ld64_u(c, 0x3bf5au);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_1299dec:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x1299e04u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_1299e38; }
    c->x[30] = 0x1299e10ull; f_1225e70(c);
    g_ld64_u(c, 0x328u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1299e40; }
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x1299e24ull; f_1225e70(c);
    g_ld64_u(c, 0x348u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20def7u);
    g_csel(c, 0x207ffbu);
    goto L_1299e70;
L_1299e38:;
    c->x[27] = (uint32_t)(0u | 0x4u);
    goto L_1299e70;
L_1299e40:;
    if (c->x[24] == 0) { goto L_1299e4c; }
    c->x[27] = (uint32_t)(0u | 0x1u);
    goto L_1299e70;
L_1299e4c:;
    g_ldp64_d(c, 0x17ed8u);
    if (c->x[22] == 0) { goto L_1299e5c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1299e5cull; f_19936c8(c);
L_1299e5c:;
    if (c->x[19] == 0) { goto L_1299e68; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1299e68ull; f_1993698(c);
L_1299e68:;
    c->x[27] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2d3u);
L_1299e70:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1299e7c; }
    c->x[30] = 0x1299e7cull; f_1993698(c);
L_1299e7c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[27] | 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_1299ed0; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    rt_blr(c, 8, 0x1299ea0u);
    g_addsub_rs(c, 0x102bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1299dec; }
    goto L_1299eb8;
L_1299eac:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0u);
L_1299eb8:;
    g_addsub_is(c, 0xf1fu);
    g_csel(c, 0x207fe8u);
    g_addsub_is(c, 0xaffu);
    g_csel(c, 0x26ffe9u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    goto L_1299ed4;
L_1299ed0:;
    c->x[20] = (uint32_t)(0u | 0u);
L_1299ed4:;
    if (c->x[19] == 0) { goto L_1299ee0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1299ee0ull; f_1993698(c);
L_1299ee0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1299f04(Cpu *c) {
    FN_ENTER(0x1299f04ull);
L_1299f04:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x36u);
    g_ld64_u(c, 0x2c0u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1299f3cu);
    if ((uint32_t)c->x[0] == 0) { goto L_129a030; }
    c->x[26] = (uint64_t)(0x25ed000ull);
    c->x[27] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x3f35au);
    g_ld64_u(c, 0x3bf7bu);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_1299fac;
L_1299f64:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    rt_blr(c, 8, 0x1299f78u);
    g_addsub_rs(c, 0x102ffu);
    if (COND_CC(c)) { goto L_1299fac; }
    goto L_129a03c;
L_1299f84:;
    g_ldp64_d(c, 0x37f15u);
    if (c->x[24] == 0) { goto L_1299f94; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1299f94ull; f_19936c8(c);
L_1299f94:;
    if (c->x[20] == 0) { goto L_1299fa0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1299fa0ull; f_1993698(c);
L_1299fa0:;
    c->x[28] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x314u);
    goto L_129a010;
L_1299fac:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 9, 0x1299fc4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1299ffc; }
    c->x[30] = 0x1299fd0ull; f_1225e70(c);
    g_ld64_u(c, 0x348u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_129a004; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x1299fe4ull; f_1225e70(c);
    g_ld64_u(c, 0x368u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_129a008; }
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    goto L_129a010;
L_1299ffc:;
    c->x[28] = (uint32_t)(0u | 0x4u);
    goto L_129a010;
L_129a004:;
    if (c->x[21] == 0) { __asm__ volatile("" ::: "memory"); goto L_1299f84; }
L_129a008:;
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x14fffu);
L_129a010:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_129a01c; }
    c->x[30] = 0x129a01cull; f_1993698(c);
L_129a01c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[28] | 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1299f64; }
    goto L_129a140;
L_129a030:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_129a034:;
    g_stp64_d(c, 0x14fffu);
    goto L_129a140;
L_129a03c:;
    if (c->x[21] == 0) { __asm__ volatile("" ::: "memory"); goto L_129a034; }
    g_addsub_is(c, 0xb3fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_129a034; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x129a050ull; f_19935a8(c);
    g_ld64_u(c, 0x357u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[24] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[30] = 0x129a064ull; f_122686c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x129a078ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x129a080ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55edfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] == 0) { goto L_129a0ac; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_129a0d4; }
L_129a0ac:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129a0b4ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129a0bcull; f_19936e8(c);
    g_ld64_u(c, 0x6c0u);
    g_stp64_d(c, 0x15af6u);
    if (c->x[0] == 0) { goto L_129a0cc; }
    c->x[30] = 0x129a0ccull; f_19936f8(c);
L_129a0cc:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129a0d4ull; f_1993698(c);
L_129a0d4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129a0dcull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_129a13c; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129a0ecull; f_1228190(c);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129a0fcull; f_1228a64(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_129a108; }
    c->x[30] = 0x129a108ull; f_1993698(c);
L_129a108:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129a110ull; f_1993608(c);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129a11cull; f_1228f54(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129a124ull; f_12287cc(c);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129a134ull; f_1228bfc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129a13cull; f_1993608(c);
L_129a13c:;
    g_stp64_d(c, 0x14ef6u);
L_129a140:;
    if (c->x[20] == 0) { goto L_129a14c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129a14cull; f_1993698(c);
L_129a14c:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_129a16c(Cpu *c) {
    FN_ENTER(0x129a16cull);
L_129a16c:;
    c->x[0] = (uint32_t)(0x9u);
    return;
}
void f_129a174(Cpu *c) {
    FN_ENTER(0x129a174ull);
L_129a174:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_129a17c(Cpu *c) {
    FN_ENTER(0x129a17cull);
L_129a17c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_129a184(Cpu *c) {
    FN_ENTER(0x129a184ull);
L_129a184:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x114u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x129a1c0u);
    if ((uint32_t)c->x[0] == 0) { goto L_129a2cc; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129a1d0ull; f_101fc34(c);
    g_ldp64_d(c, 0x15128u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_129a2cc; }
    g_ld64_r(c, 8, 0x25ea198u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10119u);
L_129a1f0:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x129a208u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_129a2a8; }
    c->x[30] = 0x129a214ull; f_1225e70(c);
    c->x[30] = 0x129a218ull; f_121b6a8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_129a2a8; }
    g_ld64_u(c, 0x29au);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x129a228ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x129a234ull; f_1225e70(c);
    c->x[30] = 0x129a238ull; f_121b6a0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129a244ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x129a24cull; f_19935a8(c);
    g_ld64_u(c, 0x6c8u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x15ff9u);
    g_stp64_d(c, 0x55edfu);
    if (c->x[8] == 0) { goto L_129a26c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_129a294; }
L_129a26c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129a274ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129a27cull; f_19936e8(c);
    g_ld64_u(c, 0x6c0u);
    g_stp64_d(c, 0x15af6u);
    if (c->x[0] == 0) { goto L_129a28c; }
    c->x[30] = 0x129a28cull; f_19936f8(c);
L_129a28c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129a294ull; f_1993698(c);
L_129a294:;
    c->x[8] = (uint64_t)(c->x[26] + c->x[24]);
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x122f6u);
    if (c->x[0] == 0) { goto L_129a2a8; }
    c->x[30] = 0x129a2a8ull; f_1993698(c);
L_129a2a8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129a2b4; }
    c->x[30] = 0x129a2b4ull; f_1993698(c);
L_129a2b4:;
    g_ldp64_d(c, 0x15128u);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x10318u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x25a2bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_129a1f0; }
L_129a2cc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_129a2e8(Cpu *c) {
    FN_ENTER(0x129a2e8ull);
L_129a2e8:;
    g_stp64_d(c, 0x123ffu);
    return;
}
void f_129a2f0(Cpu *c) {
    FN_ENTER(0x129a2f0ull);
L_129a2f0:;
    TAIL_CALL(f_19935d8(c));
}
void f_129a2f4(Cpu *c) {
    FN_ENTER(0x129a2f4ull);
L_129a2f4:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_129a2fc(Cpu *c) {
    FN_ENTER(0x129a2fcull);
L_129a2fc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_129a304(Cpu *c) {
    FN_ENTER(0x129a304ull);
L_129a304:;
    return;
}
void f_129a308(Cpu *c) {
    FN_ENTER(0x129a308ull);
L_129a308:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622970ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x129a324ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x129a32cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x129a334ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x129a33cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x129a344ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x129a34cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_129a35c(Cpu *c) {
    FN_ENTER(0x129a35cull);
L_129a35c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x970273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x129a38cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129a39cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x129a3b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129a3c8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x129a3e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129a3f4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x129a410ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129a420ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x129a438ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129a448ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x129a308ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_129a478(Cpu *c) {
    FN_ENTER(0x129a478ull);
L_129a478:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0x48u);
    c->x[30] = 0x129a490ull; f_19935b8(c);
    g_ld64_r(c, 20, 0x25f1b90u);
    g_st64_u(c, 0x280u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x129a4a4ull; f_19935a8(c);
    g_ld64_r(c, 21, 0x25eb770u);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129a4b8ull; f_1225b24(c);
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x129a4c8ull; f_19935a8(c);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129a4d4ull; f_1225b24(c);
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st64_u(c, 0x513u);
    c->x[30] = 0x129a4e4ull; f_19935a8(c);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129a4f0ull; f_1225b24(c);
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st64_u(c, 0x913u);
    c->x[30] = 0x129a500ull; f_19935a8(c);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129a50cull; f_1225b24(c);
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st64_u(c, 0xd13u);
    c->x[30] = 0x129a51cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb778u);
    g_ld64_u(c, 0x101u);
    c->x[3] = (uint32_t)(0xffffffffu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129a538ull; f_1225b50(c);
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st64_u(c, 0x1113u);
    c->x[30] = 0x129a548ull; f_19935a8(c);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129a554ull; f_1225b24(c);
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st64_u(c, 0x1513u);
    c->x[30] = 0x129a564ull; f_19935a8(c);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129a570ull; f_1225b24(c);
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st64_u(c, 0x1913u);
    c->x[30] = 0x129a580ull; f_19935a8(c);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129a58cull; f_1225b24(c);
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st64_u(c, 0x1d13u);
    c->x[30] = 0x129a59cull; f_19935a8(c);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129a5a8ull; f_1225b24(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x2113u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_129a5c0(Cpu *c) {
    FN_ENTER(0x129a5c0ull);
L_129a5c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622a20ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x129a5dcull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x129a5e4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x129a5ecull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x129a5f4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x129a5fcull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x129a604ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_129a614(Cpu *c) {
    FN_ENTER(0x129a614ull);
L_129a614:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xa20273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x129a644ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129a654ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x129a670ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129a680ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x129a69cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129a6acull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x129a6c8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129a6d8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x129a6f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129a700ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x129a5c0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_129a730(Cpu *c) {
    FN_ENTER(0x129a730ull);
L_129a730:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129a744ull; f_113bf20(c);
    g_ld64_r(c, 8, 0x25f1b98u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_121af78(c));
}
void f_129a768(Cpu *c) {
    FN_ENTER(0x129a768ull);
L_129a768:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    c->x[21] = 0x1c9a2b4ull;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_stp64_d(c, 0x137fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x114u);
    g_st64_u(c, 0x23ffu);
    c->x[30] = 0x129a7a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129a7b4ull; f_19935f8(c);
    g_addi64(c, 0x283e8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0x283f5u);
    c->x[30] = 0x129a7c4ull; f_1163c60(c);
    g_ld8_u(c, 0xa3e8u);
    g_ld64_u(c, 0x1fe9u);
    c->x[10] = (uint64_t)(c->x[21] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82541u);
    g_ld64_u(c, 0x1be9u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x129a7ecull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_ldst_s(c, 0x1c80fa8u);
    g_ld64_u(c, 0x408u);
    g_ldst_s(c, 0x1c00fa8u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1b80fa8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129a814ull; f_1993608(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x129a81cull; f_1993608(c);
    g_ld64_r(c, 1, 0x25f1ba0u);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x487a2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x403f8u);
    c->x[30] = 0x129a838ull; f_1245dc8(c);
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_129a880; }
    c->x[1] = (uint64_t)(0x25f1000ull);
    c->x[2] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x5d421u);
    g_ld64_u(c, 0x5d042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129a858ull; f_1993708(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_129a880; }
    g_ld64_u(c, 0x27f5u);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x8118u);
    g_stp64_d(c, 0x152b7u);
    if (c->x[21] == 0) { goto L_129a890; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129a87cull; f_19936c8(c);
    goto L_129a890;
L_129a880:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8318u);
    g_stp64_d(c, 0x153ffu);
L_129a890:;
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_129a89c; }
    c->x[30] = 0x129a89cull; f_1993698(c);
L_129a89c:;
    if (c->x[23] != 0) { goto L_129aa28; }
    c->x[23] = 0x1c9a2b4ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2e0u);
    c->x[22] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[22] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[22] & 0xffffu));
    c->x[30] = 0x129a8bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x129a8ccull; f_19935f8(c);
    g_addi64(c, 0x103e8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0x103f7u);
    c->x[30] = 0x129a8dcull; f_1018100(c);
    g_ld8_u(c, 0x43e8u);
    g_ld64_u(c, 0x13e9u);
    c->x[10] = (uint64_t)(c->x[23] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82541u);
    g_ld64_u(c, 0xfe9u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129a904ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x23e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_ldst_s(c, 0x1b813a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_129a938; }
    g_ldst_s(c, 0x1bc0bbfu);
    g_ldst_s(c, 0x1b803bfu);
    goto L_129a944;
L_129a938:;
    g_ldst_s(c, 0x1c81fa8u);
    g_st32_u(c, 0x11fu);
    g_ldst_s(c, 0x1c00fbfu);
L_129a944:;
    g_addi64(c, 0x487a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129a950ull; f_1993798(c);
    g_ldp64_d(c, 0x137d09u);
    g_addi64(c, 0x403e0u);
    g_stp64_d(c, 0x137fffu);
    g_stp64_d(c, 0xf17509u);
    g_ld64_u(c, 0x23e8u);
    g_st64_u(c, 0x23ffu);
    g_ldst_s(c, 0x1b80fa8u);
    c->x[30] = 0x129a970ull; f_1993608(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x129a978ull; f_1993608(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129a980ull; f_1993608(c);
    c->x[0] = (uint32_t)(0xd8u);
    c->x[30] = 0x129a988ull; f_19935a8(c);
    g_addi64(c, 0x487a1u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x129a994ull; f_129c76c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x129a99cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef1a8u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55edfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    g_ld64_u(c, 0xac8u);
    if (c->x[8] == 0) { goto L_129a9c8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_129a9f0; }
L_129a9c8:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129a9d0ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129a9d8ull; f_19936e8(c);
    g_ld64_u(c, 0xac0u);
    g_stp64_d(c, 0x35af6u);
    if (c->x[0] == 0) { goto L_129a9e8; }
    c->x[30] = 0x129a9e8ull; f_19936f8(c);
L_129a9e8:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129a9f0ull; f_1993698(c);
L_129a9f0:;
    g_stp64_d(c, 0x152f6u);
    if (c->x[21] == 0) { goto L_129aa00; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129aa00ull; f_1993698(c);
L_129aa00:;
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x17ef6u);
    c->x[30] = 0x129aa0cull; f_19936c8(c);
    g_addi64(c, 0x487a1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129aa1cull; f_1245d5c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129aa28; }
    c->x[30] = 0x129aa28ull; f_1993698(c);
L_129aa28:;
    g_addi64(c, 0x487a0u);
    c->x[30] = 0x129aa30ull; f_1993608(c);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_129aa48(Cpu *c) {
    FN_ENTER(0x129aa48ull);
L_129aa48:;
    g_addi64(c, 0xc07ffu);
    v_st_u(c, 0x1cfe8u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[0] = (uint32_t)(0u | 0x1fu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x129aa78ull; f_170f49c(c);
    c->x[21] = 0x1c9a2b4ull;
    g_st64_u(c, 0x23ffu);
    g_stp64_d(c, 0x137fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129aa90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129aaa0ull; f_19935f8(c);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x129aaa8ull; f_122686c(c);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x283f5u);
    c->x[30] = 0x129aab4ull; f_1018100(c);
    g_ld8_u(c, 0xa3e8u);
    g_ld64_u(c, 0x1fe9u);
    c->x[10] = (uint64_t)(c->x[21] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82541u);
    g_ld64_u(c, 0x1be9u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x129aadcull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x37e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x33e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x2fe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129ab04ull; f_1993608(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x129ab0cull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x129ab14ull; f_170f49c(c);
    g_ld64_r(c, 1, 0x25f1ba0u);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x583e2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x403f8u);
    c->x[30] = 0x129ab30ull; f_1245dc8(c);
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_129ab78; }
    c->x[1] = (uint64_t)(0x25f1000ull);
    c->x[2] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x5d421u);
    g_ld64_u(c, 0x5d042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129ab50ull; f_1993708(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_129ab78; }
    g_ld64_u(c, 0x27f5u);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x8118u);
    g_stp64_d(c, 0x152b7u);
    if (c->x[21] == 0) { goto L_129ab88; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129ab74ull; f_19936c8(c);
    goto L_129ab88;
L_129ab78:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8318u);
    g_stp64_d(c, 0x153ffu);
L_129ab88:;
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_129ab94; }
    c->x[30] = 0x129ab94ull; f_1993698(c);
L_129ab94:;
    if (c->x[23] != 0) { goto L_129ad9c; }
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_129ad98; }
    c->x[23] = 0x1c9a2b4ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129abb8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x129abc8ull; f_19935f8(c);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x129abd0ull; f_122686c(c);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x103f6u);
    c->x[30] = 0x129abdcull; f_1018100(c);
    g_ld8_u(c, 0x43e8u);
    g_ld64_u(c, 0x13e9u);
    c->x[10] = (uint64_t)(c->x[22] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82541u);
    g_ld64_u(c, 0xfe9u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129ac04ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x23e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_ld8_u(c, 0x163e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_129ac38; }
    g_st32_u(c, 0x5fffu);
    g_st8_u(c, 0x163ffu);
    goto L_129ac44;
L_129ac38:;
    g_ld64_u(c, 0x37e8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x33ffu);
L_129ac44:;
    g_addi64(c, 0x583e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129ac50ull; f_1993798(c);
    g_ldp64_d(c, 0x137d09u);
    g_addi64(c, 0x403e0u);
    g_stp64_d(c, 0x197d09u);
    g_ld64_u(c, 0x23e8u);
    g_stp64_d(c, 0x117fffu);
    g_stp64_d(c, 0x157d1fu);
    c->x[30] = 0x129ac6cull; f_1993608(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x129ac74ull; f_1993608(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129ac7cull; f_1993608(c);
    c->x[0] = (uint32_t)(0xd8u);
    c->x[30] = 0x129ac84ull; f_19935a8(c);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x129ac90ull; f_129c76c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x129ac98ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef1a8u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55edfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    g_ld64_u(c, 0xac8u);
    if (c->x[8] == 0) { goto L_129acc4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_129acec; }
L_129acc4:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129acccull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129acd4ull; f_19936e8(c);
    g_ld64_u(c, 0xac0u);
    g_stp64_d(c, 0x35af6u);
    if (c->x[0] == 0) { goto L_129ace4; }
    c->x[30] = 0x129ace4ull; f_19936f8(c);
L_129ace4:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129acecull; f_1993698(c);
L_129acec:;
    g_stp64_d(c, 0x152f6u);
    if (c->x[21] == 0) { goto L_129acfc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129acfcull; f_1993698(c);
L_129acfc:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0xfac8u);
    c->x[30] = 0x129ad0cull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x129ad18u);
    fp_fromint_d(c, 8, (uint32_t)c->x[0], 32, 0, 0);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129ad24ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x129ad30u);
    fp_fromint_d(c, 1, (uint32_t)c->x[0], 32, 0, 0);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[1] = (uint32_t)(0u | 0x800u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129ad44ull; f_129c988(c);
    g_ld64_u(c, 0xc260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x129ad54u);
    c->x[30] = 0x129ad58ull; f_10abce8(c);
    g_ld64_u(c, 0x297u);
    g_st8_u(c, 0xf2e0u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129ad68ull; f_13507cc(c);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x3f7u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129ad7c; }
    c->x[30] = 0x129ad7cull; f_19936c8(c);
L_129ad7c:;
    g_addi64(c, 0x583e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129ad8cull; f_1245d5c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129ad98; }
    c->x[30] = 0x129ad98ull; f_1993698(c);
L_129ad98:;
    if (c->x[23] == 0) { goto L_129adb0; }
L_129ad9c:;
    g_ld8_u(c, 0xfae8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_CC(c)) { goto L_129adb0; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st8_u(c, 0xfae8u);
L_129adb0:;
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x129adb8ull; f_1993608(c);
    v_ld_u(c, 0x1cfe8u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_129add4(Cpu *c) {
    FN_ENTER(0x129add4ull);
L_129add4:;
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
    g_addi64(c, 0x5107ffu);
    g_mov64(c, 0x37u);
    g_ld64_u(c, 0xc2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    rt_blr(c, 8, 0x129ae20u);
    c->x[30] = 0x129ae24ull; f_10abce8(c);
    g_ld64_u(c, 0x2c8u);
    g_lds_u(c, 0xf108u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_129b674; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x129ae44u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_129b674; }
    c->x[30] = 0x129ae58ull; f_13b9ff4(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5509u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_LT(c)) { goto L_129b674; }
    fp_imm_s(c, 0, 0u);
    g_st64_u(c, 0x5500u);
    c->x[0] = 0x1cdf928ull;
    c->x[30] = 0x129ae7cull; f_16aaf64(c);
    g_ld64_u(c, 0x2c8u);
    g_ldp32_d(c, 0x1b2274u);
    fp_fromint_d(c, 1, (uint32_t)c->x[20], 32, 0, 0);
    g_ld8_u(c, 0xf919u);
    g_ld64_u(c, 0x2a8u);
    v_ld_u(c, 0x1ed00u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[25] & 31));
    c->x[30] = 0x129aea4ull; f_12d461c(c);
    fp_fromint_d(c, 0, (uint32_t)c->x[19], 32, 0, 0);
    g_ld64_u(c, 0x2a8u);
    v_ld_u(c, 0x22d01u);
    g_st32_u(c, 0xc7f8u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    g_mov64(c, 0x2dau);
    c->x[22] = (uint32_t)(sdiv32((uint32_t)c->x[0], (uint32_t)c->x[24]));
    c->x[30] = 0x129aec4ull; f_12d461c(c);
    g_mov64(c, 0x2e9u);
    g_st64_u(c, 0x53f9u);
    g_st64_u(c, 0x4be9u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xc120u);
    c->x[8] = (uint32_t)(0u | 0x80u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[25] & 31));
    c->x[30] = 0x129aee4ull; f_115e368(c);
    g_addsub_is(c, 0xaffu);
    g_csel(c, 0x255ee8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    g_st64_u(c, 0x2ffau);
    g_ld64_u(c, 0x2a0u);
    g_csel(c, 0xdd19u);
    g_ld64_u(c, 0x357u);
    if (c->x[0] == 0) { goto L_129af44; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129af20ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_129af44; }
    g_ldst_s(c, 0x1380fa0u);
    g_ld64_u(c, 0x6a0u);
    g_addi64(c, 0xc87a8u);
    g_addi64(c, 0x811au);
    g_ldst_s(c, 0x1400fa0u);
    if (c->x[0] == 0) { goto L_129af50; }
    c->x[30] = 0x129af40ull; f_19936c8(c);
    goto L_129af50;
L_129af44:;
    g_addi64(c, 0xc87a8u);
    g_addi64(c, 0x811au);
    g_stp64_d(c, 0xcf77ffu);
L_129af50:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x40u);
    g_st32_u(c, 0x9fe8u);
    g_addi64(c, 0xb87a8u);
    g_addi64(c, 0xc87a1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129af68ull; f_129e4f8(c);
    g_ld64_u(c, 0x340u);
    if (c->x[0] == 0) { goto L_129af74; }
    c->x[30] = 0x129af74ull; f_1993698(c);
L_129af74:;
    g_ldst_s(c, 0x1481fa8u);
    g_ld32_u(c, 0x4109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addi64(c, 0xd87a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x4109u);
    c->x[30] = 0x129af98ull; f_13eaec8(c);
    g_ld32_u(c, 0x9feeu);
    g_ld64_u(c, 0x53f5u);
    c->x[8] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[25]);
    c->x[15] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[16] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[14]);
    g_addsub_rs(c, 0x141ffu);
    if (COND_GE(c)) { goto L_129b664; }
    g_ld32_u(c, 0xc7edu);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[24], (uint32_t)c->x[13]));
    c->x[9] = (uint32_t)((uint32_t)c->x[25] - 0x2u);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] << ((uint32_t)c->x[21] & 31));
    g_st32_u(c, 0x3febu);
    fp_imm_d(c, 10, 0ull);
    fp_fromint_d(c, 9, (uint32_t)c->x[11], 32, 0, 0);
    c->x[11] = (uint32_t)((uint32_t)c->x[22] - 0x3fu);
    c->x[17] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[25]);
    c->x[11] = (uint32_t)(0u | 0xffffffbfu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x3fu);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[9]);
    g_st32_u(c, 0x57e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] + 0x4u);
    fp_fromint_d(c, 8, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x40u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    g_st32_u(c, 0x53e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[25]);
    g_st32_u(c, 0x8be8u);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[20], (uint32_t)c->x[13]));
    g_st32_u(c, 0x87e8u);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[25] * (uint32_t)c->x[25]);
    g_st32_u(c, 0x4fecu);
    g_ld64_r(c, 8, 0x25ed478u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x304d00u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    v_st_u(c, 0x10fe0u);
    g_ld64_u(c, 0x16508u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d6d0eu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x300d0fu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x382d0cu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d4d00u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_st_u(c, 0xcfe0u);
    v_ld_u(c, 0x2d2d00u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_st_u(c, 0xafe0u);
    v_ld_u(c, 0x33cd00u);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[19], (uint32_t)c->x[13]));
    c->x[12] = (uint32_t)((uint32_t)c->x[22] + 0x40u);
    c->x[26] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[25]);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[9]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[17]);
    g_addi64(c, 0xc83fcu);
    v_st_u(c, 0x8fe0u);
    g_stp32_d(c, 0x3f7d10u);
    g_st32_u(c, 0x7be9u);
L_129b09c:;
    g_ldst_s(c, 0x1481fa8u);
    g_ld32_u(c, 0x4108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[15]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    if ((uint32_t)c->x[8] != 0) { goto L_129b650; }
    c->x[8] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[14]);
    c->x[27] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[8]);
    g_addsub_is(c, 0xfe9ffu);
    if (COND_HI(c)) { goto L_129b650; }
    g_ld32_u(c, 0x8bedu);
    v_bin_p(c, 0x3a94bu | ((uint32_t)VOP_ORR << 18));
    c->x[10] = (uint32_t)((uint32_t)c->x[15] - 0x40u);
L_129b0cc:;
    c->x[12] = (uint32_t)((uint32_t)c->x[25] + ((uint32_t)c->x[13] << 7));
    c->x[22] = (uint32_t)(0u | 0u);
L_129b0d4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_129b650; }
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x80u);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[22]);
    g_addsub_is(c, 0x10097fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_129b0d4; }
    g_ld32_u(c, 0x87e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[21] & 31));
    g_ld32_u(c, 0x83e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[13]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    g_addi64(c, 0xc83e0u);
    c->x[2] = (uint32_t)(0u | 0x400u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x8fecu);
    g_stp32_d(c, 0x577d6fu);
    g_st32_u(c, 0xabeau);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[21] & 31));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[13]);
    hle_memset(c);
    g_ld64_u(c, 0x4bf7u);
    g_addi64(c, 0xd87a1u);
    g_mov64(c, 0x2e0u);
    g_stp32_d(c, 0x9577f3u);
    g_ldst_s(c, 0x1300bb4u);
    c->x[30] = 0x129b14cull; f_12388c4(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xb908u);
    rt_blr(c, 8, 0x129b15cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_129b17c; }
    g_ld32_u(c, 0x9feeu);
    g_ldp32_d(c, 0x557deau);
    g_ldp32_d(c, 0x3d7e09u);
    v_bin_p(c, 0x3ad6du | ((uint32_t)VOP_ORR << 18));
    g_ld32_u(c, 0xb3f4u);
    g_ld64_u(c, 0x53f5u);
    goto L_129b640;
L_129b17c:;
    g_ld32_u(c, 0x53e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    g_stp32_d(c, 0x337ea8u);
    g_ld64_u(c, 0xc2e0u);
    c->x[30] = 0x129b194ull; f_115e368(c);
    g_stp32_d(c, 0x397f3au);
    g_st32_u(c, 0x6ffbu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_129b258; }
    c->x[8] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x89bfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[20] * (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x1dd0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6751u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0xbu);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    if (((c->x[8] >> 20) & 1) != 0) { goto L_129b270; }
    g_ld64_r(c, 8, 0x25ea208u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x129b1d4ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ed460u);
    g_ld64_u(c, 0x119u);
    g_ld64_r(c, 8, 0x25ed468u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x113u);
    g_ld64_u(c, 0x23821u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x129b200ull; f_111e194(c);
    g_ld64_u(c, 0xfe8u);
    g_ldst_s(c, 0x1580fa8u);
    g_ldst_s(c, 0x1680fb3u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0xa87a2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    rt_blr(c, 8, 0x129b224u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x129b230ull; f_111e1ac(c);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x129b240u);
    g_st32_u(c, 0xbfffu);
    g_lds_u(c, 0x1800408u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1b2389u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0xau);
    goto L_129b300;
L_129b258:;
    g_ld64_u(c, 0x53e8u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_NE(c)) { goto L_129b30c; }
    g_st32_u(c, 0xbfffu);
    v_bin_p(c, 0x3a94du | ((uint32_t)VOP_ORR << 18));
    goto L_129b498;
L_129b270:;
    g_ld64_r(c, 8, 0x25eac78u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x129b280ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ec2b0u);
    g_ld64_u(c, 0x119u);
    g_ld64_r(c, 8, 0x25f1bb0u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x113u);
    g_ld64_u(c, 0x16021u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x129b2acull; f_111e194(c);
    g_ld64_u(c, 0xbe8u);
    g_ldst_s(c, 0x1580fa8u);
    g_ldst_s(c, 0x1680fb3u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0xa87a2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    rt_blr(c, 8, 0x129b2d0u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x129b2dcull; f_111e1ac(c);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x129b2ecu);
    g_st32_u(c, 0xbfffu);
    g_lds_u(c, 0x1800408u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1b2389u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x64u);
L_129b300:;
    v_ld_u(c, 0x10fedu);
    g_ldst_x(c, 0x192389u);
    goto L_129b498;
L_129b30c:;
    v_bin_p(c, 0x3a94du | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xfu);
    c->x[9] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xb7e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xfu);
    g_stp32_d(c, 0x5f7d1fu);
L_129b324:;
    g_ld32_u(c, 0xb7e8u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbbe9u);
    c->x[25] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
L_129b334:;
    g_ld64_u(c, 0x308u);
    g_ld32_u(c, 0xc3e9u);
    c->x[26] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 8, 0x129b354u);
    g_ld64_r(c, 8, 0x25ea190u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x129b368ull; f_13cedc4(c);
    g_addsub_is(c, 0x2b7fu);
    if (COND_LT(c)) { goto L_129b450; }
L_129b370:;
    g_stp32_d(c, 0x957779u);
    g_ldst_s(c, 0x1300bbau);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0xd87a1u);
    g_mov64(c, 0x300u);
    c->x[20] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    rt_blr(c, 8, 0x129b390u);
    g_mov64(c, 0x1cu);
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x129b3a0u);
    g_ld32_u(c, 0x413u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    g_addsub_is(c, 0x4a9fu);
    if (COND_LT(c)) { goto L_129b3b4; }
    if ((uint32_t)c->x[19] == 0) { __asm__ volatile("" ::: "memory"); goto L_129b370; }
L_129b3b4:;
    c->x[21] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_is(c, 0x4a9fu);
    if (COND_LT(c)) { goto L_129b448; }
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x380u);
    c->x[20] = (uint32_t)((uint32_t)c->x[27] + 0x2u);
    rt_blr(c, 8, 0x129b3d4u);
    g_ld64_u(c, 0x3000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x129b3e4u);
    g_addsub_is(c, 0xca9fu);
    if (COND_LT(c)) { goto L_129b448; }
    if (((c->x[0] >> 0) & 1) == 0) { goto L_129b448; }
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
L_129b3f4:;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[20]);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x129b414ull; f_124a74c(c);
    g_addsub_is(c, 0xab9fu);
    if (COND_LT(c)) { goto L_129b43c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x129b428u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x129b434u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x4u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_129b3f4; }
L_129b43c:;
    g_ld32_u(c, 0xbfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    g_st32_u(c, 0xbfe8u);
L_129b448:;
    g_addi64(c, 0xc83fcu);
    goto L_129b458;
L_129b450:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
L_129b458:;
    fp_fromint_d(c, 0, (uint32_t)c->x[21], 32, 0, 0);
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[19], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1b2389u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_x(c, 0x192389u);
    g_ld32_u(c, 0xc7e8u);
    fp_op_p(c, 0x1001adu | ((uint32_t)FOP_ADD << 15));
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_129b334; }
    g_ld32_u(c, 0xbbe9u);
    g_ld32_u(c, 0xc7e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_129b324; }
L_129b498:;
    fp_op_p(c, 0x102da0u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 1, 0x4010000000000000ull);
    fp_imm_d(c, 2, 0xbfe0000000000000ull);
    g_ldp32_d(c, 0x377f5bu);
    g_ld32_u(c, 0xb3f4u);
    g_ldp32_d(c, 0x337d28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[22]);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102001u | ((uint32_t)FOP_DIV << 15));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    fp_fromint_d(c, 0, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x103843u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[8] * (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
L_129b4e8:;
    c->x[13] = (uint64_t)(c->x[28] + (c->x[10] << 2));
    g_ldp32_d(c, 0x1360fu);
    g_addsub_rs(c, 0x131ffu);
    g_csel(c, 0x631ecu);
    g_csel(c, 0x62d4bu);
    g_ldp32_d(c, 0x535afu);
    g_addsub_rs(c, 0x1321fu);
    g_csel(c, 0x6320cu);
    g_csel(c, 0x26a96bu);
    g_addsub_rs(c, 0x131ffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] + 0x2u);
    g_csel(c, 0x631ecu);
    c->x[15] = (uint32_t)((uint32_t)c->x[10] + 0x3u);
    g_csel(c, 0x62dcbu);
    g_addsub_rs(c, 0x131bfu);
    g_csel(c, 0x631acu);
    g_csel(c, 0x62debu);
    g_addi64(c, 0x414au);
    g_addsub_is(c, 0x200d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129b4e8; }
    g_ld64_r(c, 10, 0x25f1bb8u);
    fp_cmp_p(c, 0x9e1u);
    c->x[14] = (uint32_t)(0u | 0x1u);
    c->x[15] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x639ecu);
    fp_cmp_p(c, 0x981u);
    g_ld64_u(c, 0x14au);
    g_ldst_x(c, 0x73ad4au);
    g_csel(c, 0x233ebu);
    g_ld64_r(c, 12, 0x25f1bc0u);
    g_ld64_u(c, 0x2fedu);
    g_ld32_u(c, 0x77f9u);
    g_ld64_u(c, 0x18cu);
    g_addsub_rs(c, 0x1b15fu);
    if (COND_NE(c)) { goto L_129b5bc; }
    g_ld32_u(c, 0x3febu);
    g_ld32_u(c, 0xbfecu);
    c->x[11] = (uint32_t)(sdiv32((uint32_t)c->x[12], (uint32_t)c->x[11]));
    fp_fromint_d(c, 1, (uint32_t)c->x[11], 32, 0, 0);
    v_ld_u(c, 0xcfe2u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xafe2u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_cmp_p(c, 0x820u);
    v_ld_u(c, 0x8fe1u);
    g_csel(c, 0x239ebu);
    fp_cmp_p(c, 0x820u);
    if (COND_LE(c)) { goto L_129b5bc; }
    c->x[11] = (uint32_t)(0u | 0u);
L_129b5bc:;
    g_ld32_u(c, 0x57ecu);
    g_ld64_u(c, 0x53f5u);
    g_addsub_rs(c, 0x1311fu);
    g_csel(c, 0x24ffecu);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe9u);
    if (((c->x[2] >> 31) & 1) != 0) { goto L_129b610; }
    g_ld32_u(c, 0x4feeu);
    g_addsub_rs(c, 0x1391fu);
    if (COND_CS(c)) { goto L_129b610; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[12]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_129b610; }
    g_ld64_u(c, 0x1a9u);
    g_ld32_u(c, 0x8fe8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x2129u);
    g_ld32_u(c, 0x54au);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[10] << 2));
    g_ldst_x(c, 0x1a212cu);
    (void)(subs32(c, (uint32_t)c->x[12], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[10]))));
    if (COND_NE(c)) { goto L_129b61c; }
L_129b610:;
    g_ld32_u(c, 0x9feeu);
    g_ld32_u(c, 0xafefu);
    goto L_129b638;
L_129b61c:;
    g_ldst_x(c, 0x18212au);
    g_ld32_u(c, 0xaff3u);
    g_ld64_u(c, 0x1a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x129b630ull; f_129e430(c);
    g_ld32_u(c, 0x9feeu);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_129b638:;
    g_ldp32_d(c, 0x3d7e09u);
    g_ld32_u(c, 0xabeau);
L_129b640:;
    v_bin_p(c, 0x3b5abu | ((uint32_t)VOP_ORR << 18));
    g_addsub_is(c, 0xfe9ffu);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[20]);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_129b0cc; }
L_129b650:;
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x141ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129b09c; }
L_129b664:;
    c->x[30] = 0x129b668ull; f_16aaf90(c);
    g_ldst_s(c, 0x1501fa0u);
    if (c->x[0] == 0) { goto L_129b674; }
    c->x[30] = 0x129b674ull; f_1993698(c);
L_129b674:;
    g_addi64(c, 0x5103ffu);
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
}
void f_129b6a4(Cpu *c) {
    FN_ENTER(0x129b6a4ull);
L_129b6a4:;
    g_addi64(c, 0x1307ffu);
    g_stp64_d(c, 0x357f7cu);
    g_stp64_d(c, 0x397f3au);
    g_stp64_d(c, 0x3d7ef8u);
    g_stp64_d(c, 0x417eb6u);
    g_stp64_d(c, 0x457e74u);
    g_stp64_d(c, 0x497fddu);
    g_addi64(c, 0x1203fdu);
    g_mov64(c, 0x53u);
    g_ld8_u(c, 0x7a268u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x35u);
    if ((uint32_t)c->x[8] != 0) { goto L_129ba18; }
    g_ld64_u(c, 0x2a8u);
    g_ldst_s(c, 0x1900fa8u);
    g_ld64_u(c, 0x6b7u);
    g_ldst_s(c, 0x1980fb7u);
    if (c->x[23] == 0) { goto L_129b714; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129b6f8ull; f_19936c8(c);
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x707a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x129b708ull; f_129aa48(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129b710ull; f_1993698(c);
    goto L_129b724;
L_129b714:;
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x707a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x129b724ull; f_129aa48(c);
L_129b724:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    c->x[28] = (uint32_t)(0xc800000u);
    rt_blr(c, 8, 0x129b738u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[28]);
    g_addsub_rs(c, 0x1711fu);
    if (COND_NE(c)) { goto L_129b934; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_129b780; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129b764ull; f_1993708(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_129b784; }
    g_ld64_u(c, 0x697u);
    if (c->x[23] == 0) { goto L_129b788; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129b77cull; f_19936c8(c);
    goto L_129b788;
L_129b780:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_129b784:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_129b788:;
    g_ld64_u(c, 0x31b08u);
    g_st64_u(c, 0x57e8u);
    g_ld64_u(c, 0x31708u);
    g_st64_u(c, 0x53e8u);
    g_ld64_u(c, 0x31308u);
    g_st64_u(c, 0x4fe8u);
    g_ld64_u(c, 0x30f08u);
    g_ldst_s(c, 0x1a01fb9u);
    g_addi64(c, 0x903e1u);
    g_st64_u(c, 0x4be8u);
    g_ld64_u(c, 0x1f24u);
    g_lds_u(c, 0xf322u);
    g_ld32_u(c, 0x3723u);
    c->x[5] = (uint64_t)(ROR64(c->x[4], 48) & 0xffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129b7c8ull; f_1245de8(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x129b7d4ull; f_122686c(c);
    g_addsub_rs(c, 0x1037fu);
    if (COND_NE(c)) { goto L_129b82c; }
    g_stp64_d(c, 0x117ef8u);
    if (c->x[23] == 0) { goto L_129b7ec; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129b7ecull; f_19936c8(c);
L_129b7ec:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_129b804; }
    c->x[30] = 0x129b804ull; f_19936c8(c);
L_129b804:;
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x129b814ull; f_129cfa4(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_129b820; }
    c->x[30] = 0x129b820ull; f_1993698(c);
L_129b820:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] != 0) { goto L_129b924; }
    goto L_129b928;
L_129b82c:;
    g_addi64(c, 0x803e8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_mov64(c, 0x261u);
    c->x[30] = 0x129b83cull; f_129a768(c);
    g_ld32_u(c, 0x3728u);
    g_ld64_u(c, 0x43fau);
    g_st32_u(c, 0x3748u);
    g_ld32_u(c, 0x3b28u);
    g_st32_u(c, 0x3b48u);
    g_ld8_u(c, 0xfb28u);
    g_st8_u(c, 0xfb48u);
    g_ld8_u(c, 0xf328u);
    g_st8_u(c, 0xf348u);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x129b86cull; f_1226874(c);
    g_stp64_d(c, 0x1d7ef8u);
    if (c->x[23] == 0) { goto L_129b87c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129b87cull; f_19936c8(c);
L_129b87c:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x33e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_129b894; }
    c->x[30] = 0x129b894ull; f_19936c8(c);
L_129b894:;
    g_addi64(c, 0x703e1u);
    g_addi64(c, 0x603e2u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x129b8a4ull; f_129cfa4(c);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_129b8b0; }
    c->x[30] = 0x129b8b0ull; f_1993698(c);
L_129b8b0:;
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_129b8bc; }
    c->x[30] = 0x129b8bcull; f_1993698(c);
L_129b8bc:;
    g_st64_u(c, 0x2bf9u);
    g_ldst_s(c, 0x1a81fb9u);
    g_st64_u(c, 0x2ff9u);
    if (c->x[25] == 0) { goto L_129b8d4; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x129b8d4ull; f_19936c8(c);
L_129b8d4:;
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x129b8e0ull; f_129ea1c(c);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_129b8ec; }
    c->x[30] = 0x129b8ecull; f_1993698(c);
L_129b8ec:;
    g_ld64_u(c, 0x23300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x129b8fcu);
    g_ld64_u(c, 0x47f8u);
    if (c->x[24] == 0) { goto L_129b90c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x129b90cull; f_19936c8(c);
L_129b90c:;
    g_stp64_d(c, 0xe9771au);
    if (c->x[25] == 0) { goto L_129b91c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x129b91cull; f_1993698(c);
L_129b91c:;
    if (c->x[24] == 0) { goto L_129b928; }
    g_mov64(c, 0x300u);
L_129b924:;
    c->x[30] = 0x129b928ull; f_1993698(c);
L_129b928:;
    if (c->x[23] == 0) { goto L_129b934; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129b934ull; f_1993698(c);
L_129b934:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_129b99c; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x129b948u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[28]);
    g_addsub_rs(c, 0x1711fu);
    if (COND_NE(c)) { goto L_129ba0c; }
    g_ldp64_d(c, 0x152d7u);
    if (c->x[22] == 0) { goto L_129b964; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129b964ull; f_19936c8(c);
L_129b964:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x44109u);
    g_addi64(c, 0x803e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x129b978u);
    g_ldp64_d(c, 0x217c17u);
    g_ld64_u(c, 0x2b5u);
    if (c->x[0] == 0) { goto L_129b988; }
    c->x[30] = 0x129b988ull; f_1993698(c);
L_129b988:;
    if (c->x[22] == 0) { goto L_129b994; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129b994ull; f_1993698(c);
L_129b994:;
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_NE(c)) { goto L_129ba0c; }
L_129b99c:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x694u);
    g_st64_u(c, 0x17f4u);
    if (c->x[20] == 0) { goto L_129b9b8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129b9b8ull; f_19936c8(c);
L_129b9b8:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fb5u);
    g_st64_u(c, 0xbe8u);
    g_st64_u(c, 0xff5u);
    if (c->x[21] == 0) { goto L_129b9f0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129b9d4ull; f_19936c8(c);
    g_addi64(c, 0x203e2u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x129b9e4ull; f_129add4(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129b9ecull; f_1993698(c);
    goto L_129ba00;
L_129b9f0:;
    g_addi64(c, 0x203e2u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x129ba00ull; f_129add4(c);
L_129ba00:;
    if (c->x[20] == 0) { goto L_129ba0c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129ba0cull; f_1993698(c);
L_129ba0c:;
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_129ba18; }
    c->x[30] = 0x129ba18ull; f_1993698(c);
L_129ba18:;
    g_ldp64_d(c, 0x497fddu);
    g_ldp64_d(c, 0x457e74u);
    g_ldp64_d(c, 0x417eb6u);
    g_ldp64_d(c, 0x3d7ef8u);
    g_ldp64_d(c, 0x397f3au);
    g_ldp64_d(c, 0x357f7cu);
    g_addi64(c, 0x1303ffu);
    return;
}
void f_129ba38(Cpu *c) {
    FN_ENTER(0x129ba38ull);
L_129ba38:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x713u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x54u);
    g_st64_u(c, 0x17f3u);
    if (c->x[19] == 0) { goto L_129ba7c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x129ba7cull; f_19936c8(c);
L_129ba7c:;
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x129ba8cull; f_129aa48(c);
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x1bf7u);
    g_ld64_u(c, 0x700u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_129baa8; }
    c->x[30] = 0x129baa8ull; f_19936c8(c);
L_129baa8:;
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129bac0; }
    c->x[30] = 0x129bac0ull; f_19936c8(c);
L_129bac0:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x129bad8ull; f_129e374(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129bae4; }
    c->x[30] = 0x129bae4ull; f_1993698(c);
L_129bae4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_129baf0; }
    c->x[30] = 0x129baf0ull; f_1993698(c);
L_129baf0:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_129bafc; }
    c->x[30] = 0x129bafcull; f_1993698(c);
L_129bafc:;
    if (c->x[19] == 0) { goto L_129bb08; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x129bb08ull; f_1993698(c);
L_129bb08:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_129bb20(Cpu *c) {
    FN_ENTER(0x129bb20ull);
L_129bb20:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x129bb44ull; f_122684c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_129bd28; }
    c->x[22] = 0x1ca61a0ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129bb64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x129bb74ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x63u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129bb84ull; f_10a8e7c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129bb90ull; f_1993608(c);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_129bc08; }
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x6b5u);
    g_st64_u(c, 0x13f5u);
    if (c->x[21] == 0) { goto L_129bc80; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129bbb0ull; f_19936c8(c);
    c->x[22] = 0x1ca61a0ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129bbc8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x129bbd8ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129bbe4ull; f_10a8fd4(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129bbf4ull; f_129bd3c(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129bbfcull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129bc04ull; f_1993698(c);
    goto L_129bccc;
L_129bc08:;
    c->x[22] = 0x1ca61f0ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129bc20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x129bc30ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129bc3cull; f_10a9478(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129bc48ull; f_1993608(c);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_129bd28; }
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6b5u);
    g_st64_u(c, 0xbf5u);
    if (c->x[21] == 0) { goto L_129bce0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129bc68ull; f_19936c8(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129bc74ull; f_129bfb8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129bc7cull; f_1993698(c);
    goto L_129bcec;
L_129bc80:;
    c->x[21] = 0x1ca61a0ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129bc98ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129bca8ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129bcb4ull; f_10a8fd4(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129bcc4ull; f_129bd3c(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129bcccull; f_1993608(c);
L_129bccc:;
    c->x[20] = (uint64_t)(0x1ca6000ull);
    g_stp64_d(c, 0xd7fffu);
    g_st64_u(c, 0x17ffu);
    g_addi64(c, 0x1a0294u);
    goto L_129bcfc;
L_129bce0:;
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129bcecull; f_129bfb8(c);
L_129bcec:;
    c->x[20] = (uint64_t)(0x1ca6000ull);
    g_stp64_d(c, 0xd7fffu);
    g_st64_u(c, 0x17ffu);
    g_addi64(c, 0x1f0294u);
L_129bcfc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x129bd04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129bd14ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129bd20ull; f_10a94f4(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129bd28ull; f_1993608(c);
L_129bd28:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_129bd3c(Cpu *c) {
    FN_ENTER(0x129bd3cull);
L_129bd3c:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x696u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x27f6u);
    if (c->x[22] == 0) { goto L_129bd98; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129bd7cull; f_19936c8(c);
    g_addi64(c, 0x407a8u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x129bd8cull; f_129aa48(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129bd94ull; f_1993698(c);
    goto L_129bda8;
L_129bd98:;
    g_addi64(c, 0x407a8u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x129bda8ull; f_129aa48(c);
L_129bda8:;
    g_ld64_u(c, 0x296u);
    c->x[23] = (uint64_t)(0x1c97000ull);
    g_st64_u(c, 0x17ffu);
    g_addi64(c, 0x8d02f7u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0xd7fffu);
    c->x[30] = 0x129bdc4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x129bdd4ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129bde0ull; f_1245dd8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129bdecull; f_1226874(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129bdf4ull; f_1993608(c);
    c->x[0] = (uint32_t)(0xd8u);
    c->x[30] = 0x129bdfcull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x129be08ull; f_122686c(c);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x129be10ull; f_1018100(c);
    c->x[2] = 0x1c9a2b4ull;
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129be24ull; f_1993878(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x17e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129be50ull; f_129c76c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x129be58ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef1a8u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55edfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    g_ld64_u(c, 0xac8u);
    if (c->x[8] == 0) { goto L_129be84; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_129beac; }
L_129be84:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129be8cull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129be94ull; f_19936e8(c);
    g_ld64_u(c, 0xac0u);
    g_stp64_d(c, 0x35af6u);
    if (c->x[0] == 0) { goto L_129bea4; }
    c->x[30] = 0x129bea4ull; f_19936f8(c);
L_129bea4:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129beacull; f_1993698(c);
L_129beac:;
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129beb4ull; f_1993608(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x129bebcull; f_1993608(c);
    g_ldst_s(c, 0x1c01fb8u);
    g_ld8_u(c, 0xfb08u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x129bed4ull; f_12d4688(c);
    g_st8_u(c, 0xfac0u);
    g_ld8_u(c, 0xf708u);
    g_st8_u(c, 0xf6c8u);
    v_ldp_p(c, 0x696020u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129bf00ull; f_129c988(c);
    g_ld8_u(c, 0xf308u);
    g_mov64(c, 0x2c0u);
    g_st8_u(c, 0xf2c8u);
    c->x[30] = 0x129bf10ull; f_13507cc(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x129bf18ull; f_122686c(c);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x129bf20ull; f_1018100(c);
    c->x[2] = 0x1c9a2b4ull;
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129bf34ull; f_1993878(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x17e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x17ef6u);
    c->x[30] = 0x129bf60ull; f_19936c8(c);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129bf70ull; f_1245d5c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129bf7c; }
    c->x[30] = 0x129bf7cull; f_1993698(c);
L_129bf7c:;
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129bf84ull; f_1993608(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x129bf8cull; f_1993608(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129bf94ull; f_1993698(c);
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_129bfa0; }
    c->x[30] = 0x129bfa0ull; f_1993698(c);
L_129bfa0:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_129bfb8(Cpu *c) {
    FN_ENTER(0x129bfb8ull);
L_129bfb8:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x695u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x27f5u);
    if (c->x[21] == 0) { goto L_129c00c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129bff0ull; f_19936c8(c);
    g_addi64(c, 0x307a8u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x129c000ull; f_129aa48(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129c008ull; f_1993698(c);
    goto L_129c01c;
L_129c00c:;
    g_addi64(c, 0x307a8u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x129c01cull; f_129aa48(c);
L_129c01c:;
    g_ld64_u(c, 0x295u);
    c->x[22] = (uint64_t)(0x1c97000ull);
    g_st64_u(c, 0x17ffu);
    g_addi64(c, 0x8d02d6u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0xd7fffu);
    c->x[30] = 0x129c038ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x129c048ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129c054ull; f_1245dd8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129c060ull; f_1226874(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129c068ull; f_1993608(c);
    c->x[0] = (uint32_t)(0xd8u);
    c->x[30] = 0x129c070ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x129c07cull; f_122686c(c);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x129c084ull; f_1018100(c);
    c->x[2] = 0x1c9a2b4ull;
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129c098ull; f_1993878(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x17e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129c0c4ull; f_129c76c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x129c0ccull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ef1a8u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0xaa8u);
    if (c->x[8] == 0) { goto L_129c0f8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_129c120; }
L_129c0f8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129c100ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129c108ull; f_19936e8(c);
    g_ld64_u(c, 0xaa0u);
    g_stp64_d(c, 0x356d5u);
    if (c->x[0] == 0) { goto L_129c118; }
    c->x[30] = 0x129c118ull; f_19936f8(c);
L_129c118:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129c120ull; f_1993698(c);
L_129c120:;
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129c128ull; f_1993608(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x129c130ull; f_1993608(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xf6a8u);
    g_ldst_s(c, 0x1d01fa8u);
    g_ld32_u(c, 0x3509u);
    g_st32_u(c, 0x36a9u);
    g_ld32_u(c, 0x3909u);
    g_st32_u(c, 0x3aa9u);
    g_ld8_u(c, 0xf909u);
    g_st8_u(c, 0xfaa9u);
    g_ld8_u(c, 0xf108u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0xf2a8u);
    c->x[30] = 0x129c164ull; f_13507cc(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x129c16cull; f_122686c(c);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x129c174ull; f_1018100(c);
    c->x[2] = 0x1c9a2b4ull;
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x129c188ull; f_1993878(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x17e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x17ed5u);
    c->x[30] = 0x129c1b4ull; f_19936c8(c);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129c1c4ull; f_1245d5c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129c1d0; }
    c->x[30] = 0x129c1d0ull; f_1993698(c);
L_129c1d0:;
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x129c1d8ull; f_1993608(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x129c1e0ull; f_1993608(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129c1e8ull; f_1993698(c);
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_129c1f4; }
    c->x[30] = 0x129c1f4ull; f_1993698(c);
L_129c1f4:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_129c208(Cpu *c) {
    FN_ENTER(0x129c208ull);
L_129c208:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x129c234ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129c23cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_129c24c(Cpu *c) {
    FN_ENTER(0x129c24cull);
L_129c24c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622ac8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x129c268ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x129c270ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x129c278ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x129c280ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x129c288ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x129c290ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_129c2a0(Cpu *c) {
    FN_ENTER(0x129c2a0ull);
L_129c2a0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xac8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x129c2d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129c2e0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x129c2fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129c30cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x129c328ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129c338ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x129c354ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129c364ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x129c37cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x129c38cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x129c24cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_129c3bc(Cpu *c) {
    FN_ENTER(0x129c3bcull);
L_129c3bc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x42a8u);
    g_mov64(c, 0x36u);
    if ((uint32_t)c->x[8] == 0) { goto L_129c4c0; }
    g_ld64_u(c, 0x26a0u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x129c3f0ull; f_129c5fc(c);
    c->x[0] = (uint32_t)(0x68u);
    g_st8_u(c, 0x42bfu);
    c->x[30] = 0x129c3fcull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x129c408ull; f_122686c(c);
    g_ld64_u(c, 0x26a8u);
    g_ldp32_d(c, 0xb5527u);
    g_ldp32_d(c, 0xf55acu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x1120c5u);
    g_ld8_u(c, 0xf503u);
    g_ld8_u(c, 0xf902u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[7]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[13]);
    g_addi64(c, 0x183e4u);
    g_st32_u(c, 0x3e9u);
    g_st32_u(c, 0x13eau);
    g_st32_u(c, 0xbebu);
    c->x[30] = 0x129c450ull; f_10a0d28(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x274u);
    c->x[30] = 0x129c45cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1bc8u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_st64_u(c, 0x675u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_129c48c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_129c4b4; }
L_129c48c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129c494ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129c49cull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x752b4u);
    if (c->x[0] == 0) { goto L_129c4ac; }
    c->x[30] = 0x129c4acull; f_19936f8(c);
L_129c4ac:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129c4b4ull; f_1993698(c);
L_129c4b4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] != 0) { goto L_129c5b0; }
    goto L_129c5e8;
L_129c4c0:;
    g_lds_u(c, 0x18026a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x26a9u);
    c->x[9] = (uint32_t)(0x66660000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6667u);
    c->x[9] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[9], 33) & 0x7fffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] << 2));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_129c4f8; }
    g_stp64_d(c, 0x14fffu);
    goto L_129c5e8;
L_129c4f8:;
    g_ld64_u(c, 0x26a0u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x129c504ull; f_129c5fc(c);
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x129c50cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x129c518ull; f_122686c(c);
    g_ld64_u(c, 0x26a8u);
    g_ldp64_d(c, 0x1120c5u);
    g_ld8_u(c, 0xf503u);
    g_ld8_u(c, 0xf902u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x280u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x13ffu);
    g_st32_u(c, 0xbffu);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x129c548ull; f_10a0d28(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x129c550ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1bc8u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_129c57c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_129c5a4; }
L_129c57c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129c584ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129c58cull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x752b4u);
    if (c->x[0] == 0) { goto L_129c59c; }
    c->x[30] = 0x129c59cull; f_19936f8(c);
L_129c59c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129c5a4ull; f_1993698(c);
L_129c5a4:;
    g_ld64_u(c, 0xfe0u);
    g_stp64_d(c, 0x14eb4u);
    if (c->x[0] == 0) { goto L_129c5e8; }
L_129c5b0:;
    g_ld64_u(c, 0x13e8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_129c5e4; }
    g_addi64(c, 0x18509u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] ^ (c->x[9] >> 4));
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_st64_u(c, 0x13e8u);
L_129c5e4:;
    c->x[30] = 0x129c5e8ull; f_19935d8(c);
L_129c5e8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_129c5fc(Cpu *c) {
    FN_ENTER(0x129c5fcull);
L_129c5fc:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x113u);
    g_mov64(c, 0x15u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0x255516u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(c->x[8] - c->x[22]);
    if (c->x[23] == 0) { goto L_129c6a8; }
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[23], 3) & 0x1fffffffffffffffull));
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[8] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffffull) | 0xaaa000000000000ull);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { goto L_129c718; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129c668ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[24] = (uint64_t)(c->x[20] + c->x[24] * c->x[8]);
    g_stp64_d(c, 0x14e94u);
    g_st64_u(c, 0xa78u);
    g_addsub_is(c, 0x2effu);
    if (COND_LT(c)) { goto L_129c6a8; }
    c->x[8] = (uint64_t)(umulh64(c->x[23], c->x[25]));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    c->x[25] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[20] = (uint64_t)(c->x[20] + c->x[25] * c->x[8]);
    g_st64_u(c, 0x674u);
L_129c6a8:;
    g_ld64_u(c, 0x62b5u);
    if (c->x[21] != 0) { goto L_129c6b8; }
    goto L_129c6fc;
L_129c6b4:;
    g_ldp64_d(c, 0x34f14u);
L_129c6b8:;
    g_addi64(c, 0x142a1u);
    g_addsub_rs(c, 0x1e29fu);
    if (COND_EQ(c)) { goto L_129c6ec; }
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x668u);
    goto L_129c6f4;
L_129c6ec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x129c6f4ull; f_10a2304(c);
L_129c6f4:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_129c6b4; }
L_129c6fc:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_129c718:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x129c720ull; f_1993648(c);
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x129c730ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x129c754ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x129c768ull; f_1993678(c);
    c->x[30] = 0x129c76cull; f_1993688(c);
    TAIL_CALL(f_129c76c(c));
}
void f_129c76c(Cpu *c) {
    FN_ENTER(0x129c76cull);
L_129c76c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129c784ull; f_1350790(c);
    g_st64_u(c, 0x427fu);
    g_ld64_r(c, 8, 0x25f1bd0u);
    g_stp64_d(c, 0x1d4fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x194fffu);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    c->x[0] = (uint32_t)(0u | 0x4000u);
    g_st64_u(c, 0x4a7fu);
    g_stp64_d(c, 0x154fffu);
    c->x[21] = (uint32_t)(0u | 0x4000u);
    g_st16_u(c, 0x7a7fu);
    g_ldst_s(c, 0x340e7fu);
    g_st32_u(c, 0xd268u);
    g_st32_u(c, 0x8a68u);
    g_st8_u(c, 0xfa7fu);
    g_stp64_d(c, 0x274fffu);
    g_stp64_d(c, 0x314fffu);
    g_stp64_d(c, 0x2d4fffu);
    c->x[30] = 0x129c7d8ull; f_19935b8(c);
    c->x[2] = (uint32_t)(0u | 0x4000u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    hle_memset(c);
    g_st64_u(c, 0x2274u);
    g_st32_u(c, 0x4a75u);
    g_st64_u(c, 0x567fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_129c804(Cpu *c) {
    FN_ENTER(0x129c804ull);
L_129c804:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5e908u);
    g_ld64_u(c, 0x2260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_129c834; }
    c->x[30] = 0x129c834ull; f_19935d8(c);
L_129c834:;
    g_ld64_u(c, 0x6260u);
    if (c->x[0] == 0) { goto L_129c84c; }
L_129c83c:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x129c844ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_129c83c; }
L_129c84c:;
    g_ld64_u(c, 0x5a60u);
    g_st64_u(c, 0x5a7fu);
    if (c->x[0] == 0) { goto L_129c85c; }
    c->x[30] = 0x129c85cull; f_19935d8(c);
L_129c85c:;
    g_ld64_u(c, 0x4a60u);
    if (c->x[0] == 0) { goto L_129c89c; }
    g_ld64_u(c, 0x4e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_129c898; }
    g_addi64(c, 0x18509u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] ^ (c->x[9] >> 4));
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_st64_u(c, 0x4e68u);
L_129c898:;
    c->x[30] = 0x129c89cull; f_19935d8(c);
L_129c89c:;
    g_ld64_u(c, 0x3e74u);
    if (c->x[20] == 0) { goto L_129c8d0; }
L_129c8a4:;
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x1680u);
    if (c->x[0] == 0) { goto L_129c8b4; }
    c->x[30] = 0x129c8b4ull; f_1993698(c);
L_129c8b4:;
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_129c8c0; }
    c->x[30] = 0x129c8c0ull; f_1993698(c);
L_129c8c0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x129c8c8ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_129c8a4; }
L_129c8d0:;
    g_ld64_u(c, 0x3660u);
    g_st64_u(c, 0x367fu);
    if (c->x[0] == 0) { goto L_129c8e0; }
    c->x[30] = 0x129c8e0ull; f_19935d8(c);
L_129c8e0:;
    g_ld64_u(c, 0x2a74u);
    if (c->x[20] == 0) { goto L_129c924; }
    g_ld64_u(c, 0x2e68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_129c91c; }
L_129c8f4:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x2e69u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_129c90c; }
    c->x[30] = 0x129c908ull; f_1993698(c);
    g_ld64_u(c, 0x2e69u);
L_129c90c:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129c8f4; }
    g_ld64_u(c, 0x2a74u);
L_129c91c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x129c924ull; f_19935d8(c);
L_129c924:;
    g_ld64_r(c, 8, 0x25f1bd8u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x129c93cull; f_1993608(c);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_129c954; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19936f8(c));
L_129c954:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_129c964(Cpu *c) {
    FN_ENTER(0x129c964ull);
L_129c964:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129c978ull; f_129c804(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_129c988(Cpu *c) {
    FN_ENTER(0x129c988ull);
L_129c988:;
    v_stp_p(c, 0x3d3fd09u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0u | 0x80u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    fp_fromint_d(c, 9, (uint32_t)c->x[20], 32, 0, 0);
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_DIV << 15));
    g_mov64(c, 0x13u);
    c->x[30] = 0x129c9b4ull; f_122bec8(c);
    fp_op_p(c, 0x102500u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[0] * (uint32_t)c->x[20]);
    g_st32_u(c, 0x3668u);
    c->x[30] = 0x129c9c4ull; f_122bec8(c);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[0] * (uint32_t)c->x[20]);
    g_st32_u(c, 0x3a68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ldp_p(c, 0x32fd09u);
    return;
}
void f_129c9dc(Cpu *c) {
    FN_ENTER(0x129c9dcull);
L_129c9dc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x77effu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[21] = 0x1ca6248ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x129ca10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129ca20ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129ca2cull; f_10a8edc(c);
    g_st8_u(c, 0xf260u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129ca38ull; f_1993608(c);
    c->x[21] = 0x1ca6270ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129ca50ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129ca60ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129ca6cull; f_10a8fd4(c);
    g_st32_u(c, 0x3660u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129ca78ull; f_1993608(c);
    c->x[21] = 0x1ca6290ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129ca90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129caa0ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129caacull; f_10a8fd4(c);
    g_st32_u(c, 0x3a60u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129cab8ull; f_1993608(c);
    c->x[21] = 0x1ca62b0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129cad0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129cae0ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129caecull; f_10a8edc(c);
    g_st8_u(c, 0xfa60u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129caf8ull; f_1993608(c);
    g_ld8_u(c, 0xfa68u);
    g_addsub_is(c, 0xa91fu);
    if (COND_CC(c)) { goto L_129cb0c; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st8_u(c, 0xfa68u);
L_129cb0c:;
    c->x[21] = 0x1ca62c8ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129cb24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129cb34ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129cb40ull; f_10a8f58(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[23] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    c->x[30] = 0x129cb50ull; f_1993608(c);
    c->x[22] = 0x1ca62e0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129cb68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x129cb78ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129cb84ull; f_10a8f58(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129cb90ull; f_1993608(c);
    g_addsub_is(c, 0x100affu);
    if (COND_NE(c)) { goto L_129cbfc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    g_addsub_is(c, 0x10091fu);
    if (COND_NE(c)) { goto L_129cbfc; }
    c->x[21] = 0x1ca62fcull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129cbbcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129cbccull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129cbd8ull; f_10a9268(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x129cbe8ull; f_1993608(c);
    g_ld64_u(c, 0x2260u);
    c->x[2] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    goto L_129cd9c;
L_129cbfc:;
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[21] & 0xffffu));
    c->x[21] = (uint64_t)(0x1ca6000ull);
    c->x[22] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[22] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[22] & 0xffffu));
    g_addi64(c, 0x2fc2b5u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x129cc1cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129cc2cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129cc38ull; f_10a9268(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129cc44ull; f_1993608(c);
    g_ld64_u(c, 0x2260u);
    g_ld32_u(c, 0x4a62u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x80u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[23]);
    c->x[10] = (uint32_t)(0x81u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[23]);
    g_addsub_is(c, 0x93fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    g_csel(c, 0x5a56cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[22]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a12du);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_129cd9c; }
    g_addsub_is(c, 0x2ae8u);
    if (COND_LT(c)) { goto L_129cd9c; }
    c->x[15] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[12], 1) & 0x7fffffffu));
    c->x[14] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[13] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[13], 1) & 0x7fffffffu));
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[14], 25) & 0xffffff80u);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[15]);
    c->x[12] = (uint32_t)((uint32_t)c->x[23] & 0x3u);
    c->x[14] = (uint64_t)(c->x[14] + (uint64_t)(uint32_t)c->x[16]);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[12]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[16]);
    c->x[16] = (uint32_t)(0u - (uint32_t)c->x[12]);
    c->x[17] = (uint32_t)(0u | 0x3u);
L_129ccc0:;
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_129ccd0; }
    c->x[18] = (uint64_t)(0ull | 0ull);
    goto L_129cd54;
L_129ccd0:;
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_addi64(c, 0x2001u);
    g_addi64(c, 0x1002u);
    c->x[18] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[17]);
    c->x[0] = (uint64_t)(c->x[14] + c->x[1]);
    c->x[1] = (uint64_t)(c->x[14] + c->x[2]);
    g_mov64(c, 0x142u);
L_129ccf0:;
    c->x[4] = (uint32_t)((uint32_t)c->x[3] - 0x3u);
    g_ld64_u(c, 0x2265u);
    c->x[6] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[2]);
    g_ldst_x(c, 0x121284u);
    g_addi64(c, 0x4042u);
    g_ldst_x(c, 0x1018a4u);
    c->x[4] = (uint32_t)((uint32_t)c->x[3] - 0x2u);
    g_ldst_x(c, 0x121284u);
    g_ld64_u(c, 0x2265u);
    c->x[6] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[18]);
    g_ldst_x(c, 0x1018a4u);
    c->x[4] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    g_ldst_x(c, 0x121284u);
    g_ld64_u(c, 0x2265u);
    c->x[6] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[18]);
    g_ldst_x(c, 0x1018a4u);
    g_ld64_u(c, 0x2266u);
    g_ldst_x(c, 0x120e85u);
    c->x[4] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[18]);
    g_addi64(c, 0x4252u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] + 0x1u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + 0x4u);
    g_ldst_x(c, 0x1010c5u);
    g_addsub_rs(c, 0x149bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129ccf0; }
L_129cd54:;
    if ((uint32_t)c->x[12] == 0) { goto L_129cd80; }
    c->x[0] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[18]);
    c->x[18] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[18]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[16]);
L_129cd64:;
    g_ldst_x(c, 0x124a82u);
    g_ld64_u(c, 0x2263u);
    g_ldst_x(c, 0x100062u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if ((uint32_t)c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_129cd64; }
L_129cd80:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addi64(c, 0x8014au);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[23]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x80u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x1597fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129ccc0; }
L_129cd9c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_129cdb4(Cpu *c) {
    FN_ENTER(0x129cdb4ull);
L_129cdb4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = 0x1ca6248ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x129cde4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129cdf4ull; f_19935f8(c);
    g_ld8_u(c, 0xf282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129ce04ull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129ce0cull; f_1993608(c);
    c->x[21] = 0x1ca6270ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129ce24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129ce34ull; f_19935f8(c);
    g_ld32_u(c, 0x3682u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129ce44ull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129ce4cull; f_1993608(c);
    c->x[21] = 0x1ca6290ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129ce64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129ce74ull; f_19935f8(c);
    g_ld32_u(c, 0x3a82u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129ce84ull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129ce8cull; f_1993608(c);
    c->x[21] = 0x1ca62b0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129cea4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129ceb4ull; f_19935f8(c);
    g_ld8_u(c, 0xfa82u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129cec4ull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129ceccull; f_1993608(c);
    c->x[21] = 0x1ca62c8ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129cee4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129cef4ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129cf04ull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129cf0cull; f_1993608(c);
    c->x[21] = 0x1ca62e0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129cf24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129cf34ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129cf44ull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129cf4cull; f_1993608(c);
    c->x[21] = 0x1ca62fcull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129cf64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129cf74ull; f_19935f8(c);
    g_ldp64_d(c, 0x115062u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129cf84ull; f_10a8cc8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x129cf8cull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
static __attribute__((noinline, unused)) void f_129cfa4_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_129cfa4_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_129cfa4_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_129cfa4_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x129cfa4u) { switch ((uint32_t)c->pc) { case 0x129d5f8u: goto L_129d5f8; default: TAIL_CALL(rt_dispatch(c)); } }
L_129cfa4:;
    g_addi64(c, 0x1707ffu);
    v_stp_p(c, 0xd37dcfu);
    v_stp_p(c, 0xe37d8du);
    v_stp_p(c, 0xf37d4bu);
    v_stp_p(c, 0x1037d09u);
    g_stp64_d(c, 0x457f7cu);
    g_stp64_d(c, 0x497f3au);
    g_stp64_d(c, 0x4d7ef8u);
    g_stp64_d(c, 0x517eb6u);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x16u);
    c->x[0] = 0x1cdf933ull;
    g_mov64(c, 0x5au);
    g_mov64(c, 0x33u);
    c->x[30] = 0x129cff0ull; f_16aaf64(c);
    g_addi64(c, 0x682d8u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x129d000ull; f_129ee20(c);
    g_st64_u(c, 0x2bf6u);
    g_st64_u(c, 0x1bf8u);
    if (c->x[0] != 0) { goto L_129d550; }
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x129d014ull; f_19935a8(c);
    g_ldp64_d(c, 0x14f14u);
    g_mov64(c, 0x16u);
    if (c->x[24] == 0) { goto L_129d038; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d028ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0x15b14u);
    c->x[30] = 0x129d034ull; f_19936c8(c);
    goto L_129d03c;
L_129d038:;
    g_stp64_d(c, 0x15bf4u);
L_129d03c:;
    g_ld64_u(c, 0x2be8u);
    g_st64_u(c, 0x26c8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x42c8u);
    c->x[8] = (uint32_t)(0u | 0x7fu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x1adfu);
    g_st32_u(c, 0x3adfu);
    g_stp32_d(c, 0xb5bffu);
    g_stp32_d(c, 0x135bffu);
    g_st32_u(c, 0x42dfu);
    g_stp32_d(c, 0xf5908u);
    g_st8_u(c, 0x112dfu);
    g_st64_u(c, 0x57f6u);
    c->x[30] = 0x129d078ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1be0u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55edfu);
    g_st64_u(c, 0x5bf7u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    if (c->x[24] == 0) { goto L_129d0a0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d0a0ull; f_1993698(c);
L_129d0a0:;
    g_ldp64_d(c, 0x14f1bu);
    if (c->x[24] == 0) { goto L_129d0d0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d0b0ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129d0b8ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d0c0ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0xd7771bu);
    c->x[30] = 0x129d0ccull; f_19936c8(c);
    goto L_129d0dc;
L_129d0d0:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129d0d8ull; f_19936c8(c);
    g_stp64_d(c, 0xd777fbu);
L_129d0dc:;
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x129d0e4ull; f_1318994(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1601fa0u);
    if (c->x[0] == 0) { goto L_129d0f4; }
    c->x[30] = 0x129d0f4ull; f_1993698(c);
L_129d0f4:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    g_st64_u(c, 0x2fe8u);
    if (c->x[24] == 0) { goto L_129d108; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d108ull; f_1993698(c);
L_129d108:;
    g_ld64_u(c, 0x2be8u);
    g_ld64_u(c, 0x3919u);
    if (c->x[25] == 0) { goto L_129d3d0; }
    g_addi64(c, 0x1734u);
    c->x[8] = (uint64_t)(c->x[20] & c->x[25]);
    g_st64_u(c, 0x13fau);
    if (c->x[8] == 0) { goto L_129d144; }
    g_ld64_u(c, 0x2feau);
    g_addsub_rs(c, 0x1e55fu);
    g_mov64(c, 0x15cu);
    if (COND_CC(c)) { goto L_129d14c; }
    g_ld64_u(c, 0x2feau);
    c->x[9] = (uint64_t)(udiv64(c->x[10], c->x[25]));
    c->x[28] = (uint64_t)(c->x[10] - c->x[9] * c->x[25]);
    goto L_129d14c;
L_129d144:;
    g_ld64_u(c, 0x2fe9u);
    c->x[28] = (uint64_t)(c->x[20] & c->x[9]);
L_129d14c:;
    g_ld64_u(c, 0x1be9u);
    g_ld64_u(c, 0x129u);
    g_ldst_x(c, 0x5bf13au);
    if (c->x[26] == 0) { goto L_129d3cc; }
    if (c->x[8] == 0) { goto L_129d294; }
    if (c->x[24] == 0) { goto L_129d20c; }
L_129d164:;
    g_ld64_u(c, 0x35au);
    if (c->x[26] == 0) { goto L_129d3cc; }
    g_ld64_u(c, 0x748u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CC(c)) { goto L_129d180; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[25]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[25]);
L_129d180:;
    g_addsub_rs(c, 0x1f11fu);
    if (COND_NE(c)) { goto L_129d3cc; }
    g_ldp64_d(c, 0x56a74u);
    if (c->x[19] == 0) { goto L_129d1b0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x129d198ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d1a0ull; f_19936c8(c);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xd77674u);
    c->x[30] = 0x129d1acull; f_19936c8(c);
    goto L_129d1bc;
L_129d1b0:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d1b8ull; f_19936c8(c);
    g_stp64_d(c, 0xd777f4u);
L_129d1bc:;
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0x257f1bu);
    c->x[30] = 0x129d1c8ull; f_19936c8(c);
    g_addi64(c, 0xa87a0u);
    g_addi64(c, 0x903e1u);
    c->x[30] = 0x129d1d4ull; f_13189dc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_129d1e4; }
    c->x[30] = 0x129d1e4ull; f_1993698(c);
L_129d1e4:;
    g_ldst_s(c, 0x1601fa0u);
    if (c->x[0] == 0) { goto L_129d1f0; }
    c->x[30] = 0x129d1f0ull; f_1993698(c);
L_129d1f0:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d1f8ull; f_1993698(c);
    if (c->x[19] == 0) { goto L_129d204; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x129d204ull; f_1993698(c);
L_129d204:;
    if (((c->x[21] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_129d164; }
    goto L_129d3ac;
L_129d20c:;
    g_ld64_u(c, 0x35au);
    if (c->x[26] == 0) { goto L_129d3cc; }
    g_ld64_u(c, 0x748u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CC(c)) { goto L_129d228; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[25]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[25]);
L_129d228:;
    g_addsub_rs(c, 0x1f11fu);
    if (COND_NE(c)) { goto L_129d3cc; }
    g_ldp64_d(c, 0x56a74u);
    if (c->x[19] == 0) { goto L_129d250; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x129d240ull; f_19936c8(c);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xd77674u);
    c->x[30] = 0x129d24cull; f_19936c8(c);
    goto L_129d254;
L_129d250:;
    g_stp64_d(c, 0xd777f4u);
L_129d254:;
    g_addi64(c, 0xa87a0u);
    g_addi64(c, 0x903e1u);
    g_stp64_d(c, 0x257ffbu);
    c->x[30] = 0x129d264ull; f_13189dc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_129d274; }
    c->x[30] = 0x129d274ull; f_1993698(c);
L_129d274:;
    g_ldst_s(c, 0x1601fa0u);
    if (c->x[0] == 0) { goto L_129d280; }
    c->x[30] = 0x129d280ull; f_1993698(c);
L_129d280:;
    if (c->x[19] == 0) { goto L_129d28c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x129d28cull; f_1993698(c);
L_129d28c:;
    if (((c->x[21] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_129d20c; }
    goto L_129d3ac;
L_129d294:;
    if (c->x[24] == 0) { goto L_129d334; }
L_129d298:;
    g_ld64_u(c, 0x35au);
    if (c->x[26] == 0) { goto L_129d3cc; }
    g_ld64_u(c, 0x748u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[20]);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_NE(c)) { goto L_129d3cc; }
    g_ldp64_d(c, 0x56a75u);
    if (c->x[19] == 0) { goto L_129d2d8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x129d2c0ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d2c8ull; f_19936c8(c);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xd77675u);
    c->x[30] = 0x129d2d4ull; f_19936c8(c);
    goto L_129d2e4;
L_129d2d8:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d2e0ull; f_19936c8(c);
    g_stp64_d(c, 0xd777f5u);
L_129d2e4:;
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0x257f1bu);
    c->x[30] = 0x129d2f0ull; f_19936c8(c);
    g_addi64(c, 0xa87a0u);
    g_addi64(c, 0x903e1u);
    c->x[30] = 0x129d2fcull; f_13189dc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_129d30c; }
    c->x[30] = 0x129d30cull; f_1993698(c);
L_129d30c:;
    g_ldst_s(c, 0x1601fa0u);
    if (c->x[0] == 0) { goto L_129d318; }
    c->x[30] = 0x129d318ull; f_1993698(c);
L_129d318:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d320ull; f_1993698(c);
    if (c->x[19] == 0) { goto L_129d32c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x129d32cull; f_1993698(c);
L_129d32c:;
    if (((c->x[21] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_129d298; }
    goto L_129d3ac;
L_129d334:;
    g_ld64_u(c, 0x35au);
    if (c->x[26] == 0) { goto L_129d3cc; }
    g_ld64_u(c, 0x748u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[20]);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_NE(c)) { goto L_129d3cc; }
    g_ldp64_d(c, 0x56a75u);
    if (c->x[19] == 0) { goto L_129d36c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x129d35cull; f_19936c8(c);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xd77675u);
    c->x[30] = 0x129d368ull; f_19936c8(c);
    goto L_129d370;
L_129d36c:;
    g_stp64_d(c, 0xd777f5u);
L_129d370:;
    g_addi64(c, 0xa87a0u);
    g_addi64(c, 0x903e1u);
    g_stp64_d(c, 0x257ffbu);
    c->x[30] = 0x129d380ull; f_13189dc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_129d390; }
    c->x[30] = 0x129d390ull; f_1993698(c);
L_129d390:;
    g_ldst_s(c, 0x1601fa0u);
    if (c->x[0] == 0) { goto L_129d39c; }
    c->x[30] = 0x129d39cull; f_1993698(c);
L_129d39c:;
    if (c->x[19] == 0) { goto L_129d3a8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x129d3a8ull; f_1993698(c);
L_129d3a8:;
    if (((c->x[21] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_129d334; }
L_129d3ac:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129d3b4ull; f_1993698(c);
    g_ld64_u(c, 0x13fau);
    g_ld64_u(c, 0x2bf6u);
    if (c->x[24] == 0) { goto L_129d500; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d3c8ull; f_1993698(c);
    goto L_129d500;
L_129d3cc:;
    g_ld64_u(c, 0x13fau);
L_129d3d0:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x129d3d8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2ff5u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x94ef6u);
    g_ld64_u(c, 0x2bf6u);
    g_stp64_d(c, 0x54f1bu);
    g_ld64_u(c, 0x1bf4u);
    g_st64_u(c, 0x675u);
    g_ld64_u(c, 0x42c8u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x44ac1u);
    if (c->x[25] == 0) { goto L_129d41c; }
    fp_fromint_s(c, 2, c->x[25], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_129d48c; }
L_129d41c:;
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f3fu);
    if (COND_CC(c)) { goto L_129d438; }
    g_addi64(c, 0x1729u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[25])));
    g_csel(c, 0x20ffe9u);
    goto L_129d43c;
L_129d438:;
    c->x[9] = (uint32_t)(0u | 0u);
L_129d43c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129d45cull; f_129f104(c);
    g_ld64_u(c, 0x3ad9u);
    g_addi64(c, 0x1728u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    if (c->x[9] == 0) { goto L_129d47c; }
    g_addsub_rs(c, 0x1e6bfu);
    if (COND_CS(c)) { goto L_129d484; }
    g_mov64(c, 0x2bcu);
    goto L_129d48c;
L_129d47c:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_129d48c;
L_129d484:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[25]));
    c->x[28] = (uint64_t)(c->x[21] - c->x[8] * c->x[25]);
L_129d48c:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_129d4a8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x133u);
    goto L_129d4f4;
L_129d4a8:;
    g_mov64(c, 0x2c9u);
    g_ldst_s(c, 0x78dd2au);
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x133u);
    g_ldst_x(c, 0x59f109u);
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_129d4f4; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1729u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[25]);
    if (c->x[10] == 0) { goto L_129d4e8; }
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CC(c)) { goto L_129d4ec; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[25]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[25]);
    goto L_129d4ec;
L_129d4e8:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_129d4ec:;
    g_ld64_u(c, 0x289u);
    g_ldst_x(c, 0x59a133u);
L_129d4f4:;
    g_ld64_u(c, 0x42c8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x42c8u);
L_129d500:;
    g_ldp64_d(c, 0x175928u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_129d534; }
    g_ld64_u(c, 0x57e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x5be0u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_129d524; }
    c->x[30] = 0x129d524ull; f_19936c8(c);
L_129d524:;
    g_ld64_u(c, 0x2ec8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2ec8u);
    goto L_129d540;
L_129d534:;
    g_addi64(c, 0x502c0u);
    g_addi64(c, 0xa83e1u);
    c->x[30] = 0x129d540ull; f_129f5b8(c);
L_129d540:;
    g_ld64_u(c, 0x1bf8u);
    g_ld64_u(c, 0x5be0u);
    if (c->x[0] == 0) { goto L_129d550; }
    c->x[30] = 0x129d550ull; f_1993698(c);
L_129d550:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x90dd09u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_129d590; }
    g_addi64(c, 0x1850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] ^ (c->x[9] >> 4));
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_st64_u(c, 0x4ec8u);
L_129d590:;
    g_ldp64_d(c, 0x15591bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_EQ(c)) { c->pc = 0x129e340u; TAIL_CALL(f_129cfa4_c2(c)); }
    g_addi64(c, 0xb02c8u);
    g_st64_u(c, 0x17e8u);
    g_addi64(c, 0xc02c8u);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x262909u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x26490au);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x26690bu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a490cu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18090eu);
    fp_imm_d(c, 8, 0x3fe0000000000000ull);
    fp_imm_s(c, 13, 0x41800000u);
    c->x[25] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x13fau);
    v_st_u(c, 0xebecu);
    goto L_129d5f8;
L_129d5ec:;
    g_addsub_is(c, 0xc3fu);
    g_csel(c, 0x20ffe8u);
    c->pc = 0x129d8f4u; TAIL_CALL(f_129cfa4_c1(c));
L_129d5f8:;
    g_ldp64_d(c, 0x16f94u);
    if (c->x[28] == 0) { goto L_129d608; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x129d608ull; f_19936c8(c);
L_129d608:;
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x36d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_129d720; }
    g_ldst_s(c, 0x1580fa8u);
    g_ld64_u(c, 0x680u);
    g_ldst_s(c, 0x1600fa0u);
    if (c->x[0] == 0) { goto L_129d628; }
    c->x[30] = 0x129d628ull; f_19936c8(c);
L_129d628:;
    g_addi64(c, 0xa87a1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x129d634ull; f_129ee20(c);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1601fa0u);
    if (c->x[0] == 0) { goto L_129d644; }
    c->x[30] = 0x129d644ull; f_1993698(c);
L_129d644:;
    if (c->x[19] == 0) { goto L_129d68c; }
    g_addi64(c, 0xa87a8u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x129d658ull; f_129f7c0(c);
    g_ldst_s(c, 0x1581fb3u);
    g_ldst_s(c, 0x1580fbfu);
    if (c->x[19] == 0) { goto L_129d68c; }
    g_ldst_s(c, 0x16813a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_129d684; }
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_129d678; }
    c->x[30] = 0x129d678ull; f_1993698(c);
L_129d678:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_129d684; }
    c->x[30] = 0x129d684ull; f_1993698(c);
L_129d684:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x129d68cull; f_19935d8(c);
L_129d68c:;
    g_ldp64_d(c, 0x155a7bu);
    g_addsub_rs(c, 0x1cf7fu);
    if (COND_EQ(c)) { goto L_129d6b0; }
L_129d698:;
    g_ld64_u(c, 0x368u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_129d6b0; }
    g_addi64(c, 0x1037bu);
    g_addsub_rs(c, 0x1ee7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129d698; }
L_129d6b0:;
    g_addi64(c, 0x10374u);
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x375u);
    if (COND_EQ(c)) { goto L_129d6f8; }
L_129d6c0:;
    g_ldp64_d(c, 0x15128u);
    g_ldst_s(c, 0x1f81e80u);
    g_stp64_d(c, 0x153ffu);
    g_stp64_d(c, 0xfd5128u);
    if (c->x[0] == 0) { goto L_129d6d8; }
    c->x[30] = 0x129d6d8ull; f_1993698(c);
L_129d6d8:;
    g_addi64(c, 0x10294u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129d6c0; }
    g_ld64_u(c, 0x2ed3u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[19]);
    g_addsub_is(c, 0x20d1fu);
    if (COND_EQ(c)) { c->pc = 0x129e328u; TAIL_CALL(f_129cfa4_c2(c)); }
    g_addi64(c, 0x10695u);
L_129d6f8:;
    g_addi64(c, 0x10668u);
    g_st64_u(c, 0x2ec8u);
    g_ldst_s(c, 0x1f81e60u);
    if (c->x[0] == 0) { goto L_129d710; }
    c->x[30] = 0x129d70cull; f_1993698(c);
    g_ld64_u(c, 0x2ec8u);
L_129d710:;
    g_addsub_rs(c, 0x1d51fu);
    g_mov64(c, 0x113u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129d6f8; }
    c->pc = 0x129e328u; TAIL_CALL(f_129cfa4_c2(c));
L_129d720:;
    g_ld64_u(c, 0x2d09u);
    g_st64_u(c, 0x27e9u);
    g_ld8_u(c, 0x7a129u);
    if ((uint32_t)c->x[9] != 0) { c->pc = 0x129dbd8u; TAIL_CALL(f_129cfa4_c1(c)); }
    g_ld32_u(c, 0x19908u);
    if ((uint32_t)c->x[8] != 0) { c->pc = 0x129dbd8u; TAIL_CALL(f_129cfa4_c1(c)); }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x129d740ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6908u);
    rt_blr(c, 8, 0x129d74cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_129d768; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x129d758ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    rt_blr(c, 8, 0x129d764u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x129dbd8u; TAIL_CALL(f_129cfa4_c1(c)); }
L_129d768:;
    g_ld64_r(c, 8, 0x25eab10u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x1515u);
    g_ldp64_d(c, 0x15516u);
    g_st64_u(c, 0x2ff4u);
    g_addsub_rs(c, 0x1a2dfu);
    c->x[20] = (uint32_t)(0u | 0u);
    if (COND_EQ(c)) { goto L_129d7e0; }
L_129d78c:;
    g_ldp64_d(c, 0x15a77u);
    if (c->x[19] == 0) { goto L_129d7c0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x129d79cull; f_19936c8(c);
    g_ld32_u(c, 0x19af7u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129d7a8ull; f_1993698(c);
    g_addsub_is(c, 0x2affu);
    g_csel(c, 0x20ffe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
    if (COND_EQ(c)) { goto L_129d7e0; }
    g_ld64_u(c, 0x6a8u);
    goto L_129d7d4;
L_129d7c0:;
    g_ld32_u(c, 0x19ae9u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffe9u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[9]);
    if (COND_EQ(c)) { goto L_129d7e0; }
L_129d7d4:;
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129d78c; }
L_129d7e0:;
    g_ld64_u(c, 0x2bf6u);
    g_ld64_u(c, 0x5ec9u);
    if (c->x[9] == 0) { goto L_129d898; }
    g_addi64(c, 0x152au);
    c->x[11] = (uint64_t)(c->x[10] & c->x[9]);
    g_mov64(c, 0x148u);
    if (c->x[11] == 0) { goto L_129d80c; }
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[8] = (uint64_t)(udiv64(c->x[8], c->x[9]));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
L_129d80c:;
    g_ld64_u(c, 0x17ecu);
    g_ld64_u(c, 0x18cu);
    g_ldst_x(c, 0x5ba18cu);
    if (c->x[12] == 0) { goto L_129d898; }
    g_ld64_u(c, 0x181u);
    if (c->x[1] == 0) { goto L_129d898; }
    if (c->x[11] == 0) { goto L_129d868; }
L_129d828:;
    g_ld64_u(c, 0x42au);
    g_addsub_is(c, 0x255fu);
    if (COND_EQ(c)) { goto L_129d850; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { goto L_129d844; }
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[9]));
    c->x[10] = (uint64_t)(c->x[10] - c->x[11] * c->x[9]);
L_129d844:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_129d85c; }
    goto L_129d898;
L_129d850:;
    g_ld32_u(c, 0x102au);
    g_addsub_is(c, 0x215fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_129d5ec; }
L_129d85c:;
    g_ld64_u(c, 0x21u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_129d828; }
    goto L_129d898;
L_129d868:;
    g_ld64_u(c, 0x429u);
    c->x[11] = (uint64_t)(c->x[9] & c->x[10]);
    g_addsub_is(c, 0x253fu);
    if (COND_NE(c)) (void)subs64(c, c->x[11], c->x[8]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_129d898; }
    g_addsub_is(c, 0x253fu);
    if (COND_NE(c)) { goto L_129d890; }
    g_ld32_u(c, 0x1029u);
    g_addsub_is(c, 0x213fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_129d5ec; }
L_129d890:;
    g_ld64_u(c, 0x21u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_129d868; }
L_129d898:;
    if (((c->x[20] >> 0) & 1) == 0) { c->pc = 0x129d8ecu; TAIL_CALL(f_129cfa4_c1(c)); }
    g_ld64_u(c, 0x27f4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129d8a8ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6908u);
    rt_blr(c, 8, 0x129d8b4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129d8c0ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    if (((c->x[19] >> 0) & 1) == 0) { c->pc = 0x129d920u; TAIL_CALL(f_129cfa4_c1(c)); }
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x129d8d0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129d8dcull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x129d8e8u);
    c->pc = 0x129d944u; TAIL_CALL(f_129cfa4_c1(c));
}
static __attribute__((noinline, unused)) void f_129cfa4_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x129d8ecu) { switch ((uint32_t)c->pc) { case 0x129d8f4u: goto L_129d8f4; case 0x129d920u: goto L_129d920; case 0x129d944u: goto L_129d944; case 0x129dbd8u: goto L_129dbd8; case 0x129e0d8u: goto L_129e0d8; default: TAIL_CALL(rt_dispatch(c)); } }
L_129d8ec:;
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_129d8f4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x2ff4u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_129dbd8; }
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0xa87a8u);
    c->x[30] = 0x129d90cull; f_129fc60(c);
    g_ldst_s(c, 0x1581fa0u);
    g_ldst_s(c, 0x1580fbfu);
    if (c->x[0] == 0) { goto L_129dbd8; }
    c->x[30] = 0x129d91cull; f_19935d8(c);
    goto L_129dbd8;
L_129d920:;
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x129d928u);
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[0], 28) & 0xfffffff0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x129d934ull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x129d940u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[0], 28) & 0xfffffff0u);
L_129d944:;
    g_ldp32_d(c, 0x1b5928u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[8]);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    g_ld8_u(c, 0xfac8u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[8] & 31));
    fp_fromint_s(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[9]);
    fp_op_p(c, 0x801u | ((uint32_t)FOP_DIV << 15));
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x422u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1042u);
    fp_op_p(c, 0x102042u | ((uint32_t)FOP_ADD << 15));
    c->x[2] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 2));
    fp_op_p(c, 0x2u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1042u);
    fp_op_p(c, 0x102042u | ((uint32_t)FOP_ADD << 15));
    c->x[3] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 2));
    fp_cmp_p(c, 0x120u);
    if (COND_GT(c)) { goto L_129d9b0; }
    fp_cmp_p(c, 0x121u);
    if (COND_GT(c)) { goto L_129d9b0; }
    fp_cmp_p(c, 0x141u);
    if (COND_MI(c)) { goto L_129d9b0; }
    fp_cmp_p(c, 0x140u);
    if (COND_PL(c)) { goto L_129d9d8; }
L_129d9b0:;
    fp_cmp_p(c, 0x141u);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_csel(c, 0x42448u);
    fp_cmp_p(c, 0x140u);
    g_csel(c, 0x42469u);
    fp_cmp_p(c, 0x121u);
    c->x[10] = (uint32_t)(0u | 0x7fu);
    g_csel(c, 0x5a902u);
    fp_cmp_p(c, 0x120u);
    g_csel(c, 0x5a923u);
L_129d9d8:;
    g_addi64(c, 0x903e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0xffffffffu);
    c->x[30] = 0x129d9f0ull; f_10e7ac4(c);
    g_ld64_u(c, 0x53e8u);
    g_ldst_s(c, 0x1680fa8u);
    g_ld64_u(c, 0x4fe8u);
    g_ldst_s(c, 0x1600fa8u);
    g_ld64_u(c, 0x4be8u);
    g_ldst_s(c, 0x1580fa8u);
    g_ld64_u(c, 0x5ed4u);
    if (c->x[20] == 0) { goto L_129daa0; }
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    g_mov64(c, 0x135u);
    if (c->x[10] == 0) { goto L_129da30; }
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[8] = (uint64_t)(udiv64(c->x[8], c->x[20]));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[20]);
    c->x[21] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
L_129da30:;
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x5bd508u);
    if (c->x[8] == 0) { goto L_129daa0; }
    if (c->x[10] == 0) { goto L_129da78; }
L_129da44:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_129daa0; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_129da60; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[20]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[20]);
L_129da60:;
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { goto L_129daa0; }
    g_ld32_u(c, 0x1109u);
    g_addsub_is(c, 0x213fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129da44; }
    goto L_129dbd4;
L_129da78:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_129daa0; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { goto L_129daa0; }
    g_ld32_u(c, 0x110au);
    g_addsub_is(c, 0x215fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129da78; }
    goto L_129dbd4;
L_129daa0:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x129daa8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1268u);
    g_ldst_s(c, 0x1681fa8u);
    g_ldst_s(c, 0x240e68u);
    g_ldst_s(c, 0x1601fa8u);
    g_ldst_s(c, 0x1c0e68u);
    g_ldst_s(c, 0x1581fa8u);
    g_ldst_s(c, 0x140e68u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_stp64_d(c, 0x14d1fu);
    g_ld64_u(c, 0x66c8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x68ac1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[20] == 0) { goto L_129daf8; }
    fp_fromint_s(c, 2, c->x[20], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_129db58; }
L_129daf8:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6e9fu);
    if (COND_CC(c)) { goto L_129db14; }
    g_addi64(c, 0x1689u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[20])));
    g_csel(c, 0x20ffe9u);
    goto L_129db18;
L_129db14:;
    c->x[9] = (uint32_t)(0u | 0u);
L_129db18:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    g_ld64_u(c, 0x17e0u);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    c->x[30] = 0x129db38ull; f_129f8cc(c);
    g_ld64_u(c, 0x5ed4u);
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[8] == 0) { goto L_129db58; }
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[8] = (uint64_t)(udiv64(c->x[8], c->x[20]));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[20]);
    c->x[21] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
L_129db58:;
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x5bd509u);
    if (c->x[9] == 0) { goto L_129db78; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x133u);
    goto L_129dbc8;
L_129db78:;
    g_ld64_u(c, 0xbeau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x153u);
    g_ldst_x(c, 0x59d50au);
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_129dbc8; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    if (c->x[10] == 0) { goto L_129dbb8; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CC(c)) { goto L_129dbbc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[20]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[20]);
    goto L_129dbbc;
L_129dbb8:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_129dbbc:;
    g_ld64_u(c, 0x17e9u);
    g_ld64_u(c, 0x129u);
    g_ldst_x(c, 0x59a133u);
L_129dbc8:;
    g_ld64_u(c, 0x66c8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x66c8u);
L_129dbd4:;
    g_ld64_u(c, 0x2ff4u);
L_129dbd8:;
    g_ld64_u(c, 0x340u);
    g_addi64(c, 0x1037bu);
    c->x[30] = 0x129dbe4ull; f_122b418(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_129e098; }
    g_st64_u(c, 0x1ffcu);
    g_ld64_u(c, 0x340u);
    g_addi64(c, 0xa83e8u);
    c->x[30] = 0x129dbf8ull; f_122b488(c);
    g_ld64_u(c, 0x57e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35108u);
    rt_blr(c, 8, 0x129dc08u);
    g_mov64(c, 0x1cu);
    g_ld64_u(c, 0x340u);
    g_addi64(c, 0x803e8u);
    g_mov64(c, 0x38u);
    c->x[30] = 0x129dc1cull; f_122b488(c);
    g_ld64_u(c, 0x43e0u);
    c->x[30] = 0x129dc24ull; f_1191574(c);
    g_ld64_u(c, 0x5ecau);
    if (c->x[10] == 0) { goto L_129dcec; }
    g_addi64(c, 0x154cu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[13] = (uint64_t)(c->x[12] & c->x[10]);
    if (c->x[13] == 0) { goto L_129dc54; }
    g_addsub_rs(c, 0x1a91fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_129dc58; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    goto L_129dc58;
L_129dc54:;
    c->x[9] = (uint64_t)(c->x[12] & c->x[8]);
L_129dc58:;
    g_ld64_u(c, 0x17ebu);
    g_ld64_u(c, 0x16bu);
    g_ldst_x(c, 0x5ba56bu);
    if (c->x[11] == 0) { goto L_129dcec; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_129dcec; }
    if (c->x[13] == 0) { goto L_129dcb4; }
L_129dc74:;
    g_ld64_u(c, 0x56cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { goto L_129dc90; }
    g_ld32_u(c, 0x116cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_NE(c)) { goto L_129dca8; }
    goto L_129dfc0;
L_129dc90:;
    g_addsub_rs(c, 0x1a99fu);
    if (COND_CC(c)) { goto L_129dca0; }
    c->x[13] = (uint64_t)(udiv64(c->x[12], c->x[10]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[13] * c->x[10]);
L_129dca0:;
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_129dcec; }
L_129dca8:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_129dc74; }
    goto L_129dcec;
L_129dcb4:;
    g_ld64_u(c, 0x56au);
    c->x[13] = (uint64_t)(c->x[10] & c->x[12]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_129dcec; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_129dcdc; }
    g_ld32_u(c, 0x116au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_129dfc0; }
L_129dcdc:;
    g_ld64_u(c, 0x16bu);
    c->x[19] = (uint64_t)(0ull | 0ull);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_129dcb4; }
    goto L_129dcf0;
L_129dcec:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_129dcf0:;
    g_ld64_u(c, 0x47e0u);
    v_bin_p(c, 0x3b9ccu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5aeu | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_129dd04; }
    c->x[30] = 0x129dd04ull; f_1993698(c);
L_129dd04:;
    if (c->x[19] != 0) { goto L_129e07c; }
    g_ld8_u(c, 0xfac8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    fp_fromint_s(c, 13, (uint32_t)c->x[8], 32, 0, 0);
    g_ldp32_d(c, 0x1b5913u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[8]);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    g_ld64_u(c, 0x57e8u);
    g_ld64_u(c, 0x14d00u);
    fp_op_p(c, 0x340fu | ((uint32_t)FOP_DIV << 15));
    c->x[30] = 0x129dd34ull; f_11602f8(c);
    c->x[8] = (uint32_t)(0x5a0u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[0] * (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0xb60b0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x60b7u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_lds_u(c, 0xf2cau);
    if (((c->x[10] >> 31) & 1) != 0) { goto L_129dd64; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xff000000u) | (ROR32((uint32_t)c->x[8], 8) & 0xffffffu));
    c->x[23] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] >> 31));
    goto L_129dda8;
L_129dd64:;
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x129dd6cull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x129dd78u);
    c->x[8] = (uint64_t)(0ull | 0x6666666666666666ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x6667ull);
    c->x[8] = (uint64_t)(smulh64(c->x[0], c->x[8]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0x2090000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa771u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x79u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    c->x[23] = (uint32_t)(ROR32((uint32_t)c->x[8], 15) & 0xfu);
L_129dda8:;
    fp_cmp_p(c, 0x12fu);
    if (COND_GT(c)) { goto L_129e07c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[19]);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x3400u | ((uint32_t)FOP_DIV << 15));
    fp_cmp_p(c, 0x120u);
    if (COND_GT(c)) { goto L_129e07c; }
    fp_cmp_p(c, 0x140u);
    if (COND_MI(c)) { goto L_129e07c; }
    fp_cmp_p(c, 0x14fu);
    if (COND_MI(c)) { goto L_129e07c; }
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x3de1u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1021u);
    fp_dp1_p(c, 0x1000u);
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x340u);
    g_addi64(c, 0x703e8u);
    g_mov64(c, 0x298u);
    g_mov64(c, 0x2d4u);
    c->x[21] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->x[22] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 1));
    c->x[30] = 0x129de0cull; f_122b488(c);
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x129de14ull; f_1191574(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x340u);
    g_addi64(c, 0x603e8u);
    c->x[30] = 0x129de24ull; f_122b488(c);
    g_ld64_u(c, 0x33e0u);
    c->x[30] = 0x129de2cull; f_1191574(c);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x903e0u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x129de4cull; f_10e7ac4(c);
    g_ld64_u(c, 0x53e8u);
    g_ldst_s(c, 0x1680fa8u);
    g_ld64_u(c, 0x4fe8u);
    g_ldst_s(c, 0x1600fa8u);
    g_ld64_u(c, 0x4be8u);
    g_ldst_s(c, 0x1580fa8u);
    g_ld64_u(c, 0x5e94u);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    if (c->x[20] == 0) { goto L_129df08; }
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    if (c->x[10] == 0) { goto L_129de94; }
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b6u);
    if (COND_CC(c)) { goto L_129de98; }
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[20]));
    c->x[22] = (uint64_t)(c->x[21] - c->x[8] * c->x[20]);
    goto L_129de98;
L_129de94:;
    c->x[22] = (uint64_t)(c->x[9] & c->x[21]);
L_129de98:;
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x5bd908u);
    if (c->x[8] == 0) { goto L_129df08; }
    if (c->x[10] == 0) { goto L_129dee0; }
L_129deac:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_129df08; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_129dec8; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[20]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[20]);
L_129dec8:;
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_129df08; }
    g_ld32_u(c, 0x1109u);
    g_addsub_rs(c, 0x14d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129deac; }
    goto L_129e05c;
L_129dee0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_129df08; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_NE(c)) { goto L_129df08; }
    g_ld32_u(c, 0x110au);
    g_addsub_rs(c, 0x14d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129dee0; }
    goto L_129e05c;
L_129df08:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x129df10ull; f_19935a8(c);
    g_ldst_s(c, 0x1681fa8u);
    g_mov64(c, 0x17u);
    g_st32_u(c, 0x12f3u);
    g_stp64_d(c, 0x15ebfu);
    g_ld64_u(c, 0x2be9u);
    g_ldst_s(c, 0x240ee8u);
    g_ldst_s(c, 0x1601fa8u);
    g_ldst_s(c, 0x1c0ee8u);
    g_ldst_s(c, 0x1581fa8u);
    g_ldst_s(c, 0x140ee8u);
    g_ld64_u(c, 0x6528u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x68921u);
    if (c->x[20] == 0) { goto L_129df5c; }
    fp_fromint_s(c, 2, c->x[20], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_129dfd8; }
L_129df5c:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6e9fu);
    if (COND_CC(c)) { goto L_129df78; }
    g_addi64(c, 0x1689u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[20])));
    g_csel(c, 0x20ffe9u);
    goto L_129df7c;
L_129df78:;
    c->x[9] = (uint32_t)(0u | 0u);
L_129df7c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    g_ld64_u(c, 0x17e0u);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_ld64_u(c, 0x2bf3u);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    c->x[30] = 0x129dfa0ull; f_129f8cc(c);
    g_ld64_u(c, 0x5e74u);
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_129dfc8; }
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_CS(c)) { goto L_129dfd0; }
    g_mov64(c, 0x2b6u);
    goto L_129dfd8;
L_129dfc0:;
    g_mov64(c, 0x173u);
    __asm__ volatile("" ::: "memory"); goto L_129dcf0;
L_129dfc8:;
    c->x[22] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_129dfd8;
L_129dfd0:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[20]));
    c->x[22] = (uint64_t)(c->x[21] - c->x[8] * c->x[20]);
L_129dfd8:;
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x5bd909u);
    if (c->x[9] == 0) { goto L_129dffc; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    g_ld64_u(c, 0x2bebu);
    goto L_129e050;
L_129dffc:;
    g_ld64_u(c, 0xbeau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x157u);
    g_ldst_x(c, 0x59d90au);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2bebu);
    if (c->x[8] == 0) { goto L_129e050; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    if (c->x[10] == 0) { goto L_129e040; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CC(c)) { goto L_129e044; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[20]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[20]);
    goto L_129e044;
L_129e040:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_129e044:;
    g_ld64_u(c, 0x17e9u);
    g_ld64_u(c, 0x129u);
    g_ldst_x(c, 0x59a137u);
L_129e050:;
    g_ld64_u(c, 0x6568u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x6568u);
L_129e05c:;
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_129e068; }
    c->x[30] = 0x129e068ull; f_1993698(c);
L_129e068:;
    g_ld64_u(c, 0x3fe0u);
    g_mov64(c, 0x314u);
    if (c->x[0] == 0) { goto L_129e078; }
    c->x[30] = 0x129e078ull; f_1993698(c);
L_129e078:;
    g_ld64_u(c, 0x2bf6u);
L_129e07c:;
    g_ld64_u(c, 0x5be0u);
    if (c->x[0] == 0) { goto L_129e088; }
    c->x[30] = 0x129e088ull; f_1993698(c);
L_129e088:;
    v_bin_p(c, 0x3b9cdu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b18eu | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xebecu);
    g_ldp64_d(c, 0xd7f98u);
L_129e098:;
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x19908u);
    g_lds_u(c, 0xf2c9u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x129e328u; TAIL_CALL(f_129cfa4_c2(c)); }
    g_st64_u(c, 0x2ff4u);
    g_ld64_r(c, 8, 0x25eab10u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x151au);
    g_ldp64_d(c, 0x16914u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { c->pc = 0x129e320u; TAIL_CALL(f_129cfa4_c2(c)); }
    g_st64_u(c, 0x1ffcu);
L_129e0d8:;
    g_ldp64_d(c, 0x15398u);
    if (c->x[28] == 0) { goto L_129e0e8; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x129e0e8ull; f_19936c8(c);
L_129e0e8:;
    if (c->x[24] == 0) { c->pc = 0x129e2f8u; TAIL_CALL(f_129cfa4_c2(c)); }
    g_ld32_u(c, 0x19b09u);
    g_ld32_u(c, 0x3ec8u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(int64_t)(int8_t)c->x[8]))));
    if (COND_NE(c)) { c->pc = 0x129e2f8u; TAIL_CALL(f_129cfa4_c2(c)); }
    v_ldp_p(c, 0x695841u);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    v_ld_u(c, 0x1ef00u);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    v_ld_u(c, 0x22f03u);
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_fromint_s(c, 1, (uint32_t)c->x[9], 32, 0, 0);
    fp_dp1_p(c, 0x5042u);
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x2u | ((uint32_t)FOP_ADD << 15));
    c->x[23] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 2));
    fp_op_p(c, 0x422u | ((uint32_t)FOP_ADD << 15));
    c->x[19] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 2));
    fp_cmp_p(c, 0x161u);
    if (COND_HI(c)) { goto L_129e194; }
    fp_cmp_p(c, 0x160u);
    if (COND_HI(c)) { goto L_129e194; }
    fp_cmp_p(c, 0x180u);
    if (COND_LE(c)) { goto L_129e194; }
    fp_cmp_p(c, 0x181u);
    if (COND_LE(c)) { goto L_129e194; }
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    if (((c->x[8] >> 31) & 1) != 0) { c->pc = 0x129e1e4u; TAIL_CALL(f_129cfa4_c2(c)); }
    v_ld_u(c, 0x54b00u);
    fp_op_p(c, 0x3400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3800u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    c->x[25] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    c->pc = 0x129e228u; TAIL_CALL(f_129cfa4_c2(c));
L_129e194:;
    g_ld32_u(c, 0x67f08u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_addsub_is(c, 0x693fu);
    g_csel(c, 0x62148u);
    fp_cmp_p(c, 0x140u);
    c->x[10] = (uint32_t)(0u | 0xffffff80u);
    g_csel(c, 0x42ae9u);
    fp_cmp_p(c, 0x141u);
    g_csel(c, 0x42a6au);
    fp_cmp_p(c, 0x120u);
    c->x[11] = (uint32_t)(0u | 0x7fu);
    g_csel(c, 0x5ad37u);
    fp_cmp_p(c, 0x121u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_csel(c, 0xde315u);
    g_csel(c, 0x5ad53u);
    g_csel(c, 0x5fff9u);
    g_csel(c, 0x5a116u);
    c->pc = 0x129e240u; TAIL_CALL(f_129cfa4_c2(c));
}
static __attribute__((noinline, unused)) void f_129cfa4_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x129e1e4u) { switch ((uint32_t)c->pc) { case 0x129e228u: goto L_129e228; case 0x129e240u: goto L_129e240; case 0x129e2f8u: goto L_129e2f8; case 0x129e320u: goto L_129e320; case 0x129e328u: goto L_129e328; case 0x129e340u: goto L_129e340; default: TAIL_CALL(rt_dispatch(c)); } }
L_129e1e4:;
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x129e1ecull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x129e1f8u);
    c->x[8] = (uint64_t)(0ull | 0x6666666666666666ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x6667ull);
    c->x[8] = (uint64_t)(smulh64(c->x[0], c->x[8]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0x2090000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa771u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x79u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[8], 15) & 0xfu);
L_129e228:;
    g_ld32_u(c, 0x67f08u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_addsub_is(c, 0x893fu);
    g_csel(c, 0xde315u);
    g_csel(c, 0x5a136u);
L_129e240:;
    c->x[0] = (uint32_t)(0x2du);
    c->x[30] = 0x129e248ull; f_170f49c(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x129e250ull; f_1191574(c);
    g_ld64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x108u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_129e284; }
    g_ld8_u(c, 0x1972a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_129e28c; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129e278ull; f_13175e0(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe6u);
    goto L_129e290;
L_129e284:;
    c->x[6] = (uint32_t)(0u | 0x1u);
    goto L_129e290;
L_129e28c:;
    c->x[6] = (uint32_t)(0u | 0u);
L_129e290:;
    g_addi64(c, 0xa87a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x129e2acull; f_10e7ac4(c);
    g_ld64_u(c, 0x2bf6u);
    g_ldp64_d(c, 0x275928u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_129e2e4; }
    g_ldst_s(c, 0x1681fa9u);
    g_st64_u(c, 0x909u);
    g_ldst_s(c, 0x1601fa9u);
    g_st64_u(c, 0x509u);
    g_ldst_s(c, 0x1581fa9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x4ec8u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x4ec8u);
    goto L_129e2f0;
L_129e2e4:;
    g_ld64_u(c, 0x23e0u);
    g_addi64(c, 0xa87a1u);
    c->x[30] = 0x129e2f0ull; f_10a214c(c);
L_129e2f0:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x129e2f8ull; f_170f49c(c);
L_129e2f8:;
    if (c->x[28] == 0) { goto L_129e304; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x129e304ull; f_1993698(c);
L_129e304:;
    g_ld64_u(c, 0x748u);
    g_addi64(c, 0x10294u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { c->pc = 0x129e0d8u; TAIL_CALL(f_129cfa4_c1(c)); }
    g_ld64_u(c, 0x13fau);
    g_ldp64_d(c, 0xd7f98u);
    goto L_129e324;
L_129e320:;
    g_ld64_u(c, 0x13fau);
L_129e324:;
    c->x[25] = (uint32_t)(0u | 0x1u);
L_129e328:;
    if (c->x[28] == 0) { goto L_129e334; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x129e334ull; f_1993698(c);
L_129e334:;
    g_ld64_u(c, 0x2ec8u);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_NE(c)) { c->pc = 0x129d5f8u; TAIL_CALL(f_129cfa4_c0(c)); }
L_129e340:;
    c->x[30] = 0x129e344ull; f_16aaf90(c);
    v_ldp_p(c, 0x1037d09u);
    v_ldp_p(c, 0xf37d4bu);
    v_ldp_p(c, 0xe37d8du);
    v_ldp_p(c, 0xd37dcfu);
    g_ldp64_d(c, 0x597fddu);
    g_ldp64_d(c, 0x557e74u);
    g_ldp64_d(c, 0x517eb6u);
    g_ldp64_d(c, 0x4d7ef8u);
    g_ldp64_d(c, 0x497f3au);
    g_ldp64_d(c, 0x457f7cu);
    g_addi64(c, 0x1703ffu);
    return;
}
void f_129cfa4(Cpu *c) {
    FN_ENTER(0x129cfa4ull);
    c->pc = 0x129cfa4u;
    TAIL_CALL(f_129cfa4_c0(c));
}
void f_129e374(Cpu *c) {
    FN_ENTER(0x129e374ull);
L_129e374:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x36u);
    g_addi64(c, 0x68000u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x129e39cull; f_129ee20(c);
    if (c->x[0] == 0) { goto L_129e3e8; }
    g_ldp64_d(c, 0x90295u);
    if (c->x[20] == 0) { goto L_129e3b0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129e3b0ull; f_19936c8(c);
L_129e3b0:;
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6d6u);
    g_st64_u(c, 0x7f6u);
    if (c->x[22] == 0) { goto L_129e3f0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129e3ccull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129e3dcull; f_129c3bc(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129e3e4ull; f_1993698(c);
    goto L_129e400;
L_129e3e8:;
    g_stp64_d(c, 0x14fffu);
    goto L_129e41c;
L_129e3f0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129e400ull; f_129c3bc(c);
L_129e400:;
    if (c->x[20] == 0) { goto L_129e41c; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_1993698(c));
L_129e41c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_129e430(Cpu *c) {
    FN_ENTER(0x129e430ull);
L_129e430:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x129e458ull; f_13507cc(c);
    g_ldp64_d(c, 0x1556f6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_129e4e0; }
    c->x[24] = (uint32_t)(0u | 0x1u);
L_129e468:;
    g_ldp64_d(c, 0x15ab9u);
    if (c->x[21] == 0) { goto L_129e478; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129e478ull; f_19936c8(c);
L_129e478:;
    g_ld8_u(c, 0x4328u);
    if ((uint32_t)c->x[8] == 0) { goto L_129e4bc; }
    g_ldp32_d(c, 0xb6528u);
    g_addsub_rs(c, 0x1511fu);
    g_csel(c, 0x62288u);
    g_addsub_rs(c, 0x14d3fu);
    g_st32_u(c, 0x1728u);
    g_csel(c, 0x62668u);
    g_st32_u(c, 0x1b28u);
    g_ldp32_d(c, 0xf6528u);
    g_addsub_rs(c, 0x1511fu);
    g_csel(c, 0x5a288u);
    g_addsub_rs(c, 0x14d3fu);
    g_st32_u(c, 0x1f28u);
    g_csel(c, 0x5a668u);
    g_st32_u(c, 0x2328u);
    goto L_129e4c8;
L_129e4bc:;
    g_st8_u(c, 0x4338u);
    g_stp32_d(c, 0xb6674u);
    g_stp32_d(c, 0xf6674u);
L_129e4c8:;
    if (c->x[21] == 0) { goto L_129e4d4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129e4d4ull; f_1993698(c);
L_129e4d4:;
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129e468; }
L_129e4e0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_129e4f8(Cpu *c) {
    FN_ENTER(0x129e4f8ull);
L_129e4f8:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x68296u);
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x14fffu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x129e530ull; f_129ee20(c);
    if (c->x[0] == 0) { goto L_129e56c; }
    g_ldp64_d(c, 0x90295u);
    if (c->x[20] == 0) { goto L_129e5a0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129e544ull; f_19936c8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e95u);
    if (c->x[0] == 0) { goto L_129e67c; }
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_1993698(c));
L_129e56c:;
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x129e574ull; f_19935a8(c);
    g_ldp64_d(c, 0x156fbu);
    g_mov64(c, 0x18u);
    if (c->x[23] == 0) { goto L_129e5a8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129e588ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x162fbu);
    c->x[30] = 0x129e594ull; f_19936c8(c);
    g_mov64(c, 0x27au);
    g_ldst_s(c, 0x8df59u);
    goto L_129e5b4;
L_129e5a0:;
    g_stp64_d(c, 0x14e95u);
    goto L_129e67c;
L_129e5a8:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x827au);
    g_stp64_d(c, 0x163fbu);
L_129e5b4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4308u);
    c->x[8] = (uint32_t)(0u | 0x7fu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x1b1fu);
    g_st32_u(c, 0x3b1fu);
    g_st64_u(c, 0x2714u);
    g_stp32_d(c, 0xb63ffu);
    g_stp32_d(c, 0xf6108u);
    g_stp32_d(c, 0x1363ffu);
    g_st32_u(c, 0x431fu);
    g_st8_u(c, 0x1131fu);
    c->x[30] = 0x129e5e8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1be0u);
    g_st64_u(c, 0x278u);
    g_stp64_d(c, 0x5031fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    g_st64_u(c, 0x340u);
    if (c->x[25] == 0) { goto L_129e610; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x129e610ull; f_1993698(c);
L_129e610:;
    if (c->x[23] == 0) { goto L_129e61c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129e61cull; f_1993698(c);
L_129e61c:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x129e628ull; f_129e6bc(c);
    g_ldp64_d(c, 0x14ed7u);
    g_mov64(c, 0x15u);
    if (c->x[22] == 0) { goto L_129e63c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129e63cull; f_19936c8(c);
L_129e63c:;
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d7u);
    if (c->x[0] == 0) { goto L_129e64c; }
    c->x[30] = 0x129e64cull; f_1993698(c);
L_129e64c:;
    g_ldp64_d(c, 0x175128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_129e698; }
    g_ld64_u(c, 0x269u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_129e670; }
    c->x[30] = 0x129e670ull; f_19936c8(c);
L_129e670:;
    g_ld64_u(c, 0x2e88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2e88u);
L_129e67c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_129e698:;
    g_addi64(c, 0x50280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_129f5b8(c));
}
void f_129e6bc(Cpu *c) {
    FN_ENTER(0x129e6bcull);
L_129e6bc:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x35u);
    g_ldp64_d(c, 0x15696u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_129e704; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129e6f4ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x97e96u);
    c->x[30] = 0x129e700ull; f_19936c8(c);
    goto L_129e708;
L_129e704:;
    g_stp64_d(c, 0x97ff6u);
L_129e708:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x129e710ull; f_1318994(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_129e720; }
    c->x[30] = 0x129e720ull; f_1993698(c);
L_129e720:;
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    if (c->x[20] == 0) { goto L_129e730; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129e730ull; f_1993698(c);
L_129e730:;
    g_ld64_u(c, 0x679u);
    if (c->x[25] == 0) { goto L_129e8c4; }
    g_addi64(c, 0x173cu);
    c->x[8] = (uint64_t)(c->x[28] & c->x[25]);
    if (c->x[8] == 0) { goto L_129e75c; }
    g_addsub_rs(c, 0x1e6dfu);
    g_mov64(c, 0x2dbu);
    if (COND_CC(c)) { goto L_129e760; }
    c->x[9] = (uint64_t)(udiv64(c->x[22], c->x[25]));
    c->x[27] = (uint64_t)(c->x[22] - c->x[9] * c->x[25]);
    goto L_129e760;
L_129e75c:;
    c->x[27] = (uint64_t)(c->x[28] & c->x[22]);
L_129e760:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5bed34u);
    if (c->x[20] == 0) { goto L_129e8c4; }
    g_st64_u(c, 0x7f6u);
    if (c->x[8] == 0) { goto L_129e820; }
L_129e774:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_129e8c0; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CC(c)) { goto L_129e790; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[25]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[25]);
L_129e790:;
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_NE(c)) { goto L_129e8c0; }
    g_ldp64_d(c, 0x552d8u);
    if (c->x[22] == 0) { goto L_129e7a8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129e7a8ull; f_19936c8(c);
L_129e7a8:;
    g_ldp64_d(c, 0x156fcu);
    if (c->x[23] == 0) { goto L_129e7b8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129e7b8ull; f_19936c8(c);
L_129e7b8:;
    g_stp64_d(c, 0x97ed8u);
    if (c->x[22] == 0) { goto L_129e7c8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129e7c8ull; f_19936c8(c);
L_129e7c8:;
    g_stp64_d(c, 0x57efcu);
    if (c->x[23] == 0) { goto L_129e7d8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129e7d8ull; f_19936c8(c);
L_129e7d8:;
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x129e7e4ull; f_13189dc(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_129e7f4; }
    c->x[30] = 0x129e7f4ull; f_1993698(c);
L_129e7f4:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_129e800; }
    c->x[30] = 0x129e800ull; f_1993698(c);
L_129e800:;
    if (c->x[23] == 0) { goto L_129e80c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129e80cull; f_1993698(c);
L_129e80c:;
    if (c->x[22] == 0) { goto L_129e818; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129e818ull; f_1993698(c);
L_129e818:;
    if (((c->x[24] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_129e774; }
    goto L_129e9f8;
L_129e820:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_129e8c0; }
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[28]);
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_NE(c)) { goto L_129e8c0; }
    g_ldp64_d(c, 0x552d8u);
    if (c->x[22] == 0) { goto L_129e848; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129e848ull; f_19936c8(c);
L_129e848:;
    g_ldp64_d(c, 0x156fau);
    if (c->x[23] == 0) { goto L_129e858; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129e858ull; f_19936c8(c);
L_129e858:;
    g_stp64_d(c, 0x97ed8u);
    if (c->x[22] == 0) { goto L_129e868; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129e868ull; f_19936c8(c);
L_129e868:;
    g_stp64_d(c, 0x57efau);
    if (c->x[23] == 0) { goto L_129e878; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129e878ull; f_19936c8(c);
L_129e878:;
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x129e884ull; f_13189dc(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_129e894; }
    c->x[30] = 0x129e894ull; f_1993698(c);
L_129e894:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_129e8a0; }
    c->x[30] = 0x129e8a0ull; f_1993698(c);
L_129e8a0:;
    if (c->x[23] == 0) { goto L_129e8ac; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x129e8acull; f_1993698(c);
L_129e8ac:;
    if (c->x[22] == 0) { goto L_129e8b8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129e8b8ull; f_1993698(c);
L_129e8b8:;
    if (((c->x[24] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_129e820; }
    goto L_129e9f8;
L_129e8c0:;
    g_ld64_u(c, 0x7f6u);
L_129e8c4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x129e8ccull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_129e8e8; }
    c->x[30] = 0x129e8e8ull; f_19936c8(c);
L_129e8e8:;
    g_stp64_d(c, 0x953ffu);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[25] == 0) { goto L_129e914; }
    fp_fromint_s(c, 2, c->x[25], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_129e984; }
L_129e914:;
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f3fu);
    if (COND_CC(c)) { goto L_129e930; }
    g_addi64(c, 0x1729u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[25])));
    g_csel(c, 0x20ffe9u);
    goto L_129e934;
L_129e930:;
    c->x[9] = (uint32_t)(0u | 0u);
L_129e934:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x129e954ull; f_129f104(c);
    g_ld64_u(c, 0x679u);
    g_addi64(c, 0x1728u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    if (c->x[9] == 0) { goto L_129e974; }
    g_addsub_rs(c, 0x1e6dfu);
    if (COND_CS(c)) { goto L_129e97c; }
    g_mov64(c, 0x2dbu);
    goto L_129e984;
L_129e974:;
    c->x[27] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_129e984;
L_129e97c:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[25]));
    c->x[27] = (uint64_t)(c->x[22] - c->x[8] * c->x[25]);
L_129e984:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bed09u);
    if (c->x[9] == 0) { goto L_129e9a0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_129e9ec;
L_129e9a0:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59ed09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_129e9ec; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1729u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[25]);
    if (c->x[10] == 0) { goto L_129e9e0; }
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CC(c)) { goto L_129e9e4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[25]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[25]);
    goto L_129e9e4;
L_129e9e0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_129e9e4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_129e9ec:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_129e9f8:;
    g_addi64(c, 0x20280u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_129ea1c(Cpu *c) {
    FN_ENTER(0x129ea1cull);
L_129ea1c:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_129ea48:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_129ea4c:;
    g_ld64_u(c, 0x26au);
    g_ld64_u(c, 0x2289u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[24] << 7));
    g_ld64_u(c, 0x214au);
    g_ldst_x(c, 0x1a212bu);
    g_ldst_x(c, 0x1a214au);
    g_addsub_is(c, 0x97fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[11], (uint32_t)c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_129ea74; }
    g_ldst_x(c, 0x18212au);
L_129ea74:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x129ea7cull; f_13507cc(c);
    g_ldp64_d(c, 0x155359u);
    goto L_129ea88;
L_129ea84:;
    g_addi64(c, 0x10339u);
L_129ea88:;
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_EQ(c)) { goto L_129eb0c; }
    g_ldp64_d(c, 0x166bbu);
    if (c->x[21] == 0) { goto L_129eaa0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129eaa0ull; f_19936c8(c);
L_129eaa0:;
    g_ld64_u(c, 0xb68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_129eaf0; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x626c8u);
    g_st32_u(c, 0x1768u);
    g_ldp32_d(c, 0x10d6d28u);
    g_addsub_rs(c, 0x1e11fu);
    g_csel(c, 0x62308u);
    g_addsub_rs(c, 0x1d93fu);
    g_st32_u(c, 0x1b68u);
    g_csel(c, 0x5a6c8u);
    g_st32_u(c, 0x1f68u);
    g_lds_u(c, 0x1802368u);
    g_addsub_rs(c, 0x1e11fu);
    g_csel(c, 0x5a308u);
    g_st32_u(c, 0x2368u);
    goto L_129eafc;
L_129eaf0:;
    g_st8_u(c, 0x4377u);
    g_stp32_d(c, 0xb6f16u);
    g_stp32_d(c, 0xf6f16u);
L_129eafc:;
    if (c->x[21] == 0) { __asm__ volatile("" ::: "memory"); goto L_129ea84; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129eb08ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_129ea84;
L_129eb0c:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x100f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129ea4c; }
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x100edfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129ea48; }
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_129eb40(Cpu *c) {
    FN_ENTER(0x129eb40ull);
L_129eb40:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25eab10u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_lds_u(c, 0xf261u);
    c->x[30] = 0x129eb70ull; f_16f2724(c);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0u);
L_129eb7c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)((uint32_t)c->x[22] - 0x40u);
    c->x[25] = (uint32_t)(0u | 0xffffffc0u);
L_129eb88:;
    g_ld8_u(c, 0xfa68u);
    g_ldp32_d(c, 0x1b4d6au);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] << ((uint32_t)c->x[8] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[25] << ((uint32_t)c->x[8] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x2268u);
    g_ld64_u(c, 0xc280u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    c->x[26] = (uint64_t)(c->x[8] + c->x[22]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    rt_blr(c, 8, 0x129ebc0u);
    g_ldst_x(c, 0x1a5f48u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x7d28u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_addi64(c, 0x802f7u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_is(c, 0x9effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129eb88; }
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x100edfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129eb7c; }
    g_addsub_is(c, 0x666abfu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_csel(c, 0x217fe0u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_129ec10(Cpu *c) {
    FN_ENTER(0x129ec10ull);
L_129ec10:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x1bf3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x20u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x129ec30ull; f_122b488(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129ed1c; }
    c->x[30] = 0x129ec3cull; f_1191574(c);
    g_ld64_u(c, 0x5e6au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[10] == 0) { goto L_129ed1c; }
    g_addi64(c, 0x154bu);
    g_addi64(c, 0xb0260u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_129ec74; }
    g_addsub_rs(c, 0x1a91fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_129ec78; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    goto L_129ec78;
L_129ec74:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[8]);
L_129ec78:;
    g_ld64_u(c, 0xdu);
    g_ldst_x(c, 0x5ba5adu);
    if (c->x[13] == 0) { goto L_129ed1c; }
    g_ld64_u(c, 0x1a1u);
    if (c->x[1] == 0) { goto L_129ed1c; }
    if (c->x[12] == 0) { goto L_129ecd0; }
L_129ec90:;
    g_ld64_u(c, 0x42bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_129ecac; }
    g_ld32_u(c, 0x102bu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_NE(c)) { goto L_129ecc4; }
    goto L_129ed04;
L_129ecac:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CC(c)) { goto L_129ecbc; }
    c->x[12] = (uint64_t)(udiv64(c->x[11], c->x[10]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[12] * c->x[10]);
L_129ecbc:;
    g_addsub_rs(c, 0x1a57fu);
    if (COND_NE(c)) { goto L_129ed1c; }
L_129ecc4:;
    g_ld64_u(c, 0x21u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_129ec90; }
    goto L_129ed1c;
L_129ecd0:;
    g_ld64_u(c, 0x42au);
    c->x[12] = (uint64_t)(c->x[10] & c->x[11]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[12], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_129ed1c; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_129ecf8; }
    g_ld32_u(c, 0x102au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_129ed04; }
L_129ecf8:;
    g_ld64_u(c, 0x21u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_129ecd0; }
    goto L_129ed1c;
L_129ed04:;
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x129ed0cull; f_129fc60(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_129ed1c; }
    c->x[30] = 0x129ed1cull; f_19935d8(c);
L_129ed1c:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_129ed28; }
    c->x[30] = 0x129ed28ull; f_1993698(c);
L_129ed28:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1bf3u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_129ed38(Cpu *c) {
    FN_ENTER(0x129ed38ull);
L_129ed38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f1bd8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x129ed60ull; f_1993608(c);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_129ed74; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_129ed74:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_129ed80(Cpu *c) {
    FN_ENTER(0x129ed80ull);
L_129ed80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f1bd8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x129eda8ull; f_1993608(c);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_129edb4; }
    c->x[30] = 0x129edb4ull; f_19936f8(c);
L_129edb4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_129edc4(Cpu *c) {
    FN_ENTER(0x129edc4ull);
L_129edc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129edd8ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_129ede8(Cpu *c) {
    FN_ENTER(0x129ede8ull);
L_129ede8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_129edfc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_129edfc:;
    return;
}
void f_129ee00(Cpu *c) {
    FN_ENTER(0x129ee00ull);
L_129ee00:;
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5f529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_129ee1c(Cpu *c) {
    FN_ENTER(0x129ee1cull);
L_129ee1c:;
    TAIL_CALL(f_19935d8(c));
}
void f_129ee20(Cpu *c) {
    FN_ENTER(0x129ee20ull);
L_129ee20:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x33u);
    g_ldp64_d(c, 0x14eb6u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_129ee68; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129ee58ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57eb6u);
    c->x[30] = 0x129ee64ull; f_19936c8(c);
    goto L_129ee6c;
L_129ee68:;
    g_stp64_d(c, 0x57ff6u);
L_129ee6c:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x129ee74ull; f_1318994(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_129ee84; }
    c->x[30] = 0x129ee84ull; f_1993698(c);
L_129ee84:;
    if (c->x[21] == 0) { goto L_129ee90; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129ee90ull; f_1993698(c);
L_129ee90:;
    g_ld64_u(c, 0x69au);
    if (c->x[26] == 0) { goto L_129f04c; }
    g_addi64(c, 0x175bu);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[27] & c->x[26]);
    if (c->x[8] == 0) { goto L_129eec0; }
    g_addsub_rs(c, 0x1eaffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_129eec4; }
    c->x[9] = (uint64_t)(udiv64(c->x[23], c->x[26]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[9] * c->x[26]);
    goto L_129eec4;
L_129eec0:;
    c->x[24] = (uint64_t)(c->x[27] & c->x[23]);
L_129eec4:;
    g_ld64_u(c, 0x289u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_129f04c; }
    g_ld64_u(c, 0x139u);
    if (c->x[25] == 0) { goto L_129f04c; }
    if (c->x[8] == 0) { goto L_129ef9c; }
L_129eedc:;
    g_ld64_u(c, 0x728u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_129ef0c; }
    g_addsub_rs(c, 0x1e91fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_129eefc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
L_129eefc:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_129f04c; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_129ef90; }
L_129ef0c:;
    g_ldp64_d(c, 0x56696u);
    if (c->x[20] == 0) { goto L_129ef1c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129ef1cull; f_19936c8(c);
L_129ef1c:;
    g_ldp64_d(c, 0x14ebbu);
    if (c->x[21] == 0) { goto L_129ef2c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129ef2cull; f_19936c8(c);
L_129ef2c:;
    g_stp64_d(c, 0x57e96u);
    if (c->x[20] == 0) { goto L_129ef3c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129ef3cull; f_19936c8(c);
L_129ef3c:;
    g_stp64_d(c, 0x17ebbu);
    if (c->x[21] == 0) { goto L_129ef4c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129ef4cull; f_19936c8(c);
L_129ef4c:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x129ef58ull; f_13189dc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129ef68; }
    c->x[30] = 0x129ef68ull; f_1993698(c);
L_129ef68:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_129ef74; }
    c->x[30] = 0x129ef74ull; f_1993698(c);
L_129ef74:;
    if (c->x[21] == 0) { goto L_129ef80; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129ef80ull; f_1993698(c);
L_129ef80:;
    if (c->x[20] == 0) { goto L_129ef8c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129ef8cull; f_1993698(c);
L_129ef8c:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_129f070; }
L_129ef90:;
    g_ld64_u(c, 0x339u);
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_129eedc; }
    goto L_129f04c;
L_129ef9c:;
    g_ld64_u(c, 0x728u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[24]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_129f04c; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_129f03c; }
    g_ldp64_d(c, 0x56696u);
    if (c->x[20] == 0) { goto L_129efc8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129efc8ull; f_19936c8(c);
L_129efc8:;
    g_ldp64_d(c, 0x14ebau);
    if (c->x[21] == 0) { goto L_129efd8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129efd8ull; f_19936c8(c);
L_129efd8:;
    g_stp64_d(c, 0x57e96u);
    if (c->x[20] == 0) { goto L_129efe8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129efe8ull; f_19936c8(c);
L_129efe8:;
    g_stp64_d(c, 0x17ebau);
    if (c->x[21] == 0) { goto L_129eff8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129eff8ull; f_19936c8(c);
L_129eff8:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x129f004ull; f_13189dc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_129f014; }
    c->x[30] = 0x129f014ull; f_1993698(c);
L_129f014:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_129f020; }
    c->x[30] = 0x129f020ull; f_1993698(c);
L_129f020:;
    if (c->x[21] == 0) { goto L_129f02c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129f02cull; f_1993698(c);
L_129f02c:;
    if (c->x[20] == 0) { goto L_129f038; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x129f038ull; f_1993698(c);
L_129f038:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_129f070; }
L_129f03c:;
    g_ld64_u(c, 0x339u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_129ef9c; }
    goto L_129f050;
L_129f04c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_129f050:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
L_129f070:;
    g_mov64(c, 0x320u);
    __asm__ volatile("" ::: "memory"); goto L_129f050;
}
void f_129f078(Cpu *c) {
    FN_ENTER(0x129f078ull);
L_129f078:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129f08cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_129f09c(Cpu *c) {
    FN_ENTER(0x129f09cull);
L_129f09c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc13u);
    if (c->x[19] == 0) { goto L_129f0d8; }
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_129f0bc; }
    c->x[30] = 0x129f0bcull; f_19935d8(c);
L_129f0bc:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_129f0c8; }
    c->x[30] = 0x129f0c8ull; f_1993698(c);
L_129f0c8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
L_129f0d8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_129f0e4(Cpu *c) {
    FN_ENTER(0x129f0e4ull);
L_129f0e4:;
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5f929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_129f100(Cpu *c) {
    FN_ENTER(0x129f100ull);
L_129f100:;
    TAIL_CALL(f_19935d8(c));
}
void f_129f104(Cpu *c) {
    FN_ENTER(0x129f104ull);
L_129f104:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_129f140; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_129f13c; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x129f134ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_129f140;
L_129f13c:;
    g_mov64(c, 0x34u);
L_129f140:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_129f158; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_129f1c4;
L_129f158:;
    if (COND_CS(c)) { goto L_129f1d4; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_129f174; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_129f178;
L_129f174:;
    c->x[8] = (uint32_t)(0u | 0u);
L_129f178:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_129f1ac; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_129f1b0;
L_129f1ac:;
    c->x[30] = 0x129f1b0ull; f_1993728(c);
L_129f1b0:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_129f1d4; }
    g_mov64(c, 0x260u);
L_129f1c4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_129f1e4(c));
L_129f1d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_129f1e4(Cpu *c) {
    FN_ENTER(0x129f1e4ull);
L_129f1e4:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_129f250; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_129f56c; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x129f220ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_129f234; }
    c->x[30] = 0x129f234ull; f_19935d8(c);
L_129f234:;
    g_addi64(c, 0x168du);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6dbfu);
    if (COND_CS(c)) { goto L_129f268; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_129f2ac;
L_129f250:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_129f260; }
    c->x[30] = 0x129f260ull; f_19935d8(c);
L_129f260:;
    g_st64_u(c, 0x67fu);
    goto L_129f54c;
L_129f268:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_129f270:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129f270; }
L_129f2ac:;
    g_st64_u(c, 0xbedu);
    if (c->x[8] == 0) { goto L_129f2d0; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_129f2bc:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_129f2bc; }
L_129f2d0:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd18u);
    if (c->x[24] == 0) { goto L_129f54c; }
    g_ld64_u(c, 0xbe9u);
    g_ld64_u(c, 0x70bu);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    g_st64_u(c, 0x7eau);
    if (c->x[10] == 0) { goto L_129f304; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_129f308; }
    c->x[9] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[9] * c->x[20]);
    goto L_129f308;
L_129f304:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[9]);
L_129f308:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59ad28u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_129f54c; }
L_129f318:;
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x118u);
    g_st64_u(c, 0xfebu);
L_129f324:;
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_129f430; }
L_129f32c:;
    g_ld64_u(c, 0x71bu);
    g_addsub_rs(c, 0x1d37fu);
    if (COND_CC(c)) { goto L_129f340; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[20]));
    c->x[27] = (uint64_t)(c->x[27] - c->x[8] * c->x[20]);
L_129f340:;
    g_addsub_rs(c, 0x1af7fu);
    if (COND_EQ(c)) { goto L_129f52c; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[27] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_129f53c; }
    g_ld64_u(c, 0x316u);
    g_mov64(c, 0x31au);
    if (c->x[22] == 0) { goto L_129f3f8; }
    g_mov64(c, 0x31au);
L_129f368:;
    g_ldp64_d(c, 0x562b7u);
    if (c->x[21] == 0) { goto L_129f378; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129f378ull; f_19936c8(c);
L_129f378:;
    g_ldp64_d(c, 0x55ad9u);
    if (c->x[22] == 0) { goto L_129f388; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129f388ull; f_19936c8(c);
L_129f388:;
    g_stp64_d(c, 0xd7eb7u);
    if (c->x[21] == 0) { goto L_129f398; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129f398ull; f_19936c8(c);
L_129f398:;
    g_stp64_d(c, 0x97ed9u);
    if (c->x[22] == 0) { goto L_129f3a8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129f3a8ull; f_19936c8(c);
L_129f3a8:;
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x129f3b4ull; f_13189dc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_129f3c4; }
    c->x[30] = 0x129f3c4ull; f_1993698(c);
L_129f3c4:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_129f3d0; }
    c->x[30] = 0x129f3d0ull; f_1993698(c);
L_129f3d0:;
    if (c->x[22] == 0) { goto L_129f3dc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129f3dcull; f_1993698(c);
L_129f3dc:;
    if (c->x[21] == 0) { goto L_129f3e8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129f3e8ull; f_1993698(c);
L_129f3e8:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_129f3f8; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x356u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_129f368; }
L_129f3f8:;
    g_ld64_u(c, 0x348u);
    g_st64_u(c, 0x388u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[27], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba508u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x348u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    g_st64_u(c, 0x118u);
    g_ld64_u(c, 0x398u);
    g_ld64_u(c, 0xfebu);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_129f32c; }
    goto L_129f54c;
L_129f430:;
    g_ld64_u(c, 0x708u);
    g_ld64_u(c, 0xbe9u);
    c->x[27] = (uint64_t)(c->x[8] & c->x[9]);
    g_addsub_rs(c, 0x1af7fu);
    if (COND_EQ(c)) { goto L_129f52c; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[27] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_129f53c; }
    g_ld64_u(c, 0x316u);
    g_mov64(c, 0x31au);
    if (c->x[22] == 0) { goto L_129f4f4; }
    g_mov64(c, 0x31au);
L_129f464:;
    g_ldp64_d(c, 0x562b7u);
    if (c->x[21] == 0) { goto L_129f474; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129f474ull; f_19936c8(c);
L_129f474:;
    g_ldp64_d(c, 0x55ad9u);
    if (c->x[22] == 0) { goto L_129f484; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129f484ull; f_19936c8(c);
L_129f484:;
    g_stp64_d(c, 0xd7eb7u);
    if (c->x[21] == 0) { goto L_129f494; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129f494ull; f_19936c8(c);
L_129f494:;
    g_stp64_d(c, 0x97ed9u);
    if (c->x[22] == 0) { goto L_129f4a4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129f4a4ull; f_19936c8(c);
L_129f4a4:;
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x129f4b0ull; f_13189dc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_129f4c0; }
    c->x[30] = 0x129f4c0ull; f_1993698(c);
L_129f4c0:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_129f4cc; }
    c->x[30] = 0x129f4ccull; f_1993698(c);
L_129f4cc:;
    if (c->x[22] == 0) { goto L_129f4d8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x129f4d8ull; f_1993698(c);
L_129f4d8:;
    if (c->x[21] == 0) { goto L_129f4e4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129f4e4ull; f_1993698(c);
L_129f4e4:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_129f4f4; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x356u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_129f464; }
L_129f4f4:;
    g_ld64_u(c, 0x348u);
    g_st64_u(c, 0x388u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(ROR64(c->x[27], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1ba508u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x348u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    g_st64_u(c, 0x118u);
    g_ld64_u(c, 0x398u);
    g_ld64_u(c, 0xfebu);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_129f430; }
    goto L_129f54c;
L_129f52c:;
    g_mov64(c, 0x31cu);
    g_ld64_u(c, 0x398u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_129f324; }
    goto L_129f54c;
L_129f53c:;
    g_st64_u(c, 0x11cu);
    g_ld64_u(c, 0x308u);
    g_mov64(c, 0x36bu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_129f318; }
L_129f54c:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
L_129f56c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x129f57cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1be8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x129f5a0ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x129f5b4ull; f_1993678(c);
    c->x[30] = 0x129f5b8ull; f_1993688(c);
    TAIL_CALL(f_129f5b8(c));
}
void f_129f5b8(Cpu *c) {
    FN_ENTER(0x129f5b8ull);
L_129f5b8:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_129f600; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x129f5fcull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_129f600:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_129f688; }
    g_ld64_u(c, 0x677u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d9u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[25] == 0) { goto L_129f7b8; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_129f698; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x129f64cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x129f670ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x129f684ull; f_1993678(c);
    c->x[30] = 0x129f688ull; f_1993688(c);
L_129f688:;
    g_ld64_u(c, 0x677u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[25] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_129f698:;
    c->x[0] = (uint64_t)(ROR64(c->x[25], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x129f6a0ull; f_19935a8(c);
    g_mov64(c, 0x16u);
L_129f6a4:;
    g_ld64_u(c, 0x2a8u);
    c->x[24] = (uint64_t)(c->x[22] + (c->x[24] << 4));
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x700u);
    if (c->x[0] == 0) { goto L_129f6c4; }
    c->x[30] = 0x129f6c0ull; f_19936c8(c);
    g_ldp64_d(c, 0x14ef4u);
L_129f6c4:;
    c->x[8] = (uint64_t)(c->x[22] + (c->x[25] << 4));
    g_addi64(c, 0x10309u);
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { goto L_129f74c; }
    g_addi64(c, 0x106eau);
    c->x[10] = (uint64_t)(c->x[10] - c->x[20]);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x1ull);
    if (c->x[12] == 0) { goto L_129f72c; }
    g_addi64(c, 0x154du);
    g_addi64(c, 0x206ebu);
    c->x[12] = (uint64_t)(c->x[13] - c->x[12]);
L_129f6f8:;
    g_ld64_u(c, 0x96du);
    g_ldst_s(c, 0x1f00f0du);
    g_ld64_u(c, 0xd6du);
    g_ldst_s(c, 0x1f80f0du);
    g_ld64_u(c, 0x16du);
    g_addi64(c, 0x218cu);
    g_stp64_d(c, 0x52fffu);
    g_ldst_s(c, 0x1e0cf0du);
    g_ld64_u(c, 0x56du);
    g_st64_u(c, 0x70du);
    g_stp64_d(c, 0xf8afffu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_129f6f8; }
    g_addi64(c, 0x20177u);
L_129f72c:;
    if (c->x[10] == 0) { goto L_129f748; }
    g_ldst_s(c, 0x1f01eeau);
    g_ldst_s(c, 0x1f00f0au);
    g_ldst_s(c, 0x1f81eeau);
    g_ldst_s(c, 0x1f80f0au);
    g_addi64(c, 0x10718u);
    g_stp64_d(c, 0xfd5fffu);
L_129f748:;
    g_ldp64_d(c, 0x14ef4u);
L_129f74c:;
    g_stp64_d(c, 0x14d38u);
    g_addsub_rs(c, 0x1d2ffu);
    g_st64_u(c, 0xa68u);
    if (COND_EQ(c)) { goto L_129f778; }
L_129f75c:;
    g_ldst_s(c, 0x1f81ee0u);
    g_addi64(c, 0x106f3u);
    if (c->x[0] == 0) { goto L_129f76c; }
    c->x[30] = 0x129f76cull; f_1993698(c);
L_129f76c:;
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x277u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129f75c; }
L_129f778:;
    if (c->x[20] == 0) { goto L_129f79c; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_19935d8(c));
L_129f79c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_129f7b8:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_129f6a4;
}
void f_129f7c0(Cpu *c) {
    FN_ENTER(0x129f7c0ull);
L_129f7c0:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_129f7e8; }
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_129f7ec; }
    c->x[13] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[13] * c->x[10]);
    goto L_129f7ec;
L_129f7e8:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[9]);
L_129f7ec:;
    g_ld64_u(c, 0xfu);
    g_ldst_x(c, 0x5ba5eeu);
L_129f7f4:;
    g_mov64(c, 0x1cdu);
    g_ld64_u(c, 0x1aeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129f7f4; }
    g_addi64(c, 0x1000eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_129f838; }
    g_ld64_u(c, 0x5b0u);
    if (c->x[12] == 0) { goto L_129f82c; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_129f830; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_129f830;
L_129f82c:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_129f830:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_129f86c; }
L_129f838:;
    g_ld64_u(c, 0x30u);
    if (c->x[16] == 0) { goto L_129f868; }
    g_ld64_u(c, 0x610u);
    if (c->x[12] == 0) { goto L_129f85c; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_129f860; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_129f860;
L_129f85c:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_129f860:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_129f86c; }
L_129f868:;
    g_ldst_x(c, 0x59a5ffu);
L_129f86c:;
    g_ld64_u(c, 0x2fu);
    if (c->x[15] == 0) { goto L_129f8a4; }
    g_ld64_u(c, 0x5efu);
    if (c->x[12] == 0) { goto L_129f890; }
    g_addsub_rs(c, 0x1a9ffu);
    if (COND_CC(c)) { goto L_129f894; }
    c->x[11] = (uint64_t)(udiv64(c->x[15], c->x[10]));
    c->x[15] = (uint64_t)(c->x[15] - c->x[11] * c->x[10]);
    goto L_129f894;
L_129f890:;
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
L_129f894:;
    g_addsub_rs(c, 0x1a5ffu);
    if (COND_EQ(c)) { goto L_129f8a4; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x59bd2du);
L_129f8a4:;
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
void f_129f8cc(Cpu *c) {
    FN_ENTER(0x129f8ccull);
L_129f8cc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_129f908; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_129f904; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x129f8fcull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_129f908;
L_129f904:;
    g_mov64(c, 0x34u);
L_129f908:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_129f920; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_129f98c;
L_129f920:;
    if (COND_CS(c)) { goto L_129f99c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_129f93c; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_129f940;
L_129f93c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_129f940:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_129f974; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_129f978;
L_129f974:;
    c->x[30] = 0x129f978ull; f_1993728(c);
L_129f978:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_129f99c; }
    g_mov64(c, 0x260u);
L_129f98c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_129f9ac(c));
L_129f99c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_129f9ac(Cpu *c) {
    FN_ENTER(0x129f9acull);
L_129f9ac:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_129fa08; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_129fc14; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x129f9d8ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_129f9ec; }
    c->x[30] = 0x129f9ecull; f_19935d8(c);
L_129f9ec:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_129fa20; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_129fa64;
L_129fa08:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_129fa18; }
    c->x[30] = 0x129fa18ull; f_19935d8(c);
L_129fa18:;
    g_st64_u(c, 0x67fu);
    goto L_129fc04;
L_129fa20:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_129fa28:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129fa28; }
L_129fa64:;
    if (c->x[9] == 0) { goto L_129fa84; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_129fa70:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_129fa70; }
L_129fa84:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_129fc04; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_129fab0; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_129fab4; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_129fab4;
L_129fab0:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_129fab4:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_129fc04; }
    g_mov64(c, 0x14du);
L_129fac8:;
    if (c->x[9] == 0) { goto L_129fb64; }
    g_mov64(c, 0x14cu);
L_129fad0:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_129fad8:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_129faec; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_129faec:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_129fb54; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_129fbec; }
L_129fb08:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_129fb24; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_129fb08; }
L_129fb24:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_129fad8; }
    goto L_129fc04;
L_129fb54:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_129fad0; }
    goto L_129fc04;
L_129fb64:;
    g_mov64(c, 0x1ecu);
L_129fb68:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_129fbd8; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_129fbec; }
    g_mov64(c, 0x190u);
L_129fb8c:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_129fba8; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_129fb8c; }
L_129fba8:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_129fb68; }
    goto L_129fc04;
L_129fbd8:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_129fb64; }
    goto L_129fc04;
L_129fbec:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_129fac8; }
L_129fc04:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_129fc14:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x129fc24ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x129fc48ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x129fc5cull; f_1993678(c);
    c->x[30] = 0x129fc60ull; f_1993688(c);
    TAIL_CALL(f_129fc60(c));
}
void f_129fc60(Cpu *c) {
    FN_ENTER(0x129fc60ull);
L_129fc60:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_129fc88; }
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_129fc8c; }
    c->x[13] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[13] * c->x[10]);
    goto L_129fc8c;
L_129fc88:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[9]);
L_129fc8c:;
    g_ld64_u(c, 0xfu);
    g_ldst_x(c, 0x5ba5eeu);
L_129fc94:;
    g_mov64(c, 0x1cdu);
    g_ld64_u(c, 0x1aeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_129fc94; }
    g_addi64(c, 0x1000eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_129fcd8; }
    g_ld64_u(c, 0x5b0u);
    if (c->x[12] == 0) { goto L_129fccc; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_129fcd0; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_129fcd0;
L_129fccc:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_129fcd0:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_129fd0c; }
L_129fcd8:;
    g_ld64_u(c, 0x30u);
    if (c->x[16] == 0) { goto L_129fd08; }
    g_ld64_u(c, 0x610u);
    if (c->x[12] == 0) { goto L_129fcfc; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_129fd00; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_129fd00;
L_129fcfc:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_129fd00:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_129fd0c; }
L_129fd08:;
    g_ldst_x(c, 0x59a5ffu);
L_129fd0c:;
    g_ld64_u(c, 0x2fu);
    if (c->x[15] == 0) { goto L_129fd44; }
    g_ld64_u(c, 0x5efu);
    if (c->x[12] == 0) { goto L_129fd30; }
    g_addsub_rs(c, 0x1a9ffu);
    if (COND_CC(c)) { goto L_129fd34; }
    c->x[11] = (uint64_t)(udiv64(c->x[15], c->x[10]));
    c->x[15] = (uint64_t)(c->x[15] - c->x[11] * c->x[10]);
    goto L_129fd34;
L_129fd30:;
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
L_129fd34:;
    g_addsub_rs(c, 0x1a5ffu);
    if (COND_EQ(c)) { goto L_129fd44; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x59bd2du);
L_129fd44:;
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
void f_129fd6c(Cpu *c) {
    FN_ENTER(0x129fd6cull);
L_129fd6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x129fd80ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25f1bf8u);
    g_st8_u(c, 0xa27fu);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x340e7fu);
    g_ldst_s(c, 0x2c0e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_129fdac(Cpu *c) {
    FN_ENTER(0x129fdacull);
L_129fdac:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x129fdd0ull; f_12f8898(c);
    g_stp64_d(c, 0x75bffu);
    g_ld64_r(c, 8, 0x25f1bf8u);
    g_st64_u(c, 0x1ad5u);
    g_addi64(c, 0x10108u);
    g_addsub_is(c, 0xebfu);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_st8_u(c, 0xa2c9u);
    g_st64_u(c, 0x2c8u);
    g_csel(c, 0x53e8u);
    g_st32_u(c, 0x3ad4u);
    g_st32_u(c, 0x2ec8u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_129fe10(Cpu *c) {
    FN_ENTER(0x129fe10ull);
L_129fe10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f1bf8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] == 0) { goto L_129fe44; }
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_129fe44; }
    c->x[30] = 0x129fe44ull; f_19935c8(c);
L_129fe44:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_129fe58; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_129fe58:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_129fe64(Cpu *c) {
    FN_ENTER(0x129fe64ull);
L_129fe64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f1bf8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] == 0) { goto L_129fe98; }
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_129fe98; }
    c->x[30] = 0x129fe98ull; f_19935c8(c);
L_129fe98:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_129fea4; }
    c->x[30] = 0x129fea4ull; f_19936f8(c);
L_129fea4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_129feb4(Cpu *c) {
    FN_ENTER(0x129feb4ull);
L_129feb4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x129fee0u);
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addsub_is(c, 0x2affu);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    g_st32_u(c, 0x2e97u);
    c->x[9] = (uint32_t)(0u | 0x7fffu);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_129ff10; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_129ff10:;
    g_ld64_u(c, 0x1a80u);
    if (c->x[0] == 0) { goto L_129ff20; }
    c->x[30] = 0x129ff1cull; f_19935c8(c);
    g_ld32_u(c, 0x2e97u);
L_129ff20:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x129ff2cull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x16u);
    hle_memset(c);
    g_st64_u(c, 0x1a96u);
    g_st32_u(c, 0x3a97u);
    g_ld64_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x3503u);
    g_ld64_u(c, 0x1e82u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 3));
}
void f_129ff6c(Cpu *c) {
    FN_ENTER(0x129ff6cull);
L_129ff6c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2e81u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x129ff94u);
    g_ld64_u(c, 0x1a81u);
    if (c->x[1] == 0) { goto L_129ffb8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d03u);
    g_ld64_u(c, 0x1e82u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
L_129ffb8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_129ffc4(Cpu *c) {
    FN_ENTER(0x129ffc4ull);
L_129ffc4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x16914u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_129fff4; }
    c->x[30] = 0x129fff4ull; f_19936d8(c);
L_129fff4:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12a0004u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12a0010; }
    c->x[30] = 0x12a0010ull; f_1993698(c);
L_12a0010:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12a0020(Cpu *c) {
    FN_ENTER(0x12a0020ull);
L_12a0020:;
    g_ld32_u(c, 0x2c08u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    return;
}
void f_12a002c(Cpu *c) {
    FN_ENTER(0x12a002cull);
L_12a002c:;
    c->x[0] = (uint32_t)(0xa8u);
    return;
}
void f_12a0034(Cpu *c) {
    FN_ENTER(0x12a0034ull);
L_12a0034:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622b70ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12a0050ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12a0058ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12a0060ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12a0068ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12a0070ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12a0078ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12a0088(Cpu *c) {
    FN_ENTER(0x12a0088ull);
L_12a0088:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xb70273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12a00b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12a00c8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12a00e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a00f4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12a0110ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a0120ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12a013cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a014cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12a0164ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12a0174ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12a0034ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12a01a4(Cpu *c) {
    FN_ENTER(0x12a01a4ull);
L_12a01a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12a01c4ull; f_13cee14(c);
    g_ld64_r(c, 8, 0x25f1c00u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_13cf01c(c));
}
void f_12a01e4(Cpu *c) {
    FN_ENTER(0x12a01e4ull);
L_12a01e4:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_12a01ec(Cpu *c) {
    FN_ENTER(0x12a01ecull);
L_12a01ec:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12a01f4(Cpu *c) {
    FN_ENTER(0x12a01f4ull);
L_12a01f4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12a01fc(Cpu *c) {
    FN_ENTER(0x12a01fcull);
L_12a01fc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12a0204(Cpu *c) {
    FN_ENTER(0x12a0204ull);
L_12a0204:;
    return;
}
void f_12a0208(Cpu *c) {
    FN_ENTER(0x12a0208ull);
L_12a0208:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_12a0210(Cpu *c) {
    FN_ENTER(0x12a0210ull);
L_12a0210:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12a0224ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12a0234(Cpu *c) {
    FN_ENTER(0x12a0234ull);
L_12a0234:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622c18ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12a0250ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12a0258ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12a0260ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12a0268ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12a0270ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12a0278ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12a0288(Cpu *c) {
    FN_ENTER(0x12a0288ull);
L_12a0288:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xc18273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12a02b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12a02c8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12a02e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a02f4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12a0310ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a0320ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12a033cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a034cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12a0364ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12a0374ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12a0234ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12a03a4(Cpu *c) {
    FN_ENTER(0x12a03a4ull);
L_12a03a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622cc0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12a03c0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12a03c8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12a03d0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12a03d8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12a03e0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12a03e8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12a03f8(Cpu *c) {
    FN_ENTER(0x12a03f8ull);
L_12a03f8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xcc0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12a0428ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12a0438ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12a0454ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a0464ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12a0480ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a0490ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12a04acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a04bcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12a04d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12a04e4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12a03a4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12a0514(Cpu *c) {
    FN_ENTER(0x12a0514ull);
L_12a0514:;
    g_ld64_r(c, 8, 0x25f1c08u);
    g_ld64_r(c, 9, 0x25ed3d0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x408u);
    g_ld64_r(c, 8, 0x25ecff8u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe009u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x3c09u);
    c->x[9] = (uint64_t)(0xffffffffffffffffull);
    g_stp64_d(c, 0x11013fu);
    g_st8_u(c, 0x601fu);
    g_st64_u(c, 0x808u);
    g_st64_u(c, 0x101fu);
    g_stp64_d(c, 0xb03ffu);
    return;
}
void f_12a056c(Cpu *c) {
    FN_ENTER(0x12a056cull);
L_12a056c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x60508u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12a0598; }
    c->x[30] = 0x12a0598ull; f_19935d8(c);
L_12a0598:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_12a05ac; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
L_12a05ac:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12a05b8(Cpu *c) {
    FN_ENTER(0x12a05b8ull);
L_12a05b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x60508u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12a05e4; }
    c->x[30] = 0x12a05e4ull; f_19935d8(c);
L_12a05e4:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_12a05f0; }
    c->x[30] = 0x12a05f0ull; f_19935d8(c);
L_12a05f0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12a0600(Cpu *c) {
    FN_ENTER(0x12a0600ull);
L_12a0600:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x12a0618ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1c08u);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0x808u);
    g_ld8_u(c, 0x6268u);
    g_st8_u(c, 0x6008u);
    g_ld64_u(c, 0x1268u);
    g_st64_u(c, 0x1008u);
    g_ld64_u(c, 0x1668u);
    g_st64_u(c, 0x1408u);
    g_ld64_u(c, 0x1a68u);
    g_st64_u(c, 0x1808u);
    g_ld64_u(c, 0x1e68u);
    g_st8_u(c, 0xe008u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x3c08u);
    g_ld64_u(c, 0x2268u);
    g_st64_u(c, 0x2008u);
    g_ld64_u(c, 0x2668u);
    g_st64_u(c, 0x2408u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12a0684(Cpu *c) {
    FN_ENTER(0x12a0684ull);
L_12a0684:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12a06a0ull; f_13ad1a8(c);
    g_addsub_is(c, 0x681fu);
    if (COND_LT(c)) { goto L_12a0788; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12a06b8u);
    g_ld64_r(c, 8, 0x25edae0u);
    g_ldst_x(c, 0x738108u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12a06d8u);
    g_ld64_r(c, 8, 0x25ed3b8u);
    g_ldst_x(c, 0x738108u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12a06f8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x6288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x12a0710u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0xe288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x12a0728u);
    v_st_u(c, 0x1ea80u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12a073cu);
    g_st64_u(c, 0x2680u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12a0750u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12a0788; }
    g_ld64_u(c, 0x1a95u);
    if (c->x[21] != 0) { goto L_12a0770; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12a0764ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12a076cull; f_1087010(c);
    g_st64_u(c, 0x1a95u);
L_12a0770:;
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_108765c(c));
L_12a0788:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12a0798(Cpu *c) {
    FN_ENTER(0x12a0798ull);
L_12a0798:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x689u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x1921u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12a07c4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa89u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x1921u);
    rt_blr(c, 8, 0x12a07dcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0x6281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12a07f0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0xe281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12a0804u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x1ea80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x12a0818u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0x2681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12a082cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1a89u);
    g_addsub_is(c, 0xd3fu);
    g_ld64_u(c, 0x4508u);
    g_csel(c, 0x207fe1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12a0848u);
    g_ld64_u(c, 0x1a80u);
    if (c->x[0] == 0) { goto L_12a0860; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_10875c8(c));
L_12a0860:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12a086c(Cpu *c) {
    FN_ENTER(0x12a086cull);
L_12a086c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x2013u);
    if (c->x[19] != 0) { goto L_12a0924; }
    g_ld64_u(c, 0x2414u);
    if (((c->x[20] >> 63) & 1) != 0) { goto L_12a08a8; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12a0894ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12a0914; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12a0920;
L_12a08a8:;
    if (c->x[1] == 0) { goto L_12a0908; }
    g_ld32_u(c, 0x34u);
    g_lds_u(c, 0x1800835u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12a08bcull; f_19935a8(c);
    c->x[8] = (uint32_t)(0x4c0000u);
    c->x[9] = (uint32_t)(0x5a0000u);
    c->x[10] = (uint32_t)(0x50000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1906u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc0dbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[20] * (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xf24fu);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[21] * (uint32_t)c->x[21]);
    c->x[10] = (uint64_t)(0ull + c->x[21] * c->x[10]);
    c->x[11] = (uint32_t)(0x430000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x7a7u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[20]);
    c->x[9] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[11]);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x3ad80000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x25fu);
    g_mov64(c, 0x13u);
    c->x[1] = (uint64_t)(c->x[8] ^ c->x[9]);
    goto L_12a091c;
L_12a0908:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12a0910ull; f_19935a8(c);
    g_mov64(c, 0x13u);
L_12a0914:;
    c->x[30] = 0x12a0918ull; f_13b9ff4(c);
    g_mov64(c, 0x1u);
L_12a091c:;
    g_mov64(c, 0x260u);
L_12a0920:;
    c->x[30] = 0x12a0924ull; f_132e4e8(c);
L_12a0924:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12a0938(Cpu *c) {
    FN_ENTER(0x12a0938ull);
L_12a0938:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a74u);
    if (c->x[20] != 0) { goto L_12a09a8; }
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_12a09a4; }
    g_ldp32_d(c, 0x12317u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[21] = (uint32_t)(ROR32((uint32_t)c->x[23], 28) & 0xfffffff0u);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[24], 28) & 0xfffffff0u);
    c->x[30] = 0x12a0974ull; f_19935a8(c);
    c->x[6] = (uint32_t)(0u | 0xfu);
    c->x[4] = (uint32_t)(0u | 0xfu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0x0u) | ((((uint32_t)c->x[4] & 0xfu) | (ROR32((uint32_t)c->x[23], 28) & 0xfffffff0u)) & 0xffffffffu));
    c->x[6] = (uint32_t)(((uint32_t)c->x[6] & 0x0u) | ((((uint32_t)c->x[6] & 0xfu) | (ROR32((uint32_t)c->x[24], 28) & 0xfffffff0u)) & 0xffffffffu));
    c->x[5] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12a099cull; f_108726c(c);
    g_st64_u(c, 0x1a74u);
    goto L_12a09a8;
L_12a09a4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_12a09a8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_12a09c0(Cpu *c) {
    FN_ENTER(0x12a09c0ull);
L_12a09c0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0xb4e95u);
    if (c->x[21] == 0) { goto L_12a0a28; }
    if (c->x[20] == 0) { goto L_12a09ec; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12a09ecull; f_19935d8(c);
L_12a09ec:;
    g_ldp32_d(c, 0x15717u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[21] = (uint32_t)(ROR32((uint32_t)c->x[23], 28) & 0xfffffff0u);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[24], 28) & 0xfffffff0u);
    c->x[30] = 0x12a0a00ull; f_19935a8(c);
    c->x[6] = (uint32_t)(0u | 0xfu);
    c->x[4] = (uint32_t)(0u | 0xfu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0x0u) | ((((uint32_t)c->x[4] & 0xfu) | (ROR32((uint32_t)c->x[23], 28) & 0xfffffff0u)) & 0xffffffffu));
    c->x[6] = (uint32_t)(((uint32_t)c->x[6] & 0x0u) | ((((uint32_t)c->x[6] & 0xfu) | (ROR32((uint32_t)c->x[24], 28) & 0xfffffff0u)) & 0xffffffffu));
    c->x[5] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12a0a28ull; f_108726c(c);
L_12a0a28:;
    g_st64_u(c, 0x1a74u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_12a0a40(Cpu *c) {
    FN_ENTER(0x12a0a40ull);
L_12a0a40:;
    g_st64_u(c, 0x801u);
    return;
}
void f_12a0a48(Cpu *c) {
    FN_ENTER(0x12a0a48ull);
L_12a0a48:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x6008u);
    return;
}
void f_12a0a54(Cpu *c) {
    FN_ENTER(0x12a0a54ull);
L_12a0a54:;
    g_st64_u(c, 0x1001u);
    return;
}
void f_12a0a5c(Cpu *c) {
    FN_ENTER(0x12a0a5cull);
L_12a0a5c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a60u);
    g_mov64(c, 0x34u);
    if (c->x[0] == 0) { goto L_12a0a80; }
    c->x[30] = 0x12a0a80ull; f_19935d8(c);
L_12a0a80:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12a0a88ull; f_19935a8(c);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12a0a94ull; f_1087238(c);
    g_st64_u(c, 0x1a75u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12a0aac(Cpu *c) {
    FN_ENTER(0x12a0aacull);
L_12a0aac:;
    g_st64_u(c, 0x2001u);
    return;
}
void f_12a0ab4(Cpu *c) {
    FN_ENTER(0x12a0ab4ull);
L_12a0ab4:;
    v_st_u(c, 0x1e800u);
    return;
}
void f_12a0abc(Cpu *c) {
    FN_ENTER(0x12a0abcull);
L_12a0abc:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_12a0ac4(Cpu *c) {
    FN_ENTER(0x12a0ac4ull);
L_12a0ac4:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_12a0acc(Cpu *c) {
    FN_ENTER(0x12a0accull);
L_12a0acc:;
    v_ld_u(c, 0x1e800u);
    return;
}
void f_12a0ad4(Cpu *c) {
    FN_ENTER(0x12a0ad4ull);
L_12a0ad4:;
    g_ld8_u(c, 0x6000u);
    return;
}
void f_12a0adc(Cpu *c) {
    FN_ENTER(0x12a0adcull);
L_12a0adc:;
    g_ld64_u(c, 0x1000u);
    return;
}
void f_12a0ae4(Cpu *c) {
    FN_ENTER(0x12a0ae4ull);
L_12a0ae4:;
    g_ld8_u(c, 0xe000u);
    return;
}
void f_12a0aec(Cpu *c) {
    FN_ENTER(0x12a0aecull);
L_12a0aec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622d68ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12a0b08ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12a0b10ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12a0b18ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12a0b20ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12a0b28ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12a0b30ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12a0b40(Cpu *c) {
    FN_ENTER(0x12a0b40ull);
L_12a0b40:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xd68273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12a0b70ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12a0b80ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12a0b9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a0bacull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12a0bc8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a0bd8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12a0bf4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a0c04ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12a0c1cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12a0c2cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12a0aecull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12a0c5c(Cpu *c) {
    FN_ENTER(0x12a0c5cull);
L_12a0c5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12a0c7cull; f_13cee14(c);
    g_ld64_r(c, 8, 0x25f1c10u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_13cf01c(c));
}
void f_12a0c9c(Cpu *c) {
    FN_ENTER(0x12a0c9cull);
L_12a0c9c:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_12a0ca4(Cpu *c) {
    FN_ENTER(0x12a0ca4ull);
L_12a0ca4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12a0cac(Cpu *c) {
    FN_ENTER(0x12a0cacull);
L_12a0cac:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12a0cb4(Cpu *c) {
    FN_ENTER(0x12a0cb4ull);
L_12a0cb4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12a0cbc(Cpu *c) {
    FN_ENTER(0x12a0cbcull);
L_12a0cbc:;
    return;
}
void f_12a0cc0(Cpu *c) {
    FN_ENTER(0x12a0cc0ull);
L_12a0cc0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_12a0cc8(Cpu *c) {
    FN_ENTER(0x12a0cc8ull);
L_12a0cc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12a0cdcull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12a0cec(Cpu *c) {
    FN_ENTER(0x12a0cecull);
L_12a0cec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2622e10ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12a0d08ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12a0d10ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12a0d18ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12a0d20ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12a0d28ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12a0d30ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12a0d40(Cpu *c) {
    FN_ENTER(0x12a0d40ull);
L_12a0d40:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2622000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xe10273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12a0d70ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12a0d80ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12a0d9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a0dacull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12a0dc8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a0dd8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12a0df4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12a0e04ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12a0e1cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12a0e2cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12a0cecull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x12a0e50ull; f_100019c(c);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x12a0e58ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12a0e60ull; f_12a0514(c);
    g_ld64_r(c, 8, 0x25f1c18u);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12a0e7c(Cpu *c) {
    FN_ENTER(0x12a0e7cull);
L_12a0e7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12a0e90ull; f_13af684(c);
    g_ld64_r(c, 8, 0x25f1c20u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x40260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12a0ea8ull; f_13ea640(c);
    g_ld64_r(c, 8, 0x25f1c18u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12a0ebcull; f_12a0a48(c);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x12a0eccull; f_12a0a54(c);
    g_stp64_d(c, 0xd4c1fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12a0edc(Cpu *c) {
    FN_ENTER(0x12a0edcull);
L_12a0edc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12a0ef0ull; f_13af6c8(c);
    g_ld64_r(c, 8, 0x25f1c20u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x40260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12a0f08ull; f_13ea640(c);
    g_ld64_r(c, 8, 0x25f1c18u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12a0f1cull; f_12a0a48(c);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x12a0f2cull; f_12a0a54(c);
    g_stp64_d(c, 0xd4c1fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12a0f3c(Cpu *c) {
    FN_ENTER(0x12a0f3cull);
L_12a0f3c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x1aa1u);
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x12a0f6cull; f_13af9d0(c);
    g_ld32_u(c, 0xa88u);
    g_st32_u(c, 0x4aa8u);
    g_ld64_u(c, 0x288u);
    g_stp64_d(c, 0xf5513u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12a10dc(c));
}
void f_12a0f90(Cpu *c) {
    FN_ENTER(0x12a0f90ull);
L_12a0f90:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x1ec0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x12a0fc4ull; f_12a0a5c(c);
    g_ldp64_d(c, 0xd5860u);
    g_addi64(c, 0x402d7u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x12a0fd8ull; f_13b52fc(c);
    g_ldp64_d(c, 0xd5840u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12a0fe8ull; f_13b4d00(c);
    g_ld64_u(c, 0xff7u);
    if (c->x[23] == 0) { goto L_12a1020; }
L_12a0ff0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x202e1u);
    g_addi64(c, 0x102e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x284u);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12a1014u);
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_12a0ff0; }
    g_ld64_u(c, 0xff7u);
L_12a1020:;
    if (c->x[23] == 0) { goto L_12a1040; }
L_12a1024:;
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x205c13u);
    c->x[30] = 0x12a1030ull; f_1993608(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12a1038ull; f_19935d8(c);
    g_mov64(c, 0x277u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_12a1024; }
L_12a1040:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_12a1050; }
    c->x[30] = 0x12a1050ull; f_19935d8(c);
L_12a1050:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12a106c(Cpu *c) {
    FN_ENTER(0x12a106cull);
L_12a106c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12a1090ull; f_13b2ad4(c);
    g_addi64(c, 0x402c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x12a10a4ull; f_13ea7b4(c);
    g_st64_u(c, 0x22c0u);
    g_st32_u(c, 0x4ac1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_12a10bc(Cpu *c) {
    FN_ENTER(0x12a10bcull);
L_12a10bc:;
    g_ld64_u(c, 0x2008u);
    g_ld32_u(c, 0x4801u);
    g_mov64(c, 0x100u);
    return;
}
void f_12a10cc(Cpu *c) {
    FN_ENTER(0x12a10ccull);
L_12a10cc:;
    g_ld64_u(c, 0x1800u);
    return;
}
void f_12a10d4(Cpu *c) {
    FN_ENTER(0x12a10d4ull);
L_12a10d4:;
    g_ld64_u(c, 0x1c00u);
    return;
}
void f_12a10dc(Cpu *c) {
    FN_ENTER(0x12a10dcull);
L_12a10dc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1e60u);
    c->x[30] = 0x12a10fcull; f_12a0ac4(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x1a60u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12a110cull; f_13b5ddc(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x35u);
    c->x[24] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    if (c->x[0] == 0) { goto L_12a1124; }
    c->x[30] = 0x12a1124ull; f_19935d8(c);
L_12a1124:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12a112cull; f_19935a8(c);
    c->x[5] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12a114cull; f_108726c(c);
    g_st64_u(c, 0x677u);
    g_ld32_u(c, 0x1ac8u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_12a1180; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_12a1190; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_12a11a4; }
    c->x[1] = (uint32_t)(0u - (uint32_t)c->x[20]);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    goto L_12a11a0;
L_12a1180:;
    c->x[3] = (uint32_t)(0u - (uint32_t)c->x[21]);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_12a119c;
L_12a1190:;
    c->x[1] = (uint32_t)(0u - (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u - (uint32_t)c->x[21]);
    g_mov64(c, 0x2e0u);
L_12a119c:;
    c->x[2] = (uint32_t)(0u | 0u);
L_12a11a0:;
    c->x[30] = 0x12a11a4ull; f_1087468(c);
L_12a11a4:;
    g_ld64_u(c, 0x660u);
    g_ldp32_d(c, 0x214c41u);
    g_ld32_u(c, 0x4a63u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_1087468(c));
}
void f_12a11c4(Cpu *c) {
    FN_ENTER(0x12a11c4ull);
L_12a11c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x4281u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x12a11ecu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x4681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12a1200u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d02u);
    g_ld32_u(c, 0x4a81u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
