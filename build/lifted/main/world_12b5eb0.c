// [chunk] world_12b5eb0.c (world): guest 0x12b5eb0..0x12cf890, 500 functions, was main_035.c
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
void f_1000f50(Cpu *c);
void f_10028b4(Cpu *c);
void f_100d23c(Cpu *c);
void f_1010200(Cpu *c);
void f_1011234(Cpu *c);
void f_101539c(Cpu *c);
void f_1018e2c(Cpu *c);
void f_1023d24(Cpu *c);
void f_1025db8(Cpu *c);
void f_1030558(Cpu *c);
void f_10363d0(Cpu *c);
void f_1053670(Cpu *c);
void f_1054658(Cpu *c);
void f_1059d28(Cpu *c);
void f_105cc08(Cpu *c);
void f_105fd68(Cpu *c);
void f_1060014(Cpu *c);
void f_1060128(Cpu *c);
void f_1060130(Cpu *c);
void f_1060138(Cpu *c);
void f_1060154(Cpu *c);
void f_1062408(Cpu *c);
void f_106286c(Cpu *c);
void f_10628f8(Cpu *c);
void f_10641b0(Cpu *c);
void f_1065350(Cpu *c);
void f_1065c7c(Cpu *c);
void f_1065cec(Cpu *c);
void f_1066bf4(Cpu *c);
void f_10679f4(Cpu *c);
void f_106a04c(Cpu *c);
void f_1070e44(Cpu *c);
void f_1071b48(Cpu *c);
void f_107e50c(Cpu *c);
void f_107efe0(Cpu *c);
void f_108139c(Cpu *c);
void f_10854bc(Cpu *c);
void f_1087010(Cpu *c);
void f_108726c(Cpu *c);
void f_1087468(Cpu *c);
void f_10874a0(Cpu *c);
void f_1087518(Cpu *c);
void f_108752c(Cpu *c);
void f_1087540(Cpu *c);
void f_10875c8(Cpu *c);
void f_108765c(Cpu *c);
void f_109dfa4(Cpu *c);
void f_109ed38(Cpu *c);
void f_109ee5c(Cpu *c);
void f_109ee6c(Cpu *c);
void f_10a835c(Cpu *c);
void f_10a8944(Cpu *c);
void f_10a89a8(Cpu *c);
void f_10a8a18(Cpu *c);
void f_10a8a88(Cpu *c);
void f_10a8af8(Cpu *c);
void f_10a8be0(Cpu *c);
void f_10a8c58(Cpu *c);
void f_10a8dcc(Cpu *c);
void f_10a8e5c(Cpu *c);
void f_10a8e7c(Cpu *c);
void f_10a8edc(Cpu *c);
void f_10a8f58(Cpu *c);
void f_10a8fd4(Cpu *c);
void f_10a9050(Cpu *c);
void f_10a9148(Cpu *c);
void f_10a91c4(Cpu *c);
void f_10a9348(Cpu *c);
void f_10a93d8(Cpu *c);
void f_10a9478(Cpu *c);
void f_10a94f4(Cpu *c);
void f_10ab920(Cpu *c);
void f_10ab92c(Cpu *c);
void f_10b5f14(Cpu *c);
void f_10b749c(Cpu *c);
void f_10bcf80(Cpu *c);
void f_10c7938(Cpu *c);
void f_10c7c30(Cpu *c);
void f_10c7c38(Cpu *c);
void f_10c91f8(Cpu *c);
void f_10ce900(Cpu *c);
void f_10cf930(Cpu *c);
void f_10d0898(Cpu *c);
void f_10d4c1c(Cpu *c);
void f_10e2cbc(Cpu *c);
void f_10e3274(Cpu *c);
void f_10e3588(Cpu *c);
void f_10e36c4(Cpu *c);
void f_10e37d0(Cpu *c);
void f_10e6010(Cpu *c);
void f_10e74a8(Cpu *c);
void f_10e8958(Cpu *c);
void f_10e9a5c(Cpu *c);
void f_10eb294(Cpu *c);
void f_10eb878(Cpu *c);
void f_10eefb0(Cpu *c);
void f_10f6fe8(Cpu *c);
void f_10f8558(Cpu *c);
void f_11130dc(Cpu *c);
void f_1114774(Cpu *c);
void f_11185b4(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_11209e4(Cpu *c);
void f_1123270(Cpu *c);
void f_1128350(Cpu *c);
void f_112c750(Cpu *c);
void f_113f2b0(Cpu *c);
void f_114ea20(Cpu *c);
void f_11528ec(Cpu *c);
void f_1152c4c(Cpu *c);
void f_1153000(Cpu *c);
void f_1153428(Cpu *c);
void f_1157360(Cpu *c);
void f_1158f40(Cpu *c);
void f_115cca8(Cpu *c);
void f_115f6bc(Cpu *c);
void f_115ffd8(Cpu *c);
void f_11602f0(Cpu *c);
void f_11602f8(Cpu *c);
void f_1160498(Cpu *c);
void f_11764a8(Cpu *c);
void f_11794c0(Cpu *c);
void f_117d230(Cpu *c);
void f_117d65c(Cpu *c);
void f_117d674(Cpu *c);
void f_117da88(Cpu *c);
void f_1182d34(Cpu *c);
void f_1183e48(Cpu *c);
void f_118b99c(Cpu *c);
void f_1191574(Cpu *c);
void f_1191598(Cpu *c);
void f_11917cc(Cpu *c);
void f_1194b58(Cpu *c);
void f_119571c(Cpu *c);
void f_11963a8(Cpu *c);
void f_119809c(Cpu *c);
void f_119840c(Cpu *c);
void f_11993a0(Cpu *c);
void f_119a008(Cpu *c);
void f_119a870(Cpu *c);
void f_119a8fc(Cpu *c);
void f_119b11c(Cpu *c);
void f_119dac0(Cpu *c);
void f_11a5bc8(Cpu *c);
void f_11a8900(Cpu *c);
void f_11b18c8(Cpu *c);
void f_11b6fc8(Cpu *c);
void f_11c310c(Cpu *c);
void f_11c4070(Cpu *c);
void f_11c9908(Cpu *c);
void f_11d8898(Cpu *c);
void f_11d8c84(Cpu *c);
void f_11dc00c(Cpu *c);
void f_11e5518(Cpu *c);
void f_11e73fc(Cpu *c);
void f_11e96b4(Cpu *c);
void f_11e96d0(Cpu *c);
void f_11e99ac(Cpu *c);
void f_11e9d5c(Cpu *c);
void f_11e9d80(Cpu *c);
void f_11f0734(Cpu *c);
void f_11f1040(Cpu *c);
void f_11f6710(Cpu *c);
void f_11f9610(Cpu *c);
void f_11fa2e0(Cpu *c);
void f_1203864(Cpu *c);
void f_1205970(Cpu *c);
void f_1208314(Cpu *c);
void f_120a484(Cpu *c);
void f_120a730(Cpu *c);
void f_121af84(Cpu *c);
void f_121b0ac(Cpu *c);
void f_12216cc(Cpu *c);
void f_12220cc(Cpu *c);
void f_122347c(Cpu *c);
void f_12236b0(Cpu *c);
void f_1225a5c(Cpu *c);
void f_1225b24(Cpu *c);
void f_1225bbc(Cpu *c);
void f_1225e70(Cpu *c);
void f_1225ee8(Cpu *c);
void f_12263f8(Cpu *c);
void f_12266fc(Cpu *c);
void f_122683c(Cpu *c);
void f_122686c(Cpu *c);
void f_1226874(Cpu *c);
void f_1226884(Cpu *c);
void f_1228190(Cpu *c);
void f_12287cc(Cpu *c);
void f_1228f54(Cpu *c);
void f_1229204(Cpu *c);
void f_122d50c(Cpu *c);
void f_122d6d4(Cpu *c);
void f_1236a8c(Cpu *c);
void f_1236c30(Cpu *c);
void f_12388a0(Cpu *c);
void f_1238a34(Cpu *c);
void f_1238cec(Cpu *c);
void f_1238d9c(Cpu *c);
void f_12396cc(Cpu *c);
void f_123ad70(Cpu *c);
void f_123c3a4(Cpu *c);
void f_123cf58(Cpu *c);
void f_123fcd8(Cpu *c);
void f_1240058(Cpu *c);
void f_12431ac(Cpu *c);
void f_12431d0(Cpu *c);
void f_1243860(Cpu *c);
void f_12448e4(Cpu *c);
void f_1244b54(Cpu *c);
void f_1245768(Cpu *c);
void f_12458e8(Cpu *c);
void f_1245af8(Cpu *c);
void f_1245b24(Cpu *c);
void f_1246150(Cpu *c);
void f_1246258(Cpu *c);
void f_1246288(Cpu *c);
void f_1246290(Cpu *c);
void f_1246334(Cpu *c);
void f_124633c(Cpu *c);
void f_1247f10(Cpu *c);
void f_124931c(Cpu *c);
void f_124f470(Cpu *c);
void f_125640c(Cpu *c);
void f_1262974(Cpu *c);
void f_1268a9c(Cpu *c);
void f_12888fc(Cpu *c);
void f_128a8d8(Cpu *c);
void f_128acb4(Cpu *c);
void f_128add8(Cpu *c);
void f_128aecc(Cpu *c);
void f_128b134(Cpu *c);
void f_128b378(Cpu *c);
void f_128c124(Cpu *c);
void f_128c4bc(Cpu *c);
void f_128de54(Cpu *c);
void f_128e6f8(Cpu *c);
void f_128ed88(Cpu *c);
void f_128fb04(Cpu *c);
void f_1291860(Cpu *c);
void f_12918d0(Cpu *c);
void f_1292038(Cpu *c);
void f_1292f18(Cpu *c);
void f_1293808(Cpu *c);
void f_1298a64(Cpu *c);
void f_1298bcc(Cpu *c);
void f_129a478(Cpu *c);
void f_12a2bec(Cpu *c);
void f_12a5bcc(Cpu *c);
void f_12a670c(Cpu *c);
void f_12a862c(Cpu *c);
void f_12b0224(Cpu *c);
void f_12b0478(Cpu *c);
void f_12b04e8(Cpu *c);
void f_12b0568(Cpu *c);
void f_12b075c(Cpu *c);
void f_12b0a80(Cpu *c);
void f_12b0c60(Cpu *c);
void f_12b0fb4(Cpu *c);
void f_12b1208(Cpu *c);
void f_12b1c38(Cpu *c);
void f_12b2618(Cpu *c);
void f_12b2c74(Cpu *c);
void f_12b2c78(Cpu *c);
void f_12b2eb8(Cpu *c);
void f_12b400c(Cpu *c);
void f_12b4664(Cpu *c);
void f_12b4764(Cpu *c);
void f_12b4864(Cpu *c);
void f_12b4964(Cpu *c);
void f_12b4b8c(Cpu *c);
void f_12b4c48(Cpu *c);
void f_12b4d98(Cpu *c);
void f_12b4f24(Cpu *c);
void f_12b4f2c(Cpu *c);
void f_12b5038(Cpu *c);
void f_12b5040(Cpu *c);
void f_12b5048(Cpu *c);
void f_12b514c(Cpu *c);
void f_12b5268(Cpu *c);
void f_12b5310(Cpu *c);
void f_12b54f8(Cpu *c);
void f_12b5b30(Cpu *c);
void f_12b5cac(Cpu *c);
void f_12b7150(Cpu *c);
void f_12ba0c4(Cpu *c);
void f_12ba2f0(Cpu *c);
void f_12ba478(Cpu *c);
void f_12ba59c(Cpu *c);
void f_12ba67c(Cpu *c);
void f_12ba7c8(Cpu *c);
void f_12ba934(Cpu *c);
void f_12bb4e4(Cpu *c);
void f_12bc8e8(Cpu *c);
void f_12bd6cc(Cpu *c);
void f_12bde50(Cpu *c);
void f_12be168(Cpu *c);
void f_12be1e8(Cpu *c);
void f_12be61c(Cpu *c);
void f_12be974(Cpu *c);
void f_12bf190(Cpu *c);
void f_12bf3cc(Cpu *c);
void f_12c09c0(Cpu *c);
void f_12c101c(Cpu *c);
void f_12c3714(Cpu *c);
void f_12c384c(Cpu *c);
void f_12c392c(Cpu *c);
void f_12c3be0(Cpu *c);
void f_12c3ddc(Cpu *c);
void f_12c4070(Cpu *c);
void f_12c4078(Cpu *c);
void f_12c4080(Cpu *c);
void f_12c4088(Cpu *c);
void f_12c4090(Cpu *c);
void f_12c4288(Cpu *c);
void f_12c66e8(Cpu *c);
void f_12c6708(Cpu *c);
void f_12c6dc4(Cpu *c);
void f_12c7374(Cpu *c);
void f_12c7b98(Cpu *c);
void f_12c7cb0(Cpu *c);
void f_12c7ef8(Cpu *c);
void f_12c7fd8(Cpu *c);
void f_12c82dc(Cpu *c);
void f_12c8344(Cpu *c);
void f_12c847c(Cpu *c);
void f_12c855c(Cpu *c);
void f_12c8810(Cpu *c);
void f_12c8a38(Cpu *c);
void f_12c8b18(Cpu *c);
void f_12c8dcc(Cpu *c);
void f_12c8f28(Cpu *c);
void f_12c9060(Cpu *c);
void f_12c90c0(Cpu *c);
void f_12c91a0(Cpu *c);
void f_12c9454(Cpu *c);
void f_12c9700(Cpu *c);
void f_12c9bc8(Cpu *c);
void f_12c9d60(Cpu *c);
void f_12c9e3c(Cpu *c);
void f_12ca080(Cpu *c);
void f_12ca2e8(Cpu *c);
void f_12cb318(Cpu *c);
void f_12cb7b0(Cpu *c);
void f_12cb8c4(Cpu *c);
void f_12cb9a4(Cpu *c);
void f_12cbc58(Cpu *c);
void f_12cbd64(Cpu *c);
void f_12cbe44(Cpu *c);
void f_12cc148(Cpu *c);
void f_12cc418(Cpu *c);
void f_12cc870(Cpu *c);
void f_12ccc48(Cpu *c);
void f_12cd074(Cpu *c);
void f_12cd9f8(Cpu *c);
void f_12ce120(Cpu *c);
void f_12ce24c(Cpu *c);
void f_12ce7b0(Cpu *c);
void f_12ce890(Cpu *c);
void f_12ceb44(Cpu *c);
void f_12cec24(Cpu *c);
void f_12ceed8(Cpu *c);
void f_12cefe4(Cpu *c);
void f_12d0650(Cpu *c);
void f_12d06c4(Cpu *c);
void f_12d41bc(Cpu *c);
void f_12d4334(Cpu *c);
void f_12d4428(Cpu *c);
void f_12d45d4(Cpu *c);
void f_12d461c(Cpu *c);
void f_12d47e4(Cpu *c);
void f_12d49dc(Cpu *c);
void f_12e866c(Cpu *c);
void f_12f0c0c(Cpu *c);
void f_12f8898(Cpu *c);
void f_1300bd4(Cpu *c);
void f_1301498(Cpu *c);
void f_1302500(Cpu *c);
void f_1302d3c(Cpu *c);
void f_130370c(Cpu *c);
void f_1303d50(Cpu *c);
void f_1306570(Cpu *c);
void f_130f3b8(Cpu *c);
void f_13142a0(Cpu *c);
void f_1317604(Cpu *c);
void f_131892c(Cpu *c);
void f_1318ea0(Cpu *c);
void f_1319154(Cpu *c);
void f_13235f8(Cpu *c);
void f_1327438(Cpu *c);
void f_132e4e8(Cpu *c);
void f_132e508(Cpu *c);
void f_132e554(Cpu *c);
void f_132e6a0(Cpu *c);
void f_132e720(Cpu *c);
void f_132e758(Cpu *c);
void f_132e798(Cpu *c);
void f_13317c0(Cpu *c);
void f_1333224(Cpu *c);
void f_13594fc(Cpu *c);
void f_135f79c(Cpu *c);
void f_135f7b0(Cpu *c);
void f_13617e8(Cpu *c);
void f_13664f4(Cpu *c);
void f_1367884(Cpu *c);
void f_136a3a8(Cpu *c);
void f_136e824(Cpu *c);
void f_1373974(Cpu *c);
void f_137afc0(Cpu *c);
void f_137e4c4(Cpu *c);
void f_1380928(Cpu *c);
void f_13834b8(Cpu *c);
void f_13869a0(Cpu *c);
void f_139117c(Cpu *c);
void f_13a1fb8(Cpu *c);
void f_13ab0a4(Cpu *c);
void f_13ab0e8(Cpu *c);
void f_13acac0(Cpu *c);
void f_13acdfc(Cpu *c);
void f_13ad1a8(Cpu *c);
void f_13af684(Cpu *c);
void f_13af6c8(Cpu *c);
void f_13af710(Cpu *c);
void f_13af9d0(Cpu *c);
void f_13afab0(Cpu *c);
void f_13afac0(Cpu *c);
void f_13afb90(Cpu *c);
void f_13afed4(Cpu *c);
void f_13aff58(Cpu *c);
void f_13aff60(Cpu *c);
void f_13aff7c(Cpu *c);
void f_13b2ad4(Cpu *c);
void f_13b2adc(Cpu *c);
void f_13b4094(Cpu *c);
void f_13b40b8(Cpu *c);
void f_13b40e0(Cpu *c);
void f_13b433c(Cpu *c);
void f_13b45a8(Cpu *c);
void f_13b74cc(Cpu *c);
void f_13b8cf4(Cpu *c);
void f_13b8d3c(Cpu *c);
void f_13b8e18(Cpu *c);
void f_13b9ff4(Cpu *c);
void f_13bea5c(Cpu *c);
void f_13cd1a0(Cpu *c);
void f_13cec24(Cpu *c);
void f_13cedc4(Cpu *c);
void f_13cf01c(Cpu *c);
void f_13cfbf8(Cpu *c);
void f_13d0f00(Cpu *c);
void f_13e50dc(Cpu *c);
void f_13e53a4(Cpu *c);
void f_13e6bbc(Cpu *c);
void f_13e7c0c(Cpu *c);
void f_13e7c90(Cpu *c);
void f_13e7da8(Cpu *c);
void f_13e7f08(Cpu *c);
void f_13e82d4(Cpu *c);
void f_13e8378(Cpu *c);
void f_13e8aec(Cpu *c);
void f_13ea640(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea658(Cpu *c);
void f_13ea65c(Cpu *c);
void f_13ea66c(Cpu *c);
void f_13ea7b4(Cpu *c);
void f_13ea874(Cpu *c);
void f_13ea904(Cpu *c);
void f_13eab0c(Cpu *c);
void f_13eae40(Cpu *c);
void f_13eaec8(Cpu *c);
void f_13f473c(Cpu *c);
void f_13fcea8(Cpu *c);
void f_13fffa0(Cpu *c);
void f_140bdec(Cpu *c);
void f_1411b00(Cpu *c);
void f_1416de8(Cpu *c);
void f_142a098(Cpu *c);
void f_142b694(Cpu *c);
void f_142e3dc(Cpu *c);
void f_142eef4(Cpu *c);
void f_1433cd4(Cpu *c);
void f_1436470(Cpu *c);
void f_14d7f50(Cpu *c);
void f_14feee8(Cpu *c);
void f_156aee8(Cpu *c);
void f_158b940(Cpu *c);
void f_15937b0(Cpu *c);
void f_1594190(Cpu *c);
void f_15af2a0(Cpu *c);
void f_1694450(Cpu *c);
void f_16963a8(Cpu *c);
void f_16a8c40(Cpu *c);
void f_16aaf38(Cpu *c);
void f_16aaf64(Cpu *c);
void f_16aaf90(Cpu *c);
void f_16aaff8(Cpu *c);
void f_16d0170(Cpu *c);
void f_16e7504(Cpu *c);
void f_16e94e8(Cpu *c);
void f_16eefa8(Cpu *c);
void f_170f49c(Cpu *c);
void f_171f2b4(Cpu *c);
void f_1723188(Cpu *c);
void f_1723274(Cpu *c);
void f_1723548(Cpu *c);
void f_17236c8(Cpu *c);
void f_17237ec(Cpu *c);
void f_1723828(Cpu *c);
void f_1750dd8(Cpu *c);
void f_1752944(Cpu *c);
void f_17529b4(Cpu *c);
void f_1756bec(Cpu *c);
void f_176518c(Cpu *c);
void f_17e2208(Cpu *c);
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
void f_19936c8(Cpu *c);
void f_19936d8(Cpu *c);
void f_19936e8(Cpu *c);
void f_19936f8(Cpu *c);
void f_1993708(Cpu *c);
void f_1993728(Cpu *c);
void f_1993738(Cpu *c);
void f_1993828(Cpu *c);
void f_1993868(Cpu *c);
void f_19938c8(Cpu *c);
void f_19938e8(Cpu *c);
void f_19938f8(Cpu *c);
void f_1993bb8(Cpu *c);
void f_12b5eb0(Cpu *c) {
    FN_ENTER(0x12b5eb0ull);
L_12b5eb0:;
    c->x[0] = (uint32_t)(0x11u);
    return;
}
void f_12b5eb8(Cpu *c) {
    FN_ENTER(0x12b5eb8ull);
L_12b5eb8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1ca6924ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12b5ee4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b5ef4ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b5f00ull; f_12b2c74(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b5f08ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12b5f18(Cpu *c) {
    FN_ENTER(0x12b5f18ull);
L_12b5f18:;
    g_ld64_r(c, 8, 0x25ef8b0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_12b5f28(Cpu *c) {
    FN_ENTER(0x12b5f28ull);
L_12b5f28:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b5f40ull; f_12b075c(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa674u);
    g_ld64_u(c, 0x77908u);
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x12b5f58ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12b5f60ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b5f68ull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea658u);
    g_st64_u(c, 0xa75u);
    g_st8_u(c, 0x627fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_lds_u(c, 0x18002a8u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_12b5fa0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x12b5f9cu);
    g_ld32_u(c, 0x2a8u);
L_12b5fa0:;
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x20029fu);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_170f49c(c));
}
void f_12b5fc0(Cpu *c) {
    FN_ENTER(0x12b5fc0ull);
L_12b5fc0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cdfaecull;
    c->x[30] = 0x12b5fe8ull; f_16aaf64(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b5ff0ull; f_12b1208(c);
    g_ld32_u(c, 0x2da69u);
    g_addsub_is(c, 0x2928u);
    if (COND_LT(c)) { goto L_12b6008; }
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st32_u(c, 0x2da68u);
    if (COND_NE(c)) { goto L_12b6014; }
L_12b6008:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st64_u(c, 0x1767fu);
    g_st64_u(c, 0x1727fu);
L_12b6014:;
    g_ld64_r(c, 22, 0x25f1ef0u);
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0xa677u);
    g_lds_u(c, 0x18002a9u);
    c->x[9] = (uint64_t)(c->x[23] + (c->x[9] << 3));
    g_ld64_u(c, 0x534u);
    g_ld8_u(c, 0x6289u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x26ffeau);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207febu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_12b60a4; }
    g_addsub_is(c, 0x91fu);
    g_ld64_u(c, 0x288u);
    g_csel(c, 0x26ffe1u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12b6064u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x12b6078u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12b6088ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006f5u);
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0xa668u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6109u);
L_12b60a4:;
    if ((uint32_t)c->x[9] == 0) { goto L_12b60f4; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x12b60b4ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_12b60f4; }
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x1dd08u);
    g_ld64_u(c, 0x101u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x346d02u);
    v_ldp_p(c, 0x7b4c20u);
    fp_imm_d(c, 3, 0ull);
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e62u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12b60f4ull; f_123c3a4(c);
L_12b60f4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_16aaf90(c));
}
void f_12b6108(Cpu *c) {
    FN_ENTER(0x12b6108ull);
L_12b6108:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d2d00u);
    return;
}
void f_12b6114(Cpu *c) {
    FN_ENTER(0x12b6114ull);
L_12b6114:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b6134ull; f_12b0fb4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b613cull; f_1153000(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12b620c; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x12b6148ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x12b6150ull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b620c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x12b6164ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea290u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12b617cull; f_1225a5c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3f4u);
    c->x[30] = 0x12b6188ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_st64_u(c, 0x7f5u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_12b61b8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12b61e0; }
L_12b61b8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b61c0ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b61c8ull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_12b61d8; }
    c->x[30] = 0x12b61d8ull; f_19936f8(c);
L_12b61d8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b61e0ull; f_1993698(c);
L_12b61e0:;
    fp_imm_s(c, 0, 0u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x12b61f4u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12b6200; }
    c->x[30] = 0x12b6200ull; f_1993698(c);
L_12b6200:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b620c; }
    c->x[30] = 0x12b620cull; f_1993698(c);
L_12b620c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12b6220(Cpu *c) {
    FN_ENTER(0x12b6220ull);
L_12b6220:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b6238ull; f_12b1c38(c);
    v_ld_u(c, 0xb8e60u);
    v_ld_u(c, 0xbae61u);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfc000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x2d01u);
    fp_cmp_p(c, 0x820u);
    if (COND_LE(c)) { goto L_12b62f4; }
    v_ld_u(c, 0x24e61u);
    v_ld_u(c, 0x28e62u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100842u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x326d02u);
    fp_cmp_p(c, 0x841u);
    if (COND_LE(c)) { goto L_12b62f4; }
    c->x[30] = 0x12b6284ull; f_12d41bc(c);
    fp_dp1_p(c, 0x1008u);
    v_ld_u(c, 0xb8e60u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0xbae61u);
    v_ld_u(c, 0x24e62u);
    v_st_u(c, 0xb8e60u);
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x28e62u);
    v_st_u(c, 0xbae61u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0xc00u);
    if (COND_PL(c)) { goto L_12b62c8; }
    g_addi64(c, 0x2e0268u);
    g_stp64_d(c, 0x123ffu);
    goto L_12b62f4;
L_12b62c8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x33908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b62d8u);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0xb8e61u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xb8e61u);
    v_ld_u(c, 0xbae61u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xbae60u);
L_12b62f4:;
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_12b6304(Cpu *c) {
    FN_ENTER(0x12b6304ull);
L_12b6304:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    v_ld_u(c, 0xb8e60u);
    v_ld_u(c, 0xbae61u);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfc000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x2d01u);
    fp_cmp_p(c, 0x820u);
    if (COND_LE(c)) { goto L_12b638c; }
    c->x[30] = 0x12b633cull; f_12d41bc(c);
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0xb8e61u);
    v_ld_u(c, 0xbae62u);
    v_ldp_p(c, 0x934c83u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_DIV << 15));
    fp_imm_d(c, 5, 0ull);
    fp_op_p(c, 0x101484u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x26e64u);
    v_ld_u(c, 0x28e64u);
    v_st_u(c, 0xb8e61u);
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x2f8d02u);
    fp_op_p(c, 0x100863u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100882u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xbae60u);
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x24e61u);
    goto L_12b63b4;
L_12b638c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ldp_p(c, 0x934c20u);
    v_ld_u(c, 0x3b6d03u);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 2, 0ull);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x26e61u);
    v_st_u(c, 0x24e60u);
    v_ld_u(c, 0x28e60u);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_MUL << 15));
L_12b63b4:;
    v_st_u(c, 0x28e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_12b2618(c));
}
void f_12b63c8(Cpu *c) {
    FN_ENTER(0x12b63c8ull);
L_12b63c8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x296u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    g_mov64(c, 0x55u);
    if (c->x[0] == 0) { goto L_12b6400; }
    c->x[30] = 0x12b6400ull; f_19936d8(c);
L_12b6400:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12b6410ull; f_1318ea0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b6420; }
    c->x[30] = 0x12b6420ull; f_1993698(c);
L_12b6420:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_12b64b0; }
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_12b6480; }
    c->x[30] = 0x12b6430ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb6e0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_12b6480; }
    g_ld32_u(c, 0x2da68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0xe10u);
    c->x[10] = (uint32_t)(0x7d00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_12b6480; }
    g_ld64_u(c, 0x289u);
    g_ld8_u(c, 0x160d29u);
    if ((uint32_t)c->x[9] != 0) { goto L_12b6478; }
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld32_u(c, 0x2da68u);
L_12b6478:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0xe10u);
    g_st32_u(c, 0x2da68u);
L_12b6480:;
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x1ee60u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    v_ld_u(c, 0x1ed01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0xb8e60u);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x22e60u);
    v_ld_u(c, 0x22d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0xbae60u);
    goto L_12b64b4;
L_12b64b0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12b64b4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12b64c8(Cpu *c) {
    FN_ENTER(0x12b64c8ull);
L_12b64c8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12b64e8ull; f_12b2eb8(c);
    c->x[21] = 0x1ca6af0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b6500ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b6510ull; f_19935f8(c);
    v_ld_u(c, 0xb8e80u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b6520ull; f_10a8be0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b6528ull; f_1993608(c);
    c->x[21] = 0x1ca6b08ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b6540ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b6550ull; f_19935f8(c);
    v_ld_u(c, 0xbae80u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b6560ull; f_10a8be0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b6568ull; f_1993608(c);
    c->x[21] = 0x1c93b78ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b6580ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b6590ull; f_19935f8(c);
    g_ld32_u(c, 0x2da82u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b65a0ull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b65a8ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12b65bc(Cpu *c) {
    FN_ENTER(0x12b65bcull);
L_12b65bc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b65dcull; f_12b2c78(c);
    c->x[21] = 0x1ca6af0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b65f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b6604ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b6610ull; f_10a9148(c);
    g_addi64(c, 0x83e0u);
    v_st_u(c, 0xb8e60u);
    c->x[30] = 0x12b661cull; f_1993608(c);
    c->x[21] = 0x1ca6b08ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b6634ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b6644ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b6650ull; f_10a9148(c);
    g_addi64(c, 0x83e0u);
    v_st_u(c, 0xbae60u);
    c->x[30] = 0x12b665cull; f_1993608(c);
    c->x[21] = 0x1c93b78ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b6674ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b6684ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b6690ull; f_10a8f58(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x2da68u);
    c->x[30] = 0x12b66a0ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12b66b4(Cpu *c) {
    FN_ENTER(0x12b66b4ull);
L_12b66b4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x77929u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0x77129u);
    g_ld8_u(c, 0x6108u);
    g_ld64_r(c, 10, 0x25ea290u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x8a928u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12b6708ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25effb0u);
    g_ld64_u(c, 0x114u);
    g_ld64_r(c, 8, 0x25ea138u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b6734ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12b6760u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b676cull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12b6784(Cpu *c) {
    FN_ENTER(0x12b6784ull);
L_12b6784:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b6798ull; f_12b04e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12b67a8(Cpu *c) {
    FN_ENTER(0x12b67a8ull);
L_12b67a8:;
    c->x[0] = (uint32_t)(0xa800000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3u);
    return;
}
void f_12b67b4(Cpu *c) {
    FN_ENTER(0x12b67b4ull);
L_12b67b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624270ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12b67d0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12b67d8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12b67e0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12b67e8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12b67f0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12b67f8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12b6808(Cpu *c) {
    FN_ENTER(0x12b6808ull);
L_12b6808:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x270273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b6838ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b6848ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12b6864ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b6874ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12b6890ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b68a0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12b68bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b68ccull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b68e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b68f4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12b67b4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12b6924(Cpu *c) {
    FN_ENTER(0x12b6924ull);
L_12b6924:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 9, 0x25f1f00u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xe0129u);
    g_st64_u(c, 0x19669u);
    g_ld64_r(c, 9, 0x25f1f08u);
    g_mov64(c, 0x28u);
    g_addi64(c, 0x8121u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x12b695cull; f_12b4664(c);
    g_ld64_r(c, 8, 0x25f1f10u);
    g_addi64(c, 0x28109u);
    g_addi64(c, 0x87810au);
    g_st64_u(c, 0x269u);
    g_addi64(c, 0x8f0109u);
    g_addi64(c, 0x9e0108u);
    g_addi64(c, 0x318260u);
    g_st64_u(c, 0x16e6au);
    g_st64_u(c, 0x17269u);
    g_st64_u(c, 0x19668u);
    c->x[30] = 0x12b698cull; f_13ea640(c);
    g_ld64_r(c, 8, 0x25eab48u);
    g_ld32_u(c, 0x90au);
    g_st32_u(c, 0x3226au);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc4269u);
    g_st64_u(c, 0x18e68u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x31668u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12b69c0(Cpu *c) {
    FN_ENTER(0x12b69c0ull);
L_12b69c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 9, 0x25f1f00u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x102u);
    g_addi64(c, 0xe0129u);
    g_st64_u(c, 0x19669u);
    g_ld64_r(c, 9, 0x25f1f08u);
    g_addi64(c, 0x8121u);
    c->x[30] = 0x12b69f8ull; f_12b4764(c);
    g_ld64_r(c, 8, 0x25f1f10u);
    g_addi64(c, 0x28109u);
    g_addi64(c, 0x87810au);
    g_st64_u(c, 0x269u);
    g_addi64(c, 0x8f0109u);
    g_addi64(c, 0x9e0108u);
    g_addi64(c, 0x318260u);
    g_st64_u(c, 0x16e6au);
    g_st64_u(c, 0x17269u);
    g_st64_u(c, 0x19668u);
    c->x[30] = 0x12b6a28ull; f_13ea640(c);
    g_ld64_r(c, 8, 0x25eab48u);
    g_ld32_u(c, 0x90au);
    g_st32_u(c, 0x3226au);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc4269u);
    g_st64_u(c, 0x18e68u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x31668u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12b6a5c(Cpu *c) {
    FN_ENTER(0x12b6a5cull);
L_12b6a5c:;
    g_ld64_r(c, 8, 0x25ef8d0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_12b6a6c(Cpu *c) {
    FN_ENTER(0x12b6a6cull);
L_12b6a6c:;
    g_ld64_r(c, 8, 0x25eb210u);
    g_ld64_u(c, 0x100u);
    TAIL_CALL(f_13cedc4(c));
}
void f_12b6a7c(Cpu *c) {
    FN_ENTER(0x12b6a7cull);
L_12b6a7c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_12b6a84(Cpu *c) {
    FN_ENTER(0x12b6a84ull);
L_12b6a84:;
    c->x[0] = (uint32_t)(0x5u);
    return;
}
void f_12b6a8c(Cpu *c) {
    FN_ENTER(0x12b6a8cull);
L_12b6a8c:;
    c->x[0] = (uint32_t)(0x5u);
    return;
}
void f_12b6a94(Cpu *c) {
    FN_ENTER(0x12b6a94ull);
L_12b6a94:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x275u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_12b6acc; }
    c->x[30] = 0x12b6accull; f_19936d8(c);
L_12b6acc:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b6adcull; f_1318ea0(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12b6aec; }
    c->x[30] = 0x12b6aecull; f_1993698(c);
L_12b6aec:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12b6b30; }
    g_ld64_u(c, 0x2e88u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_12b6b84; }
    g_ld64_u(c, 0x273u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x55d16u);
    g_ldp64_d(c, 0x35017u);
    if (c->x[0] == 0) { goto L_12b6b38; }
    c->x[30] = 0x12b6b14ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_12b6b3c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b6b24ull; f_19936c8(c);
    c->x[24] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2b4u);
    goto L_12b6b44;
L_12b6b30:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12b6b88;
L_12b6b38:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_12b6b3c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_12b6b44:;
    if (c->x[23] == 0) { goto L_12b6b58; }
    g_ld64_u(c, 0x2e8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    goto L_12b6b5c;
L_12b6b58:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_12b6b5c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17ea8u);
    rt_blr(c, 22, 0x12b6b6cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b6b78; }
    c->x[30] = 0x12b6b78ull; f_1993698(c);
L_12b6b78:;
    if (((c->x[24] >> 0) & 1) != 0) { goto L_12b6b84; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b6b84ull; f_1993698(c);
L_12b6b84:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_12b6b88:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12b6ba0(Cpu *c) {
    FN_ENTER(0x12b6ba0ull);
L_12b6ba0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3e508u);
    c->x[20] = (uint32_t)((uint32_t)c->x[4] ^ 0x1u);
    rt_blr(c, 8, 0x12b6bc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ (uint32_t)c->x[20]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_12b6be4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3e902u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_12b6be4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12b6bf0(Cpu *c) {
    FN_ENTER(0x12b6bf0ull);
L_12b6bf0:;
    g_ld8_u(c, 0xc4000u);
    return;
}
void f_12b6bf8(Cpu *c) {
    FN_ENTER(0x12b6bf8ull);
L_12b6bf8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0xc4008u);
    return;
}
void f_12b6c04(Cpu *c) {
    FN_ENTER(0x12b6c04ull);
L_12b6c04:;
    g_ld64_u(c, 0x2c00u);
    return;
}
void f_12b6c0c(Cpu *c) {
    FN_ENTER(0x12b6c0cull);
L_12b6c0c:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1381d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x2d00u);
    return;
}
void f_12b6c20(Cpu *c) {
    FN_ENTER(0x12b6c20ull);
L_12b6c20:;
    v_ld_u(c, 0x1ec00u);
    return;
}
void f_12b6c28(Cpu *c) {
    FN_ENTER(0x12b6c28ull);
L_12b6c28:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1301d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    v_ld_u(c, 0x1ed00u);
    return;
}
void f_12b6c3c(Cpu *c) {
    FN_ENTER(0x12b6c3cull);
L_12b6c3c:;
    v_ld_u(c, 0x20c00u);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_12b6c4c(Cpu *c) {
    FN_ENTER(0x12b6c4cull);
L_12b6c4c:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1281d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    v_ld_u(c, 0x20d00u);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_12b6c68(Cpu *c) {
    FN_ENTER(0x12b6c68ull);
L_12b6c68:;
    v_ld_u(c, 0x22c00u);
    return;
}
void f_12b6c70(Cpu *c) {
    FN_ENTER(0x12b6c70ull);
L_12b6c70:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1201d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    v_ld_u(c, 0x22d00u);
    return;
}
void f_12b6c84(Cpu *c) {
    FN_ENTER(0x12b6c84ull);
L_12b6c84:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cdfb02ull;
    c->x[30] = 0x12b6ca8ull; f_16aaf64(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b6cb0ull; f_12b1208(c);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_12b6d64; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b6cccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b6d64; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3e508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b6ce0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b6d64; }
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12b6cf8; }
    c->x[30] = 0x12b6cf8ull; f_19936d8(c);
L_12b6cf8:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x12b6d08ull; f_13ea65c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b6d14; }
    c->x[30] = 0x12b6d14ull; f_1993698(c);
L_12b6d14:;
    g_addi64(c, 0x318261u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x12b6d20ull; f_13eae40(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b6d38; }
    g_ld32_u(c, 0x31668u);
    g_addsub_is(c, 0x2908u);
    g_st32_u(c, 0x31668u);
    if (COND_LE(c)) { goto L_12b6d3c; }
    goto L_12b6d64;
L_12b6d38:;
    g_st32_u(c, 0x3167fu);
L_12b6d3c:;
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x3167fu);
    g_ld64_u(c, 0x3fd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b6d50u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b6d64; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x31668u);
    c->x[30] = 0x12b6d64ull; f_12b4f24(c);
L_12b6d64:;
    c->x[30] = 0x12b6d68ull; f_16aaf90(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12b6d78(Cpu *c) {
    FN_ENTER(0x12b6d78ull);
L_12b6d78:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1d81d08u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[30] = 0x12b6d9cull; f_11f9610(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b6da8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12b6e90;
L_12b6da8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e93u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12b6dbcu);
    fp_imm_d(c, 0, 0x3fd0000000000000ull);
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12b6dccull; f_1000f50(c);
    g_ld64_r(c, 8, 0x25ed0a8u);
    c->x[1] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x1d021u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12b6df0ull; f_12431d0(c);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_12b6e3c; }
    g_ld64_u(c, 0x289u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[20] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b6e24; }
    c->x[30] = 0x12b6e24ull; f_19936c8(c);
L_12b6e24:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b6e30ull; f_11fa2e0(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b6e3c; }
    c->x[30] = 0x12b6e3cull; f_1993698(c);
L_12b6e3c:;
    if (c->x[19] == 0) { goto L_12b6e8c; }
    g_ld64_u(c, 0x274u);
    if (c->x[20] == 0) { goto L_12b6e84; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12b6e7c; }
L_12b6e54:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12b6e6c; }
    c->x[30] = 0x12b6e68ull; f_1993698(c);
    g_ld64_u(c, 0x669u);
L_12b6e6c:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12b6e54; }
    g_ld64_u(c, 0x274u);
L_12b6e7c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b6e84ull; f_19935d8(c);
L_12b6e84:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b6e8cull; f_19935d8(c);
L_12b6e8c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12b6e90:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b6ea0(Cpu *c) {
    FN_ENTER(0x12b6ea0ull);
L_12b6ea0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b6eb8ull; f_12b4864(c);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x12b6ec0ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x12b6ec8ull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b6f08; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x11d14u);
    g_ld64_r(c, 8, 0x25eb210u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12b6ee4ull; f_120a484(c);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x3e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12b6efcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b6f08; }
    c->x[30] = 0x12b6f08ull; f_1993698(c);
L_12b6f08:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b6f18(Cpu *c) {
    FN_ENTER(0x12b6f18ull);
L_12b6f18:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1ca69d4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12b6f44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b6f54ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b6f60ull; f_12b5268(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b6f68ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12b6f78(Cpu *c) {
    FN_ENTER(0x12b6f78ull);
L_12b6f78:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12b6f98ull; f_12b5310(c);
    c->x[21] = 0x1c9d1c0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b6fb0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b6fc0ull; f_19935f8(c);
    g_ld32_u(c, 0x31682u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b6fd0ull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b6fd8ull; f_1993608(c);
    c->x[21] = 0x1ca6b20ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b6ff0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b7000ull; f_19935f8(c);
    g_ld8_u(c, 0xc4282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b7010ull; f_10a8dcc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b7018ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12b702c(Cpu *c) {
    FN_ENTER(0x12b702cull);
L_12b702c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b704cull; f_12b54f8(c);
    c->x[21] = 0x1c9d1c0ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b7064ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b7074ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b7080ull; f_10a8fd4(c);
    g_st32_u(c, 0x31660u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12b708cull; f_1993608(c);
    c->x[21] = 0x1ca6b20ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b70a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b70b4ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b70c0ull; f_10a8e5c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b710c; }
    c->x[21] = 0x1ca6b20ull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b70dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b70ecull; f_19935f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b70f8ull; f_10a9478(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x3e0u);
    g_st8_u(c, 0xc4268u);
    c->x[30] = 0x12b7108ull; f_1993608(c);
    goto L_12b7114;
L_12b710c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc4268u);
L_12b7114:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12b711cull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12b7130(Cpu *c) {
    FN_ENTER(0x12b7130ull);
L_12b7130:;
    g_ld64_r(c, 8, 0x25f1f18u);
    g_ld32_u(c, 0x100u);
    return;
}
void f_12b7140(Cpu *c) {
    FN_ENTER(0x12b7140ull);
L_12b7140:;
    g_ld64_r(c, 8, 0x25f1f18u);
    g_ld32_u(c, 0x100u);
    return;
}
void f_12b7150(Cpu *c) {
    FN_ENTER(0x12b7150ull);
L_12b7150:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0xf8u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x12b717cull; f_19935a8(c);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x13e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12b7198; }
    c->x[30] = 0x12b7198ull; f_19936c8(c);
L_12b7198:;
    g_ldp64_d(c, 0x35418u);
    if (c->x[0] == 0) { goto L_12b71c0; }
    c->x[30] = 0x12b71a4ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_12b71c4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12b71b4ull; f_19936c8(c);
    c->x[23] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2d5u);
    goto L_12b71cc;
L_12b71c0:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_12b71c4:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_12b71cc:;
    if (c->x[24] == 0) { goto L_12b71e0; }
    g_ld64_u(c, 0x308u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[8]);
    goto L_12b71e4;
L_12b71e0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_12b71e4:;
    g_stp64_d(c, 0x57ec8u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b7200; }
    c->x[30] = 0x12b7200ull; f_19936c8(c);
L_12b7200:;
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b7214ull; f_11f6710(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b7220; }
    c->x[30] = 0x12b7220ull; f_1993698(c);
L_12b7220:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12b722c; }
    c->x[30] = 0x12b722cull; f_1993698(c);
L_12b722c:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_12b7238; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b7238ull; f_1993698(c);
L_12b7238:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12b7244; }
    c->x[30] = 0x12b7244ull; f_1993698(c);
L_12b7244:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12b7260(Cpu *c) {
    FN_ENTER(0x12b7260ull);
L_12b7260:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x2d8400u);
    c->x[30] = 0x12b7270ull; f_12b7150(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12b7278(Cpu *c) {
    FN_ENTER(0x12b7278ull);
L_12b7278:;
    TAIL_CALL(f_12b4964(c));
}
void f_12b727c(Cpu *c) {
    FN_ENTER(0x12b727cull);
L_12b727c:;
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1b01d29u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[9]);
    TAIL_CALL(f_12b4964(c));
}
void f_12b728c(Cpu *c) {
    FN_ENTER(0x12b728cull);
L_12b728c:;
    TAIL_CALL(f_12b4b8c(c));
}
void f_12b7290(Cpu *c) {
    FN_ENTER(0x12b7290ull);
L_12b7290:;
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1a81d29u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[9]);
    TAIL_CALL(f_12b4b8c(c));
}
void f_12b72a0(Cpu *c) {
    FN_ENTER(0x12b72a0ull);
L_12b72a0:;
    TAIL_CALL(f_12b4c48(c));
}
void f_12b72a4(Cpu *c) {
    FN_ENTER(0x12b72a4ull);
L_12b72a4:;
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1a01d29u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[9]);
    TAIL_CALL(f_12b4c48(c));
}
void f_12b72b4(Cpu *c) {
    FN_ENTER(0x12b72b4ull);
L_12b72b4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x440u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b72e4; }
    c->x[30] = 0x12b72e4ull; f_19936c8(c);
L_12b72e4:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x12b72f4ull; f_12b4d98(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b7300; }
    c->x[30] = 0x12b7300ull; f_1993698(c);
L_12b7300:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b7310(Cpu *c) {
    FN_ENTER(0x12b7310ull);
L_12b7310:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1981d08u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x440u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b7348; }
    c->x[30] = 0x12b7348ull; f_19936c8(c);
L_12b7348:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x12b7358ull; f_12b4d98(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b7364; }
    c->x[30] = 0x12b7364ull; f_1993698(c);
L_12b7364:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b7374(Cpu *c) {
    FN_ENTER(0x12b7374ull);
L_12b7374:;
    TAIL_CALL(f_12b514c(c));
}
void f_12b7378(Cpu *c) {
    FN_ENTER(0x12b7378ull);
L_12b7378:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1901d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_12b514c(c));
}
void f_12b7388(Cpu *c) {
    FN_ENTER(0x12b7388ull);
L_12b7388:;
    TAIL_CALL(f_12b4f24(c));
}
void f_12b738c(Cpu *c) {
    FN_ENTER(0x12b738cull);
L_12b738c:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1881d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_12b4f24(c));
}
void f_12b739c(Cpu *c) {
    FN_ENTER(0x12b739cull);
L_12b739c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b73c8; }
    c->x[30] = 0x12b73c8ull; f_19936c8(c);
L_12b73c8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b73d4ull; f_12b4f2c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b73e4; }
    c->x[30] = 0x12b73e4ull; f_1993698(c);
L_12b73e4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b73f8(Cpu *c) {
    FN_ENTER(0x12b73f8ull);
L_12b73f8:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1801d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b742c; }
    c->x[30] = 0x12b742cull; f_19936c8(c);
L_12b742c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b7438ull; f_12b4f2c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b7448; }
    c->x[30] = 0x12b7448ull; f_1993698(c);
L_12b7448:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b745c(Cpu *c) {
    FN_ENTER(0x12b745cull);
L_12b745c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b7488; }
    c->x[30] = 0x12b7488ull; f_19936c8(c);
L_12b7488:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b7494ull; f_12b5038(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b74a0; }
    c->x[30] = 0x12b74a0ull; f_1993698(c);
L_12b74a0:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b74b0(Cpu *c) {
    FN_ENTER(0x12b74b0ull);
L_12b74b0:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1781d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b74e4; }
    c->x[30] = 0x12b74e4ull; f_19936c8(c);
L_12b74e4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b74f0ull; f_12b5038(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b74fc; }
    c->x[30] = 0x12b74fcull; f_1993698(c);
L_12b74fc:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b750c(Cpu *c) {
    FN_ENTER(0x12b750cull);
L_12b750c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b7538; }
    c->x[30] = 0x12b7538ull; f_19936c8(c);
L_12b7538:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b7544ull; f_12b5040(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b7550; }
    c->x[30] = 0x12b7550ull; f_1993698(c);
L_12b7550:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b7560(Cpu *c) {
    FN_ENTER(0x12b7560ull);
L_12b7560:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1701d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b7594; }
    c->x[30] = 0x12b7594ull; f_19936c8(c);
L_12b7594:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b75a0ull; f_12b5040(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b75ac; }
    c->x[30] = 0x12b75acull; f_1993698(c);
L_12b75ac:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b75bc(Cpu *c) {
    FN_ENTER(0x12b75bcull);
L_12b75bc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x440u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b75ec; }
    c->x[30] = 0x12b75ecull; f_19936c8(c);
L_12b75ec:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x12b75fcull; f_12b5048(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b760c; }
    c->x[30] = 0x12b760cull; f_1993698(c);
L_12b760c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b7620(Cpu *c) {
    FN_ENTER(0x12b7620ull);
L_12b7620:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1681d08u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x440u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b7658; }
    c->x[30] = 0x12b7658ull; f_19936c8(c);
L_12b7658:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x12b7668ull; f_12b5048(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b7678; }
    c->x[30] = 0x12b7678ull; f_1993698(c);
L_12b7678:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b768c(Cpu *c) {
    FN_ENTER(0x12b768cull);
L_12b768c:;
    TAIL_CALL(f_12b04e8(c));
}
void f_12b7690(Cpu *c) {
    FN_ENTER(0x12b7690ull);
L_12b7690:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b76a4ull; f_12b04e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12b76b4(Cpu *c) {
    FN_ENTER(0x12b76b4ull);
L_12b76b4:;
    c->x[0] = (uint32_t)(0xa880000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5u);
    return;
}
void f_12b76c0(Cpu *c) {
    FN_ENTER(0x12b76c0ull);
L_12b76c0:;
    g_addi64(c, 0x2d8400u);
    TAIL_CALL(f_12b04e8(c));
}
void f_12b76c8(Cpu *c) {
    FN_ENTER(0x12b76c8ull);
L_12b76c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x2d8413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b76e0ull; f_12b04e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12b76f0(Cpu *c) {
    FN_ENTER(0x12b76f0ull);
L_12b76f0:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1c01d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_12b04e8(c));
}
void f_12b7700(Cpu *c) {
    FN_ENTER(0x12b7700ull);
L_12b7700:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1c01d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b7720ull; f_12b04e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12b7730(Cpu *c) {
    FN_ENTER(0x12b7730ull);
L_12b7730:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624318ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12b774cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12b7754ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12b775cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12b7764ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12b776cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12b7774ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12b7784(Cpu *c) {
    FN_ENTER(0x12b7784ull);
L_12b7784:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x318273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b77b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b77c4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12b77e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b77f0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12b780cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b781cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12b7838ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b7848ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b7860ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b7870ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12b7730ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12b78a0(Cpu *c) {
    FN_ENTER(0x12b78a0ull);
L_12b78a0:;
    g_addi64(c, 0x1407ffu);
    v_st_u(c, 0x2cfecu);
    v_stp_p(c, 0xc37d4bu);
    v_stp_p(c, 0xd37d09u);
    g_stp64_d(c, 0x397f7cu);
    g_stp64_d(c, 0x3d7f3au);
    g_stp64_d(c, 0x417ef8u);
    g_stp64_d(c, 0x457eb6u);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x12b78f0u);
    g_ld64_r(c, 8, 0x25ea1d0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x12b7908u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x12b7920u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x918u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12b793cu);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12b7950u);
    g_ld64_u(c, 0x328u);
    v_ld_u(c, 0x24b0bu);
    g_mov64(c, 0x320u);
    fp_imm_s(c, 10, 0x3f900000u);
    g_ld64_u(c, 0x508u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x12b796cu);
    v_ld_u(c, 0x26b01u);
    fp_scalar_fromint_s(c, 0, 0, 1, 1);
    fp_op_p(c, 0x2821u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x12b7984ull; f_12d461c(c);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x908u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12b7998u);
    g_ld64_u(c, 0x328u);
    v_ld_u(c, 0x28b0cu);
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0x1908u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x12b79b0u);
    g_st64_u(c, 0x4be0u);
    g_st32_u(c, 0x9be1u);
    g_addi64(c, 0x903e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12b79c4ull; f_13eab0c(c);
    g_ldst_s(c, 0x1700fa0u);
    g_ldst_s(c, 0x1780ba1u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x907a1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12b79e0u);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12b79f0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x12b79f8ull; f_13e50dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b7a54; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x12b7a0cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x20108u);
    rt_blr(c, 8, 0x12b7a18u);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x12b7a2cu);
    g_mov64(c, 0x1cu);
    g_ld64_u(c, 0x388u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x73021u);
    rt_blr(c, 8, 0x12b7a44u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff88u);
    g_addi64(c, 0x10108u);
    goto L_12b7a5c;
L_12b7a54:;
    g_ld64_r(c, 8, 0x25ebe08u);
L_12b7a5c:;
    g_ld64_u(c, 0x11cu);
    c->x[1] = (uint32_t)(0xa800000u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12b7a78ull; f_1243860(c);
    g_addsub_is(c, 0x1f481fu);
    if (COND_CC(c)) { goto L_12b7ac4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x43e8u);
    g_ld64_u(c, 0x680u);
    g_addi64(c, 0x8355u);
    g_st64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_12b7aa4; }
    c->x[30] = 0x12b7aa4ull; f_19936c8(c);
L_12b7aa4:;
    g_addi64(c, 0x803e2u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12b7ab8ull; f_1157360(c);
    g_ld64_u(c, 0x47e0u);
    if (c->x[0] != 0) { goto L_12b7d30; }
    goto L_12b7d34;
L_12b7ac4:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x12b7accull; f_1065cec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b7c08; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x12b7ad8ull; f_1065350(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d4d00u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x300d01u);
L_12b7ae8:;
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    fp_csel_d(c, COND_NE(c), 0, 1, 0);
L_12b7af0:;
    fp_scalar_fromint_s(c, 0, 0, 1, 11);
    fp_op_p(c, 0x2821u | ((uint32_t)FOP_MUL << 15));
    fp_scalar_fromint_s(c, 0, 0, 2, 12);
    fp_op_p(c, 0x2842u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100508u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1042u);
    fp_fromint_d(c, 1, (uint32_t)c->x[23], 32, 0, 0);
    g_st32_u(c, 0x2dfu);
    g_ld64_u(c, 0x280u);
    fp_op_p(c, 0x100929u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10002au | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x12b7b24ull; f_1225e70(c);
    g_ld64_u(c, 0x4001u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x603e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b7b40ull; f_12b0568(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x12b7b48ull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b7b9c; }
    g_ld64_u(c, 0x33f6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x27117u);
    g_addi64(c, 0x483e8u);
    c->x[30] = 0x12b7b64ull; f_1228190(c);
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x303e8u);
    c->x[30] = 0x12b7b70ull; f_1228f54(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x12b7b78ull; f_12287cc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x483e1u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x12b7b8cu);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x12b7b94ull; f_1993608(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x12b7b9cull; f_1993608(c);
L_12b7b9c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9916u);
    g_ldp64_d(c, 0x197c08u);
    g_stp64_d(c, 0x97c08u);
    if (c->x[0] == 0) { goto L_12b7bb4; }
    c->x[30] = 0x12b7bb4ull; f_19936c8(c);
L_12b7bb4:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x12b7bc0u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12b7bcc; }
    c->x[30] = 0x12b7bccull; f_1993698(c);
L_12b7bcc:;
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x103e8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12b7bdcull; f_1225ee8(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12b7be8; }
    c->x[30] = 0x12b7be8ull; f_1993698(c);
L_12b7be8:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x668u);
    g_stp64_d(c, 0x153ffu);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] != 0) { goto L_12b7d30; }
    goto L_12b7d34;
L_12b7c08:;
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x12b7c18u);
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_12b7cf0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x151bu);
    g_addi64(c, 0x907a0u);
    c->x[30] = 0x12b7c3cull; f_13ea904(c);
    g_st64_u(c, 0x27e0u);
    g_st32_u(c, 0x53e1u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 27, 0x12b7c50u);
    c->x[30] = 0x12b7c54ull; f_1065cec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b7cf0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1519u);
    g_addi64(c, 0x907a0u);
    c->x[30] = 0x12b7c68ull; f_13ea904(c);
    g_st64_u(c, 0x27e0u);
    g_st32_u(c, 0x53e1u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 25, 0x12b7c7cu);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12b7c8cu);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x12b7c94ull; f_13e50dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b7d60; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12b7ca8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x20108u);
    rt_blr(c, 8, 0x12b7cb4u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12b7cc8u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x73021u);
    rt_blr(c, 8, 0x12b7ce0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff28u);
    g_addi64(c, 0x10108u);
    goto L_12b7d68;
L_12b7cf0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2c8u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3be8u);
    g_ld64_u(c, 0x680u);
    g_addi64(c, 0x8355u);
    g_st64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_12b7d14; }
    c->x[30] = 0x12b7d14ull; f_19936c8(c);
L_12b7d14:;
    g_addi64(c, 0x703e2u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12b7d28ull; f_1157360(c);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_12b7d34; }
L_12b7d30:;
    c->x[30] = 0x12b7d34ull; f_1993698(c);
L_12b7d34:;
    v_ldp_p(c, 0xd37d09u);
    v_ld_u(c, 0x2cfecu);
    v_ldp_p(c, 0xc37d4bu);
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ldp64_d(c, 0x457eb6u);
    g_ldp64_d(c, 0x417ef8u);
    g_ldp64_d(c, 0x3d7f3au);
    g_ldp64_d(c, 0x397f7cu);
    g_addi64(c, 0x1403ffu);
    return;
L_12b7d60:;
    g_ld64_r(c, 8, 0x25ebe08u);
L_12b7d68:;
    g_ld64_r(c, 9, 0x25ea128u);
    g_ld64_u(c, 0x129u);
    c->x[25] = (uint64_t)(0x1cfc000ull);
    g_addsub_rs(c, 0x1a71fu);
    if (COND_EQ(c)) { goto L_12b7d98; }
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12b7d88ull; f_1065350(c);
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ld_u(c, 0x22f20u);
    v_ld_u(c, 0x24d01u);
    __asm__ volatile("" ::: "memory"); goto L_12b7ae8;
L_12b7d98:;
    v_ld_u(c, 0x22f20u);
    __asm__ volatile("" ::: "memory"); goto L_12b7af0;
}
void f_12b7da0(Cpu *c) {
    FN_ENTER(0x12b7da0ull);
L_12b7da0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b7dc4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b7dd8u);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    c->x[1] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12b7df4ull; f_12396cc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b7e04(Cpu *c) {
    FN_ENTER(0x12b7e04ull);
L_12b7e04:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12b7e1cull; f_121b0ac(c);
    g_ld64_r(c, 8, 0x25f1f20u);
    g_st64_u(c, 0x4293u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x1a88u);
    c->x[30] = 0x12b7e40ull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25f1000ull);
    c->x[10] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x79529u);
    g_ld64_u(c, 0x7854au);
    g_mov64(c, 0x8u);
    g_ld64_r(c, 0, 0x25ebc18u);
    g_mov64(c, 0x102u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x1014au);
    g_stp64_d(c, 0x12149u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1070e44(c));
}
void f_12b7e7c(Cpu *c) {
    FN_ENTER(0x12b7e7cull);
L_12b7e7c:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x2bf9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0x58u);
    rt_blr(c, 8, 0x12b7ec4u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12b7eccull; f_1065cec(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0xa7e0u);
    if (((c->x[25] >> 0) & 1) != 0) { goto L_12b80bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12b80bc; }
    c->x[1] = (uint32_t)(0xa800000u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12b7f00ull; f_1243860(c);
    g_ld8_u(c, 0x7a288u);
    g_addsub_is(c, 0x1f281fu);
    if (COND_HI(c)) { goto L_12b7f84; }
    if ((uint32_t)c->x[8] != 0) { goto L_12b80a8; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x12b7f20u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x12b7f28ull; f_13e50dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b7fa8; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x12b7f3cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x20108u);
    rt_blr(c, 8, 0x12b7f48u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x12b7f5cu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x73021u);
    rt_blr(c, 8, 0x12b7f74u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_addi64(c, 0x10108u);
    goto L_12b7fb0;
L_12b7f84:;
    if ((uint32_t)c->x[8] != 0) { goto L_12b7fa0; }
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x59108u);
    c->x[1] = (uint32_t)(0xb6040000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0xaaffu);
    rt_blr(c, 8, 0x12b7fa0u);
L_12b7fa0:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_12b80bc;
L_12b7fa8:;
    g_ld64_r(c, 8, 0x25ebe08u);
L_12b7fb0:;
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12b7fb8ull; f_1065350(c);
    v_ldp_p(c, 0x15861u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_imm_d(c, 0, 0ull);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    fp_csel_d(c, COND_NE(c), 4, 2, 0);
    fp_op_p(c, 0x100820u | ((uint32_t)FOP_ADD << 15));
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    v_ld_u(c, 0x308d03u);
    g_addi64(c, 0x403e8u);
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x4ac3u);
    sl_gen(c, LOP_SHLLI, 2, 2, 3, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 3, 3);
    fp_op_p(c, 0x100481u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x42a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b8010ull; f_12b0568(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x12b8018ull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b806c; }
    g_ld64_u(c, 0x23f5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x27116u);
    g_addi64(c, 0x283e8u);
    c->x[30] = 0x12b8034ull; f_1228190(c);
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x12b8040ull; f_1228f54(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x12b8048ull; f_12287cc(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x12b805cu);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x12b8064ull; f_1993608(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x12b806cull; f_1993608(c);
L_12b806c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9915u);
    g_ldp64_d(c, 0x117c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_12b8084; }
    c->x[30] = 0x12b8084ull; f_19936c8(c);
L_12b8084:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x12b8090u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b809c; }
    c->x[30] = 0x12b809cull; f_1993698(c);
L_12b809c:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_12b80a8; }
    c->x[30] = 0x12b80a8ull; f_1993698(c);
L_12b80a8:;
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1109u);
L_12b80bc:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x2bf9u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_12b80d8(Cpu *c) {
    FN_ENTER(0x12b80d8ull);
L_12b80d8:;
    return;
}
void f_12b80dc(Cpu *c) {
    FN_ENTER(0x12b80dcull);
L_12b80dc:;
    TAIL_CALL(f_19935d8(c));
}
void f_12b80e0(Cpu *c) {
    FN_ENTER(0x12b80e0ull);
L_12b80e0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x12b810cull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b8114ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_12b8124(Cpu *c) {
    FN_ENTER(0x12b8124ull);
L_12b8124:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26243c0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12b8140ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12b8148ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12b8150ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12b8158ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12b8160ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12b8168ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12b8178(Cpu *c) {
    FN_ENTER(0x12b8178ull);
L_12b8178:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x3c0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b81a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b81b8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12b81d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b81e4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12b8200ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b8210ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12b822cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b823cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b8254ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b8264ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12b8124ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12b8294(Cpu *c) {
    FN_ENTER(0x12b8294ull);
L_12b8294:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b82a8ull; f_12b0478(c);
    g_ld64_r(c, 8, 0x25f1f30u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_12b075c(c));
}
void f_12b82c8(Cpu *c) {
    FN_ENTER(0x12b82c8ull);
L_12b82c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b82dcull; f_12b0a80(c);
    g_ld64_r(c, 8, 0x25f1f30u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_12b075c(c));
}
void f_12b82fc(Cpu *c) {
    FN_ENTER(0x12b82fcull);
L_12b82fc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1ca68a8ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12b8328ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b8338ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b8344ull; f_12b2c74(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b834cull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12b835c(Cpu *c) {
    FN_ENTER(0x12b835cull);
L_12b835c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1b108u);
    rt_blr(c, 8, 0x12b8388u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b8394; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12b83f4;
L_12b8394:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1ad08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b83a4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12b83f0; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_12b83f0; }
    g_ld64_u(c, 0x294u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x14915u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12b83d4; }
    c->x[30] = 0x12b83d4ull; f_19936d8(c);
L_12b83d4:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x12b83e4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b83f0; }
    c->x[30] = 0x12b83f0ull; f_1993698(c);
L_12b83f0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_12b83f4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12b8408(Cpu *c) {
    FN_ENTER(0x12b8408ull);
L_12b8408:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    if (((c->x[4] >> 0) & 1) == 0) { goto L_12b8454; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1ad08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b842cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b8440; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x15508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b8440u);
L_12b8440:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x36108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b8450u);
    if ((uint32_t)c->x[0] == 0) { goto L_12b8460; }
L_12b8454:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_12b8460:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x36514u);
    g_ld64_u(c, 0x36908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b8474u);
    c->x[1] = (uint32_t)(0u - (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12b8480u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x35d08u);
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b8494u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x26c920u);
    g_ld64_u(c, 0x35508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b84acu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_12b84c4(Cpu *c) {
    FN_ENTER(0x12b84c4ull);
L_12b84c4:;
    g_ld64_r(c, 8, 0x25ea6d0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_12b84d4(Cpu *c) {
    FN_ENTER(0x12b84d4ull);
L_12b84d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b84e8ull; f_12b04e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12b84f8(Cpu *c) {
    FN_ENTER(0x12b84f8ull);
L_12b84f8:;
    c->x[0] = (uint32_t)(0xa800000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x1u);
    return;
}
void f_12b8504(Cpu *c) {
    FN_ENTER(0x12b8504ull);
L_12b8504:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624468ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12b8520ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12b8528ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12b8530ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12b8538ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12b8540ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12b8548ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12b8558(Cpu *c) {
    FN_ENTER(0x12b8558ull);
L_12b8558:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x468273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b8588ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b8598ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12b85b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b85c4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12b85e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b85f0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12b860cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b861cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b8634ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b8644ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12b8504ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12b8674(Cpu *c) {
    FN_ENTER(0x12b8674ull);
L_12b8674:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x3808u);
    g_ld64_u(c, 0x2d14u);
    g_ld64_u(c, 0x289u);
    g_ld64_u(c, 0x10d35u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x900u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[0] == 0) { goto L_12b86b0; }
    c->x[30] = 0x12b86b0ull; f_19936d8(c);
L_12b86b0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 21, 0x12b86c4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b86d0; }
    c->x[30] = 0x12b86d0ull; f_1993698(c);
L_12b86d0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12b86e4(Cpu *c) {
    FN_ENTER(0x12b86e4ull);
L_12b86e4:;
    g_ld64_u(c, 0x3808u);
    g_ld64_u(c, 0x2d00u);
    return;
}
void f_12b86f0(Cpu *c) {
    FN_ENTER(0x12b86f0ull);
L_12b86f0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x3808u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_12b8714; }
    c->x[30] = 0x12b8714ull; f_19936d8(c);
L_12b8714:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x12b8724ull; f_13ea65c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b8730; }
    c->x[30] = 0x12b8730ull; f_1993698(c);
L_12b8730:;
    g_ld64_u(c, 0xbe0u);
    g_ld32_u(c, 0x1be1u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12b8744(Cpu *c) {
    FN_ENTER(0x12b8744ull);
L_12b8744:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b8758ull; f_12b0478(c);
    g_ld64_r(c, 8, 0x25f1f38u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12b8770ull; f_12b075c(c);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x12b8778ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12b8780ull; f_106286c(c);
    g_ld64_r(c, 8, 0x25f1f40u);
    g_st64_u(c, 0x3a93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x16e74u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12b87a4(Cpu *c) {
    FN_ENTER(0x12b87a4ull);
L_12b87a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b87b8ull; f_12b0a80(c);
    g_ld64_r(c, 8, 0x25f1f38u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12b87d0ull; f_12b075c(c);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x12b87d8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12b87e0ull; f_106286c(c);
    g_ld64_r(c, 8, 0x25f1f40u);
    g_st64_u(c, 0x3a93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x16e74u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12b8804(Cpu *c) {
    FN_ENTER(0x12b8804ull);
L_12b8804:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x79d08u);
    g_ld64_u(c, 0x16e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12b8838; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x12b8838u);
L_12b8838:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_12b04e8(c));
}
void f_12b8848(Cpu *c) {
    FN_ENTER(0x12b8848ull);
L_12b8848:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x79d08u);
    g_ld64_u(c, 0x16e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12b887c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x12b887cu);
L_12b887c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b8884ull; f_12b04e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12b8894(Cpu *c) {
    FN_ENTER(0x12b8894ull);
L_12b8894:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x137ebfu);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[20] = 0x1ca6994ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0xf7fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b88c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b88d0ull; f_19935f8(c);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b88dcull; f_12b2c74(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12b88e4ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x12b88ecull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x13ffu);
    g_stp64_d(c, 0xb7fffu);
    c->x[30] = 0x12b8900ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b8910ull; f_19935f8(c);
    c->x[20] = 0x1ca6b40ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b8928ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b8938ull; f_19935f8(c);
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b8948ull; f_14d7f50(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x12b8958ull; f_1694450(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b8960ull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x12b8968ull; f_1993608(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x2bf5u);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_12b897c(Cpu *c) {
    FN_ENTER(0x12b897cull);
L_12b897c:;
    g_ld64_r(c, 8, 0x25ef8e0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_12b898c(Cpu *c) {
    FN_ENTER(0x12b898cull);
L_12b898c:;
    g_ld64_r(c, 8, 0x25eaea8u);
    g_ld64_u(c, 0x100u);
    TAIL_CALL(f_13cedc4(c));
}
void f_12b899c(Cpu *c) {
    FN_ENTER(0x12b899cull);
L_12b899c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12b89b4ull; f_12b2c78(c);
    g_ld64_u(c, 0x16e80u);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x1d02u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_12b89d0(Cpu *c) {
    FN_ENTER(0x12b89d0ull);
L_12b89d0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12b89e8ull; f_12b2eb8(c);
    g_ld64_u(c, 0x16e80u);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x2102u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_12b8a04(Cpu *c) {
    FN_ENTER(0x12b8a04ull);
L_12b8a04:;
    g_ld64_u(c, 0x16c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2902u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_12b8a18(Cpu *c) {
    FN_ENTER(0x12b8a18ull);
L_12b8a18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cdfb17ull;
    c->x[30] = 0x12b8a38ull; f_16aaf64(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b8a40ull; f_12b1208(c);
    g_ld64_u(c, 0x16e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x12b8a50u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_16aaf90(c));
}
void f_12b8a5c(Cpu *c) {
    FN_ENTER(0x12b8a5cull);
L_12b8a5c:;
    g_ld64_u(c, 0x16c00u);
    return;
}
void f_12b8a64(Cpu *c) {
    FN_ENTER(0x12b8a64ull);
L_12b8a64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b8a78ull; f_10628f8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12b8a88(Cpu *c) {
    FN_ENTER(0x12b8a88ull);
L_12b8a88:;
    c->x[0] = (uint32_t)(0xa800000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x6u);
    return;
}
void f_12b8a94(Cpu *c) {
    FN_ENTER(0x12b8a94ull);
L_12b8a94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624510ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12b8ab0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12b8ab8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12b8ac0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12b8ac8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12b8ad0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12b8ad8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12b8ae8(Cpu *c) {
    FN_ENTER(0x12b8ae8ull);
L_12b8ae8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x510273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b8b18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b8b28ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12b8b44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b8b54ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12b8b70ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b8b80ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12b8b9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b8bacull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b8bc4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b8bd4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12b8a94ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12b8c04(Cpu *c) {
    FN_ENTER(0x12b8c04ull);
L_12b8c04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b8c18ull; f_12b0478(c);
    g_ld64_r(c, 8, 0x25f1f48u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12b8c30ull; f_12b075c(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x2da68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12b8c44(Cpu *c) {
    FN_ENTER(0x12b8c44ull);
L_12b8c44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b8c58ull; f_12b0a80(c);
    g_ld64_r(c, 8, 0x25f1f48u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12b8c70ull; f_12b075c(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x2da68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12b8c84(Cpu *c) {
    FN_ENTER(0x12b8c84ull);
L_12b8c84:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1ca6964ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12b8cb0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b8cc0ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b8cccull; f_12b2c74(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b8cd4ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12b8ce4(Cpu *c) {
    FN_ENTER(0x12b8ce4ull);
L_12b8ce4:;
    g_ld64_r(c, 8, 0x25ef8c0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_12b8cf4(Cpu *c) {
    FN_ENTER(0x12b8cf4ull);
L_12b8cf4:;
    g_ld64_r(c, 8, 0x25eae80u);
    g_ld64_u(c, 0x100u);
    TAIL_CALL(f_13cedc4(c));
}
void f_12b8d04(Cpu *c) {
    FN_ENTER(0x12b8d04ull);
L_12b8d04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cdfb2dull;
    c->x[30] = 0x12b8d24ull; f_16aaf64(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b8d2cull; f_12b1208(c);
    g_ld32_u(c, 0x2da68u);
    g_addsub_is(c, 0x2909u);
    if (COND_LT(c)) { goto L_12b8d78; }
    g_st32_u(c, 0x2da69u);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x6d108u);
    v_ldp_p(c, 0x7b4c20u);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    fp_imm_d(c, 3, 0ull);
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x101u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e62u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12b8d74ull; f_123c3a4(c);
    goto L_12b8da0;
L_12b8d78:;
    if ((uint32_t)c->x[8] != 0) { goto L_12b8da0; }
    v_ld_u(c, 0x24e60u);
    v_ld_u(c, 0x28e61u);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x39108u);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x12b8da0u);
L_12b8da0:;
    g_ld8_u(c, 0x30668u);
    if ((uint32_t)c->x[8] == 0) { goto L_12b8ddc; }
    v_ld_u(c, 0x24e60u);
    v_ld_u(c, 0x28e61u);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x2d0d01u);
    fp_cmp_p(c, 0x820u);
    if (COND_LT(c)) { goto L_12b8ddc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x39108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b8ddcu);
L_12b8ddc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_16aaf90(c));
}
void f_12b8de8(Cpu *c) {
    FN_ENTER(0x12b8de8ull);
L_12b8de8:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x909u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 9, 0x12b8e20u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_12b8edc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12b8e34u);
    c->x[8] = (uint32_t)(0x8a040000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_12b8edc; }
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_12b8e80; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x3c042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12b8e64ull; f_1993708(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_12b8e8c; }
    g_ld64_u(c, 0x7f5u);
    if (c->x[21] == 0) { goto L_12b8e90; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b8e7cull; f_19936c8(c);
    goto L_12b8e90;
L_12b8e80:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_12b8e90;
L_12b8e8c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_12b8e90:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1a508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x12b8ea0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b8ed0; }
    v_ldp_p(c, 0x935820u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x28ec1u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x39108u);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x12b8ed0u);
L_12b8ed0:;
    if (c->x[21] == 0) { goto L_12b8edc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b8edcull; f_1993698(c);
L_12b8edc:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12b8eecull; f_12b0c60(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b8efc; }
    c->x[30] = 0x12b8efcull; f_1993698(c);
L_12b8efc:;
    v_ld_u(c, 0x4fe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12b8f18(Cpu *c) {
    FN_ENTER(0x12b8f18ull);
L_12b8f18:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x237d09u);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b8f40ull; f_12b0fb4(c);
    c->x[0] = (uint64_t)(0x25ec000ull);
    v_ld_u(c, 0x24e68u);
    v_ld_u(c, 0x28e69u);
    g_ld64_u(c, 0x14000u);
    c->x[1] = (uint32_t)(0xdu);
    c->x[30] = 0x12b8f58ull; f_158b940(c);
    if ((uint32_t)c->x[0] == 0) { goto L_12b8f7c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b8f64ull; f_1153000(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12b9034; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x12b8f70ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x12b8f78ull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b9034; }
L_12b8f7c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12117u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x12b8f8cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eae80u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12b8fa4ull; f_1225a5c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3f5u);
    c->x[30] = 0x12b8fb0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_st64_u(c, 0x7f6u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_12b8fe0; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12b9008; }
L_12b8fe0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12b8fe8ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12b8ff0ull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d5u);
    if (c->x[0] == 0) { goto L_12b9000; }
    c->x[30] = 0x12b9000ull; f_19936f8(c);
L_12b9000:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12b9008ull; f_1993698(c);
L_12b9008:;
    fp_imm_s(c, 0, 0u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x12b901cu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12b9028; }
    c->x[30] = 0x12b9028ull; f_1993698(c);
L_12b9028:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b9034; }
    c->x[30] = 0x12b9034ull; f_1993698(c);
L_12b9034:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0xdu);
    c->x[30] = 0x12b9044ull; f_158b940(c);
    if ((uint32_t)c->x[0] == 0) { goto L_12b9090; }
    fp_op_p(c, 0x102100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102521u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x12b905cull; f_1153428(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12b907c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b9068ull; f_1153000(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d0d00u);
    fp_cmp_p(c, 0x808u);
    if (COND_GE(c)) { goto L_12b907c; }
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b9090; }
L_12b907c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x39108u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b9090u);
L_12b9090:;
    v_ldp_p(c, 0x237d09u);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12b90ac(Cpu *c) {
    FN_ENTER(0x12b90acull);
L_12b90ac:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x237d4bu);
    g_st64_u(c, 0x23f5u);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_12b91b0; }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0xdu);
    c->x[30] = 0x12b90ecull; f_158b940(c);
    if ((uint32_t)c->x[0] == 0) { goto L_12b91cc; }
    fp_dp1_p(c, 0x4d00u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_12b9104; }
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12b9104ull; f_19938e8(c);
L_12b9104:;
    g_ld64_u(c, 0x2e74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xc915u);
    g_ld64_u(c, 0x668u);
    fp_imm_d(c, 1, 0x4014000000000000ull);
    fp_op_p(c, 0x10040bu | ((uint32_t)FOP_MIN << 15));
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12b912c; }
    c->x[30] = 0x12b912cull; f_19936d8(c);
L_12b912c:;
    g_st64_u(c, 0x7e0u);
    v_ldp_p(c, 0x7b4d28u);
    v_ld_u(c, 0x22e6au);
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x12b9140ull; f_132e508(c);
    fp_imm_d(c, 1, 0x3ff8000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0x4010000000000000ull);
    fp_op_p(c, 0x100163u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100460u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    fp_dp1_p(c, 0x5003u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x12b9188u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12b9194; }
    c->x[30] = 0x12b9194ull; f_1993698(c);
L_12b9194:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b91a0; }
    c->x[30] = 0x12b91a0ull; f_1993698(c);
L_12b91a0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b91b0u);
L_12b91b0:;
    v_ldp_p(c, 0x337d09u);
    g_ld64_u(c, 0x23f5u);
    v_ldp_p(c, 0x237d4bu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
L_12b91cc:;
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x23f5u);
    g_ld64_u(c, 0x33502u);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_12b91f8(Cpu *c) {
    FN_ENTER(0x12b91f8ull);
L_12b91f8:;
    v_stp_p(c, 0x3d3fd09u);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 0, 0x40400000u);
    g_mov64(c, 0x13u);
    fp_cmp_p(c, 0x9u);
    if (COND_LT(c)) { goto L_12b9240; }
    fp_imm_s(c, 0, 0x41200000u);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x39108u);
    fp_dp1_p(c, 0x1000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b9240u);
L_12b9240:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x32fd09u);
    TAIL_CALL(f_1194b58(c));
}
void f_12b925c(Cpu *c) {
    FN_ENTER(0x12b925cull);
L_12b925c:;
    if (((c->x[4] >> 0) & 1) == 0) { goto L_12b9268; }
    g_ld32_u(c, 0x2d808u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_12b926c; }
L_12b9268:;
    return;
L_12b926c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x39501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_12b9278(Cpu *c) {
    FN_ENTER(0x12b9278ull);
L_12b9278:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_12b9290; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x39501u);
    TAIL_CALL(rt_br(c, 1));
L_12b9290:;
    TAIL_CALL(f_11993a0(c));
}
void f_12b9294(Cpu *c) {
    FN_ENTER(0x12b9294ull);
L_12b9294:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0xdu);
    c->x[30] = 0x12b92bcull; f_158b940(c);
    if ((uint32_t)c->x[0] == 0) { goto L_12b936c; }
    g_ld64_u(c, 0x2e74u);
    c->x[8] = (uint32_t)(0x50u);
    g_st32_u(c, 0x2da68u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_12b936c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x10d15u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12b92f0; }
    c->x[30] = 0x12b92f0ull; f_19936d8(c);
L_12b92f0:;
    g_st64_u(c, 0xfe0u);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x12b9304u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12b9310; }
    c->x[30] = 0x12b9310ull; f_1993698(c);
L_12b9310:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12b9320u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12b936c; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    g_stp64_d(c, 0x17fffu);
    c->x[9] = (uint64_t)(0x25f0000ull);
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    g_ld64_u(c, 0x45129u);
    fp_imm_s(c, 3, 0x3f800000u);
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_ld64_u(c, 0x122u);
    fp_imm_s(c, 5, 0x41800000u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 8, 0x12b9360u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12b936c; }
    c->x[30] = 0x12b936cull; f_1993698(c);
L_12b936c:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12b9380(Cpu *c) {
    FN_ENTER(0x12b9380ull);
L_12b9380:;
    g_ld32_u(c, 0x2d800u);
    return;
}
void f_12b9388(Cpu *c) {
    FN_ENTER(0x12b9388ull);
L_12b9388:;
    g_ld32_u(c, 0x2d808u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x25ffe0u);
    return;
}
void f_12b9398(Cpu *c) {
    FN_ENTER(0x12b9398ull);
L_12b9398:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x39d08u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x12b93ccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b9410; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x12b93e4u);
    c->x[30] = 0x12b93e8ull; f_1066bf4(c);
    fp_imm_s(c, 8, 0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12b9428; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b93f8ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b940cull; f_1065c7c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12b9428; }
L_12b9410:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x12b9424ull; f_119a870(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
L_12b9428:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12b9444(Cpu *c) {
    FN_ENTER(0x12b9444ull);
L_12b9444:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_ld64_r(c, 0, 0x25ec280u);
    g_mov64(c, 0x35u);
    c->x[1] = (uint32_t)(0xdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x12b9480ull; f_158b940(c);
    if ((uint32_t)c->x[0] == 0) { goto L_12b94fc; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x39d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x12b9494u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b94e4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x12b94acu);
    c->x[30] = 0x12b94b0ull; f_1066bf4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b94bc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12b94fc;
L_12b94bc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b94c4ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b94d8ull; f_1065c7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b94e4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12b94fc;
L_12b94e4:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x12b94fcull; f_119a8fc(c);
L_12b94fc:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12b9518(Cpu *c) {
    FN_ENTER(0x12b9518ull);
L_12b9518:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b9538ull; f_12b2c78(c);
    c->x[21] = 0x1ca6b6cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b9550ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b9560ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x63u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b9570ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b957cull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12b95c0; }
    c->x[21] = 0x1ca6b6cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b9598ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b95a8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b95b4ull; f_10a8fd4(c);
    g_st32_u(c, 0x2da60u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b95c0ull; f_1993608(c);
L_12b95c0:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12b95d4(Cpu *c) {
    FN_ENTER(0x12b95d4ull);
L_12b95d4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12b95f4ull; f_12b2eb8(c);
    c->x[21] = 0x1ca6b6cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12b960cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b961cull; f_19935f8(c);
    g_ld32_u(c, 0x2da82u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b962cull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12b9634ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12b9648(Cpu *c) {
    FN_ENTER(0x12b9648ull);
L_12b9648:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b965cull; f_12b04e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12b966c(Cpu *c) {
    FN_ENTER(0x12b966cull);
L_12b966c:;
    c->x[0] = (uint32_t)(0xa800000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4u);
    return;
}
void f_12b9678(Cpu *c) {
    FN_ENTER(0x12b9678ull);
L_12b9678:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26245b8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12b9694ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12b969cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12b96a4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12b96acull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12b96b4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12b96bcull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12b96cc(Cpu *c) {
    FN_ENTER(0x12b96ccull);
L_12b96cc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x5b8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b96fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b970cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12b9728ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b9738ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12b9754ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b9764ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12b9780ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b9790ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b97a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b97b8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12b9678ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12b97e8(Cpu *c) {
    FN_ENTER(0x12b97e8ull);
L_12b97e8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[30] = 0x12b9800ull; f_115f6bc(c);
    c->x[30] = 0x12b9804ull; f_12f0c0c(c);
    c->x[30] = 0x12b9808ull; f_1268a9c(c);
    c->x[30] = 0x12b980cull; f_12888fc(c);
    c->x[30] = 0x12b9810ull; f_12a670c(c);
    c->x[30] = 0x12b9814ull; f_10b5f14(c);
    c->x[30] = 0x12b9818ull; f_12a5bcc(c);
    c->x[30] = 0x12b981cull; f_13d0f00(c);
    c->x[30] = 0x12b9820ull; f_1025db8(c);
    c->x[30] = 0x12b9824ull; f_11f0734(c);
    c->x[30] = 0x12b9828ull; f_130370c(c);
    c->x[30] = 0x12b982cull; f_136a3a8(c);
    c->x[30] = 0x12b9830ull; f_122d6d4(c);
    c->x[30] = 0x12b9834ull; f_10e9a5c(c);
    c->x[30] = 0x12b9838ull; f_1071b48(c);
    c->x[30] = 0x12b983cull; f_12c4288(c);
    c->x[30] = 0x12b9840ull; f_10eb878(c);
    c->x[30] = 0x12b9844ull; f_10c7938(c);
    c->x[30] = 0x12b9848ull; f_1208314(c);
    c->x[30] = 0x12b984cull; f_1059d28(c);
    c->x[30] = 0x12b9850ull; f_120a730(c);
    c->x[30] = 0x12b9854ull; f_11dc00c(c);
    c->x[30] = 0x12b9858ull; f_129a478(c);
    c->x[30] = 0x12b985cull; f_1018e2c(c);
    c->x[30] = 0x12b9860ull; f_1114774(c);
    c->x[30] = 0x12b9864ull; f_11185b4(c);
    c->x[30] = 0x12b9868ull; f_1333224(c);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x12b9870ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1f50u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_st64_u(c, 0x100u);
    c->x[30] = 0x12b9890ull; f_139117c(c);
    c->x[30] = 0x12b9894ull; f_13e6bbc(c);
    c->x[30] = 0x12b9898ull; f_11a5bc8(c);
    c->x[30] = 0x12b989cull; f_12c3ddc(c);
    c->x[30] = 0x12b98a0ull; f_171f2b4(c);
    c->x[30] = 0x12b98a4ull; f_121af84(c);
    c->x[30] = 0x12b98a8ull; f_1247f10(c);
    c->x[30] = 0x12b98acull; f_125640c(c);
    c->x[30] = 0x12b98b0ull; f_13acdfc(c);
    c->x[30] = 0x12b98b4ull; f_12ba0c4(c);
    c->x[30] = 0x12b98b8ull; f_140bdec(c);
    c->x[30] = 0x12b98bcull; f_13fffa0(c);
    c->x[30] = 0x12b98c0ull; f_10f6fe8(c);
    c->x[30] = 0x12b98c4ull; f_13317c0(c);
    c->x[30] = 0x12b98c8ull; f_10f8558(c);
    c->x[30] = 0x12b98ccull; f_1158f40(c);
    c->x[30] = 0x12b98d0ull; f_13594fc(c);
    c->x[30] = 0x12b98d4ull; f_13b74cc(c);
    c->x[30] = 0x12b98d8ull; f_13a1fb8(c);
    c->x[30] = 0x12b98dcull; f_11917cc(c);
    c->x[30] = 0x12b98e0ull; f_128a8d8(c);
    c->x[30] = 0x12b98e4ull; f_1011234(c);
    c->x[30] = 0x12b98e8ull; f_12be168(c);
    c->x[21] = (uint32_t)(0xd400000u);
    c->x[20] = (uint32_t)((uint32_t)c->x[21] - 0x400000u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0xff5u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x12b9900ull; f_13b8e18(c);
    g_ld64_r(c, 19, 0x25ea5f0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b9918ull; f_1010200(c);
    g_st32_u(c, 0x16u);
    c->x[30] = 0x12b9920ull; f_1053670(c);
    c->x[30] = 0x12b9924ull; f_1054658(c);
    c->x[30] = 0x12b9928ull; f_1411b00(c);
    c->x[30] = 0x12b992cull; f_13bea5c(c);
    c->x[30] = 0x12b9930ull; f_12e866c(c);
    c->x[30] = 0x12b9934ull; f_142eef4(c);
    c->x[30] = 0x12b9938ull; f_10d4c1c(c);
    c->x[30] = 0x12b993cull; f_119dac0(c);
    c->x[30] = 0x12b9940ull; f_1367884(c);
    c->x[30] = 0x12b9944ull; f_1303d50(c);
    c->x[30] = 0x12b9948ull; f_109dfa4(c);
    c->x[30] = 0x12b994cull; f_11209e4(c);
    c->x[30] = 0x12b9950ull; f_11130dc(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] + 0x100000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0xfe0u);
    c->x[30] = 0x12b9960ull; f_13b8e18(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b9970ull; f_1010200(c);
    g_st32_u(c, 0x16u);
    c->x[30] = 0x12b9978ull; f_137afc0(c);
    c->x[30] = 0x12b997cull; f_1416de8(c);
    c->x[30] = 0x12b9980ull; f_1262974(c);
    c->x[0] = (uint32_t)(0x4d480000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0xfe0u);
    c->x[30] = 0x12b9990ull; f_13b8e18(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b99a0ull; f_1010200(c);
    g_st32_u(c, 0x16u);
    c->x[30] = 0x12b99a8ull; f_13834b8(c);
    c->x[30] = 0x12b99acull; f_1436470(c);
    c->x[30] = 0x12b99b0ull; f_114ea20(c);
    c->x[30] = 0x12b99b4ull; f_136e824(c);
    c->x[30] = 0x12b99b8ull; f_118b99c(c);
    c->x[30] = 0x12b99bcull; f_107efe0(c);
    c->x[30] = 0x12b99c0ull; f_142a098(c);
    c->x[30] = 0x12b99c4ull; f_142b694(c);
    c->x[30] = 0x12b99c8ull; f_10d0898(c);
    c->x[8] = (uint32_t)(0xffc00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x800u);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xfe0u);
    c->x[30] = 0x12b99e0ull; f_13b8e18(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b99f0ull; f_1010200(c);
    g_st32_u(c, 0x16u);
    c->x[30] = 0x12b99f8ull; f_10679f4(c);
    c->x[8] = (uint32_t)(0xffc00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x200u);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xfe0u);
    c->x[30] = 0x12b9a10ull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b9a20ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    c->x[30] = 0x12b9a28ull; f_11e73fc(c);
    c->x[30] = 0x12b9a2cull; f_1373974(c);
    c->x[30] = 0x12b9a30ull; f_1183e48(c);
    c->x[30] = 0x12b9a34ull; f_130f3b8(c);
    c->x[30] = 0x12b9a38ull; f_12b0224(c);
    c->x[30] = 0x12b9a3cull; f_10eb294(c);
    c->x[30] = 0x12b9a40ull; f_12b5cac(c);
    c->x[30] = 0x12b9a44ull; f_105cc08(c);
    c->x[30] = 0x12b9a48ull; f_12a2bec(c);
    c->x[20] = (uint32_t)(0x8a200000u);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] + 0x200000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xfe0u);
    c->x[30] = 0x12b9a5cull; f_13b8e18(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b9a6cull; f_1010200(c);
    g_st32_u(c, 0x15u);
    c->x[30] = 0x12b9a74ull; f_142e3dc(c);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xff4u);
    c->x[30] = 0x12b9a84ull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b9a94ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    c->x[30] = 0x12b9a9cull; f_13cd1a0(c);
    c->x[0] = (uint32_t)(0xa100000u);
    c->x[1] = (uint32_t)(0u | 0x8000000u);
    g_st32_u(c, 0xfe0u);
    c->x[30] = 0x12b9aacull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12b9abcull; f_1010200(c);
    g_st32_u(c, 0x14u);
    c->x[30] = 0x12b9ac4ull; f_12236b0(c);
    c->x[30] = 0x12b9ac8ull; f_1327438(c);
    c->x[30] = 0x12b9accull; f_11c310c(c);
    c->x[30] = 0x12b9ad0ull; f_1182d34(c);
    c->x[30] = 0x12b9ad4ull; f_11c4070(c);
    c->x[30] = 0x12b9ad8ull; f_11b18c8(c);
    c->x[30] = 0x12b9adcull; f_12216cc(c);
    c->x[30] = 0x12b9ae0ull; f_108139c(c);
    c->x[30] = 0x12b9ae4ull; f_100d23c(c);
    c->x[30] = 0x12b9ae8ull; f_13235f8(c);
    c->x[30] = 0x12b9aecull; f_11794c0(c);
    c->x[30] = 0x12b9af0ull; f_13664f4(c);
    c->x[30] = 0x12b9af4ull; f_1750dd8(c);
    c->x[30] = 0x12b9af8ull; f_1380928(c);
    c->x[30] = 0x12b9afcull; f_113f2b0(c);
    c->x[30] = 0x12b9b00ull; f_137e4c4(c);
    c->x[30] = 0x12b9b04ull; f_12a862c(c);
    c->x[30] = 0x12b9b08ull; f_10ce900(c);
    c->x[30] = 0x12b9b0cull; f_106a04c(c);
    c->x[30] = 0x12b9b10ull; f_16963a8(c);
    c->x[30] = 0x12b9b14ull; f_16aaff8(c);
    c->x[30] = 0x12b9b18ull; f_11764a8(c);
    c->x[30] = 0x12b9b1cull; f_107e50c(c);
    c->x[30] = 0x12b9b20ull; f_10e8958(c);
    c->x[30] = 0x12b9b24ull; f_1306570(c);
    c->x[30] = 0x12b9b28ull; f_1128350(c);
    c->x[30] = 0x12b9b2cull; f_112c750(c);
    c->x[30] = 0x12b9b30ull; f_13869a0(c);
    c->x[30] = 0x12b9b34ull; f_13b74cc(c);
    c->x[30] = 0x12b9b38ull; f_13f473c(c);
    c->x[30] = 0x12b9b3cull; f_10363d0(c);
    c->x[30] = 0x12b9b40ull; f_10b749c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12b9b54(Cpu *c) {
    FN_ENTER(0x12b9b54ull);
L_12b9b54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624660ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12b9b70ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12b9b78ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12b9b80ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12b9b88ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12b9b90ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12b9b98ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12b9ba8(Cpu *c) {
    FN_ENTER(0x12b9ba8ull);
L_12b9ba8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x660273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b9bd8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b9be8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12b9c04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b9c14ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12b9c30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b9c40ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12b9c5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12b9c6cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b9c84ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b9c94ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12b9b54ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12b9cc4(Cpu *c) {
    FN_ENTER(0x12b9cc4ull);
L_12b9cc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b9cd8ull; f_13ab0a4(c);
    g_ld64_r(c, 8, 0x25f1f58u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint64_t)(0x3f70000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x624d00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xd2f10000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xa9fcull);
    g_st64_u(c, 0x3668u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12b9d08(Cpu *c) {
    FN_ENTER(0x12b9d08ull);
L_12b9d08:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1ca6b8cull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12b9d30ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_12b9d48(Cpu *c) {
    FN_ENTER(0x12b9d48ull);
L_12b9d48:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12b9d60ull; f_13ab0a4(c);
    g_ld64_r(c, 8, 0x25f1f58u);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint32_t)(0x23u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x12b9d84ull; f_11c9908(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 1, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x196901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x1ae80u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12b9dac(Cpu *c) {
    FN_ENTER(0x12b9dacull);
L_12b9dac:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x12b9dd4ull; f_15937b0(c);
    if (c->x[0] == 0) { goto L_12b9df8; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12b9decull; f_15af2a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12b9df8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12b9e44;
L_12b9df8:;
    g_addi64(c, 0x102b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12b9e04ull; f_132e508(c);
    v_ld_u(c, 0x1aea1u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_12b9e40; }
    c->x[1] = (uint32_t)(0x50u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12b9e1cull; f_132e6a0(c);
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x32d288u);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x32ce69u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a128u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x257fe0u);
    goto L_12b9e44;
L_12b9e40:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12b9e44:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_12b9e54(Cpu *c) {
    FN_ENTER(0x12b9e54ull);
L_12b9e54:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x12b9e90ull; f_1594190(c);
    g_ld64_u(c, 0x16b6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2917u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0x0u) | ((((uint32_t)c->x[1] & 0xfu) | (ROR32((uint32_t)c->x[20], 28) & 0xfffffff0u)) & 0xffffffffu));
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0x0u) | ((((uint32_t)c->x[3] & 0xfu) | (ROR32((uint32_t)c->x[19], 28) & 0xfffffff0u)) & 0xffffffffu));
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x12b9eb8ull; f_13ea64c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x12b9ec4u);
    if (c->x[0] == 0) { goto L_12b9eec; }
    c->x[1] = (uint64_t)(0x25ee000ull);
    c->x[2] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x20421u);
    g_ld64_u(c, 0x7b042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12b9ee0ull; f_1993708(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207ff6u);
    goto L_12b9ef0;
L_12b9eec:;
    c->x[22] = (uint32_t)(0u | 0u);
L_12b9ef0:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x12b9ef8ull; f_19935a8(c);
    g_ld64_u(c, 0x16a1u);
    g_addi64(c, 0x102a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12b9f14ull; f_12bde50(c);
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12b9f30(Cpu *c) {
    FN_ENTER(0x12b9f30ull);
L_12b9f30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12b9f44ull; f_13ab0e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12b9f54(Cpu *c) {
    FN_ENTER(0x12b9f54ull);
L_12b9f54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624708ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12b9f70ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12b9f78ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12b9f80ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12b9f88ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12b9f90ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12b9f98ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12b9fa8(Cpu *c) {
    FN_ENTER(0x12b9fa8ull);
L_12b9fa8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x708273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12b9fd8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12b9fe8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12ba004ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ba014ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12ba030ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ba040ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12ba05cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ba06cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12ba084ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12ba094ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12b9f54ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12ba0c4(Cpu *c) {
    FN_ENTER(0x12ba0c4ull);
L_12ba0c4:;
    return;
}
void f_12ba0c8(Cpu *c) {
    FN_ENTER(0x12ba0c8ull);
L_12ba0c8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x77e7fu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x1ca6bb4ull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x12ba0ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12ba0fcull; f_19935f8(c);
    g_ld64_r(c, 1, 0x25f1f68u);
    c->x[0] = (uint32_t)(0xdu);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x12ba110ull; f_13acac0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12ba118ull; f_1993608(c);
    c->x[19] = 0x1ca6be0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ba130ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12ba140ull; f_19935f8(c);
    g_ld64_r(c, 1, 0x25f1f70u);
    c->x[0] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x12ba154ull; f_13acac0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12ba15cull; f_1993608(c);
    c->x[19] = 0x1ca6c0cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ba174ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12ba184ull; f_19935f8(c);
    g_ld64_r(c, 1, 0x25f1f78u);
    c->x[0] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x12ba198ull; f_13acac0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12ba1a0ull; f_1993608(c);
    c->x[19] = 0x1ca6c28ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ba1b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12ba1c8ull; f_19935f8(c);
    g_ld64_r(c, 1, 0x25f1f80u);
    c->x[0] = (uint32_t)(0u | 0xfu);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x12ba1dcull; f_13acac0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12ba1e4ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12ba1f4(Cpu *c) {
    FN_ENTER(0x12ba1f4ull);
L_12ba1f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x12ba208ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12ba210ull; f_13af684(c);
    g_ld64_r(c, 8, 0x25f1f88u);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12ba230(Cpu *c) {
    FN_ENTER(0x12ba230ull);
L_12ba230:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x48u);
    c->x[30] = 0x12ba244ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12ba24cull; f_13af684(c);
    g_ld64_r(c, 8, 0x25f1f90u);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12ba26c(Cpu *c) {
    FN_ENTER(0x12ba26cull);
L_12ba26c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x12ba280ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12ba288ull; f_13af684(c);
    g_ld64_r(c, 8, 0x25f1f98u);
    g_st64_u(c, 0x267fu);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x38268u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xf4d08u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12ba2b4(Cpu *c) {
    FN_ENTER(0x12ba2b4ull);
L_12ba2b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x12ba2c8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12ba2d0ull; f_13af684(c);
    g_ld64_r(c, 8, 0x25f1fa0u);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12ba2f0(Cpu *c) {
    FN_ENTER(0x12ba2f0ull);
L_12ba2f0:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x1au);
    c->x[1] = (uint32_t)(0x64u);
    g_mov64(c, 0x2e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb3u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x12ba334ull; f_132e6a0(c);
    g_addsub_is(c, 0xa081fu);
    if (COND_LT(c)) { goto L_12ba3a8; }
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x265u);
    c->x[30] = 0x12ba358ull; f_12ba478(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_12ba458; }
    c->x[0] = (uint32_t)(0x48u);
    c->x[30] = 0x12ba368ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12ba374ull; f_13af6c8(c);
    g_st32_u(c, 0x32d4u);
    g_ld64_r(c, 8, 0x25f1f90u);
    g_st64_u(c, 0x1ed3u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x12ba394ull; f_108752c(c);
    g_addsub_is(c, 0x681fu);
    g_csel(c, 0x26ffe8u);
    g_st8_u(c, 0x102c8u);
    g_st64_u(c, 0x6d7u);
    goto L_12ba45c;
L_12ba3a8:;
    g_addsub_is(c, 0x8c81fu);
    if (COND_LT(c)) { goto L_12ba40c; }
    g_mov64(c, 0x340u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x265u);
    c->x[30] = 0x12ba3c8ull; f_12ba59c(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_12ba458; }
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x12ba3d8ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12ba3e4ull; f_13af6c8(c);
    g_ld64_r(c, 8, 0x25f1fa0u);
    g_st32_u(c, 0x32d4u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x12ba404ull; f_13af9d0(c);
    g_st64_u(c, 0x6d7u);
    goto L_12ba45c;
L_12ba40c:;
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x265u);
    c->x[30] = 0x12ba428ull; f_12ba67c(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_12ba458; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x12ba438ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x264u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12ba454ull; f_12bb4e4(c);
    goto L_12ba45c;
L_12ba458:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_12ba45c:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_12ba478(Cpu *c) {
    FN_ENTER(0x12ba478ull);
L_12ba478:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0xb7u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x39u);
    c->x[30] = 0x12ba4b0ull; f_19935a8(c);
    c->x[5] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12ba4d0ull; f_108726c(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x12ba4dcull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_12ba4ec; }
    g_ld32_u(c, 0x1268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x1268u);
L_12ba4ec:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12ba4f4ull; f_11602f0(c);
    g_addsub_is(c, 0x681fu);
    if (COND_EQ(c)) { goto L_12ba51c; }
    g_addsub_is(c, 0x881fu);
    if (COND_EQ(c)) { goto L_12ba534; }
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_12ba550; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x4u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_stp32_d(c, 0x54d09u);
    goto L_12ba544;
L_12ba51c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] + 0x3u);
    g_st32_u(c, 0x268u);
    g_st32_u(c, 0xe69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x4u);
    goto L_12ba548;
L_12ba534:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x4u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_st32_u(c, 0x268u);
    g_st32_u(c, 0xa69u);
L_12ba544:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x3u);
L_12ba548:;
    g_st32_u(c, 0x1668u);
    goto L_12ba564;
L_12ba550:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] + 0x3u);
    g_st32_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x4u);
    g_stp32_d(c, 0x54d28u);
L_12ba564:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12ba570ull; f_13afac0(c);
    if (c->x[0] == 0) { goto L_12ba580; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ba57cull; f_19935d8(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_12ba580:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_12ba59c(Cpu *c) {
    FN_ENTER(0x12ba59cull);
L_12ba59c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0xb7u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x12ba5ccull; f_19935a8(c);
    c->x[2] = (uint32_t)((uint32_t)c->x[24] - 0x5u);
    c->x[5] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12ba5ecull; f_108726c(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12ba5f4ull; f_11602f0(c);
    g_addsub_is(c, 0x681fu);
    if (COND_EQ(c)) { goto L_12ba618; }
    g_addsub_is(c, 0x881fu);
    if (COND_EQ(c)) { goto L_12ba628; }
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_12ba63c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x8u);
    g_st32_u(c, 0xe68u);
    goto L_12ba630;
L_12ba618:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x2u);
    g_st32_u(c, 0xe68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x8u);
    goto L_12ba634;
L_12ba628:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x8u);
    g_st32_u(c, 0x268u);
L_12ba630:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
L_12ba634:;
    g_st32_u(c, 0x1668u);
    goto L_12ba648;
L_12ba63c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x2u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x8u);
    g_stp32_d(c, 0x54d09u);
L_12ba648:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12ba654ull; f_13afac0(c);
    if (c->x[0] == 0) { goto L_12ba664; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ba660ull; f_19935d8(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_12ba664:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_12ba67c(Cpu *c) {
    FN_ENTER(0x12ba67cull);
L_12ba67c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0xb4u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x39u);
    c->x[30] = 0x12ba6bcull; f_19935a8(c);
    c->x[5] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12ba6dcull; f_108726c(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x12ba6e8ull; f_132e6a0(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[0] + 0x2u);
    g_addsub_is(c, 0x201fu);
    if (COND_LT(c)) { goto L_12ba790; }
    c->x[25] = (uint32_t)((uint32_t)c->x[23] + 0x2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[27] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    c->x[28] = (uint32_t)((uint32_t)c->x[22] + 0x2u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_st32_u(c, 0xfe8u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
L_12ba710:;
    g_mov64(c, 0x280u);
    c->x[26] = (uint32_t)((uint32_t)c->x[24] + ((uint32_t)c->x[24] << 2));
    c->x[30] = 0x12ba71cull; f_11602f0(c);
    g_addsub_is(c, 0x681fu);
    if (COND_EQ(c)) { goto L_12ba740; }
    g_addsub_is(c, 0x881fu);
    if (COND_EQ(c)) { goto L_12ba750; }
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_12ba760; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[26]);
    g_st32_u(c, 0xe68u);
    goto L_12ba758;
L_12ba740:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[26]);
    g_st32_u(c, 0xe79u);
    g_st32_u(c, 0x1668u);
    goto L_12ba76c;
L_12ba750:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[26]);
    g_st32_u(c, 0x268u);
L_12ba758:;
    g_st32_u(c, 0x167cu);
    goto L_12ba76c;
L_12ba760:;
    g_ld32_u(c, 0xfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[26]);
    g_stp32_d(c, 0x54f28u);
L_12ba76c:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12ba778ull; f_13afac0(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2b1fu);
    if (COND_LT(c)) { goto L_12ba790; }
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ba710; }
L_12ba790:;
    g_addsub_is(c, 0xb1fu);
    if (COND_GT(c)) { goto L_12ba7a4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ba7a0ull; f_19935d8(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_12ba7a4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12ba7c8(Cpu *c) {
    FN_ENTER(0x12ba7c8ull);
L_12ba7c8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd6u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x10b5fu);
    if (COND_LE(c)) { goto L_12ba814; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_12ba918;
L_12ba814:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12ba824u);
    g_ld32_u(c, 0x8u);
    g_addsub_rs(c, 0x12328u);
    g_csel(c, 0x32a108u);
    g_addsub_is(c, 0xa091fu);
    if (COND_LE(c)) { goto L_12ba840; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_12ba918;
L_12ba840:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12ba850u);
    g_ld32_u(c, 0x808u);
    g_addsub_rs(c, 0x122e8u);
    g_csel(c, 0x32a108u);
    g_addsub_is(c, 0xa091fu);
    if (COND_LE(c)) { goto L_12ba86c; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_12ba918;
L_12ba86c:;
    c->x[1] = (uint64_t)(0x25f1000ull);
    c->x[2] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x7d421u);
    g_ld64_u(c, 0x7d842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12ba888ull; f_1993708(c);
    g_ld32_u(c, 0x3007u);
    c->x[6] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x12ba8acull; f_12ba2f0(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[22] == 0) { goto L_12ba918; }
    c->x[0] = (uint32_t)(0x32u);
    c->x[30] = 0x12ba8c0ull; f_170f49c(c);
    g_st64_u(c, 0x7f6u);
    g_ldp64_d(c, 0x35128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_12ba8e4; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x688u);
    goto L_12ba8f0;
L_12ba8e4:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ba8f0ull; f_10bcf80(c);
L_12ba8f0:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12ba8f8ull; f_170f49c(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x12ba914u);
    g_mov64(c, 0x2c0u);
L_12ba918:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12ba934(Cpu *c) {
    FN_ENTER(0x12ba934ull);
L_12ba934:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12ba964ull; f_13af6c8(c);
    g_st32_u(c, 0x32f3u);
    g_ld64_r(c, 8, 0x25f1f98u);
    g_st64_u(c, 0x26ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2e8u);
    g_addi64(c, 0x382e8u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_stp64_d(c, 0xf5d08u);
    c->x[30] = 0x12ba98cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12ba99cull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x2c0u);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[30] = 0x12ba9b0ull; f_132e6a0(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[0] + 0x36u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12ba9c0ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[6] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[2] = (uint32_t)(0x32u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x12ba9e4ull; f_108726c(c);
    g_st64_u(c, 0x6f3u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_12baa00(Cpu *c) {
    FN_ENTER(0x12baa00ull);
L_12baa00:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f1f98u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2275u);
    g_addi64(c, 0x38274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    goto L_12baa34;
L_12baa30:;
    g_ld64_u(c, 0x6b5u);
L_12baa34:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_12baa4c; }
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_12baa30; }
    c->x[30] = 0x12baa48ull; f_19935d8(c);
    __asm__ volatile("" ::: "memory"); goto L_12baa30;
L_12baa4c:;
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_12baa90; }
    g_ldp64_d(c, 0xf4c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x109u);
    g_st64_u(c, 0x267fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_12baa90; }
L_12baa7c:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x12baa84ull; f_19935d8(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12baa7c; }
L_12baa90:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_13af710(c));
}
void f_12baaa4(Cpu *c) {
    FN_ENTER(0x12baaa4ull);
L_12baaa4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f1f98u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2275u);
    g_addi64(c, 0x38274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    goto L_12baad8;
L_12baad4:;
    g_ld64_u(c, 0x6b5u);
L_12baad8:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_12baaf0; }
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_12baad4; }
    c->x[30] = 0x12baaecull; f_19935d8(c);
    __asm__ volatile("" ::: "memory"); goto L_12baad4;
L_12baaf0:;
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_12bab34; }
    g_ldp64_d(c, 0xf4c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x109u);
    g_st64_u(c, 0x267fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_12bab34; }
L_12bab20:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x12bab28ull; f_19935d8(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12bab20; }
L_12bab34:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bab3cull; f_13af710(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
}
void f_12bab50(Cpu *c) {
    FN_ENTER(0x12bab50ull);
L_12bab50:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bab80ull; f_13afab0(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x6c0u);
    c->x[30] = 0x12bab8cull; f_108752c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x4u);
    g_ld64_u(c, 0x6c0u);
    g_addsub_is(c, 0x291fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x5a138u);
    c->x[30] = 0x12baba4ull; f_1087518(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_12baca4; }
    c->x[25] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x382dbu);
L_12babb4:;
    g_ld64_u(c, 0x6c0u);
    c->x[30] = 0x12babbcull; f_1087518(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12babc8ull; f_132e6a0(c);
    c->x[28] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[25]);
    g_ld64_u(c, 0x6c0u);
    c->x[25] = (uint32_t)((uint32_t)c->x[28] + 0x3u);
    c->x[30] = 0x12babd8ull; f_1087518(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_GT(c)) { goto L_12baca4; }
    g_ld64_u(c, 0x6c8u);
    g_ldp32_d(c, 0x12349u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[25] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[28]);
    c->x[30] = 0x12babf8ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x106u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12bac30ull; f_12ba7c8(c);
    if (c->x[0] == 0) { goto L_12bac90; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x12bac40u);
    g_mov64(c, 0x19u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12bac4cull; f_19935a8(c);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x903u);
    c->x[6] = (uint32_t)((uint32_t)c->x[3] + 0x1u);
    g_ldp32_d(c, 0x16441u);
    g_mov64(c, 0x1au);
    g_ldp32_d(c, 0x764a4u);
    c->x[30] = 0x12bac68ull; f_108726c(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12bac70ull; f_19935a8(c);
    g_stp64_d(c, 0x3035bu);
    g_ld64_u(c, 0x1ec8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x26c8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1ec0u);
    g_st64_u(c, 0x26c8u);
L_12bac90:;
    g_ld64_u(c, 0x6c0u);
    c->x[25] = (uint32_t)((uint32_t)c->x[28] + 0x4u);
    c->x[30] = 0x12bac9cull; f_1087518(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12babb4; }
L_12baca4:;
    g_ld64_u(c, 0x6c0u);
    c->x[30] = 0x12bacacull; f_1087518(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_12badac; }
    c->x[25] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x382dbu);
L_12bacbc:;
    g_ld64_u(c, 0x6c0u);
    c->x[30] = 0x12bacc4ull; f_1087518(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bacd0ull; f_132e6a0(c);
    c->x[28] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[25]);
    g_ld64_u(c, 0x6c0u);
    c->x[25] = (uint32_t)((uint32_t)c->x[28] + 0x3u);
    c->x[30] = 0x12bace0ull; f_1087518(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_GT(c)) { goto L_12badac; }
    g_ld64_u(c, 0x6c8u);
    g_ldp32_d(c, 0x12349u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[25] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[28]);
    c->x[30] = 0x12bad00ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x1508u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_r(c, 8, 0x25ea140u);
    g_ld64_u(c, 0x106u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12bad38ull; f_12ba7c8(c);
    if (c->x[0] == 0) { goto L_12bad98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x12bad48u);
    g_mov64(c, 0x19u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12bad54ull; f_19935a8(c);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x1506u);
    c->x[3] = (uint32_t)((uint32_t)c->x[6] - 0x1u);
    g_ldp32_d(c, 0x16441u);
    g_mov64(c, 0x1au);
    g_ldp32_d(c, 0x764a4u);
    c->x[30] = 0x12bad70ull; f_108726c(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12bad78ull; f_19935a8(c);
    g_stp64_d(c, 0x3035bu);
    g_ld64_u(c, 0x1ec8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x26c8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1ec0u);
    g_st64_u(c, 0x26c8u);
L_12bad98:;
    g_ld64_u(c, 0x6c0u);
    c->x[25] = (uint32_t)((uint32_t)c->x[28] + 0x4u);
    c->x[30] = 0x12bada4ull; f_1087518(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12bacbc; }
L_12badac:;
    g_ld64_u(c, 0x6c0u);
    c->x[30] = 0x12badb4ull; f_1087540(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_12baeb4; }
    c->x[25] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x382dbu);
L_12badc4:;
    g_ld64_u(c, 0x6c0u);
    c->x[30] = 0x12badccull; f_1087540(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12badd8ull; f_132e6a0(c);
    c->x[28] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[25]);
    g_ld64_u(c, 0x6c0u);
    c->x[25] = (uint32_t)((uint32_t)c->x[28] + 0x3u);
    c->x[30] = 0x12bade8ull; f_1087540(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_GT(c)) { goto L_12baeb4; }
    g_ld64_u(c, 0x6c8u);
    g_ldp32_d(c, 0x12349u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[25] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[30] = 0x12bae08ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[28]);
    g_ld64_r(c, 8, 0x25ea118u);
    g_ld64_u(c, 0x106u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12bae40ull; f_12ba7c8(c);
    if (c->x[0] == 0) { goto L_12baea0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x12bae50u);
    g_mov64(c, 0x19u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12bae5cull; f_19935a8(c);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x101u);
    c->x[4] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    g_ldp32_d(c, 0x36462u);
    g_mov64(c, 0x1au);
    g_ldp32_d(c, 0x964c5u);
    c->x[30] = 0x12bae78ull; f_108726c(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12bae80ull; f_19935a8(c);
    g_stp64_d(c, 0x3035bu);
    g_ld64_u(c, 0x1ec8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x26c8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1ec0u);
    g_st64_u(c, 0x26c8u);
L_12baea0:;
    g_ld64_u(c, 0x6c0u);
    c->x[25] = (uint32_t)((uint32_t)c->x[28] + 0x4u);
    c->x[30] = 0x12baeacull; f_1087540(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12badc4; }
L_12baeb4:;
    g_ld64_u(c, 0x6c0u);
    c->x[30] = 0x12baebcull; f_1087540(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_12bafc0; }
    c->x[25] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x382dbu);
L_12baecc:;
    g_ld64_u(c, 0x6c0u);
    c->x[30] = 0x12baed4ull; f_1087540(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12baee0ull; f_132e6a0(c);
    c->x[28] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[25]);
    g_ld64_u(c, 0x6c0u);
    c->x[25] = (uint32_t)((uint32_t)c->x[28] + 0x3u);
    c->x[30] = 0x12baef0ull; f_1087540(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_GT(c)) { goto L_12bafc0; }
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0xd09u);
    g_ld32_u(c, 0x51au);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[25] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[30] = 0x12baf14ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[28]);
    g_ld64_r(c, 8, 0x25ea120u);
    g_ld64_u(c, 0x106u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12baf4cull; f_12ba7c8(c);
    if (c->x[0] == 0) { goto L_12bafac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x12baf5cu);
    g_mov64(c, 0x19u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12baf68ull; f_19935a8(c);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0xd04u);
    c->x[1] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_ldp32_d(c, 0x36462u);
    g_mov64(c, 0x1au);
    g_ldp32_d(c, 0x964c5u);
    c->x[30] = 0x12baf84ull; f_108726c(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12baf8cull; f_19935a8(c);
    g_stp64_d(c, 0x3035bu);
    g_ld64_u(c, 0x1ec8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x26c8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1ec0u);
    g_st64_u(c, 0x26c8u);
L_12bafac:;
    g_ld64_u(c, 0x6c0u);
    c->x[25] = (uint32_t)((uint32_t)c->x[28] + 0x4u);
    c->x[30] = 0x12bafb8ull; f_1087540(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12baecc; }
L_12bafc0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_12bafdc(Cpu *c) {
    FN_ENTER(0x12bafdcull);
L_12bafdc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bb004ull; f_13b2ad4(c);
    g_addi64(c, 0x382d7u);
    g_ld64_u(c, 0x22d6u);
    goto L_12bb028;
L_12bb010:;
    g_ld64_u(c, 0xac0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x12bb024ull; f_1087468(c);
    g_ld64_u(c, 0x6d6u);
L_12bb028:;
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12bb010; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_12bb044(Cpu *c) {
    FN_ENTER(0x12bb044ull);
L_12bb044:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x362u);
    g_mov64(c, 0x3cu);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12bb078ull; f_13afb90(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bb084; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12bb268;
L_12bb084:;
    g_ldp64_d(c, 0x15528u);
    g_ld64_u(c, 0x3d08u);
    g_st64_u(c, 0x1fe8u);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld32_u(c, 0x1534u);
    g_ldp32_d(c, 0x126f6u);
    g_ldp32_d(c, 0x52738u);
    g_ld64_u(c, 0x10508u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bb0acull; f_13cedc4(c);
    g_ld64_r(c, 19, 0x25ea190u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x12bb0c0ull; f_13cedc4(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x63e8u);
    g_ld64_u(c, 0x1fe8u);
    g_stp64_d(c, 0x37c1au);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x362u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st32_u(c, 0x3f4u);
    rt_blr(c, 8, 0x12bb0f8u);
    g_ldp64_d(c, 0x15528u);
    g_ld64_u(c, 0x3d08u);
    g_st64_u(c, 0x1fe8u);
    g_ldp32_d(c, 0x12516u);
    g_ldp32_d(c, 0x9268au);
    g_ld64_u(c, 0x260u);
    g_ldp32_d(c, 0x52738u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x5a15au);
    c->x[30] = 0x12bb128ull; f_13cedc4(c);
    g_st64_u(c, 0x17fbu);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x12bb138ull; f_13cedc4(c);
    g_stp64_d(c, 0x37c1bu);
    g_ld64_u(c, 0x17fbu);
    g_ld64_u(c, 0x1fe8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x381u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x3f4u);
    g_mov64(c, 0x362u);
    g_st8_u(c, 0x63ffu);
    rt_blr(c, 8, 0x12bb170u);
    g_ld64_u(c, 0x22b4u);
    g_addi64(c, 0x382a9u);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_EQ(c)) { goto L_12bb20c; }
    g_st64_u(c, 0x13e9u);
    g_ld64_r(c, 22, 0x25ea190u);
L_12bb18c:;
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x3d29u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0x1fe9u);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x37e9u);
    g_ldp32_d(c, 0x92277u);
    g_ld64_u(c, 0x2c0u);
    g_ldp32_d(c, 0x52359u);
    c->x[24] = (uint32_t)((uint32_t)c->x[23] - 0x2u);
    c->x[30] = 0x12bb1b8ull; f_13cedc4(c);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x12bb1c4ull; f_13cedc4(c);
    g_stp64_d(c, 0x37c1bu);
    g_ld64_u(c, 0x17fbu);
    g_ld32_u(c, 0x37e3u);
    g_ld64_u(c, 0x1fe8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x381u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x362u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3f3u);
    rt_blr(c, 8, 0x12bb1fcu);
    g_ld64_u(c, 0x13e9u);
    g_ld64_u(c, 0x694u);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12bb18c; }
L_12bb20c:;
    g_ldp64_d(c, 0x15528u);
    g_ld64_u(c, 0x5513u);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ldp32_d(c, 0x12556u);
    g_ldp32_d(c, 0x52717u);
    c->x[25] = (uint32_t)((uint32_t)c->x[10] + 0x4u);
    g_ldp32_d(c, 0x9269au);
    g_ld64_u(c, 0xc908u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bb234ull; f_13cedc4(c);
    g_st64_u(c, 0x7e0u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x362u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st8_u(c, 0x43ffu);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x3f4u);
    rt_blr(c, 19, 0x12bb264u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_12bb268:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_12bb288(Cpu *c) {
    FN_ENTER(0x12bb288ull);
L_12bb288:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x3281u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x12bb2b4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x4a81u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x38295u);
    rt_blr(c, 8, 0x12bb2ccu);
    g_ld64_u(c, 0x2294u);
    goto L_12bb2e4;
L_12bb2d4:;
    g_ld64_u(c, 0xa80u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12bb2e0ull; f_10875c8(c);
    g_ld64_u(c, 0x694u);
L_12bb2e4:;
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12bb2d4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12bb2fc(Cpu *c) {
    FN_ENTER(0x12bb2fcull);
L_12bb2fc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12bb31cull; f_13ad1a8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_GT(c)) { goto L_12bb32c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12bb33c;
L_12bb32c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12bb33cu);
L_12bb33c:;
    g_st32_u(c, 0x3280u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12bb350u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_12bb3ac; }
    g_addi64(c, 0x38297u);
L_12bb360:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12bb368ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bb370ull; f_1087010(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12bb37cull; f_108765c(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12bb384ull; f_19935a8(c);
    g_stp64_d(c, 0x302d7u);
    g_ld64_u(c, 0x1e88u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x2688u);
    g_addi64(c, 0x1108u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_st64_u(c, 0x1e80u);
    g_st64_u(c, 0x2688u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12bb360; }
L_12bb3ac:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_12bb3c0(Cpu *c) {
    FN_ENTER(0x12bb3c0ull);
L_12bb3c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x3281u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x12bb3e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0xd281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12bb3fcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0xd681u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12bb410u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0xda81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12bb424u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d02u);
    g_ld32_u(c, 0x3a81u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_12bb440(Cpu *c) {
    FN_ENTER(0x12bb440ull);
L_12bb440:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bb458ull; f_13ad1a8(c);
    g_addsub_is(c, 0x481fu);
    if (COND_GE(c)) { goto L_12bb468; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12bb478;
L_12bb468:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12bb478u);
L_12bb478:;
    g_st32_u(c, 0x3260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12bb48cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0xd268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x12bb4a4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0xd668u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x12bb4bcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0xda68u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x12bb4d4u);
    g_st32_u(c, 0x3a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12bb4e4(Cpu *c) {
    FN_ENTER(0x12bb4e4ull);
L_12bb4e4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bb510ull; f_13af6c8(c);
    g_ld64_r(c, 8, 0x25f1f88u);
    g_st32_u(c, 0x3276u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12bb530ull; f_13af9d0(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x674u);
    c->x[30] = 0x12bb540ull; f_132e6a0(c);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe9u);
    g_st8_u(c, 0xd269u);
    g_st8_u(c, 0xda7fu);
    if ((uint32_t)c->x[0] == 0) { goto L_12bb56c; }
    c->x[1] = (uint32_t)(0x17u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bb564ull; f_132e6a0(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
L_12bb56c:;
    g_mov64(c, 0x260u);
    g_st8_u(c, 0xd668u);
    c->x[30] = 0x12bb578ull; f_13aff58(c);
    c->x[30] = 0x12bb57cull; f_115ffd8(c);
    g_ld64_r(c, 8, 0x25ec908u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_12bb59c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12bb598ull; f_1087518(c);
    goto L_12bb5a4;
L_12bb59c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12bb5a4ull; f_1087540(c);
L_12bb5a4:;
    c->x[8] = (uint32_t)(0x66660000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x6667u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[8], 33) & 0x7fffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_st32_u(c, 0x3a68u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_12bb5d4(Cpu *c) {
    FN_ENTER(0x12bb5d4ull);
L_12bb5d4:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bb604ull; f_13afab0(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bb614ull; f_132e6a0(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12bb620ull; f_13aff58(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_12bb884; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12bb630ull; f_11602f0(c);
    g_addsub_is(c, 0x681fu);
    if (COND_EQ(c)) { goto L_12bb664; }
    g_addsub_is(c, 0x881fu);
    if (COND_EQ(c)) { goto L_12bb698; }
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_12bb6cc; }
    g_addsub_is(c, 0x2b3fu);
    if (COND_GT(c)) { goto L_12bb714; }
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0xd09u);
    g_ld32_u(c, 0x51au);
    c->x[25] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_12bb6ac;
L_12bb664:;
    g_addsub_is(c, 0x2b3fu);
    if (COND_GT(c)) { goto L_12bb724; }
    g_ld64_u(c, 0x6c8u);
    g_ldp32_d(c, 0x12359u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bb680ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x1508u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_12bb6fc;
L_12bb698:;
    g_addsub_is(c, 0x2b3fu);
    if (COND_GT(c)) { goto L_12bb760; }
    g_ld64_u(c, 0x6c8u);
    g_ldp32_d(c, 0x12349u);
    c->x[25] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
L_12bb6ac:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bb6b8ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x905u);
    goto L_12bb6fc;
L_12bb6cc:;
    g_addsub_is(c, 0x2b3fu);
    if (COND_GT(c)) { goto L_12bb7c8; }
    g_ld64_u(c, 0x6c8u);
    g_ldp32_d(c, 0x12359u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bb6e8ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_12bb6fc:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x306u);
    goto L_12bb87c;
L_12bb714:;
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0xd09u);
    c->x[26] = (uint32_t)((uint32_t)c->x[9] - 0x3u);
    goto L_12bb768;
L_12bb724:;
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x51au);
    g_addsub_is(c, 0x4b3fu);
    if (COND_NE(c)) { goto L_12bb808; }
    g_ld32_u(c, 0x108u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[30] = 0x12bb748ull; f_132e6a0(c);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x1508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    goto L_12bb7fc;
L_12bb760:;
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x11au);
L_12bb768:;
    g_ld32_u(c, 0x51bu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bb778ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_u(c, 0x6c8u);
    g_addsub_is(c, 0x4b3fu);
    if (COND_NE(c)) { goto L_12bb7a0; }
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_r(c, 8, 0x25ea138u);
    goto L_12bb7b0;
L_12bb7a0:;
    g_ld32_u(c, 0x1508u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_r(c, 8, 0x25ea140u);
L_12bb7b0:;
    g_ld64_u(c, 0x106u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    goto L_12bb87c;
L_12bb7c8:;
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x51au);
    g_addsub_is(c, 0x4b3fu);
    if (COND_NE(c)) { goto L_12bb83c; }
    g_ld32_u(c, 0x108u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[30] = 0x12bb7ecull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x905u);
L_12bb7fc:;
    g_ld64_r(c, 8, 0x25ea118u);
    goto L_12bb868;
L_12bb808:;
    g_ld32_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[30] = 0x12bb81cull; f_132e6a0(c);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x1508u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    g_ld64_r(c, 8, 0x25ea120u);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    goto L_12bb868;
L_12bb83c:;
    g_ld32_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[30] = 0x12bb850ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x905u);
    g_ld64_r(c, 8, 0x25ea120u);
L_12bb868:;
    g_ld64_u(c, 0x106u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_12bb87c:;
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12bb884ull; f_12ba7c8(c);
L_12bb884:;
    g_addsub_is(c, 0xeaffu);
    if (COND_GT(c)) { goto L_12bb9e4; }
    g_ld64_r(c, 26, 0x25ea138u);
    g_ld64_u(c, 0x349u);
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1a71fu);
    if (COND_EQ(c)) { goto L_12bb948; }
    g_ld64_r(c, 27, 0x25ea140u);
    g_ld64_u(c, 0x369u);
    g_addsub_rs(c, 0x1a71fu);
    if (COND_EQ(c)) { goto L_12bb948; }
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0xd08u);
    c->x[28] = (uint32_t)((uint32_t)c->x[9] + 0x6u);
    g_addsub_rs(c, 0x1239fu);
    if (COND_GT(c)) { goto L_12bb9e4; }
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[24] = (uint32_t)(0x5u);
L_12bb8d4:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[25] = (uint32_t)((uint32_t)c->x[28] - 0x3u);
    c->x[30] = 0x12bb8e4ull; f_132e6a0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_12bb904; }
    if ((uint32_t)c->x[0] != 0) { goto L_12bb930; }
    g_ld64_u(c, 0x6c8u);
    g_ldp32_d(c, 0x32104u);
    g_ld64_u(c, 0x346u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    goto L_12bb918;
L_12bb904:;
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x504u);
    g_ld32_u(c, 0x1508u);
    g_ld64_u(c, 0x366u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_12bb918:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12bb930ull; f_12ba7c8(c);
L_12bb930:;
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0xd08u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x5u);
    g_addsub_rs(c, 0x1239fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_12bb8d4; }
    goto L_12bb9e4;
L_12bb948:;
    g_ld32_u(c, 0x909u);
    g_ld32_u(c, 0x1508u);
    c->x[26] = (uint32_t)((uint32_t)c->x[9] + 0x6u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_GT(c)) { goto L_12bb9e4; }
    c->x[27] = (uint64_t)(0x25ea000ull);
    c->x[28] = (uint64_t)(0x25ea000ull);
    c->x[24] = (uint32_t)(0x5u);
    g_ld64_u(c, 0x937bu);
    g_ld64_u(c, 0x8f9cu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
L_12bb974:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[25] = (uint32_t)((uint32_t)c->x[26] - 0x3u);
    c->x[30] = 0x12bb984ull; f_132e6a0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_12bb9a4; }
    if ((uint32_t)c->x[0] != 0) { goto L_12bb9d0; }
    g_ld64_u(c, 0x6c8u);
    g_ldp32_d(c, 0x12089u);
    g_ld64_u(c, 0x386u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    goto L_12bb9b8;
L_12bb9a4:;
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0xd09u);
    g_ld32_u(c, 0x504u);
    g_ld64_u(c, 0x366u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_12bb9b8:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12bb9d0ull; f_12ba7c8(c);
L_12bb9d0:;
    g_ld64_u(c, 0x6c8u);
    g_ld32_u(c, 0x1508u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x5u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_12bb974; }
L_12bb9e4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_12bba00(Cpu *c) {
    FN_ENTER(0x12bba00ull);
L_12bba00:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0xf4u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x12bba4cull; f_13afed4(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12bba5cull; f_13aff60(c);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12bba70ull; f_13aff7c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x12bba84ull; f_13ea64c(c);
    c->x[1] = (uint32_t)(0xa800000u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12bba9cull; f_1243860(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0xc691fu);
    if (COND_HI(c)) { goto L_12bbce8; }
    g_ld64_u(c, 0xfe1u);
    g_ld32_u(c, 0x23e2u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12bbabcull; f_10874a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bbce4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12bbad4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12bbae0u);
    g_ld64_r(c, 27, 0x25ea1f0u);
    g_ld64_u(c, 0x3008u);
    g_ld64_u(c, 0x369u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_12bbce4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x151cu);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bbb08ull; f_13ea904(c);
    g_st64_u(c, 0x17e0u);
    g_st32_u(c, 0x33e1u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 28, 0x12bbb1cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12bbb28u);
    g_ld64_u(c, 0x3008u);
    g_ld64_u(c, 0x369u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_12bbce4; }
    g_ld64_r(c, 8, 0x25ea300u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bbb48ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25f1fb8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x1bu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x12bbb64ull; f_132e798(c);
    c->x[8] = (uint64_t)(0x25eb000ull);
    c->x[9] = (uint64_t)(0x25eb000ull);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_ld64_u(c, 0x70508u);
    g_ld64_u(c, 0x70929u);
    g_csel(c, 0x8a508u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_addi64(c, 0x283e0u);
    g_ld64_u(c, 0x11cu);
    g_ld64_u(c, 0x73021u);
    c->x[30] = 0x12bbb90ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ebe68u);
    g_st64_u(c, 0x1ffcu);
    g_ld64_u(c, 0x3e1u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x12bbbbcu);
    g_mov64(c, 0x1bu);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x12bbbc8ull; f_111e1ac(c);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x362u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x306u);
    rt_blr(c, 8, 0x12bbbf0u);
    c->x[0] = (uint32_t)(0x318u);
    c->x[30] = 0x12bbbf8ull; f_19935a8(c);
    v_ldp_p(c, 0x317c20u);
    v_ld_u(c, 0x10be3u);
    fp_scalar_fromint_s(c, 0, 0, 1, 1);
    fp_imm_s(c, 2, 0x3f000000u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    fp_scalar_fromint_s(c, 0, 0, 3, 3);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x862u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1021u);
    fp_dp1_p(c, 0x1000u);
    fp_dp1_p(c, 0x1042u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bbc34ull; f_12b400c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12bbc3cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1e50u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55edfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    g_ld64_u(c, 0xac8u);
    if (c->x[8] == 0) { goto L_12bbc68; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12bbc90; }
L_12bbc68:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12bbc70ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12bbc78ull; f_19936e8(c);
    g_ld64_u(c, 0xac0u);
    g_stp64_d(c, 0x35af6u);
    if (c->x[0] == 0) { goto L_12bbc88; }
    c->x[30] = 0x12bbc88ull; f_19936f8(c);
L_12bbc88:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12bbc90ull; f_1993698(c);
L_12bbc90:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bbc98ull; f_132e758(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12bbca8ull; f_12b5b30(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9914u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x37ef6u);
    c->x[30] = 0x12bbcbcull; f_19936c8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12bbcc8u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_12bbcd4; }
    c->x[30] = 0x12bbcd4ull; f_1993698(c);
L_12bbcd4:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12bbcdcull; f_1993698(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12bbce8;
L_12bbce4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12bbce8:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_12bbd08(Cpu *c) {
    FN_ENTER(0x12bbd08ull);
L_12bbd08:;
    g_addi64(c, 0x1107ffu);
    v_stp_p(c, 0xa37d09u);
    g_stp64_d(c, 0x2d7f7cu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bbd44ull; f_13afb90(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bbd50; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12bc8c4;
L_12bbd50:;
    g_ld32_u(c, 0x3ac8u);
    g_st32_u(c, 0x4fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 2));
    g_st32_u(c, 0x63e8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld32_u(c, 0x32d7u);
    g_ld64_u(c, 0x3d508u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bbd78ull; f_13cedc4(c);
    g_mov64(c, 0x1au);
    g_addsub_is(c, 0x2affu);
    if (COND_NE(c)) { goto L_12bbde8; }
    g_ld64_r(c, 8, 0x25f1fc0u);
    g_ld64_u(c, 0x117u);
    g_ld64_r(c, 8, 0x25edc08u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x119u);
    g_ld64_u(c, 0x19c21u);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12bbdacull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ec340u);
    g_ldst_s(c, 0x1980fb9u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x1880fa8u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x787a2u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x12bbdd8u);
    g_st64_u(c, 0x2fe0u);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12bbde4ull; f_111e1ac(c);
    goto L_12bbdec;
L_12bbde8:;
    g_st64_u(c, 0x2ffau);
L_12bbdec:;
    g_ld64_u(c, 0x2c8u);
    c->x[26] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3d1bu);
    g_ld64_u(c, 0xcb5au);
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x12bbe04ull; f_13cedc4(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x12bbe10ull; f_13cedc4(c);
    c->x[6] = (uint32_t)(0u | 0x2u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x37c17u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x63ffu);
    c->x[25] = (uint32_t)(0u | 0x2u);
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3f8u);
    rt_blr(c, 27, 0x12bbe48u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x4d1bu);
    c->x[30] = 0x12bbe58ull; f_13cedc4(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x12bbe64ull; f_13cedc4(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17c900u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x57c17u);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2bffu);
    g_st8_u(c, 0x83ffu);
    g_st32_u(c, 0xbf8u);
    g_st32_u(c, 0x3f9u);
    rt_blr(c, 27, 0x12bbea4u);
    g_ld8_u(c, 0xd6c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_12bbf14; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4d19u);
    g_ld64_r(c, 8, 0x25eae18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bbec4ull; f_13cedc4(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x12bbed0ull; f_13cedc4(c);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x2be8u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    g_stp64_d(c, 0x57c17u);
    g_mov64(c, 0x2c0u);
    v_ld_u(c, 0x1ee900u);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x83ffu);
    g_st32_u(c, 0xbf8u);
    g_st32_u(c, 0x3fcu);
    rt_blr(c, 25, 0x12bbf14u);
L_12bbf14:;
    g_ld32_u(c, 0x3ac8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_12bc550; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x162908u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    g_ld64_r(c, 28, 0x25eae18u);
    v_ld_u(c, 0x1d2909u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2be8u);
L_12bbf44:;
    c->x[5] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    c->x[6] = (uint32_t)(0u | 0x2u);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x3f4u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12bbf6cull; f_12bc8e8(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    c->x[27] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bbf94u);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bbfd4; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x380u);
    g_ld64_u(c, 0x5117u);
    c->x[30] = 0x12bbfacull; f_13cedc4(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x7u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[27]);
    rt_blr(c, 23, 0x12bbfd4u);
L_12bbfd4:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bbff8u);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bc038; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x380u);
    g_ld64_u(c, 0x5117u);
    c->x[30] = 0x12bc010ull; f_13cedc4(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x7u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[27]);
    rt_blr(c, 23, 0x12bc038u);
L_12bc038:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    c->x[25] = (uint32_t)((uint32_t)c->x[24] + 0x3u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc060u);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bc0a0; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x380u);
    g_ld64_u(c, 0x5117u);
    c->x[30] = 0x12bc078ull; f_13cedc4(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x7u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 23, 0x12bc0a0u);
L_12bc0a0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc0c4u);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bc104; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x380u);
    g_ld64_u(c, 0x5117u);
    c->x[30] = 0x12bc0dcull; f_13cedc4(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x7u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 23, 0x12bc104u);
L_12bc104:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc128u);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bc168; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x380u);
    g_ld64_u(c, 0x5117u);
    c->x[30] = 0x12bc140ull; f_13cedc4(c);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x7u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 23, 0x12bc168u);
L_12bc168:;
    g_st32_u(c, 0x67fau);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc190u);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bc1d0; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x380u);
    g_ld64_u(c, 0x5117u);
    c->x[30] = 0x12bc1a8ull; f_13cedc4(c);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x7u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 23, 0x12bc1d0u);
L_12bc1d0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    c->x[23] = (uint32_t)((uint32_t)c->x[24] + 0x4u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x265u);
    g_mov64(c, 0x29au);
    g_mov64(c, 0x394u);
    rt_blr(c, 8, 0x12bc200u);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bc240; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x511cu);
    c->x[30] = 0x12bc218ull; f_13cedc4(c);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x7u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x343u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 28, 0x12bc240u);
L_12bc240:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc264u);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bc2a4; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x511cu);
    c->x[30] = 0x12bc27cull; f_13cedc4(c);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x7u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x343u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 28, 0x12bc2a4u);
L_12bc2a4:;
    g_mov64(c, 0x357u);
    c->x[28] = (uint32_t)(0x64u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x12bc2b8ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_12bc2ec; }
    g_ld64_u(c, 0x2c8u);
    c->x[7] = (uint64_t)(0x25eb000ull);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2e3u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x6d08u);
    g_ld64_u(c, 0x234e7u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[27]);
    rt_blr(c, 8, 0x12bc2ecu);
L_12bc2ec:;
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x12bc2f8ull; f_132e6a0(c);
    g_mov64(c, 0x29cu);
    if ((uint32_t)c->x[0] != 0) { goto L_12bc330; }
    g_ld64_u(c, 0x2c8u);
    c->x[7] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x343u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x6d08u);
    g_ld64_u(c, 0x234e7u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x12bc330u);
L_12bc330:;
    g_ld8_u(c, 0xd6c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_12bc34c; }
    g_ld8_u(c, 0xdac8u);
    g_mov64(c, 0x354u);
    if ((uint32_t)c->x[8] == 0) { goto L_12bc358; }
    g_ld32_u(c, 0x67fau);
    goto L_12bc53c;
L_12bc34c:;
    g_mov64(c, 0x354u);
    g_ld32_u(c, 0x67fau);
    goto L_12bc53c;
L_12bc358:;
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12bc364ull; f_13aff60(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12bc374ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[24]);
    g_mov64(c, 0x2c0u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12bc38cull; f_13afed4(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12bc3a0ull; f_13aff7c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x783e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x12bc3b4ull; f_13ea64c(c);
    g_ld64_u(c, 0x2be9u);
    g_ld32_u(c, 0x83e8u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3fe1u);
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffff00000000ull);
    c->x[2] = (uint64_t)(c->x[8] | c->x[9]);
    g_st64_u(c, 0x2be2u);
    c->x[30] = 0x12bc3d4ull; f_10874a0(c);
    g_ld32_u(c, 0x67fau);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bc53c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc400u);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bc53c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12bc410ull; f_13b2adc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xdac8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6117u);
    g_ld64_r(c, 8, 0x25eaea8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bc430ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x783e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x12bc448u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x683e8u);
    g_addi64(c, 0x783e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x12bc460u);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_12bc530; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x12bc474u);
    c->x[8] = (uint32_t)(0x1200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1001u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_12bc530; }
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_12bc4c4; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x7e442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12bc4a4ull; f_1993708(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_12bc4d0; }
    g_ld64_u(c, 0x3be8u);
    if (c->x[8] == 0) { goto L_12bc4d0; }
    g_mov64(c, 0x100u);
    g_st64_u(c, 0x23e8u);
    c->x[30] = 0x12bc4c0ull; f_19936c8(c);
    goto L_12bc4d4;
L_12bc4c4:;
    g_st64_u(c, 0x23ffu);
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_12bc4d4;
L_12bc4d0:;
    g_st64_u(c, 0x23ffu);
L_12bc4d4:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x12bc4dcull; f_12ccc48(c);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd1bu);
    c->x[23] = 0x1c93e20ull;
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0xe577ffu);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12bc500ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12bc510ull; f_19935f8(c);
    g_addi64(c, 0x787a1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 27, 0x12bc51cu);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12bc524ull; f_1993608(c);
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_12bc530; }
    c->x[30] = 0x12bc530ull; f_1993698(c);
L_12bc530:;
    g_ld64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_12bc53c; }
    c->x[30] = 0x12bc53cull; f_1993698(c);
L_12bc53c:;
    g_ld32_u(c, 0x3ac8u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x5u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12bbf44; }
L_12bc550:;
    g_ld32_u(c, 0x4fe8u);
    g_ld32_u(c, 0x63fau);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_12bc760; }
    g_ld64_r(c, 25, 0x25ea1f0u);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0xffffffffu);
L_12bc570:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc594u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12bc5a0u);
    g_ld64_u(c, 0x3008u);
    g_ld64_u(c, 0x329u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_12bc604; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc5d4u);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bc604; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d08u);
    g_ld64_u(c, 0x2fe2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x266u);
    rt_blr(c, 8, 0x12bc604u);
L_12bc604:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x16affu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12bc570; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0xffffffffu);
L_12bc618:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3108u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc63cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12bc648u);
    g_ld64_u(c, 0x3008u);
    g_ld64_u(c, 0x329u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_12bc6ac; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc67cu);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bc6ac; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d08u);
    g_ld64_u(c, 0x2fe2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x266u);
    rt_blr(c, 8, 0x12bc6acu);
L_12bc6ac:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x16affu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12bc618; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0xffffffffu);
L_12bc6c0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3108u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc6e4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12bc6f0u);
    g_ld64_u(c, 0x3008u);
    g_ld64_u(c, 0x329u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_12bc754; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc724u);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bc754; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d08u);
    g_ld64_u(c, 0x2fe2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x266u);
    rt_blr(c, 8, 0x12bc754u);
L_12bc754:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x16affu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12bc6c0; }
L_12bc760:;
    g_ld8_u(c, 0xd2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_12bc8c0; }
    g_ld64_r(c, 8, 0x25ea300u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bc778ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25f1fb8u);
    g_ld64_u(c, 0x118u);
    g_ld64_r(c, 8, 0x25ebe08u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x119u);
    g_ld64_u(c, 0x73021u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12bc7a4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ebe68u);
    g_ldst_s(c, 0x1980fb9u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x1880fa8u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x787a2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x12bc7d0u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12bc7dcull; f_111e1ac(c);
    g_ld32_u(c, 0x4fe8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_12bc8c0; }
    g_ld64_r(c, 27, 0x25ea1f0u);
    c->x[28] = (uint64_t)(0x1d0b000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x9c439cu);
L_12bc800:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3108u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc824u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x12bc834u);
    g_ld64_u(c, 0x368u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_12bc8b0; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x12bc850u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bc8b0; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3508u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bc878u);
    g_addsub_is(c, 0x1081fu);
    g_csel(c, 0x26ffe8u);
    v_ld(c, 2, 0, c->x[28] + ((uint64_t)(uint32_t)c->x[8] << 2));
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5108u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2e7u);
    rt_blr(c, 8, 0x12bc8b0u);
L_12bc8b0:;
    g_ld32_u(c, 0x63e8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x1231fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12bc800; }
L_12bc8c0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_12bc8c4:;
    v_ldp_p(c, 0xa37d09u);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_ldp64_d(c, 0x2d7f7cu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_12bc8e8(Cpu *c) {
    FN_ENTER(0x12bc8e8ull);
L_12bc8e8:;
    g_addi64(c, 0xc07ffu);
    v_st_u(c, 0x14fe8u);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_st32_u(c, 0x2be4u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1675fu);
    if (COND_GT(c)) { goto L_12bc990; }
    g_ld64_r(c, 19, 0x25ea1f0u);
    c->x[24] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[26]);
L_12bc944:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x285u);
    rt_blr(c, 8, 0x12bc968u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12bc974u);
    g_ld64_u(c, 0x3008u);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_12bcd04; }
    g_addsub_rs(c, 0x1677fu);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12bc944; }
L_12bc990:;
    g_ldst_s(c, 0x1ac0bbcu);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xbbbu);
    g_ld32_u(c, 0x32d3u);
    g_ld64_u(c, 0x3d508u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bc9acull; f_13cedc4(c);
    g_mov64(c, 0x18u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_NE(c)) { goto L_12bca18; }
    g_ld64_r(c, 8, 0x25f1fc0u);
    g_ld64_u(c, 0x11cu);
    g_ld64_r(c, 8, 0x25edc08u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x113u);
    g_ld64_u(c, 0x19c21u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12bc9e0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ec340u);
    g_st64_u(c, 0x27f3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x381u);
    rt_blr(c, 8, 0x12bca0cu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12bca18ull; f_111e1ac(c);
L_12bca18:;
    g_ld32_u(c, 0x32c8u);
    g_st64_u(c, 0x1bfbu);
    g_st64_u(c, 0x13f8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_12bca38; }
    g_ld64_r(c, 8, 0x25eafd8u);
    goto L_12bca40;
L_12bca38:;
    g_ld64_r(c, 8, 0x25eafb8u);
L_12bca40:;
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bca48ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ea190u);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bca5cull; f_13cedc4(c);
    g_ld64_u(c, 0x2c8u);
    g_ldst_s(c, 0x1ac1ba9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_ld32_u(c, 0x2bfcu);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x3f7u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st8_u(c, 0x63ffu);
    g_stp64_d(c, 0x37f1bu);
    rt_blr(c, 8, 0x12bcaa4u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3f7u);
    g_stp64_d(c, 0x37f1bu);
    rt_blr(c, 8, 0x12bcadcu);
    g_ld64_u(c, 0x1bfcu);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x12bcaecull; f_132e6a0(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    if ((uint32_t)c->x[0] == 0) { goto L_12bcc94; }
    g_ldst_s(c, 0x1ac1ba4u);
    g_ld64_u(c, 0x13e9u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_st32_u(c, 0x3f7u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_st8_u(c, 0x63ffu);
    g_stp64_d(c, 0x37f09u);
    rt_blr(c, 8, 0x12bcb2cu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5108u);
    g_st64_u(c, 0x17e8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_st32_u(c, 0x5bf3u);
    g_st32_u(c, 0x23e8u);
    g_ld64_r(c, 8, 0x25eae98u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bcb58ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ef518u);
    g_ld64_u(c, 0x11au);
    g_ld64_r(c, 8, 0x25ea138u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x11bu);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12bcb84ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0x27fbu);
    g_addi64(c, 0x10119u);
    g_st64_u(c, 0x1ff9u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x341u);
    rt_blr(c, 8, 0x12bcbb0u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12bcbbcull; f_111e1ac(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1d2908u);
    g_mov64(c, 0x383u);
    g_ldst_s(c, 0x1ac1bbcu);
    g_ld32_u(c, 0x23e6u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x17e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_mov64(c, 0x307u);
    rt_blr(c, 8, 0x12bcbf4u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x511au);
    g_ld64_r(c, 8, 0x25eae98u);
    g_ld64_u(c, 0x100u);
    c->x[19] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[30] = 0x12bcc10ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ef518u);
    g_ld64_u(c, 0x118u);
    g_ld64_r(c, 8, 0x25ea140u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x11bu);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12bcc3cull; f_111e194(c);
    g_st64_u(c, 0x1ff9u);
    g_st64_u(c, 0x27fbu);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x12bcc5cu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12bcc68ull; f_111e1ac(c);
    g_ld64_u(c, 0x1be3u);
    g_ld32_u(c, 0x5be4u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2e7u);
    rt_blr(c, 26, 0x12bcc90u);
    goto L_12bcd04;
L_12bcc94:;
    g_ldst_s(c, 0x1ac1bb3u);
    g_ld64_u(c, 0x13fbu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3f7u);
    g_stp64_d(c, 0x37f1bu);
    rt_blr(c, 8, 0x12bccccu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3f7u);
    g_stp64_d(c, 0x37f1bu);
    rt_blr(c, 8, 0x12bcd04u);
L_12bcd04:;
    v_ld_u(c, 0x14fe8u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_12bcd28(Cpu *c) {
    FN_ENTER(0x12bcd28ull);
L_12bcd28:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x3281u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x12bcd54u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0x10281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12bcd68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d00u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x1e80u);
    c->x[30] = 0x12bcd7cull; f_11602f8(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_12bcd98(Cpu *c) {
    FN_ENTER(0x12bcd98ull);
L_12bcd98:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bcdb0ull; f_13ad1a8(c);
    g_addsub_is(c, 0x481fu);
    if (COND_GE(c)) { goto L_12bcdc0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12bcdd0;
L_12bcdc0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12bcdd0u);
L_12bcdd0:;
    g_st32_u(c, 0x3260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12bcde4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x10268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x12bcdfcu);
    c->x[30] = 0x12bce00ull; f_1160498(c);
    g_st64_u(c, 0x1e60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12bce10(Cpu *c) {
    FN_ENTER(0x12bce10ull);
L_12bce10:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12bce38ull; f_13afab0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1ee0u);
    c->x[30] = 0x12bce44ull; f_11602f0(c);
    g_addsub_is(c, 0x681fu);
    if (COND_EQ(c)) { goto L_12bceb0; }
    g_addsub_is(c, 0x881fu);
    if (COND_EQ(c)) { goto L_12bcecc; }
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_12bcf54; }
    g_ld64_u(c, 0x6e8u);
    g_ldp32_d(c, 0x12089u);
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x106u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12bce90ull; f_12ba7c8(c);
    g_ld64_u(c, 0x6e8u);
    g_ldp32_d(c, 0x12089u);
    g_ld32_u(c, 0x1508u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_r(c, 8, 0x25ea140u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_12bcfa4;
L_12bceb0:;
    g_ld64_u(c, 0x6e8u);
    g_ldp32_d(c, 0x12089u);
    g_ld32_u(c, 0x1508u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_r(c, 8, 0x25ea140u);
    goto L_12bcf6c;
L_12bcecc:;
    g_ld64_u(c, 0x6e8u);
    g_ldp32_d(c, 0x12089u);
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x106u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12bcf00ull; f_12ba7c8(c);
    g_ld64_u(c, 0x6e8u);
    g_ldp32_d(c, 0x12089u);
    g_ld32_u(c, 0x1508u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_r(c, 8, 0x25ea140u);
    g_ld64_u(c, 0x106u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12bcf34ull; f_12ba7c8(c);
    g_ld64_u(c, 0x6e8u);
    g_ldp32_d(c, 0x12089u);
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_r(c, 8, 0x25ea118u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    goto L_12bcfd8;
L_12bcf54:;
    g_ld64_u(c, 0x6e8u);
    g_ldp32_d(c, 0x12089u);
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_r(c, 8, 0x25ea138u);
L_12bcf6c:;
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ld64_u(c, 0x106u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12bcf88ull; f_12ba7c8(c);
    g_ld64_u(c, 0x6e8u);
    g_ldp32_d(c, 0x12089u);
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_r(c, 8, 0x25ea118u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
L_12bcfa4:;
    g_ld64_u(c, 0x106u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12bcfbcull; f_12ba7c8(c);
    g_ld64_u(c, 0x6e8u);
    g_ld32_u(c, 0x504u);
    g_ldp32_d(c, 0x52128u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_r(c, 8, 0x25ea120u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_12bcfd8:;
    g_ld64_u(c, 0x106u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12bcff0ull; f_12ba7c8(c);
    g_ld8_u(c, 0x102e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_12bd118; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bd000ull; f_132e798(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bd03c; }
    g_ld64_u(c, 0x6e8u);
    g_ldp32_d(c, 0x12149u);
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x106u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[10] + 0x4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12bd03cull; f_12ba7c8(c);
L_12bd03c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bd044ull; f_132e798(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bd080; }
    g_ld64_u(c, 0x6e8u);
    g_ldp32_d(c, 0x12149u);
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_r(c, 8, 0x25ea118u);
    g_ld64_u(c, 0x106u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[10] + 0x4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12bd080ull; f_12ba7c8(c);
L_12bd080:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bd088ull; f_132e798(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bd0c4; }
    g_ld64_u(c, 0x6e8u);
    g_ld32_u(c, 0x50au);
    c->x[4] = (uint32_t)((uint32_t)c->x[10] + 0x4u);
    g_ldp32_d(c, 0x52128u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_r(c, 8, 0x25ea120u);
    g_ld64_u(c, 0x106u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12bd0c4ull; f_12ba7c8(c);
L_12bd0c4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bd0ccull; f_132e798(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bd118; }
    g_ld64_u(c, 0x6e8u);
    g_ld64_r(c, 9, 0x25ea140u);
    g_ldp32_d(c, 0x1216au);
    g_ld32_u(c, 0x1508u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x126u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x97e74u);
    c->x[3] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_ldp64_d(c, 0x57eb6u);
    c->x[4] = (uint32_t)((uint32_t)c->x[11] + 0x4u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_12ba7c8(c));
L_12bd118:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_12bd12c(Cpu *c) {
    FN_ENTER(0x12bd12cull);
L_12bd12c:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12bd160ull; f_13afb90(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bd16c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12bd6ac;
L_12bd16c:;
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld32_u(c, 0x32b7u);
    g_ld64_u(c, 0x3d508u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bd180ull; f_13cedc4(c);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x2affu);
    if (COND_NE(c)) { goto L_12bd1ec; }
    g_ld64_r(c, 8, 0x25f1fc0u);
    g_ld64_u(c, 0x117u);
    g_ld64_r(c, 8, 0x25edc08u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x19c21u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12bd1b4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ec340u);
    g_st64_u(c, 0x27f8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x12bd1e0u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12bd1ecull; f_111e1ac(c);
L_12bd1ec:;
    g_ldp64_d(c, 0x1550au);
    g_ld64_u(c, 0x3d59u);
    g_ldp32_d(c, 0x122eau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_ld8_u(c, 0x102a9u);
    g_st32_u(c, 0x2feau);
    g_ldp32_d(c, 0x5215au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_st32_u(c, 0x33eau);
    g_ld32_u(c, 0x1518u);
    if ((uint32_t)c->x[9] == 0) { goto L_12bd458; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x2u);
    g_st32_u(c, 0x2be8u);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x100u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_mov64(c, 0x33au);
    g_mov64(c, 0x119u);
    c->x[30] = 0x12bd23cull; f_13cedc4(c);
    g_mov64(c, 0x1cu);
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x12bd248ull; f_13cedc4(c);
    g_ldp32_d(c, 0x177cc3u);
    g_ld32_u(c, 0x2be7u);
    g_stp64_d(c, 0x37c1cu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3f8u);
    rt_blr(c, 26, 0x12bd274u);
    g_ldp64_d(c, 0x15528u);
    g_ld64_u(c, 0x3d08u);
    g_st64_u(c, 0x1be8u);
    g_ld32_u(c, 0x128u);
    g_st32_u(c, 0x2fe8u);
    g_ld32_u(c, 0xd2au);
    g_ldp32_d(c, 0x32518u);
    g_st32_u(c, 0x2beau);
    c->x[26] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld32_u(c, 0x1528u);
    g_ld64_u(c, 0x320u);
    c->x[27] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[30] = 0x12bd2acull; f_13cedc4(c);
    g_mov64(c, 0x1cu);
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x12bd2b8ull; f_13cedc4(c);
    g_ldp32_d(c, 0x157c66u);
    g_ld64_u(c, 0x1be8u);
    g_stp64_d(c, 0x37c1cu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3f7u);
    rt_blr(c, 8, 0x12bd2e8u);
    g_ldp64_d(c, 0x15528u);
    g_ld64_u(c, 0x3d08u);
    g_st64_u(c, 0x1be8u);
    g_ld32_u(c, 0x128u);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld32_u(c, 0x928u);
    g_ldp32_d(c, 0x92757u);
    g_st32_u(c, 0x2fe8u);
    g_ld32_u(c, 0xd28u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2be8u);
    g_ld64_r(c, 27, 0x25ea190u);
    g_ld64_u(c, 0x360u);
    c->x[25] = (uint32_t)((uint32_t)c->x[23] - 0x2u);
    c->x[30] = 0x12bd328ull; f_13cedc4(c);
    g_mov64(c, 0x1cu);
    g_ld64_u(c, 0x360u);
    c->x[30] = 0x12bd334ull; f_13cedc4(c);
    g_ldp32_d(c, 0x157ca6u);
    g_ld64_u(c, 0x1be8u);
    g_stp64_d(c, 0x37c1cu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3fau);
    rt_blr(c, 8, 0x12bd364u);
    g_ldp64_d(c, 0x15528u);
    g_ld64_u(c, 0x3d08u);
    g_st64_u(c, 0x1be8u);
    g_ld32_u(c, 0x128u);
    g_st32_u(c, 0x2fe8u);
    g_ldp32_d(c, 0x52548u);
    g_st32_u(c, 0x2beau);
    c->x[24] = (uint64_t)(0x25ea000ull);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldp32_d(c, 0x92539u);
    g_ld64_u(c, 0xcb18u);
    g_ld64_u(c, 0x300u);
    c->x[26] = (uint32_t)((uint32_t)c->x[25] - 0x2u);
    c->x[23] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[30] = 0x12bd3a0ull; f_13cedc4(c);
    g_mov64(c, 0x1cu);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x12bd3acull; f_13cedc4(c);
    g_ldp32_d(c, 0x157c66u);
    g_ld64_u(c, 0x1be8u);
    g_stp64_d(c, 0x37c1cu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3f7u);
    rt_blr(c, 8, 0x12bd3dcu);
    g_ldp64_d(c, 0x15528u);
    g_ld64_u(c, 0x3d08u);
    g_st64_u(c, 0x1be8u);
    g_ldp32_d(c, 0x12548u);
    g_ldp32_d(c, 0x5258bu);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    g_st32_u(c, 0x2fe8u);
    c->x[26] = (uint64_t)(0x25ea000ull);
    c->x[24] = (uint32_t)((uint32_t)c->x[10] + 0x3u);
    c->x[25] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ld32_u(c, 0x1528u);
    g_ld64_u(c, 0xcb5au);
    g_ld64_u(c, 0x340u);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[30] = 0x12bd41cull; f_13cedc4(c);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x12bd428ull; f_13cedc4(c);
    g_ld32_u(c, 0x2fe6u);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3fcu);
    g_stp64_d(c, 0x37c1bu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[24]);
    goto L_12bd518;
L_12bd458:;
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x2be8u);
    g_ld64_r(c, 27, 0x25ea190u);
    g_ld64_u(c, 0x360u);
    c->x[30] = 0x12bd470ull; f_13cedc4(c);
    g_mov64(c, 0x1cu);
    g_ld64_u(c, 0x360u);
    c->x[30] = 0x12bd47cull; f_13cedc4(c);
    g_ldp32_d(c, 0x177cc3u);
    g_ld32_u(c, 0x2be7u);
    g_stp64_d(c, 0x37c1cu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3f8u);
    rt_blr(c, 25, 0x12bd4a8u);
    g_ldp64_d(c, 0x15528u);
    g_ld64_u(c, 0x3d08u);
    g_st64_u(c, 0x1be8u);
    g_ld32_u(c, 0x128u);
    g_st32_u(c, 0x2fe8u);
    g_ld32_u(c, 0x528u);
    g_st32_u(c, 0x2be8u);
    c->x[24] = (uint64_t)(0x25ea000ull);
    g_ldp32_d(c, 0x52728u);
    c->x[26] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldp32_d(c, 0x9251bu);
    g_ld64_u(c, 0xcb18u);
    g_ld64_u(c, 0x300u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[30] = 0x12bd4e4ull; f_13cedc4(c);
    g_mov64(c, 0x1cu);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x12bd4f0ull; f_13cedc4(c);
    g_ldp32_d(c, 0x157c64u);
    g_st8_u(c, 0x63ffu);
    g_stp64_d(c, 0x37c1cu);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x3f7u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[27]);
L_12bd518:;
    g_ld64_u(c, 0x1be8u);
    rt_blr(c, 8, 0x12bd520u);
    g_ld64_u(c, 0x6a8u);
    g_ldp32_d(c, 0x12089u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ld32_u(c, 0x909u);
    g_ld32_u(c, 0x1106u);
    c->x[5] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x12bd548ull; f_12bd6cc(c);
    g_ld64_u(c, 0x6a8u);
    g_ldp32_d(c, 0x12089u);
    g_ldp32_d(c, 0x92106u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x12bd56cull; f_12bd6cc(c);
    g_ld64_u(c, 0x6a8u);
    g_ldp32_d(c, 0x720c9u);
    g_ldp32_d(c, 0x32104u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x12bd590ull; f_12bd6cc(c);
    g_ld64_u(c, 0x6a8u);
    g_ldp32_d(c, 0x720c9u);
    g_ld32_u(c, 0x504u);
    g_ld32_u(c, 0x1508u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x12bd5b8ull; f_12bd6cc(c);
    g_ld64_u(c, 0x6a8u);
    g_ld32_u(c, 0x117u);
    g_ld32_u(c, 0xd09u);
    g_addsub_rs(c, 0x126ffu);
    if (COND_GT(c)) { goto L_12bd6a8; }
    g_ld64_r(c, 25, 0x25ea1f0u);
L_12bd5d4:;
    g_ld32_u(c, 0x918u);
    g_ld32_u(c, 0x1509u);
    g_addsub_rs(c, 0x1271fu);
    if (COND_GT(c)) { goto L_12bd698; }
L_12bd5e4:;
    g_ld64_u(c, 0x2a9u);
    g_ld32_u(c, 0x508u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_u(c, 0x3129u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x265u);
    rt_blr(c, 9, 0x12bd60cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12bd618u);
    g_ld64_u(c, 0x3008u);
    g_ld64_u(c, 0x329u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_12bd684; }
    g_ldp64_d(c, 0x15528u);
    g_ld32_u(c, 0x529u);
    g_ld64_u(c, 0x3508u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x12bd650u);
    g_addsub_is(c, 0xe81fu);
    if (COND_GT(c)) { goto L_12bd684; }
    g_ldp64_d(c, 0x15528u);
    g_ld32_u(c, 0x529u);
    g_ld64_u(c, 0x2d08u);
    c->x[4] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x266u);
    rt_blr(c, 8, 0x12bd684u);
L_12bd684:;
    g_ld64_u(c, 0x6a8u);
    g_ld32_u(c, 0x1509u);
    g_addsub_rs(c, 0x1271fu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12bd5e4; }
L_12bd698:;
    g_ld32_u(c, 0xd09u);
    g_addsub_rs(c, 0x126ffu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12bd5d4; }
L_12bd6a8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_12bd6ac:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_12bd6cc(Cpu *c) {
    FN_ENTER(0x12bd6ccull);
L_12bd6cc:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x3108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x57u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[3] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2e5u);
    g_mov64(c, 0x39u);
    rt_blr(c, 8, 0x12bd724u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12bd730u);
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_ld64_u(c, 0x3009u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_12bd824; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x3d1cu);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld32_u(c, 0x331bu);
    g_ld64_u(c, 0x3d508u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bd764ull; f_13cedc4(c);
    g_mov64(c, 0x1au);
    g_addsub_is(c, 0x2b7fu);
    if (COND_NE(c)) { goto L_12bd7e4; }
    g_ld64_r(c, 8, 0x25f1fc0u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x13e8u);
    g_ld64_r(c, 8, 0x25edc08u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x39bu);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x19c21u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x12bd7a4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ec340u);
    g_st64_u(c, 0x1ff6u);
    g_ld64_u(c, 0x13e1u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_mov64(c, 0x37cu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x12bd7d8u);
    g_mov64(c, 0x1au);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x12bd7e4ull; f_111e1ac(c);
L_12bd7e4:;
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x12bd7f4ull; f_13cedc4(c);
    g_stp64_d(c, 0x37c1au);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3f4u);
    rt_blr(c, 28, 0x12bd824u);
L_12bd824:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_12bd844(Cpu *c) {
    FN_ENTER(0x12bd844ull);
L_12bd844:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2d02u);
    g_ld32_u(c, 0x3008u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_12bd85c(Cpu *c) {
    FN_ENTER(0x12bd85cull);
L_12bd85c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bd874ull; f_13ad1a8(c);
    g_addsub_is(c, 0x481fu);
    if (COND_GE(c)) { goto L_12bd884; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12bd894;
L_12bd884:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12bd894u);
L_12bd894:;
    g_st32_u(c, 0x3260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12bd8a4(Cpu *c) {
    FN_ENTER(0x12bd8a4ull);
L_12bd8a4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12bd8ccull; f_13afab0(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12bd8d8ull; f_13aff58(c);
    c->x[30] = 0x12bd8dcull; f_11602f0(c);
    g_addsub_is(c, 0x681fu);
    if (COND_EQ(c)) { goto L_12bd910; }
    g_addsub_is(c, 0x881fu);
    if (COND_EQ(c)) { goto L_12bd92c; }
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_12bd948; }
    g_ld64_u(c, 0x6e8u);
    g_ld64_r(c, 9, 0x25ea120u);
    g_ldp32_d(c, 0x52145u);
    g_ld32_u(c, 0x504u);
    c->x[3] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    goto L_12bd960;
L_12bd910:;
    g_ld64_u(c, 0x6e8u);
    g_ld64_r(c, 9, 0x25ea140u);
    g_ldp32_d(c, 0x12083u);
    g_ld32_u(c, 0x1508u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_12bd960;
L_12bd92c:;
    g_ld64_u(c, 0x6e8u);
    g_ld64_r(c, 9, 0x25ea118u);
    g_ldp32_d(c, 0x1208au);
    g_ld32_u(c, 0x905u);
    c->x[3] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    goto L_12bd960;
L_12bd948:;
    g_ld64_u(c, 0x6e8u);
    g_ld64_r(c, 9, 0x25ea138u);
    g_ldp32_d(c, 0x12083u);
    g_ld32_u(c, 0x908u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_12bd960:;
    g_ld64_u(c, 0x126u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_12ba7c8(c));
}
void f_12bd988(Cpu *c) {
    FN_ENTER(0x12bd988ull);
L_12bd988:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12bd9bcull; f_13afb90(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bd9c8; }
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_12bdc00;
L_12bd9c8:;
    g_ld64_u(c, 0x2a8u);
    c->x[25] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3d1bu);
    g_ld64_u(c, 0xcb39u);
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x12bd9e0ull; f_13cedc4(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x12bd9ecull; f_13cedc4(c);
    c->x[23] = (uint32_t)(0x5u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x2u);
    c->x[7] = (uint32_t)(0u | 0x7u);
    g_stp64_d(c, 0x37c18u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st8_u(c, 0x63ffu);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x3f6u);
    rt_blr(c, 27, 0x12bda28u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x3d1bu);
    c->x[30] = 0x12bda38ull; f_13cedc4(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x12bda44ull; f_13cedc4(c);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[5] = (uint32_t)(0u | 0x7u);
    c->x[6] = (uint32_t)(0u | 0x2u);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x37c18u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3e8u);
    rt_blr(c, 27, 0x12bda78u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x3d1cu);
    c->x[30] = 0x12bda88ull; f_13cedc4(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x12bda94ull; f_13cedc4(c);
    c->x[4] = (uint32_t)(0u | 0x4u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    c->x[6] = (uint32_t)(0u | 0x2u);
    c->x[7] = (uint32_t)(0u | 0x7u);
    g_stp64_d(c, 0x37c18u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x63ffu);
    c->x[27] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x3fau);
    rt_blr(c, 28, 0x12bdac8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x3d1cu);
    c->x[30] = 0x12bdad8ull; f_13cedc4(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x12bdae4ull; f_13cedc4(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    c->x[5] = (uint32_t)(0u | 0x3u);
    c->x[6] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x37c18u);
    c->x[7] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x63ffu);
    c->x[26] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x3e8u);
    rt_blr(c, 28, 0x12bdb1cu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x3d1cu);
    c->x[30] = 0x12bdb2cull; f_13cedc4(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x12bdb38ull; f_13cedc4(c);
    c->x[4] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x4u);
    c->x[6] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x37c18u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3fbu);
    rt_blr(c, 28, 0x12bdb68u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x3d1bu);
    c->x[30] = 0x12bdb78ull; f_13cedc4(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x12bdb84ull; f_13cedc4(c);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x2u);
    c->x[7] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0x37c18u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3f7u);
    rt_blr(c, 27, 0x12bdbb4u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x3d18u);
    c->x[30] = 0x12bdbc4ull; f_13cedc4(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x12bdbd0ull; f_13cedc4(c);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x6u);
    c->x[6] = (uint32_t)(0u | 0x2u);
    c->x[7] = (uint32_t)(0u | 0x3u);
    g_stp64_d(c, 0x37c17u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x63ffu);
    g_st32_u(c, 0x3fau);
    rt_blr(c, 24, 0x12bdc00u);
L_12bdc00:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_12bdc24(Cpu *c) {
    FN_ENTER(0x12bdc24ull);
L_12bdc24:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    return;
}
void f_12bdc2c(Cpu *c) {
    FN_ENTER(0x12bdc2cull);
L_12bdc2c:;
    c->x[0] = (uint32_t)(0xdu);
    return;
}
void f_12bdc34(Cpu *c) {
    FN_ENTER(0x12bdc34ull);
L_12bdc34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bdc48ull; f_13af710(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12bdc58(Cpu *c) {
    FN_ENTER(0x12bdc58ull);
L_12bdc58:;
    c->x[0] = (uint32_t)(0u | 0xeu);
    return;
}
void f_12bdc60(Cpu *c) {
    FN_ENTER(0x12bdc60ull);
L_12bdc60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bdc74ull; f_13af710(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12bdc84(Cpu *c) {
    FN_ENTER(0x12bdc84ull);
L_12bdc84:;
    c->x[0] = (uint32_t)(0u | 0xfu);
    return;
}
void f_12bdc8c(Cpu *c) {
    FN_ENTER(0x12bdc8cull);
L_12bdc8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bdca0ull; f_13af710(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12bdcb0(Cpu *c) {
    FN_ENTER(0x12bdcb0ull);
L_12bdcb0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26247b0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12bdcccull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12bdcd4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12bdcdcull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12bdce4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12bdcecull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12bdcf4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12bdd04(Cpu *c) {
    FN_ENTER(0x12bdd04ull);
L_12bdd04:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x7b0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12bdd34ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12bdd44ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12bdd60ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bdd70ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12bdd8cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bdd9cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12bddb8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bddc8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12bdde0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12bddf0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12bdcb0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12bde20(Cpu *c) {
    FN_ENTER(0x12bde20ull);
L_12bde20:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bde34ull; f_13b4094(c);
    g_ld64_r(c, 8, 0x25f1fd0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12bde50(Cpu *c) {
    FN_ENTER(0x12bde50ull);
L_12bde50:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bde8cull; f_13b40b8(c);
    g_ld64_r(c, 8, 0x25f1fd0u);
    g_st32_u(c, 0x3676u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x50u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12bdea8ull; f_19935a8(c);
    c->x[4] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0x0u) | ((((uint32_t)c->x[3] & 0xfu) | (ROR32((uint32_t)c->x[25], 28) & 0xfffffff0u)) & 0xffffffffu));
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0x0u) | ((((uint32_t)c->x[4] & 0xfu) | (ROR32((uint32_t)c->x[24], 28) & 0xfffffff0u)) & 0xffffffffu));
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12bdeccull; f_12ba934(c);
    g_st64_u(c, 0x7f7u);
    g_ldp64_d(c, 0x54d28u);
    g_addi64(c, 0x8278u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_12bdef4; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xa68u);
    goto L_12bdf00;
L_12bdef4:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12bdf00ull; f_10bcf80(c);
L_12bdf00:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 8, 0x12bdf1cu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bdf24ull; f_13b433c(c);
    g_addsub_is(c, 0x2adfu);
    if (COND_NE(c)) { goto L_12bdfa0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12bdf34ull; f_1238a34(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1260u);
    g_ld32_u(c, 0x1015u);
    c->x[30] = 0x12bdf44ull; f_108752c(c);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] + 0x5u);
    g_csel(c, 0x250008u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[21]);
    g_ld64_u(c, 0x1260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((int32_t)(uint32_t)c->x[8] >> 1));
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12bdf6cull; f_1087468(c);
    g_ld64_u(c, 0x675u);
    goto L_12bdf90;
L_12bdf74:;
    g_ldst_s(c, 0x85ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x12bdf90u);
L_12bdf90:;
    g_ld64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12bdf74; }
    goto L_12bdfb4;
L_12bdfa0:;
    c->x[3] = (uint32_t)(0xau);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x12bdfb4ull; f_13b45a8(c);
L_12bdfb4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_12bdfcc(Cpu *c) {
    FN_ENTER(0x12bdfccull);
L_12bdfcc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bdfe0ull; f_13b40e0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12bdff0(Cpu *c) {
    FN_ENTER(0x12bdff0ull);
L_12bdff0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12bdff8(Cpu *c) {
    FN_ENTER(0x12bdff8ull);
L_12bdff8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624858ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12be014ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12be01cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12be024ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12be02cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12be034ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12be03cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12be04c(Cpu *c) {
    FN_ENTER(0x12be04cull);
L_12be04c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x858273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12be07cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12be08cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12be0a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12be0b8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12be0d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12be0e4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12be100ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12be110ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12be128ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12be138ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12bdff8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12be168(Cpu *c) {
    FN_ENTER(0x12be168ull);
L_12be168:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ea6d8u);
    g_ld64_u(c, 0x113u);
    c->x[0] = (uint32_t)(0xd000000u);
    c->x[1] = (uint32_t)(0u | 0xc000000u);
    g_st32_u(c, 0xfe0u);
    c->x[30] = 0x12be194ull; f_13b8e18(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ea5f0u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x12be1a8ull; f_1010200(c);
    g_st32_u(c, 0x14u);
    if (c->x[19] == 0) { goto L_12be1c8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x12be1c4u);
    goto L_12be1cc;
L_12be1c8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_12be1cc:;
    g_ld64_r(c, 8, 0x25f1fd8u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12be1e8(Cpu *c) {
    FN_ENTER(0x12be1e8ull);
L_12be1e8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x27e60u);
    g_st64_u(c, 0x2227fu);
    g_st32_u(c, 0x5a27fu);
    g_st64_u(c, 0x27a7fu);
    g_st64_u(c, 0x27e7fu);
    if (c->x[0] == 0) { goto L_12be21c; }
    c->x[30] = 0x12be21cull; f_1993698(c);
L_12be21c:;
    c->x[0] = (uint32_t)(0x58u);
    g_st64_u(c, 0x2827fu);
    c->x[30] = 0x12be228ull; f_19935b8(c);
    g_mov64(c, 0x14u);
    c->x[22] = (uint32_t)(0x5u);
    c->x[2] = (uint32_t)(0x48u);
    g_mov64(c, 0x295u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8297u);
    g_ldst_s(c, 0x104eb6u);
    g_mov64(c, 0x2a0u);
    hle_memset(c);
    c->x[0] = (uint32_t)(0x14u);
    g_st64_u(c, 0x2a277u);
    g_st32_u(c, 0x54a76u);
    c->x[30] = 0x12be25cull; f_19935b8(c);
    g_st32_u(c, 0x101fu);
    g_stp64_d(c, 0x103ffu);
    g_st64_u(c, 0x2aa60u);
    g_st32_u(c, 0x55a76u);
    g_st64_u(c, 0x69fu);
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2bfu);
    if (c->x[0] == 0) { goto L_12be280; }
    c->x[30] = 0x12be280ull; f_1993698(c);
L_12be280:;
    g_ld64_u(c, 0x2aa68u);
    g_st32_u(c, 0x11fu);
    g_ld64_u(c, 0x2a268u);
    g_ld64_u(c, 0xd00u);
    g_stp64_d(c, 0x523ffu);
    if (c->x[0] == 0) { goto L_12be29c; }
    c->x[30] = 0x12be29cull; f_1993698(c);
L_12be29c:;
    g_ld64_u(c, 0x2aa68u);
    g_st32_u(c, 0x51fu);
    g_ld64_u(c, 0x2a268u);
    g_ld64_u(c, 0x1500u);
    g_stp64_d(c, 0x923ffu);
    if (c->x[0] == 0) { goto L_12be2b8; }
    c->x[30] = 0x12be2b8ull; f_1993698(c);
L_12be2b8:;
    g_ld64_u(c, 0x2aa68u);
    g_st32_u(c, 0x91fu);
    g_ld64_u(c, 0x2a268u);
    g_ld64_u(c, 0x1d00u);
    g_stp64_d(c, 0xd23ffu);
    if (c->x[0] == 0) { goto L_12be2d4; }
    c->x[30] = 0x12be2d4ull; f_1993698(c);
L_12be2d4:;
    g_ld64_u(c, 0x2aa68u);
    g_st32_u(c, 0xd1fu);
    g_ld64_u(c, 0x2a268u);
    g_ld64_u(c, 0x2500u);
    g_stp64_d(c, 0x1123ffu);
    if (c->x[0] == 0) { goto L_12be2f0; }
    c->x[30] = 0x12be2f0ull; f_1993698(c);
L_12be2f0:;
    g_ld64_u(c, 0x2aa68u);
    g_st32_u(c, 0x111fu);
    g_ld64_u(c, 0x2e660u);
    g_st16_u(c, 0xac27fu);
    g_st8_u(c, 0x16e27fu);
    g_st64_u(c, 0x2e27fu);
    g_st64_u(c, 0x2e67fu);
    if (c->x[0] == 0) { goto L_12be314; }
    c->x[30] = 0x12be314ull; f_1993698(c);
L_12be314:;
    c->x[0] = (uint32_t)(0xa0u);
    g_st64_u(c, 0x2ea7fu);
    c->x[30] = 0x12be320ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12be328ull; f_156aee8(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12be330ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ebf18u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_12be35c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12be384; }
L_12be35c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12be364ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12be36cull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_12be37c; }
    c->x[30] = 0x12be37cull; f_19936f8(c);
L_12be37c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12be384ull; f_1993698(c);
L_12be384:;
    g_ld64_u(c, 0x2ce60u);
    g_st64_u(c, 0x2ca74u);
    g_st64_u(c, 0x2ce75u);
    if (c->x[0] == 0) { goto L_12be398; }
    c->x[30] = 0x12be398ull; f_1993698(c);
L_12be398:;
    c->x[0] = (uint32_t)(0x28u);
    g_st64_u(c, 0x2da7fu);
    g_st64_u(c, 0x2d67fu);
    c->x[30] = 0x12be3a8ull; f_19935b8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x8289u);
    c->x[0] = (uint32_t)(0x48u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0xa9fu);
    g_stp64_d(c, 0x753ffu);
    g_st64_u(c, 0x28669u);
    g_st32_u(c, 0x51268u);
    c->x[30] = 0x12be3d0ull; f_19935b8(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x8u);
    g_ldst_s(c, 0x8cc1fu);
    g_stp64_d(c, 0xd03ffu);
    g_st64_u(c, 0x41fu);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0x503ffu);
    g_st64_u(c, 0x29260u);
    g_st32_u(c, 0x52a68u);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x353ffu);
    if (c->x[0] == 0) { goto L_12be404; }
    c->x[30] = 0x12be404ull; f_1993698(c);
L_12be404:;
    g_ld64_u(c, 0x28668u);
    g_ld64_u(c, 0xd00u);
    g_stp64_d(c, 0x523ffu);
    if (c->x[0] == 0) { goto L_12be418; }
    c->x[30] = 0x12be418ull; f_1993698(c);
L_12be418:;
    g_ld64_u(c, 0x29268u);
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_12be42c; }
    c->x[30] = 0x12be42cull; f_1993698(c);
L_12be42c:;
    g_ld64_u(c, 0x29268u);
    g_ld64_u(c, 0xd00u);
    g_stp64_d(c, 0x523ffu);
    if (c->x[0] == 0) { goto L_12be440; }
    c->x[30] = 0x12be440ull; f_1993698(c);
L_12be440:;
    g_ld64_u(c, 0x29268u);
    g_ld64_u(c, 0x1500u);
    g_stp64_d(c, 0x923ffu);
    if (c->x[0] == 0) { goto L_12be454; }
    c->x[30] = 0x12be454ull; f_1993698(c);
L_12be454:;
    g_ld64_u(c, 0x29268u);
    g_ld64_u(c, 0x1d00u);
    g_stp64_d(c, 0xd23ffu);
    if (c->x[0] == 0) { goto L_12be478; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1993698(c));
L_12be478:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_12be48c(Cpu *c) {
    FN_ENTER(0x12be48cull);
L_12be48c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12be4a8ull; f_128acb4(c);
    g_ld64_r(c, 8, 0x25f1fe0u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x470260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12be4c0ull; f_11e96b4(c);
    g_addi64(c, 0x4b0260u);
    c->x[30] = 0x12be4c8ull; f_11e96b4(c);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    c->x[0] = (uint32_t)(0x39u);
    g_st64_u(c, 0x27e7fu);
    g_st64_u(c, 0x27a7fu);
    g_st64_u(c, 0x2867fu);
    g_st32_u(c, 0x5127fu);
    g_st64_u(c, 0x2927fu);
    g_st32_u(c, 0x52a7fu);
    g_st64_u(c, 0x2a27fu);
    g_st32_u(c, 0x54a7fu);
    g_st64_u(c, 0x2aa7fu);
    g_st32_u(c, 0x55a7fu);
    g_st64_u(c, 0x2c27fu);
    g_st64_u(c, 0x2be7fu);
    g_st64_u(c, 0x2ba7fu);
    g_st64_u(c, 0x2b67fu);
    g_st32_u(c, 0x58a68u);
    g_st64_u(c, 0x2ce7fu);
    g_st64_u(c, 0x2ca7fu);
    g_st64_u(c, 0x2e67fu);
    g_st64_u(c, 0x2e27fu);
    c->x[30] = 0x12be520ull; f_170f49c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12be528ull; f_12be1e8(c);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12be530ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0x3au);
    c->x[30] = 0x12be538ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x33508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12be548u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12be550ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12be558ull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12be564ull; f_1298a64(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    g_st64_u(c, 0x22675u);
    c->x[30] = 0x12be570ull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12be57cull; f_12d0650(c);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0x22a75u);
    c->x[30] = 0x12be588ull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12be594ull; f_122d50c(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x22e75u);
    g_ld64_u(c, 0x51908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12be5a8u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x23260u);
    g_ld64_u(c, 0x50d08u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12be5c0u);
    g_st64_u(c, 0x23660u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x12be5ccull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12be5d8ull; f_135f79c(c);
    c->x[10] = (uint64_t)(0x3dae000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x147b00000000ull);
    c->x[8] = (uint32_t)(0x3dae0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x147bu);
    g_addi64(c, 0x534269u);
    g_st64_u(c, 0x28274u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x3dae0000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x147bull);
    g_st32_u(c, 0x51a68u);
    g_st32_u(c, 0x51e68u);
    g_st32_u(c, 0x53268u);
    g_st64_u(c, 0x12au);
    g_st32_u(c, 0x53e68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12be61c(Cpu *c) {
    FN_ENTER(0x12be61cull);
L_12be61c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7f108u);
    g_ld64_u(c, 0x22660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12be64c; }
    c->x[30] = 0x12be64cull; f_19935d8(c);
L_12be64c:;
    g_ld64_u(c, 0x22a60u);
    if (c->x[0] == 0) { goto L_12be658; }
    c->x[30] = 0x12be658ull; f_19935d8(c);
L_12be658:;
    g_ld64_u(c, 0x22e60u);
    if (c->x[0] == 0) { goto L_12be664; }
    c->x[30] = 0x12be664ull; f_19935d8(c);
L_12be664:;
    g_ld64_u(c, 0x23260u);
    if (c->x[0] == 0) { goto L_12be670; }
    c->x[30] = 0x12be670ull; f_19935d8(c);
L_12be670:;
    g_ld64_u(c, 0x23660u);
    if (c->x[0] == 0) { goto L_12be684; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x12be684u);
L_12be684:;
    g_ld64_u(c, 0x28274u);
    if (c->x[20] == 0) { goto L_12be71c; }
    g_ld64_u(c, 0x1295u);
    if (c->x[21] == 0) { goto L_12be6d0; }
    g_ld64_u(c, 0x1688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_12be6c8; }
L_12be6a0:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x1689u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12be6b8; }
    c->x[30] = 0x12be6b4ull; f_19936f8(c);
    g_ld64_u(c, 0x1689u);
L_12be6b8:;
    g_addsub_rs(c, 0x1d53fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12be6a0; }
    g_ld64_u(c, 0x1295u);
L_12be6c8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12be6d0ull; f_19935d8(c);
L_12be6d0:;
    g_ld64_u(c, 0x695u);
    if (c->x[21] == 0) { goto L_12be714; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_12be70c; }
L_12be6e4:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0xa89u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12be6fc; }
    c->x[30] = 0x12be6f8ull; f_19936f8(c);
    g_ld64_u(c, 0xa89u);
L_12be6fc:;
    g_addsub_rs(c, 0x1d53fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12be6e4; }
    g_ld64_u(c, 0x695u);
L_12be70c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12be714ull; f_19935d8(c);
L_12be714:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12be71cull; f_19935d8(c);
L_12be71c:;
    g_ld64_u(c, 0x2ea60u);
    if (c->x[0] == 0) { goto L_12be730; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x12be730u);
L_12be730:;
    g_ld64_u(c, 0x2a275u);
    if (c->x[21] == 0) { goto L_12be768; }
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x1f8de88u);
    if (c->x[8] == 0) { goto L_12be760; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
L_12be748:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12be758; }
    c->x[30] = 0x12be758ull; f_1993698(c);
L_12be758:;
    g_addi64(c, 0x106d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_12be748; }
L_12be760:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12be768ull; f_19935c8(c);
L_12be768:;
    g_ld64_u(c, 0x2aa60u);
    if (c->x[0] == 0) { goto L_12be774; }
    c->x[30] = 0x12be774ull; f_19935c8(c);
L_12be774:;
    g_ld64_u(c, 0x28675u);
    if (c->x[21] == 0) { goto L_12be7ac; }
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x1f8de88u);
    if (c->x[8] == 0) { goto L_12be7a4; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
L_12be78c:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12be79c; }
    c->x[30] = 0x12be79cull; f_1993698(c);
L_12be79c:;
    g_addi64(c, 0x106d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_12be78c; }
L_12be7a4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12be7acull; f_19935c8(c);
L_12be7ac:;
    g_ld64_u(c, 0x29275u);
    if (c->x[21] == 0) { goto L_12be7e4; }
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x1f8de88u);
    if (c->x[8] == 0) { goto L_12be7dc; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
L_12be7c4:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12be7d4; }
    c->x[30] = 0x12be7d4ull; f_1993698(c);
L_12be7d4:;
    g_addi64(c, 0x106d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_12be7c4; }
L_12be7dc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12be7e4ull; f_19935c8(c);
L_12be7e4:;
    g_ld64_u(c, 0x2e660u);
    if (c->x[0] == 0) { goto L_12be7f0; }
    c->x[30] = 0x12be7f0ull; f_1993698(c);
L_12be7f0:;
    g_ld64_u(c, 0x2ce60u);
    if (c->x[0] == 0) { goto L_12be7fc; }
    c->x[30] = 0x12be7fcull; f_1993698(c);
L_12be7fc:;
    g_ld64_u(c, 0x2be60u);
    if (c->x[0] == 0) { goto L_12be814; }
L_12be804:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x12be80cull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12be804; }
L_12be814:;
    g_ld64_u(c, 0x2b660u);
    g_st64_u(c, 0x2b67fu);
    if (c->x[0] == 0) { goto L_12be824; }
    c->x[30] = 0x12be824ull; f_19935d8(c);
L_12be824:;
    g_ld64_u(c, 0x27e60u);
    if (c->x[0] == 0) { goto L_12be830; }
    c->x[30] = 0x12be830ull; f_1993698(c);
L_12be830:;
    g_addi64(c, 0x4b0260u);
    c->x[30] = 0x12be838ull; f_11e96d0(c);
    g_addi64(c, 0x470260u);
    c->x[30] = 0x12be840ull; f_11e96d0(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_128add8(c));
}
void f_12be854(Cpu *c) {
    FN_ENTER(0x12be854ull);
L_12be854:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12be868ull; f_12be61c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12be878(Cpu *c) {
    FN_ENTER(0x12be878ull);
L_12be878:;
    return;
}
void f_12be87c(Cpu *c) {
    FN_ENTER(0x12be87cull);
L_12be87c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12be890ull; f_128b134(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12be8a0u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x1c929u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x12be8b8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1101u);
    fp_imm_d(c, 0, 0x4030000000000000ull);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_12be8d0(Cpu *c) {
    FN_ENTER(0x12be8d0ull);
L_12be8d0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0xe0u);
    c->x[30] = 0x12be8e8ull; f_19935a8(c);
    g_ld64_u(c, 0x2e62u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12be8f8ull; f_10cf930(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12be908(Cpu *c) {
    FN_ENTER(0x12be908ull);
L_12be908:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x568000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x12be924ull; f_12c3714(c);
    if (c->x[0] == 0) { goto L_12be930; }
    v_ld_u(c, 0xc800u);
    goto L_12be938;
L_12be930:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x12be938ull; f_1023d24(c);
L_12be938:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_12be944(Cpu *c) {
    FN_ENTER(0x12be944ull);
L_12be944:;
    v_st_s(c, 0xf06fe8u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x568000u);
    g_addi64(c, 0x83e1u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12be964ull; f_12be974(c);
    v_st_u(c, 0x808u);
    g_ldp64_d(c, 0x57fddu);
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_12be974(Cpu *c) {
    FN_ENTER(0x12be974ull);
L_12be974:;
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
    if (c->x[21] == 0) { goto L_12bea64; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_12be9f4; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_12be9f8; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_12be9f8;
L_12be9f4:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[8]);
L_12be9f8:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_12bea64; }
    if (c->x[9] == 0) { goto L_12bea3c; }
L_12bea08:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_12bea64; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_12bea24; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_12bea24:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12bea64; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12bea08; }
    goto L_12beb84;
L_12bea3c:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_12bea64; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_12bea64; }
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12bea3c; }
    goto L_12beb84;
L_12bea64:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12bea6cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35316u);
    g_st32_u(c, 0x1a9fu);
    g_st64_u(c, 0x29fu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_12beaa0; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12beb10; }
L_12beaa0:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12beabc; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_12beac0;
L_12beabc:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12beac0:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12beae0ull; f_12c384c(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_12beb00; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_12beb08; }
    g_mov64(c, 0x2d7u);
    goto L_12beb10;
L_12beb00:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_12beb10;
L_12beb08:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_12beb10:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_12beb2c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_12beb78;
L_12beb2c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_12beb78; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_12beb6c; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_12beb70; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_12beb70;
L_12beb6c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12beb70:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_12beb78:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_12beb84:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_12beb9c(Cpu *c) {
    FN_ENTER(0x12beb9cull);
L_12beb9c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12bebb4ull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12bebc0ull; f_10854bc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12bebd0(Cpu *c) {
    FN_ENTER(0x12bebd0ull);
L_12bebd0:;
    g_ld64_u(c, 0x22400u);
    return;
}
void f_12bebd8(Cpu *c) {
    FN_ENTER(0x12bebd8ull);
L_12bebd8:;
    g_ld64_u(c, 0x22800u);
    return;
}
void f_12bebe0(Cpu *c) {
    FN_ENTER(0x12bebe0ull);
L_12bebe0:;
    g_ld64_u(c, 0x22c00u);
    return;
}
void f_12bebe8(Cpu *c) {
    FN_ENTER(0x12bebe8ull);
L_12bebe8:;
    g_ld64_u(c, 0x23400u);
    return;
}
void f_12bebf0(Cpu *c) {
    FN_ENTER(0x12bebf0ull);
L_12bebf0:;
    g_ld64_u(c, 0x28000u);
    return;
}
void f_12bebf8(Cpu *c) {
    FN_ENTER(0x12bebf8ull);
L_12bebf8:;
    g_ld64_u(c, 0x27809u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x27c00u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_12bec10; }
    TAIL_CALL(f_19936c8(c));
L_12bec10:;
    return;
}
void f_12bec14(Cpu *c) {
    FN_ENTER(0x12bec14ull);
L_12bec14:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x10695u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12bec38; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12bec38ull; f_19936c8(c);
L_12bec38:;
    g_ld64_u(c, 0x27e60u);
    g_st64_u(c, 0x27a75u);
    g_st64_u(c, 0x27e74u);
    if (c->x[0] == 0) { goto L_12bec58; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
L_12bec58:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12bec68(Cpu *c) {
    FN_ENTER(0x12bec68ull);
L_12bec68:;
    c->x[8] = (uint32_t)(0x5d000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x201u);
    g_addsub_rs(c, 0x1203fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_12bec7c(Cpu *c) {
    FN_ENTER(0x12bec7cull);
L_12bec7c:;
    return;
}
void f_12bec80(Cpu *c) {
    FN_ENTER(0x12bec80ull);
L_12bec80:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bec98ull; f_128aecc(c);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa674u);
    g_ld64_u(c, 0x7ed08u);
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)(0x11u);
    c->x[30] = 0x12becb0ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12becb8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12becc0ull; f_13b8cf4(c);
    g_ld64_r(c, 8, 0x25ea728u);
    g_st64_u(c, 0xa75u);
    g_st8_u(c, 0x627fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_lds_u(c, 0x18002a8u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_12becf8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x12becf4u);
    g_ld32_u(c, 0x2a8u);
L_12becf8:;
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    g_st64_u(c, 0x513u);
    g_st8_u(c, 0x20029fu);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_170f49c(c));
}
void f_12bed18(Cpu *c) {
    FN_ENTER(0x12bed18ull);
L_12bed18:;
    c->x[0] = (uint32_t)(0x50u);
    return;
}
void f_12bed20(Cpu *c) {
    FN_ENTER(0x12bed20ull);
L_12bed20:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x12bed40ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x54d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12bed50u);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_12bed94; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8515u);
    g_ld64_u(c, 0x45508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12bed6cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x45908u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x12bed80u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x12bed94u);
L_12bed94:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x7f5u);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint32_t)(0u | 0u);
    v_ld_s(c, 0x182fe8u);
    TAIL_CALL(f_170f49c(c));
}
void f_12bedac(Cpu *c) {
    FN_ENTER(0x12bedacull);
L_12bedac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bedc0ull; f_128b378(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12bedd0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bee1c; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0x3e8u);
    c->x[30] = 0x12bede0ull; f_132e6a0(c);
    g_ld32_u(c, 0x44268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x44269u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_GE(c)) { goto L_12bee1c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x54508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12bee04u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x54101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_12bee1c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12bee28(Cpu *c) {
    FN_ENTER(0x12bee28ull);
L_12bee28:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x54508u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x12bee48u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_128e6f8(c));
}
void f_12bee5c(Cpu *c) {
    FN_ENTER(0x12bee5cull);
L_12bee5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x53d08u);
    rt_blr(c, 8, 0x12bee78u);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[0]);
    g_st32_u(c, 0x44268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12bee8c(Cpu *c) {
    FN_ENTER(0x12bee8cull);
L_12bee8c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x44693u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_12befc8; }
    g_ld64_u(c, 0x29288u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_12beedc; }
    v_ld_u(c, 0x298a80u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_HI(c)) { goto L_12beedc; }
    g_ld64_u(c, 0x9680u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x12beed0ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_u(c, 0x29288u);
L_12beedc:;
    g_ld64_u(c, 0x909u);
    if (c->x[9] == 0) { goto L_12bef0c; }
    v_ld_u(c, 0x29aa80u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_HI(c)) { goto L_12bef0c; }
    g_ld64_u(c, 0x9680u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x12bef00ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_u(c, 0x29288u);
L_12bef0c:;
    g_ld64_u(c, 0x1109u);
    if (c->x[9] == 0) { goto L_12bef3c; }
    v_ld_u(c, 0x29ca80u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_HI(c)) { goto L_12bef3c; }
    g_ld64_u(c, 0x9680u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x12bef30ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_u(c, 0x29288u);
L_12bef3c:;
    g_ld64_u(c, 0x1908u);
    if (c->x[8] == 0) { goto L_12bef68; }
    v_ld_u(c, 0x29ea80u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_HI(c)) { goto L_12bef68; }
    g_ld64_u(c, 0x9680u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x12bef60ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_12bef68:;
    g_ld64_u(c, 0x28688u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_12bef9c; }
    v_ld_u(c, 0x28ca80u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_HI(c)) { goto L_12bef9c; }
    g_ld64_u(c, 0x9680u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x12bef90ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_u(c, 0x28688u);
L_12bef9c:;
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_12befc8; }
    v_ld_u(c, 0x28ea80u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_HI(c)) { goto L_12befc8; }
    g_ld64_u(c, 0x9680u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x12befc0ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_12befc8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12befd8(Cpu *c) {
    FN_ENTER(0x12befd8ull);
L_12befd8:;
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
    g_ld64_u(c, 0x2e74u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] == 0) { goto L_12bf110; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2eed0du);
    g_ld64_r(c, 24, 0x25ebdb8u);
    fp_imm_d(c, 14, 0x4024000000000000ull);
    c->x[23] = (uint32_t)(0x14u);
L_12bf028:;
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x12bf030ull; f_132e554(c);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x103408u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x12bf03cull; f_132e554(c);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x103409u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x12bf048ull; f_132e554(c);
    v_ld_u(c, 0x1ee6bu);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x10340au | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x2e75u);
    g_ld64_u(c, 0x316u);
    c->x[30] = 0x12bf060ull; f_132e720(c);
    v_ld_u(c, 0x6ea61u);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0xc60u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100160u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x103901u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x20e6cu);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x10040bu | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x12bf090ull; f_132e720(c);
    v_ld_u(c, 0x70a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x103921u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100180u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22e6fu);
    g_ld64_u(c, 0x9660u);
    fp_op_p(c, 0x10040cu | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x12bf0b4ull; f_132e720(c);
    v_ld_u(c, 0x6ea61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x1001e0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x103941u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100402u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a524u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a945u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint64_t)(c->x[20] & 0xffffffff00000000ull);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x283u);
    c->x[30] = 0x12bf104ull; f_123c3a4(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_12bf028; }
    goto L_12bf14c;
L_12bf110:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x10d15u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12bf12c; }
    c->x[30] = 0x12bf12cull; f_19936d8(c);
L_12bf12c:;
    g_st64_u(c, 0x7e0u);
    c->x[2] = (uint32_t)(0x14u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x12bf140u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12bf14c; }
    c->x[30] = 0x12bf14cull; f_1993698(c);
L_12bf14c:;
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
void f_12bf174(Cpu *c) {
    FN_ENTER(0x12bf174ull);
L_12bf174:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_addsub_is(c, 0x2891fu);
    if (COND_NE(c)) { goto L_12bf18c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x54901u);
    TAIL_CALL(rt_br(c, 1));
L_12bf18c:;
    TAIL_CALL(f_128fb04(c));
}
void f_12bf190(Cpu *c) {
    FN_ENTER(0x12bf190ull);
L_12bf190:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cdfb3full;
    c->x[30] = 0x12bf1b8ull; f_16aaf64(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bf1c0ull; f_12918d0(c);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_12bf2d0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5b908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12bf1dcu);
    g_lds_u(c, 0x1813268u);
    c->x[9] = (uint32_t)(0x66660000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6667u);
    c->x[9] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[9], 33) & 0x7fffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] << 2));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] != 0) { goto L_12bf2d0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x12bf218u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_12bf240; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12bf22cu);
    c->x[8] = (uint32_t)(0xd000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x207ff4u);
    goto L_12bf244;
L_12bf240:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_12bf244:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12bf250; }
    c->x[30] = 0x12bf250ull; f_1993698(c);
L_12bf250:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x12bf264u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_12bf28c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12bf278u);
    c->x[8] = (uint32_t)(0x8000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x207ff5u);
    goto L_12bf290;
L_12bf28c:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_12bf290:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12bf29c; }
    c->x[30] = 0x12bf29cull; f_1993698(c);
L_12bf29c:;
    g_addi64(c, 0x470273u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x12bf2b0ull; f_11e9d5c(c);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[21]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bf2c0ull; f_11e9d5c(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x12bf2d0ull; f_11e9d5c(c);
L_12bf2d0:;
    c->x[30] = 0x12bf2d4ull; f_16aaf90(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12bf2e8(Cpu *c) {
    FN_ENTER(0x12bf2e8ull);
L_12bf2e8:;
    v_st_s(c, 0xf06fe8u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x23000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x12bf308u);
    g_ldp64_d(c, 0x57fddu);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_12bf318(Cpu *c) {
    FN_ENTER(0x12bf318ull);
L_12bf318:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12bf320(Cpu *c) {
    FN_ENTER(0x12bf320ull);
L_12bf320:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12bf328(Cpu *c) {
    FN_ENTER(0x12bf328ull);
L_12bf328:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x55108u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x12bf350u);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_12bf3b8; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x12bf364ull; f_132e6a0(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_12bf380; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x12bf37cull; f_132e6a0(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[21]);
L_12bf380:;
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_12bf3b8; }
L_12bf388:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x11909u);
    g_addi64(c, 0x3e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 9, 0x12bf3a4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12bf3b0; }
    c->x[30] = 0x12bf3b0ull; f_1993698(c);
L_12bf3b0:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12bf388; }
L_12bf3b8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12bf3cc(Cpu *c) {
    FN_ENTER(0x12bf3ccull);
L_12bf3cc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x12bf3f0ull; f_19935a8(c);
    c->x[22] = 0x1c8d41cull;
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x357ffu);
    g_st64_u(c, 0x2bfu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12bf414ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf424ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bf430ull; f_101539c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12bf438ull; f_1993608(c);
    c->x[22] = 0x1c8d448ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12bf450ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf460ull; f_19935f8(c);
    g_ldp64_d(c, 0x35528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_12bf49c; }
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0xbe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x6a8u);
    goto L_12bf4a8;
L_12bf49c:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bf4a8ull; f_101539c(c);
L_12bf4a8:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12bf4b0ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x12bf4b8ull; f_19935a8(c);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bf4c8ull; f_16d0170(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x12bf4d8ull; f_1694450(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12bf4ec(Cpu *c) {
    FN_ENTER(0x12bf4ecull);
L_12bf4ec:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1c9ba9cull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12bf518ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12bf528ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bf534ull; f_12bf3cc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12bf53cull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12bf54c(Cpu *c) {
    FN_ENTER(0x12bf54cull);
L_12bf54c:;
    g_addi64(c, 0x807ffu);
    v_st_u(c, 0xcfe8u);
    g_st64_u(c, 0x1ff9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12bf578ull; f_128c124(c);
    c->x[21] = 0x1ca6c4cull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bf590ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bf5a0ull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5a908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12bf5b0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bf5c0ull; f_10a8dcc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bf5c8ull; f_1993608(c);
    c->x[21] = 0x1ca6c84ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bf5e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bf5f0ull; f_19935f8(c);
    g_ld8_u(c, 0x158682u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bf600ull; f_10a8dcc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bf608ull; f_1993608(c);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x12bf610ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12bf61cull; f_10e2cbc(c);
    g_ld64_u(c, 0x29297u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12bf628ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bf630ull; f_10a835c(c);
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_12bf640; }
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf640ull; f_12263f8(c);
L_12bf640:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf64cull; f_10e3274(c);
    g_ld64_u(c, 0x29297u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12bf658ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bf660ull; f_10a835c(c);
    g_ld64_u(c, 0xae0u);
    if (c->x[0] == 0) { goto L_12bf670; }
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf670ull; f_12263f8(c);
L_12bf670:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf67cull; f_10e3274(c);
    g_ld64_u(c, 0x29297u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12bf688ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bf690ull; f_10a835c(c);
    g_ld64_u(c, 0x12e0u);
    if (c->x[0] == 0) { goto L_12bf6a0; }
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf6a0ull; f_12263f8(c);
L_12bf6a0:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf6acull; f_10e3274(c);
    g_ld64_u(c, 0x29297u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12bf6b8ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bf6c0ull; f_10a835c(c);
    g_ld64_u(c, 0x1ae0u);
    if (c->x[0] == 0) { goto L_12bf6d0; }
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf6d0ull; f_12263f8(c);
L_12bf6d0:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf6dcull; f_10e3274(c);
    c->x[22] = 0x1c8d41cull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12bf6f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf704ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x12bf714ull; f_10a8944(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bf71cull; f_1993608(c);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x12bf724ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12bf730ull; f_10e2cbc(c);
    g_ld64_u(c, 0x28697u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12bf73cull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bf744ull; f_10a835c(c);
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_12bf754; }
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf754ull; f_12263f8(c);
L_12bf754:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf760ull; f_10e3274(c);
    g_ld64_u(c, 0x28697u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12bf76cull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bf774ull; f_10a835c(c);
    g_ld64_u(c, 0xae0u);
    if (c->x[0] == 0) { goto L_12bf784; }
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf784ull; f_12263f8(c);
L_12bf784:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf790ull; f_10e3274(c);
    c->x[22] = 0x1c8d448ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12bf7a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf7b8ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x12bf7c8ull; f_10a8944(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bf7d0ull; f_1993608(c);
    c->x[21] = (uint32_t)(0x28u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bf7dcull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bf7e8ull; f_10e2cbc(c);
    v_ld_u(c, 0x298a88u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x12bf7f4ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x17u);
    c->x[30] = 0x12bf800ull; f_10c91f8(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12bf80cull; f_10e3274(c);
    v_ld_u(c, 0x29aa88u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x12bf818ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x17u);
    c->x[30] = 0x12bf824ull; f_10c91f8(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12bf830ull; f_10e3274(c);
    v_ld_u(c, 0x29ca88u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x12bf83cull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x17u);
    c->x[30] = 0x12bf848ull; f_10c91f8(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12bf854ull; f_10e3274(c);
    v_ld_u(c, 0x29ea88u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x12bf860ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x17u);
    c->x[30] = 0x12bf86cull; f_10c91f8(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12bf878ull; f_10e3274(c);
    c->x[23] = 0x1ca6cd4ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12bf890ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12bf8a0ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x12bf8b0ull; f_10a8944(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bf8b8ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bf8c0ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12bf8ccull; f_10e2cbc(c);
    v_ld_u(c, 0x28ca88u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x12bf8d8ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bf8e4ull; f_10c91f8(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf8f0ull; f_10e3274(c);
    v_ld_u(c, 0x28ea88u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x12bf8fcull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x16u);
    c->x[30] = 0x12bf908ull; f_10c91f8(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf914ull; f_10e3274(c);
    c->x[22] = 0x1ca6d18ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12bf92cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf93cull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x12bf94cull; f_10a8944(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bf954ull; f_1993608(c);
    c->x[21] = 0x1ca6d58ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bf96cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bf97cull; f_19935f8(c);
    g_ld8_u(c, 0x16e282u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bf98cull; f_10a8dcc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bf994ull; f_1993608(c);
    g_ld64_u(c, 0x2e288u);
    if (c->x[8] == 0) { goto L_12bfba4; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12bf9a4ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12bf9acull; f_10a835c(c);
    g_ld64_u(c, 0x2e280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12bf9bcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_12bfa24; }
    c->x[22] = 0x1c9ad94ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12bf9e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bf9f4ull; f_19935f8(c);
    g_ld64_u(c, 0x2e280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x25909u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x12bfa08u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bfa18ull; f_10a8c58(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12bfa20ull; f_1993608(c);
    goto L_12bfb5c;
L_12bfa24:;
    g_ld64_u(c, 0x2e280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12bfa34u);
    c->x[8] = (uint32_t)(0xa100000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_12bfb64; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x2e280u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x7f442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12bfa60ull; f_1993708(c);
    g_ld64_u(c, 0x2e697u);
    g_mov64(c, 0x16u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    if (c->x[23] == 0) { goto L_12bfa7c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12bfa78ull; f_19936c8(c);
    g_mov64(c, 0x2f9u);
L_12bfa7c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x35108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x12bfa8cu);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x36u);
    c->x[23] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffffull);
    if (c->x[25] == 0) { goto L_12bfaa4; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x12bfaa4ull; f_1993698(c);
L_12bfaa4:;
    c->x[25] = 0x1ca033cull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x320u);
    c->x[30] = 0x12bfabcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12bfaccull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x12bfadcull; f_10a8a88(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bfae4ull; f_1993608(c);
    c->x[24] = 0x1ca0344ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12bfafcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12bfb0cull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12bfb1cull; f_10a8a88(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bfb24ull; f_1993608(c);
    c->x[23] = 0x1ca034cull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12bfb3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12bfb4cull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12bfb5cull; f_10a8a88(c);
L_12bfb5c:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bfb64ull; f_1993608(c);
L_12bfb64:;
    c->x[22] = 0x1ca6d78ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12bfb7cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12bfb8cull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x12bfb9cull; f_10a8944(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bfba4ull; f_1993608(c);
L_12bfba4:;
    c->x[21] = 0x1ca6d90ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bfbbcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bfbccull; f_19935f8(c);
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa688u);
    g_ld64_u(c, 0x7ed29u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bfbfcull; f_10a8dcc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bfc04ull; f_1993608(c);
    g_ld64_u(c, 0x2d688u);
    if (c->x[8] == 0) { goto L_12bfcb0; }
    c->x[21] = 0x1ca6dbcull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bfc24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bfc34ull; f_19935f8(c);
    g_ld64_u(c, 0x2d680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x12bfc48u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bfc58ull; f_10a8c58(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12bfc60ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bfc68ull; f_1993608(c);
    g_ld64_u(c, 0x2da88u);
    if (c->x[8] == 0) { goto L_12bfcb0; }
    c->x[21] = 0x1ca6df8ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bfc88ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bfc98ull; f_19935f8(c);
    g_ld64_u(c, 0x2da82u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bfca8ull; f_10a8af8(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bfcb0ull; f_1993608(c);
L_12bfcb0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5dd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12bfcc0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12bfd14; }
    c->x[21] = 0x1ca6e44ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bfcdcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bfcecull; f_19935f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5dd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12bfcfcu);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bfd0cull; f_10a8dcc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bfd14ull; f_1993608(c);
L_12bfd14:;
    g_ld64_u(c, 0x2d688u);
    if (c->x[8] == 0) { goto L_12bfdc0; }
    c->x[21] = 0x1ca6dbcull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bfd34ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bfd44ull; f_19935f8(c);
    g_ld64_u(c, 0x2d680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x12bfd58u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bfd68ull; f_10a8c58(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12bfd70ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bfd78ull; f_1993608(c);
    g_ld64_u(c, 0x2da88u);
    if (c->x[8] == 0) { goto L_12bfdc0; }
    c->x[21] = 0x1ca6df8ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bfd98ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bfda8ull; f_19935f8(c);
    g_ld64_u(c, 0x2da82u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12bfdb8ull; f_10a8af8(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bfdc0ull; f_1993608(c);
L_12bfdc0:;
    v_ld_u(c, 0xcfe8u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x1ff9u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_12bfde0(Cpu *c) {
    FN_ENTER(0x12bfde0ull);
L_12bfde0:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12bfe04ull; f_128c4bc(c);
    c->x[21] = 0x1ca6c4cull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bfe1cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bfe2cull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12bfe3cull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bfe48ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12bfe9c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5ad16u);
    c->x[21] = 0x1ca6c4cull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x12bfe6cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bfe7cull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12bfe88ull; f_10a9478(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x12bfe94u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bfe9cull; f_1993608(c);
L_12bfe9c:;
    c->x[21] = 0x1ca6c84ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bfeb4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bfec4ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12bfed0ull; f_10a9478(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x158668u);
    c->x[30] = 0x12bfee0ull; f_1993608(c);
    c->x[21] = 0x1c8d41cull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bfef8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bff08ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12bff18ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bff24ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12c005c; }
    c->x[21] = 0x1c8d41cull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bff40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12bff50ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12bff60ull; f_10a93d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12bff6cull; f_1993608(c);
    g_ld64_u(c, 0x29276u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12bff7cull; f_10e3588(c);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x12bff84ull; f_1225bbc(c);
    g_ldp64_d(c, 0x77d28u);
    g_stp64_d(c, 0x77fffu);
    g_ld64_u(c, 0x6c0u);
    g_stp64_d(c, 0x15928u);
    if (c->x[0] == 0) { goto L_12bff9c; }
    c->x[30] = 0x12bff9cull; f_1993698(c);
L_12bff9c:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_12bffa8; }
    c->x[30] = 0x12bffa8ull; f_1993698(c);
L_12bffa8:;
    g_ld64_u(c, 0x29276u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bffb8ull; f_10e3588(c);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x12bffc0ull; f_1225bbc(c);
    g_ldp64_d(c, 0x77d28u);
    g_stp64_d(c, 0x77fffu);
    g_ld64_u(c, 0xec0u);
    g_stp64_d(c, 0x55928u);
    if (c->x[0] == 0) { goto L_12bffe4; }
    c->x[30] = 0x12bffd8ull; f_1993698(c);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_12bffe4; }
    c->x[30] = 0x12bffe4ull; f_1993698(c);
L_12bffe4:;
    g_ld64_u(c, 0x29276u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12bfff4ull; f_10e3588(c);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x12bfffcull; f_1225bbc(c);
    g_ldp64_d(c, 0x77d28u);
    g_stp64_d(c, 0x77fffu);
    g_ld64_u(c, 0x16c0u);
    g_stp64_d(c, 0x95928u);
    if (c->x[0] == 0) { goto L_12c0020; }
    c->x[30] = 0x12c0014ull; f_1993698(c);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_12c0020; }
    c->x[30] = 0x12c0020ull; f_1993698(c);
L_12c0020:;
    g_ld64_u(c, 0x29276u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0030ull; f_10e3588(c);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x12c0038ull; f_1225bbc(c);
    g_ldp64_d(c, 0x77d28u);
    g_stp64_d(c, 0x77fffu);
    g_ld64_u(c, 0x1ec0u);
    g_stp64_d(c, 0xd5928u);
    if (c->x[0] == 0) { goto L_12c005c; }
    c->x[30] = 0x12c0050ull; f_1993698(c);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_12c005c; }
    c->x[30] = 0x12c005cull; f_1993698(c);
L_12c005c:;
    c->x[21] = 0x1c8d448ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0074ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c0084ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0094ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c00a0ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12c0160; }
    c->x[21] = 0x1c8d448ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c00bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c00ccull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c00dcull; f_10a93d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c00e8ull; f_1993608(c);
    g_ld64_u(c, 0x28676u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12c00f8ull; f_10e3588(c);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x12c0100ull; f_1225bbc(c);
    g_ldp64_d(c, 0x77d28u);
    g_stp64_d(c, 0x77fffu);
    g_ld64_u(c, 0x6c0u);
    g_stp64_d(c, 0x15928u);
    if (c->x[0] == 0) { goto L_12c0118; }
    c->x[30] = 0x12c0118ull; f_1993698(c);
L_12c0118:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_12c0124; }
    c->x[30] = 0x12c0124ull; f_1993698(c);
L_12c0124:;
    g_ld64_u(c, 0x28676u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0134ull; f_10e3588(c);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x12c013cull; f_1225bbc(c);
    g_ldp64_d(c, 0x77d28u);
    g_stp64_d(c, 0x77fffu);
    g_ld64_u(c, 0xec0u);
    g_stp64_d(c, 0x55928u);
    if (c->x[0] == 0) { goto L_12c0160; }
    c->x[30] = 0x12c0154ull; f_1993698(c);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_12c0160; }
    c->x[30] = 0x12c0160ull; f_1993698(c);
L_12c0160:;
    c->x[21] = 0x1ca6cd4ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0178ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c0188ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0198ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c01a4ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12c0228; }
    c->x[21] = 0x1ca6cd4ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c01c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c01d0ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x5u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c01e0ull; f_10a93d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c01ecull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c01f4ull; f_10e37d0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_12c0228; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x530277u);
L_12c0204:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12c0210ull; f_10e36c4(c);
    g_mov64(c, 0x2a0u);
    v_st(c, 2, 0, c->x[23] + (c->x[22] << 2));
    g_addi64(c, 0x12d6u);
    c->x[30] = 0x12c0220ull; f_10e37d0(c);
    (void)(subs64(c, c->x[22], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[0])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12c0204; }
L_12c0228:;
    c->x[21] = 0x1ca6d18ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0240ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c0250ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0260ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c026cull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12c02f0; }
    c->x[21] = 0x1ca6d18ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0288ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c0298ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x5u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c02a8ull; f_10a93d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c02b4ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c02bcull; f_10e37d0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_12c02f0; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x518277u);
L_12c02cc:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12c02d8ull; f_10e36c4(c);
    g_mov64(c, 0x2a0u);
    v_st(c, 2, 0, c->x[23] + (c->x[22] << 2));
    g_addi64(c, 0x12d6u);
    c->x[30] = 0x12c02e8ull; f_10e37d0(c);
    (void)(subs64(c, c->x[22], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[0])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12c02cc; }
L_12c02f0:;
    c->x[21] = 0x1ca6d58ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0308ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c0318ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0324ull; f_10a9478(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x183e0u);
    g_st8_u(c, 0x16e268u);
    c->x[30] = 0x12c0334ull; f_1993608(c);
    g_ld8_u(c, 0x16e268u);
    if ((uint32_t)c->x[8] == 0) { goto L_12c03d0; }
    c->x[21] = 0x1ca6d78ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0354ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c0364ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0374ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c0380ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12c03d0; }
    c->x[21] = 0x1ca6d78ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c039cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c03acull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c03b8ull; f_10a9348(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x12c03c4u);
    g_st64_u(c, 0x2ea60u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c03d0ull; f_1993608(c);
L_12c03d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d916u);
    c->x[21] = 0x1ca6d90ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x12c03f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c0400ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c040cull; f_10a9478(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x12c0418u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c0420ull; f_1993608(c);
    c->x[21] = 0x1ca6dbcull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0438ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c0448ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0458ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c0464ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12c050c; }
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x12c0470ull; f_19935a8(c);
    c->x[22] = 0x1ca6dbcull;
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x12c048cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12c049cull; f_19935f8(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c04acull; f_10a91c4(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c04b8ull; f_1723274(c);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0x2d675u);
    c->x[30] = 0x12c04c4ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c04ccull; f_1993608(c);
    c->x[21] = 0x1ca6df8ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c04e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c04f4ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0500ull; f_10a9050(c);
    g_st64_u(c, 0x2da60u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c050cull; f_1993608(c);
L_12c050c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d516u);
    c->x[21] = 0x1ca6e44ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x12c052cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c053cull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0548ull; f_10a9478(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x12c0554u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c055cull; f_1993608(c);
    c->x[21] = 0x1ca6dbcull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0574ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c0584ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0590ull; f_10a8e5c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c059cull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12c0644; }
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x12c05a8ull; f_19935a8(c);
    c->x[22] = 0x1ca6dbcull;
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x12c05c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12c05d4ull; f_19935f8(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c05e4ull; f_10a91c4(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c05f0ull; f_1723274(c);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0x2d675u);
    c->x[30] = 0x12c05fcull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c0604ull; f_1993608(c);
    c->x[21] = 0x1ca6df8ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c061cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c062cull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0638ull; f_10a9050(c);
    g_st64_u(c, 0x2da60u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12c0644ull; f_1993608(c);
L_12c0644:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12c065c(Cpu *c) {
    FN_ENTER(0x12c065cull);
L_12c065c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12c0664(Cpu *c) {
    FN_ENTER(0x12c0664ull);
L_12c0664:;
    g_addi64(c, 0x1007ffu);
    v_st_u(c, 0x24fe8u);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2d6b3u);
    g_mov64(c, 0x78u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[19] != 0) { goto L_12c06b8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x55508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12c06b0u);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_12c0940; }
L_12c06b8:;
    g_ld64_u(c, 0x2ea0u);
    c->x[30] = 0x12c06c0ull; f_1246334(c);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12c06c8ull; f_10e74a8(c);
    g_mov64(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_st64_u(c, 0x2d6bfu);
    c->x[30] = 0x12c06d8ull; f_19935a8(c);
    g_ld64_u(c, 0x2ea8u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0x94fffu);
    g_stp64_d(c, 0x54fffu);
    g_ldp64_d(c, 0x3541bu);
    if (c->x[0] == 0) { goto L_12c0714; }
    c->x[30] = 0x12c06f8ull; f_19936d8(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_12c0718; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x12c0708ull; f_19936e8(c);
    c->x[28] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x359u);
    goto L_12c0720;
L_12c0714:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_12c0718:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_12c0720:;
    g_ld64_u(c, 0xe60u);
    g_stp64_d(c, 0x54f5bu);
    if (c->x[0] == 0) { goto L_12c0730; }
    c->x[30] = 0x12c0730ull; f_19936f8(c);
L_12c0730:;
    g_st64_u(c, 0x1a78u);
    if (((c->x[28] >> 0) & 1) != 0) { goto L_12c0740; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x12c0740ull; f_1993698(c);
L_12c0740:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_12c078c; }
    g_ld64_u(c, 0x1a6b9u);
    if (c->x[25] == 0) { goto L_12c078c; }
    g_ld64_u(c, 0x1aab8u);
    if (c->x[24] == 0) { goto L_12c0764; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c075cull; f_19936c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c0764ull; f_19936e8(c);
L_12c0764:;
    g_ld64_u(c, 0x1660u);
    g_stp64_d(c, 0x94f19u);
    if (c->x[0] == 0) { goto L_12c0774; }
    c->x[30] = 0x12c0774ull; f_19936f8(c);
L_12c0774:;
    g_ld64_u(c, 0x1a6a0u);
    c->x[30] = 0x12c077cull; f_131892c(c);
    v_st_u(c, 0x4a60u);
    if (c->x[24] == 0) { goto L_12c078c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c078cull; f_1993698(c);
L_12c078c:;
    g_ld64_u(c, 0x2daa1u);
    g_addi64(c, 0x783e0u);
    g_addi64(c, 0x783f8u);
    c->x[30] = 0x12c079cull; f_132e4e8(c);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c07a8ull; f_1123270(c);
    g_ld64_u(c, 0x2daa8u);
    if (c->x[8] != 0) { goto L_12c07b4; }
    g_ld64_u(c, 0x96b8u);
L_12c07b4:;
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12c07c4ull; f_10e6010(c);
    g_mov64(c, 0x17u);
    g_ldp64_d(c, 0x15d18u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_12c0834; }
    fp_imm_s(c, 8, 0u);
L_12c07d8:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x12119u);
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x700u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c07f8; }
    c->x[30] = 0x12c07f8ull; f_19936c8(c);
L_12c07f8:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 25, 0x12c080cu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c0818; }
    c->x[30] = 0x12c0818ull; f_1993698(c);
L_12c0818:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c0824; }
    c->x[30] = 0x12c0824ull; f_1993698(c);
L_12c0824:;
    g_ld64_u(c, 0x6e8u);
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c07d8; }
L_12c0834:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3d908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x12c084cu);
    g_ld64_u(c, 0x2f4u);
    if (c->x[20] == 0) { goto L_12c0890; }
    g_ld64_u(c, 0x6e8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12c0888; }
L_12c0860:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x6e9u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12c0878; }
    c->x[30] = 0x12c0874ull; f_1993698(c);
    g_ld64_u(c, 0x6e9u);
L_12c0878:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c0860; }
    g_ld64_u(c, 0x2f4u);
L_12c0888:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0890ull; f_19935d8(c);
L_12c0890:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c0898ull; f_19935d8(c);
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_12c08a4; }
    c->x[30] = 0x12c08a4ull; f_19936f8(c);
L_12c08a4:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_12c08b0; }
    c->x[30] = 0x12c08b0ull; f_19936f8(c);
L_12c08b0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c08b8ull; f_19935d8(c);
    g_ld64_u(c, 0x3be8u);
    if (c->x[8] == 0) { goto L_12c0904; }
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x40113u);
    g_ldp64_d(c, 0x197c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x109u);
    g_st64_u(c, 0x3bffu);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_12c0904; }
L_12c08f0:;
    g_ld64_u(c, 0x414u);
    c->x[30] = 0x12c08f8ull; f_19935d8(c);
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x280u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c08f0; }
L_12c0904:;
    g_ld64_u(c, 0x2be0u);
    if (c->x[0] == 0) { goto L_12c0910; }
    c->x[30] = 0x12c0910ull; f_19936f8(c);
L_12c0910:;
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_12c091c; }
    c->x[30] = 0x12c091cull; f_19936f8(c);
L_12c091c:;
    v_ld_u(c, 0x24fe8u);
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
L_12c0940:;
    v_ld_u(c, 0x24fe8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x303u);
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    TAIL_CALL(f_128ed88(c));
}
void f_12c0974(Cpu *c) {
    FN_ENTER(0x12c0974ull);
L_12c0974:;
    v_st_u(c, 0x1c4800u);
    return;
}
void f_12c097c(Cpu *c) {
    FN_ENTER(0x12c097cull);
L_12c097c:;
    v_st_u(c, 0x1c2800u);
    return;
}
void f_12c0984(Cpu *c) {
    FN_ENTER(0x12c0984ull);
L_12c0984:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x13u);
    c->x[30] = 0x12c09a0ull; f_1291860(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x55901u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x102fe8u);
    TAIL_CALL(rt_br(c, 1));
}
void f_12c09c0(Cpu *c) {
    FN_ENTER(0x12c09c0ull);
L_12c09c0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12c09e4ull; f_1292038(c);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_12c0b98; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c0a00u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c0b98; }
    g_ld8_u(c, 0xd7268u);
    if ((uint32_t)c->x[8] != 0) { goto L_12c0b98; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x12c0a14ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12c0a1cull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c0b98; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e74u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c0a34u);
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12c0a44ull; f_1000f50(c);
    g_ld64_r(c, 1, 0x25f03a0u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0a58ull; f_12431ac(c);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x1511au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_EQ(c)) { goto L_12c0b50; }
    c->x[21] = (uint64_t)(0x25ea000ull);
    c->x[22] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xd2b5u);
    g_ld64_u(c, 0x1d2d6u);
L_12c0a78:;
    g_ld64_u(c, 0x340u);
    if (c->x[0] == 0) { goto L_12c0aac; }
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c0a90ull; f_1993708(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_12c0ab8; }
    g_ld64_u(c, 0x757u);
    if (c->x[23] == 0) { goto L_12c0abc; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c0aa8ull; f_19936c8(c);
    goto L_12c0abc;
L_12c0aac:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_12c0abc;
L_12c0ab8:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_12c0abc:;
    g_ld8_u(c, 0x36f08u);
    if ((uint32_t)c->x[8] != 0) { goto L_12c0b2c; }
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c0ad0ull; f_12220cc(c);
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_12c0ae8; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c0ae0ull; f_122347c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_12c0aec;
L_12c0ae8:;
    c->x[25] = (uint32_t)(0u | 0x1u);
L_12c0aec:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c0af8; }
    c->x[30] = 0x12c0af8ull; f_1993698(c);
L_12c0af8:;
    if (((c->x[25] >> 0) & 1) != 0) { goto L_12c0b2c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x56119u);
    g_stp64_d(c, 0x17ef8u);
    if (c->x[23] == 0) { goto L_12c0b14; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c0b14ull; f_19936c8(c);
L_12c0b14:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 25, 0x12c0b20u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c0b2c; }
    c->x[30] = 0x12c0b2cull; f_1993698(c);
L_12c0b2c:;
    if (c->x[23] == 0) { goto L_12c0b38; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c0b38ull; f_1993698(c);
L_12c0b38:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x1035au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c0a78; }
    g_ld64_u(c, 0x293u);
    goto L_12c0b54;
L_12c0b50:;
    g_mov64(c, 0x353u);
L_12c0b54:;
    if (c->x[19] == 0) { goto L_12c0b90; }
    g_addsub_rs(c, 0x1cf5fu);
    if (COND_EQ(c)) { goto L_12c0b88; }
L_12c0b60:;
    g_addi64(c, 0x10748u);
    g_st64_u(c, 0x688u);
    g_ldst_s(c, 0x1f81f40u);
    if (c->x[0] == 0) { goto L_12c0b78; }
    c->x[30] = 0x12c0b74ull; f_1993698(c);
    g_ld64_u(c, 0x688u);
L_12c0b78:;
    g_addsub_rs(c, 0x1cd1fu);
    g_mov64(c, 0x11au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c0b60; }
    g_ld64_u(c, 0x293u);
L_12c0b88:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c0b90ull; f_19935d8(c);
L_12c0b90:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c0b98ull; f_19935d8(c);
L_12c0b98:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12c0bb4(Cpu *c) {
    FN_ENTER(0x12c0bb4ull);
L_12c0bb4:;
    g_addi64(c, 0xd07ffu);
    v_st_u(c, 0x20fe8u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x507a8u);
    c->x[30] = 0x12c0be4ull; f_12220cc(c);
    g_ldst_s(c, 0x1b01fa8u);
    g_ldst_s(c, 0x1b81fb6u);
    g_st64_u(c, 0x33e8u);
    g_st64_u(c, 0x37f6u);
    if (c->x[22] == 0) { goto L_12c0c18; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c0c00ull; f_19936c8(c);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x12c0c08ull; f_12c101c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c0c14ull; f_1993698(c);
    goto L_12c0c24;
L_12c0c18:;
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x12c0c20ull; f_12c101c(c);
    g_mov64(c, 0x15u);
L_12c0c24:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x44d09u);
    g_addi64(c, 0x503e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x12c0c3cu);
    g_ld64_u(c, 0x2be8u);
    if (c->x[8] == 0) { goto L_12c0e28; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0c4cull; f_10c7c30(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1b01fa0u);
    c->x[30] = 0x12c0c58ull; f_1225e70(c);
    if ((uint32_t)c->x[22] == 0) { goto L_12c0c80; }
    if (c->x[0] == 0) { goto L_12c0ca4; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x3b842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c0c78ull; f_1993708(c);
    g_mov64(c, 0x16u);
    goto L_12c0ca8;
L_12c0c80:;
    if (c->x[0] == 0) { goto L_12c0cf4; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x12442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c0c9cull; f_1993708(c);
    g_mov64(c, 0x16u);
    goto L_12c0cf8;
L_12c0ca4:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_12c0ca8:;
    g_ld64_u(c, 0x2be0u);
    c->x[30] = 0x12c0cb0ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_12c0ccc; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x3b842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c0cccull; f_1993708(c);
L_12c0ccc:;
    if (c->x[22] == 0) { goto L_12c0cd4; }
    if (c->x[0] == 0) { goto L_12c0e28; }
L_12c0cd4:;
    if (c->x[22] == 0) { goto L_12c0fe8; }
    if (c->x[0] == 0) { goto L_12c0fe8; }
    g_ld32_u(c, 0x8ac8u);
    g_ld32_u(c, 0x8809u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_12c0db8; }
    if (COND_GT(c)) { goto L_12c0e28; }
    goto L_12c0fe8;
L_12c0cf4:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_12c0cf8:;
    g_ld64_u(c, 0x2be0u);
    c->x[30] = 0x12c0d00ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_12c0d24; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x12442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c0d1cull; f_1993708(c);
    g_mov64(c, 0x17u);
    goto L_12c0d28;
L_12c0d24:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_12c0d28:;
    g_ldst_s(c, 0x1b01fa0u);
    c->x[30] = 0x12c0d30ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_12c0d54; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x12c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c0d4cull; f_1993708(c);
    g_mov64(c, 0x18u);
    goto L_12c0d58;
L_12c0d54:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_12c0d58:;
    g_ld64_u(c, 0x2be0u);
    c->x[30] = 0x12c0d60ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_12c0d7c; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x12c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c0d7cull; f_1993708(c);
L_12c0d7c:;
    if (c->x[22] == 0) { goto L_12c0d84; }
    if (c->x[23] == 0) { goto L_12c0e28; }
L_12c0d84:;
    if (c->x[22] == 0) { goto L_12c0dd8; }
    if (c->x[23] == 0) { goto L_12c0dd8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xc108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x12c0d9cu);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xc108u);
    g_mov64(c, 0x2e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x12c0db0u);
    fp_cmp_p(c, 0x8u);
    if (COND_NE(c)) { goto L_12c0dfc; }
L_12c0db8:;
    g_ldst_s(c, 0x1b01fa0u);
    c->x[30] = 0x12c0dc0ull; f_122686c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2be0u);
    c->x[30] = 0x12c0dccull; f_122686c(c);
    g_addsub_rs(c, 0x102dfu);
    if (COND_LE(c)) { goto L_12c0de0; }
    goto L_12c0e28;
L_12c0dd8:;
    if (c->x[24] == 0) { goto L_12c0fe8; }
    if (c->x[0] == 0) { goto L_12c0fe8; }
L_12c0de0:;
    g_ldst_s(c, 0x1b01fa0u);
    c->x[30] = 0x12c0de8ull; f_122683c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c0fe8; }
    g_ld64_u(c, 0x2be0u);
    c->x[30] = 0x12c0df4ull; f_122683c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c0e28; }
    goto L_12c0fe8;
L_12c0dfc:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xc108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x12c0e0cu);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xc108u);
    g_mov64(c, 0x2e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x12c0e20u);
    fp_cmp_p(c, 0x8u);
    if (COND_LE(c)) { goto L_12c0fe8; }
L_12c0e28:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x56516u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ldst_s(c, 0x1b81fa0u);
    g_st64_u(c, 0x27e0u);
    g_st64_u(c, 0x23e8u);
    if (c->x[0] == 0) { goto L_12c0e48; }
    c->x[30] = 0x12c0e48ull; f_19936c8(c);
L_12c0e48:;
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x12c0e54u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_12c0e64; }
    c->x[30] = 0x12c0e64ull; f_1993698(c);
L_12c0e64:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_12c0fe8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0e70ull; f_10c7c30(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_12c0e90; }
    if ((uint32_t)c->x[0] != 0) { goto L_12c0ea8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0e84ull; f_10c7c38(c);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    v_ld_u(c, 0x28c900u);
    goto L_12c0ea0;
L_12c0e90:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0e98ull; f_10c7c38(c);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    v_ld_u(c, 0x298900u);
L_12c0ea0:;
    fp_dp1_p(c, 0x1008u);
    goto L_12c0eac;
L_12c0ea8:;
    fp_imm_d(c, 8, 0ull);
L_12c0eac:;
    g_ld64_u(c, 0x2be8u);
    if (c->x[8] == 0) { goto L_12c0f18; }
    g_ld64_u(c, 0x9680u);
    c->x[30] = 0x12c0ebcull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x200901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    fp_cmp_p(c, 0x900u);
    if (COND_PL(c)) { goto L_12c0f18; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x12116u);
    g_ldp64_d(c, 0x157c08u);
    g_stp64_d(c, 0x97c08u);
    if (c->x[0] == 0) { goto L_12c0eec; }
    c->x[30] = 0x12c0eecull; f_19936c8(c);
L_12c0eec:;
    fp_imm_s(c, 0, 0u);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x12c0f00u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12c0f0c; }
    c->x[30] = 0x12c0f0cull; f_1993698(c);
L_12c0f0c:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12c0f18; }
    c->x[30] = 0x12c0f18ull; f_1993698(c);
L_12c0f18:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1a116u);
    g_ldst_s(c, 0x1b01fa8u);
    g_ldst_s(c, 0x1b81fa0u);
    g_st64_u(c, 0xfe0u);
    g_st64_u(c, 0xbe8u);
    if (c->x[0] == 0) { goto L_12c0f38; }
    c->x[30] = 0x12c0f38ull; f_19936c8(c);
L_12c0f38:;
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x12c0f48u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c0f54; }
    c->x[30] = 0x12c0f54ull; f_1993698(c);
L_12c0f54:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0f5cull; f_10c7c30(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_12c0f80; }
    if ((uint32_t)c->x[0] != 0) { goto L_12c0f94; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0f70ull; f_10c7c38(c);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    c->x[9] = (uint32_t)(0u | 0x40000000u);
    g_st32_u(c, 0x51909u);
    goto L_12c0f94;
L_12c0f80:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c0f88ull; f_10c7c38(c);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    c->x[9] = (uint32_t)(0u | 0x40000000u);
    g_st32_u(c, 0x53109u);
L_12c0f94:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x158688u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4a515u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c0fbc; }
    c->x[30] = 0x12c0fbcull; f_19936c8(c);
L_12c0fbc:;
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x12c0fccu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c0fd8; }
    c->x[30] = 0x12c0fd8ull; f_1993698(c);
L_12c0fd8:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x12c0fe8u);
L_12c0fe8:;
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_12c0ff4; }
    c->x[30] = 0x12c0ff4ull; f_1993698(c);
L_12c0ff4:;
    g_ldst_s(c, 0x1b81fa0u);
    if (c->x[0] == 0) { goto L_12c1000; }
    c->x[30] = 0x12c1000ull; f_1993698(c);
L_12c1000:;
    v_ld_u(c, 0x20fe8u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_12c101c(Cpu *c) {
    FN_ENTER(0x12c101cull);
L_12c101c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x12c1034ull; f_1225e70(c);
    c->x[30] = 0x12c1038ull; f_13cec24(c);
    g_ld64_r(c, 8, 0x25ea780u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_12c1098; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x12c1054ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea778u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_12c1098; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x12c1070ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_12c10a4; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x3b842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c108cull; f_1993708(c);
    if (c->x[0] == 0) { goto L_12c10a4; }
    g_addi64(c, 0x80008u);
    goto L_12c10d0;
L_12c1098:;
    g_ld64_r(c, 8, 0x25ea748u);
    goto L_12c10d0;
L_12c10a4:;
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x12c10acull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ebc28u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    c->x[10] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3a129u);
    g_ld64_u(c, 0x3a94au);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x82548u);
L_12c10d0:;
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12c10e0(Cpu *c) {
    FN_ENTER(0x12c10e0ull);
L_12c10e0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_12c10e8(Cpu *c) {
    FN_ENTER(0x12c10e8ull);
L_12c10e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x27908u);
    rt_blr(c, 8, 0x12c10fcu);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12c110c(Cpu *c) {
    FN_ENTER(0x12c110cull);
L_12c110c:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x158668u);
    if ((uint32_t)c->x[8] == 0) { goto L_12c1138; }
    g_st32_u(c, 0x3627fu);
    goto L_12c125c;
L_12c1138:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e74u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12c1150; }
    c->x[30] = 0x12c1150ull; f_19936d8(c);
L_12c1150:;
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c116cull; f_12448e4(c);
    g_ldp64_d(c, 0x57e95u);
    g_ld64_u(c, 0x7e0u);
    g_stp64_d(c, 0x57fffu);
    if (c->x[0] == 0) { goto L_12c1180; }
    c->x[30] = 0x12c1180ull; f_1993698(c);
L_12c1180:;
    if (c->x[21] == 0) { goto L_12c1250; }
    v_ldp_p(c, 0x7b5420u);
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x7b4c62u);
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22e63u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22ea2u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100841u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x56908u);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x12c11c4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c11e8; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3fed00u);
    fp_cmp_p(c, 0x808u);
    if (COND_LE(c)) { goto L_12c11e8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c11e8u);
L_12c11e8:;
    g_ld32_u(c, 0x36268u);
    g_addsub_is(c, 0x4b291fu);
    if (COND_LT(c)) { goto L_12c123c; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0x320u);
    c->x[30] = 0x12c1200ull; f_132e6a0(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3c6d00u);
    fp_cmp_p(c, 0x808u);
    if (COND_GT(c)) (void)subs32(c, (uint32_t)c->x[0], 0x0u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_12c123c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x56908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c1224u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c123c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c1238u);
    goto L_12c1250;
L_12c123c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3c6d00u);
    fp_cmp_p(c, 0x808u);
    if (COND_PL(c)) { goto L_12c1250; }
    g_st32_u(c, 0x3627fu);
L_12c1250:;
    if (c->x[20] == 0) { goto L_12c125c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c125cull; f_1993698(c);
L_12c125c:;
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x17f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12c1274(Cpu *c) {
    FN_ENTER(0x12c1274ull);
L_12c1274:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x8fe8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12c129cu);
    fp_imm_s(c, 8, 0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = 0x1cdfb48ull;
    c->x[30] = 0x12c12b4ull; f_16aaf64(c);
    c->x[0] = (uint32_t)(0x33u);
    c->x[30] = 0x12c12bcull; f_170f49c(c);
    g_ld32_u(c, 0x36268u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdfb64ull;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x36268u);
    c->x[30] = 0x12c12d8ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x56d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c12e8u);
    c->x[30] = 0x12c12ecull; f_16aaf90(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdfb72ull;
    c->x[30] = 0x12c12fcull; f_16aaf64(c);
    g_ld64_u(c, 0x28260u);
    c->x[30] = 0x12c1304ull; f_135f7b0(c);
    c->x[30] = 0x12c1308ull; f_16aaf90(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdfb7full;
    c->x[30] = 0x12c1318ull; f_16aaf64(c);
    g_addi64(c, 0x4b0260u);
    c->x[30] = 0x12c1320ull; f_11e99ac(c);
    c->x[30] = 0x12c1324ull; f_16aaf90(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdfb94ull;
    c->x[30] = 0x12c1334ull; f_16aaf64(c);
    g_addi64(c, 0x470260u);
    c->x[30] = 0x12c133cull; f_11e99ac(c);
    c->x[30] = 0x12c1340ull; f_16aaf90(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdfba8ull;
    c->x[30] = 0x12c1350ull; f_16aaf64(c);
    g_ld64_u(c, 0x23660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x12c1360u);
    c->x[30] = 0x12c1364ull; f_16aaf90(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdfbb8ull;
    c->x[30] = 0x12c1374ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x57108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c1384u);
    c->x[30] = 0x12c1388ull; f_16aaf90(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c1398u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c1494; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0xd000000u);
    rt_blr(c, 9, 0x12c13b4u);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12c13c4u);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[20]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c13d4; }
    c->x[30] = 0x12c13d4ull; f_1993698(c);
L_12c13d4:;
    g_addsub_rs(c, 0x152bfu);
    if (COND_NE(c)) { goto L_12c1494; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x12c13f0u);
    g_ldp64_d(c, 0x17e95u);
    if (c->x[20] == 0) { goto L_12c140c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c1400ull; f_19936c8(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c140c; }
    c->x[30] = 0x12c140cull; f_1993698(c);
L_12c140c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x52908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c141cu);
    c->x[30] = 0x12c1420ull; f_1302500(c);
    if (c->x[0] == 0) { goto L_12c1430; }
    c->x[30] = 0x12c1428ull; f_1300bd4(c);
    g_mov64(c, 0x16u);
    goto L_12c1434;
L_12c1430:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_12c1434:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x52908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12c1444u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    fp_imm_d(c, 0, 0x3ff8000000000000ull);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x12c1458u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x52108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12c1468u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x52108u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c147cu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c1488ull; f_12d06c4(c);
    if (c->x[20] == 0) { goto L_12c1494; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c1494ull; f_1993698(c);
L_12c1494:;
    fp_imm_s(c, 8, 0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdfbd0ull;
    c->x[30] = 0x12c14a8ull; f_16aaf64(c);
    g_ld64_u(c, 0x22a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x12c14b8u);
    c->x[30] = 0x12c14bcull; f_16aaf90(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdfbdaull;
    c->x[30] = 0x12c14ccull; f_16aaf64(c);
    g_ld64_u(c, 0x22660u);
    c->x[30] = 0x12c14d4ull; f_1298bcc(c);
    c->x[30] = 0x12c14d8ull; f_16aaf90(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdfbe4ull;
    c->x[30] = 0x12c14e8ull; f_16aaf64(c);
    g_ld64_u(c, 0x22e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x12c14f8u);
    c->x[30] = 0x12c14fcull; f_16aaf90(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdfbeeull;
    c->x[30] = 0x12c150cull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x30d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c151cu);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c1528ull; f_1191598(c);
    c->x[30] = 0x12c152cull; f_16aaf90(c);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12c1534ull; f_170f49c(c);
    c->x[30] = 0x12c1538ull; f_16aaf90(c);
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12c1550(Cpu *c) {
    FN_ENTER(0x12c1550ull);
L_12c1550:;
    return;
}
void f_12c1554(Cpu *c) {
    FN_ENTER(0x12c1554ull);
L_12c1554:;
    c->x[0] = (uint32_t)(0x28u);
    return;
}
void f_12c155c(Cpu *c) {
    FN_ENTER(0x12c155cull);
L_12c155c:;
    c->x[0] = (uint32_t)(0xau);
    return;
}
void f_12c1564(Cpu *c) {
    FN_ENTER(0x12c1564ull);
L_12c1564:;
    v_stp_p(c, 0x3a3fd8du);
    v_stp_p(c, 0x137d4bu);
    g_st64_u(c, 0x1bf5u);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x1ec00u);
    v_ld_u(c, 0x1ee61u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    fp_op_p(c, 0x10040au | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22c00u);
    v_ld_u(c, 0x22e61u);
    fp_op_p(c, 0x10040bu | ((uint32_t)FOP_SUB << 15));
    rt_blr(c, 8, 0x12c15b8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    g_ld64_u(c, 0x280u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_12c1604; }
    if (c->x[0] == 0) { goto L_12c1658; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x33442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c15e8ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_12c1664; }
    g_ld64_u(c, 0x694u);
    if (c->x[20] == 0) { goto L_12c1668; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c1600ull; f_19936c8(c);
    goto L_12c1668;
L_12c1604:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x12c1610u);
    v_ld_u(c, 0x2c0cu);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x12c1624u);
    v_ld_u(c, 0x8c00u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x100180u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x20e6du);
    g_ld64_u(c, 0x2a908u);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    g_mov64(c, 0x260u);
    fp_op_p(c, 0x10040cu | ((uint32_t)FOP_MUL << 15));
    rt_blr(c, 8, 0x12c1648u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x1001a0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10018cu | ((uint32_t)FOP_SUB << 15));
    goto L_12c16b0;
L_12c1658:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_12c1668;
L_12c1664:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_12c1668:;
    g_ld64_u(c, 0x2a8u);
    v_ld_u(c, 0x20eacu);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x2a908u);
    rt_blr(c, 8, 0x12c167cu);
    g_ld64_u(c, 0x268u);
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0x20e6du);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2a908u);
    fp_op_p(c, 0x10018cu | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x12c1698u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x1001a0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10018cu | ((uint32_t)FOP_SUB << 15));
    if (c->x[20] == 0) { goto L_12c16b0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c16b0ull; f_1993698(c);
L_12c16b0:;
    fp_op_p(c, 0x102940u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102d61u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x12c16c0ull; f_12d41bc(c);
    fp_dp1_p(c, 0x100du);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12c16d0ull; f_19938f8(c);
    g_ld64_r(c, 8, 0x25ebcc0u);
    v_ld_u(c, 0x901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_dp1_p(c, 0x102au);
    v_ld_u(c, 0x19a901u);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x40bu | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3b180u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a1u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12c1700ull; f_19938f8(c);
    fp_op_p(c, 0x102803u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x56a6au);
    fp_dp1_p(c, 0x5060u);
    fp_dp1_p(c, 0x800u);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x12c1718ull; f_12d47e4(c);
    fp_cmp_p(c, 0x120u);
    fp_csel_s(c, COND_GT(c), 0, 9, 0);
    fp_dp1_p(c, 0x921u);
    v_ld_u(c, 0x54a69u);
    fp_cmp_p(c, 0x20u);
    fp_csel_s(c, COND_MI(c), 0, 1, 0);
    fp_op_p(c, 0x140u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x56a60u);
    fp_op_p(c, 0x2560u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x12c1740ull; f_12d47e4(c);
    fp_cmp_p(c, 0x100u);
    fp_csel_s(c, COND_GT(c), 0, 8, 0);
    fp_dp1_p(c, 0x901u);
    fp_cmp_p(c, 0x20u);
    fp_csel_s(c, COND_MI(c), 0, 1, 0);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x54a60u);
    v_ldp_p(c, 0x237d09u);
    v_ldp_p(c, 0x137d4bu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    v_ldp_p(c, 0x62fd8du);
    return;
}
void f_12c1778(Cpu *c) {
    FN_ENTER(0x12c1778ull);
L_12c1778:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x103e0u);
    g_ld64_u(c, 0x2e93u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c17a8ull; f_13ea66c(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x12c17b0ull; f_13ea904(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x12c17c4u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_12c17e4; }
    c->x[30] = 0x12c17e4ull; f_19936d8(c);
L_12c17e4:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x12c17f4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c1804; }
    c->x[30] = 0x12c1804ull; f_1993698(c);
L_12c1804:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12c181c(Cpu *c) {
    FN_ENTER(0x12c181cull);
L_12c181c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e74u);
    rt_blr(c, 8, 0x12c1844u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12c185c; }
    c->x[30] = 0x12c185cull; f_19936d8(c);
L_12c185c:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c1870ull; f_123fcd8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c18fc; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e74u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12c188c; }
    c->x[30] = 0x12c188cull; f_19936d8(c);
L_12c188c:;
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c18a0u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12c18b8ull; f_123cf58(c);
    g_ldp64_d(c, 0x10128u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_12c18ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e74u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c18dcu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c18e8ull; f_1240058(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
L_12c18ec:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c1900; }
    c->x[30] = 0x12c18f8ull; f_1993698(c);
    goto L_12c1900;
L_12c18fc:;
    c->x[20] = (uint32_t)(0u | 0u);
L_12c1900:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c190c; }
    c->x[30] = 0x12c190cull; f_1993698(c);
L_12c190c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12c1924(Cpu *c) {
    FN_ENTER(0x12c1924ull);
L_12c1924:;
    fp_imm_s(c, 0, 0x3f800000u);
    return;
}
void f_12c192c(Cpu *c) {
    FN_ENTER(0x12c192cull);
L_12c192c:;
    fp_imm_s(c, 0, 0x3f800000u);
    return;
}
void f_12c1934(Cpu *c) {
    FN_ENTER(0x12c1934ull);
L_12c1934:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_12c193c(Cpu *c) {
    FN_ENTER(0x12c193cull);
L_12c193c:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x27a75u);
    g_ld64_u(c, 0x27e74u);
    if (c->x[20] == 0) { goto L_12c197c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c1968ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c1970ull; f_1993698(c);
    if (c->x[21] != 0) { goto L_12c1980; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    goto L_12c19dc;
L_12c197c:;
    if (c->x[21] == 0) { goto L_12c19f0; }
L_12c1980:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c1990u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x41d08u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x12c19a4u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x26e901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x2e60u);
    c->x[20] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    c->x[30] = 0x12c19c0ull; f_1246258(c);
    c->x[30] = 0x12c19c4ull; f_115cca8(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - ((uint32_t)c->x[8] << 2));
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a3e8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
L_12c19dc:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x7f5u);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
L_12c19f0:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    __asm__ volatile("" ::: "memory"); goto L_12c19dc;
}
void f_12c19f8(Cpu *c) {
    FN_ENTER(0x12c19f8ull);
L_12c19f8:;
    g_ld64_u(c, 0x28408u);
    g_ld64_u(c, 0x28801u);
    g_mov64(c, 0x100u);
    return;
}
void f_12c1a08(Cpu *c) {
    FN_ENTER(0x12c1a08ull);
L_12c1a08:;
    g_ld64_u(c, 0x29008u);
    g_ld64_u(c, 0x29401u);
    g_mov64(c, 0x100u);
    return;
}
void f_12c1a18(Cpu *c) {
    FN_ENTER(0x12c1a18ull);
L_12c1a18:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x14fffu);
    c->x[30] = 0x12c1a40ull; f_10c7c30(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_12c1a5c; }
    if ((uint32_t)c->x[0] != 0) { goto L_12c1a80; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c1a54ull; f_10c7c38(c);
    g_ld64_u(c, 0x28688u);
    goto L_12c1a68;
L_12c1a5c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c1a64ull; f_10c7c38(c);
    g_ld64_u(c, 0x29288u);
L_12c1a68:;
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[0] << 4));
    g_ldp64_d(c, 0x12295u);
    if (c->x[20] == 0) { goto L_12c1a7c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c1a7cull; f_19936c8(c);
L_12c1a7c:;
    g_stp64_d(c, 0x14e95u);
L_12c1a80:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12c1a90(Cpu *c) {
    FN_ENTER(0x12c1a90ull);
L_12c1a90:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x12c1ab8ull; f_10c7c30(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_12c1ad4; }
    if ((uint32_t)c->x[0] != 0) { goto L_12c1b20; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c1accull; f_10c7c38(c);
    g_ld64_u(c, 0x28694u);
    goto L_12c1ae0;
L_12c1ad4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c1adcull; f_10c7c38(c);
    g_ld64_u(c, 0x29294u);
L_12c1ae0:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x14e77u);
    c->x[22] = (uint64_t)(c->x[20] + ((uint64_t)(uint32_t)c->x[0] << 4));
    if (c->x[19] == 0) { goto L_12c1af8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c1af8ull; f_19936c8(c);
L_12c1af8:;
    c->x[8] = (uint64_t)(c->x[20] + (c->x[21] << 4));
    g_st64_u(c, 0x2d7u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x513u);
    if (c->x[0] == 0) { goto L_12c1b20; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1993698(c));
L_12c1b20:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_12c1b34(Cpu *c) {
    FN_ENTER(0x12c1b34ull);
L_12c1b34:;
    g_addi64(c, 0xb07ffu);
    v_st_u(c, 0xcfecu);
    v_stp_p(c, 0x437d4bu);
    v_stp_p(c, 0x537d09u);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    fp_fromint_s(c, 0, (uint32_t)c->x[2], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x188901u);
    fp_op_p(c, 0x409u | ((uint32_t)FOP_MUL << 15));
    g_ld64_r(c, 25, 0x25ed268u);
    fp_imm_d(c, 10, 0ull);
    fp_imm_d(c, 11, 0x3ff0000000000000ull);
    fp_imm_s(c, 8, 0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_12c1b90:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x1be335u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x44d09u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x12c1bacu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c1bb4ull; f_10c7c30(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_12c1bd8; }
    v_bin_p(c, 0x3a94cu | ((uint32_t)VOP_ORR << 18));
    if ((uint32_t)c->x[0] != 0) { goto L_12c1bec; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c1bccull; f_10c7c38(c);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    v_ld_u(c, 0x28c900u);
    goto L_12c1be8;
L_12c1bd8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c1be0ull; f_10c7c38(c);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    v_ld_u(c, 0x298900u);
L_12c1be8:;
    fp_dp1_p(c, 0x100cu);
L_12c1bec:;
    fp_cmp_p(c, 0x96cu);
    g_ld64_u(c, 0x13e9u);
    g_csel(c, 0x26ffe8u);
    if (c->x[9] == 0) { goto L_12c1ccc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[19]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_12c1ccc; }
    g_ld64_u(c, 0x9680u);
    c->x[30] = 0x12c1c0cull; f_132e720(c);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1000u);
    fp_cmp_p(c, 0x980u);
    if (COND_PL(c)) { goto L_12c1ccc; }
    fp_cmp_p(c, 0x96cu);
    if (COND_GT(c)) { goto L_12c1c88; }
    g_ld64_u(c, 0x13e0u);
    c->x[30] = 0x12c1c2cull; f_12266fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c1c88; }
    g_ld64_u(c, 0x13e0u);
    c->x[30] = 0x12c1c38ull; f_1226884(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x19u);
    g_ld64_u(c, 0x13e0u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x5a355u);
    c->x[30] = 0x12c1c4cull; f_1226884(c);
    g_ld64_u(c, 0x9697u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x12c1c60ull; f_132e6a0(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c1c6cull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[0]);
    g_ld64_u(c, 0x13e0u);
    g_addsub_rs(c, 0x1551fu);
    g_csel(c, 0x622a8u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x5a341u);
    c->x[30] = 0x12c1c88ull; f_1226874(c);
L_12c1c88:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x12115u);
    g_ldp64_d(c, 0x97c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_12c1ca0; }
    c->x[30] = 0x12c1ca0ull; f_19936c8(c);
L_12c1ca0:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x12c1cb4u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c1cc0; }
    c->x[30] = 0x12c1cc0ull; f_1993698(c);
L_12c1cc0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c1ccc; }
    c->x[30] = 0x12c1cccull; f_1993698(c);
L_12c1ccc:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12c1cd8; }
    c->x[30] = 0x12c1cd8ull; f_1993698(c);
L_12c1cd8:;
    g_addi64(c, 0x8318u);
    g_addsub_is(c, 0x60f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c1b90; }
    v_ldp_p(c, 0x537d09u);
    v_ld_u(c, 0xcfecu);
    v_ldp_p(c, 0x437d4bu);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_12c1d0c(Cpu *c) {
    FN_ENTER(0x12c1d0cull);
L_12c1d0c:;
    g_addi64(c, 0xa07ffu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x9660u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x12c1d40ull; f_132e720(c);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12c1d4cull; f_10ab92c(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a6901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x8u);
    if (COND_PL(c)) { goto L_12c20c8; }
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x12c1d6cull; f_132e6a0(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x12c1d78ull; f_1246258(c);
    g_ld64_r(c, 8, 0x25ec548u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x162900u);
    g_ld64_u(c, 0x9660u);
    fp_imm_s(c, 1, 0x3e800000u);
    fp_csel_s(c, COND_EQ(c), 8, 0, 1);
    c->x[30] = 0x12c1da0ull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x270909u);
    fp_cmp_p(c, 0x120u);
    g_ld64_u(c, 0x9660u);
    g_csel(c, 0x22ffe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    c->x[30] = 0x12c1dbcull; f_132e720(c);
    fp_cmp_p(c, 0x120u);
    g_ld64_u(c, 0x9660u);
    g_csel(c, 0x22ffe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    c->x[30] = 0x12c1dd0ull; f_132e720(c);
    c->x[24] = (uint64_t)(0x25ed000ull);
    c->x[27] = (uint64_t)(0x25ea000ull);
    c->x[8] = (uint64_t)(0x25ea000ull);
    fp_cmp_p(c, 0x120u);
    g_ld64_u(c, 0x13718u);
    g_ld64_u(c, 0x3a77bu);
    g_ld64_u(c, 0xcd08u);
    g_ld64_r(c, 28, 0x25ea750u);
    g_csel(c, 0x22ffe9u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[26] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[9]);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
L_12c1e0c:;
    g_ldst_x(c, 0x5bdf14u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c1e18ull; f_10c7c30(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_12c20bc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x44d09u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 9, 0x12c1e38u);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_12c1e54; }
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x12c1e44ull; f_132e720(c);
    fp_cmp_p(c, 0x100u);
    if (COND_PL(c)) { goto L_12c1e54; }
    c->x[20] = (uint32_t)(0u | 0x2u);
    goto L_12c20a8;
L_12c1e54:;
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] != 0) { goto L_12c20a4; }
    g_ld64_u(c, 0x368u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12c1ed0; }
    g_ld64_u(c, 0x388u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12c1f04; }
    g_ld64_r(c, 8, 0x25ea758u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12c1f38; }
    g_ld64_r(c, 8, 0x25ea760u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_12c20a4; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_addsub_is(c, 0x8b5fu);
    if (COND_HI(c)) { goto L_12c20a4; }
    c->x[9] = 0x1d0bb04ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_r(c, 8, 0x25eb8a8u);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x12c1ec4u: goto L_12c1ec4; case 0x12c1fd8u: goto L_12c1fd8; case 0x12c1fe4u: goto L_12c1fe4; case 0x12c1ff0u: goto L_12c1ff0; case 0x12c1ff8u: goto L_12c1ff8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_12c1ec4:;
    g_ld64_r(c, 8, 0x25ebc78u);
    goto L_12c1ff8;
L_12c1ed0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_addsub_is(c, 0x8b5fu);
    if (COND_HI(c)) { goto L_12c20a4; }
    c->x[9] = 0x1d0bb40ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_r(c, 8, 0x25ebc50u);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x12c1ef8u: goto L_12c1ef8; case 0x12c1f6cu: goto L_12c1f6c; case 0x12c1f78u: goto L_12c1f78; case 0x12c1f84u: goto L_12c1f84; case 0x12c1ff8u: goto L_12c1ff8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_12c1ef8:;
    g_ld64_r(c, 8, 0x25ebc58u);
    goto L_12c1ff8;
L_12c1f04:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_addsub_is(c, 0x8b5fu);
    if (COND_HI(c)) { goto L_12c20a4; }
    c->x[9] = 0x1d0bb2cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_r(c, 8, 0x25ebc60u);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x12c1f2cu: goto L_12c1f2c; case 0x12c1f90u: goto L_12c1f90; case 0x12c1f9cu: goto L_12c1f9c; case 0x12c1fa8u: goto L_12c1fa8; case 0x12c1ff8u: goto L_12c1ff8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_12c1f2c:;
    g_ld64_r(c, 8, 0x25eb758u);
    goto L_12c1ff8;
L_12c1f38:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_addsub_is(c, 0x8b5fu);
    if (COND_HI(c)) { goto L_12c20a4; }
    c->x[9] = 0x1d0bb18ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_r(c, 8, 0x25ebc68u);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x12c1f60u: goto L_12c1f60; case 0x12c1fb4u: goto L_12c1fb4; case 0x12c1fc0u: goto L_12c1fc0; case 0x12c1fccu: goto L_12c1fcc; case 0x12c1ff8u: goto L_12c1ff8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_12c1f60:;
    g_ld64_r(c, 8, 0x25ebc70u);
    goto L_12c1ff8;
L_12c1f6c:;
    g_ld64_r(c, 8, 0x25ed6f8u);
    goto L_12c1ff8;
L_12c1f78:;
    g_ld64_r(c, 8, 0x25eb730u);
    goto L_12c1ff8;
L_12c1f84:;
    g_ld64_r(c, 8, 0x25eb7d0u);
    goto L_12c1ff8;
L_12c1f90:;
    g_ld64_r(c, 8, 0x25ed700u);
    goto L_12c1ff8;
L_12c1f9c:;
    g_ld64_r(c, 8, 0x25eb728u);
    goto L_12c1ff8;
L_12c1fa8:;
    g_ld64_r(c, 8, 0x25eb7c0u);
    goto L_12c1ff8;
L_12c1fb4:;
    g_ld64_r(c, 8, 0x25ed708u);
    goto L_12c1ff8;
L_12c1fc0:;
    g_ld64_r(c, 8, 0x25eb738u);
    goto L_12c1ff8;
L_12c1fcc:;
    g_ld64_r(c, 8, 0x25eb7c8u);
    goto L_12c1ff8;
L_12c1fd8:;
    g_ld64_r(c, 8, 0x25ed710u);
    goto L_12c1ff8;
L_12c1fe4:;
    g_ld64_r(c, 8, 0x25eb740u);
    goto L_12c1ff8;
L_12c1ff0:;
    g_ld64_r(c, 8, 0x25eb7b8u);
L_12c1ff8:;
    g_ld64_u(c, 0x116u);
    if (c->x[22] == 0) { goto L_12c20a4; }
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x399u);
    g_ld64_u(c, 0x1a11cu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x12c2014ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12c2020ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0xbf5u);
    c->x[30] = 0x12c202cull; f_19935a8(c);
    g_ld64_u(c, 0x7e8u);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0xff6u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x6a8u);
    g_stp64_d(c, 0x55abfu);
    if (c->x[8] == 0) { goto L_12c2054; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12c207c; }
L_12c2054:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c205cull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c2064ull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d5u);
    if (c->x[0] == 0) { goto L_12c2074; }
    c->x[30] = 0x12c2074ull; f_19936f8(c);
L_12c2074:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c207cull; f_1993698(c);
L_12c207c:;
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 28, 0x12c208cu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c2098; }
    c->x[30] = 0x12c2098ull; f_1993698(c);
L_12c2098:;
    c->x[20] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x33cu);
    goto L_12c20a8;
L_12c20a4:;
    c->x[20] = (uint32_t)(0u | 0u);
L_12c20a8:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12c20b4; }
    c->x[30] = 0x12c20b4ull; f_1993698(c);
L_12c20b4:;
    if ((uint32_t)c->x[20] != 0) { goto L_12c20c8; }
    c->x[21] = (uint32_t)(0u | 0u);
L_12c20bc:;
    g_addi64(c, 0x12f7u);
    g_addsub_is(c, 0xceffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_12c1e0c; }
L_12c20c8:;
    v_ldp_p(c, 0x337d09u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_12c20ec(Cpu *c) {
    FN_ENTER(0x12c20ecull);
L_12c20ec:;
    g_addi64(c, 0x907ffu);
    v_st_u(c, 0xcfeau);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x12c2118ull; f_10ab92c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 9, 0x12c2130u);
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_12c21cc; }
    g_ld64_u(c, 0x9660u);
    g_addi64(c, 0x128276u);
    c->x[30] = 0x12c2144ull; f_132e720(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 0, 0x3e800000u);
    fp_op_p(c, 0x10au | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12c215c; }
    c->x[30] = 0x12c215cull; f_1993698(c);
L_12c215c:;
    fp_cmp_p(c, 0x149u);
    if (COND_PL(c)) { goto L_12c21dc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43d09u);
    g_ld64_u(c, 0x9674u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x12c217cu);
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0x12u);
    c->x[30] = 0x12c2188ull; f_132e6a0(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x40a00000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    c->x[2] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x203e1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12c21b0ull; f_117da88(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c21bc; }
    c->x[30] = 0x12c21bcull; f_1993698(c);
L_12c21bc:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12c21dc; }
    c->x[30] = 0x12c21c8ull; f_1993698(c);
    goto L_12c21dc;
L_12c21cc:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12c21d8; }
    c->x[30] = 0x12c21d8ull; f_1993698(c);
L_12c21d8:;
    g_addi64(c, 0x128276u);
L_12c21dc:;
    fp_imm_s(c, 0, 0x3f000000u);
    g_ld64_r(c, 24, 0x25ed268u);
    c->x[20] = (uint32_t)(0x12u);
    fp_op_p(c, 0x109u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 10, 0x40a00000u);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_12c21f8:;
    g_ldst_x(c, 0x1bdf15u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c2204ull; f_10c7c30(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_12c2288; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x44d09u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x12c2224u);
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_12c227c; }
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x12c2234ull; f_132e720(c);
    fp_cmp_p(c, 0x120u);
    if (COND_PL(c)) { goto L_12c227c; }
    g_ld64_u(c, 0x2d5u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x12c224cull; f_132e6a0(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    g_mov64(c, 0x2a0u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x3e8u);
    c->x[2] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_addi64(c, 0x203e1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12c2270ull; f_117da88(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c227c; }
    c->x[30] = 0x12c227cull; f_1993698(c);
L_12c227c:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12c2288; }
    c->x[30] = 0x12c2288ull; f_1993698(c);
L_12c2288:;
    g_addi64(c, 0x82f7u);
    g_addsub_is(c, 0x60effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c21f8; }
    v_ldp_p(c, 0x437d09u);
    v_ld_u(c, 0xcfeau);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_12c22b4(Cpu *c) {
    FN_ENTER(0x12c22b4ull);
L_12c22b4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x9680u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x12c22d0ull; f_132e720(c);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1d2921u);
    g_ld64_u(c, 0x5d908u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_12c22f4; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    goto L_12c22fc;
L_12c22f4:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
L_12c22fc:;
    rt_blr(c, 8, 0x12c2300u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12c2310(Cpu *c) {
    FN_ENTER(0x12c2310ull);
L_12c2310:;
    return;
}
void f_12c2314(Cpu *c) {
    FN_ENTER(0x12c2314ull);
L_12c2314:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12c231c(Cpu *c) {
    FN_ENTER(0x12c231cull);
L_12c231c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x158408u);
    return;
}
void f_12c2328(Cpu *c) {
    FN_ENTER(0x12c2328ull);
L_12c2328:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12c234cull; f_10c7c30(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_12c236c; }
    if ((uint32_t)c->x[0] != 0) { goto L_12c237c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c2360ull; f_10c7c38(c);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    v_st_u(c, 0x28c908u);
    goto L_12c237c;
L_12c236c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c2374ull; f_10c7c38(c);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    v_st_u(c, 0x298908u);
L_12c237c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_12c238c(Cpu *c) {
    FN_ENTER(0x12c238cull);
L_12c238c:;
    g_ld8_u(c, 0x158000u);
    return;
}
void f_12c2394(Cpu *c) {
    FN_ENTER(0x12c2394ull);
L_12c2394:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x158008u);
    return;
}
void f_12c23a0(Cpu *c) {
    FN_ENTER(0x12c23a0ull);
L_12c23a0:;
    g_ld8_u(c, 0x158400u);
    return;
}
void f_12c23a8(Cpu *c) {
    FN_ENTER(0x12c23a8ull);
L_12c23a8:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5c508u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    rt_blr(c, 8, 0x12c23e0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c2410; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0x507a8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x12c23f8u);
    g_ldp64_d(c, 0xed7413u);
    g_ld64_u(c, 0x2f8u);
    if (c->x[0] == 0) { goto L_12c2408; }
    c->x[30] = 0x12c2408ull; f_1993698(c);
L_12c2408:;
    g_addsub_rs(c, 0x1e27fu);
    if (COND_EQ(c)) { goto L_12c24e8; }
L_12c2410:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x22100u);
    c->x[30] = 0x12c241cull; f_1205970(c);
    g_ldp64_d(c, 0x10278u);
    if (c->x[19] == 0) { goto L_12c242c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c242cull; f_19936c8(c);
L_12c242c:;
    if (c->x[24] == 0) { goto L_12c2520; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c2438ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ed8b0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_12c2520; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5c119u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_12c246c; }
    c->x[30] = 0x12c246cull; f_19936c8(c);
L_12c246c:;
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 25, 0x12c2478u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c2514; }
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x12c2484ull; f_1319154(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_12c2494; }
    c->x[30] = 0x12c2494ull; f_1993698(c);
L_12c2494:;
    if (((c->x[25] >> 0) & 1) == 0) { goto L_12c2520; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5cd15u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_12c24b8; }
    c->x[30] = 0x12c24b8ull; f_19936c8(c);
L_12c24b8:;
    g_addi64(c, 0x403e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x12c24c8u);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_12c24d4; }
    c->x[30] = 0x12c24d4ull; f_1993698(c);
L_12c24d4:;
    g_ld32_u(c, 0x1308u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x1308u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_12c25f4;
L_12c24e8:;
    g_ld64_u(c, 0x2e9u);
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x160d29u);
    g_ld64_u(c, 0x5bd08u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe2u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x12c2510u);
    goto L_12c2600;
L_12c2514:;
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_12c2520; }
    c->x[30] = 0x12c2520ull; f_1993698(c);
L_12c2520:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5b518u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12c2540; }
    c->x[30] = 0x12c2540ull; f_19936c8(c);
L_12c2540:;
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12c2558; }
    c->x[30] = 0x12c2558ull; f_19936c8(c);
L_12c2558:;
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x203e3u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 24, 0x12c256cu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12c257c; }
    c->x[30] = 0x12c257cull; f_1993698(c);
L_12c257c:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12c2588; }
    c->x[30] = 0x12c2588ull; f_1993698(c);
L_12c2588:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_12c2594; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_12c25f4;
L_12c2594:;
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c25ac; }
    c->x[30] = 0x12c25acull; f_19936c8(c);
L_12c25ac:;
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c25c4; }
    c->x[30] = 0x12c25c4ull; f_19936c8(c);
L_12c25c4:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x12c25d8ull; f_119809c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c25e8; }
    c->x[30] = 0x12c25e8ull; f_1993698(c);
L_12c25e8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c25f4; }
    c->x[30] = 0x12c25f4ull; f_1993698(c);
L_12c25f4:;
    if (c->x[19] == 0) { goto L_12c2600; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c2600ull; f_1993698(c);
L_12c2600:;
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_12c2620(Cpu *c) {
    FN_ENTER(0x12c2620ull);
L_12c2620:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12c2628(Cpu *c) {
    FN_ENTER(0x12c2628ull);
L_12c2628:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2ea68u);
    if (c->x[8] == 0) { goto L_12c2650; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c2650u);
L_12c2650:;
    g_ld8_u(c, 0x16e268u);
    if ((uint32_t)c->x[8] == 0) { goto L_12c26b4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c2668u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12c2684; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5bd08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c2684u);
L_12c2684:;
    g_ld64_u(c, 0x2e268u);
    if (c->x[8] == 0) { goto L_12c2694; }
    g_ld8_u(c, 0x36d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_12c26b4; }
L_12c2694:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5bd03u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 3));
L_12c26b4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12c26c0(Cpu *c) {
    FN_ENTER(0x12c26c0ull);
L_12c26c0:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x16e288u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] == 0) { goto L_12c2880; }
    g_ld64_u(c, 0x2e680u);
    g_st8_u(c, 0x16e29fu);
    g_st64_u(c, 0x2e29fu);
    g_st64_u(c, 0x2e69fu);
    if (c->x[0] == 0) { goto L_12c2700; }
    c->x[30] = 0x12c2700ull; f_1993698(c);
L_12c2700:;
    g_ld64_u(c, 0x2e88u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_12c2744; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12c2744; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x11909u);
    g_ld64_r(c, 8, 0x25ed8b0u);
    g_ld64_u(c, 0x101u);
    g_addi64(c, 0x307a8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x12c2738u);
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_12c2744; }
    c->x[30] = 0x12c2744ull; f_1993698(c);
L_12c2744:;
    g_ld64_u(c, 0x2e95u);
    if (c->x[21] == 0) { goto L_12c2880; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x33821u);
    g_ld64_u(c, 0x33c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c2768ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_12c2880; }
    if (((c->x[19] >> 0) & 1) == 0) { goto L_12c2880; }
    g_ld8_u(c, 0x7a2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_12c2880; }
    c->x[30] = 0x12c277cull; f_1756bec(c);
    g_ld64_u(c, 0x696u);
    g_st64_u(c, 0x1bf6u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_12c279c; }
    c->x[30] = 0x12c2794ull; f_19936d8(c);
    g_ldp64_d(c, 0x352b6u);
    goto L_12c27a0;
L_12c279c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_12c27a0:;
    g_st64_u(c, 0x1fe0u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12c27acull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0xbf6u);
    if (c->x[21] == 0) { goto L_12c27c4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c27c0ull; f_19936d8(c);
    goto L_12c27c8;
L_12c27c4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_12c27c8:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x12c27e0ull; f_13617e8(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12c27e8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1ff0u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_12c2814; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12c283c; }
L_12c2814:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c281cull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c2824ull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x752b4u);
    if (c->x[0] == 0) { goto L_12c2834; }
    c->x[30] = 0x12c2834ull; f_19936f8(c);
L_12c2834:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c283cull; f_1993698(c);
L_12c283c:;
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x97eb4u);
    c->x[30] = 0x12c2850ull; f_16a8c40(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12c285c; }
    c->x[30] = 0x12c285cull; f_1993698(c);
L_12c285c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c2868; }
    c->x[30] = 0x12c2868ull; f_1993698(c);
L_12c2868:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c2874; }
    c->x[30] = 0x12c2874ull; f_1993698(c);
L_12c2874:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12c2880; }
    c->x[30] = 0x12c2880ull; f_1993698(c);
L_12c2880:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_12c2894(Cpu *c) {
    FN_ENTER(0x12c2894ull);
L_12c2894:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5c508u);
    rt_blr(c, 8, 0x12c28b0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c28bc; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_12c28f8;
L_12c28bc:;
    g_ldp64_d(c, 0x35013u);
    if (c->x[0] == 0) { goto L_12c28d0; }
    c->x[30] = 0x12c28c8ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    goto L_12c28d4;
L_12c28d0:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_12c28d4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c28e4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x40000000u));
    g_csel(c, 0x20fff3u);
    if (c->x[20] == 0) { goto L_12c28f8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c28f8ull; f_1993698(c);
L_12c28f8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12c2908(Cpu *c) {
    FN_ENTER(0x12c2908ull);
L_12c2908:;
    g_ld8_u(c, 0x16e000u);
    return;
}
void f_12c2910(Cpu *c) {
    FN_ENTER(0x12c2910ull);
L_12c2910:;
    g_ld64_u(c, 0x2e009u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2e400u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_12c2928; }
    TAIL_CALL(f_19936c8(c));
L_12c2928:;
    return;
}
void f_12c292c(Cpu *c) {
    FN_ENTER(0x12c292cull);
L_12c292c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16e268u);
    g_ldp64_d(c, 0x106b6u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    if (c->x[21] == 0) { goto L_12c2968; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c2968ull; f_19936c8(c);
L_12c2968:;
    g_ld64_u(c, 0x2e660u);
    g_st64_u(c, 0x2e276u);
    g_st64_u(c, 0x2e675u);
    if (c->x[0] == 0) { goto L_12c297c; }
    c->x[30] = 0x12c297cull; f_1993698(c);
L_12c297c:;
    g_ld64_u(c, 0x2e75u);
    if (c->x[21] == 0) { goto L_12c2afc; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x33821u);
    g_ld64_u(c, 0x33c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c29a0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_12c2afc; }
    if (((c->x[20] >> 0) & 1) == 0) { goto L_12c2afc; }
    g_ld8_u(c, 0x7a2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_12c2afc; }
    c->x[30] = 0x12c29b4ull; f_1756bec(c);
    g_ld64_u(c, 0x678u);
    g_st64_u(c, 0xbf8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12c29f4; }
    c->x[30] = 0x12c29ccull; f_19936d8(c);
    g_ldp64_d(c, 0x34eb8u);
    g_st64_u(c, 0xfe0u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12c29dcull; f_19935a8(c);
    g_mov64(c, 0x16u);
    if (c->x[21] == 0) { goto L_12c2a08; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c29ecull; f_19936d8(c);
    g_mov64(c, 0x15u);
    goto L_12c2a08;
L_12c29f4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x12c2a00ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_12c2a08:;
    g_ld64_u(c, 0x2e279u);
    g_ld64_u(c, 0x2e677u);
    if (c->x[23] == 0) { goto L_12c2a1c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c2a1cull; f_19936c8(c);
L_12c2a1c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c2a24ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25f1ff8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0x75bffu);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x12c2a40ull; f_1191574(c);
    g_st32_u(c, 0x2ac0u);
    if (c->x[25] == 0) { goto L_12c2a54; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x12c2a50ull; f_1191574(c);
    goto L_12c2a58;
L_12c2a54:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_12c2a58:;
    g_st32_u(c, 0x2ec0u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12c2a64ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f1ff0u);
    g_mov64(c, 0x18u);
    g_stp64_d(c, 0x562dfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x163e8u);
    g_ld64_u(c, 0x12c8u);
    if (c->x[8] == 0) { goto L_12c2a90; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12c2ab8; }
L_12c2a90:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c2a98ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c2aa0ull; f_19936e8(c);
    g_ld64_u(c, 0x12c0u);
    g_stp64_d(c, 0x75b16u);
    if (c->x[0] == 0) { goto L_12c2ab0; }
    c->x[30] = 0x12c2ab0ull; f_19936f8(c);
L_12c2ab0:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c2ab8ull; f_1993698(c);
L_12c2ab8:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x17f16u);
    c->x[30] = 0x12c2accull; f_16a8c40(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c2ad8; }
    c->x[30] = 0x12c2ad8ull; f_1993698(c);
L_12c2ad8:;
    if (c->x[23] == 0) { goto L_12c2ae4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c2ae4ull; f_1993698(c);
L_12c2ae4:;
    if (c->x[21] == 0) { goto L_12c2af0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c2af0ull; f_1993698(c);
L_12c2af0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c2afc; }
    c->x[30] = 0x12c2afcull; f_1993698(c);
L_12c2afc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c2b0cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c2b20; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x15908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c2b20u);
L_12c2b20:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12c2b3c(Cpu *c) {
    FN_ENTER(0x12c2b3cull);
L_12c2b3c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x420u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c2b6c; }
    c->x[30] = 0x12c2b6cull; f_19936c8(c);
L_12c2b6c:;
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c2b7cull; f_119840c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c2b8c; }
    c->x[30] = 0x12c2b8cull; f_1993698(c);
L_12c2b8c:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_12c2bbc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c2ba0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c2bbc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5bd08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c2bbcu);
L_12c2bbc:;
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12c2bd0(Cpu *c) {
    FN_ENTER(0x12c2bd0ull);
L_12c2bd0:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x16e268u);
    if ((uint32_t)c->x[8] == 0) { goto L_12c30dc; }
    g_ld64_u(c, 0x2ea74u);
    if (c->x[20] == 0) { goto L_12c30dc; }
    c->x[21] = 0x1c9ad94ull;
    g_st64_u(c, 0x37ffu);
    g_stp64_d(c, 0x1d7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c2c1cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x683e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c2c2cull; f_19935f8(c);
    g_addi64(c, 0x683e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c2c38ull; f_10a8e5c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x12c2c44ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_12c2df0; }
    g_ld64_u(c, 0x2ea74u);
    c->x[21] = (uint64_t)(0x1c9a000ull);
    g_st64_u(c, 0x2bffu);
    g_addi64(c, 0xd942b5u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x177fffu);
    c->x[30] = 0x12c2c64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c2c74ull; f_19935f8(c);
    g_addi64(c, 0x683e8u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x683f7u);
    c->x[30] = 0x12c2c88ull; f_10a91c4(c);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x12c2c90ull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e74u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c2ca4u);
    fp_imm_d(c, 0, 0x4024000000000000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12c2cb4ull; f_1000f50(c);
    g_ld64_r(c, 1, 0x25ea668u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c2cc8ull; f_12431ac(c);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x15115u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_12c308c; }
    c->x[27] = (uint64_t)(c->x[23] | 0x4ull);
    g_ld64_r(c, 23, 0x25ea668u);
    g_addi64(c, 0x383e8u);
    c->x[26] = (uint64_t)(c->x[8] | 0x4ull);
L_12c2cec:;
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_12c2d24; }
    g_ld64_r(c, 1, 0x25ea1a0u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c2d08ull; f_1993708(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_12c2d30; }
    g_ld64_u(c, 0x6b8u);
    if (c->x[24] == 0) { goto L_12c2d34; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c2d20ull; f_19936c8(c);
    goto L_12c2d34;
L_12c2d24:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_12c2d34;
L_12c2d30:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_12c2d34:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x25909u);
    g_addi64(c, 0x383e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x12c2d48u);
    g_ld8_u(c, 0xe3e8u);
    g_ld64_u(c, 0x23e9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8255cu);
    g_ld8_u(c, 0x1a3e9u);
    g_ld64_u(c, 0x3beau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82976u);
    g_addsub_rs(c, 0x1f2dfu);
    g_csel(c, 0x9f2c2u);
    if (c->x[2] == 0) { goto L_12c2dac; }
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ld64_u(c, 0x27e9u);
    g_csel(c, 0x82740u);
    g_ld64_u(c, 0x3fe9u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82761u);
    c->x[30] = 0x12c2d9cull; f_1993868(c);
    g_addsub_rs(c, 0x1db9fu);
    if (COND_CC(c)) { goto L_12c2db4; }
    if ((uint32_t)c->x[0] == 0) { goto L_12c2dc0; }
    goto L_12c2db4;
L_12c2dac:;
    g_addsub_rs(c, 0x1db9fu);
    if (COND_CS(c)) { goto L_12c2dc0; }
L_12c2db4:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12c2dbcull; f_1993608(c);
    goto L_12c2dd0;
L_12c2dc0:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x12c2dc8ull; f_1993608(c);
    g_addsub_rs(c, 0x1f2dfu);
    if (COND_CS(c)) { goto L_12c3058; }
L_12c2dd0:;
    if (c->x[24] == 0) { goto L_12c2ddc; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c2ddcull; f_1993698(c);
L_12c2ddc:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c2cec; }
    goto L_12c3088;
L_12c2df0:;
    g_ld64_u(c, 0x2ea74u);
    c->x[21] = (uint64_t)(0x1ca0000ull);
    g_st64_u(c, 0x37ffu);
    g_addi64(c, 0x33c2b5u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x1d7fffu);
    c->x[30] = 0x12c2e0cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x683e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c2e1cull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x63u);
    g_addi64(c, 0x683e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c2e2cull; f_10a8e7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c3034; }
    g_ld64_u(c, 0x2ea74u);
    c->x[21] = (uint64_t)(0x1ca0000ull);
    g_st64_u(c, 0x2bffu);
    g_addi64(c, 0x3442b5u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x177fffu);
    c->x[30] = 0x12c2e4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c2e5cull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x63u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c2e6cull; f_10a8e7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c302c; }
    g_ld64_u(c, 0x2ea74u);
    c->x[21] = (uint64_t)(0x1ca0000ull);
    g_st64_u(c, 0x13ffu);
    g_addi64(c, 0x34c2b5u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0xb7fffu);
    c->x[30] = 0x12c2e8cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c2e9cull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x63u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c2eacull; f_10a8e7c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x12c2eb8ull; f_1993608(c);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x12c2ec0ull; f_1993608(c);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x12c2ec8ull; f_1993608(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_12c303c; }
    g_ld64_u(c, 0x2ea74u);
    c->x[21] = (uint64_t)(0x1ca0000ull);
    g_st64_u(c, 0x37ffu);
    g_addi64(c, 0x33c2b5u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x1d7fffu);
    c->x[30] = 0x12c2ee8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x683e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c2ef8ull; f_19935f8(c);
    g_addi64(c, 0x683e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c2f04ull; f_10a8fd4(c);
    g_ld64_u(c, 0x2ea75u);
    c->x[22] = (uint64_t)(0x1ca0000ull);
    g_st64_u(c, 0x2bffu);
    g_addi64(c, 0x3442d6u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x177fffu);
    c->x[30] = 0x12c2f24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12c2f34ull; f_19935f8(c);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c2f40ull; f_10a8fd4(c);
    g_ld64_u(c, 0x2ea76u);
    c->x[23] = (uint64_t)(0x1ca0000ull);
    g_st64_u(c, 0x13ffu);
    g_addi64(c, 0x34c2f7u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0xb7fffu);
    c->x[30] = 0x12c2f60ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c2f70ull; f_19935f8(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c2f7cull; f_10a8fd4(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x12c2f90ull; f_13ea64c(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x12c2f98ull; f_1993608(c);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x12c2fa0ull; f_1993608(c);
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x12c2fa8ull; f_1993608(c);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x683e8u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x12c2fb8ull; f_1236c30(c);
    g_ld64_u(c, 0x37f5u);
    if (c->x[21] != 0) { goto L_12c2ff8; }
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x503e8u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x12c2fd0ull; f_1236a8c(c);
    g_ldp64_d(c, 0x157d28u);
    g_ld64_u(c, 0x3be0u);
    g_stp64_d(c, 0x157fffu);
    g_stp64_d(c, 0x1b7d28u);
    if (c->x[0] == 0) { goto L_12c2ff4; }
    c->x[30] = 0x12c2fe8ull; f_1993698(c);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_12c2ff4; }
    c->x[30] = 0x12c2ff4ull; f_1993698(c);
L_12c2ff4:;
    g_ld64_u(c, 0x37f5u);
L_12c2ff8:;
    g_ld64_u(c, 0x3bf4u);
    if (c->x[20] == 0) { goto L_12c3008; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c3008ull; f_19936c8(c);
L_12c3008:;
    g_ld64_u(c, 0x2e660u);
    g_st64_u(c, 0x2e275u);
    g_st64_u(c, 0x2e674u);
    if (c->x[0] == 0) { goto L_12c301c; }
    c->x[30] = 0x12c301cull; f_1993698(c);
L_12c301c:;
    g_ld64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_12c30dc; }
    c->x[30] = 0x12c3028ull; f_1993698(c);
    goto L_12c30dc;
L_12c302c:;
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x12c3034ull; f_1993608(c);
L_12c3034:;
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x12c303cull; f_1993608(c);
L_12c303c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5bd08u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x12c3054u);
    goto L_12c30dc;
L_12c3058:;
    if (c->x[24] == 0) { goto L_12c3064; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c3064ull; f_19936c8(c);
L_12c3064:;
    g_ld64_u(c, 0x2e660u);
    g_st64_u(c, 0x2e279u);
    g_st64_u(c, 0x2e678u);
    if (c->x[0] == 0) { goto L_12c3078; }
    c->x[30] = 0x12c3078ull; f_1993698(c);
L_12c3078:;
    if (c->x[24] == 0) { goto L_12c3084; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c3084ull; f_1993698(c);
L_12c3084:;
    if (c->x[20] == 0) { goto L_12c30d4; }
L_12c3088:;
    g_ld64_u(c, 0x295u);
L_12c308c:;
    if (c->x[21] == 0) { goto L_12c30cc; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_12c30c4; }
L_12c309c:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x689u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12c30b4; }
    c->x[30] = 0x12c30b0ull; f_1993698(c);
    g_ld64_u(c, 0x689u);
L_12c30b4:;
    g_addsub_rs(c, 0x1d53fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c309c; }
    g_ld64_u(c, 0x295u);
L_12c30c4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c30ccull; f_19935d8(c);
L_12c30cc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c30d4ull; f_19935d8(c);
L_12c30d4:;
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x12c30dcull; f_1993608(c);
L_12c30dc:;
    g_ld64_u(c, 0x2e268u);
    if (c->x[8] == 0) { goto L_12c311c; }
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x5cd34u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x2e660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c3100; }
    c->x[30] = 0x12c3100ull; f_19936c8(c);
L_12c3100:;
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12c3110u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c311c; }
    c->x[30] = 0x12c311cull; f_1993698(c);
L_12c311c:;
    g_st64_u(c, 0x2ea7fu);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_12c3140(Cpu *c) {
    FN_ENTER(0x12c3140ull);
L_12c3140:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 24, 0x25ea740u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0xc4abfu);
    g_mov64(c, 0x316u);
    if (COND_EQ(c)) { goto L_12c31fc; }
    g_addsub_is(c, 0xc6abfu);
    if (COND_NE(c)) { goto L_12c318c; }
    g_ld64_r(c, 22, 0x25ea738u);
    goto L_12c31fc;
L_12c318c:;
    g_ld64_r(c, 22, 0x25ea748u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x12c319cull; f_10c7c38(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x64u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_EQ(c)) { goto L_12c31fc; }
    g_ld64_r(c, 22, 0x25ea750u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x12c31b8ull; f_10c7c38(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x64u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_EQ(c)) { goto L_12c31fc; }
    g_ld64_r(c, 22, 0x25ea758u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x12c31d4ull; f_10c7c38(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x64u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_EQ(c)) { goto L_12c31fc; }
    g_ld64_r(c, 22, 0x25ea760u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x12c31f0ull; f_10c7c38(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x64u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_12c32e4; }
L_12c31fc:;
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x297u);
    if (c->x[23] == 0) { goto L_12c32a0; }
    g_ld64_u(c, 0x696u);
    if (c->x[22] == 0) { goto L_12c323c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c3218ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x57ed7u);
    c->x[30] = 0x12c3224ull; f_19936c8(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x12c322cull; f_12c101c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c3238ull; f_1993698(c);
    goto L_12c324c;
L_12c323c:;
    g_addi64(c, 0x103e0u);
    g_stp64_d(c, 0x57ff7u);
    c->x[30] = 0x12c3248ull; f_12c101c(c);
    g_mov64(c, 0x17u);
L_12c324c:;
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_12c3284; }
    g_ld64_r(c, 8, 0x25ea738u);
    g_ld64_u(c, 0x309u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_NE(c)) { goto L_12c3274; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_12c3284; }
L_12c3274:;
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { goto L_12c3300; }
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { goto L_12c3300; }
L_12c3284:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_12c3288:;
    if (c->x[22] == 0) { goto L_12c329c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c3294ull; f_1993698(c);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_12c32a0; }
    goto L_12c32e4;
L_12c329c:;
    if ((uint32_t)c->x[23] == 0) { goto L_12c32e4; }
L_12c32a0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1a116u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c32c0; }
    c->x[30] = 0x12c32c0ull; f_19936c8(c);
L_12c32c0:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x12c32d0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c32dc; }
    c->x[30] = 0x12c32dcull; f_1993698(c);
L_12c32dc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12c32e8;
L_12c32e4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12c32e8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_12c3300:;
    g_ld64_r(c, 8, 0x25ea748u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a2bfu);
    g_csel(c, 0x20fff7u);
    __asm__ volatile("" ::: "memory"); goto L_12c3288;
}
void f_12c3318(Cpu *c) {
    FN_ENTER(0x12c3318ull);
L_12c3318:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x435u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x7f5u);
    if (c->x[21] == 0) { goto L_12c3364; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c334cull; f_19936c8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c3354ull; f_12c101c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c3360ull; f_1993698(c);
    goto L_12c3370;
L_12c3364:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c336cull; f_12c101c(c);
    g_mov64(c, 0x14u);
L_12c3370:;
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_12c33a0; }
    c->x[8] = (uint64_t)(0x25ea000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3a108u);
    g_ld64_u(c, 0x39d29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_12c33a8; }
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_12c33a8; }
L_12c33a0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12c33bc;
L_12c33a8:;
    g_addsub_rs(c, 0x1a69fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1cd1fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
L_12c33bc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12c33d0(Cpu *c) {
    FN_ENTER(0x12c33d0ull);
L_12c33d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12c33e4ull; f_1292f18(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c3400; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5dd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c33f8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    goto L_12c3404;
L_12c3400:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12c3404:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12c3414(Cpu *c) {
    FN_ENTER(0x12c3414ull);
L_12c3414:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa415u);
    g_ld64_u(c, 0x7ed08u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld8_u(c, 0x6268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    g_csel(c, 0xa921u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_12c3494; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c346cu);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12c3480u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12c3490ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_12c3494:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12c34a4(Cpu *c) {
    FN_ENTER(0x12c34a4ull);
L_12c34a4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa415u);
    g_ld64_u(c, 0x7ed08u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0x513u);
    g_ld8_u(c, 0x6268u);
    c->x[10] = (uint32_t)(0xfdu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    g_csel(c, 0xa921u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_12c3528; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c3500u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x28d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12c3514u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12c3524ull; f_13b8d3c(c);
    g_st8_u(c, 0x2006b4u);
L_12c3528:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12c3538(Cpu *c) {
    FN_ENTER(0x12c3538ull);
L_12c3538:;
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x7ed29u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_12c3560(Cpu *c) {
    FN_ENTER(0x12c3560ull);
L_12c3560:;
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0xa408u);
    g_ld64_u(c, 0x7ed29u);
    g_ld64_u(c, 0x129u);
    g_lds_u(c, 0x1800129u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x508u);
    g_ld8_u(c, 0x6108u);
    c->x[10] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x31929u);
    g_ld64_u(c, 0x3e94au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x2u));
    g_csel(c, 0x8a928u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_12c35a0(Cpu *c) {
    FN_ENTER(0x12c35a0ull);
L_12c35a0:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x8fe8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e74u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x12c35d0u);
    v_ld_u(c, 0xc00u);
    c->x[30] = 0x12c35d8ull; f_12d461c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c35ecu);
    v_ld_u(c, 0x2c00u);
    c->x[30] = 0x12c35f4ull; f_12d461c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c3608u);
    v_ld_u(c, 0x4c00u);
    c->x[30] = 0x12c3610ull; f_12d461c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12c3624ull; f_13ea64c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c3634u);
    v_ld_u(c, 0x6c00u);
    c->x[30] = 0x12c363cull; f_12d461c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c3650u);
    v_ld_u(c, 0x8c00u);
    c->x[30] = 0x12c3658ull; f_12d461c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c366cu);
    v_ld_u(c, 0xac00u);
    c->x[30] = 0x12c3674ull; f_12d461c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12c3688ull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c3698ull; f_1238cec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c36ac; }
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c36a8ull; f_11963a8(c);
    goto L_12c36b0;
L_12c36ac:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12c36b0:;
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12c36cc(Cpu *c) {
    FN_ENTER(0x12c36ccull);
L_12c36cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12c36e4ull; f_119571c(c);
    g_ld64_u(c, 0x23680u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12c36f0ull; f_1302d3c(c);
    g_addi64(c, 0x470280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12c36fcull; f_11e9d80(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x4b0280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_11e9d80(c));
}
void f_12c3710(Cpu *c) {
    FN_ENTER(0x12c3710ull);
L_12c3710:;
    TAIL_CALL(f_119a008(c));
}
void f_12c3714(Cpu *c) {
    FN_ENTER(0x12c3714ull);
L_12c3714:;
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
    if (c->x[12] == 0) { goto L_12c377c; }
    g_addi64(c, 0x158du);
    c->x[14] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[14] == 0) { goto L_12c3784; }
    g_addsub_rs(c, 0x1b13fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { goto L_12c3788; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[12]));
    c->x[10] = (uint64_t)(c->x[9] - c->x[10] * c->x[12]);
    goto L_12c3788;
L_12c377c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c3784:;
    c->x[10] = (uint64_t)(c->x[9] & c->x[13]);
L_12c3788:;
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x5ba96bu);
    if (c->x[11] == 0) { goto L_12c37ec; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_12c37f4; }
    if (c->x[14] == 0) { goto L_12c37fc; }
L_12c37a0:;
    g_ld64_u(c, 0x56du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_12c37d0; }
    g_addsub_rs(c, 0x1b1bfu);
    g_mov64(c, 0x1aeu);
    if (COND_CC(c)) { goto L_12c37c0; }
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[12]));
    c->x[14] = (uint64_t)(c->x[13] - c->x[14] * c->x[12]);
L_12c37c0:;
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { goto L_12c3844; }
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_NE(c)) { goto L_12c37dc; }
L_12c37d0:;
    g_ld64_u(c, 0x96du);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_EQ(c)) { goto L_12c383c; }
L_12c37dc:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c37a0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c37ec:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c37f4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c37fc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_12c3800:;
    g_ld64_u(c, 0x56cu);
    c->x[14] = (uint64_t)(c->x[12] & c->x[13]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) (void)subs64(c, c->x[14], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12c3834; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_12c3828; }
    g_ld64_u(c, 0x96cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_EQ(c)) { goto L_12c383c; }
L_12c3828:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c3800; }
    goto L_12c3840;
L_12c3834:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c383c:;
    g_mov64(c, 0x160u);
L_12c3840:;
    return;
L_12c3844:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12c384c(Cpu *c) {
    FN_ENTER(0x12c384cull);
L_12c384c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12c3888; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12c3884; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12c387cull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12c3888;
L_12c3884:;
    g_mov64(c, 0x34u);
L_12c3888:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12c38a0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12c390c;
L_12c38a0:;
    if (COND_CS(c)) { goto L_12c391c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12c38bc; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12c38c0;
L_12c38bc:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12c38c0:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12c38f4; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12c38f8;
L_12c38f4:;
    c->x[30] = 0x12c38f8ull; f_1993728(c);
L_12c38f8:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12c391c; }
    g_mov64(c, 0x260u);
L_12c390c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12c392c(c));
L_12c391c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12c392c(Cpu *c) {
    FN_ENTER(0x12c392cull);
L_12c392c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12c3988; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12c3b94; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12c3958ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12c396c; }
    c->x[30] = 0x12c396cull; f_19935d8(c);
L_12c396c:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_12c39a0; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_12c39e4;
L_12c3988:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12c3998; }
    c->x[30] = 0x12c3998ull; f_19935d8(c);
L_12c3998:;
    g_st64_u(c, 0x67fu);
    goto L_12c3b84;
L_12c39a0:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_12c39a8:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c39a8; }
L_12c39e4:;
    if (c->x[9] == 0) { goto L_12c3a04; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_12c39f0:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c39f0; }
L_12c3a04:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_12c3b84; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_12c3a30; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_12c3a34; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_12c3a34;
L_12c3a30:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_12c3a34:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_12c3b84; }
    g_mov64(c, 0x14du);
L_12c3a48:;
    if (c->x[9] == 0) { goto L_12c3ae4; }
    g_mov64(c, 0x14cu);
L_12c3a50:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_12c3a58:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_12c3a6c; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_12c3a6c:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12c3ad4; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_12c3b6c; }
L_12c3a88:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12c3aa4; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12c3a88; }
L_12c3aa4:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c3a58; }
    goto L_12c3b84;
L_12c3ad4:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c3a50; }
    goto L_12c3b84;
L_12c3ae4:;
    g_mov64(c, 0x1ecu);
L_12c3ae8:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12c3b58; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12c3b6c; }
    g_mov64(c, 0x190u);
L_12c3b0c:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12c3b28; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12c3b0c; }
L_12c3b28:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c3ae8; }
    goto L_12c3b84;
L_12c3b58:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c3ae4; }
    goto L_12c3b84;
L_12c3b6c:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c3a48; }
L_12c3b84:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_12c3b94:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c3ba4ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c3bc8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12c3bdcull; f_1993678(c);
    c->x[30] = 0x12c3be0ull; f_1993688(c);
    TAIL_CALL(f_12c3be0(c));
}
void f_12c3be0(Cpu *c) {
    FN_ENTER(0x12c3be0ull);
L_12c3be0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12c3bf4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12c3c04(Cpu *c) {
    FN_ENTER(0x12c3c04ull);
L_12c3c04:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12c3c18; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12c3c18:;
    return;
}
void f_12c3c1c(Cpu *c) {
    FN_ENTER(0x12c3c1cull);
L_12c3c1c:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12c3c38(Cpu *c) {
    FN_ENTER(0x12c3c38ull);
L_12c3c38:;
    TAIL_CALL(f_19935d8(c));
}
void f_12c3c3c(Cpu *c) {
    FN_ENTER(0x12c3c3cull);
L_12c3c3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624908ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12c3c58ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12c3c60ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12c3c68ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12c3c70ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12c3c78ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12c3c80ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12c3c90(Cpu *c) {
    FN_ENTER(0x12c3c90ull);
L_12c3c90:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x908273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12c3cc0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c3cd0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12c3cecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c3cfcull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12c3d18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c3d28ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12c3d44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c3d54ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12c3d6cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c3d7cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12c3c3cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x12c3da0ull; f_100019c(c);
    c->x[19] = (uint32_t)(0x48u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c3dacull; f_19935b8(c);
    g_ld64_r(c, 20, 0x25f2008u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x280u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x9u);
    g_st32_u(c, 0xa88u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12c3ddc(Cpu *c) {
    FN_ENTER(0x12c3ddcull);
L_12c3ddc:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12c3e00ull; f_19935a8(c);
    g_ld64_r(c, 20, 0x25ea1f0u);
    g_ld64_u(c, 0x296u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0x46u);
    c->x[21] = (uint32_t)(0x32u);
    c->x[9] = (uint32_t)(0x4d480000u);
    g_stp32_d(c, 0x14ea8u);
    g_st16_u(c, 0x227fu);
    g_st8_u(c, 0x4a7fu);
    g_st32_u(c, 0x1669u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0x676u);
    g_ld64_r(c, 8, 0x25ec240u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x12c3e44ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0xau);
    g_stp32_d(c, 0x102a8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | 0x20000000u);
    g_st64_u(c, 0x416u);
    g_st8_u(c, 0x4017u);
    g_st8_u(c, 0x4417u);
    c->x[21] = (uint64_t)(0x25ec000ull);
    g_st8_u(c, 0x481fu);
    g_st32_u(c, 0x1408u);
    g_ld64_u(c, 0x126b5u);
    g_st64_u(c, 0x2a0u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12c3e7cull; f_19935a8(c);
    g_st64_u(c, 0x416u);
    c->x[22] = (uint32_t)(0xd000000u);
    c->x[24] = (uint32_t)(0u | 0xfu);
    c->x[8] = (uint32_t)(0x14u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x400u);
    g_stp32_d(c, 0x10118u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x400u);
    g_st8_u(c, 0x4017u);
    g_st8_u(c, 0x441fu);
    g_st8_u(c, 0x481fu);
    c->x[27] = (uint64_t)(0x25ec000ull);
    g_st32_u(c, 0x1408u);
    g_ld64_u(c, 0x13f7bu);
    g_st64_u(c, 0x360u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12c3ebcull; f_19935a8(c);
    g_ld64_r(c, 25, 0x25ec450u);
    g_ld64_u(c, 0x328u);
    c->x[9] = (uint32_t)(0x5u);
    g_stp32_d(c, 0x10129u);
    g_st8_u(c, 0x4017u);
    g_st8_u(c, 0x441fu);
    g_st8_u(c, 0x481fu);
    g_st32_u(c, 0x1416u);
    g_st64_u(c, 0x408u);
    g_ld64_r(c, 8, 0x25ec250u);
    g_st64_u(c, 0x100u);
    g_ld64_r(c, 26, 0x25f2008u);
    g_ld64_u(c, 0x349u);
    g_st64_u(c, 0x133u);
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x34au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x369u);
    g_st64_u(c, 0x949u);
    g_ld64_u(c, 0x108u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0xd48u);
    c->x[30] = 0x12c3f24ull; f_19935a8(c);
    g_ld64_u(c, 0x29bu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[21] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x14ea8u);
    c->x[8] = (uint32_t)(0xd660000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_st8_u(c, 0x4277u);
    g_st8_u(c, 0x4677u);
    g_st64_u(c, 0x67bu);
    g_st8_u(c, 0x4a77u);
    g_st32_u(c, 0x1668u);
    g_ld64_r(c, 8, 0x25ec260u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x12c3f68ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0xd640000u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_stp32_d(c, 0x152b6u);
    g_st64_u(c, 0x69bu);
    g_st8_u(c, 0x4297u);
    g_st8_u(c, 0x4697u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st8_u(c, 0x4a97u);
    g_st32_u(c, 0x1688u);
    g_ld64_r(c, 8, 0x25ec258u);
    g_st64_u(c, 0x114u);
    c->x[30] = 0x12c3fa4ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0x2d650000u);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_stp32_d(c, 0x156d6u);
    g_st64_u(c, 0x6bbu);
    g_st8_u(c, 0x42b7u);
    g_st8_u(c, 0x46b7u);
    g_st8_u(c, 0x4ab7u);
    g_st32_u(c, 0x16a8u);
    g_ld64_r(c, 8, 0x25ec268u);
    g_st64_u(c, 0x115u);
    c->x[30] = 0x12c3fdcull; f_19935a8(c);
    c->x[8] = (uint32_t)(0x5d000000u);
    g_mov64(c, 0x16u);
    c->x[28] = (uint32_t)(0x19u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2000u);
    g_stp32_d(c, 0x15b98u);
    g_st64_u(c, 0x6dbu);
    g_st16_u(c, 0x22dfu);
    g_st8_u(c, 0x4ad7u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st32_u(c, 0x16c8u);
    g_ld64_r(c, 8, 0x25ec270u);
    g_st64_u(c, 0x116u);
    c->x[30] = 0x12c4014ull; f_19935a8(c);
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x408u);
    c->x[8] = (uint32_t)(0x5d480000u);
    c->x[9] = (uint32_t)(0x23u);
    g_stp32_d(c, 0x1013cu);
    g_st16_u(c, 0x201fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x9u);
    g_st8_u(c, 0x4817u);
    g_st32_u(c, 0x1408u);
    g_ld64_r(c, 8, 0x25f2010u);
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x348u);
    g_stp64_d(c, 0x92293u);
    g_stp64_d(c, 0xd22d5u);
    g_st64_u(c, 0x2100u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_12c4070(Cpu *c) {
    FN_ENTER(0x12c4070ull);
L_12c4070:;
    g_ld32_u(c, 0x1400u);
    return;
}
void f_12c4078(Cpu *c) {
    FN_ENTER(0x12c4078ull);
L_12c4078:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_12c4080(Cpu *c) {
    FN_ENTER(0x12c4080ull);
L_12c4080:;
    g_ld8_u(c, 0x4000u);
    return;
}
void f_12c4088(Cpu *c) {
    FN_ENTER(0x12c4088ull);
L_12c4088:;
    g_ld8_u(c, 0x4800u);
    return;
}
void f_12c4090(Cpu *c) {
    FN_ENTER(0x12c4090ull);
L_12c4090:;
    g_ld8_u(c, 0x4400u);
    return;
}
void f_12c4098(Cpu *c) {
    FN_ENTER(0x12c4098ull);
L_12c4098:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624a08ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12c40b4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12c40bcull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12c40c4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12c40ccull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12c40d4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12c40dcull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12c40ec(Cpu *c) {
    FN_ENTER(0x12c40ecull);
L_12c40ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xa08273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12c411cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c412cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12c4148ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c4158ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12c4174ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c4184ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12c41a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c41b0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12c41c8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c41d8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12c4098ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x12c41fcull; f_100019c(c);
    c->x[0] = (uint32_t)(0xd0u);
    c->x[30] = 0x12c4204ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_mov64(c, 0x9u);
    g_st32_u(c, 0x3008u);
    g_stp64_d(c, 0x903ffu);
    g_st64_u(c, 0x241fu);
    g_stp64_d(c, 0x503ffu);
    g_ldst_s(c, 0x40cd3fu);
    g_st64_u(c, 0x1c09u);
    g_ld64_r(c, 9, 0x25f2018u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x70129u);
    g_st64_u(c, 0xau);
    g_st64_u(c, 0x2809u);
    g_ld64_r(c, 9, 0x25f2020u);
    g_stp64_d(c, 0x1f03ffu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x1b03ffu);
    g_st64_u(c, 0x3009u);
    g_st32_u(c, 0x8808u);
    g_st64_u(c, 0x481fu);
    g_st32_u(c, 0xc808u);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_stp64_d(c, 0x2f03ffu);
    g_stp64_d(c, 0x2b03ffu);
    g_stp64_d(c, 0x2703ffu);
    g_ld64_u(c, 0x57508u);
    g_ldp64_d(c, 0x97fddu);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
static __attribute__((noinline, unused)) void f_12c4288_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_12c4288_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_12c4288_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_12c4288_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_12c4288_c0(Cpu *c) {
L_12c4288:;
    v_st_s(c, 0xc86fe8u);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x8d07ffu);
    g_ld64_r(c, 8, 0x25edae8u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1518u);
    g_ld64_r(c, 8, 0x25f2028u);
    c->x[27] = (uint64_t)(0x9ddf000000000000ull);
    c->x[19] = (uint64_t)(0x1c90000ull);
    c->x[27] = (uint64_t)((c->x[27] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x5cc273u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[27] = (uint64_t)((c->x[27] & 0xffffffff0000ffffull) | 0xeb380000ull);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x11cu);
    g_st32_u(c, 0x11au);
    g_stp64_d(c, 0xc777ffu);
    c->x[27] = (uint64_t)((c->x[27] & 0xffffffffffff0000ull) | 0x2d69ull);
    g_ldst_s(c, 0x1100fbfu);
    c->x[30] = 0x12c42fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12c430cull; f_19935f8(c);
    c->x[19] = 0x1c983e8ull;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x41fffu);
    g_st64_u(c, 0x41bffu);
    g_st64_u(c, 0x417ffu);
    c->x[30] = 0x12c4328ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x8283e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12c4338ull; f_19935f8(c);
    g_addi64(c, 0xd87a0u);
    g_addi64(c, 0xf07a1u);
    g_addi64(c, 0x8283e2u);
    c->x[30] = 0x12c4348ull; f_1723548(c);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x12c4350ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea158u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2b6u);
    c->x[9] = (uint32_t)(0xedu);
    c->x[25] = (uint64_t)(0x25ec000ull);
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ldst_s(c, 0x8cedfu);
    g_stp64_d(c, 0x757ffu);
    g_st64_u(c, 0xabfu);
    g_st32_u(c, 0x2aa8u);
    c->x[8] = (uint64_t)(0ull | 0x3ff0000000000000ull);
    g_st8_u(c, 0xe2bfu);
    g_st32_u(c, 0x4ea9u);
    g_st64_u(c, 0x22a8u);
    g_ld64_u(c, 0x1c739u);
    c->x[8] = (uint64_t)(0xe00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xa5490000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xae42ull);
    g_st64_u(c, 0x1aa8u);
    g_st8_u(c, 0x122bfu);
    g_ld64_u(c, 0x333u);
    c->x[30] = 0x12c43b8ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x318d00u);
    c->x[1] = (uint32_t)(0xau);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12c43d0ull; f_1060014(c);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[27]);
    g_stp64_d(c, 0xdf76f3u);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[27]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[27]);
    g_addi64(c, 0x787a8u);
    g_addi64(c, 0x887a2u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c4410ull; f_12c9060(c);
    g_ld64_u(c, 0x12a8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14aa1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_is(c, 0x2d1fu);
    g_csel(c, 0xc6901u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c4438ull; f_12c90c0(c);
    g_ld64_u(c, 0xaa8u);
    g_addi64(c, 0x1509u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[8]);
    if (c->x[10] == 0) { goto L_12c445c; }
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CC(c)) { goto L_12c4460; }
    c->x[11] = (uint64_t)(udiv64(c->x[23], c->x[8]));
    c->x[23] = (uint64_t)(c->x[23] - c->x[11] * c->x[8]);
    goto L_12c4460;
L_12c445c:;
    c->x[23] = (uint64_t)(c->x[9] & c->x[23]);
L_12c4460:;
    g_ld64_u(c, 0x2cbu);
    g_ldst_x(c, 0x5bdd6bu);
    if (c->x[11] == 0) { goto L_12c4484; }
    g_ld64_u(c, 0x168u);
    g_ldst_s(c, 0x1881fa9u);
    g_st64_u(c, 0x128u);
    g_ldst_s(c, 0x1881fa8u);
    g_st64_u(c, 0x168u);
    goto L_12c44d8;
L_12c4484:;
    g_mov64(c, 0x2abu);
    g_ldst_s(c, 0x18dd6cu);
    g_ldst_s(c, 0x1881fadu);
    g_st64_u(c, 0x1acu);
    g_ldst_s(c, 0x1881facu);
    g_st64_u(c, 0x16cu);
    g_ldst_s(c, 0x1f01d6cu);
    g_ldst_x(c, 0x59dd8bu);
    g_ldst_s(c, 0x1881fabu);
    g_ld64_u(c, 0x16cu);
    if (c->x[12] == 0) { goto L_12c44d8; }
    g_ld64_u(c, 0x58cu);
    if (c->x[10] == 0) { goto L_12c44cc; }
    g_addsub_rs(c, 0x1a19fu);
    if (COND_CC(c)) { goto L_12c44d0; }
    c->x[9] = (uint64_t)(udiv64(c->x[12], c->x[8]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[9] * c->x[8]);
    goto L_12c44d0;
L_12c44cc:;
    c->x[12] = (uint64_t)(c->x[12] & c->x[9]);
L_12c44d0:;
    g_ld64_u(c, 0x2c8u);
    g_ldst_x(c, 0x59b10bu);
L_12c44d8:;
    g_ld64_u(c, 0x12a8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x2a8u);
    g_ldst_s(c, 0x1880fbfu);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12c44f8u);
    g_mov64(c, 0x3u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xd87a2u);
    g_mov64(c, 0x280u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 24, 0x12c4510u);
    g_addi64(c, 0xd87a0u);
    c->x[30] = 0x12c4518ull; f_17236c8(c);
    g_addi64(c, 0x8283e0u);
    c->x[30] = 0x12c4520ull; f_1993608(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c4528ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25edae8u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x389u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x128u);
    c->x[22] = 0x1c905ccull;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0xc777ffu);
    g_ldst_s(c, 0x1100fbfu);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x135u);
    c->x[30] = 0x12c4564ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12c4574ull; f_19935f8(c);
    c->x[22] = 0x1c98400ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x41fffu);
    g_st64_u(c, 0x41bffu);
    g_st64_u(c, 0x417ffu);
    c->x[30] = 0x12c4590ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x8283e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12c45a0ull; f_19935f8(c);
    g_addi64(c, 0x7d83e0u);
    g_addi64(c, 0xf07a1u);
    g_addi64(c, 0x8283e2u);
    c->x[30] = 0x12c45b0ull; f_1723548(c);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x12c45b8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea158u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2f8u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2e8u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ld64_u(c, 0x33bu);
    g_ldst_s(c, 0x8cf1fu);
    g_stp64_d(c, 0x75fffu);
    g_st64_u(c, 0xaffu);
    g_st32_u(c, 0x2ae8u);
    c->x[8] = (uint32_t)(0xeeu);
    g_st32_u(c, 0x4ee8u);
    c->x[8] = (uint64_t)(0ull | 0x3fe0000000000000ull);
    g_st64_u(c, 0x22e8u);
    c->x[8] = (uint64_t)(0xd00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x25d60000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5b68ull);
    g_st8_u(c, 0xe2fau);
    g_st8_u(c, 0x122ffu);
    g_st64_u(c, 0x1ae8u);
    c->x[30] = 0x12c4618ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ld_u(c, 0x26d00u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x12c4630ull; f_1060014(c);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[27], 61) & 0xfffffff8ull);
    g_ld64_u(c, 0xaf6u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[27], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    g_stp64_d(c, 0xdf773bu);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    if (c->x[22] == 0) { goto L_12c4708; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_12c4698; }
    g_addsub_rs(c, 0x1db3fu);
    g_mov64(c, 0x33au);
    if (COND_CC(c)) { goto L_12c469c; }
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[22]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[22]);
    goto L_12c469c;
L_12c4698:;
    c->x[26] = (uint64_t)(c->x[25] & c->x[9]);
L_12c469c:;
    g_ld64_u(c, 0x308u);
    g_ldst_x(c, 0x5be908u);
    if (c->x[8] == 0) { goto L_12c4708; }
    if (c->x[10] == 0) { goto L_12c46e0; }
L_12c46ac:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12c4708; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_12c46c8; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_12c46c8:;
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_12c4708; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c46ac; }
    goto L_12c4838;
L_12c46e0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12c4708; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { goto L_12c4708; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c46e0; }
    goto L_12c4838;
L_12c4708:;
    g_addi64(c, 0x787a8u);
    g_addi64(c, 0x887a2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12c471cull; f_12c9060(c);
    g_ld64_u(c, 0x12e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14ae1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_12c4740; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12c47a8; }
L_12c4740:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6edfu);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c4778ull; f_12c90c0(c);
    g_ld64_u(c, 0xaf6u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_12c4798; }
    g_addsub_rs(c, 0x1db3fu);
    if (COND_CS(c)) { goto L_12c47a0; }
    g_mov64(c, 0x33au);
    goto L_12c47a8;
L_12c4798:;
    c->x[26] = (uint64_t)(c->x[8] & c->x[25]);
    goto L_12c47a8;
L_12c47a0:;
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[22]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[22]);
L_12c47a8:;
    g_ld64_u(c, 0x308u);
    g_ldst_x(c, 0x5be908u);
    if (c->x[8] == 0) { goto L_12c47cc; }
    g_ld64_u(c, 0x109u);
    g_ldst_s(c, 0x1881faau);
    g_st64_u(c, 0x149u);
    g_ldst_s(c, 0x1881fa9u);
    g_st64_u(c, 0x109u);
    goto L_12c4828;
L_12c47cc:;
    g_mov64(c, 0x2e8u);
    g_ldst_s(c, 0x18dd09u);
    g_ldst_s(c, 0x1881faau);
    g_st64_u(c, 0x149u);
    g_ldst_s(c, 0x1881fa9u);
    g_st64_u(c, 0x109u);
    g_ldst_s(c, 0x1f01d09u);
    g_ldst_x(c, 0x59e928u);
    g_ldst_s(c, 0x1881fa8u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_12c4828; }
    g_ld64_u(c, 0x529u);
    g_addi64(c, 0x16cau);
    c->x[11] = (uint64_t)(c->x[10] & c->x[22]);
    if (c->x[11] == 0) { goto L_12c481c; }
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_12c4820; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
    goto L_12c4820;
L_12c481c:;
    c->x[9] = (uint64_t)(c->x[9] & c->x[10]);
L_12c4820:;
    g_ld64_u(c, 0x30au);
    g_ldst_x(c, 0x59a548u);
L_12c4828:;
    g_ld64_u(c, 0x12e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x12e8u);
    g_ldst_s(c, 0x1880fbfu);
L_12c4838:;
    g_addi64(c, 0x7d83e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2e3u);
    rt_blr(c, 19, 0x12c484cu);
    g_addi64(c, 0x7d83e0u);
    c->x[30] = 0x12c4854ull; f_17236c8(c);
    g_addi64(c, 0x8283e0u);
    c->x[30] = 0x12c485cull; f_1993608(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c4864ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25edae8u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x389u);
    g_ld64_u(c, 0x1516u);
    g_ld32_u(c, 0x128u);
    c->x[23] = 0x1c905ccull;
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0xc777ffu);
    g_ldst_s(c, 0x1100fbfu);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x135u);
    c->x[30] = 0x12c48a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c48b0ull; f_19935f8(c);
    c->x[23] = 0x1c98424ull;
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x41fffu);
    g_st64_u(c, 0x41bffu);
    g_st64_u(c, 0x417ffu);
    c->x[30] = 0x12c48ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x8283e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c48dcull; f_19935f8(c);
    g_addi64(c, 0x7883e0u);
    g_addi64(c, 0xf07a1u);
    g_addi64(c, 0x8283e2u);
    c->x[30] = 0x12c48ecull; f_1723548(c);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x12c48f4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea158u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2f8u);
    c->x[9] = (uint64_t)(0ull | 0x3ff8000000000000ull);
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2e8u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ldst_s(c, 0x8cf1fu);
    g_stp64_d(c, 0x75fffu);
    g_st64_u(c, 0xaffu);
    g_st32_u(c, 0x2ae8u);
    c->x[8] = (uint32_t)(0xefu);
    g_st32_u(c, 0x4ee8u);
    c->x[8] = (uint32_t)(0x7df60000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x65f9u);
    g_st64_u(c, 0x22e9u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_stp32_d(c, 0x195d28u);
    g_ld64_r(c, 9, 0x25ebd30u);
    g_ld64_u(c, 0x133u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x122e8u);
    g_st8_u(c, 0xe2ffu);
    c->x[30] = 0x12c4960ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x30ed00u);
    c->x[1] = (uint32_t)(0xdu);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x12c4978ull; f_1060014(c);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    g_ld64_u(c, 0xafau);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    g_stp64_d(c, 0xdf7733u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    if (c->x[26] == 0) { goto L_12c4a50; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_12c49e0; }
    g_addsub_rs(c, 0x1eb3fu);
    g_mov64(c, 0x33bu);
    if (COND_CC(c)) { goto L_12c49e4; }
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[26]));
    c->x[27] = (uint64_t)(c->x[25] - c->x[8] * c->x[26]);
    goto L_12c49e4;
L_12c49e0:;
    c->x[27] = (uint64_t)(c->x[25] & c->x[9]);
L_12c49e4:;
    g_ld64_u(c, 0x308u);
    g_ldst_x(c, 0x5bed08u);
    if (c->x[8] == 0) { goto L_12c4a50; }
    if (c->x[10] == 0) { goto L_12c4a28; }
L_12c49f4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12c4a50; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_12c4a10; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_12c4a10:;
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_NE(c)) { goto L_12c4a50; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c49f4; }
    goto L_12c4b80;
L_12c4a28:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12c4a50; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_NE(c)) { goto L_12c4a50; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c4a28; }
    goto L_12c4b80;
L_12c4a50:;
    g_addi64(c, 0x787a8u);
    g_addi64(c, 0x887a2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12c4a64ull; f_12c9060(c);
    g_ld64_u(c, 0x12e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14ae1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[26] == 0) { goto L_12c4a88; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12c4af0; }
L_12c4a88:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6f5fu);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c4ac0ull; f_12c90c0(c);
    g_ld64_u(c, 0xafau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_12c4ae0; }
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_CS(c)) { goto L_12c4ae8; }
    g_mov64(c, 0x33bu);
    goto L_12c4af0;
L_12c4ae0:;
    c->x[27] = (uint64_t)(c->x[8] & c->x[25]);
    goto L_12c4af0;
L_12c4ae8:;
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[26]));
    c->x[27] = (uint64_t)(c->x[25] - c->x[8] * c->x[26]);
L_12c4af0:;
    g_ld64_u(c, 0x308u);
    g_ldst_x(c, 0x5bed08u);
    if (c->x[8] == 0) { goto L_12c4b14; }
    g_ld64_u(c, 0x109u);
    g_ldst_s(c, 0x1881faau);
    g_st64_u(c, 0x149u);
    g_ldst_s(c, 0x1881fa9u);
    g_st64_u(c, 0x109u);
    goto L_12c4b70;
L_12c4b14:;
    g_mov64(c, 0x2e8u);
    g_ldst_s(c, 0x18dd09u);
    g_ldst_s(c, 0x1881faau);
    g_st64_u(c, 0x149u);
    g_ldst_s(c, 0x1881fa9u);
    g_st64_u(c, 0x109u);
    g_ldst_s(c, 0x1f01d09u);
    g_ldst_x(c, 0x59ed28u);
    g_ldst_s(c, 0x1881fa8u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_12c4b70; }
    g_ld64_u(c, 0x529u);
    g_addi64(c, 0x174au);
    c->x[11] = (uint64_t)(c->x[10] & c->x[26]);
    if (c->x[11] == 0) { goto L_12c4b64; }
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_12c4b68; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
    goto L_12c4b68;
L_12c4b64:;
    c->x[9] = (uint64_t)(c->x[9] & c->x[10]);
L_12c4b68:;
    g_ld64_u(c, 0x30au);
    g_ldst_x(c, 0x59a548u);
L_12c4b70:;
    g_ld64_u(c, 0x12e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x12e8u);
    g_ldst_s(c, 0x1880fbfu);
L_12c4b80:;
    g_addi64(c, 0x7883e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2e3u);
    rt_blr(c, 22, 0x12c4b94u);
    g_addi64(c, 0x7883e0u);
    c->x[30] = 0x12c4b9cull; f_17236c8(c);
    g_addi64(c, 0x8283e0u);
    c->x[30] = 0x12c4ba4ull; f_1993608(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c4bacull; f_1993608(c);
    g_ld64_r(c, 8, 0x25edae8u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x389u);
    g_ld64_u(c, 0x1516u);
    g_ld32_u(c, 0x128u);
    c->x[23] = 0x1c905ccull;
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0xc777ffu);
    g_ldst_s(c, 0x1100fbfu);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x135u);
    c->x[30] = 0x12c4be8ull; f_19935e8(c);
    TAIL_CALL(f_12c4288_c1(c));
}
static __attribute__((noinline, unused)) void f_12c4288_c1(Cpu *c) {
L_12c4be8:;
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c4bf8ull; f_19935f8(c);
    c->x[23] = 0x1c9843cull;
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x41fffu);
    g_st64_u(c, 0x41bffu);
    g_st64_u(c, 0x417ffu);
    c->x[30] = 0x12c4c14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x8283e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c4c24ull; f_19935f8(c);
    g_addi64(c, 0x7383e0u);
    g_addi64(c, 0xf07a1u);
    g_addi64(c, 0x8283e2u);
    c->x[30] = 0x12c4c34ull; f_1723548(c);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x12c4c3cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea158u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2f8u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2e8u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ldst_s(c, 0x8cf1fu);
    g_stp64_d(c, 0x75fffu);
    g_st64_u(c, 0xaffu);
    g_st32_u(c, 0x2ae8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe2e8u);
    c->x[8] = (uint32_t)(0u | 0xf0u);
    g_st32_u(c, 0x4ee8u);
    c->x[8] = (uint64_t)(0ull | 0x3fe0000000000000ull);
    g_st8_u(c, 0x122ffu);
    g_st64_u(c, 0x22e8u);
    g_ld64_u(c, 0x69929u);
    c->x[8] = (uint64_t)(0x700000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xf4830000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xc9ebull);
    g_st64_u(c, 0x1ae8u);
    g_ld64_u(c, 0x13bu);
    c->x[30] = 0x12c4ca8ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2f2d00u);
    c->x[1] = (uint32_t)(0xdu);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x12c4cc0ull; f_1060014(c);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[27], 61) & 0xfffffff8ull);
    g_ld64_u(c, 0xaf3u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[27], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    g_stp64_d(c, 0xdf773bu);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    if (c->x[19] == 0) { goto L_12c4d98; }
    g_addi64(c, 0x1669u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[19]);
    if (c->x[10] == 0) { goto L_12c4d28; }
    g_addsub_rs(c, 0x1cf3fu);
    g_mov64(c, 0x33au);
    if (COND_CC(c)) { goto L_12c4d2c; }
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[19]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[19]);
    goto L_12c4d2c;
L_12c4d28:;
    c->x[26] = (uint64_t)(c->x[25] & c->x[9]);
L_12c4d2c:;
    g_ld64_u(c, 0x308u);
    g_ldst_x(c, 0x5be908u);
    if (c->x[8] == 0) { goto L_12c4d98; }
    if (c->x[10] == 0) { goto L_12c4d70; }
L_12c4d3c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12c4d98; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_CC(c)) { goto L_12c4d58; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[19]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[19]);
L_12c4d58:;
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_12c4d98; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c4d3c; }
    goto L_12c4ec8;
L_12c4d70:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12c4d98; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { goto L_12c4d98; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c4d70; }
    goto L_12c4ec8;
L_12c4d98:;
    g_addi64(c, 0x787a8u);
    g_addi64(c, 0x887a2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12c4dacull; f_12c9060(c);
    g_ld64_u(c, 0x12e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14ae1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[19] == 0) { goto L_12c4dd0; }
    fp_fromint_s(c, 2, c->x[19], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12c4e38; }
L_12c4dd0:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x1669u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[19])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6e7fu);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c4e08ull; f_12c90c0(c);
    g_ld64_u(c, 0xaf3u);
    g_addi64(c, 0x1668u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[19]);
    if (c->x[9] == 0) { goto L_12c4e28; }
    g_addsub_rs(c, 0x1cf3fu);
    if (COND_CS(c)) { goto L_12c4e30; }
    g_mov64(c, 0x33au);
    goto L_12c4e38;
L_12c4e28:;
    c->x[26] = (uint64_t)(c->x[8] & c->x[25]);
    goto L_12c4e38;
L_12c4e30:;
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[19]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[19]);
L_12c4e38:;
    g_ld64_u(c, 0x308u);
    g_ldst_x(c, 0x5be908u);
    if (c->x[8] == 0) { goto L_12c4e5c; }
    g_ld64_u(c, 0x109u);
    g_ldst_s(c, 0x1881faau);
    g_st64_u(c, 0x149u);
    g_ldst_s(c, 0x1881fa9u);
    g_st64_u(c, 0x109u);
    goto L_12c4eb8;
L_12c4e5c:;
    g_mov64(c, 0x2e8u);
    g_ldst_s(c, 0x18dd09u);
    g_ldst_s(c, 0x1881faau);
    g_st64_u(c, 0x149u);
    g_ldst_s(c, 0x1881fa9u);
    g_st64_u(c, 0x109u);
    g_ldst_s(c, 0x1f01d09u);
    g_ldst_x(c, 0x59e928u);
    g_ldst_s(c, 0x1881fa8u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_12c4eb8; }
    g_ld64_u(c, 0x529u);
    g_addi64(c, 0x166au);
    c->x[11] = (uint64_t)(c->x[10] & c->x[19]);
    if (c->x[11] == 0) { goto L_12c4eac; }
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_CC(c)) { goto L_12c4eb0; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[19]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[19]);
    goto L_12c4eb0;
L_12c4eac:;
    c->x[9] = (uint64_t)(c->x[9] & c->x[10]);
L_12c4eb0:;
    g_ld64_u(c, 0x30au);
    g_ldst_x(c, 0x59a548u);
L_12c4eb8:;
    g_ld64_u(c, 0x12e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x12e8u);
    g_ldst_s(c, 0x1880fbfu);
L_12c4ec8:;
    g_addi64(c, 0x7383e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2e3u);
    rt_blr(c, 22, 0x12c4edcu);
    g_addi64(c, 0x7383e0u);
    c->x[30] = 0x12c4ee4ull; f_17236c8(c);
    g_addi64(c, 0x8283e0u);
    c->x[30] = 0x12c4eecull; f_1993608(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c4ef4ull; f_1993608(c);
    g_ld64_r(c, 22, 0x25edae8u);
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x151au);
    g_ld32_u(c, 0x388u);
    c->x[20] = 0x1c905ccull;
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x398u);
    g_ldst_s(c, 0x1880fbfu);
    g_stp64_d(c, 0xe577ffu);
    c->x[30] = 0x12c4f2cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c4f3cull; f_19935f8(c);
    c->x[23] = 0x1c98478ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c4f54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c4f64ull; f_19935f8(c);
    g_addi64(c, 0x6e83e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c4f74ull; f_1723548(c);
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x12c4f7cull; f_19935a8(c);
    fp_imm_d(c, 0, 0x4008000000000000ull);
    c->x[2] = (uint32_t)(0xf1u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x12c4f90ull; f_105fd68(c);
    c->x[8] = (uint64_t)(0xf00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x87080000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xedcaull);
    g_st64_u(c, 0x1b28u);
    g_ld64_u(c, 0x328u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    fp_imm_d(c, 8, 0ull);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x1c129u);
    g_ld64_u(c, 0x121u);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x12c4fccu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x12c4fd8u);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x6e83e2u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 26, 0x12c4fecu);
    g_addi64(c, 0x6e83e0u);
    c->x[30] = 0x12c4ff4ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c4ffcull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5004ull; f_1993608(c);
    g_ld64_u(c, 0x2d8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x388u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_st32_u(c, 0x399u);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12c502cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c503cull; f_19935f8(c);
    c->x[21] = 0x1c9849cull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c5054ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c5064ull; f_19935f8(c);
    g_addi64(c, 0x6983e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c5074ull; f_1723548(c);
    c->x[0] = (uint32_t)(0x50u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12c5080ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xf2u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x12c5090ull; f_1203864(c);
    c->x[8] = (uint32_t)(0x32700000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x28e4u);
    g_st32_u(c, 0x3348u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x12c50acu);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x6983e2u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 19, 0x12c50c0u);
    g_addi64(c, 0x6983e0u);
    c->x[30] = 0x12c50c8ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c50d0ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c50d8ull; f_1993608(c);
    g_ld64_u(c, 0x2d8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x388u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_st32_u(c, 0x399u);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12c5100ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c5110ull; f_19935f8(c);
    c->x[26] = 0x1c984d8ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x340u);
    c->x[30] = 0x12c5128ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x12c5138ull; f_19935f8(c);
    g_addi64(c, 0x6483e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c5148ull; f_1723548(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c5150ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xf3u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x1au);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12c5164ull; f_1203864(c);
    c->x[8] = (uint32_t)(0x21220000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xfeau);
    g_st32_u(c, 0x3348u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x12c5180u);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x6483e2u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 19, 0x12c5194u);
    g_addi64(c, 0x6483e0u);
    c->x[30] = 0x12c519cull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c51a4ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c51acull; f_1993608(c);
    g_ld64_u(c, 0x2d8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x388u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_st32_u(c, 0x399u);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12c51d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c51e4ull; f_19935f8(c);
    c->x[26] = 0x1c98514ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x340u);
    c->x[30] = 0x12c51fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x12c520cull; f_19935f8(c);
    g_addi64(c, 0x5f83e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c521cull; f_1723548(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2bbu);
    c->x[30] = 0x12c5228ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x111fu);
    g_ld64_r(c, 9, 0x25ea158u);
    g_st8_u(c, 0xe11fu);
    g_stp64_d(c, 0x523ffu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x123e9u);
    g_mov64(c, 0x135u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2909u);
    c->x[9] = (uint32_t)(0xf4u);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint64_t)(0ull | 0x3ff0000000000000ull);
    g_st64_u(c, 0x2109u);
    c->x[9] = (uint32_t)(0x9120000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc386u);
    c->x[10] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x5f83e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x103u);
    g_st8_u(c, 0x12117u);
    g_stp32_d(c, 0x192149u);
    rt_blr(c, 19, 0x12c528cu);
    g_addi64(c, 0x5f83e0u);
    c->x[30] = 0x12c5294ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c529cull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c52a4ull; f_1993608(c);
    g_ld64_u(c, 0x2d8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x388u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2d7u);
    g_st32_u(c, 0x399u);
    g_ldst_s(c, 0x1880fbfu);
    g_stp64_d(c, 0xe577ffu);
    c->x[30] = 0x12c52d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c52e0ull; f_19935f8(c);
    c->x[26] = 0x1c98540ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x340u);
    c->x[30] = 0x12c52f8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x12c5308ull; f_19935f8(c);
    g_addi64(c, 0x5a83e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c5318ull; f_1723548(c);
    g_mov64(c, 0x360u);
    c->x[30] = 0x12c5320ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2909u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe109u);
    c->x[9] = (uint32_t)(0xf5u);
    g_stp64_d(c, 0x723ffu);
    c->x[10] = (uint64_t)(0x3fd0000000000000ull);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint32_t)(0x3d3b0000u);
    g_addi64(c, 0x5a83e2u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xe8ceu);
    g_st32_u(c, 0x3109u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x103u);
    g_stp64_d(c, 0x323ffu);
    g_mov64(c, 0x156u);
    g_st64_u(c, 0x115u);
    g_st8_u(c, 0x1211fu);
    g_st64_u(c, 0x210au);
    g_st32_u(c, 0x3509u);
    rt_blr(c, 19, 0x12c5380u);
    g_addi64(c, 0x5a83e0u);
    c->x[30] = 0x12c5388ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5390ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5398ull; f_1993608(c);
    g_ld64_u(c, 0x2f8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x388u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_st32_u(c, 0x399u);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12c53c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c53d0ull; f_19935f8(c);
    c->x[26] = 0x1c9855cull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x340u);
    c->x[30] = 0x12c53e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x12c53f8ull; f_19935f8(c);
    g_addi64(c, 0x5583e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c5408ull; f_1723548(c);
    g_mov64(c, 0x360u);
    c->x[30] = 0x12c5410ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0xf6u);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint32_t)(0xb28e0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x79a5u);
    g_st32_u(c, 0x3109u);
    c->x[9] = (uint32_t)(0xbu);
    c->x[26] = (uint32_t)(0u | 0x3f800000u);
    g_addi64(c, 0x5583e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x103u);
    g_st64_u(c, 0x115u);
    g_st32_u(c, 0x3509u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_stp64_d(c, 0x723ffu);
    g_st32_u(c, 0x291au);
    g_stp64_d(c, 0x323ffu);
    g_st8_u(c, 0xe11fu);
    g_st64_u(c, 0x2116u);
    g_st8_u(c, 0x12109u);
    rt_blr(c, 19, 0x12c5468u);
    g_addi64(c, 0x5583e0u);
    c->x[30] = 0x12c5470ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5478ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5480ull; f_1993608(c);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x388u);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_st32_u(c, 0x398u);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12c54a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c54b8ull; f_19935f8(c);
    c->x[25] = 0x1c98590ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x320u);
    c->x[30] = 0x12c54d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12c54e0ull; f_19935f8(c);
    g_addi64(c, 0x5083e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c54f0ull; f_1723548(c);
    g_mov64(c, 0x360u);
    c->x[30] = 0x12c54f8ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0xf7u);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint32_t)(0x91390000u);
    g_st64_u(c, 0x115u);
    g_mov64(c, 0x2bbu);
    g_st32_u(c, 0x291au);
    c->x[26] = (uint64_t)(0ull | 0x3ff0000000000000ull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5347u);
    c->x[10] = (uint32_t)(0u | 0xcu);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x5083e2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st8_u(c, 0xe11fu);
    g_mov64(c, 0x103u);
    g_stp64_d(c, 0x723ffu);
    g_stp64_d(c, 0x323ffu);
    g_st64_u(c, 0x211au);
    g_stp32_d(c, 0x192149u);
    TAIL_CALL(f_12c4288_c2(c));
}
static __attribute__((noinline, unused)) void f_12c4288_c2(Cpu *c) {
L_12c5548:;
    g_st8_u(c, 0x12115u);
    rt_blr(c, 19, 0x12c5550u);
    g_addi64(c, 0x5083e0u);
    c->x[30] = 0x12c5558ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5560ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5568ull; f_1993608(c);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x388u);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_st32_u(c, 0x398u);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12c5590ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c55a0ull; f_19935f8(c);
    c->x[25] = 0x1c985bcull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x320u);
    c->x[30] = 0x12c55b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12c55c8ull; f_19935f8(c);
    g_addi64(c, 0x4b83e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c55d8ull; f_1723548(c);
    c->x[20] = (uint32_t)(0x50u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c55e4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2909u);
    c->x[9] = (uint32_t)(0u | 0xf8u);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint32_t)(0x18a00000u);
    g_stp64_d(c, 0x723ffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xf8bfu);
    c->x[10] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x4b83e2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x103u);
    g_st64_u(c, 0x11bu);
    g_stp64_d(c, 0x323ffu);
    g_st8_u(c, 0xe11fu);
    g_st64_u(c, 0x211au);
    g_stp32_d(c, 0x192149u);
    g_st8_u(c, 0x12115u);
    rt_blr(c, 19, 0x12c5634u);
    g_addi64(c, 0x4b83e0u);
    c->x[30] = 0x12c563cull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5644ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c564cull; f_1993608(c);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x388u);
    c->x[21] = 0x1c905ccull;
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0xe577ffu);
    g_ldst_s(c, 0x1880fbfu);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x398u);
    c->x[30] = 0x12c567cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c568cull; f_19935f8(c);
    c->x[25] = 0x1c985fcull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x320u);
    c->x[30] = 0x12c56a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12c56b4ull; f_19935f8(c);
    g_addi64(c, 0x4683e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c56c4ull; f_1723548(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x29au);
    c->x[30] = 0x12c56d0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2909u);
    c->x[9] = (uint32_t)(0xf9u);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint64_t)(0ull | 0x3ff0000000000000ull);
    g_stp64_d(c, 0x723ffu);
    c->x[10] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0x2109u);
    c->x[9] = (uint32_t)(0x37c90000u);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x90c9u);
    g_addi64(c, 0x4683e2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x103u);
    g_st64_u(c, 0x11bu);
    g_stp64_d(c, 0x323ffu);
    g_st8_u(c, 0xe11fu);
    g_stp32_d(c, 0x192149u);
    g_st8_u(c, 0x1211cu);
    rt_blr(c, 19, 0x12c5728u);
    g_addi64(c, 0x4683e0u);
    c->x[30] = 0x12c5730ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5738ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5740ull; f_1993608(c);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x1513u);
    g_ld64_u(c, 0x1529u);
    g_ld32_u(c, 0x128u);
    g_stp64_d(c, 0xe577ffu);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1880fbfu);
    g_st32_u(c, 0x138u);
    c->x[30] = 0x12c5770ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2b4u);
    c->x[30] = 0x12c5784ull; f_19935f8(c);
    c->x[25] = 0x1c9863cull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x320u);
    c->x[30] = 0x12c579cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12c57acull; f_19935f8(c);
    g_addi64(c, 0x4183e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c57bcull; f_1723548(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x12c57c4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2909u);
    c->x[9] = (uint32_t)(0xfau);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint64_t)(0ull | 0x3ff0000000000000ull);
    g_stp64_d(c, 0x723ffu);
    c->x[10] = (uint32_t)(0x5u);
    g_st64_u(c, 0x2109u);
    c->x[9] = (uint32_t)(0x77860000u);
    g_addi64(c, 0x4183e2u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9fc5u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x103u);
    g_stp64_d(c, 0x323ffu);
    g_st64_u(c, 0x11bu);
    c->x[21] = (uint32_t)(0u | 0x3f800000u);
    g_st8_u(c, 0xe11fu);
    g_stp32_d(c, 0x192149u);
    g_st8_u(c, 0x1211cu);
    rt_blr(c, 19, 0x12c581cu);
    g_addi64(c, 0x4183e0u);
    c->x[30] = 0x12c5824ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c582cull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5834ull; f_1993608(c);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x2c8u);
    c->x[28] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x1513u);
    g_ld64_u(c, 0x179cu);
    g_ld32_u(c, 0x388u);
    g_stp64_d(c, 0xe577ffu);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1880fbfu);
    g_st32_u(c, 0x398u);
    c->x[30] = 0x12c5864ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c5874ull; f_19935f8(c);
    c->x[25] = 0x1c98670ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x320u);
    c->x[30] = 0x12c588cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12c589cull; f_19935f8(c);
    g_addi64(c, 0x3c83e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c58acull; f_1723548(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x12c58b4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0xfbu);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint32_t)(0x8fa10000u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint64_t)(0x3fd0000000000000ull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbcb2u);
    g_addi64(c, 0x3c83e2u);
    g_st64_u(c, 0x11bu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st32_u(c, 0x2915u);
    g_mov64(c, 0x103u);
    g_stp64_d(c, 0x723ffu);
    g_stp64_d(c, 0x323ffu);
    g_st8_u(c, 0xe10au);
    g_st8_u(c, 0x1211fu);
    g_st64_u(c, 0x210bu);
    g_stp32_d(c, 0x192149u);
    rt_blr(c, 19, 0x12c5904u);
    g_addi64(c, 0x3c83e0u);
    c->x[30] = 0x12c590cull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5914ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c591cull; f_1993608(c);
    g_ld64_u(c, 0x2f8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x388u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_st32_u(c, 0x399u);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12c5944ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c5954ull; f_19935f8(c);
    c->x[22] = 0x1c98698ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c596cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12c597cull; f_19935f8(c);
    g_addi64(c, 0x3783e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c598cull; f_1723548(c);
    g_mov64(c, 0x355u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c5998ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2909u);
    c->x[9] = (uint32_t)(0u | 0xfcu);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint64_t)(0ull | 0x3ff0000000000000ull);
    g_stp64_d(c, 0x723ffu);
    c->x[10] = (uint32_t)(0x9u);
    g_st64_u(c, 0x2109u);
    c->x[9] = (uint32_t)(0x67100000u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x94dcu);
    g_addi64(c, 0x3783e2u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x103u);
    g_st64_u(c, 0x11bu);
    g_stp64_d(c, 0x323ffu);
    g_st8_u(c, 0xe11fu);
    g_stp32_d(c, 0x192149u);
    g_st8_u(c, 0x12116u);
    rt_blr(c, 19, 0x12c59f0u);
    g_addi64(c, 0x3783e0u);
    c->x[30] = 0x12c59f8ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5a00ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5a08ull; f_1993608(c);
    g_ld64_u(c, 0x2f8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x388u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_st32_u(c, 0x399u);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12c5a30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c5a40ull; f_19935f8(c);
    c->x[26] = 0x1c986ccull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x340u);
    c->x[30] = 0x12c5a58ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x12c5a68ull; f_19935f8(c);
    g_addi64(c, 0x3283e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c5a78ull; f_1723548(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c5a80ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2909u);
    c->x[9] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint64_t)(0ull | 0x3fe0000000000000ull);
    g_stp64_d(c, 0x723ffu);
    g_addi64(c, 0x3283e2u);
    g_st64_u(c, 0x2109u);
    c->x[9] = (uint64_t)(0x400000000ull);
    g_mov64(c, 0x103u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x79340000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x5cbfull);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_stp64_d(c, 0x323ffu);
    g_st64_u(c, 0x11bu);
    g_st8_u(c, 0xe116u);
    g_st8_u(c, 0x1211fu);
    g_st64_u(c, 0x1909u);
    rt_blr(c, 19, 0x12c5ad4u);
    g_addi64(c, 0x3283e0u);
    c->x[30] = 0x12c5adcull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5ae4ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5aecull; f_1993608(c);
    g_ld64_u(c, 0x2f8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x388u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2f6u);
    g_st32_u(c, 0x399u);
    g_ldst_s(c, 0x1880fbfu);
    g_stp64_d(c, 0xe577ffu);
    c->x[30] = 0x12c5b18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c5b28ull; f_19935f8(c);
    c->x[26] = 0x1c986e8ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x340u);
    c->x[30] = 0x12c5b40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x12c5b50ull; f_19935f8(c);
    g_addi64(c, 0x2d83e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c5b60ull; f_1723548(c);
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x12c5b68ull; f_19935a8(c);
    fp_imm_d(c, 0, 0xc010000000000000ull);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0xfeu);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12c5b7cull; f_105fd68(c);
    c->x[8] = (uint64_t)(0x1100000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xd4430000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x1b9full);
    g_st64_u(c, 0x1ae8u);
    g_ld64_u(c, 0x2e8u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[2] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x2e0u);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x1c129u);
    g_ld64_u(c, 0x121u);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x12c5bb4u);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x2d83e2u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 19, 0x12c5bc8u);
    g_addi64(c, 0x2d83e0u);
    c->x[30] = 0x12c5bd0ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5bd8ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5be0ull; f_1993608(c);
    g_mov64(c, 0x2dau);
    g_ld64_u(c, 0x357u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1513u);
    g_ld32_u(c, 0x388u);
    g_ldst_s(c, 0x1880fbfu);
    g_stp64_d(c, 0xe577ffu);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x398u);
    c->x[30] = 0x12c5c0cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c5c1cull; f_19935f8(c);
    c->x[25] = 0x1c9870cull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x320u);
    c->x[30] = 0x12c5c34ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x12c5c44ull; f_19935f8(c);
    g_addi64(c, 0x2883e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c5c54ull; f_1723548(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c5c5cull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe109u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint32_t)(0x54f70000u);
    g_stp64_d(c, 0x723ffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6d78u);
    c->x[20] = (uint32_t)(0u | 0x3f800000u);
    c->x[22] = (uint64_t)(0x3fd0000000000000ull);
    g_st32_u(c, 0x3109u);
    c->x[9] = (uint32_t)(0xau);
    g_addi64(c, 0x2883e2u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x103u);
    g_st64_u(c, 0x11bu);
    g_stp64_d(c, 0x323ffu);
    g_st32_u(c, 0x2914u);
    g_st8_u(c, 0x1211fu);
    g_st64_u(c, 0x2116u);
    g_st32_u(c, 0x3509u);
    rt_blr(c, 19, 0x12c5cb8u);
    g_addi64(c, 0x2883e0u);
    c->x[30] = 0x12c5cc0ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5cc8ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5cd0ull; f_1993608(c);
    g_ld64_u(c, 0x353u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1519u);
    g_ld32_u(c, 0x388u);
    c->x[24] = 0x1c905ccull;
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0xe577ffu);
    g_ldst_s(c, 0x1880fbfu);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x397u);
    c->x[30] = 0x12c5d00ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12c5d10ull; f_19935f8(c);
    c->x[24] = 0x1c98728ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c5d28ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12c5d38ull; f_19935f8(c);
    g_addi64(c, 0x2383e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c5d48ull; f_1723548(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c5d50ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe109u);
    c->x[9] = (uint32_t)(0u | 0x100u);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint32_t)(0x1320000u);
    g_stp64_d(c, 0x723ffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xdcc1u);
    c->x[10] = (uint32_t)(0x12u);
    g_addi64(c, 0x2383e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x103u);
    g_st64_u(c, 0x11bu);
    g_stp64_d(c, 0x323ffu);
    g_st32_u(c, 0x2914u);
    g_st8_u(c, 0x1211fu);
    g_stp32_d(c, 0x192149u);
    g_st64_u(c, 0x2116u);
    rt_blr(c, 25, 0x12c5da0u);
    g_addi64(c, 0x2383e0u);
    c->x[30] = 0x12c5da8ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5db0ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5db8ull; f_1993608(c);
    g_ld64_u(c, 0x353u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1519u);
    g_ld32_u(c, 0x388u);
    c->x[20] = 0x1c905ccull;
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_ldst_s(c, 0x1880fbfu);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x397u);
    c->x[30] = 0x12c5de8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c5df8ull; f_19935f8(c);
    c->x[24] = 0x1c98744ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12c5e10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12c5e20ull; f_19935f8(c);
    g_addi64(c, 0x1e83e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c5e30ull; f_1723548(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c5e38ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x101u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x12c5e48ull; f_11f1040(c);
    c->x[8] = (uint64_t)(0x1300000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xe7470000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x8e85ull);
    g_st64_u(c, 0x1b08u);
    g_ld64_u(c, 0x308u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    fp_imm_d(c, 0, 0x4010000000000000ull);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0x9u);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x75929u);
    g_ld64_u(c, 0x121u);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x12c5e80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x12c5e8cu);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x1e83e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 25, 0x12c5ea0u);
    g_addi64(c, 0x1e83e0u);
    c->x[30] = 0x12c5ea8ull; f_17236c8(c);
    TAIL_CALL(f_12c4288_c3(c));
}
static __attribute__((noinline, unused)) void f_12c4288_c3(Cpu *c) {
L_12c5ea8:;
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5eb0ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5eb8ull; f_1993608(c);
    g_ld64_u(c, 0x353u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1518u);
    g_ld32_u(c, 0x388u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_st32_u(c, 0x396u);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12c5ee0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c5ef0ull; f_19935f8(c);
    c->x[23] = 0x1c98778ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c5f08ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c5f18ull; f_19935f8(c);
    g_addi64(c, 0x1983e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c5f28ull; f_1723548(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c5f30ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x102u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12c5f40ull; f_10028b4(c);
    c->x[8] = (uint64_t)(0x1400000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x82410000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x26cdull);
    g_st64_u(c, 0x1ae8u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x12c5f60u);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x1983e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 24, 0x12c5f74u);
    g_addi64(c, 0x1983e0u);
    c->x[30] = 0x12c5f7cull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c5f84ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c5f8cull; f_1993608(c);
    g_ld64_u(c, 0x353u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1518u);
    g_ld32_u(c, 0x388u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_st32_u(c, 0x396u);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12c5fb4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c5fc4ull; f_19935f8(c);
    c->x[23] = 0x1c987a4ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c5fdcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c5fecull; f_19935f8(c);
    g_addi64(c, 0x1483e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c5ffcull; f_1723548(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c6004ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x103u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12c6014ull; f_1203864(c);
    c->x[8] = (uint32_t)(0xe1320000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcfd0u);
    g_st32_u(c, 0x32e8u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x12c6030u);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x1483e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 24, 0x12c6044u);
    g_addi64(c, 0x1483e0u);
    c->x[30] = 0x12c604cull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c6054ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c605cull; f_1993608(c);
    g_ld64_u(c, 0x353u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1518u);
    g_ld32_u(c, 0x388u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_st32_u(c, 0x396u);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12c6084ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c6094ull; f_19935f8(c);
    c->x[23] = 0x1c987d0ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c60acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c60bcull; f_19935f8(c);
    g_addi64(c, 0xf83e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c60ccull; f_1723548(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c60d4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x104u);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint64_t)(0ull | 0x3ff0000000000000ull);
    g_st64_u(c, 0x2109u);
    c->x[9] = (uint64_t)(0x1500000000ull);
    g_stp64_d(c, 0x723ffu);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x52e50000ull);
    c->x[25] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2919u);
    g_addi64(c, 0xf83e2u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x42dfull);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x103u);
    g_stp64_d(c, 0x323ffu);
    g_st64_u(c, 0x11bu);
    g_st8_u(c, 0xe11fu);
    g_st8_u(c, 0x1211fu);
    g_st64_u(c, 0x1909u);
    rt_blr(c, 24, 0x12c6128u);
    g_addi64(c, 0xf83e0u);
    c->x[30] = 0x12c6130ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c6138ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c6140ull; f_1993608(c);
    g_ld64_u(c, 0x353u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1518u);
    g_ld32_u(c, 0x388u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe577ffu);
    g_st32_u(c, 0x396u);
    g_ldst_s(c, 0x1880fbfu);
    c->x[30] = 0x12c6168ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c6178ull; f_19935f8(c);
    c->x[23] = 0x1c987f0ull;
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c6190ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c61a0ull; f_19935f8(c);
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0x787a1u);
    g_addi64(c, 0xf07a2u);
    c->x[30] = 0x12c61b0ull; f_1723548(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c61b8ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe109u);
    c->x[9] = (uint32_t)(0x105u);
    g_st32_u(c, 0x4d09u);
    c->x[9] = (uint64_t)(0ull | 0x3fe0000000000000ull);
    g_stp64_d(c, 0x723ffu);
    g_addi64(c, 0xa83e2u);
    g_st64_u(c, 0x2109u);
    c->x[9] = (uint64_t)(0x1600000000ull);
    g_mov64(c, 0x103u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x13f30000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x7be3ull);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_stp64_d(c, 0x323ffu);
    g_st64_u(c, 0x11bu);
    c->x[23] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2919u);
    g_st8_u(c, 0x1211fu);
    g_st64_u(c, 0x1909u);
    rt_blr(c, 24, 0x12c6210u);
    g_addi64(c, 0xa83e0u);
    c->x[30] = 0x12c6218ull; f_17236c8(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c6220ull; f_1993608(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x12c6228ull; f_1993608(c);
    g_ld64_u(c, 0x353u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1519u);
    g_ld32_u(c, 0x388u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xc777ffu);
    g_st32_u(c, 0x396u);
    g_ldst_s(c, 0x1100fbfu);
    c->x[30] = 0x12c6250ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c6260ull; f_19935f8(c);
    c->x[20] = 0x1c9881cull;
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x41fffu);
    g_st64_u(c, 0x41bffu);
    g_st64_u(c, 0x417ffu);
    c->x[30] = 0x12c627cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x8283e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c628cull; f_19935f8(c);
    g_addi64(c, 0x583e0u);
    g_addi64(c, 0xf07a1u);
    g_addi64(c, 0x8283e2u);
    c->x[30] = 0x12c629cull; f_1723548(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c62a4ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x295u);
    c->x[8] = (uint32_t)(0x106u);
    g_st64_u(c, 0x29bu);
    c->x[24] = (uint64_t)(0x25f2000ull);
    g_ldst_s(c, 0x8cebfu);
    g_st32_u(c, 0x4e88u);
    c->x[8] = (uint64_t)(0ull | 0x3ff0000000000000ull);
    g_st64_u(c, 0xa9fu);
    g_stp64_d(c, 0x753ffu);
    c->x[9] = (uint32_t)(0x17u);
    g_st32_u(c, 0x2a97u);
    c->x[27] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe29fu);
    g_st64_u(c, 0x2288u);
    g_ld64_u(c, 0x1b18u);
    g_ld64_u(c, 0x31au);
    c->x[8] = (uint32_t)(0x47460000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5cdu);
    g_stp32_d(c, 0x195128u);
    g_st8_u(c, 0x1229bu);
    c->x[30] = 0x12c6300ull; f_19935a8(c);
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    c->x[1] = (uint32_t)(0u | 0xeu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12c6314ull; f_1060014(c);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffff8ull);
    g_addi64(c, 0x887a2u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    g_stp64_d(c, 0xdf76fau);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_addi64(c, 0x787a8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c6364ull; f_12c9060(c);
    g_ld64_u(c, 0x1288u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14a81u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_is(c, 0x2d1fu);
    g_csel(c, 0xc6d01u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c638cull; f_12c90c0(c);
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x1509u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[8]);
    if (c->x[10] == 0) { goto L_12c63b0; }
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CC(c)) { goto L_12c63b4; }
    c->x[10] = (uint64_t)(udiv64(c->x[23], c->x[8]));
    c->x[23] = (uint64_t)(c->x[23] - c->x[10] * c->x[8]);
    goto L_12c63b4;
L_12c63b0:;
    c->x[23] = (uint64_t)(c->x[9] & c->x[23]);
L_12c63b4:;
    g_ld64_u(c, 0x2aau);
    g_ldst_x(c, 0x5bdd4au);
    if (c->x[10] == 0) { goto L_12c63d8; }
    g_ld64_u(c, 0x148u);
    g_ldst_s(c, 0x1881fa9u);
    g_st64_u(c, 0x128u);
    g_ldst_s(c, 0x1881fa8u);
    g_st64_u(c, 0x148u);
    goto L_12c6430;
L_12c63d8:;
    g_mov64(c, 0x28au);
    g_ldst_s(c, 0x18dd4bu);
    g_ldst_s(c, 0x1881facu);
    g_st64_u(c, 0x18bu);
    g_ldst_s(c, 0x1881fabu);
    g_st64_u(c, 0x14bu);
    g_ldst_s(c, 0x1f01d4bu);
    g_ldst_x(c, 0x59dd6au);
    g_ldst_s(c, 0x1881faau);
    g_ld64_u(c, 0x14bu);
    if (c->x[11] == 0) { goto L_12c6430; }
    g_ld64_u(c, 0x56bu);
    c->x[12] = (uint64_t)(c->x[9] & c->x[8]);
    if (c->x[12] == 0) { goto L_12c6424; }
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CC(c)) { goto L_12c6428; }
    c->x[9] = (uint64_t)(udiv64(c->x[11], c->x[8]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[9] * c->x[8]);
    goto L_12c6428;
L_12c6424:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[9]);
L_12c6428:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x59ad0au);
L_12c6430:;
    g_ld64_u(c, 0x1288u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x583e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x283u);
    g_ldst_s(c, 0x1880fbfu);
    g_st64_u(c, 0x1288u);
    rt_blr(c, 25, 0x12c6454u);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x12c645cull; f_17236c8(c);
    g_addi64(c, 0x8283e0u);
    c->x[30] = 0x12c6464ull; f_1993608(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c646cull; f_1993608(c);
    g_ld64_r(c, 8, 0x25edae8u);
    g_ld64_u(c, 0x113u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1519u);
    g_ld32_u(c, 0x388u);
    c->x[21] = 0x1c905ccull;
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x394u);
    g_ldst_s(c, 0x1100fbfu);
    g_stp64_d(c, 0xc777ffu);
    c->x[30] = 0x12c64a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf07a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c64b4ull; f_19935f8(c);
    c->x[21] = 0x1c98830ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x41fffu);
    g_st64_u(c, 0x41bffu);
    g_st64_u(c, 0x417ffu);
    c->x[30] = 0x12c64d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x8283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c64e0ull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0xf07a1u);
    g_addi64(c, 0x8283e2u);
    c->x[30] = 0x12c64f0ull; f_1723548(c);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x12c64f8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea158u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2b6u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_ld64_u(c, 0x318u);
    g_ldst_s(c, 0x8cedfu);
    g_stp64_d(c, 0x757ffu);
    g_st64_u(c, 0xabfu);
    g_st32_u(c, 0x2aa8u);
    c->x[8] = (uint32_t)(0x107u);
    g_st32_u(c, 0x4ea8u);
    c->x[8] = (uint64_t)(0ull | 0x3fe0000000000000ull);
    g_st64_u(c, 0x22a8u);
    c->x[8] = (uint64_t)(0x1800000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xa35c0000ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe2bau);
    g_st8_u(c, 0x122bfu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xc356ull);
    g_st64_u(c, 0x1aa8u);
    c->x[30] = 0x12c655cull; f_19935a8(c);
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    c->x[1] = (uint32_t)(0u | 0xeu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x12c6570ull; f_1060014(c);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffff8ull);
    g_addi64(c, 0x887a2u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    g_stp64_d(c, 0xdf76f8u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_addi64(c, 0x787a8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c65c0ull; f_12c9060(c);
    g_ld64_u(c, 0x12a8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14aa1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_is(c, 0x2d1fu);
    g_csel(c, 0xc6901u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c65e8ull; f_12c90c0(c);
    g_ld64_u(c, 0xaa8u);
    g_addi64(c, 0x1509u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[8]);
    if (c->x[10] == 0) { goto L_12c660c; }
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CC(c)) { goto L_12c6610; }
    c->x[11] = (uint64_t)(udiv64(c->x[23], c->x[8]));
    c->x[23] = (uint64_t)(c->x[23] - c->x[11] * c->x[8]);
    goto L_12c6610;
L_12c660c:;
    c->x[23] = (uint64_t)(c->x[9] & c->x[23]);
L_12c6610:;
    g_ld64_u(c, 0x2cbu);
    g_ldst_x(c, 0x5bdd6bu);
    if (c->x[11] == 0) { goto L_12c6634; }
    g_ld64_u(c, 0x168u);
    g_ldst_s(c, 0x1881fa9u);
    g_st64_u(c, 0x128u);
    g_ldst_s(c, 0x1881fa8u);
    g_st64_u(c, 0x168u);
    goto L_12c6688;
L_12c6634:;
    g_mov64(c, 0x2abu);
    g_ldst_s(c, 0x18dd6cu);
    g_ldst_s(c, 0x1881fadu);
    g_st64_u(c, 0x1acu);
    g_ldst_s(c, 0x1881facu);
    g_st64_u(c, 0x16cu);
    g_ldst_s(c, 0x1f01d6cu);
    g_ldst_x(c, 0x59dd8bu);
    g_ldst_s(c, 0x1881fabu);
    g_ld64_u(c, 0x16cu);
    if (c->x[12] == 0) { goto L_12c6688; }
    g_ld64_u(c, 0x58cu);
    if (c->x[10] == 0) { goto L_12c667c; }
    g_addsub_rs(c, 0x1a19fu);
    if (COND_CC(c)) { goto L_12c6680; }
    c->x[9] = (uint64_t)(udiv64(c->x[12], c->x[8]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[9] * c->x[8]);
    goto L_12c6680;
L_12c667c:;
    c->x[12] = (uint64_t)(c->x[12] & c->x[9]);
L_12c6680:;
    g_ld64_u(c, 0x2c8u);
    g_ldst_x(c, 0x59b10bu);
L_12c6688:;
    g_ld64_u(c, 0x12a8u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2a3u);
    g_ldst_s(c, 0x1880fbfu);
    g_st64_u(c, 0x12a8u);
    rt_blr(c, 25, 0x12c66acu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c66b4ull; f_17236c8(c);
    g_addi64(c, 0x8283e0u);
    c->x[30] = 0x12c66bcull; f_1993608(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x12c66c4ull; f_1993608(c);
    g_addi64(c, 0x8d03ffu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    v_ld_s(c, 0x382fe8u);
    return;
}
void f_12c4288(Cpu *c) {
    FN_ENTER(0x12c4288ull);
    TAIL_CALL(f_12c4288_c0(c));
}
void f_12c66e8(Cpu *c) {
    FN_ENTER(0x12c66e8ull);
L_12c66e8:;
    g_ld64_r(c, 9, 0x25edae8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2122u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_12c6708(Cpu *c) {
    FN_ENTER(0x12c6708ull);
L_12c6708:;
    g_ld64_r(c, 9, 0x25edae8u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1d22u);
    g_mov64(c, 0x101u);
    TAIL_CALL(rt_br(c, 2));
}
void f_12c6728(Cpu *c) {
    FN_ENTER(0x12c6728ull);
L_12c6728:;
    g_ld64_r(c, 8, 0x25f2028u);
    g_ld32_u(c, 0x100u);
    return;
}
void f_12c6738(Cpu *c) {
    FN_ENTER(0x12c6738ull);
L_12c6738:;
    g_st64_u(c, 0x101fu);
    g_ld64_r(c, 8, 0x25ea158u);
    g_stp64_d(c, 0x503ffu);
    g_addi64(c, 0x10108u);
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x103e8u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp32_d(c, 0x1903e8u);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    fp_csel_d(c, COND_NE(c), 0, 1, 0);
    g_st32_u(c, 0x2809u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0xe009u);
    g_st32_u(c, 0x4c02u);
    g_st8_u(c, 0x1201fu);
    v_st_u(c, 0x10c00u);
    return;
}
void f_12c6788(Cpu *c) {
    FN_ENTER(0x12c6788ull);
L_12c6788:;
    v_st_s(c, 0xe06fe8u);
    g_st64_u(c, 0x7f7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25ebf60u);
    g_ld64_u(c, 0x108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_12c6858; }
    g_ld64_r(c, 8, 0x25ec8a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_12c6898; }
    g_ld64_r(c, 8, 0x25edb38u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_12c69c8; }
    g_ld64_r(c, 8, 0x25ed2b8u);
    g_ld64_u(c, 0x108u);
    c->x[22] = (uint32_t)(0xc800000u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_12c68c8; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12c6810u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_12c68c8; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_12c6a64; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x33421u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c683cull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_12c6a68; }
    g_ld64_u(c, 0x694u);
    if (c->x[20] == 0) { goto L_12c6a6c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c6854ull; f_19936c8(c);
    goto L_12c6a6c;
L_12c6858:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3bd08u);
    rt_blr(c, 8, 0x12c6868u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x41d08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x12c687cu);
    fp_cmp_p(c, 0x8u);
    if (COND_PL(c)) { goto L_12c6ad8; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3b901u);
    fp_imm_s(c, 0, 0x3f800000u);
    goto L_12c69b0;
L_12c6898:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3bd08u);
    rt_blr(c, 8, 0x12c68a8u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_LE(c)) { goto L_12c6ad8; }
    g_ld64_u(c, 0x280u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5ed29u);
    goto L_12c69d8;
L_12c68c8:;
    g_ld64_r(c, 8, 0x25edb50u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_12c6940; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12c68ecu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_12c6940; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x2c08u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_12c6ad8; }
    if (c->x[0] == 0) { goto L_12c6a8c; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x33421u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12c6924ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_12c6a98; }
    g_ld64_u(c, 0x694u);
    if (c->x[20] == 0) { goto L_12c6a9c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c693cull; f_19936c8(c);
    goto L_12c6a9c;
L_12c6940:;
    g_ld64_r(c, 22, 0x25edaf8u);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_12c6968; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3a108u);
    rt_blr(c, 8, 0x12c6964u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c6990; }
L_12c6968:;
    g_ld64_r(c, 23, 0x25edb00u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_12c6a00; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3a108u);
    rt_blr(c, 8, 0x12c698cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c69fc; }
L_12c6990:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[19] & 31));
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a7e9u);
    fp_fromint_s(c, 0, (uint32_t)c->x[9], 32, 0, 0);
    g_ld64_u(c, 0x3b901u);
L_12c69b0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x7f7u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ld_s(c, 0x202fe8u);
    TAIL_CALL(rt_br(c, 1));
L_12c69c8:;
    g_ld64_u(c, 0x280u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d929u);
L_12c69d8:;
    g_ld64_u(c, 0xe502u);
    g_ld64_u(c, 0x121u);
    fp_imm_s(c, 0, 0x3f800000u);
L_12c69e4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x7f7u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ld_s(c, 0x202fe8u);
    TAIL_CALL(rt_br(c, 2));
L_12c69fc:;
    g_ld64_u(c, 0x2e8u);
L_12c6a00:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_12c6a1c; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3a108u);
    rt_blr(c, 8, 0x12c6a18u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c6a3c; }
L_12c6a1c:;
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_12c6ad8; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3a108u);
    rt_blr(c, 8, 0x12c6a38u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c6ad8; }
L_12c6a3c:;
    g_ld64_u(c, 0x280u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5f129u);
    g_ld64_u(c, 0xe502u);
    g_ld64_u(c, 0x121u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[19] & 31));
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    __asm__ volatile("" ::: "memory"); goto L_12c69e4;
L_12c6a64:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_12c6a68:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_12c6a6c:;
    c->x[30] = 0x12c6a70ull; f_11d8898(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c6a84ull; f_13142a0(c);
    if (c->x[20] != 0) { goto L_12c6abc; }
    goto L_12c6ad8;
L_12c6a8c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_12c6a9c;
L_12c6a98:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_12c6a9c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c6aa4ull; f_1317604(c);
    g_ld64_r(c, 8, 0x25f2038u);
    v_ld_u(c, 0x900u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[30] = 0x12c6ab8ull; f_11d8c84(c);
    if (c->x[20] == 0) { goto L_12c6ad8; }
L_12c6abc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0x7f7u);
    g_ldp64_d(c, 0x57eb6u);
    v_ld_s(c, 0x202fe8u);
    TAIL_CALL(f_1993698(c));
L_12c6ad8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x7f7u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ld_s(c, 0x202fe8u);
    return;
}
void f_12c6af0(Cpu *c) {
    FN_ENTER(0x12c6af0ull);
L_12c6af0:;
    g_addi64(c, 0x707ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 24, 0x25edaf8u);
    g_ld64_u(c, 0x308u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12c6b50; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3a108u);
    rt_blr(c, 8, 0x12c6b4cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c6b78; }
L_12c6b50:;
    g_ld64_r(c, 25, 0x25edb00u);
    g_ld64_u(c, 0x328u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12c6bc4; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3a108u);
    rt_blr(c, 8, 0x12c6b74u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c6bc0; }
L_12c6b78:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[22] & 31));
    g_ld64_u(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    g_ld64_u(c, 0x8u);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x3b901u);
    g_ldp64_d(c, 0x117eb6u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0xd7ef8u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x17f9u);
    fp_dp1_p(c, 0x5000u);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(rt_br(c, 1));
L_12c6bc0:;
    g_ld64_u(c, 0x328u);
L_12c6bc4:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12c6be0; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3a108u);
    rt_blr(c, 8, 0x12c6bdcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c6c00; }
L_12c6be0:;
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12c6cb0; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3a108u);
    rt_blr(c, 8, 0x12c6bfcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c6cb0; }
L_12c6c00:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[22] & 31));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    g_ld64_u(c, 0x2a8u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5008u);
    if (c->x[8] == 0) { goto L_12c6cd0; }
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c6c38; }
    c->x[30] = 0x12c6c38ull; f_19936c8(c);
L_12c6c38:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c6c50; }
    c->x[30] = 0x12c6c50ull; f_19936c8(c);
L_12c6c50:;
    g_ld64_r(c, 8, 0x25eebe0u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x12c6c68ull; f_1152c4c(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c6c78; }
    c->x[30] = 0x12c6c78ull; f_1993698(c);
L_12c6c78:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12c6c84; }
    c->x[30] = 0x12c6c84ull; f_1993698(c);
L_12c6c84:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe508u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12c6c9cu);
    if (c->x[20] == 0) { goto L_12c6cb0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12c6cb0u);
L_12c6cb0:;
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x17f9u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_12c6cd0:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe502u);
    g_ld64_r(c, 8, 0x25ed538u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x17f9u);
    g_ldp64_d(c, 0x117eb6u);
    g_ld64_u(c, 0x101u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_12c6d0c(Cpu *c) {
    FN_ENTER(0x12c6d0cull);
L_12c6d0c:;
    g_ld64_r(c, 8, 0x25ebf60u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_12c6d60; }
    g_ld64_r(c, 8, 0x25ec8a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_12c6d78; }
    g_ld64_r(c, 8, 0x25edb38u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_12c6d90; }
    g_ld64_r(c, 8, 0x25ed2b8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x20ffe0u);
    return;
L_12c6d60:;
    c->x[8] = (uint32_t)(0x32u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[2] & 31));
    g_addsub_is(c, 0x291fu);
    if (COND_GE(c)) { goto L_12c6da0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_12c6d78:;
    c->x[8] = (uint32_t)(0x19u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[2] & 31));
    g_addsub_is(c, 0x291fu);
    if (COND_GE(c)) { goto L_12c6da0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_12c6d90:;
    c->x[8] = (uint32_t)(0x28u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[2] & 31));
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_12c6db4; }
L_12c6da0:;
    c->x[9] = (uint32_t)(sdiv32((uint32_t)c->x[1], (uint32_t)c->x[8]));
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
L_12c6db4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_12c6dbc(Cpu *c) {
    FN_ENTER(0x12c6dbcull);
L_12c6dbc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12c6dc4(Cpu *c) {
    FN_ENTER(0x12c6dc4ull);
L_12c6dc4:;
    g_ld32_u(c, 0x3000u);
    return;
}
void f_12c6dcc(Cpu *c) {
    FN_ENTER(0x12c6dccull);
L_12c6dcc:;
    g_ld32_u(c, 0x3408u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_12c6ddc(Cpu *c) {
    FN_ENTER(0x12c6ddcull);
L_12c6ddc:;
    g_ld32_u(c, 0x3400u);
    return;
}
void f_12c6de4(Cpu *c) {
    FN_ENTER(0x12c6de4ull);
L_12c6de4:;
    g_ld8_u(c, 0xe000u);
    return;
}
void f_12c6dec(Cpu *c) {
    FN_ENTER(0x12c6decull);
L_12c6dec:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x8fe8u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x12c6e10ull; f_12c9bc8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c6e4c; }
    c->x[20] = 0x1ca6e58ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c6e2cull; f_19935e8(c);
    v_ld_u(c, 0x8fe8u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935f8(c));
L_12c6e4c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c6e54ull; f_12c9700(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    c->x[9] = (uint32_t)(0x66660000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6667u);
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x17fffu);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)(fp_toint_s(c, 2, 0, 32, 0, 0));
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((int32_t)(uint32_t)c->x[10] >> 3));
    c->x[10] = (uint32_t)(0x1b4e0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x81b5u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((int32_t)(uint32_t)c->x[10] >> 7));
    c->x[8] = (uint32_t)(0x88880000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8889u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[8], 5) & 0x7ffffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[8] >> 31));
    c->x[10] = (uint32_t)(0u | 0x3cu);
    c->x[4] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8] * (uint32_t)c->x[10]);
    g_addsub_is(c, 0x1289fu);
    if (COND_GT(c)) { goto L_12c6ed0; }
    c->x[2] = 0x1ca6e70ull;
    goto L_12c6ed8;
L_12c6ed0:;
    c->x[2] = 0x1ca6e8cull;
L_12c6ed8:;
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x12c6ee4ull; f_19938c8(c);
    g_addi64(c, 0x3e0u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x12c6ef4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c6f04ull; f_19935f8(c);
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12c6f18(Cpu *c) {
    FN_ENTER(0x12c6f18ull);
L_12c6f18:;
    v_ld_u(c, 0x10c00u);
    return;
}
void f_12c6f20(Cpu *c) {
    FN_ENTER(0x12c6f20ull);
L_12c6f20:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x12008u);
    return;
}
void f_12c6f2c(Cpu *c) {
    FN_ENTER(0x12c6f2cull);
L_12c6f2c:;
    g_ld8_u(c, 0x12000u);
    return;
}
void f_12c6f34(Cpu *c) {
    FN_ENTER(0x12c6f34ull);
L_12c6f34:;
    g_ld32_u(c, 0x4c00u);
    return;
}
void f_12c6f3c(Cpu *c) {
    FN_ENTER(0x12c6f3cull);
L_12c6f3c:;
    v_st_s(c, 0xd06fe8u);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x12c6f74ull; f_19935a8(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12c6f88ull; f_1060014(c);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffff8ull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 32) & 0xffffffffull);
    g_ld64_u(c, 0xa78u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_addi64(c, 0x8274u);
    if (c->x[24] == 0) { goto L_12c7060; }
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_12c6ff0; }
    g_addsub_rs(c, 0x1e33fu);
    g_mov64(c, 0x33au);
    if (COND_CC(c)) { goto L_12c6ff4; }
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
    goto L_12c6ff4;
L_12c6ff0:;
    c->x[26] = (uint64_t)(c->x[9] & c->x[25]);
L_12c6ff4:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x5be908u);
    if (c->x[8] == 0) { goto L_12c7060; }
    if (c->x[10] == 0) { goto L_12c7038; }
L_12c7004:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12c7060; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CC(c)) { goto L_12c7020; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[24]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[24]);
L_12c7020:;
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_12c7060; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c7004; }
    goto L_12c717c;
L_12c7038:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12c7060; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { goto L_12c7060; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c7038; }
    goto L_12c717c;
L_12c7060:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12c7068ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55ed5u);
    g_stp64_d(c, 0x15f3fu);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x14a61u);
    if (c->x[24] == 0) { goto L_12c7098; }
    fp_fromint_s(c, 2, c->x[24], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12c7108; }
L_12c7098:;
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f1fu);
    if (COND_CC(c)) { goto L_12c70b4; }
    g_addi64(c, 0x1709u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[24])));
    g_csel(c, 0x20ffe9u);
    goto L_12c70b8;
L_12c70b4:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12c70b8:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c70d8ull; f_12c90c0(c);
    g_ld64_u(c, 0xa78u);
    g_addi64(c, 0x1708u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    if (c->x[9] == 0) { goto L_12c70f8; }
    g_addsub_rs(c, 0x1e33fu);
    if (COND_CS(c)) { goto L_12c7100; }
    g_mov64(c, 0x33au);
    goto L_12c7108;
L_12c70f8:;
    c->x[26] = (uint64_t)(c->x[8] & c->x[25]);
    goto L_12c7108;
L_12c7100:;
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
L_12c7108:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x5be909u);
    if (c->x[9] == 0) { goto L_12c7124; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_12c7170;
L_12c7124:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x18dd2au);
    g_st64_u(c, 0x2eau);
    g_st64_u(c, 0x137u);
    g_ldst_x(c, 0x59e909u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_12c7170; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_12c7164; }
    g_addsub_rs(c, 0x1e11fu);
    if (COND_CC(c)) { goto L_12c7168; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
    goto L_12c7168;
L_12c7164:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12c7168:;
    g_ld64_u(c, 0x289u);
    g_ldst_x(c, 0x59a137u);
L_12c7170:;
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1268u);
L_12c717c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    v_ld_s(c, 0x302fe8u);
    return;
}
void f_12c719c(Cpu *c) {
    FN_ENTER(0x12c719cull);
L_12c719c:;
    g_addi64(c, 0x8000u);
    return;
}
void f_12c71a4(Cpu *c) {
    FN_ENTER(0x12c71a4ull);
L_12c71a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc14u);
    g_mov64(c, 0x53u);
    if (c->x[20] == 0) { goto L_12c71ec; }
L_12c71bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xa81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12c71d0u);
    if (c->x[0] == 0) { goto L_12c71e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0xe81u);
    rt_blr(c, 8, 0x12c71e4u);
L_12c71e4:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c71bc; }
L_12c71ec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12c71f8(Cpu *c) {
    FN_ENTER(0x12c71f8ull);
L_12c71f8:;
    v_st_s(c, 0xd06fe8u);
    g_st64_u(c, 0x7fbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xebau);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    if (c->x[26] == 0) { goto L_12c72cc; }
L_12c722c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xb41u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12c7240u);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_12c72c4; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xf57u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x12c7260u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d1bu);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12c7270ull; f_19935a8(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c727cull; f_1060128(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3108u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2e2u);
    rt_blr(c, 8, 0x12c7298u);
    g_mov64(c, 0x2e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12c72a4ull; f_1060130(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x12c72b8ull; f_1060014(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 27, 0x12c72c4u);
L_12c72c4:;
    g_ld64_u(c, 0x35au);
    if (c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c722c; }
L_12c72cc:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x7fbu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    v_ld_s(c, 0x302fe8u);
    return;
}
void f_12c72ec(Cpu *c) {
    FN_ENTER(0x12c72ecull);
L_12c72ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x40u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x12c7304ull; f_1060138(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    g_ldp64_d(c, 0x57fddu);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_MUL << 15));
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12c731c(Cpu *c) {
    FN_ENTER(0x12c731cull);
L_12c731c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xad08u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12c7354; }
L_12c7344:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x12c734cull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c7344; }
L_12c7354:;
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x67fu);
    if (c->x[0] == 0) { goto L_12c7364; }
    c->x[30] = 0x12c7364ull; f_19935d8(c);
L_12c7364:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_12c7374(Cpu *c) {
    FN_ENTER(0x12c7374ull);
L_12c7374:;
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
    if (c->x[21] == 0) { goto L_12c7464; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_12c73f4; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_12c73f8; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_12c73f8;
L_12c73f4:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[8]);
L_12c73f8:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_12c7464; }
    if (c->x[9] == 0) { goto L_12c743c; }
L_12c7408:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_12c7464; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_12c7424; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_12c7424:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12c7464; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c7408; }
    goto L_12c7588;
L_12c743c:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_12c7464; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_12c7464; }
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c743c; }
    goto L_12c7588;
L_12c7464:;
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x12c746cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18280u);
    g_st64_u(c, 0xa98u);
    c->x[30] = 0x12c747cull; f_1723188(c);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_12c74a4; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12c7514; }
L_12c74a4:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12c74c0; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_12c74c4;
L_12c74c0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12c74c4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c74e4ull; f_12c847c(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_12c7504; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_12c750c; }
    g_mov64(c, 0x2d7u);
    goto L_12c7514;
L_12c7504:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_12c7514;
L_12c750c:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_12c7514:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_12c7530; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_12c757c;
L_12c7530:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_12c757c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_12c7570; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_12c7574; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_12c7574;
L_12c7570:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12c7574:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_12c757c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_12c7588:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_12c75a0(Cpu *c) {
    FN_ENTER(0x12c75a0ull);
L_12c75a0:;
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
    c->x[30] = 0x12c75ecull; f_1993638(c);
    g_addi64(c, 0x302a0u);
    g_addi64(c, 0x30261u);
    c->x[30] = 0x12c75f8ull; f_1993638(c);
    g_ld8_u(c, 0x12268u);
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x3e1u);
    g_st8_u(c, 0x123e8u);
    c->x[30] = 0x12c760cull; f_12c7b98(c);
    g_ld64_u(c, 0x3013u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c7618ull; f_17236c8(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x2bf5u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_12c7630(Cpu *c) {
    FN_ENTER(0x12c7630ull);
L_12c7630:;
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
    c->x[30] = 0x12c7694ull; f_1993638(c);
    g_addi64(c, 0x302a0u);
    g_addi64(c, 0x28315u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c76a4ull; f_1993638(c);
    g_ld8_u(c, 0x10308u);
    g_addi64(c, 0x102c0u);
    g_addi64(c, 0x83e1u);
    g_st8_u(c, 0x143e8u);
    c->x[30] = 0x12c76b8ull; f_12c7cb0(c);
    g_st64_u(c, 0x17u);
    g_mov64(c, 0x2d9u);
    g_ldst_s(c, 0x40df3au);
    if (c->x[26] == 0) { goto L_12c7708; }
    g_addi64(c, 0x402d9u);
    goto L_12c76d8;
L_12c76d0:;
    g_mov64(c, 0x359u);
    g_mov64(c, 0x11au);
L_12c76d8:;
    g_ld64_u(c, 0x1348u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_LS(c)) { goto L_12c76f0; }
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c76d0; }
    goto L_12c7710;
L_12c76f0:;
    if (COND_CS(c)) { goto L_12c7714; }
    g_mov64(c, 0x359u);
    g_ldst_s(c, 0x8df28u);
    if (c->x[8] == 0) { goto L_12c7714; }
    g_mov64(c, 0x11au);
    __asm__ volatile("" ::: "memory"); goto L_12c76d8;
L_12c7708:;
    g_mov64(c, 0x33au);
    goto L_12c7714;
L_12c7710:;
    g_mov64(c, 0x359u);
L_12c7714:;
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { goto L_12c7764; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x12c7724ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x1117u);
    g_st64_u(c, 0x91au);
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x328u);
    g_ld64_u(c, 0x1ec9u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_12c774c; }
    g_st64_u(c, 0x1ec9u);
    g_ld64_u(c, 0x328u);
L_12c774c:;
    g_ld64_u(c, 0x22c0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x12c7758ull; f_1030558(c);
    g_ld64_u(c, 0x26c8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x26c8u);
L_12c7764:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c776cull; f_17236c8(c);
    g_addi64(c, 0xa82c0u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x12c7778ull; f_12c7374(c);
    g_ld32_u(c, 0xb08u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x182c0u);
    g_st32_u(c, 0x12c8u);
    g_ld64_u(c, 0x308u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x6c8u);
    c->x[30] = 0x12c7798ull; f_1993828(c);
    g_addi64(c, 0x302c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c77a4ull; f_1993828(c);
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
void f_12c77c8(Cpu *c) {
    FN_ENTER(0x12c77c8ull);
L_12c77c8:;
    g_addi64(c, 0x10000u);
    return;
}
void f_12c77d0(Cpu *c) {
    FN_ENTER(0x12c77d0ull);
L_12c77d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    g_ld32_u(c, 0x4a68u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x12c77f0ull; f_132e6a0(c);
    g_ld64_u(c, 0x1e69u);
    g_addi64(c, 0x40268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_12c7858; }
L_12c7800:;
    if ((uint32_t)c->x[0] == 0) { goto L_12c7860; }
    g_ld64_u(c, 0x52au);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    if (c->x[10] == 0) { goto L_12c7820; }
L_12c7810:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x12au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c7810; }
    goto L_12c7850;
L_12c7820:;
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x10dd4bu);
    g_ld64_u(c, 0x16cu);
    g_addsub_rs(c, 0x1a59fu);
    g_mov64(c, 0x169u);
    if (COND_EQ(c)) { goto L_12c7850; }
L_12c7838:;
    g_ld64_u(c, 0x14bu);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c7838; }
L_12c7850:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c7800; }
L_12c7858:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_12c7864;
L_12c7860:;
    g_ld64_u(c, 0x1120u);
L_12c7864:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12c7870(Cpu *c) {
    FN_ENTER(0x12c7870ull);
L_12c7870:;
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
    c->x[30] = 0x12c78bcull; f_1993638(c);
    g_addi64(c, 0x302a0u);
    g_addi64(c, 0x30261u);
    c->x[30] = 0x12c78c8ull; f_1993638(c);
    g_ld8_u(c, 0x12268u);
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x3e1u);
    g_st8_u(c, 0x123e8u);
    c->x[30] = 0x12c78dcull; f_12c7b98(c);
    g_addsub_is(c, 0xc1fu);
    g_addi64(c, 0x3e0u);
    g_csel(c, 0x207ff3u);
    c->x[30] = 0x12c78ecull; f_17236c8(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x2bf5u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_12c7904(Cpu *c) {
    FN_ENTER(0x12c7904ull);
L_12c7904:;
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
    c->x[30] = 0x12c793cull; f_12c8810(c);
    g_st32_u(c, 0x17u);
    g_mov64(c, 0x296u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    g_ldst_s(c, 0x90dec9u);
    g_ld64_u(c, 0x6c8u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    goto L_12c7968;
L_12c795c:;
    g_ld64_u(c, 0x2c9u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
L_12c7968:;
    g_addsub_rs(c, 0x1dd5fu);
    if (COND_HI(c)) { goto L_12c79a8; }
    g_ldst_s(c, 0x1c80fbfu);
    g_ld64_u(c, 0x5289u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_12c7994; }
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0x4e88u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4e88u);
    __asm__ volatile("" ::: "memory"); goto L_12c795c;
L_12c7994:;
    g_addi64(c, 0x387a1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c79a0ull; f_12c8dcc(c);
    g_ld64_u(c, 0x4e88u);
    __asm__ volatile("" ::: "memory"); goto L_12c795c;
L_12c79a8:;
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
    c->x[30] = 0x12c79e8ull; f_1993638(c);
    g_addi64(c, 0x302e0u);
    g_addi64(c, 0x302a1u);
    c->x[30] = 0x12c79f4ull; f_1993638(c);
    g_ld8_u(c, 0x122a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x143e8u);
    rt_blr(c, 22, 0x12c7a0cu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c7a14ull; f_17236c8(c);
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x33f7u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_12c7a2c(Cpu *c) {
    FN_ENTER(0x12c7a2cull);
L_12c7a2c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0xa8000u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x12c7a50ull; f_12c8f28(c);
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
    c->x[30] = 0x12c7a80ull; f_1993638(c);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x48281u);
    c->x[30] = 0x12c7a8cull; f_1993638(c);
    g_ld8_u(c, 0x18288u);
    g_st8_u(c, 0x12268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12c7aa4(Cpu *c) {
    FN_ENTER(0x12c7aa4ull);
L_12c7aa4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x68000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x12c7ac0ull; f_12c8344(c);
    if (c->x[0] == 0) { goto L_12c7acc; }
    g_ld32_u(c, 0x1800u);
    goto L_12c7ad0;
L_12c7acc:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_12c7ad0:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_12c7adc(Cpu *c) {
    FN_ENTER(0x12c7adcull);
L_12c7adc:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_12c7afc; }
    g_ldp64_d(c, 0x250149u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_12c7b04; }
    g_ldst_x(c, 0x5ba120u);
    return;
L_12c7afc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c7b04:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12c7b0c(Cpu *c) {
    FN_ENTER(0x12c7b0cull);
L_12c7b0c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldst_s(c, 0x60dc08u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x12c7b20u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12c7b30(Cpu *c) {
    FN_ENTER(0x12c7b30ull);
L_12c7b30:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x18000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x12c7b4cull; f_12c8344(c);
    if (c->x[0] == 0) { goto L_12c7b58; }
    g_ld32_u(c, 0x1800u);
    goto L_12c7b5c;
L_12c7b58:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_12c7b5c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_12c7b68(Cpu *c) {
    FN_ENTER(0x12c7b68ull);
L_12c7b68:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_12c7b88; }
    g_ldp64_d(c, 0x110149u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_12c7b90; }
    g_ldst_x(c, 0x5ba120u);
    return;
L_12c7b88:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c7b90:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12c7b98(Cpu *c) {
    FN_ENTER(0x12c7b98ull);
L_12c7b98:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c7bbcull; f_17237ec(c);
    g_ld64_u(c, 0x6b7u);
    g_mov64(c, 0x14u);
    if (c->x[23] == 0) { goto L_12c7c90; }
    g_addi64(c, 0x16f8u);
    c->x[8] = (uint64_t)(c->x[24] & c->x[23]);
    if (c->x[8] == 0) { goto L_12c7bec; }
    g_addsub_rs(c, 0x1de9fu);
    g_mov64(c, 0x296u);
    if (COND_CC(c)) { goto L_12c7bf0; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[23]));
    c->x[22] = (uint64_t)(c->x[20] - c->x[9] * c->x[23]);
    goto L_12c7bf0;
L_12c7bec:;
    c->x[22] = (uint64_t)(c->x[24] & c->x[20]);
L_12c7bf0:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bd929u);
    if (c->x[9] == 0) { goto L_12c7c90; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_12c7c90; }
    if (c->x[8] == 0) { goto L_12c7c54; }
L_12c7c08:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12c7c38; }
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_12c7c28; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_12c7c28:;
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_12c7c90; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_12c7c48; }
L_12c7c38:;
    g_addi64(c, 0x102a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12c7c44ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12c7ca8; }
L_12c7c48:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c7c08; }
    goto L_12c7c90;
L_12c7c54:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[22]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12c7c90; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_12c7c80; }
    g_addi64(c, 0x102a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12c7c7cull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12c7ca8; }
L_12c7c80:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c7c54; }
    goto L_12c7c94;
L_12c7c90:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_12c7c94:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_12c7ca8:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_12c7c94;
}
void f_12c7cb0(Cpu *c) {
    FN_ENTER(0x12c7cb0ull);
L_12c7cb0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c7cd8ull; f_17237ec(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_12c7d80; }
    g_addi64(c, 0x16f9u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[23]);
    if (c->x[8] == 0) { goto L_12c7d08; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_12c7d0c; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_12c7d0c;
L_12c7d08:;
    c->x[24] = (uint64_t)(c->x[25] & c->x[21]);
L_12c7d0c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be134u);
    if (c->x[20] == 0) { goto L_12c7d80; }
    if (c->x[8] == 0) { goto L_12c7d54; }
L_12c7d1c:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_12c7d80; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_12c7d38; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_12c7d38:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_12c7d80; }
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12c7d4cull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_12c7d1c; }
    goto L_12c7edc;
L_12c7d54:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_12c7d80; }
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_12c7d80; }
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12c7d78ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_12c7d54; }
    goto L_12c7edc;
L_12c7d80:;
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x12c7d88ull; f_19935a8(c);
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
    c->x[30] = 0x12c7db8ull; f_1993638(c);
    g_addi64(c, 0x40280u);
    g_addi64(c, 0x302c1u);
    c->x[30] = 0x12c7dc4ull; f_1993638(c);
    g_ld8_u(c, 0x122c8u);
    g_st8_u(c, 0x16288u);
    g_st64_u(c, 0x329fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[23] == 0) { goto L_12c7df8; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12c7e68; }
L_12c7df8:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_12c7e14; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_12c7e18;
L_12c7e14:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12c7e18:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c7e38ull; f_12c7ef8(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_12c7e58; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_12c7e60; }
    g_mov64(c, 0x2b8u);
    goto L_12c7e68;
L_12c7e58:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_12c7e68;
L_12c7e60:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_12c7e68:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_12c7e84; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_12c7ed0;
L_12c7e84:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_12c7ed0; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_12c7ec4; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_12c7ec8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_12c7ec8;
L_12c7ec4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12c7ec8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_12c7ed0:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_12c7edc:;
    g_addi64(c, 0x60280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_12c7ef8(Cpu *c) {
    FN_ENTER(0x12c7ef8ull);
L_12c7ef8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12c7f34; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12c7f30; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12c7f28ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12c7f34;
L_12c7f30:;
    g_mov64(c, 0x34u);
L_12c7f34:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12c7f4c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12c7fb8;
L_12c7f4c:;
    if (COND_CS(c)) { goto L_12c7fc8; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12c7f68; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12c7f6c;
L_12c7f68:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12c7f6c:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12c7fa0; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12c7fa4;
L_12c7fa0:;
    c->x[30] = 0x12c7fa4ull; f_1993728(c);
L_12c7fa4:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12c7fc8; }
    g_mov64(c, 0x260u);
L_12c7fb8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12c7fd8(c));
L_12c7fc8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12c7fd8(Cpu *c) {
    FN_ENTER(0x12c7fd8ull);
L_12c7fd8:;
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
    if (c->x[20] == 0) { goto L_12c8044; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12c8290; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12c8014ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12c8028; }
    c->x[30] = 0x12c8028ull; f_19935d8(c);
L_12c8028:;
    g_addi64(c, 0x1696u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6edfu);
    if (COND_CS(c)) { goto L_12c805c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_12c80a0;
L_12c8044:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12c8054; }
    c->x[30] = 0x12c8054ull; f_19935d8(c);
L_12c8054:;
    g_st64_u(c, 0x67fu);
    goto L_12c8270;
L_12c805c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_12c8064:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c8064; }
L_12c80a0:;
    if (c->x[8] == 0) { goto L_12c80c0; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_12c80ac:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c80ac; }
L_12c80c0:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd18u);
    if (c->x[24] == 0) { goto L_12c8270; }
    g_ld64_u(c, 0x719u);
    c->x[9] = (uint64_t)(c->x[22] & c->x[20]);
    g_st64_u(c, 0x7e9u);
    if (c->x[9] == 0) { goto L_12c80f0; }
    g_addsub_rs(c, 0x1d33fu);
    if (COND_CC(c)) { goto L_12c80f4; }
    c->x[9] = (uint64_t)(udiv64(c->x[25], c->x[20]));
    c->x[25] = (uint64_t)(c->x[25] - c->x[9] * c->x[20]);
    goto L_12c80f4;
L_12c80f0:;
    c->x[25] = (uint64_t)(c->x[25] & c->x[22]);
L_12c80f4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e528u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_12c8270; }
    g_mov64(c, 0x31bu);
L_12c8108:;
    g_ld64_u(c, 0x7e9u);
    if (c->x[9] == 0) { goto L_12c81bc; }
    g_mov64(c, 0x317u);
L_12c8114:;
    g_mov64(c, 0x2f8u);
    g_mov64(c, 0x117u);
L_12c811c:;
    g_ld64_u(c, 0x6fcu);
    g_addsub_rs(c, 0x1d39fu);
    if (COND_CC(c)) { goto L_12c8130; }
    c->x[8] = (uint64_t)(udiv64(c->x[28], c->x[20]));
    c->x[28] = (uint64_t)(c->x[28] - c->x[8] * c->x[20]);
L_12c8130:;
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_12c81ac; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_12c8258; }
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fau);
    if (c->x[8] == 0) { goto L_12c8178; }
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2fau);
L_12c815c:;
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c8168ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c8178; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c815c; }
L_12c8178:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c811c; }
    goto L_12c8270;
L_12c81ac:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8114; }
    goto L_12c8270;
L_12c81bc:;
    g_mov64(c, 0x117u);
L_12c81c0:;
    g_ld64_u(c, 0x6e8u);
    c->x[28] = (uint64_t)(c->x[8] & c->x[22]);
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_12c8244; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_12c8258; }
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fau);
    if (c->x[8] == 0) { goto L_12c8210; }
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2fau);
L_12c81f4:;
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c8200ull; f_1723828(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c8210; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c81f4; }
L_12c8210:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c81c0; }
    goto L_12c8270;
L_12c8244:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    g_mov64(c, 0x2f8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c81bc; }
    goto L_12c8270;
L_12c8258:;
    g_st64_u(c, 0x118u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    g_mov64(c, 0x399u);
    g_mov64(c, 0x2f8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8108; }
L_12c8270:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_12c8290:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x12c82a0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x12c82c4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12c82d8ull; f_1993678(c);
    c->x[30] = 0x12c82dcull; f_1993688(c);
    TAIL_CALL(f_12c82dc(c));
}
void f_12c82dc(Cpu *c) {
    FN_ENTER(0x12c82dcull);
L_12c82dc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x8000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x12c82f8ull; f_12c8344(c);
    if (c->x[0] == 0) { goto L_12c8304; }
    g_ld32_u(c, 0x1800u);
    goto L_12c8308;
L_12c8304:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_12c8308:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_12c8314(Cpu *c) {
    FN_ENTER(0x12c8314ull);
L_12c8314:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_12c8334; }
    g_ldp64_d(c, 0xd0149u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_12c833c; }
    g_ldst_x(c, 0x5ba120u);
    return;
L_12c8334:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c833c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12c8344(Cpu *c) {
    FN_ENTER(0x12c8344ull);
L_12c8344:;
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
    if (c->x[12] == 0) { goto L_12c83ac; }
    g_addi64(c, 0x158du);
    c->x[14] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[14] == 0) { goto L_12c83b4; }
    g_addsub_rs(c, 0x1b13fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { goto L_12c83b8; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[12]));
    c->x[10] = (uint64_t)(c->x[9] - c->x[10] * c->x[12]);
    goto L_12c83b8;
L_12c83ac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c83b4:;
    c->x[10] = (uint64_t)(c->x[9] & c->x[13]);
L_12c83b8:;
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x5ba96bu);
    if (c->x[11] == 0) { goto L_12c841c; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_12c8424; }
    if (c->x[14] == 0) { goto L_12c842c; }
L_12c83d0:;
    g_ld64_u(c, 0x56du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_12c8400; }
    g_addsub_rs(c, 0x1b1bfu);
    g_mov64(c, 0x1aeu);
    if (COND_CC(c)) { goto L_12c83f0; }
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[12]));
    c->x[14] = (uint64_t)(c->x[13] - c->x[14] * c->x[12]);
L_12c83f0:;
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { goto L_12c8474; }
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_NE(c)) { goto L_12c840c; }
L_12c8400:;
    g_ld64_u(c, 0x96du);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_EQ(c)) { goto L_12c846c; }
L_12c840c:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c83d0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c841c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c8424:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c842c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_12c8430:;
    g_ld64_u(c, 0x56cu);
    c->x[14] = (uint64_t)(c->x[12] & c->x[13]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) (void)subs64(c, c->x[14], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12c8464; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_12c8458; }
    g_ld64_u(c, 0x96cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_EQ(c)) { goto L_12c846c; }
L_12c8458:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8430; }
    goto L_12c8470;
L_12c8464:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c846c:;
    g_mov64(c, 0x160u);
L_12c8470:;
    return;
L_12c8474:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12c847c(Cpu *c) {
    FN_ENTER(0x12c847cull);
L_12c847c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12c84b8; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12c84b4; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12c84acull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12c84b8;
L_12c84b4:;
    g_mov64(c, 0x34u);
L_12c84b8:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12c84d0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12c853c;
L_12c84d0:;
    if (COND_CS(c)) { goto L_12c854c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12c84ec; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12c84f0;
L_12c84ec:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12c84f0:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12c8524; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12c8528;
L_12c8524:;
    c->x[30] = 0x12c8528ull; f_1993728(c);
L_12c8528:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12c854c; }
    g_mov64(c, 0x260u);
L_12c853c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12c855c(c));
L_12c854c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12c855c(Cpu *c) {
    FN_ENTER(0x12c855cull);
L_12c855c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12c85b8; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12c87c4; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12c8588ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12c859c; }
    c->x[30] = 0x12c859cull; f_19935d8(c);
L_12c859c:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_12c85d0; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_12c8614;
L_12c85b8:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12c85c8; }
    c->x[30] = 0x12c85c8ull; f_19935d8(c);
L_12c85c8:;
    g_st64_u(c, 0x67fu);
    goto L_12c87b4;
L_12c85d0:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_12c85d8:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c85d8; }
L_12c8614:;
    if (c->x[9] == 0) { goto L_12c8634; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_12c8620:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8620; }
L_12c8634:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_12c87b4; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_12c8660; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_12c8664; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_12c8664;
L_12c8660:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_12c8664:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_12c87b4; }
    g_mov64(c, 0x14du);
L_12c8678:;
    if (c->x[9] == 0) { goto L_12c8714; }
    g_mov64(c, 0x14cu);
L_12c8680:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_12c8688:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_12c869c; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_12c869c:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12c8704; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_12c879c; }
L_12c86b8:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12c86d4; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12c86b8; }
L_12c86d4:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8688; }
    goto L_12c87b4;
L_12c8704:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8680; }
    goto L_12c87b4;
L_12c8714:;
    g_mov64(c, 0x1ecu);
L_12c8718:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12c8788; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12c879c; }
    g_mov64(c, 0x190u);
L_12c873c:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12c8758; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12c873c; }
L_12c8758:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8718; }
    goto L_12c87b4;
L_12c8788:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8714; }
    goto L_12c87b4;
L_12c879c:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8678; }
L_12c87b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_12c87c4:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c87d4ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c87f8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12c880cull; f_1993678(c);
    c->x[30] = 0x12c8810ull; f_1993688(c);
    TAIL_CALL(f_12c8810(c));
}
void f_12c8810(Cpu *c) {
    FN_ENTER(0x12c8810ull);
L_12c8810:;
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
    if (c->x[21] == 0) { goto L_12c8900; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_12c8890; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_12c8894; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_12c8894;
L_12c8890:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[8]);
L_12c8894:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_12c8900; }
    if (c->x[9] == 0) { goto L_12c88d8; }
L_12c88a4:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_12c8900; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_12c88c0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_12c88c0:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12c8900; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c88a4; }
    goto L_12c8a20;
L_12c88d8:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_12c8900; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_12c8900; }
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c88d8; }
    goto L_12c8a20;
L_12c8900:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12c8908ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35316u);
    g_st32_u(c, 0x1a9fu);
    g_st64_u(c, 0x29fu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_12c893c; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12c89ac; }
L_12c893c:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12c8958; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_12c895c;
L_12c8958:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12c895c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c897cull; f_12c8a38(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_12c899c; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_12c89a4; }
    g_mov64(c, 0x2d7u);
    goto L_12c89ac;
L_12c899c:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_12c89ac;
L_12c89a4:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_12c89ac:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_12c89c8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_12c8a14;
L_12c89c8:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_12c8a14; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_12c8a08; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_12c8a0c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_12c8a0c;
L_12c8a08:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12c8a0c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_12c8a14:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_12c8a20:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_12c8a38(Cpu *c) {
    FN_ENTER(0x12c8a38ull);
L_12c8a38:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12c8a74; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12c8a70; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12c8a68ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12c8a74;
L_12c8a70:;
    g_mov64(c, 0x34u);
L_12c8a74:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12c8a8c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12c8af8;
L_12c8a8c:;
    if (COND_CS(c)) { goto L_12c8b08; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12c8aa8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12c8aac;
L_12c8aa8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12c8aac:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12c8ae0; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12c8ae4;
L_12c8ae0:;
    c->x[30] = 0x12c8ae4ull; f_1993728(c);
L_12c8ae4:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12c8b08; }
    g_mov64(c, 0x260u);
L_12c8af8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12c8b18(c));
L_12c8b08:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12c8b18(Cpu *c) {
    FN_ENTER(0x12c8b18ull);
L_12c8b18:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12c8b74; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12c8d80; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12c8b44ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12c8b58; }
    c->x[30] = 0x12c8b58ull; f_19935d8(c);
L_12c8b58:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_12c8b8c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_12c8bd0;
L_12c8b74:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12c8b84; }
    c->x[30] = 0x12c8b84ull; f_19935d8(c);
L_12c8b84:;
    g_st64_u(c, 0x67fu);
    goto L_12c8d70;
L_12c8b8c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_12c8b94:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c8b94; }
L_12c8bd0:;
    if (c->x[9] == 0) { goto L_12c8bf0; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_12c8bdc:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8bdc; }
L_12c8bf0:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_12c8d70; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_12c8c1c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_12c8c20; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_12c8c20;
L_12c8c1c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_12c8c20:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_12c8d70; }
    g_mov64(c, 0x14du);
L_12c8c34:;
    if (c->x[9] == 0) { goto L_12c8cd0; }
    g_mov64(c, 0x14cu);
L_12c8c3c:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_12c8c44:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_12c8c58; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_12c8c58:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12c8cc0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_12c8d58; }
L_12c8c74:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12c8c90; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12c8c74; }
L_12c8c90:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8c44; }
    goto L_12c8d70;
L_12c8cc0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8c3c; }
    goto L_12c8d70;
L_12c8cd0:;
    g_mov64(c, 0x1ecu);
L_12c8cd4:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12c8d44; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12c8d58; }
    g_mov64(c, 0x190u);
L_12c8cf8:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12c8d14; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12c8cf8; }
L_12c8d14:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8cd4; }
    goto L_12c8d70;
L_12c8d44:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8cd0; }
    goto L_12c8d70;
L_12c8d58:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8c34; }
L_12c8d70:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_12c8d80:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c8d90ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c8db4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12c8dc8ull; f_1993678(c);
    c->x[30] = 0x12c8dccull; f_1993688(c);
    TAIL_CALL(f_12c8dcc(c));
}
void f_12c8dcc(Cpu *c) {
    FN_ENTER(0x12c8dccull);
L_12c8dcc:;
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
    if (c->x[8] == 0) { goto L_12c8e10; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c8e0cull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_12c8e10:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_12c8e98; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_12c8f20; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_12c8ea8; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c8e5cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c8e80ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12c8e94ull; f_1993678(c);
    c->x[30] = 0x12c8e98ull; f_1993688(c);
L_12c8e98:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_12c8ea8:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12c8eb0ull; f_19935a8(c);
L_12c8eb0:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_12c8ee0; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_12c8ee0:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_12c8f08; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_12c8f08:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_12c8f20:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_12c8eb0;
}
void f_12c8f28(Cpu *c) {
    FN_ENTER(0x12c8f28ull);
L_12c8f28:;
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
    if (c->x[12] == 0) { goto L_12c8f90; }
    g_addi64(c, 0x158du);
    c->x[14] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[14] == 0) { goto L_12c8f98; }
    g_addsub_rs(c, 0x1b13fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { goto L_12c8f9c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[12]));
    c->x[10] = (uint64_t)(c->x[9] - c->x[10] * c->x[12]);
    goto L_12c8f9c;
L_12c8f90:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c8f98:;
    c->x[10] = (uint64_t)(c->x[9] & c->x[13]);
L_12c8f9c:;
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x5ba96bu);
    if (c->x[11] == 0) { goto L_12c9000; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_12c9008; }
    if (c->x[14] == 0) { goto L_12c9010; }
L_12c8fb4:;
    g_ld64_u(c, 0x56du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_12c8fe4; }
    g_addsub_rs(c, 0x1b1bfu);
    g_mov64(c, 0x1aeu);
    if (COND_CC(c)) { goto L_12c8fd4; }
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[12]));
    c->x[14] = (uint64_t)(c->x[13] - c->x[14] * c->x[12]);
L_12c8fd4:;
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { goto L_12c9058; }
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_NE(c)) { goto L_12c8ff0; }
L_12c8fe4:;
    g_ld64_u(c, 0x96du);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_EQ(c)) { goto L_12c9050; }
L_12c8ff0:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c8fb4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c9000:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c9008:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c9010:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_12c9014:;
    g_ld64_u(c, 0x56cu);
    c->x[14] = (uint64_t)(c->x[12] & c->x[13]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) (void)subs64(c, c->x[14], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12c9048; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_12c903c; }
    g_ld64_u(c, 0x96cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_EQ(c)) { goto L_12c9050; }
L_12c903c:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c9014; }
    goto L_12c9054;
L_12c9048:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12c9050:;
    g_mov64(c, 0x160u);
L_12c9054:;
    return;
L_12c9058:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12c9060(Cpu *c) {
    FN_ENTER(0x12c9060ull);
L_12c9060:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x10016u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x12c9088ull; f_19935a8(c);
    g_stp64_d(c, 0x357f6u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2a0u);
    g_ld64_u(c, 0x269u);
    g_st64_u(c, 0x809u);
    g_ld64_u(c, 0x669u);
    g_st8_u(c, 0x42a8u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xc09u);
    g_stp64_d(c, 0x1229fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_12c90c0(Cpu *c) {
    FN_ENTER(0x12c90c0ull);
L_12c90c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12c90fc; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12c90f8; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12c90f0ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12c90fc;
L_12c90f8:;
    g_mov64(c, 0x34u);
L_12c90fc:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12c9114; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12c9180;
L_12c9114:;
    if (COND_CS(c)) { goto L_12c9190; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12c9130; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12c9134;
L_12c9130:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12c9134:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12c9168; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12c916c;
L_12c9168:;
    c->x[30] = 0x12c916cull; f_1993728(c);
L_12c916c:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12c9190; }
    g_mov64(c, 0x260u);
L_12c9180:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12c91a0(c));
L_12c9190:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12c91a0(Cpu *c) {
    FN_ENTER(0x12c91a0ull);
L_12c91a0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12c91fc; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12c9408; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12c91ccull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12c91e0; }
    c->x[30] = 0x12c91e0ull; f_19935d8(c);
L_12c91e0:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_12c9214; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_12c9258;
L_12c91fc:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12c920c; }
    c->x[30] = 0x12c920cull; f_19935d8(c);
L_12c920c:;
    g_st64_u(c, 0x67fu);
    goto L_12c93f8;
L_12c9214:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_12c921c:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c921c; }
L_12c9258:;
    if (c->x[9] == 0) { goto L_12c9278; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_12c9264:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c9264; }
L_12c9278:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_12c93f8; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_12c92a4; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_12c92a8; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_12c92a8;
L_12c92a4:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_12c92a8:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_12c93f8; }
    g_mov64(c, 0x14du);
L_12c92bc:;
    if (c->x[9] == 0) { goto L_12c9358; }
    g_mov64(c, 0x14cu);
L_12c92c4:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_12c92cc:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_12c92e0; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_12c92e0:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12c9348; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_12c93e0; }
L_12c92fc:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12c9318; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12c92fc; }
L_12c9318:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c92cc; }
    goto L_12c93f8;
L_12c9348:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c92c4; }
    goto L_12c93f8;
L_12c9358:;
    g_mov64(c, 0x1ecu);
L_12c935c:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12c93cc; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12c93e0; }
    g_mov64(c, 0x190u);
L_12c9380:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12c939c; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12c9380; }
L_12c939c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c935c; }
    goto L_12c93f8;
L_12c93cc:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c9358; }
    goto L_12c93f8;
L_12c93e0:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12c92bc; }
L_12c93f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_12c9408:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c9418ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12c943cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12c9450ull; f_1993678(c);
    c->x[30] = 0x12c9454ull; f_1993688(c);
    TAIL_CALL(f_12c9454(c));
}
void f_12c9454(Cpu *c) {
    FN_ENTER(0x12c9454ull);
L_12c9454:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624ac0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12c9470ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12c9478ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12c9480ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12c9488ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12c9490ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12c9498ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12c94a8(Cpu *c) {
    FN_ENTER(0x12c94a8ull);
L_12c94a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xac0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12c94d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c94e8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12c9504ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c9514ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12c9530ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c9540ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12c955cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c956cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12c9584ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c9594ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12c9454ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12c95c4(Cpu *c) {
    FN_ENTER(0x12c95c4ull);
L_12c95c4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4c08u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp64_d(c, 0x103e1u);
    g_st16_u(c, 0x201fu);
    g_st8_u(c, 0x481fu);
    g_st32_u(c, 0x1408u);
    return;
}
void f_12c95e4(Cpu *c) {
    FN_ENTER(0x12c95e4ull);
L_12c95e4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4c08u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x1u);
    g_stp32_d(c, 0x503e2u);
    g_st16_u(c, 0x201fu);
    g_st8_u(c, 0x481fu);
    g_st32_u(c, 0x1408u);
    return;
}
void f_12c9608(Cpu *c) {
    FN_ENTER(0x12c9608ull);
L_12c9608:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4c08u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x1u);
    g_stp32_d(c, 0x50062u);
    g_st16_u(c, 0x201fu);
    g_st8_u(c, 0x481fu);
    g_st32_u(c, 0x1408u);
    return;
}
void f_12c962c(Cpu *c) {
    FN_ENTER(0x12c962cull);
L_12c962c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    g_st8_u(c, 0x4c08u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1408u);
    c->x[8] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    g_st64_u(c, 0x1u);
    g_stp32_d(c, 0x50062u);
    g_st8_u(c, 0x401fu);
    g_st8_u(c, 0x481fu);
    g_st8_u(c, 0x4408u);
    return;
}
void f_12c9658(Cpu *c) {
    FN_ENTER(0x12c9658ull);
L_12c9658:;
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    g_ld32_u(c, 0x828u);
    g_st32_u(c, 0x808u);
    g_ld32_u(c, 0xc28u);
    g_st32_u(c, 0xc08u);
    g_ld8_u(c, 0x4028u);
    g_st8_u(c, 0x4008u);
    g_ld8_u(c, 0x4428u);
    g_st8_u(c, 0x4408u);
    g_ld8_u(c, 0x4c28u);
    g_st8_u(c, 0x4c08u);
    g_ld8_u(c, 0x4828u);
    g_st8_u(c, 0x4808u);
    g_ld32_u(c, 0x1428u);
    g_st32_u(c, 0x1408u);
    return;
}
void f_12c969c(Cpu *c) {
    FN_ENTER(0x12c969cull);
L_12c969c:;
    g_ld32_u(c, 0xc28u);
    g_ld32_u(c, 0xc09u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_12c96bc; }
    g_st32_u(c, 0xc08u);
    g_ld32_u(c, 0x828u);
    g_st32_u(c, 0x808u);
    goto L_12c96ec;
L_12c96bc:;
    if (COND_NE(c)) { goto L_12c96d8; }
    g_ld32_u(c, 0x809u);
    g_ld32_u(c, 0x828u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_12c96d8; }
    g_st32_u(c, 0x808u);
    goto L_12c96ec;
L_12c96d8:;
    g_ld8_u(c, 0x4428u);
    if ((uint32_t)c->x[8] != 0) { goto L_12c96ec; }
    g_ld8_u(c, 0x4408u);
    if ((uint32_t)c->x[8] == 0) { goto L_12c96ec; }
    g_st8_u(c, 0x441fu);
L_12c96ec:;
    g_ld8_u(c, 0x4c28u);
    g_st8_u(c, 0x4c08u);
    return;
}
void f_12c96f8(Cpu *c) {
    FN_ENTER(0x12c96f8ull);
L_12c96f8:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_12c9700(Cpu *c) {
    FN_ENTER(0x12c9700ull);
L_12c9700:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1668u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_12c973c; }
    c->x[30] = 0x12c9720ull; f_16e7504(c);
    c->x[30] = 0x12c9724ull; f_16eefa8(c);
    if (c->x[0] == 0) { goto L_12c973c; }
    g_ld32_u(c, 0x1661u);
    g_ld32_u(c, 0xa62u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_14feee8(c));
L_12c973c:;
    g_ld32_u(c, 0xa60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12c974c(Cpu *c) {
    FN_ENTER(0x12c974cull);
L_12c974c:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_12c9754(Cpu *c) {
    FN_ENTER(0x12c9754ull);
L_12c9754:;
    g_ld8_u(c, 0x4400u);
    return;
}
void f_12c975c(Cpu *c) {
    FN_ENTER(0x12c975cull);
L_12c975c:;
    g_ld8_u(c, 0x4c00u);
    return;
}
void f_12c9764(Cpu *c) {
    FN_ENTER(0x12c9764ull);
L_12c9764:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1668u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_12c979c; }
    c->x[30] = 0x12c9788ull; f_16e7504(c);
    c->x[30] = 0x12c978cull; f_16eefa8(c);
    if (c->x[0] == 0) { goto L_12c979c; }
    g_ld32_u(c, 0x1661u);
    g_ld32_u(c, 0xa62u);
    c->x[30] = 0x12c979cull; f_14feee8(c);
L_12c979c:;
    g_ld64_u(c, 0x661u);
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_12c97f0; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[2] = (uint64_t)(ROR64(c->x[1], 32) & 0xffffffffull);
    rt_blr(c, 8, 0x12c97bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12c97e4; }
    g_ld64_u(c, 0x668u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_12c97e4; }
    g_ld64_u(c, 0x260u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12c97e4u);
L_12c97e4:;
    g_ld32_u(c, 0xa68u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xa61u);
L_12c97f0:;
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x83fu);
    g_csel(c, 0x26ffe0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12c9804(Cpu *c) {
    FN_ENTER(0x12c9804ull);
L_12c9804:;
    g_ld64_u(c, 0x0u);
    c->x[1] = (uint32_t)(0xffffffffu);
    TAIL_CALL(f_12c6dc4(c));
}
void f_12c9810(Cpu *c) {
    FN_ENTER(0x12c9810ull);
L_12c9810:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = 0x1ca6fb4ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x12c9840ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c9850ull; f_19935f8(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x12c9858ull; f_12c6708(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c9868ull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c9870ull; f_1993608(c);
    c->x[21] = 0x1ca6fc0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c9888ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c9898ull; f_19935f8(c);
    g_ld32_u(c, 0xe82u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c98a8ull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c98b0ull; f_1993608(c);
    c->x[21] = 0x1c8d1d0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c98c8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c98d8ull; f_19935f8(c);
    g_ld32_u(c, 0x1688u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_12c9904; }
    c->x[30] = 0x12c98e8ull; f_16e7504(c);
    c->x[30] = 0x12c98ecull; f_16eefa8(c);
    if (c->x[0] == 0) { goto L_12c9904; }
    g_ld32_u(c, 0x1681u);
    g_ld32_u(c, 0xa82u);
    c->x[30] = 0x12c98fcull; f_14feee8(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_12c9908;
L_12c9904:;
    g_ld32_u(c, 0xa82u);
L_12c9908:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c9914ull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c991cull; f_1993608(c);
    c->x[21] = 0x1ca6fe8ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c9934ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c9944ull; f_19935f8(c);
    g_ld8_u(c, 0x4682u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c9954ull; f_10a8dcc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c995cull; f_1993608(c);
    c->x[21] = 0x1ca7008ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c9974ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c9984ull; f_19935f8(c);
    g_ld8_u(c, 0x4e82u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c9994ull; f_10a8dcc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c999cull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12c99b4(Cpu *c) {
    FN_ENTER(0x12c99b4ull);
L_12c99b4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x77f3fu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[20] = 0x1ca6fb4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c99e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c99f8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c9a04ull; f_10a8edc(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c9a10ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x12c9a18ull; f_12c66e8(c);
    g_mov64(c, 0x14u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_12c9ba0; }
    c->x[21] = 0x1ca6fc0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c9a3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c9a4cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c9a58ull; f_10a8edc(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c9a64ull; f_1993608(c);
    c->x[21] = 0x1c8d1d0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12c9a7cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c9a8cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c9a98ull; f_10a8fd4(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c9aa4ull; f_1993608(c);
    c->x[22] = 0x1ca6fe8ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c9abcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12c9accull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c9ad8ull; f_10a9478(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c9ae4ull; f_1993608(c);
    c->x[23] = 0x1ca7008ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c9afcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c9b0cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12c9b20ull; f_10a8e7c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c9b2cull; f_1993608(c);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_12c9b74; }
    c->x[23] = 0x1ca7008ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12c9b48ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x12c9b58ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c9b64ull; f_10a9478(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12c9b70ull; f_1993608(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
L_12c9b74:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12c9b7cull; f_19935a8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1408u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_st64_u(c, 0x14u);
    g_stp32_d(c, 0x50315u);
    g_st8_u(c, 0x4c19u);
    g_st8_u(c, 0x401fu);
    g_st8_u(c, 0x481fu);
    g_st8_u(c, 0x4408u);
L_12c9ba0:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12c9bbc(Cpu *c) {
    FN_ENTER(0x12c9bbcull);
L_12c9bbc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x4808u);
    return;
}
void f_12c9bc8(Cpu *c) {
    FN_ENTER(0x12c9bc8ull);
L_12c9bc8:;
    g_ld8_u(c, 0x4800u);
    return;
}
void f_12c9bd0(Cpu *c) {
    FN_ENTER(0x12c9bd0ull);
L_12c9bd0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624b68ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12c9becull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12c9bf4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12c9bfcull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12c9c04ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12c9c0cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12c9c14ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12c9c24(Cpu *c) {
    FN_ENTER(0x12c9c24ull);
L_12c9c24:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xb68273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12c9c54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c9c64ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12c9c80ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c9c90ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12c9cacull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c9cbcull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12c9cd8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12c9ce8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12c9d00ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12c9d10ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12c9bd0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x12c9d34ull; f_100019c(c);
    fp_imm_s(c, 0, 0x41880000u);
    fp_imm_s(c, 1, 0x40000000u);
    c->x[30] = 0x12c9d40ull; f_1993bb8(c);
    g_ld64_r(c, 8, 0x25f2040u);
    c->x[9] = (uint32_t)(0x121u);
    g_ldp64_d(c, 0x97fddu);
    g_st32_u(c, 0x109u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12c9d60(Cpu *c) {
    FN_ENTER(0x12c9d60ull);
L_12c9d60:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x36u);
    g_addi64(c, 0x1c3e1u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_st32_u(c, 0x1fe2u);
    c->x[30] = 0x12c9d90ull; f_12cb7b0(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_12c9db0; }
    g_ld64_u(c, 0xea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xcd08u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x12c9dacu);
    goto L_12c9e0c;
L_12c9db0:;
    g_ld32_u(c, 0x1fe0u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12c9dc0ull; f_11a8900(c);
    g_addi64(c, 0x1c3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c9dccull; f_12c9e3c(c);
    g_ldp64_d(c, 0x17ed7u);
    g_mov64(c, 0x15u);
    if (c->x[22] == 0) { goto L_12c9de0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12c9de0ull; f_19936c8(c);
L_12c9de0:;
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d7u);
    if (c->x[0] == 0) { goto L_12c9df0; }
    c->x[30] = 0x12c9df0ull; f_1993698(c);
L_12c9df0:;
    g_addi64(c, 0x1c3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12c9dfcull; f_12cb7b0(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12c9e0c; }
    c->x[30] = 0x12c9e0cull; f_1993698(c);
L_12c9e0c:;
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x12a0u);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_12c9e24; }
    c->x[30] = 0x12c9e24ull; f_19936c8(c);
L_12c9e24:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12c9e3c(Cpu *c) {
    FN_ENTER(0x12c9e3cull);
L_12c9e3c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld32_u(c, 0x38u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] ^ ((uint32_t)c->x[24] >> 12));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[24] >> 20));
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x675u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 7));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[8] >> 4));
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    if (c->x[21] == 0) { goto L_12c9f08; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_12c9e98; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_12c9e9c; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_12c9e9c;
L_12c9e98:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[8]);
L_12c9e9c:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_12c9f08; }
    if (c->x[9] == 0) { goto L_12c9ee0; }
L_12c9eac:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_12c9f08; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_12c9ec8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_12c9ec8:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12c9f08; }
    g_ld32_u(c, 0x1288u);
    g_addsub_rs(c, 0x1611fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c9eac; }
    goto L_12ca028;
L_12c9ee0:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_12c9f08; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_12c9f08; }
    g_ld32_u(c, 0x1289u);
    g_addsub_rs(c, 0x1613fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12c9ee0; }
    goto L_12ca028;
L_12c9f08:;
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x12c9f10ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0x1298u);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_12c9f44; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12c9fb4; }
L_12c9f44:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12c9f60; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_12c9f64;
L_12c9f60:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12c9f64:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12c9f84ull; f_12cb8c4(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_12c9fa4; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_12c9fac; }
    g_mov64(c, 0x2d7u);
    goto L_12c9fb4;
L_12c9fa4:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_12c9fb4;
L_12c9fac:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_12c9fb4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_12c9fd0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_12ca01c;
L_12c9fd0:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_12ca01c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_12ca010; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_12ca014; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_12ca014;
L_12ca010:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12ca014:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_12ca01c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_12ca028:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_12ca040(Cpu *c) {
    FN_ENTER(0x12ca040ull);
L_12ca040:;
    g_stp64_d(c, 0x503ffu);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x103ffu);
    g_st64_u(c, 0x281fu);
    g_st32_u(c, 0x2008u);
    g_st32_u(c, 0x4808u);
    g_st64_u(c, 0x3002u);
    g_stp64_d(c, 0xf03ffu);
    g_stp64_d(c, 0xb03ffu);
    g_addsub_is(c, 0x83fu);
    g_csel(c, 0x250428u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_stp32_d(c, 0x2d0109u);
    return;
}
void f_12ca080(Cpu *c) {
    FN_ENTER(0x12ca080ull);
L_12ca080:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ldp32_d(c, 0x2d4d28u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addsub_rs(c, 0x1551fu);
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[20]); else c->nzcv = 0x80000000ull;
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[20]); else c->nzcv = 0x0ull;
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[21]); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_12ca2d0; }
    g_ld64_u(c, 0x3260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x12ca0d8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12ca2d0; }
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x12ca0ecull; f_109ed38(c);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x103e0u);
    g_st32_u(c, 0x1bffu);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x12ca100ull; f_109ee5c(c);
    g_ld64_u(c, 0x676u);
    g_mov64(c, 0x14u);
    if (c->x[22] == 0) { goto L_12ca1a8; }
    g_addi64(c, 0x16d8u);
    c->x[8] = (uint64_t)(c->x[24] & c->x[22]);
    if (c->x[8] == 0) { goto L_12ca130; }
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_12ca134; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[22]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[22]);
    goto L_12ca134;
L_12ca130:;
    c->x[23] = (uint64_t)(c->x[24] & c->x[20]);
L_12ca134:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5bdd35u);
    if (c->x[21] == 0) { goto L_12ca1a8; }
    if (c->x[8] == 0) { goto L_12ca17c; }
L_12ca144:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] == 0) { goto L_12ca1a8; }
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_12ca160; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
L_12ca160:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12ca1a8; }
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x12ca174ull; f_109ee6c(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_12ca144; }
    goto L_12ca2d0;
L_12ca17c:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] == 0) { goto L_12ca1a8; }
    g_ld64_u(c, 0x6a8u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[24]);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12ca1a8; }
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x12ca1a0ull; f_109ee6c(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_12ca17c; }
    goto L_12ca2d0;
L_12ca1a8:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12ca1b0ull; f_19935a8(c);
    g_ld64_u(c, 0xbe8u);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0xaa8u);
    g_ld8_u(c, 0x63e8u);
    g_st8_u(c, 0x62a8u);
    g_stp64_d(c, 0x1569fu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[22] == 0) { goto L_12ca1ec; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12ca25c; }
L_12ca1ec:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_12ca208; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_12ca20c;
L_12ca208:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12ca20c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ca22cull; f_12cbd64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_12ca24c; }
    g_addsub_rs(c, 0x1da9fu);
    if (COND_CS(c)) { goto L_12ca254; }
    g_mov64(c, 0x297u);
    goto L_12ca25c;
L_12ca24c:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_12ca25c;
L_12ca254:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[22]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[8] * c->x[22]);
L_12ca25c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_12ca278; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x135u);
    goto L_12ca2c4;
L_12ca278:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x2aau);
    g_st64_u(c, 0x135u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_12ca2c4; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_12ca2b8; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_12ca2bc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_12ca2bc;
L_12ca2b8:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12ca2bc:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a135u);
L_12ca2c4:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_12ca2d0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12ca2e8(Cpu *c) {
    FN_ENTER(0x12ca2e8ull);
L_12ca2e8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ldp32_d(c, 0x2d4d28u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addsub_rs(c, 0x1551fu);
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[20]); else c->nzcv = 0x80000000ull;
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[20]); else c->nzcv = 0x0ull;
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[21]); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_12ca54c; }
    g_ld64_u(c, 0x3260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x12ca340u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12ca54c; }
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x12ca354ull; f_109ed38(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ca360ull; f_12cc148(c);
    if (c->x[0] != 0) { goto L_12ca54c; }
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x13e8u);
    c->x[30] = 0x12ca37cull; f_109ee5c(c);
    g_ld64_u(c, 0x676u);
    g_mov64(c, 0x14u);
    if (c->x[22] == 0) { goto L_12ca424; }
    g_addi64(c, 0x16d8u);
    c->x[8] = (uint64_t)(c->x[24] & c->x[22]);
    if (c->x[8] == 0) { goto L_12ca3ac; }
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_12ca3b0; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[22]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[22]);
    goto L_12ca3b0;
L_12ca3ac:;
    c->x[23] = (uint64_t)(c->x[24] & c->x[20]);
L_12ca3b0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5bdd35u);
    if (c->x[21] == 0) { goto L_12ca424; }
    if (c->x[8] == 0) { goto L_12ca3f8; }
L_12ca3c0:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] == 0) { goto L_12ca424; }
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_12ca3dc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
L_12ca3dc:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12ca424; }
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x12ca3f0ull; f_109ee6c(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_12ca3c0; }
    goto L_12ca54c;
L_12ca3f8:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] == 0) { goto L_12ca424; }
    g_ld64_u(c, 0x6a8u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[24]);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12ca424; }
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x12ca41cull; f_109ee6c(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_12ca3f8; }
    goto L_12ca54c;
L_12ca424:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12ca42cull; f_19935a8(c);
    g_ld64_u(c, 0x7e8u);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0xaa8u);
    g_ld8_u(c, 0x43e8u);
    g_st8_u(c, 0x62a8u);
    g_stp64_d(c, 0x1569fu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[22] == 0) { goto L_12ca468; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12ca4d8; }
L_12ca468:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_12ca484; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_12ca488;
L_12ca484:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12ca488:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ca4a8ull; f_12cbd64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_12ca4c8; }
    g_addsub_rs(c, 0x1da9fu);
    if (COND_CS(c)) { goto L_12ca4d0; }
    g_mov64(c, 0x297u);
    goto L_12ca4d8;
L_12ca4c8:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_12ca4d8;
L_12ca4d0:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[22]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[8] * c->x[22]);
L_12ca4d8:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_12ca4f4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x135u);
    goto L_12ca540;
L_12ca4f4:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x2aau);
    g_st64_u(c, 0x135u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_12ca540; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_12ca534; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_12ca538; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_12ca538;
L_12ca534:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12ca538:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a135u);
L_12ca540:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_12ca54c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12ca564(Cpu *c) {
    FN_ENTER(0x12ca564ull);
L_12ca564:;
    g_addi64(c, 0x1b07ffu);
    v_stp_p(c, 0x1137dcfu);
    v_stp_p(c, 0x1237d8du);
    v_stp_p(c, 0x1337d4bu);
    v_stp_p(c, 0x1437d09u);
    g_stp64_d(c, 0x557f7cu);
    g_stp64_d(c, 0x597f3au);
    g_stp64_d(c, 0x5d7ef8u);
    g_stp64_d(c, 0x617eb6u);
    g_stp64_d(c, 0x657e74u);
    g_stp64_d(c, 0x697fddu);
    g_addi64(c, 0x1a03fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x18u);
    g_stp32_d(c, 0x157c44u);
    g_st32_u(c, 0x33e3u);
    if (((c->x[2] >> 0) & 1) != 0) { goto L_12ca5bc; }
    g_ld32_u(c, 0x33e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12ca5bc; }
    g_ld32_u(c, 0x2be8u);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_12cb2e8; }
L_12ca5bc:;
    c->x[0] = (uint32_t)(0x14u);
    c->x[30] = 0x12ca5c4ull; f_170f49c(c);
    c->x[30] = 0x12ca5c8ull; f_13b9ff4(c);
    g_ld64_u(c, 0x2b08u);
    g_st64_u(c, 0xbe0u);
    c->x[8] = (uint64_t)(c->x[0] - c->x[8]);
    g_addsub_is(c, 0x7d2d1fu);
    if (COND_LT(c)) { goto L_12ca8fc; }
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x2b08u);
    g_ld64_u(c, 0xf08u);
    if (c->x[8] == 0) { goto L_12ca690; }
    g_ld64_u(c, 0xb00u);
    if (c->x[0] == 0) { goto L_12ca604; }
L_12ca5f4:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x12ca5fcull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ca5f4; }
L_12ca604:;
    g_ld64_u(c, 0x70au);
    g_st64_u(c, 0xb1fu);
    if (c->x[10] == 0) { goto L_12ca68c; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_12ca628; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_12ca66c;
L_12ca628:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_12ca630:;
    g_ld64_u(c, 0x30bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x30bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x30bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x30bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ca630; }
L_12ca66c:;
    if (c->x[8] == 0) { goto L_12ca68c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_12ca678:;
    g_ld64_u(c, 0x30au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ca678; }
L_12ca68c:;
    g_st64_u(c, 0xf1fu);
L_12ca690:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdfc07ull;
    c->x[30] = 0x12ca6a0ull; f_16aaf64(c);
    g_ldp64_d(c, 0x3b4d17u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[23]);
    c->x[20] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 35) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 4) & 0xffffffffull));
    c->x[10] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[10]));
    g_addsub_rs(c, 0x1a3ffu);
    g_csel(c, 0x187d35u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ca6ccull; f_19935b8(c);
    g_st64_u(c, 0x3fe0u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ca6d8ull; f_19935b8(c);
    g_mov64(c, 0x296u);
    g_addsub_is(c, 0x2a94u);
    g_st64_u(c, 0x3be0u);
    if (COND_LT(c)) { goto L_12ca77c; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x308d08u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x1d7f9bu);
    goto L_12ca710;
L_12ca6fc:;
    g_ld64_u(c, 0x7677u);
    g_addi64(c, 0x439cu);
    g_addi64(c, 0x437bu);
    g_addi64(c, 0x1035au);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
L_12ca710:;
    c->x[8] = (uint64_t)(c->x[23] + c->x[26]);
    g_ldp64_d(c, 0x122b7u);
    if (c->x[21] == 0) { goto L_12ca724; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ca724ull; f_19936c8(c);
L_12ca724:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5d508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x12ca734u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12ca76c; }
    v_ld_u(c, 0x1eee0u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x12ca744ull; f_12d461c(c);
    g_st32_u(c, 0x380u);
    v_ld_u(c, 0x22ee0u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x12ca754ull; f_12d461c(c);
    g_ld32_u(c, 0x381u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st32_u(c, 0x368u);
    c->x[30] = 0x12ca76cull; f_12ca080(c);
L_12ca76c:;
    if (c->x[21] == 0) { goto L_12ca778; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ca778ull; f_1993698(c);
L_12ca778:;
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ca6fc; }
L_12ca77c:;
    c->x[30] = 0x12ca780ull; f_16aaf90(c);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdfc1cull;
    c->x[30] = 0x12ca790ull; f_16aaf64(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x6fe8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x83e8u);
L_12ca7a4:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
L_12ca7ac:;
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_12ca8b4; }
    g_ld32_u(c, 0x6fe9u);
    g_ldp64_d(c, 0x1d7f37u);
    g_addsub_is(c, 0x10b5fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[26]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[28] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[9]);
    if (COND_NE(c)) { goto L_12ca848; }
    g_ldp64_d(c, 0x1d7f37u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_12ca7d8:;
    g_ld32_u(c, 0x328u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[27]);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - 0x8u);
    g_ld32_u(c, 0x2e8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - 0x8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12ca7f4ull; f_12ca2e8(c);
    g_ld32_u(c, 0x328u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ld32_u(c, 0x2e8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[28] + (uint32_t)c->x[8]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12ca80cull; f_12ca2e8(c);
    g_ld32_u(c, 0x328u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x2e8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12ca824ull; f_12ca2e8(c);
    g_ldst_s(c, 0x45b28u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - 0x8u);
    g_ldst_s(c, 0x45ae8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12ca83cull; f_12ca2e8(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ca7d8; }
    goto L_12ca8b4;
L_12ca848:;
    g_ld32_u(c, 0x328u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[26]);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[27]);
    g_ld32_u(c, 0x2e8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[26]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12ca864ull; f_12ca080(c);
    g_ld32_u(c, 0x328u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[26]);
    g_ld32_u(c, 0x2e8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[28] + (uint32_t)c->x[8]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12ca87cull; f_12ca080(c);
    g_ld32_u(c, 0x328u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x2e8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[26]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12ca894ull; f_12ca080(c);
    g_ldst_s(c, 0x45b28u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[26]);
    g_ldst_s(c, 0x45ae8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[8]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12ca8acull; f_12ca080(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ca848; }
L_12ca8b4:;
    g_ld32_u(c, 0x83e9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[27]);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x1277fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ca7ac; }
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[26]);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_st32_u(c, 0x6fe8u);
    g_ld32_u(c, 0x83e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_st32_u(c, 0x83e8u);
    g_addsub_is(c, 0x12b5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ca7a4; }
    g_ld64_u(c, 0x3fe0u);
    c->x[30] = 0x12ca8f0ull; f_19935c8(c);
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x12ca8f8ull; f_19935c8(c);
    c->x[30] = 0x12ca8fcull; f_16aaf90(c);
L_12ca8fc:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12ca904ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x12ca90cull; f_170f49c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ca914ull; f_1245768(c);
    g_ldst_s(c, 0x1480fa0u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1500ba1u);
    c->x[30] = 0x12ca924ull; f_170f49c(c);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdfc28ull;
    c->x[30] = 0x12ca934ull; f_16aaf64(c);
    g_addi64(c, 0xc87a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12ca948ull; f_13eaec8(c);
    g_st32_u(c, 0x6fffu);
    g_ld64_r(c, 9, 0x25f2008u);
    g_ld32_u(c, 0x928u);
    if ((uint32_t)c->x[8] == 0) { goto L_12cb29c; }
    g_addi64(c, 0x28308u);
    g_st64_u(c, 0x1fe8u);
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ld_u(c, 0x28d0eu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x18090fu);
    fp_imm_s(c, 8, 0u);
    fp_imm_s(c, 13, 0x3f000000u);
    fp_imm_d(c, 9, 0x4038000000000000ull);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x6fffu);
    goto L_12ca998;
L_12ca98c:;
    g_addsub_is(c, 0x2291fu);
    if (COND_EQ(c)) { goto L_12cb27c; }
    goto L_12cb280;
L_12ca998:;
    g_ld64_u(c, 0x128u);
    g_ldst_x(c, 0x53d115u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ca9a8ull; f_12c4080(c);
    g_ld32_u(c, 0x33e8u);
    g_st32_u(c, 0x67f4u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12ca9bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_12cb280; }
L_12ca9bc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ca9c4ull; f_12c4080(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12ca9d0; }
    g_ld32_u(c, 0x2fe8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_12cb280; }
L_12ca9d0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ca9d8ull; f_12c4090(c);
    g_ld32_u(c, 0x2be8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12ca9e8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_12cb280; }
L_12ca9e8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ca9f0ull; f_12c4080(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12caa18; }
    g_ld64_u(c, 0xc260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x12caa04u);
    g_ld64_r(c, 8, 0x25ec3e0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_12cb280; }
L_12caa18:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdfc3full;
    c->x[30] = 0x12caa28ull; f_16aaf64(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12caa30ull; f_12c4070(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12caa3cull; f_12c4088(c);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12caa54ull; f_1243860(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12caa5cull; f_16aaf90(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12caa64ull; f_12c4078(c);
    g_addsub_rs(c, 0x1029fu);
    if (COND_CS(c)) { goto L_12cb280; }
    g_ld64_u(c, 0xf01u);
    if (c->x[1] == 0) { goto L_12caa80; }
    c->x[8] = (uint32_t)(0xd8cu);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[1]));
    goto L_12caa84;
L_12caa80:;
    c->x[8] = (uint32_t)(0u | 0xcu);
L_12caa84:;
    g_ld32_u(c, 0x67e4u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_addsub_is(c, 0xa93fu);
    if (COND_CS(c)) { goto L_12caa9c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_12caab4;
L_12caa9c:;
    c->x[9] = (uint32_t)(0x55550000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5556u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
L_12caab4:;
    g_addsub_is(c, 0x893fu);
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x6255bu);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[27]));
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x2128u);
    g_ld64_r(c, 9, 0x25f2010u);
    g_st64_u(c, 0x43f5u);
    g_st32_u(c, 0x27f4u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { goto L_12cab0c; }
    g_addsub_is(c, 0x691fu);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x62136u);
    g_ld64_r(c, 8, 0x25ec270u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { goto L_12cab14; }
L_12cab0c:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_12cab14:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdfc51ull;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x12cab2cull; f_16aaf64(c);
    g_ld64_u(c, 0xb17u);
    if (c->x[23] == 0) { goto L_12cb27c; }
    g_st32_u(c, 0x6bf6u);
    g_st32_u(c, 0x57fbu);
L_12cab3c:;
    g_ld8_u(c, 0x62e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_12cb274; }
    g_ldp32_d(c, 0x95c41u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cab50ull; f_124633c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_12cabf0; }
    g_ld64_r(c, 8, 0x25ec270u);
    g_ld64_u(c, 0x43e9u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_12cabc8; }
    g_ld64_u(c, 0xc260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x12cab80u);
    g_ld64_r(c, 8, 0x25ec3e8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_12cabc8; }
    g_ld64_u(c, 0xc260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x12caba4u);
    g_ld64_r(c, 8, 0x25ecb60u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_12cb274; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cabc0ull; f_124f470(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xcu);
    if ((uint32_t)c->x[8] == 0) { goto L_12cb274; }
L_12cabc8:;
    g_ld64_r(c, 8, 0x25f2010u);
    g_ld64_u(c, 0x43e9u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_12cabf0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cabe8ull; f_124f470(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    if ((uint32_t)c->x[8] == 0) { goto L_12cb274; }
L_12cabf0:;
    g_ldp32_d(c, 0x95f35u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x12cac04ull; f_1238d9c(c);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0xba60u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x12cac14ull; f_132e6a0(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] + ((uint32_t)c->x[21] << 4));
    g_ld64_u(c, 0xba60u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x12cac24ull; f_132e6a0(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[0] + ((uint32_t)c->x[25] << 4));
    g_addi64(c, 0xa87a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x12cac3cull; f_13ea64c(c);
    g_addi64(c, 0xa87a1u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x12cac48ull; f_124931c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x12cac54ull; f_12d49dc(c);
    g_ld64_u(c, 0xba68u);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint32_t)(0u | 0x100u);
    g_csel(c, 0x62401u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x12cac6cull; f_132e6a0(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xa87a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x12cac80ull; f_13ea64c(c);
    g_ldst_s(c, 0x1581fa8u);
    g_ldst_s(c, 0x1601ba9u);
    g_st64_u(c, 0x67e8u);
    g_st64_u(c, 0x2fe8u);
    g_st32_u(c, 0x53e9u);
    g_st32_u(c, 0xd3e9u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0xc83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12cacacu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x12cacb8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12cb274; }
    g_ld32_u(c, 0x57fbu);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_12cb274; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x37e8u);
    g_ld64_u(c, 0x2fe8u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st64_u(c, 0x23e8u);
L_12cace0:;
    g_addsub_is(c, 0x2b7fu);
    g_st32_u(c, 0x7be9u);
    if (COND_LT(c)) { goto L_12cb23c; }
    g_ld64_u(c, 0x23e8u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x2fe8u);
    g_ld32_u(c, 0x53fau);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x27ffu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[8]);
    goto L_12caeec;
L_12cad10:;
    g_ld64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_12cad1c; }
    c->x[30] = 0x12cad1cull; f_19936c8(c);
L_12cad1c:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12cad2cu);
    g_ld64_u(c, 0x1ffbu);
    g_ldst_s(c, 0x1580ba0u);
    g_addi64(c, 0xa87a1u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x12cad40ull; f_12cb7b0(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0xa87a8u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x12cad50ull; f_12cbc58(c);
    g_ldst_s(c, 0x1581fbbu);
    g_ldst_s(c, 0x1580fbfu);
    if (c->x[27] == 0) { goto L_12cad78; }
    g_ldst_s(c, 0x16813a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_12cad70; }
    g_ld64_u(c, 0x1360u);
    if (c->x[0] == 0) { goto L_12cad70; }
    c->x[30] = 0x12cad70ull; f_1993698(c);
L_12cad70:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x12cad78ull; f_19935d8(c);
L_12cad78:;
    g_ld64_u(c, 0x3bfbu);
    if (c->x[27] == 0) { goto L_12cad88; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x12cad88ull; f_1993698(c);
L_12cad88:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x31108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12cad98u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x59908u);
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x277f79u);
    if (c->x[27] == 0) { goto L_12cadb4; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x12cadb4ull; f_19936c8(c);
L_12cadb4:;
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0x983e1u);
    c->x[30] = 0x12cadc0ull; f_13ea65c(c);
    g_addi64(c, 0xb83e8u);
    g_addi64(c, 0xa83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cadd0ull; f_1246150(c);
    c->x[27] = 0x1c8c1a0ull;
    g_ldst_s(c, 0x1580fbfu);
    g_stp64_d(c, 0xd977ffu);
    g_mov64(c, 0x360u);
    c->x[30] = 0x12cade8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xa87a0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x12cadf8ull; f_19935f8(c);
    g_ld64_u(c, 0x27e2u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0xb83e1u);
    g_addi64(c, 0xa87a3u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12cae10u);
    g_st64_u(c, 0x27e0u);
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x12cae1cull; f_1993608(c);
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x12cae24ull; f_10ab920(c);
    g_ld64_u(c, 0x53e0u);
    if (c->x[0] == 0) { goto L_12cae30; }
    c->x[30] = 0x12cae30ull; f_1993698(c);
L_12cae30:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x58108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12cae40u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cae8c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x991bu);
    g_ld64_u(c, 0x3be0u);
    g_stp64_d(c, 0x237c19u);
    if (c->x[0] == 0) { goto L_12cae5c; }
    c->x[30] = 0x12cae5cull; f_19936c8(c);
L_12cae5c:;
    g_addi64(c, 0x883e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 27, 0x12cae68u);
    g_ld64_u(c, 0x4be0u);
    if (c->x[0] == 0) { goto L_12cae74; }
    c->x[30] = 0x12cae74ull; f_1993698(c);
L_12cae74:;
    g_ld32_u(c, 0x37e8u);
    g_ld32_u(c, 0x27fbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x37e8u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    goto L_12caea0;
L_12cae8c:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12cae9cu);
    g_ld32_u(c, 0x27fbu);
L_12caea0:;
    g_ld64_u(c, 0x43e0u);
    c->x[30] = 0x12caea8ull; f_12c4078(c);
    g_st32_u(c, 0x27fbu);
    g_addsub_rs(c, 0x1037fu);
    if (COND_CS(c)) { goto L_12caee4; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x58d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12caec4u);
    g_ld32_u(c, 0x37e8u);
    g_addsub_rs(c, 0x1011fu);
    g_ld32_u(c, 0x57fbu);
    g_ld32_u(c, 0x6fe8u);
    g_ld64_u(c, 0x3be0u);
    if (COND_LT(c)) { goto L_12cb1f8; }
    c->x[25] = (uint32_t)(0x1bu);
    goto L_12cb218;
L_12caee4:;
    c->x[25] = (uint32_t)(0x1au);
    goto L_12cb210;
L_12caeec:;
    g_ld64_u(c, 0xba60u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x12caef8ull; f_132e6a0(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xba60u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x12caf08ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[0]);
    g_ld64_u(c, 0xba60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    c->x[30] = 0x12caf1cull; f_132e6a0(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xba60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12caf2cull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[0]);
    g_ld64_u(c, 0xba60u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    c->x[30] = 0x12caf40ull; f_132e6a0(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xba60u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x12caf50ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[0]);
    c->x[26] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[26]);
    g_stp32_d(c, 0x9d76d4u);
    g_ldst_s(c, 0x1400bbau);
    g_ld32_u(c, 0x12e8u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[20] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[20], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[26] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[26], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_12caf80; }
    g_ld32_u(c, 0x16e8u);
    g_addsub_rs(c, 0x1205fu);
    if (COND_EQ(c)) { goto L_12caf98; }
L_12caf80:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12caf94u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb230; }
L_12caf98:;
    if (c->x[21] != 0) { goto L_12cafb4; }
    g_ld64_u(c, 0x43e1u);
    g_addi64(c, 0xc87a2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cafacull; f_1752944(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_12cb23c; }
L_12cafb4:;
    g_ld64_u(c, 0x43e1u);
    g_addi64(c, 0xc87a3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x12cafc8ull; f_17529b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb230; }
    fp_fromint_s(c, 0, (uint32_t)c->x[20], 32, 0, 0);
    g_mov64(c, 0x260u);
    fp_fromint_s(c, 1, (uint32_t)c->x[26], 32, 0, 0);
    fp_op_p(c, 0x3400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x3421u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_d(c, 11, (uint32_t)c->x[22], 32, 0, 0);
    fp_dp1_p(c, 0x100au);
    fp_dp1_p(c, 0x102cu);
    v_bin_p(c, 0x3ad61u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b182u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a523u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12cb000ull; f_1244b54(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12cb230; }
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad61u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b182u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0xb87a0u);
    c->x[30] = 0x12cb018ull; f_13fcea8(c);
    fp_cmp_p(c, 0x9c0u);
    if (COND_MI(c)) { goto L_12cb230; }
    g_ld32_u(c, 0xea0u);
    c->x[30] = 0x12cb028ull; f_10eefb0(c);
    g_addi64(c, 0xc87a2u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12cb034ull; f_12cb318(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb230; }
    c->x[0] = (uint32_t)(0x1du);
    c->x[30] = 0x12cb040ull; f_170f49c(c);
    g_ld32_u(c, 0xea2u);
    g_ld64_u(c, 0x1fe0u);
    g_addi64(c, 0xa87a8u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12cb054ull; f_12c9d60(c);
    g_ldp64_d(c, 0xd77519u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3be8u);
    c->x[30] = 0x12cb064ull; f_170f49c(c);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12cb074u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x43e0u);
    c->x[30] = 0x12cb080ull; f_12c4088(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12cb168; }
    c->x[8] = (uint32_t)(0x6d480000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_12cb168; }
    c->x[8] = (uint32_t)(0x5d480000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_addsub_rs(c, 0x1237fu);
    if (COND_EQ(c)) { goto L_12cb0d8; }
    c->x[8] = (uint32_t)(0x5d000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x201u);
    g_addsub_rs(c, 0x1237fu);
    if (COND_NE(c)) { goto L_12cb0fc; }
    c->x[1] = (uint32_t)(0x5d000000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x201u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12cb0ccull; f_1243860(c);
    g_addsub_is(c, 0x681fu);
    if (COND_LS(c)) { goto L_12cb168; }
    goto L_12cb20c;
L_12cb0d8:;
    g_ld64_u(c, 0xc260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x12cb0e8u);
    g_ld64_r(c, 8, 0x25ecb60u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_12cb12c; }
L_12cb0fc:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12cb114ull; f_1243860(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x43e0u);
    c->x[30] = 0x12cb120ull; f_12c4078(c);
    g_addsub_rs(c, 0xb037fu);
    if (COND_CC(c)) { goto L_12cb168; }
    goto L_12cb20c;
L_12cb12c:;
    g_ld64_u(c, 0x43e0u);
    c->x[30] = 0x12cb134ull; f_12c4078(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 1, 0);
    fp_op_p(c, 0x3400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x12cb140ull; f_12d45d4(c);
    c->x[1] = (uint32_t)(0x5d480000u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x4u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12cb160ull; f_1243860(c);
    g_addsub_rs(c, 0x16c1fu);
    if (COND_CS(c)) { goto L_12cb20c; }
L_12cb168:;
    g_ld64_u(c, 0xba60u);
    c->x[30] = 0x12cb170ull; f_132e720(c);
    g_ld64_u(c, 0x328u);
    fp_op_p(c, 0x3c03u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad61u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b182u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a104u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0xd108u);
    rt_blr(c, 8, 0x12cb194u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x57d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12cb1a4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb1ec; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x58108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12cb1b8u);
    g_ld32_u(c, 0x6fe8u);
    g_ld32_u(c, 0x57fbu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb1f4; }
    g_st32_u(c, 0x6fe8u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x56d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12cb1d8u);
    g_ld8_u(c, 0x36f28u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_12cad10; }
    g_st8_u(c, 0x36f3fu);
    g_ld32_u(c, 0x6fe8u);
    goto L_12cb1f4;
L_12cb1ec:;
    g_ld32_u(c, 0x6fe8u);
    g_ld32_u(c, 0x57fbu);
L_12cb1f4:;
    g_ld64_u(c, 0x3be0u);
L_12cb1f8:;
    g_ld32_u(c, 0x37e9u);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x6fe8u);
    goto L_12cb218;
L_12cb20c:;
    c->x[25] = (uint32_t)(0x19u);
L_12cb210:;
    g_ld32_u(c, 0x57fbu);
    g_ld64_u(c, 0x3be0u);
L_12cb218:;
    if (c->x[0] == 0) { goto L_12cb220; }
    c->x[30] = 0x12cb220ull; f_1993698(c);
L_12cb220:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0x1fu);
    if ((uint32_t)c->x[8] == 0) { goto L_12cb230; }
    g_addsub_is(c, 0x3291fu);
    if (COND_NE(c)) { goto L_12cb254; }
L_12cb230:;
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x16f9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12caeec; }
L_12cb23c:;
    g_ld32_u(c, 0x7be9u);
    g_ld32_u(c, 0x6bf6u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12cace0; }
    goto L_12cb274;
L_12cb254:;
    g_addsub_is(c, 0x3691fu);
    if (COND_NE(c)) { goto L_12cb264; }
    g_ld32_u(c, 0x6bf6u);
    goto L_12cb274;
L_12cb264:;
    g_ld32_u(c, 0x6bf6u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0x1fu);
    g_addsub_is(c, 0x2691fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ca98c; }
L_12cb274:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cab3c; }
L_12cb27c:;
    c->x[30] = 0x12cb280ull; f_16aaf90(c);
L_12cb280:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld32_u(c, 0x67f4u);
    g_ld64_u(c, 0x529u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_ld32_u(c, 0x928u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_12ca998; }
L_12cb29c:;
    c->x[30] = 0x12cb2a0ull; f_16aaf90(c);
    c->x[30] = 0x12cb2a4ull; f_13b9ff4(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xc260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x12cb2b8u);
    g_ld64_r(c, 8, 0x25ec3e0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_12cb2e4; }
    g_ld64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[8]);
    c->x[0] = (uint64_t)(0x1cdf000ull);
    fp_fromint_s(c, 0, c->x[8], 64, 0, 0);
    g_addi64(c, 0xc71000u);
    c->x[30] = 0x12cb2e4ull; f_16aaf38(c);
L_12cb2e4:;
    g_ld32_u(c, 0x6fe0u);
L_12cb2e8:;
    v_ldp_p(c, 0x1437d09u);
    v_ldp_p(c, 0x1337d4bu);
    v_ldp_p(c, 0x1237d8du);
    v_ldp_p(c, 0x1137dcfu);
    g_ldp64_d(c, 0x697fddu);
    g_ldp64_d(c, 0x657e74u);
    g_ldp64_d(c, 0x617eb6u);
    g_ldp64_d(c, 0x5d7ef8u);
    g_ldp64_d(c, 0x597f3au);
    g_ldp64_d(c, 0x557f7cu);
    g_addi64(c, 0x1b03ffu);
    return;
}
void f_12cb318(Cpu *c) {
    FN_ENTER(0x12cb318ull);
L_12cb318:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12cb348ull; f_12388a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb3e8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cb354ull; f_12458e8(c);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12cb35cull; f_1433cd4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb3e8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12cb374u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x6adfu);
    if (COND_EQ(c)) { goto L_12cb408; }
    g_addsub_is(c, 0x4adfu);
    if (COND_NE(c)) { goto L_12cb5cc; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12cb398u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x12cb3a4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb654; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12cb3b8ull; f_13ea904(c);
    g_st64_u(c, 0x23e0u);
    g_st32_u(c, 0x4be1u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x12cb3ccu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x12cb3d8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x12cb3e4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12cb68c; }
L_12cb3e8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12cb3ec:;
    g_ldp64_d(c, 0x217fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
L_12cb408:;
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12cb41cull; f_13eaec8(c);
    g_ld32_u(c, 0x688u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_12cb65c; }
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
L_12cb430:;
    g_ld32_u(c, 0x289u);
    g_ld32_u(c, 0xa8au);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[8]);
    g_stp32_d(c, 0x217d09u);
    g_st32_u(c, 0x4beau);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12cb458u);
    g_ld64_u(c, 0x3000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x12cb468u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_GT(c)) { goto L_12cb490; }
    g_ld32_u(c, 0x688u);
    g_addsub_rs(c, 0x1611fu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_12cb430; }
L_12cb490:;
    g_addsub_is(c, 0xaaffu);
    if (COND_NE(c)) { goto L_12cb65c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12cb4b4ull; f_13ea7b4(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x12cb4c8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x12cb4d4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x12cb4e0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb65c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    c->x[1] = (uint32_t)(0u | 0xfffffffbu);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12cb500ull; f_13ea7b4(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x12cb514u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x12cb520u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x12cb52cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb65c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    c->x[3] = (uint32_t)(0x5u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12cb54cull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x12cb560u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x12cb56cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x12cb578u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb65c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    c->x[3] = (uint32_t)(0u | 0xfffffffbu);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12cb598ull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x12cb5acu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x12cb5b8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x12cb5c4u);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    goto L_12cb660;
L_12cb5cc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12cb5d4ull; f_13ea904(c);
    g_st64_u(c, 0x23e0u);
    g_st32_u(c, 0x4be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12cb5f0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x12cb5fcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb654; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12cb614u);
    g_ld64_r(c, 9, 0x25ead68u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12cb3ec; }
    g_ld64_r(c, 9, 0x25eb240u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12cb3ec; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12cb650u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb6c4; }
L_12cb654:;
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_12cb3ec;
L_12cb65c:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_12cb660:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12cb670u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x12cb67cu);
    c->x[8] = (uint32_t)(0u | 0u);
    if (((c->x[22] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_12cb3ec; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_12cb3ec; }
L_12cb68c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12cb69cull; f_13ea874(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x12cb6b0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x12cb6bcu);
L_12cb6bc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_12cb3ec;
L_12cb6c4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12cb6d4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb6e0; }
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_12cb3ec;
L_12cb6e0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12cb6f0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x12cb6fcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb708; }
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_12cb3ec;
L_12cb708:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cb710ull; f_1065cec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb71c; }
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_12cb3ec;
L_12cb71c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12cb72cull; f_13ea874(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x12cb740u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x12cb750u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb75c; }
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_12cb3ec;
L_12cb75c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12cb76cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb778; }
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_12cb3ec;
L_12cb778:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12cb788u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x12cb794u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cb7a0; }
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_12cb3ec;
L_12cb7a0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cb7a8ull; f_1065cec(c);
    __asm__ volatile("" ::: "memory"); goto L_12cb6bc;
}
void f_12cb7ac(Cpu *c) {
    FN_ENTER(0x12cb7acull);
L_12cb7ac:;
    return;
}
void f_12cb7b0(Cpu *c) {
    FN_ENTER(0x12cb7b0ull);
L_12cb7b0:;
    g_ld32_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 12));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[8] >> 20));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[9] >> 7));
    g_ld64_u(c, 0x40cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[9] >> 4));
    if (c->x[12] == 0) { goto L_12cb7f4; }
    g_addi64(c, 0x158du);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[14] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[14] == 0) { goto L_12cb7fc; }
    g_addsub_rs(c, 0x1b13fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { goto L_12cb800; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[12]));
    c->x[10] = (uint64_t)(c->x[9] - c->x[10] * c->x[12]);
    goto L_12cb800;
L_12cb7f4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12cb7fc:;
    c->x[10] = (uint64_t)(c->x[9] & c->x[13]);
L_12cb800:;
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x5ba96bu);
    if (c->x[11] == 0) { goto L_12cb864; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_12cb86c; }
    if (c->x[14] == 0) { goto L_12cb874; }
L_12cb818:;
    g_ld64_u(c, 0x56du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_12cb848; }
    g_addsub_rs(c, 0x1b1bfu);
    g_mov64(c, 0x1aeu);
    if (COND_CC(c)) { goto L_12cb838; }
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[12]));
    c->x[14] = (uint64_t)(c->x[13] - c->x[14] * c->x[12]);
L_12cb838:;
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { goto L_12cb8bc; }
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_NE(c)) { goto L_12cb854; }
L_12cb848:;
    g_ld32_u(c, 0x116du);
    g_addsub_rs(c, 0x121bfu);
    if (COND_EQ(c)) { goto L_12cb8b4; }
L_12cb854:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cb818; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12cb864:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12cb86c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12cb874:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_12cb878:;
    g_ld64_u(c, 0x56cu);
    c->x[14] = (uint64_t)(c->x[12] & c->x[13]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) (void)subs64(c, c->x[14], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12cb8ac; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_12cb8a0; }
    g_ld32_u(c, 0x116cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_EQ(c)) { goto L_12cb8b4; }
L_12cb8a0:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cb878; }
    goto L_12cb8b8;
L_12cb8ac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12cb8b4:;
    g_mov64(c, 0x160u);
L_12cb8b8:;
    return;
L_12cb8bc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12cb8c4(Cpu *c) {
    FN_ENTER(0x12cb8c4ull);
L_12cb8c4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12cb900; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12cb8fc; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12cb8f4ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12cb900;
L_12cb8fc:;
    g_mov64(c, 0x34u);
L_12cb900:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12cb918; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12cb984;
L_12cb918:;
    if (COND_CS(c)) { goto L_12cb994; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12cb934; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12cb938;
L_12cb934:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12cb938:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12cb96c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12cb970;
L_12cb96c:;
    c->x[30] = 0x12cb970ull; f_1993728(c);
L_12cb970:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12cb994; }
    g_mov64(c, 0x260u);
L_12cb984:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12cb9a4(c));
L_12cb994:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12cb9a4(Cpu *c) {
    FN_ENTER(0x12cb9a4ull);
L_12cb9a4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12cba00; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12cbc0c; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12cb9d0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12cb9e4; }
    c->x[30] = 0x12cb9e4ull; f_19935d8(c);
L_12cb9e4:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_12cba18; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_12cba5c;
L_12cba00:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12cba10; }
    c->x[30] = 0x12cba10ull; f_19935d8(c);
L_12cba10:;
    g_st64_u(c, 0x67fu);
    goto L_12cbbfc;
L_12cba18:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_12cba20:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cba20; }
L_12cba5c:;
    if (c->x[9] == 0) { goto L_12cba7c; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_12cba68:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cba68; }
L_12cba7c:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_12cbbfc; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_12cbaa8; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_12cbaac; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_12cbaac;
L_12cbaa8:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_12cbaac:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_12cbbfc; }
    g_mov64(c, 0x14du);
L_12cbac0:;
    if (c->x[9] == 0) { goto L_12cbb5c; }
    g_mov64(c, 0x14cu);
L_12cbac8:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_12cbad0:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_12cbae4; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_12cbae4:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12cbb4c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_12cbbe4; }
L_12cbb00:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12cbb1c; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12cbb00; }
L_12cbb1c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cbad0; }
    goto L_12cbbfc;
L_12cbb4c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cbac8; }
    goto L_12cbbfc;
L_12cbb5c:;
    g_mov64(c, 0x1ecu);
L_12cbb60:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12cbbd0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12cbbe4; }
    g_mov64(c, 0x190u);
L_12cbb84:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12cbba0; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12cbb84; }
L_12cbba0:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cbb60; }
    goto L_12cbbfc;
L_12cbbd0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cbb5c; }
    goto L_12cbbfc;
L_12cbbe4:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cbac0; }
L_12cbbfc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_12cbc0c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12cbc1cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12cbc40ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12cbc54ull; f_1993678(c);
    c->x[30] = 0x12cbc58ull; f_1993688(c);
    TAIL_CALL(f_12cbc58(c));
}
void f_12cbc58(Cpu *c) {
    FN_ENTER(0x12cbc58ull);
L_12cbc58:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_12cbc80; }
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_12cbc84; }
    c->x[13] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[13] * c->x[10]);
    goto L_12cbc84;
L_12cbc80:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[9]);
L_12cbc84:;
    g_ld64_u(c, 0xfu);
    g_ldst_x(c, 0x5ba5eeu);
L_12cbc8c:;
    g_mov64(c, 0x1cdu);
    g_ld64_u(c, 0x1aeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cbc8c; }
    g_addi64(c, 0x1000eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_12cbcd0; }
    g_ld64_u(c, 0x5b0u);
    if (c->x[12] == 0) { goto L_12cbcc4; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_12cbcc8; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_12cbcc8;
L_12cbcc4:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_12cbcc8:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_12cbd04; }
L_12cbcd0:;
    g_ld64_u(c, 0x30u);
    if (c->x[16] == 0) { goto L_12cbd00; }
    g_ld64_u(c, 0x610u);
    if (c->x[12] == 0) { goto L_12cbcf4; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_12cbcf8; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_12cbcf8;
L_12cbcf4:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_12cbcf8:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_12cbd04; }
L_12cbd00:;
    g_ldst_x(c, 0x59a5ffu);
L_12cbd04:;
    g_ld64_u(c, 0x2fu);
    if (c->x[15] == 0) { goto L_12cbd3c; }
    g_ld64_u(c, 0x5efu);
    if (c->x[12] == 0) { goto L_12cbd28; }
    g_addsub_rs(c, 0x1a9ffu);
    if (COND_CC(c)) { goto L_12cbd2c; }
    c->x[11] = (uint64_t)(udiv64(c->x[15], c->x[10]));
    c->x[15] = (uint64_t)(c->x[15] - c->x[11] * c->x[10]);
    goto L_12cbd2c;
L_12cbd28:;
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
L_12cbd2c:;
    g_addsub_rs(c, 0x1a5ffu);
    if (COND_EQ(c)) { goto L_12cbd3c; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x59bd2du);
L_12cbd3c:;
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
void f_12cbd64(Cpu *c) {
    FN_ENTER(0x12cbd64ull);
L_12cbd64:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12cbda0; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12cbd9c; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12cbd94ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12cbda0;
L_12cbd9c:;
    g_mov64(c, 0x34u);
L_12cbda0:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12cbdb8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12cbe24;
L_12cbdb8:;
    if (COND_CS(c)) { goto L_12cbe34; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12cbdd4; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12cbdd8;
L_12cbdd4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12cbdd8:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12cbe0c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12cbe10;
L_12cbe0c:;
    c->x[30] = 0x12cbe10ull; f_1993728(c);
L_12cbe10:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12cbe34; }
    g_mov64(c, 0x260u);
L_12cbe24:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12cbe44(c));
L_12cbe34:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12cbe44(Cpu *c) {
    FN_ENTER(0x12cbe44ull);
L_12cbe44:;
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
    if (c->x[20] == 0) { goto L_12cbeb0; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12cc0fc; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12cbe80ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12cbe94; }
    c->x[30] = 0x12cbe94ull; f_19935d8(c);
L_12cbe94:;
    g_addi64(c, 0x1696u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6edfu);
    if (COND_CS(c)) { goto L_12cbec8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_12cbf0c;
L_12cbeb0:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12cbec0; }
    c->x[30] = 0x12cbec0ull; f_19935d8(c);
L_12cbec0:;
    g_st64_u(c, 0x67fu);
    goto L_12cc0dc;
L_12cbec8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_12cbed0:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cbed0; }
L_12cbf0c:;
    if (c->x[8] == 0) { goto L_12cbf2c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_12cbf18:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cbf18; }
L_12cbf2c:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd18u);
    if (c->x[24] == 0) { goto L_12cc0dc; }
    g_ld64_u(c, 0x719u);
    c->x[9] = (uint64_t)(c->x[22] & c->x[20]);
    g_st64_u(c, 0x7e9u);
    if (c->x[9] == 0) { goto L_12cbf5c; }
    g_addsub_rs(c, 0x1d33fu);
    if (COND_CC(c)) { goto L_12cbf60; }
    c->x[9] = (uint64_t)(udiv64(c->x[25], c->x[20]));
    c->x[25] = (uint64_t)(c->x[25] - c->x[9] * c->x[20]);
    goto L_12cbf60;
L_12cbf5c:;
    c->x[25] = (uint64_t)(c->x[25] & c->x[22]);
L_12cbf60:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e528u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_12cc0dc; }
    g_mov64(c, 0x31bu);
L_12cbf74:;
    g_ld64_u(c, 0x7e9u);
    if (c->x[9] == 0) { goto L_12cc028; }
    g_mov64(c, 0x317u);
L_12cbf80:;
    g_mov64(c, 0x2f8u);
    g_mov64(c, 0x117u);
L_12cbf88:;
    g_ld64_u(c, 0x6fcu);
    g_addsub_rs(c, 0x1d39fu);
    if (COND_CC(c)) { goto L_12cbf9c; }
    c->x[8] = (uint64_t)(udiv64(c->x[28], c->x[20]));
    c->x[28] = (uint64_t)(c->x[28] - c->x[8] * c->x[20]);
L_12cbf9c:;
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_12cc018; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_12cc0c4; }
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fau);
    if (c->x[8] == 0) { goto L_12cbfe4; }
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2fau);
L_12cbfc8:;
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cbfd4ull; f_109ee6c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cbfe4; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cbfc8; }
L_12cbfe4:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cbf88; }
    goto L_12cc0dc;
L_12cc018:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cbf80; }
    goto L_12cc0dc;
L_12cc028:;
    g_mov64(c, 0x117u);
L_12cc02c:;
    g_ld64_u(c, 0x6e8u);
    c->x[28] = (uint64_t)(c->x[8] & c->x[22]);
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_12cc0b0; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_12cc0c4; }
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fau);
    if (c->x[8] == 0) { goto L_12cc07c; }
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x2fau);
L_12cc060:;
    g_addi64(c, 0x10101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cc06cull; f_109ee6c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cc07c; }
    g_ld64_u(c, 0x35au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cc060; }
L_12cc07c:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cc02c; }
    goto L_12cc0dc;
L_12cc0b0:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    g_mov64(c, 0x2f8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cc028; }
    goto L_12cc0dc;
L_12cc0c4:;
    g_st64_u(c, 0x118u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2fbu);
    g_mov64(c, 0x399u);
    g_mov64(c, 0x2f8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cbf74; }
L_12cc0dc:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_12cc0fc:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x12cc10cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x12cc130ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12cc144ull; f_1993678(c);
    c->x[30] = 0x12cc148ull; f_1993688(c);
    TAIL_CALL(f_12cc148(c));
}
void f_12cc148(Cpu *c) {
    FN_ENTER(0x12cc148ull);
L_12cc148:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cc16cull; f_109ee5c(c);
    g_ld64_u(c, 0x6b7u);
    g_mov64(c, 0x14u);
    if (c->x[23] == 0) { goto L_12cc240; }
    g_addi64(c, 0x16f8u);
    c->x[8] = (uint64_t)(c->x[24] & c->x[23]);
    if (c->x[8] == 0) { goto L_12cc19c; }
    g_addsub_rs(c, 0x1de9fu);
    g_mov64(c, 0x296u);
    if (COND_CC(c)) { goto L_12cc1a0; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[23]));
    c->x[22] = (uint64_t)(c->x[20] - c->x[9] * c->x[23]);
    goto L_12cc1a0;
L_12cc19c:;
    c->x[22] = (uint64_t)(c->x[24] & c->x[20]);
L_12cc1a0:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bd929u);
    if (c->x[9] == 0) { goto L_12cc240; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_12cc240; }
    if (c->x[8] == 0) { goto L_12cc204; }
L_12cc1b8:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12cc1e8; }
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_12cc1d8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_12cc1d8:;
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_12cc240; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_12cc1f8; }
L_12cc1e8:;
    g_addi64(c, 0x102a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12cc1f4ull; f_109ee6c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12cc258; }
L_12cc1f8:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cc1b8; }
    goto L_12cc240;
L_12cc204:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[22]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12cc240; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_12cc230; }
    g_addi64(c, 0x102a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12cc22cull; f_109ee6c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12cc258; }
L_12cc230:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cc204; }
    goto L_12cc244;
L_12cc240:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_12cc244:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_12cc258:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_12cc244;
}
void f_12cc260(Cpu *c) {
    FN_ENTER(0x12cc260ull);
L_12cc260:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624c18ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12cc27cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12cc284ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12cc28cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12cc294ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12cc29cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12cc2a4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12cc2b4(Cpu *c) {
    FN_ENTER(0x12cc2b4ull);
L_12cc2b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xc18273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12cc2e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12cc2f4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12cc310ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cc320ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12cc33cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cc34cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12cc368ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cc378ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12cc390ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12cc3a0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12cc260ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12cc3d0(Cpu *c) {
    FN_ENTER(0x12cc3d0ull);
L_12cc3d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eb3b8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12cc3f0ull; f_1062408(c);
    g_ld64_r(c, 8, 0x25f2048u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x418108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x5268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_13cf01c(c));
}
void f_12cc418(Cpu *c) {
    FN_ENTER(0x12cc418ull);
L_12cc418:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0x48u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x12cc434ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12cc43cull; f_12cc870(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12cc444ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f2050u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_12cc470; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12cc498; }
L_12cc470:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cc478ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cc480ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352b4u);
    if (c->x[0] == 0) { goto L_12cc490; }
    c->x[30] = 0x12cc490ull; f_19936f8(c);
L_12cc490:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cc498ull; f_1993698(c);
L_12cc498:;
    g_stp64_d(c, 0x14eb4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12cc4ac(Cpu *c) {
    FN_ENTER(0x12cc4acull);
L_12cc4ac:;
    TAIL_CALL(f_12cc418(c));
}
void f_12cc4b0(Cpu *c) {
    FN_ENTER(0x12cc4b0ull);
L_12cc4b0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12cc4b8(Cpu *c) {
    FN_ENTER(0x12cc4b8ull);
L_12cc4b8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12cc4c0(Cpu *c) {
    FN_ENTER(0x12cc4c0ull);
L_12cc4c0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12cc4e0ull; f_13cfbf8(c);
    g_ld64_u(c, 0xba80u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x12cc4ecull; f_132e6a0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xba80u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x12cc4fcull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + 0xfu);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xe904u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 4));
}
void f_12cc528(Cpu *c) {
    FN_ENTER(0x12cc528ull);
L_12cc528:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12cc530(Cpu *c) {
    FN_ENTER(0x12cc530ull);
L_12cc530:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12cc538(Cpu *c) {
    FN_ENTER(0x12cc538ull);
L_12cc538:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12cc540(Cpu *c) {
    FN_ENTER(0x12cc540ull);
L_12cc540:;
    g_stp64_d(c, 0x123ffu);
    return;
}
void f_12cc548(Cpu *c) {
    FN_ENTER(0x12cc548ull);
L_12cc548:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12cc55cull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12cc56c(Cpu *c) {
    FN_ENTER(0x12cc56cull);
L_12cc56c:;
    g_addi64(c, 0xa0400u);
    TAIL_CALL(f_13e53a4(c));
}
void f_12cc574(Cpu *c) {
    FN_ENTER(0x12cc574ull);
L_12cc574:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0xa0413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cc58cull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12cc59c(Cpu *c) {
    FN_ENTER(0x12cc59cull);
L_12cc59c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12cc5b0ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12cc5c0(Cpu *c) {
    FN_ENTER(0x12cc5c0ull);
L_12cc5c0:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12cc5d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x901u);
    TAIL_CALL(rt_br(c, 1));
L_12cc5d4:;
    return;
}
void f_12cc5d8(Cpu *c) {
    FN_ENTER(0x12cc5d8ull);
L_12cc5d8:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x2d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12cc5f4(Cpu *c) {
    FN_ENTER(0x12cc5f4ull);
L_12cc5f4:;
    TAIL_CALL(f_19935d8(c));
}
void f_12cc5f8(Cpu *c) {
    FN_ENTER(0x12cc5f8ull);
L_12cc5f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624cc0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12cc614ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12cc61cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12cc624ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12cc62cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12cc634ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12cc63cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12cc64c(Cpu *c) {
    FN_ENTER(0x12cc64cull);
L_12cc64c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xcc0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12cc67cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12cc68cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12cc6a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cc6b8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12cc6d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cc6e4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12cc700ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cc710ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12cc728ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12cc738ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12cc5f8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12cc768(Cpu *c) {
    FN_ENTER(0x12cc768ull);
L_12cc768:;
    g_ld64_u(c, 0x3809u);
    g_ld64_u(c, 0x1120u);
    g_ld64_u(c, 0xau);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x28121u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[4] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x11145u);
    g_ld64_u(c, 0x75529u);
    g_ld64_u(c, 0x122u);
    TAIL_CALL(rt_br(c, 5));
}
void f_12cc798(Cpu *c) {
    FN_ENTER(0x12cc798ull);
L_12cc798:;
    g_ld64_u(c, 0x3808u);
    g_ld64_u(c, 0x1100u);
    return;
}
void f_12cc7a4(Cpu *c) {
    FN_ENTER(0x12cc7a4ull);
L_12cc7a4:;
    g_ld64_u(c, 0x3808u);
    g_ld64_u(c, 0x1500u);
    g_ld32_u(c, 0x3101u);
    return;
}
void f_12cc7b4(Cpu *c) {
    FN_ENTER(0x12cc7b4ull);
L_12cc7b4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12cc7d0ull; f_10641b0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12cc7e0u);
    if (c->x[0] == 0) { goto L_12cc85c; }
    g_ld64_u(c, 0x3a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x12cc7f4u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x12cc810u);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x12cc824u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12cc838u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3a69u);
    g_addi64(c, 0x28121u);
    g_ld64_u(c, 0x7908u);
    c->x[4] = (uint32_t)(0u | 0x4u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x12cc85cu);
L_12cc85c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12cc870(Cpu *c) {
    FN_ENTER(0x12cc870ull);
L_12cc870:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12cc884ull; f_13e7c0c(c);
    g_ld64_r(c, 8, 0x25f2060u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12cc89cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12cc8a4ull; f_106286c(c);
    g_ld64_r(c, 8, 0x25f2068u);
    g_st64_u(c, 0x3a93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x2274u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12cc8c8(Cpu *c) {
    FN_ENTER(0x12cc8c8ull);
L_12cc8c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f2000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0x2260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12cc8fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x12cc8fcu);
L_12cc8fc:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12cc910; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_12cc910:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12cc91c(Cpu *c) {
    FN_ENTER(0x12cc91cull);
L_12cc91c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f2000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0x2260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12cc950; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x12cc950u);
L_12cc950:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12cc95c; }
    c->x[30] = 0x12cc95cull; f_19936f8(c);
L_12cc95c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12cc96c(Cpu *c) {
    FN_ENTER(0x12cc96cull);
L_12cc96c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12cc98cull; f_19935a8(c);
    c->x[21] = 0x1ca6b40ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12cc9a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cc9b8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12cc9c4ull; f_17e2208(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x12cc9d4ull; f_1694450(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12cc9dcull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12cc9f0(Cpu *c) {
    FN_ENTER(0x12cc9f0ull);
L_12cc9f0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12cca08ull; f_13e7c90(c);
    g_ld64_u(c, 0x2280u);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x1d02u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_12cca24(Cpu *c) {
    FN_ENTER(0x12cca24ull);
L_12cca24:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12cca3cull; f_13e7da8(c);
    g_ld64_u(c, 0x2280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x12cca50u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12cca60(Cpu *c) {
    FN_ENTER(0x12cca60ull);
L_12cca60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x12cca80u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_13e7f08(c));
}
void f_12cca90(Cpu *c) {
    FN_ENTER(0x12cca90ull);
L_12cca90:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x12ccab0ull; f_19935a8(c);
    g_mov64(c, 0x2b6u);
    g_ldst_s(c, 0x285ec8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12ccac8u);
    g_mov64(c, 0x3u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x12ccadcull; f_13e8aec(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12ccae4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eaa78u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_12ccb10; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12ccb38; }
L_12ccb10:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ccb18ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ccb20ull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x752b4u);
    if (c->x[0] == 0) { goto L_12ccb30; }
    c->x[30] = 0x12ccb30ull; f_19936f8(c);
L_12ccb30:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ccb38ull; f_1993698(c);
L_12ccb38:;
    g_stp64_d(c, 0x14eb4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_12ccb4c(Cpu *c) {
    FN_ENTER(0x12ccb4cull);
L_12ccb4c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d15u);
    c->x[30] = 0x12ccb74ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12ccb7cull; f_10a835c(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x12ccb88u);
    c->x[20] = 0x1c9225cull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12ccba4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12ccbb4ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ccbc0ull; f_10a94f4(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12ccbc8ull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12ccbe0(Cpu *c) {
    FN_ENTER(0x12ccbe0ull);
L_12ccbe0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x22a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x12ccc0cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12ccc24; }
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_12ccc24:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_13e82d4(c));
}
void f_12ccc40(Cpu *c) {
    FN_ENTER(0x12ccc40ull);
L_12ccc40:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_12ccc48(Cpu *c) {
    FN_ENTER(0x12ccc48ull);
L_12ccc48:;
    g_ld64_u(c, 0x2000u);
    return;
}
void f_12ccc50(Cpu *c) {
    FN_ENTER(0x12ccc50ull);
L_12ccc50:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0x48u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x12ccc74ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12ccc7cull; f_13e7c0c(c);
    g_ld64_r(c, 8, 0x25f2060u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x12ccc94ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x12ccc9cull; f_106286c(c);
    g_ld64_r(c, 8, 0x25f2068u);
    g_st64_u(c, 0x3ad4u);
    g_st64_u(c, 0x2296u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x12cccbcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f2050u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55a9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_12ccce8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12ccd10; }
L_12ccce8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12cccf0ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12cccf8ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352d4u);
    if (c->x[0] == 0) { goto L_12ccd08; }
    c->x[30] = 0x12ccd08ull; f_19936f8(c);
L_12ccd08:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12ccd10ull; f_1993698(c);
L_12ccd10:;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x17ed4u);
    c->x[30] = 0x12ccd1cull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ccd28ull; f_13e8378(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12ccd34; }
    c->x[30] = 0x12ccd34ull; f_1993698(c);
L_12ccd34:;
    g_stp64_d(c, 0x14ed4u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12ccd4c(Cpu *c) {
    FN_ENTER(0x12ccd4cull);
L_12ccd4c:;
    g_ld64_u(c, 0x2000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    TAIL_CALL(rt_br(c, 2));
}
void f_12ccd5c(Cpu *c) {
    FN_ENTER(0x12ccd5cull);
L_12ccd5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12ccd70ull; f_10628f8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12ccd80(Cpu *c) {
    FN_ENTER(0x12ccd80ull);
L_12ccd80:;
    c->x[0] = (uint32_t)(0x1200000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x1001u);
    return;
}
void f_12ccd8c(Cpu *c) {
    FN_ENTER(0x12ccd8cull);
L_12ccd8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624d68ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12ccda8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12ccdb0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12ccdb8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12ccdc0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12ccdc8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12ccdd0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12ccde0(Cpu *c) {
    FN_ENTER(0x12ccde0ull);
L_12ccde0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xd68273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12cce10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12cce20ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12cce3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cce4cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12cce68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cce78ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12cce94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ccea4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12ccebcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12cceccull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12ccd8cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12ccefc(Cpu *c) {
    FN_ENTER(0x12ccefcull);
L_12ccefc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12ccf04(Cpu *c) {
    FN_ENTER(0x12ccf04ull);
L_12ccf04:;
    return;
}
void f_12ccf08(Cpu *c) {
    FN_ENTER(0x12ccf08ull);
L_12ccf08:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12ccf10(Cpu *c) {
    FN_ENTER(0x12ccf10ull);
L_12ccf10:;
    return;
}
void f_12ccf14(Cpu *c) {
    FN_ENTER(0x12ccf14ull);
L_12ccf14:;
    return;
}
void f_12ccf18(Cpu *c) {
    FN_ENTER(0x12ccf18ull);
L_12ccf18:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12ccf20(Cpu *c) {
    FN_ENTER(0x12ccf20ull);
L_12ccf20:;
    return;
}
void f_12ccf24(Cpu *c) {
    FN_ENTER(0x12ccf24ull);
L_12ccf24:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x12ccf50ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12ccf60ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12ccf74ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12ccf7cull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12ccf8c(Cpu *c) {
    FN_ENTER(0x12ccf8cull);
L_12ccf8c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1ca60e4ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ccfb4ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_12ccfcc(Cpu *c) {
    FN_ENTER(0x12ccfccull);
L_12ccfcc:;
    return;
}
void f_12ccfd0(Cpu *c) {
    FN_ENTER(0x12ccfd0ull);
L_12ccfd0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12ccfd4(Cpu *c) {
    FN_ENTER(0x12ccfd4ull);
L_12ccfd4:;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_11b6fc8(c));
}
void f_12ccfdc(Cpu *c) {
    FN_ENTER(0x12ccfdcull);
L_12ccfdc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_12ccfe4(Cpu *c) {
    FN_ENTER(0x12ccfe4ull);
L_12ccfe4:;
    return;
}
void f_12ccfe8(Cpu *c) {
    FN_ENTER(0x12ccfe8ull);
L_12ccfe8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12ccff0(Cpu *c) {
    FN_ENTER(0x12ccff0ull);
L_12ccff0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f2070u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x3a69u);
    g_st32_u(c, 0x6269u);
    g_st32_u(c, 0x8a69u);
    g_st32_u(c, 0xb269u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xb4fffu);
    g_mov64(c, 0x40u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x74fffu);
    g_st64_u(c, 0x268u);
    g_st8_u(c, 0x30269u);
    g_st64_u(c, 0x667fu);
    g_stp64_d(c, 0x34c41u);
    g_stp64_d(c, 0x154fffu);
    g_stp64_d(c, 0x114fffu);
    g_stp64_d(c, 0x1f4fffu);
    g_stp64_d(c, 0x1b4fffu);
    g_stp64_d(c, 0x294fffu);
    g_stp64_d(c, 0x254fffu);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x12cd064u);
    v_st_u(c, 0x2ee60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12cd074(Cpu *c) {
    FN_ENTER(0x12cd074ull);
L_12cd074:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25f2000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3908u);
    g_ld64_u(c, 0x1675u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[21] == 0) { goto L_12cd0c0; }
L_12cd0a0:;
    g_ld64_u(c, 0xab4u);
    if (c->x[20] == 0) { goto L_12cd0b8; }
    g_addi64(c, 0x10280u);
    c->x[30] = 0x12cd0b0ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12cd0b8ull; f_19935d8(c);
L_12cd0b8:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd0a0; }
L_12cd0c0:;
    g_ld64_u(c, 0x2a75u);
    if (c->x[21] == 0) { goto L_12cd0e8; }
L_12cd0c8:;
    g_ld64_u(c, 0xab4u);
    if (c->x[20] == 0) { goto L_12cd0e0; }
    g_addi64(c, 0x10280u);
    c->x[30] = 0x12cd0d8ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12cd0e0ull; f_19935d8(c);
L_12cd0e0:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd0c8; }
L_12cd0e8:;
    g_ld64_u(c, 0x3e75u);
    if (c->x[21] == 0) { goto L_12cd110; }
L_12cd0f0:;
    g_ld64_u(c, 0xab4u);
    if (c->x[20] == 0) { goto L_12cd108; }
    g_addi64(c, 0x10280u);
    c->x[30] = 0x12cd100ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12cd108ull; f_19935d8(c);
L_12cd108:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd0f0; }
L_12cd110:;
    g_ld64_u(c, 0x5260u);
    if (c->x[0] == 0) { goto L_12cd128; }
L_12cd118:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x12cd120ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd118; }
L_12cd128:;
    g_ld64_u(c, 0x4a60u);
    g_st64_u(c, 0x4a7fu);
    if (c->x[0] == 0) { goto L_12cd138; }
    c->x[30] = 0x12cd138ull; f_19935d8(c);
L_12cd138:;
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_12cd150; }
L_12cd140:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x12cd148ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd140; }
L_12cd150:;
    g_ld64_u(c, 0x3660u);
    g_st64_u(c, 0x367fu);
    if (c->x[0] == 0) { goto L_12cd160; }
    c->x[30] = 0x12cd160ull; f_19935d8(c);
L_12cd160:;
    g_ld64_u(c, 0x2a60u);
    if (c->x[0] == 0) { goto L_12cd178; }
L_12cd168:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x12cd170ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd168; }
L_12cd178:;
    g_ld64_u(c, 0x2260u);
    g_st64_u(c, 0x227fu);
    if (c->x[0] == 0) { goto L_12cd188; }
    c->x[30] = 0x12cd188ull; f_19935d8(c);
L_12cd188:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_12cd1a0; }
L_12cd190:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x12cd198ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd190; }
L_12cd1a0:;
    g_ld64_u(c, 0xe60u);
    g_st64_u(c, 0xe7fu);
    if (c->x[0] == 0) { goto L_12cd1bc; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
L_12cd1bc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12cd1cc(Cpu *c) {
    FN_ENTER(0x12cd1ccull);
L_12cd1cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12cd1e0ull; f_12cd074(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12cd1f0(Cpu *c) {
    FN_ENTER(0x12cd1f0ull);
L_12cd1f0:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_12cd1f8(Cpu *c) {
    FN_ENTER(0x12cd1f8ull);
L_12cd1f8:;
    v_ld_u(c, 0x2ec00u);
    return;
}
void f_12cd200(Cpu *c) {
    FN_ENTER(0x12cd200ull);
L_12cd200:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x12cd224u);
    fp_cmp_p(c, 0x900u);
    if (COND_NE(c)) { goto L_12cd23c; }
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    v_ld_s(c, 0x102fe8u);
    return;
L_12cd23c:;
    g_ld64_u(c, 0x660u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    v_st_u(c, 0x2ee68u);
    g_st8_u(c, 0x30268u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d02u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x7f3u);
    v_ld_s(c, 0x102fe8u);
    TAIL_CALL(rt_br(c, 2));
}
void f_12cd268(Cpu *c) {
    FN_ENTER(0x12cd268ull);
L_12cd268:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x500u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x30109u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1d22u);
    g_mov64(c, 0x101u);
    TAIL_CALL(rt_br(c, 2));
}
void f_12cd288(Cpu *c) {
    FN_ENTER(0x12cd288ull);
L_12cd288:;
    c->x[8] = (uint32_t)(0x28u);
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[1] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_addi64(c, 0x18100u);
    return;
}
void f_12cd298(Cpu *c) {
    FN_ENTER(0x12cd298ull);
L_12cd298:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_mov64(c, 0x33u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10277u);
    g_st64_u(c, 0x7e0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_12cd2d8:;
    g_ld64_u(c, 0x7e8u);
    c->x[9] = (uint32_t)(0x28u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_ld64_u(c, 0x151au);
    if (c->x[26] == 0) { goto L_12cd4d4; }
L_12cd2ec:;
    g_ld64_u(c, 0xb54u);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    g_ld64_u(c, 0x67bu);
    if (c->x[27] == 0) { goto L_12cd3b4; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_12cd344; }
    g_addsub_rs(c, 0x1ef1fu);
    g_mov64(c, 0x31cu);
    if (COND_CC(c)) { goto L_12cd348; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[27]));
    c->x[28] = (uint64_t)(c->x[24] - c->x[8] * c->x[27]);
    goto L_12cd348;
L_12cd344:;
    c->x[28] = (uint64_t)(c->x[24] & c->x[9]);
L_12cd348:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_12cd3b4; }
    if (c->x[10] == 0) { goto L_12cd38c; }
L_12cd358:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12cd3b4; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_12cd374; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_12cd374:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_12cd3b4; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cd358; }
    goto L_12cd4cc;
L_12cd38c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12cd3b4; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_12cd3b4; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cd38c; }
    goto L_12cd4cc;
L_12cd3b4:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12cd3bcull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x35698u);
    g_st64_u(c, 0x2bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[27] == 0) { goto L_12cd3ec; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12cd45c; }
L_12cd3ec:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_12cd408; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_12cd40c;
L_12cd408:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12cd40c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cd42cull; f_12ce7b0(c);
    g_ld64_u(c, 0x67bu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_12cd44c; }
    g_addsub_rs(c, 0x1ef1fu);
    if (COND_CS(c)) { goto L_12cd454; }
    g_mov64(c, 0x31cu);
    goto L_12cd45c;
L_12cd44c:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_12cd45c;
L_12cd454:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[27]));
    c->x[28] = (uint64_t)(c->x[24] - c->x[8] * c->x[27]);
L_12cd45c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_12cd478; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x135u);
    goto L_12cd4c0;
L_12cd478:;
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x2f5u);
    g_ldst_x(c, 0x59f117u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_12cd4c0; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_12cd4b4; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_12cd4b8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_12cd4b8;
L_12cd4b4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12cd4b8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a135u);
L_12cd4c0:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_12cd4cc:;
    g_ld64_u(c, 0x35au);
    if (c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd2ec; }
L_12cd4d4:;
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x6edfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cd2d8; }
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12cd500(Cpu *c) {
    FN_ENTER(0x12cd500ull);
L_12cd500:;
    g_ld64_u(c, 0x4c0bu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[11] == 0) { goto L_12cd530; }
    g_addi64(c, 0x156cu);
    c->x[13] = (uint64_t)(c->x[12] & c->x[11]);
    if (c->x[13] == 0) { goto L_12cd538; }
    g_addsub_rs(c, 0x1ad1fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_12cd53c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[11]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[11]);
    goto L_12cd53c;
L_12cd530:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12cd538:;
    c->x[9] = (uint64_t)(c->x[12] & c->x[8]);
L_12cd53c:;
    g_ld64_u(c, 0x480au);
    g_ldst_x(c, 0x5ba54au);
    if (c->x[10] == 0) { goto L_12cd598; }
    g_ld64_u(c, 0x14au);
    if (c->x[10] == 0) { goto L_12cd5a0; }
    if (c->x[13] == 0) { goto L_12cd5a8; }
L_12cd554:;
    g_ld64_u(c, 0x54cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { goto L_12cd570; }
    g_ld32_u(c, 0x114cu);
    g_addsub_rs(c, 0x1059fu);
    if (COND_NE(c)) { goto L_12cd588; }
    goto L_12cd5f0;
L_12cd570:;
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_CC(c)) { goto L_12cd580; }
    c->x[13] = (uint64_t)(udiv64(c->x[12], c->x[11]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[13] * c->x[11]);
L_12cd580:;
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_12cd5e8; }
L_12cd588:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd554; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12cd598:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12cd5a0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12cd5a8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_12cd5ac:;
    g_ld64_u(c, 0x54bu);
    c->x[13] = (uint64_t)(c->x[11] & c->x[12]);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12cd5e0; }
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_12cd5d4; }
    g_ld32_u(c, 0x114bu);
    g_addsub_rs(c, 0x1057fu);
    if (COND_EQ(c)) { goto L_12cd5f0; }
L_12cd5d4:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd5ac; }
    goto L_12cd5f4;
L_12cd5e0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12cd5e8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_12cd5f0:;
    g_ld64_u(c, 0xd40u);
L_12cd5f4:;
    return;
}
void f_12cd5f8(Cpu *c) {
    FN_ENTER(0x12cd5f8ull);
L_12cd5f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x12cd610ull; f_1060128(c);
    g_ld64_u(c, 0x4e6au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[10] == 0) { goto L_12cd6d8; }
    g_addi64(c, 0x154cu);
    c->x[13] = (uint64_t)(c->x[12] & c->x[10]);
    if (c->x[13] == 0) { goto L_12cd640; }
    g_addsub_rs(c, 0x1a91fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_12cd644; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    goto L_12cd644;
L_12cd640:;
    c->x[9] = (uint64_t)(c->x[12] & c->x[8]);
L_12cd644:;
    g_ld64_u(c, 0x4a6bu);
    g_ldst_x(c, 0x5ba56bu);
    if (c->x[11] == 0) { goto L_12cd6d4; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_12cd6d4; }
    if (c->x[13] == 0) { goto L_12cd69c; }
L_12cd65c:;
    g_ld64_u(c, 0x56cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { goto L_12cd678; }
    g_ld32_u(c, 0x116cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_NE(c)) { goto L_12cd690; }
    goto L_12cd6ec;
L_12cd678:;
    g_addsub_rs(c, 0x1a99fu);
    if (COND_CC(c)) { goto L_12cd688; }
    c->x[13] = (uint64_t)(udiv64(c->x[12], c->x[10]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[13] * c->x[10]);
L_12cd688:;
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_12cd6d4; }
L_12cd690:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd65c; }
    goto L_12cd6d4;
L_12cd69c:;
    g_ld64_u(c, 0x56au);
    c->x[13] = (uint64_t)(c->x[10] & c->x[12]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12cd6d4; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_12cd6c4; }
    g_ld32_u(c, 0x116au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_12cd6ec; }
L_12cd6c4:;
    g_ld64_u(c, 0x16bu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd69c; }
    goto L_12cd6d8;
L_12cd6d4:;
    c->x[10] = (uint64_t)(0ull | 0ull);
L_12cd6d8:;
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_12cd6ec:;
    g_mov64(c, 0x16au);
    __asm__ volatile("" ::: "memory"); goto L_12cd6d8;
}
void f_12cd6f4(Cpu *c) {
    FN_ENTER(0x12cd6f4ull);
L_12cd6f4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x834u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12cd728; }
L_12cd70c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_ld64_u(c, 0xa81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12cd720u);
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cd70c; }
L_12cd728:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12cd734(Cpu *c) {
    FN_ENTER(0x12cd734ull);
L_12cd734:;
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
    g_mov64(c, 0x280u);
    c->x[30] = 0x12cd764ull; f_1060128(c);
    if ((uint32_t)c->x[0] == 0) { goto L_12cd788; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2515u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12cd778ull; f_1060128(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x12cd784u);
    if (c->x[0] != 0) { goto L_12cd9d8; }
L_12cd788:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12cd790ull; f_1060130(c);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[8] = (uint32_t)(0x28u);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffff8ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[24] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[8] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    g_ldst_s(c, 0x20df17u);
    g_addi64(c, 0x8715u);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    if (c->x[23] == 0) { goto L_12cd870; }
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_12cd800; }
    g_addsub_rs(c, 0x1df3fu);
    g_mov64(c, 0x33au);
    if (COND_CC(c)) { goto L_12cd804; }
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[23]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[23]);
    goto L_12cd804;
L_12cd800:;
    c->x[26] = (uint64_t)(c->x[9] & c->x[25]);
L_12cd804:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5be908u);
    if (c->x[8] == 0) { goto L_12cd870; }
    if (c->x[10] == 0) { goto L_12cd848; }
L_12cd814:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12cd870; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CC(c)) { goto L_12cd830; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[23]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[23]);
L_12cd830:;
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_12cd870; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cd814; }
    goto L_12cd99c;
L_12cd848:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12cd870; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { goto L_12cd870; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cd848; }
    goto L_12cd99c;
L_12cd870:;
    c->x[28] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12cd87cull; f_19935a8(c);
    c->x[8] = (uint32_t)(0x28u);
    c->x[8] = (uint64_t)(0ull + c->x[28] * c->x[8]);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a99u);
    g_st64_u(c, 0x2dfu);
    c->x[27] = (uint64_t)(c->x[19] + c->x[8]);
    g_ldst_s(c, 0x30df68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x4b61u);
    if (c->x[23] == 0) { goto L_12cd8b8; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12cd920; }
L_12cd8b8:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6effu);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cd8f0ull; f_12ce7b0(c);
    g_ld64_u(c, 0x317u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_12cd910; }
    g_addsub_rs(c, 0x1df3fu);
    if (COND_CS(c)) { goto L_12cd918; }
    g_mov64(c, 0x33au);
    goto L_12cd920;
L_12cd910:;
    c->x[26] = (uint64_t)(c->x[8] & c->x[25]);
    goto L_12cd920;
L_12cd918:;
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[23]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[23]);
L_12cd920:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5be909u);
    if (c->x[9] == 0) { goto L_12cd93c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_12cd990;
L_12cd93c:;
    c->x[9] = (uint32_t)(0x28u);
    c->x[9] = (uint64_t)(0ull + c->x[28] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ldst_s(c, 0x28dd2au);
    g_st64_u(c, 0x2cau);
    g_st64_u(c, 0x136u);
    g_ldst_x(c, 0x59e909u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_12cd990; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_12cd984; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_12cd988; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_12cd988;
L_12cd984:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12cd988:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x59a136u);
L_12cd990:;
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x368u);
L_12cd99c:;
    g_mov64(c, 0x280u);
    g_addi64(c, 0x90275u);
    c->x[30] = 0x12cd9a8ull; f_1060128(c);
    g_st32_u(c, 0xfe0u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cd9b8ull; f_12cd9f8(c);
    g_st64_u(c, 0x14u);
    g_ld64_u(c, 0x660u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x30268u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x12cd9d8u);
L_12cd9d8:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12cd9f8(Cpu *c) {
    FN_ENTER(0x12cd9f8ull);
L_12cd9f8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x36u);
    g_ld64_u(c, 0x675u);
    if (c->x[21] == 0) { goto L_12cdab0; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_12cda40; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_12cda44; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_12cda44;
L_12cda40:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
L_12cda44:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_12cdab0; }
    if (c->x[9] == 0) { goto L_12cda88; }
L_12cda54:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_12cdab0; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_12cda70; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_12cda70:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_12cdab0; }
    g_ld32_u(c, 0x1288u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cda54; }
    goto L_12cdbc8;
L_12cda88:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_12cdab0; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_12cdab0; }
    g_ld32_u(c, 0x1289u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cda88; }
    goto L_12cdbc8;
L_12cdab0:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12cdab8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0x1296u);
    g_st64_u(c, 0xe9fu);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_12cdaec; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12cdb54; }
L_12cdaec:;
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
    c->x[30] = 0x12cdb24ull; f_12ceb44(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_12cdb44; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_12cdb4c; }
    g_mov64(c, 0x2d7u);
    goto L_12cdb54;
L_12cdb44:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_12cdb54;
L_12cdb4c:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_12cdb54:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_12cdb70; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_12cdbbc;
L_12cdb70:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_12cdbbc; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_12cdbb0; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_12cdbb4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_12cdbb4;
L_12cdbb0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12cdbb4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_12cdbbc:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_12cdbc8:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_12cdbe0(Cpu *c) {
    FN_ENTER(0x12cdbe0ull);
L_12cdbe0:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    c->x[25] = (uint32_t)(0x28u);
    g_st32_u(c, 0x33e8u);
    g_stp64_d(c, 0x97fffu);
    g_stp64_d(c, 0x57fffu);
L_12cdc2c:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[23] * c->x[25]);
    g_ld64_u(c, 0x1515u);
    if (c->x[21] == 0) { goto L_12cde6c; }
L_12cdc38:;
    g_ld64_u(c, 0xaa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cdc44ull; f_1060154(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12cdc54; }
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cdc38; }
    goto L_12cde6c;
L_12cdc54:;
    g_ld64_u(c, 0xabau);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_ld64_u(c, 0xffbu);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    if (c->x[27] == 0) { goto L_12cdd2c; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_12cdcbc; }
    g_addsub_rs(c, 0x1ef1fu);
    g_mov64(c, 0x31cu);
    if (COND_CC(c)) { goto L_12cdcc0; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[27]));
    c->x[28] = (uint64_t)(c->x[24] - c->x[8] * c->x[27]);
    goto L_12cdcc0;
L_12cdcbc:;
    c->x[28] = (uint64_t)(c->x[24] & c->x[9]);
L_12cdcc0:;
    g_ld64_u(c, 0xbe8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_12cdd2c; }
    if (c->x[10] == 0) { goto L_12cdd04; }
L_12cdcd0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12cdd2c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_12cdcec; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_12cdcec:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_12cdd2c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cdcd0; }
    goto L_12cde48;
L_12cdd04:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12cdd2c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_12cdd2c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cdd04; }
    goto L_12cde48;
L_12cdd2c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12cdd34ull; f_19935a8(c);
    g_ld64_u(c, 0x17e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x18be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35b58u);
    g_st64_u(c, 0x2dfu);
    if (c->x[27] == 0) { goto L_12cdd64; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12cddd4; }
L_12cdd64:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_12cdd80; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_12cdd84;
L_12cdd80:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12cdd84:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x12cdda4ull; f_12ce7b0(c);
    g_ld64_u(c, 0xffbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_12cddc4; }
    g_addsub_rs(c, 0x1ef1fu);
    if (COND_CS(c)) { goto L_12cddcc; }
    g_mov64(c, 0x31cu);
    goto L_12cddd4;
L_12cddc4:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_12cddd4;
L_12cddcc:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[27]));
    c->x[28] = (uint64_t)(c->x[24] - c->x[8] * c->x[27]);
L_12cddd4:;
    g_ld64_u(c, 0xbe8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_12cddf0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_12cde3c;
L_12cddf0:;
    g_ld64_u(c, 0x13e9u);
    g_st64_u(c, 0x13f6u);
    g_st64_u(c, 0x2c9u);
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59f109u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_12cde3c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_12cde30; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_12cde34; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_12cde34;
L_12cde30:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12cde34:;
    g_ld64_u(c, 0xbe9u);
    g_ldst_x(c, 0x59a136u);
L_12cde3c:;
    g_ld64_u(c, 0x17e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x17e8u);
L_12cde48:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[23] * c->x[25]);
    g_addi64(c, 0x18100u);
    g_addi64(c, 0x383e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cde5cull; f_12ceed8(c);
    g_ld64_u(c, 0x1fe0u);
    g_st64_u(c, 0x1fffu);
    if (c->x[0] == 0) { goto L_12cde6c; }
    c->x[30] = 0x12cde6cull; f_19935d8(c);
L_12cde6c:;
    g_addi64(c, 0x12f7u);
    g_addsub_is(c, 0x6effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cdc2c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cde80ull; f_1060128(c);
    g_ld64_u(c, 0x4e8au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[10] == 0) { goto L_12cdf5c; }
    g_addi64(c, 0x154bu);
    g_addi64(c, 0x90280u);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_12cdeb4; }
    g_addsub_rs(c, 0x1a91fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_12cdeb8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    goto L_12cdeb8;
L_12cdeb4:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[8]);
L_12cdeb8:;
    g_ld64_u(c, 0xdu);
    g_ldst_x(c, 0x5ba5adu);
    if (c->x[13] == 0) { goto L_12cdf5c; }
    g_ld64_u(c, 0x1a1u);
    if (c->x[1] == 0) { goto L_12cdf5c; }
    if (c->x[12] == 0) { goto L_12cdf10; }
L_12cded0:;
    g_ld64_u(c, 0x42bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_12cdeec; }
    g_ld32_u(c, 0x102bu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_NE(c)) { goto L_12cdf04; }
    goto L_12cdf44;
L_12cdeec:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CC(c)) { goto L_12cdefc; }
    c->x[12] = (uint64_t)(udiv64(c->x[11], c->x[10]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[12] * c->x[10]);
L_12cdefc:;
    g_addsub_rs(c, 0x1a57fu);
    if (COND_NE(c)) { goto L_12cdf5c; }
L_12cdf04:;
    g_ld64_u(c, 0x21u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cded0; }
    goto L_12cdf5c;
L_12cdf10:;
    g_ld64_u(c, 0x42au);
    c->x[12] = (uint64_t)(c->x[10] & c->x[11]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[12], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12cdf5c; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_12cdf38; }
    g_ld32_u(c, 0x102au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_12cdf44; }
L_12cdf38:;
    g_ld64_u(c, 0x21u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cdf10; }
    goto L_12cdf5c;
L_12cdf44:;
    g_addi64(c, 0x383e8u);
    c->x[30] = 0x12cdf4cull; f_12cefe4(c);
    g_ld64_u(c, 0x1fe0u);
    g_st64_u(c, 0x1fffu);
    if (c->x[0] == 0) { goto L_12cdf5c; }
    c->x[30] = 0x12cdf5cull; f_19935d8(c);
L_12cdf5c:;
    g_ld64_u(c, 0x680u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x30288u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12cdf78u);
    g_ld64_u(c, 0x13f4u);
    if (c->x[20] == 0) { goto L_12cdfac; }
L_12cdf80:;
    g_ld64_u(c, 0xa95u);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_NE(c)) (void)subs64(c, c->x[21], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_12cdfa0; }
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x12cdf98ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cdfa0ull; f_19935d8(c);
L_12cdfa0:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cdf80; }
    g_ld64_u(c, 0x13f4u);
L_12cdfac:;
    if (c->x[20] == 0) { goto L_12cdfc4; }
L_12cdfb0:;
    g_ld64_u(c, 0x293u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12cdfbcull; f_19935d8(c);
    g_mov64(c, 0x274u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cdfb0; }
L_12cdfc4:;
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0xbffu);
    if (c->x[0] == 0) { goto L_12cdfd4; }
    c->x[30] = 0x12cdfd4ull; f_19935d8(c);
L_12cdfd4:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_12cdff4(Cpu *c) {
    FN_ENTER(0x12cdff4ull);
L_12cdff4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x12ce010u);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_12ce044; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x12ce02cu);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x12ce034ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
L_12ce044:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12ce050(Cpu *c) {
    FN_ENTER(0x12ce050ull);
L_12ce050:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x77fffu);
    g_st32_u(c, 0x2be8u);
    g_stp64_d(c, 0x37fffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x12ce084u);
    g_ld64_u(c, 0xff3u);
    if (c->x[19] == 0) { goto L_12ce0ac; }
L_12ce08c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0xa61u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12ce0a0u);
    g_ld64_u(c, 0x273u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce08c; }
    g_ld64_u(c, 0xff3u);
L_12ce0ac:;
    if (c->x[19] == 0) { goto L_12ce0c4; }
L_12ce0b0:;
    g_ld64_u(c, 0x274u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ce0bcull; f_19935d8(c);
    g_mov64(c, 0x293u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce0b0; }
L_12ce0c4:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_12ce0d4; }
    c->x[30] = 0x12ce0d4ull; f_19935d8(c);
L_12ce0d4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12ce0e4(Cpu *c) {
    FN_ENTER(0x12ce0e4ull);
L_12ce0e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x30268u);
    if ((uint32_t)c->x[8] == 0) { goto L_12ce110; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ce104ull; f_12ce120(c);
    v_st_u(c, 0x32e60u);
    g_st8_u(c, 0x3027fu);
    goto L_12ce114;
L_12ce110:;
    v_ld_u(c, 0x32e60u);
L_12ce114:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12ce120(Cpu *c) {
    FN_ENTER(0x12ce120ull);
L_12ce120:;
    g_addi64(c, 0x607ffu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x12ce144u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_st32_u(c, 0x2be8u);
    g_stp64_d(c, 0x77fffu);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x12ce168ull; f_12ce24c(c);
    g_ld64_u(c, 0xff4u);
    if (c->x[20] == 0) { goto L_12ce184; }
L_12ce170:;
    g_ld64_u(c, 0xa80u);
    c->x[30] = 0x12ce178ull; f_1060138(c);
    fp_op_p(c, 0x100108u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce170; }
L_12ce184:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ce194ull; f_12ce24c(c);
    g_ld64_u(c, 0xff4u);
    if (c->x[20] == 0) { goto L_12ce1bc; }
    v_bin_p(c, 0x3a109u | ((uint32_t)VOP_ORR << 18));
L_12ce1a0:;
    g_ld64_u(c, 0xa80u);
    c->x[30] = 0x12ce1a8ull; f_1060138(c);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce1a0; }
    goto L_12ce1c0;
L_12ce1bc:;
    v_bin_p(c, 0x3a109u | ((uint32_t)VOP_ORR << 18));
L_12ce1c0:;
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ce1d0ull; f_12ce24c(c);
    g_ld64_u(c, 0xff4u);
    if (c->x[20] == 0) { goto L_12ce1f4; }
    fp_imm_d(c, 8, 0x3ff0000000000000ull);
L_12ce1dc:;
    g_ld64_u(c, 0xa80u);
    c->x[30] = 0x12ce1e4ull; f_1060138(c);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce1dc; }
L_12ce1f4:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x12ce208u);
    g_ld64_u(c, 0xfe0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_12ce224; }
L_12ce214:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x12ce21cull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce214; }
L_12ce224:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_12ce234; }
    c->x[30] = 0x12ce234ull; f_19935d8(c);
L_12ce234:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x337d09u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12ce24c(Cpu *c) {
    FN_ENTER(0x12ce24cull);
L_12ce24c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x53u);
    g_st32_u(c, 0x7e1u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_12ce324; }
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12ce298; }
L_12ce288:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x12ce290ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce288; }
L_12ce298:;
    g_ld64_u(c, 0x66au);
    g_st64_u(c, 0xa7fu);
    if (c->x[10] == 0) { goto L_12ce320; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_12ce2bc; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_12ce300;
L_12ce2bc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_12ce2c4:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ce2c4; }
L_12ce300:;
    if (c->x[8] == 0) { goto L_12ce320; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_12ce30c:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce30c; }
L_12ce320:;
    g_st64_u(c, 0xe7fu);
L_12ce324:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x7e1u);
    c->x[24] = (uint64_t)(0x9ddf000000000000ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | 0x2d69ull);
    rt_blr(c, 8, 0x12ce348u);
    g_ld64_u(c, 0x817u);
    if (c->x[23] == 0) { goto L_12ce53c; }
    g_addi64(c, 0x10279u);
L_12ce354:;
    g_ld64_u(c, 0xaf4u);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[27] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    g_ld64_u(c, 0x67au);
    if (c->x[26] == 0) { goto L_12ce41c; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_12ce3ac; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_12ce3b0; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_12ce3b0;
L_12ce3ac:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_12ce3b0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_12ce41c; }
    if (c->x[10] == 0) { goto L_12ce3f4; }
L_12ce3c0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12ce41c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_12ce3dc; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_12ce3dc:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_12ce41c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ce3c0; }
    goto L_12ce534;
L_12ce3f4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12ce41c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_12ce41c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ce3f4; }
    goto L_12ce534;
L_12ce41c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12ce424ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a9bu);
    g_st64_u(c, 0x2dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[26] == 0) { goto L_12ce454; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12ce4c4; }
L_12ce454:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_12ce470; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_12ce474;
L_12ce470:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12ce474:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ce494ull; f_12ce7b0(c);
    g_ld64_u(c, 0x67au);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_12ce4b4; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_12ce4bc; }
    g_mov64(c, 0x37cu);
    goto L_12ce4c4;
L_12ce4b4:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_12ce4c4;
L_12ce4bc:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_12ce4c4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_12ce4e0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_12ce528;
L_12ce4e0:;
    g_ld64_u(c, 0x329u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x336u);
    g_ldst_x(c, 0x59f119u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_12ce528; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_12ce51c; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_12ce520; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_12ce520;
L_12ce51c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12ce520:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a136u);
L_12ce528:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_12ce534:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce354; }
L_12ce53c:;
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x12ce550u);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_12ce790; }
    g_addi64(c, 0x10279u);
L_12ce55c:;
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x12ce574u);
    if (c->x[0] == 0) { goto L_12ce778; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x7e1u);
    rt_blr(c, 8, 0x12ce588u);
    g_ld64_u(c, 0x81au);
    if (c->x[26] == 0) { goto L_12ce778; }
L_12ce590:;
    g_ld64_u(c, 0xb55u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[20] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    g_ld64_u(c, 0x67bu);
    if (c->x[27] == 0) { goto L_12ce658; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_12ce5e8; }
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x29cu);
    if (COND_CC(c)) { goto L_12ce5ec; }
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[28] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
    goto L_12ce5ec;
L_12ce5e8:;
    c->x[28] = (uint64_t)(c->x[20] & c->x[9]);
L_12ce5ec:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_12ce658; }
    if (c->x[10] == 0) { goto L_12ce630; }
L_12ce5fc:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12ce658; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_12ce618; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_12ce618:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_12ce658; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ce5fc; }
    goto L_12ce770;
L_12ce630:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_12ce658; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_12ce658; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ce630; }
    goto L_12ce770;
L_12ce658:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12ce660ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x35eb4u);
    g_st64_u(c, 0x2ffu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[27] == 0) { goto L_12ce690; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_12ce700; }
L_12ce690:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_12ce6ac; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_12ce6b0;
L_12ce6ac:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12ce6b0:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ce6d0ull; f_12ce7b0(c);
    g_ld64_u(c, 0x67bu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_12ce6f0; }
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_CS(c)) { goto L_12ce6f8; }
    g_mov64(c, 0x29cu);
    goto L_12ce700;
L_12ce6f0:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_12ce700;
L_12ce6f8:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[28] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
L_12ce700:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_12ce71c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_12ce764;
L_12ce71c:;
    g_ld64_u(c, 0x329u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x337u);
    g_ldst_x(c, 0x59f119u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_12ce764; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_12ce758; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_12ce75c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_12ce75c;
L_12ce758:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_12ce75c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a137u);
L_12ce764:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_12ce770:;
    g_ld64_u(c, 0x35au);
    if (c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce590; }
L_12ce778:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x12ce788u);
    g_mov64(c, 0x16u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce55c; }
L_12ce790:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12ce7b0(Cpu *c) {
    FN_ENTER(0x12ce7b0ull);
L_12ce7b0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12ce7ec; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12ce7e8; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12ce7e0ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12ce7ec;
L_12ce7e8:;
    g_mov64(c, 0x34u);
L_12ce7ec:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12ce804; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12ce870;
L_12ce804:;
    if (COND_CS(c)) { goto L_12ce880; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12ce820; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12ce824;
L_12ce820:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12ce824:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12ce858; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12ce85c;
L_12ce858:;
    c->x[30] = 0x12ce85cull; f_1993728(c);
L_12ce85c:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12ce880; }
    g_mov64(c, 0x260u);
L_12ce870:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12ce890(c));
L_12ce880:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12ce890(Cpu *c) {
    FN_ENTER(0x12ce890ull);
L_12ce890:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12ce8ec; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12ceaf8; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12ce8bcull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12ce8d0; }
    c->x[30] = 0x12ce8d0ull; f_19935d8(c);
L_12ce8d0:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_12ce904; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_12ce948;
L_12ce8ec:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12ce8fc; }
    c->x[30] = 0x12ce8fcull; f_19935d8(c);
L_12ce8fc:;
    g_st64_u(c, 0x67fu);
    goto L_12ceae8;
L_12ce904:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_12ce90c:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ce90c; }
L_12ce948:;
    if (c->x[9] == 0) { goto L_12ce968; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_12ce954:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce954; }
L_12ce968:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_12ceae8; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_12ce994; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_12ce998; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_12ce998;
L_12ce994:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_12ce998:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_12ceae8; }
    g_mov64(c, 0x14du);
L_12ce9ac:;
    if (c->x[9] == 0) { goto L_12cea48; }
    g_mov64(c, 0x14cu);
L_12ce9b4:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_12ce9bc:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_12ce9d0; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_12ce9d0:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12cea38; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_12cead0; }
L_12ce9ec:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12cea08; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12ce9ec; }
L_12cea08:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce9bc; }
    goto L_12ceae8;
L_12cea38:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce9b4; }
    goto L_12ceae8;
L_12cea48:;
    g_mov64(c, 0x1ecu);
L_12cea4c:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12ceabc; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12cead0; }
    g_mov64(c, 0x190u);
L_12cea70:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12cea8c; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12cea70; }
L_12cea8c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cea4c; }
    goto L_12ceae8;
L_12ceabc:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cea48; }
    goto L_12ceae8;
L_12cead0:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ce9ac; }
L_12ceae8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_12ceaf8:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12ceb08ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12ceb2cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12ceb40ull; f_1993678(c);
    c->x[30] = 0x12ceb44ull; f_1993688(c);
    TAIL_CALL(f_12ceb44(c));
}
void f_12ceb44(Cpu *c) {
    FN_ENTER(0x12ceb44ull);
L_12ceb44:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12ceb80; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12ceb7c; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12ceb74ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12ceb80;
L_12ceb7c:;
    g_mov64(c, 0x34u);
L_12ceb80:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12ceb98; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12cec04;
L_12ceb98:;
    if (COND_CS(c)) { goto L_12cec14; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12cebb4; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12cebb8;
L_12cebb4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12cebb8:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12cebec; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12cebf0;
L_12cebec:;
    c->x[30] = 0x12cebf0ull; f_1993728(c);
L_12cebf0:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12cec14; }
    g_mov64(c, 0x260u);
L_12cec04:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12cec24(c));
L_12cec14:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12cec24(Cpu *c) {
    FN_ENTER(0x12cec24ull);
L_12cec24:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12cec80; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12cee8c; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12cec50ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12cec64; }
    c->x[30] = 0x12cec64ull; f_19935d8(c);
L_12cec64:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_12cec98; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_12cecdc;
L_12cec80:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12cec90; }
    c->x[30] = 0x12cec90ull; f_19935d8(c);
L_12cec90:;
    g_st64_u(c, 0x67fu);
    goto L_12cee7c;
L_12cec98:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_12ceca0:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ceca0; }
L_12cecdc:;
    if (c->x[9] == 0) { goto L_12cecfc; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_12cece8:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cece8; }
L_12cecfc:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_12cee7c; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_12ced28; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_12ced2c; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_12ced2c;
L_12ced28:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_12ced2c:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_12cee7c; }
    g_mov64(c, 0x14du);
L_12ced40:;
    if (c->x[9] == 0) { goto L_12ceddc; }
    g_mov64(c, 0x14cu);
L_12ced48:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_12ced50:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_12ced64; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_12ced64:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12cedcc; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_12cee64; }
L_12ced80:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12ced9c; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12ced80; }
L_12ced9c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ced50; }
    goto L_12cee7c;
L_12cedcc:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ced48; }
    goto L_12cee7c;
L_12ceddc:;
    g_mov64(c, 0x1ecu);
L_12cede0:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12cee50; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12cee64; }
    g_mov64(c, 0x190u);
L_12cee04:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12cee20; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12cee04; }
L_12cee20:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12cede0; }
    goto L_12cee7c;
L_12cee50:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ceddc; }
    goto L_12cee7c;
L_12cee64:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12ced40; }
L_12cee7c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_12cee8c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12cee9cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12ceec0ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12ceed4ull; f_1993678(c);
    c->x[30] = 0x12ceed8ull; f_1993688(c);
    TAIL_CALL(f_12ceed8(c));
}
void f_12ceed8(Cpu *c) {
    FN_ENTER(0x12ceed8ull);
L_12ceed8:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_12cef00; }
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_12cef04; }
    c->x[13] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[13] * c->x[10]);
    goto L_12cef04;
L_12cef00:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[9]);
L_12cef04:;
    g_ld64_u(c, 0xfu);
    g_ldst_x(c, 0x5ba5eeu);
L_12cef0c:;
    g_mov64(c, 0x1cdu);
    g_ld64_u(c, 0x1aeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cef0c; }
    g_addi64(c, 0x1000eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_12cef50; }
    g_ld64_u(c, 0x5b0u);
    if (c->x[12] == 0) { goto L_12cef44; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_12cef48; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_12cef48;
L_12cef44:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_12cef48:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_12cef84; }
L_12cef50:;
    g_ld64_u(c, 0x30u);
    if (c->x[16] == 0) { goto L_12cef80; }
    g_ld64_u(c, 0x610u);
    if (c->x[12] == 0) { goto L_12cef74; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_12cef78; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_12cef78;
L_12cef74:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_12cef78:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_12cef84; }
L_12cef80:;
    g_ldst_x(c, 0x59a5ffu);
L_12cef84:;
    g_ld64_u(c, 0x2fu);
    if (c->x[15] == 0) { goto L_12cefbc; }
    g_ld64_u(c, 0x5efu);
    if (c->x[12] == 0) { goto L_12cefa8; }
    g_addsub_rs(c, 0x1a9ffu);
    if (COND_CC(c)) { goto L_12cefac; }
    c->x[11] = (uint64_t)(udiv64(c->x[15], c->x[10]));
    c->x[15] = (uint64_t)(c->x[15] - c->x[11] * c->x[10]);
    goto L_12cefac;
L_12cefa8:;
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
L_12cefac:;
    g_addsub_rs(c, 0x1a5ffu);
    if (COND_EQ(c)) { goto L_12cefbc; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x59bd2du);
L_12cefbc:;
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
void f_12cefe4(Cpu *c) {
    FN_ENTER(0x12cefe4ull);
L_12cefe4:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_12cf00c; }
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_12cf010; }
    c->x[13] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[13] * c->x[10]);
    goto L_12cf010;
L_12cf00c:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[9]);
L_12cf010:;
    g_ld64_u(c, 0xfu);
    g_ldst_x(c, 0x5ba5eeu);
L_12cf018:;
    g_mov64(c, 0x1cdu);
    g_ld64_u(c, 0x1aeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12cf018; }
    g_addi64(c, 0x1000eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_12cf05c; }
    g_ld64_u(c, 0x5b0u);
    if (c->x[12] == 0) { goto L_12cf050; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_12cf054; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_12cf054;
L_12cf050:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_12cf054:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_12cf090; }
L_12cf05c:;
    g_ld64_u(c, 0x30u);
    if (c->x[16] == 0) { goto L_12cf08c; }
    g_ld64_u(c, 0x610u);
    if (c->x[12] == 0) { goto L_12cf080; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_12cf084; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_12cf084;
L_12cf080:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_12cf084:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_12cf090; }
L_12cf08c:;
    g_ldst_x(c, 0x59a5ffu);
L_12cf090:;
    g_ld64_u(c, 0x2fu);
    if (c->x[15] == 0) { goto L_12cf0c8; }
    g_ld64_u(c, 0x5efu);
    if (c->x[12] == 0) { goto L_12cf0b4; }
    g_addsub_rs(c, 0x1a9ffu);
    if (COND_CC(c)) { goto L_12cf0b8; }
    c->x[11] = (uint64_t)(udiv64(c->x[15], c->x[10]));
    c->x[15] = (uint64_t)(c->x[15] - c->x[11] * c->x[10]);
    goto L_12cf0b8;
L_12cf0b4:;
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
L_12cf0b8:;
    g_addsub_rs(c, 0x1a5ffu);
    if (COND_EQ(c)) { goto L_12cf0c8; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x59bd2du);
L_12cf0c8:;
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
void f_12cf0f0(Cpu *c) {
    FN_ENTER(0x12cf0f0ull);
L_12cf0f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2624e10ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12cf10cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12cf114ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12cf11cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12cf124ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12cf12cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12cf134ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12cf144(Cpu *c) {
    FN_ENTER(0x12cf144ull);
L_12cf144:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2624000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xe10273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12cf174ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12cf184ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12cf1a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cf1b0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12cf1ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cf1dcull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12cf1f8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12cf208ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12cf220ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12cf230ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12cf0f0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12cf260(Cpu *c) {
    FN_ENTER(0x12cf260ull);
L_12cf260:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12cf274ull; f_1301498(c);
    g_ld64_r(c, 8, 0x25f2078u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x44668u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12cf298(Cpu *c) {
    FN_ENTER(0x12cf298ull);
L_12cf298:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1c9baacull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12cf2c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12cf2d4ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cf2e0ull; f_12bf3cc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12cf2e8ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12cf2f8(Cpu *c) {
    FN_ENTER(0x12cf2f8ull);
L_12cf2f8:;
    c->x[0] = (uint32_t)(0x5u);
    return;
}
void f_12cf300(Cpu *c) {
    FN_ENTER(0x12cf300ull);
L_12cf300:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x42d08u);
    rt_blr(c, 8, 0x12cf31cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc908u);
    fp_imm_s(c, 0, 0x3f800000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12cf330u);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_cmp_p(c, 0x20u);
    if (COND_LE(c)) { goto L_12cf348; }
    g_ld32_u(c, 0x36268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_st32_u(c, 0x36268u);
L_12cf348:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_12c09c0(c));
}
void f_12cf358(Cpu *c) {
    FN_ENTER(0x12cf358ull);
L_12cf358:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cdfc7eull;
    c->x[30] = 0x12cf378ull; f_16aaf64(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cf380ull; f_12bf190(c);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x7a008u);
    if ((uint32_t)c->x[8] != 0) { goto L_12cf3e0; }
    c->x[30] = 0x12cf390ull; f_1246258(c);
    g_ld64_r(c, 8, 0x25ecb50u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_12cf3d0; }
    c->x[30] = 0x12cf3a8ull; f_16e7504(c);
    c->x[30] = 0x12cf3acull; f_16e94e8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12cf3d0; }
    g_ld64_r(c, 8, 0x25eab10u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x900u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x12cf3ccull; f_176518c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12cf3e0; }
L_12cf3d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12cf3e0u);
L_12cf3e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_16aaf90(c));
}
void f_12cf3ec(Cpu *c) {
    FN_ENTER(0x12cf3ecull);
L_12cf3ec:;
    g_ld64_r(c, 8, 0x25f1340u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_12cf3fc(Cpu *c) {
    FN_ENTER(0x12cf3fcull);
L_12cf3fc:;
    g_ld64_r(c, 8, 0x25f1338u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_12cf40c(Cpu *c) {
    FN_ENTER(0x12cf40cull);
L_12cf40c:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1fd08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x12cf434u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cf44c; }
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
L_12cf44c:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    TAIL_CALL(f_128de54(c));
}
void f_12cf468(Cpu *c) {
    FN_ENTER(0x12cf468ull);
L_12cf468:;
    g_ld64_r(c, 8, 0x25f1328u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_12cf478(Cpu *c) {
    FN_ENTER(0x12cf478ull);
L_12cf478:;
    g_ld64_r(c, 8, 0x25f1320u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_12cf488(Cpu *c) {
    FN_ENTER(0x12cf488ull);
L_12cf488:;
    c->x[8] = (uint64_t)(0x25f1000ull);
    c->x[9] = (uint64_t)(0x25f1000ull);
    g_ld64_u(c, 0x18d08u);
    g_ld64_u(c, 0x19929u);
    g_addsub_is(c, 0x883fu);
    g_csel(c, 0xe2508u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_12cf4a8(Cpu *c) {
    FN_ENTER(0x12cf4a8ull);
L_12cf4a8:;
    g_addi64(c, 0xe07ffu);
    v_stp_p(c, 0x737d4bu);
    v_stp_p(c, 0x837d09u);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x34c16u);
    g_mov64(c, 0x34u);
    if (c->x[0] == 0) { goto L_12cf508; }
    c->x[30] = 0x12cf4e0ull; f_19936d8(c);
    g_addi64(c, 0x603e8u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x8119u);
    g_stp64_d(c, 0x197eb6u);
    if (c->x[21] == 0) { goto L_12cf514; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cf4fcull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12cf504ull; f_1993698(c);
    goto L_12cf514;
L_12cf508:;
    g_addi64(c, 0x603e8u);
    g_stp64_d(c, 0x197ff6u);
    g_addi64(c, 0x8119u);
L_12cf514:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1c129u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12cf530u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x12cf53cu);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    fp_dp1_p(c, 0x5008u);
    rt_blr(c, 8, 0x12cf550u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_12cf5dc; }
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_12cf578; }
    c->x[30] = 0x12cf578ull; f_19936c8(c);
L_12cf578:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x12cf58cu);
    g_ld64_u(c, 0x2be0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x43908u);
    rt_blr(c, 8, 0x12cf59cu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x12cf5a8ull; f_117d230(c);
    g_ld64_u(c, 0x27e0u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_12cf5b8; }
    c->x[30] = 0x12cf5b8ull; f_1993698(c);
L_12cf5b8:;
    g_addi64(c, 0x603e0u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x12cf5c4ull; f_117d65c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_12cf5d4; }
    c->x[30] = 0x12cf5d4ull; f_1993698(c);
L_12cf5d4:;
    fp_op_p(c, 0x2508u | ((uint32_t)FOP_ADD << 15));
    goto L_12cf5e0;
L_12cf5dc:;
    c->x[22] = (uint32_t)(0u | 0u);
L_12cf5e0:;
    g_ld64_u(c, 0x33e8u);
    g_ld64_u(c, 0x320u);
    g_st64_u(c, 0x1be8u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12cf5f8; }
    c->x[30] = 0x12cf5f8ull; f_19936c8(c);
L_12cf5f8:;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x12cf600ull; f_11528ec(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12cf610; }
    c->x[30] = 0x12cf610ull; f_1993698(c);
L_12cf610:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe508u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x12cf628u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[23] == 0) { goto L_12cf640; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x12cf640u);
L_12cf640:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12cf834; }
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_12cf724; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12cf65cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_12cf724; }
    g_ldp64_d(c, 0x152f8u);
    if (c->x[23] == 0) { goto L_12cf67c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12cf67cull; f_19936c8(c);
L_12cf67c:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x3dd1au);
    g_ld64_u(c, 0x33e8u);
    g_ld64_u(c, 0x320u);
    g_st64_u(c, 0x17e0u);
    g_st64_u(c, 0x13e8u);
    if (c->x[0] == 0) { goto L_12cf69c; }
    c->x[30] = 0x12cf69cull; f_19936c8(c);
L_12cf69c:;
    fp_fromint_s(c, 0, (uint32_t)c->x[22], 32, 0, 0);
    g_ld64_r(c, 8, 0x25ebcb8u);
    fp_imm_s(c, 1, 0x3f000000u);
    v_ld_u(c, 0x90au);
    fp_op_p(c, 0x40bu | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x54a60u);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x12cf6c0ull; f_12d4334(c);
    fp_dp1_p(c, 0x1009u);
    v_ld_u(c, 0x54a60u);
    fp_op_p(c, 0x140u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x12cf6d0ull; f_12d4428(c);
    fp_dp1_p(c, 0x800u);
    fp_dp1_p(c, 0x1002u);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 26, 0x12cf6ecu);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12cf6f8; }
    c->x[30] = 0x12cf6f8ull; f_1993698(c);
L_12cf6f8:;
    if (c->x[23] == 0) { goto L_12cf704; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12cf704ull; f_1993698(c);
L_12cf704:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x24e60u);
    v_ld_u(c, 0x300d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x24e60u);
    v_ld_u(c, 0x28e60u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x28e61u);
L_12cf724:;
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x12cf72cull; f_117d674(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_12cf74c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x6129u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[0], 30) & 0xfffffffcu);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x12cf74cu);
L_12cf74c:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12cf75cu);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_12cf7dc; }
    g_ldp64_d(c, 0x152d7u);
    if (c->x[22] == 0) { goto L_12cf77c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12cf77cull; f_19936c8(c);
L_12cf77c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x503e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x12cf790u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4d108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x12cf7a0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cf7c0; }
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12cf7b0ull; f_1293808(c);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_12cf7c4; }
    c->x[30] = 0x12cf7bcull; f_1993698(c);
    goto L_12cf7c4;
L_12cf7c0:;
    g_stp64_d(c, 0x117fffu);
L_12cf7c4:;
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_12cf7d0; }
    c->x[30] = 0x12cf7d0ull; f_1993698(c);
L_12cf7d0:;
    if (c->x[22] == 0) { goto L_12cf7dc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12cf7dcull; f_1993698(c);
L_12cf7dc:;
    g_ld64_u(c, 0x33e8u);
    g_ld64_u(c, 0x320u);
    g_st64_u(c, 0xbe8u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12cf7f4; }
    c->x[30] = 0x12cf7f4ull; f_19936c8(c);
L_12cf7f4:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12cf80c; }
    c->x[30] = 0x12cf80cull; f_19936c8(c);
L_12cf80c:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12cf81cull; f_119b11c(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12cf828; }
    c->x[30] = 0x12cf828ull; f_1993698(c);
L_12cf828:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12cf834; }
    c->x[30] = 0x12cf834ull; f_1993698(c);
L_12cf834:;
    g_ld64_u(c, 0x320u);
    if (c->x[0] == 0) { goto L_12cf840; }
    c->x[30] = 0x12cf840ull; f_1993698(c);
L_12cf840:;
    v_ldp_p(c, 0x837d09u);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    v_ldp_p(c, 0x737d4bu);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_12cf868(Cpu *c) {
    FN_ENTER(0x12cf868ull);
L_12cf868:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x2c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x12cf880u);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12cf890(Cpu *c) {
    FN_ENTER(0x12cf890ull);
L_12cf890:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5e68u);
    v_ld_u(c, 0x2d00u);
    v_ld_u(c, 0x1ee68u);
    c->x[30] = 0x12cf8bcull; f_12d461c(c);
    fp_fromint_d(c, 1, (uint32_t)c->x[0], 32, 0, 0);
    v_ld_u(c, 0x22e62u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12cf8d0ull; f_13ea658(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x12cf8e8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12cf8f8ull; f_132e6a0(c);
    g_addsub_rs(c, 0x1029fu);
    if (COND_LE(c)) { goto L_12cf908; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12cf96c;
L_12cf908:;
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x12cf914ull; f_123ad70(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x12cf920ull; f_1245b24(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12cf958; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x12cf92cull; f_1246288(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x12cf93cull; f_1246290(c);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x12cf948ull; f_123ad70(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x12cf958ull; f_1246290(c);
L_12cf958:;
    g_ld64_u(c, 0x9660u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x12cf964ull; f_132e6a0(c);
    g_addsub_rs(c, 0x1029fu);
    g_csel(c, 0x267fe0u);
L_12cf96c:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xff5u);
    g_addi64(c, 0x403ffu);
    return;
}
