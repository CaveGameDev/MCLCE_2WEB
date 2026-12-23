// [chunk] core_11d9ce8.c (core): guest 0x11d9ce8..0x11e6ed0, 500 functions, was main_024.c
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
void f_1002f70(Cpu *c);
void f_10032b0(Cpu *c);
void f_100331c(Cpu *c);
void f_10034ec(Cpu *c);
void f_100359c(Cpu *c);
void f_1003828(Cpu *c);
void f_1004074(Cpu *c);
void f_1006884(Cpu *c);
void f_1006e60(Cpu *c);
void f_1007274(Cpu *c);
void f_1007754(Cpu *c);
void f_10184ac(Cpu *c);
void f_10189ec(Cpu *c);
void f_1020bb4(Cpu *c);
void f_102e8dc(Cpu *c);
void f_102f49c(Cpu *c);
void f_1030558(Cpu *c);
void f_1051b3c(Cpu *c);
void f_1062408(Cpu *c);
void f_10625f0(Cpu *c);
void f_1067374(Cpu *c);
void f_1075fc8(Cpu *c);
void f_10765cc(Cpu *c);
void f_1076854(Cpu *c);
void f_1076c2c(Cpu *c);
void f_1076c4c(Cpu *c);
void f_1077308(Cpu *c);
void f_107e67c(Cpu *c);
void f_10922ec(Cpu *c);
void f_10923d8(Cpu *c);
void f_1092434(Cpu *c);
void f_10924e0(Cpu *c);
void f_10926d4(Cpu *c);
void f_1098bf4(Cpu *c);
void f_1098ccc(Cpu *c);
void f_10a835c(Cpu *c);
void f_10a8944(Cpu *c);
void f_10a89a8(Cpu *c);
void f_10a8a18(Cpu *c);
void f_10a8c58(Cpu *c);
void f_10a8dcc(Cpu *c);
void f_10a8e7c(Cpu *c);
void f_10a8edc(Cpu *c);
void f_10a8f58(Cpu *c);
void f_10a91c4(Cpu *c);
void f_10a93d8(Cpu *c);
void f_10a9478(Cpu *c);
void f_10aa738(Cpu *c);
void f_10aa7c4(Cpu *c);
void f_10aa9b4(Cpu *c);
void f_10b5050(Cpu *c);
void f_10b6cc8(Cpu *c);
void f_10c85ac(Cpu *c);
void f_10c8b70(Cpu *c);
void f_10ce6a4(Cpu *c);
void f_10ce834(Cpu *c);
void f_10ceedc(Cpu *c);
void f_10e2cbc(Cpu *c);
void f_10e3274(Cpu *c);
void f_10e3588(Cpu *c);
void f_10e37d0(Cpu *c);
void f_10e3d1c(Cpu *c);
void f_10e3ec8(Cpu *c);
void f_10eb4c4(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_11284c0(Cpu *c);
void f_112986c(Cpu *c);
void f_11357c0(Cpu *c);
void f_1135904(Cpu *c);
void f_1153754(Cpu *c);
void f_1153838(Cpu *c);
void f_1153b10(Cpu *c);
void f_11541b4(Cpu *c);
void f_115487c(Cpu *c);
void f_1154a0c(Cpu *c);
void f_1154b1c(Cpu *c);
void f_11552bc(Cpu *c);
void f_115ccb0(Cpu *c);
void f_115d488(Cpu *c);
void f_115ffd8(Cpu *c);
void f_11602f0(Cpu *c);
void f_1160308(Cpu *c);
void f_116034c(Cpu *c);
void f_11959c8(Cpu *c);
void f_119c028(Cpu *c);
void f_11ac2c4(Cpu *c);
void f_11acfac(Cpu *c);
void f_11d13cc(Cpu *c);
void f_11d141c(Cpu *c);
void f_11d1660(Cpu *c);
void f_11d1810(Cpu *c);
void f_11d18c0(Cpu *c);
void f_11daa8c(Cpu *c);
void f_11dac14(Cpu *c);
void f_11daf70(Cpu *c);
void f_11dbbb0(Cpu *c);
void f_11dc040(Cpu *c);
void f_11dc050(Cpu *c);
void f_11dceb0(Cpu *c);
void f_11dd0d4(Cpu *c);
void f_11dd2fc(Cpu *c);
void f_11dd3c0(Cpu *c);
void f_11dd490(Cpu *c);
void f_11dd570(Cpu *c);
void f_11dd824(Cpu *c);
void f_11dd904(Cpu *c);
void f_11ddbb8(Cpu *c);
void f_11ddd28(Cpu *c);
void f_11de540(Cpu *c);
void f_11deb94(Cpu *c);
void f_11deec0(Cpu *c);
void f_11dfb58(Cpu *c);
void f_11dfcb4(Cpu *c);
void f_11dff20(Cpu *c);
void f_11e0404(Cpu *c);
void f_11e0924(Cpu *c);
void f_11e11f0(Cpu *c);
void f_11e12fc(Cpu *c);
void f_11e1500(Cpu *c);
void f_11e1568(Cpu *c);
void f_11e16dc(Cpu *c);
void f_11e17d4(Cpu *c);
void f_11e1ba0(Cpu *c);
void f_11e202c(Cpu *c);
void f_11e2084(Cpu *c);
void f_11e2384(Cpu *c);
void f_11e2768(Cpu *c);
void f_11e3b0c(Cpu *c);
void f_11e49c0(Cpu *c);
void f_11e4fdc(Cpu *c);
void f_11e5244(Cpu *c);
void f_11e5518(Cpu *c);
void f_11e5a64(Cpu *c);
void f_11e5af0(Cpu *c);
void f_11e5ea8(Cpu *c);
void f_11e60f4(Cpu *c);
void f_11e612c(Cpu *c);
void f_11e6abc(Cpu *c);
void f_11e6b48(Cpu *c);
void f_11e6e78(Cpu *c);
void f_11e6eb4(Cpu *c);
void f_11e7168(Cpu *c);
void f_11f642c(Cpu *c);
void f_11fcda0(Cpu *c);
void f_120a304(Cpu *c);
void f_120a484(Cpu *c);
void f_121b6a0(Cpu *c);
void f_1225a1c(Cpu *c);
void f_1225ad4(Cpu *c);
void f_1225b24(Cpu *c);
void f_1225b3c(Cpu *c);
void f_1225b50(Cpu *c);
void f_1225bbc(Cpu *c);
void f_1225e70(Cpu *c);
void f_12263f8(Cpu *c);
void f_12265c4(Cpu *c);
void f_122686c(Cpu *c);
void f_1226de4(Cpu *c);
void f_1226f20(Cpu *c);
void f_1227088(Cpu *c);
void f_1227280(Cpu *c);
void f_1227380(Cpu *c);
void f_12276f4(Cpu *c);
void f_12287cc(Cpu *c);
void f_1228894(Cpu *c);
void f_1228e84(Cpu *c);
void f_1228f54(Cpu *c);
void f_1229204(Cpu *c);
void f_122bebc(Cpu *c);
void f_1233e6c(Cpu *c);
void f_123b160(Cpu *c);
void f_123c3a4(Cpu *c);
void f_1241064(Cpu *c);
void f_1245af8(Cpu *c);
void f_12d4688(Cpu *c);
void f_12d46b0(Cpu *c);
void f_12f8898(Cpu *c);
void f_132e508(Cpu *c);
void f_132e6a0(Cpu *c);
void f_133791c(Cpu *c);
void f_13379b4(Cpu *c);
void f_1375e90(Cpu *c);
void f_1375ef0(Cpu *c);
void f_1375fa8(Cpu *c);
void f_13760fc(Cpu *c);
void f_1390118(Cpu *c);
void f_1390164(Cpu *c);
void f_13901c4(Cpu *c);
void f_13ceb30(Cpu *c);
void f_13cec24(Cpu *c);
void f_13cedc4(Cpu *c);
void f_13cf01c(Cpu *c);
void f_13cf080(Cpu *c);
void f_13cfb40(Cpu *c);
void f_13e53a4(Cpu *c);
void f_13e7c90(Cpu *c);
void f_13e7da8(Cpu *c);
void f_13e80cc(Cpu *c);
void f_13e8378(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea7b4(Cpu *c);
void f_13ea96c(Cpu *c);
void f_13ea9d4(Cpu *c);
void f_13eaa3c(Cpu *c);
void f_13eaaa4(Cpu *c);
void f_13f48ac(Cpu *c);
void f_1427990(Cpu *c);
void f_143a484(Cpu *c);
void f_156aee8(Cpu *c);
void f_156b180(Cpu *c);
void f_156b214(Cpu *c);
void f_156b26c(Cpu *c);
void f_156b434(Cpu *c);
void f_156b6cc(Cpu *c);
void f_156b760(Cpu *c);
void f_1583020(Cpu *c);
void f_158b940(Cpu *c);
void f_1694450(Cpu *c);
void f_16d00d0(Cpu *c);
void f_16e7504(Cpu *c);
void f_16f01b8(Cpu *c);
void f_16f2280(Cpu *c);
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
void f_1993798(Cpu *c);
void f_19937b8(Cpu *c);
void f_19937c8(Cpu *c);
void f_19937d8(Cpu *c);
void f_19937f8(Cpu *c);
void f_1993808(Cpu *c);
void f_1993818(Cpu *c);
void f_1993828(Cpu *c);
void f_1993928(Cpu *c);
void f_1993938(Cpu *c);
void f_1993b88(Cpu *c);
void f_11d9ce8(Cpu *c) {
    FN_ENTER(0x11d9ce8ull);
L_11d9ce8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x11d9d14ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11d9d1cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_11d9d2c(Cpu *c) {
    FN_ENTER(0x11d9d2cull);
L_11d9d2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261bea0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11d9d48ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11d9d50ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11d9d58ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11d9d60ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11d9d68ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11d9d70ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11d9d80(Cpu *c) {
    FN_ENTER(0x11d9d80ull);
L_11d9d80:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xea0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11d9db0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11d9dc0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11d9ddcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11d9decull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11d9e08ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11d9e18ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11d9e34ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11d9e44ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11d9e5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11d9e6cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11d9d2cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11d9e9c(Cpu *c) {
    FN_ENTER(0x11d9e9cull);
L_11d9e9c:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x11d9ec8ull; f_19935a8(c);
    g_ld64_r(c, 21, 0x25ea9c0u);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x11d9edcull; f_1225b24(c);
    g_ld64_r(c, 8, 0x25eb6c0u);
    c->x[22] = (uint64_t)(0x25eb000ull);
    c->x[20] = (uint64_t)(0x1c8d000ull);
    c->x[2] = (uint64_t)(0x1c9c000ull);
    c->x[4] = (uint64_t)(0x1c99000ull);
    g_addi64(c, 0x780294u);
    c->x[9] = (uint32_t)(0x46u);
    g_ld64_u(c, 0x107u);
    g_ld64_u(c, 0x38ad6u);
    g_ld64_u(c, 0x2c8u);
    c->x[10] = (uint32_t)(0x58u);
    g_addi64(c, 0xb34042u);
    g_addi64(c, 0xb68084u);
    c->x[6] = (uint32_t)(0x23u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x285u);
    g_st32_u(c, 0x3eau);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x98u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_st64_u(c, 0x7e8u);
    g_st32_u(c, 0x13e9u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[30] = 0x11d9f4cull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11d9f54ull; f_19935a8(c);
    g_ld64_u(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x11d9f68ull; f_1225b50(c);
    g_ld64_r(c, 8, 0x25eae60u);
    g_ld64_u(c, 0x107u);
    g_ld64_u(c, 0x2c8u);
    c->x[2] = 0x1c9cb58ull;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x304u);
    g_mov64(c, 0x285u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_st32_u(c, 0x13fcu);
    g_st32_u(c, 0x3f7u);
    g_st64_u(c, 0x7e8u);
    g_mov64(c, 0x315u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x11d9fb0ull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11d9fb8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed820u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x11d9fd0ull; f_1225b3c(c);
    g_ld64_r(c, 8, 0x25eb7a8u);
    g_ld64_u(c, 0x107u);
    g_ld64_r(c, 8, 0x25ed7e8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x362u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x65u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st32_u(c, 0x13fcu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_st64_u(c, 0x7e8u);
    g_st32_u(c, 0x3f7u);
    c->x[30] = 0x11da018ull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da020ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed6b8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x11da034ull; f_1225b24(c);
    g_ld64_r(c, 8, 0x25eae50u);
    g_ld64_u(c, 0x103u);
    g_ld64_r(c, 8, 0x25eae58u);
    g_ld64_u(c, 0x104u);
    g_ld64_r(c, 8, 0x25eb8b8u);
    g_ld64_u(c, 0x105u);
    c->x[2] = 0x1c9cb7cull;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x341u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x114u);
    c->x[30] = 0x11da074ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da07cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed7d8u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x11da094ull; f_1225b3c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da09cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eaaf0u);
    g_ld64_u(c, 0x11cu);
    g_ld64_r(c, 8, 0x25ece70u);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11da0bcull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x11da0d0ull; f_1225b50(c);
    g_ld64_r(c, 8, 0x25eb6c8u);
    g_ld64_u(c, 0x107u);
    c->x[2] = 0x1c9cb90ull;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x365u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st32_u(c, 0x3f9u);
    c->x[30] = 0x11da104ull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da10cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed810u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x1cu);
    c->x[30] = 0x11da120ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da128ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed808u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11da13cull; f_1225b24(c);
    g_ld64_r(c, 8, 0x25eb890u);
    c->x[9] = (uint64_t)(0x25ed000ull);
    c->x[10] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x296u);
    c->x[21] = (uint64_t)(0x1c9c000ull);
    c->x[23] = (uint64_t)(0x1c9c000ull);
    c->x[27] = (uint64_t)(0x1c9c000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x42529u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x7294au);
    g_ld64_u(c, 0x2cbu);
    g_ld64_u(c, 0x14au);
    g_st32_u(c, 0x43f9u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_addi64(c, 0xbac2b5u);
    g_addi64(c, 0xbe82f7u);
    c->x[4] = (uint64_t)(0x1c9c000ull);
    g_addi64(c, 0xc0837bu);
    c->x[25] = (uint32_t)(0x52u);
    c->x[26] = (uint32_t)(0x42u);
    c->x[12] = (uint32_t)(0x4du);
    c->x[14] = (uint32_t)(0x50u);
    g_st64_u(c, 0x1febu);
    c->x[11] = (uint32_t)(0x43u);
    g_addi64(c, 0xbf8084u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x365u);
    g_st32_u(c, 0x33fau);
    g_st32_u(c, 0x23ecu);
    g_st32_u(c, 0x13eeu);
    g_st64_u(c, 0x7e8u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x307u);
    g_st64_u(c, 0xfe9u);
    g_st32_u(c, 0x3ebu);
    g_st64_u(c, 0x17eau);
    c->x[30] = 0x11da1e4ull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da1ecull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed810u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11da200ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da208ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed808u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x1cu);
    c->x[30] = 0x11da21cull; f_1225b24(c);
    g_ld64_r(c, 8, 0x25eb890u);
    c->x[9] = (uint64_t)(0x25ed000ull);
    c->x[10] = (uint64_t)(0x25ea000ull);
    c->x[4] = 0x1c9cc18ull;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x42529u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x72d4au);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x2cbu);
    g_st32_u(c, 0x43f4u);
    g_st64_u(c, 0x1febu);
    g_st32_u(c, 0x33fau);
    g_st64_u(c, 0x17eau);
    c->x[10] = (uint32_t)(0x44u);
    g_st64_u(c, 0xfe9u);
    c->x[9] = (uint32_t)(0x50u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0x43u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x365u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x387u);
    g_st32_u(c, 0x23eau);
    g_st32_u(c, 0x13e9u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x11da29cull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da2a4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb060u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11da2b8ull; f_1225a1c(c);
    g_ld64_r(c, 23, 0x25ed7e8u);
    g_ld64_u(c, 0x2e7u);
    c->x[3] = (uint64_t)(0x1c9c000ull);
    c->x[2] = (uint64_t)(0x1c9c000ull);
    g_addi64(c, 0xc44063u);
    c->x[25] = (uint32_t)(0x4du);
    g_addi64(c, 0xc28042u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x64u);
    g_mov64(c, 0x65u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_st32_u(c, 0x3f4u);
    c->x[30] = 0x11da2f4ull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da2fcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed920u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11da310ull; f_1225b24(c);
    g_ld64_r(c, 8, 0x25eab38u);
    g_ld64_u(c, 0x107u);
    g_ld64_u(c, 0x2c8u);
    c->x[3] = (uint64_t)(0x1c9c000ull);
    c->x[24] = (uint64_t)(0x1c9c000ull);
    g_addi64(c, 0xc54063u);
    g_addi64(c, 0xb34318u);
    c->x[6] = (uint32_t)(0x4fu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x64u);
    g_mov64(c, 0x365u);
    g_st32_u(c, 0x13f4u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0x7e8u);
    g_st32_u(c, 0x3fau);
    c->x[30] = 0x11da35cull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da364ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb6e8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11da378ull; f_1225b24(c);
    g_ld64_u(c, 0x2e5u);
    c->x[23] = (uint64_t)(0x1c9c000ull);
    c->x[2] = (uint64_t)(0x1c9c000ull);
    g_addi64(c, 0xc782f7u);
    g_addi64(c, 0xc64042u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11da3a4ull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da3acull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb6f0u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11da3c4ull; f_1225b3c(c);
    g_ld64_r(c, 20, 0x25ea780u);
    g_ld64_u(c, 0x285u);
    c->x[2] = 0x1c9cc80ull;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11da3f0ull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da3f8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed870u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11da40cull; f_1225b24(c);
    g_ld64_u(c, 0x283u);
    g_ld64_r(c, 20, 0x25eb880u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    c->x[2] = 0x1c9cc94ull;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0x284u);
    g_ld64_u(c, 0x4d508u);
    g_ld64_u(c, 0x105u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11da440ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da448ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed858u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11da45cull; f_1225b24(c);
    g_ld64_r(c, 8, 0x25eb7a8u);
    g_ld64_u(c, 0x107u);
    g_ld64_r(c, 8, 0x25eb890u);
    g_ld64_u(c, 0x108u);
    c->x[3] = 0x1c8d780ull;
    c->x[4] = 0x1c99b68ull;
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0x58u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x65u);
    c->x[6] = (uint32_t)(0x23u);
    g_st32_u(c, 0x13f6u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x11da4acull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da4b4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed818u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11da4c8ull; f_1225b24(c);
    g_ld64_r(c, 8, 0x25eb798u);
    g_ld64_u(c, 0x103u);
    g_ld64_r(c, 8, 0x25eae50u);
    g_ld64_u(c, 0x104u);
    g_ld64_u(c, 0x285u);
    c->x[2] = 0x1c9cca8ull;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11da4fcull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da504ull; f_19935a8(c);
    g_ld64_r(c, 20, 0x25ec5a8u);
    g_ld64_u(c, 0x281u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11da51cull; f_1225b3c(c);
    g_ld64_r(c, 8, 0x25ea3d0u);
    g_ld64_u(c, 0x103u);
    c->x[2] = 0x1c99b9cull;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11da540ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11da548ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb838u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11da55cull; f_1225b24(c);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x283u);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x104u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    c->x[2] = (uint64_t)(0x1c9c000ull);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xcbc042u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    TAIL_CALL(f_13379b4(c));
}
void f_11da5a0(Cpu *c) {
    FN_ENTER(0x11da5a0ull);
L_11da5a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261bf48ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11da5bcull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11da5c4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11da5ccull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11da5d4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11da5dcull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11da5e4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11da5f4(Cpu *c) {
    FN_ENTER(0x11da5f4ull);
L_11da5f4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xf48273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11da624ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11da634ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11da650ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11da660ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11da67cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11da68cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11da6a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11da6b8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11da6d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11da6e0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11da5a0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11da710(Cpu *c) {
    FN_ENTER(0x11da710ull);
L_11da710:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x62u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11da730ull; f_1075fc8(c);
    g_ld64_r(c, 8, 0x25eff80u);
    g_st32_u(c, 0x14674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0xau);
    g_st32_u(c, 0xcd09u);
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xd909u);
    if ((uint32_t)c->x[20] == 0) { goto L_11da7ec; }
    g_addsub_is(c, 0x6a9fu);
    if (COND_EQ(c)) { goto L_11da840; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_NE(c)) { goto L_11da864; }
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0xcd09u);
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0x64u);
    g_st32_u(c, 0xd509u);
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st32_u(c, 0xd909u);
    c->x[30] = 0x11da79cull; f_19935a8(c);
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
    g_ldp64_d(c, 0x274d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_11da850; }
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x4e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4e68u);
    goto L_11da864;
L_11da7ec:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x11da7f4ull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25ec220u);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    c->x[9] = (uint32_t)(0xd660000u);
    c->x[8] = (uint32_t)(0x5u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2u);
    g_stp32_d(c, 0x50128u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_stp32_d(c, 0x90108u);
    g_ldp64_d(c, 0x394d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_11da858; }
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x7268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x7268u);
    goto L_11da864;
L_11da840:;
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0xfffffc19u);
    g_st32_u(c, 0xcd09u);
    goto L_11da864;
L_11da850:;
    g_addi64(c, 0x90260u);
    goto L_11da85c;
L_11da858:;
    g_addi64(c, 0xd8260u);
L_11da85c:;
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x11da864ull; f_1077308(c);
L_11da864:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11da874(Cpu *c) {
    FN_ENTER(0x11da874ull);
L_11da874:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x14688u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_11da8c4; }
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11da8a0ull; f_132e6a0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_11da8c0; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x11da8b0ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11da8bcull; f_11284c0(c);
    goto L_11da91c;
L_11da8c0:;
    g_ld32_u(c, 0x14688u);
L_11da8c4:;
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_11da904; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11da8d8ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11da904; }
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11da8e8ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11da92c; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x11da8f4ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11da900ull; f_13f48ac(c);
    goto L_11da91c;
L_11da904:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x11da90cull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11da91cull; f_107e67c(c);
L_11da91c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_11da92c:;
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x11da934ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11da940ull; f_1020bb4(c);
    __asm__ volatile("" ::: "memory"); goto L_11da91c;
}
void f_11da944(Cpu *c) {
    FN_ENTER(0x11da944ull);
L_11da944:;
    g_ld32_u(c, 0x14408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_11da9f8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25ec098u);
    v_ld_u(c, 0x840u);
    v_ld_u(c, 0x4842u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    v_ld_u(c, 0x314d21u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_DIV << 15));
    rt_blr(c, 8, 0x11da998u);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3ced02u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0ull);
    c->x[30] = 0x11da9b8ull; f_12d46b0(c);
    fp_imm_d(c, 1, 0x4024000000000000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x25ed000ull);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 1));
    g_ld64_u(c, 0x1a129u);
    g_ldst_x(c, 0x73a128u);
    g_ld64_r(c, 9, 0x25ed308u);
    c->x[10] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x11d4au);
    g_ld64_u(c, 0x14au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x82140u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_11da9f8:;
    TAIL_CALL(f_1076854(c));
}
void f_11da9fc(Cpu *c) {
    FN_ENTER(0x11da9fcull);
L_11da9fc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_ld32_u(c, 0x146c8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_11daa3c; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x11daa3cull; f_11daa8c(c);
L_11daa3c:;
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11daa48ull; f_132e6a0(c);
    g_ld32_u(c, 0x146c8u);
    g_addsub_is(c, 0x291fu);
    c->x[8] = (uint32_t)(0u | 0xfffffffdu);
    g_csel(c, 0x10fd08u);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x11daa6cull; f_11dac14(c);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1076c2c(c));
}
void f_11daa8c(Cpu *c) {
    FN_ENTER(0x11daa8cull);
L_11daa8c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0x9u);
    c->x[23] = (uint32_t)(0x14u);
L_11daac8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0x3u) | (ROR32((uint32_t)c->x[25], 30) & 0xfffffffcu)) & 0xffffffffu));
    c->x[27] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[26]);
L_11daad8:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11daae4ull; f_132e6a0(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11daaf4ull; f_132e6a0(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[28]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11dab08ull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dab1cull; f_123b160(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x11dab30ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11dab98; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11dab48u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x11dab58u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x11dab74u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11dabc8; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x11dab94u);
    goto L_11dabcc;
L_11dab98:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x11daba0ull; f_19935a8(c);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11daba8ull; f_11fcda0(c);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x11dabc4u);
    goto L_11dabcc;
L_11dabc8:;
    if (c->x[24] == 0) { goto L_11dabdc; }
L_11dabcc:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x11dabdcu);
L_11dabdc:;
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x4u);
    g_addsub_is(c, 0x32b9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11daad8; }
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_is(c, 0x8b3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11daac8; }
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_11dac14(Cpu *c) {
    FN_ENTER(0x11dac14ull);
L_11dac14:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_st32_u(c, 0xfe4u);
    g_addsub_is(c, 0x289fu);
    if (COND_LT(c)) { goto L_11dad68; }
    g_ld64_r(c, 27, 0x25ec0a0u);
    c->x[26] = (uint32_t)(0u | 0u);
L_11dac58:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dac64ull; f_132e6a0(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_11dac98; }
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_11dac88; }
    if ((uint32_t)c->x[0] != 0) { goto L_11dacac; }
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x360u);
    g_ld64_u(c, 0x61508u);
    goto L_11daca4;
L_11dac88:;
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x360u);
    g_ld64_u(c, 0x62108u);
    goto L_11daca4;
L_11dac98:;
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x360u);
    g_ld64_u(c, 0x62508u);
L_11daca4:;
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x11dacacull; f_10b5050(c);
L_11dacac:;
    c->x[28] = (uint32_t)(0u | 0x1u);
L_11dacb0:;
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dacbcull; f_132e6a0(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dacccull; f_132e6a0(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x11dace4ull; f_13ea7b4(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dacf8ull; f_123b160(c);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + 0x20u);
    c->x[30] = 0x11dad08ull; f_132e6a0(c);
    g_ld64_u(c, 0x379u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x913u);
    g_ld32_u(c, 0x288u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    g_ld32_u(c, 0xa88u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[24]);
    c->x[30] = 0x11dad30ull; f_13ea64c(c);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 19, 0x11dad44u);
    g_addsub_is(c, 0x8b9fu);
    if (COND_GT(c)) { goto L_11dad58; }
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_11dacb0; }
L_11dad58:;
    g_ld32_u(c, 0xfe8u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11dac58; }
L_11dad68:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_11dad88(Cpu *c) {
    FN_ENTER(0x11dad88ull);
L_11dad88:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11dad9cull; f_1076c4c(c);
    g_ld32_u(c, 0x14668u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_11dadd0; }
    c->x[19] = (uint32_t)(0xfe0000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xfefeu);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[19]);
    c->x[30] = 0x11dadb8ull; f_16e7504(c);
    c->x[30] = 0x11dadbcull; f_16f01b8(c);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x11dadc4ull; f_1583020(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[19]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
L_11dadd0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11daddc(Cpu *c) {
    FN_ENTER(0x11daddcull);
L_11daddc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11dadf0ull; f_10765cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11dae00(Cpu *c) {
    FN_ENTER(0x11dae00ull);
L_11dae00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261bff0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11dae1cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11dae24ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11dae2cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11dae34ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11dae3cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11dae44ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11dae54(Cpu *c) {
    FN_ENTER(0x11dae54ull);
L_11dae54:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261b000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xff0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11dae84ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11dae94ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11daeb0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11daec0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11daedcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11daeecull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11daf08ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11daf18ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11daf30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11daf40ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11dae00ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11daf70(Cpu *c) {
    FN_ENTER(0x11daf70ull);
L_11daf70:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11daf9cull; f_10032b0(c);
    g_ld64_r(c, 8, 0x25eff88u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x3f53ffu);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x3b53ffu);
    g_ldp64_d(c, 0x156d7u);
    if (c->x[22] == 0) { goto L_11dafd8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dafc4ull; f_19936c8(c);
    g_ld64_u(c, 0x7a80u);
    g_stp64_d(c, 0x3b52d7u);
    if (c->x[0] == 0) { goto L_11dafdc; }
    c->x[30] = 0x11dafd4ull; f_1993698(c);
    goto L_11dafdc;
L_11dafd8:;
    g_stp64_d(c, 0x3b52d7u);
L_11dafdc:;
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3918u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    g_ldp64_d(c, 0x32019u);
    if (c->x[0] == 0) { goto L_11db020; }
    c->x[30] = 0x11daffcull; f_19936d8(c);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x507a8u);
    g_stp64_d(c, 0xed76f9u);
    g_addi64(c, 0x8119u);
    if (c->x[23] == 0) { goto L_11db038; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11db018ull; f_19936c8(c);
    c->x[26] = (uint32_t)(0u | 0u);
    goto L_11db03c;
L_11db020:;
    g_addi64(c, 0x507a8u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xed77f9u);
    g_addi64(c, 0x8119u);
    goto L_11db03c;
L_11db038:;
    c->x[26] = (uint32_t)(0u | 0x1u);
L_11db03c:;
    g_addi64(c, 0x507a1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 24, 0x11db048u);
    g_ld64_u(c, 0x320u);
    if (c->x[0] == 0) { goto L_11db054; }
    c->x[30] = 0x11db054ull; f_1993698(c);
L_11db054:;
    if (((c->x[26] >> 0) & 1) != 0) { goto L_11db060; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11db060ull; f_1993698(c);
L_11db060:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11db068ull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2be8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_11db084; }
    c->x[30] = 0x11db084ull; f_19936c8(c);
L_11db084:;
    c->x[4] = (uint32_t)(0x11u);
    g_addi64(c, 0x503e1u);
    c->x[3] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11db09cull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11db0a8ull; f_10034ec(c);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_11db0b4; }
    c->x[30] = 0x11db0b4ull; f_1993698(c);
L_11db0b4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11db0bcull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x23e8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11db0d8; }
    c->x[30] = 0x11db0d8ull; f_19936c8(c);
L_11db0d8:;
    c->x[4] = (uint32_t)(0x35u);
    g_addi64(c, 0x403e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11db0f0ull; f_10ce6a4(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11db0fcull; f_10034ec(c);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11db108; }
    c->x[30] = 0x11db108ull; f_1993698(c);
L_11db108:;
    c->x[0] = (uint32_t)(0x48u);
    c->x[30] = 0x11db110ull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x17u);
    g_ldp64_d(c, 0x32018u);
    if (c->x[0] == 0) { goto L_11db14c; }
    c->x[30] = 0x11db128ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x303e8u);
    g_stp64_d(c, 0xd7ed8u);
    g_addi64(c, 0x8118u);
    if (c->x[22] == 0) { goto L_11db164; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11db144ull; f_19936c8(c);
    c->x[25] = (uint32_t)(0u | 0u);
    goto L_11db168;
L_11db14c:;
    g_addi64(c, 0x303e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd7ff8u);
    g_addi64(c, 0x8118u);
    goto L_11db168;
L_11db164:;
    c->x[25] = (uint32_t)(0u | 0x1u);
L_11db168:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11db180; }
    c->x[30] = 0x11db180ull; f_19936c8(c);
L_11db180:;
    c->x[4] = (uint32_t)(0x74u);
    c->x[5] = (uint32_t)(0x23u);
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x203e2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11db19cull; f_11ddd28(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11db1a8ull; f_10034ec(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11db1b4; }
    c->x[30] = 0x11db1b4ull; f_1993698(c);
L_11db1b4:;
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_11db1c0; }
    c->x[30] = 0x11db1c0ull; f_1993698(c);
L_11db1c0:;
    if (((c->x[25] >> 0) & 1) != 0) { goto L_11db1cc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11db1ccull; f_1993698(c);
L_11db1cc:;
    c->x[21] = (uint32_t)(0x9u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x54u);
L_11db1d8:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11db1e0ull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11db1fc; }
    c->x[30] = 0x11db1fcull; f_19936c8(c);
L_11db1fc:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x11db214ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11db220ull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11db22c; }
    c->x[30] = 0x11db22cull; f_1993698(c);
L_11db22c:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x24abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11db1d8; }
    c->x[21] = (uint32_t)(0x12u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x66u);
L_11db248:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11db250ull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11db26c; }
    c->x[30] = 0x11db26cull; f_19936c8(c);
L_11db26c:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x11db284ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11db290ull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11db29c; }
    c->x[30] = 0x11db29cull; f_1993698(c);
L_11db29c:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x36abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11db248; }
    c->x[21] = (uint32_t)(0x1bu);
    c->x[22] = (uint32_t)(0u | 0x8u);
L_11db2b4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11db2bcull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11db2d8; }
    c->x[30] = 0x11db2d8ull; f_19936c8(c);
L_11db2d8:;
    g_addi64(c, 0x103e1u);
    c->x[4] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11db2f0ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11db2fcull; f_10034ec(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11db308; }
    c->x[30] = 0x11db308ull; f_1993698(c);
L_11db308:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x48abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11db2b4; }
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x8eu);
L_11db324:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11db32cull; f_19935a8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11db348; }
    c->x[30] = 0x11db348ull; f_19936c8(c);
L_11db348:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x11db360ull; f_1375e90(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11db36cull; f_10034ec(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11db378; }
    c->x[30] = 0x11db378ull; f_1993698(c);
L_11db378:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x12u);
    g_addsub_is(c, 0x12abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11db324; }
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_11db3a4(Cpu *c) {
    FN_ENTER(0x11db3a4ull);
L_11db3a4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11db3c4ull; f_100359c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_ld64_u(c, 0x7688u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x7a80u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11db3e4; }
    c->x[30] = 0x11db3e4ull; f_19936c8(c);
L_11db3e4:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x11db3f4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11db400; }
    c->x[30] = 0x11db400ull; f_1993698(c);
L_11db400:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_11db414(Cpu *c) {
    FN_ENTER(0x11db414ull);
L_11db414:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11db438ull; f_1003828(c);
    g_ldp64_d(c, 0x1f4f7au);
    g_addsub_rs(c, 0x1ef5fu);
    if (COND_EQ(c)) { goto L_11db5ac; }
    g_addi64(c, 0xf8279u);
    g_addi64(c, 0xe8275u);
    g_addi64(c, 0x100278u);
    g_addi64(c, 0x104277u);
    g_addi64(c, 0xfc276u);
L_11db458:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_ld64_u(c, 0x354u);
    g_ld32_u(c, 0x33cu);
    c->x[1] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x11db474u);
    g_addsub_rs(c, 0x1039fu);
    if (COND_EQ(c)) { goto L_11db4ac; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7660u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ld64_u(c, 0x111cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x11db498u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 28, 0x11db4acu);
L_11db4ac:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_ld32_u(c, 0x31cu);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x11db4c4u);
    g_addsub_rs(c, 0x1039fu);
    if (COND_EQ(c)) { goto L_11db4fc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7660u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x111cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x11db4e8u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 28, 0x11db4fcu);
L_11db4fc:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_ld32_u(c, 0x2fcu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x11db514u);
    g_addsub_rs(c, 0x1039fu);
    if (COND_EQ(c)) { goto L_11db54c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7660u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x111cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x11db538u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 28, 0x11db54cu);
L_11db54c:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_ld32_u(c, 0x2dcu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    rt_blr(c, 8, 0x11db564u);
    g_addsub_rs(c, 0x1039fu);
    if (COND_EQ(c)) { goto L_11db59c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7660u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_ld64_u(c, 0x111cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    rt_blr(c, 8, 0x11db588u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 28, 0x11db59cu);
L_11db59c:;
    g_addi64(c, 0x835au);
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11db458; }
    goto L_11db5c0;
L_11db5ac:;
    g_addi64(c, 0xe8275u);
    g_addi64(c, 0xf8279u);
    g_addi64(c, 0x100278u);
    g_addi64(c, 0x104277u);
    g_addi64(c, 0xfc276u);
L_11db5c0:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x11db5d4u);
    g_st32_u(c, 0x320u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x11db5ecu);
    g_st32_u(c, 0x300u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x11db604u);
    g_st32_u(c, 0x2e0u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    rt_blr(c, 8, 0x11db61cu);
    g_st32_u(c, 0x2c0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_11db63c(Cpu *c) {
    FN_ENTER(0x11db63cull);
L_11db63c:;
    g_ld64_u(c, 0x7400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4903u);
    TAIL_CALL(rt_br(c, 3));
}
void f_11db64c(Cpu *c) {
    FN_ENTER(0x11db64cull);
L_11db64c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x7413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3514u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11db680; }
    c->x[30] = 0x11db680ull; f_19936c8(c);
L_11db680:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x11db68cu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11db69c; }
    c->x[30] = 0x11db69cull; f_1993698(c);
L_11db69c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11db6b0(Cpu *c) {
    FN_ENTER(0x11db6b0ull);
L_11db6b0:;
    g_addi64(c, 0x1507ffu);
    g_stp64_d(c, 0x3d7f7cu);
    g_stp64_d(c, 0x417f3au);
    g_stp64_d(c, 0x457ef8u);
    g_stp64_d(c, 0x497eb6u);
    g_stp64_d(c, 0x4d7e74u);
    g_stp64_d(c, 0x517fddu);
    g_addi64(c, 0x1403fdu);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2f4u);
    g_mov64(c, 0x113u);
    g_ldst_s(c, 0x20de88u);
    g_ld64_u(c, 0x689u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    if (COND_HI(c)) { goto L_11db70c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11db708ull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_11db70c:;
    g_ldst_x(c, 0x5bd515u);
    if (c->x[21] == 0) { goto L_11db820; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11db724u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11db820; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x607a8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x11db73cu);
    g_ldst_s(c, 0x1a01fa0u);
    g_addi64(c, 0x707a8u);
    c->x[30] = 0x11db748ull; f_1226de4(c);
    g_ldp64_d(c, 0xe5769au);
    g_addsub_is(c, 0x4b1fu);
    if (COND_NE(c)) { goto L_11db84c; }
    g_ldp64_d(c, 0xe97408u);
    g_stp64_d(c, 0xe17408u);
    if (c->x[0] == 0) { goto L_11db764; }
    c->x[30] = 0x11db764ull; f_19936c8(c);
L_11db764:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11db76cull; f_1007754(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[9] = (uint32_t)(0u | 0x1eu);
    g_csel(c, 0xa122u);
    c->x[3] = (uint32_t)(0x27u);
    g_addi64(c, 0x807a1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11db798ull; f_1006e60(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1881fa0u);
    if (c->x[0] == 0) { goto L_11db7a8; }
    c->x[30] = 0x11db7a8ull; f_1993698(c);
L_11db7a8:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_11dbb20; }
    g_ldp64_d(c, 0xe97408u);
    g_stp64_d(c, 0xdd7408u);
    if (c->x[0] == 0) { goto L_11db7bc; }
    c->x[30] = 0x11db7bcull; f_19936c8(c);
L_11db7bc:;
    g_stp64_d(c, 0x297e9au);
    if (c->x[20] == 0) { goto L_11db7cc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11db7ccull; f_19936c8(c);
L_11db7cc:;
    g_addi64(c, 0x907a1u);
    g_addi64(c, 0xa03e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11db7dcull; f_1375ef0(c);
    g_ld64_u(c, 0x57e0u);
    if (c->x[0] == 0) { goto L_11db7e8; }
    c->x[30] = 0x11db7e8ull; f_1993698(c);
L_11db7e8:;
    g_ldst_s(c, 0x1781fa0u);
    if (c->x[0] == 0) { goto L_11db7f4; }
    c->x[30] = 0x11db7f4ull; f_1993698(c);
L_11db7f4:;
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11db804ull; f_11dbbb0(c);
    g_ld64_u(c, 0x76e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x11db81cu);
    goto L_11dbac0;
L_11db820:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
L_11db828:;
    g_stp64_d(c, 0x14e9au);
L_11db82c:;
    g_ldp64_d(c, 0x517fddu);
    g_ldp64_d(c, 0x4d7e74u);
    g_ldp64_d(c, 0x497eb6u);
    g_ldp64_d(c, 0x457ef8u);
    g_ldp64_d(c, 0x417f3au);
    g_ldp64_d(c, 0x3d7f7cu);
    g_addi64(c, 0x1503ffu);
    return;
L_11db84c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] | 0x1u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_11db8c4; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x4be8u);
    g_st64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_11db870; }
    c->x[30] = 0x11db870ull; f_19936c8(c);
L_11db870:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11db878ull; f_1007754(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[9] = (uint32_t)(0u | 0x1eu);
    g_csel(c, 0xa122u);
    c->x[3] = (uint32_t)(0x27u);
    g_addi64(c, 0x903e1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11db8a4ull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_11db8b4; }
    c->x[30] = 0x11db8b4ull; f_1993698(c);
L_11db8b4:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_11dbac0; }
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x811bu);
    goto L_11dbae0;
L_11db8c4:;
    c->x[30] = 0x11db8c8ull; f_11dc040(c);
    g_mov64(c, 0x19u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_addi64(c, 0x607bbu);
    g_st64_u(c, 0x43e8u);
    g_st64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_11db8e8; }
    c->x[30] = 0x11db8e8ull; f_19936c8(c);
L_11db8e8:;
    g_addi64(c, 0x803e1u);
    g_mov64(c, 0x320u);
    g_addi64(c, 0x837bu);
    c->x[30] = 0x11db8f8ull; f_11dd2fc(c);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_11db908; }
    c->x[30] = 0x11db908ull; f_1993698(c);
L_11db908:;
    g_ldst_s(c, 0x1a01fa8u);
    if (c->x[25] == 0) { goto L_11db95c; }
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x3be8u);
    g_st64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_11db924; }
    c->x[30] = 0x11db924ull; f_19936c8(c);
L_11db924:;
    g_addi64(c, 0x703e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11db944ull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_11db954; }
    c->x[30] = 0x11db954ull; f_1993698(c);
L_11db954:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_11dbac0; }
    goto L_11dbae0;
L_11db95c:;
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x33e8u);
    g_st64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_11db970; }
    c->x[30] = 0x11db970ull; f_19936c8(c);
L_11db970:;
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x11db978ull; f_11e1500(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_11db988; }
    c->x[30] = 0x11db988ull; f_1993698(c);
L_11db988:;
    if (((c->x[25] >> 0) & 1) == 0) { goto L_11db9dc; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x2be8u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_11db9a4; }
    c->x[30] = 0x11db9a4ull; f_19936c8(c);
L_11db9a4:;
    g_addi64(c, 0x503e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11db9c4ull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_11db9d4; }
    c->x[30] = 0x11db9d4ull; f_1993698(c);
L_11db9d4:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_11dbae0; }
    goto L_11dbac0;
L_11db9dc:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11db9e4ull; f_1007754(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[9] = (uint32_t)(0u | 0x1eu);
    g_csel(c, 0xa128u);
    g_addsub_is(c, 0x3ab1fu);
    if (COND_GT(c)) { goto L_11dba54; }
    g_addsub_rs(c, 0x1611fu);
    if (COND_GT(c)) { goto L_11dba54; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x23e8u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11dba1c; }
    c->x[30] = 0x11dba1cull; f_19936c8(c);
L_11dba1c:;
    c->x[3] = (uint32_t)(0x27u);
    g_addi64(c, 0x403e1u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11dba3cull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_11dba4c; }
    c->x[30] = 0x11dba4cull; f_1993698(c);
L_11dba4c:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_11dbae0; }
    goto L_11dbac0;
L_11dba54:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x1eu);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_11dbac0; }
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x1be8u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11dba78; }
    c->x[30] = 0x11dba78ull; f_19936c8(c);
L_11dba78:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11dba80ull; f_1007754(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[9] = (uint32_t)(0u | 0x1eu);
    g_csel(c, 0xa122u);
    g_addi64(c, 0x303e1u);
    c->x[3] = (uint32_t)(0u | 0x1eu);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11dbaacull; f_1006e60(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11dbabc; }
    c->x[30] = 0x11dbabcull; f_1993698(c);
L_11dbabc:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_11dbae0; }
L_11dbac0:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_11dbae8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11dbadcu);
    goto L_11dbb0c;
L_11dbae0:;
    g_ld64_u(c, 0x360u);
    goto L_11dbb24;
L_11dbae8:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x97fffu);
    rt_blr(c, 8, 0x11dbb00u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11dbb0c; }
    c->x[30] = 0x11dbb0cull; f_1993698(c);
L_11dbb0c:;
    g_ldst_s(c, 0x1a01fa8u);
    g_ld32_u(c, 0x1109u);
    g_ld32_u(c, 0x134au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_11dbb40; }
L_11dbb20:;
    g_ldst_s(c, 0x1a81fa0u);
L_11dbb24:;
    g_stp64_d(c, 0x14fffu);
    if (c->x[0] == 0) { goto L_11dbb30; }
    c->x[30] = 0x11dbb30ull; f_1993698(c);
L_11dbb30:;
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_11db82c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dbb3cull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_11db82c;
L_11dbb40:;
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x1137u);
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11dbb64; }
    c->x[30] = 0x11dbb60ull; f_19936c8(c);
    g_ldst_s(c, 0x1a01fa8u);
L_11dbb64:;
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x3e8u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11dbb78; }
    c->x[30] = 0x11dbb78ull; f_19936c8(c);
L_11dbb78:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x11dbb88u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11dbb94; }
    c->x[30] = 0x11dbb94ull; f_1993698(c);
L_11dbb94:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11dbba0; }
    c->x[30] = 0x11dbba0ull; f_1993698(c);
L_11dbba0:;
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_11db828; }
    c->x[30] = 0x11dbbacull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_11db828;
}
void f_11dbbb0(Cpu *c) {
    FN_ENTER(0x11dbbb0ull);
L_11dbbb0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x7400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x11dbbdcu);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_11dbc30; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x11dbbecull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb6e0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_11dbc30; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x11dbc08ull; f_122686c(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_11dbc30; }
    g_ld64_u(c, 0x273u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a500u);
    g_st64_u(c, 0x7e0u);
    c->x[30] = 0x11dbc24ull; f_11e5ea8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11dbc2cull; f_11e7168(c);
    goto L_11dbc7c;
L_11dbc30:;
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x11dbc38ull; f_1225e70(c);
    c->x[30] = 0x11dbc3cull; f_13cec24(c);
    g_ld64_r(c, 8, 0x25eadc0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11dbc60; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_11dbc60:;
    g_ld64_u(c, 0x273u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5a500u);
    g_st64_u(c, 0x7e0u);
    c->x[30] = 0x11dbc74ull; f_11e60f4(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11dbc7cull; f_11e6e78(c);
L_11dbc7c:;
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x7e4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(rt_br(c, 4));
}
void f_11dbca0(Cpu *c) {
    FN_ENTER(0x11dbca0ull);
L_11dbca0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x680u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11dbcf0; }
    c->x[30] = 0x11dbcf0ull; f_19936c8(c);
L_11dbcf0:;
    c->x[5] = (uint32_t)((uint32_t)c->x[25] & 0x1u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11dbd10ull; f_1004074(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11dbd1c; }
    c->x[30] = 0x11dbd1cull; f_1993698(c);
L_11dbd1c:;
    g_addsub_is(c, 0x4b1fu);
    if (COND_NE(c)) { goto L_11dbd64; }
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_11dbd64; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] | 0x1u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_11dbd64; }
    if ((uint32_t)c->x[22] != 0) { goto L_11dbd64; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x11dbd4cull; f_11dbbb0(c);
    g_ld64_u(c, 0x7660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x11dbd64u);
L_11dbd64:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11dbd80(Cpu *c) {
    FN_ENTER(0x11dbd80ull);
L_11dbd80:;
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
    if (c->x[0] == 0) { goto L_11dbdb4; }
    c->x[30] = 0x11dbdb4ull; f_19936c8(c);
L_11dbdb4:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dbdc0ull; f_1006884(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11dbdcc; }
    c->x[30] = 0x11dbdccull; f_1993698(c);
L_11dbdcc:;
    g_ld64_u(c, 0x7694u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d15u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11dbdf0; }
    c->x[30] = 0x11dbdf0ull; f_19936c8(c);
L_11dbdf0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x11dbdfcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11dbe08; }
    c->x[30] = 0x11dbe08ull; f_1993698(c);
L_11dbe08:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11dbe1c(Cpu *c) {
    FN_ENTER(0x11dbe1cull);
L_11dbe1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c508u);
    g_ld64_u(c, 0x7a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11dbe48; }
    c->x[30] = 0x11dbe48ull; f_1993698(c);
L_11dbe48:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_100331c(c));
}
void f_11dbe58(Cpu *c) {
    FN_ENTER(0x11dbe58ull);
L_11dbe58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c508u);
    g_ld64_u(c, 0x7a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11dbe84; }
    c->x[30] = 0x11dbe84ull; f_1993698(c);
L_11dbe84:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x11dbe8cull; f_100331c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11dbe9c(Cpu *c) {
    FN_ENTER(0x11dbe9cull);
L_11dbe9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261c098ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11dbeb8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11dbec0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11dbec8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11dbed0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11dbed8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11dbee0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11dbef0(Cpu *c) {
    FN_ENTER(0x11dbef0ull);
L_11dbef0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261c000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x98273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11dbf20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11dbf30ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11dbf4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11dbf5cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11dbf78ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11dbf88ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11dbfa4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11dbfb4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11dbfccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11dbfdcull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11dbe9cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11dc00c(Cpu *c) {
    FN_ENTER(0x11dc00cull);
L_11dc00c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x11dc020ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11dc028ull; f_11dc050(c);
    g_ld64_r(c, 8, 0x25eff90u);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11dc040(Cpu *c) {
    FN_ENTER(0x11dc040ull);
L_11dc040:;
    g_ld64_r(c, 8, 0x25eff90u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11dc050(Cpu *c) {
    FN_ENTER(0x11dc050ull);
L_11dc050:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x54fffu);
    g_st32_u(c, 0x2269u);
    g_stp64_d(c, 0x14fffu);
    c->x[8] = (uint64_t)(0x25ea000ull);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_ldst_s(c, 0x28ce9fu);
    g_st64_u(c, 0x227fu);
    g_ld64_u(c, 0x6d508u);
    g_st32_u(c, 0x4a69u);
    g_stp64_d(c, 0xd4fffu);
    g_ld64_u(c, 0x115u);
    c->x[30] = 0x11dc0acull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea2a0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x11dc0c0ull; f_1225b24(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dc0c8ull; f_120a484(c);
    g_mov64(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc0d4ull; f_19935a8(c);
    c->x[21] = (uint32_t)(0xffffffffu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc0ecull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f16u);
    c->x[30] = 0x11dc0fcull; f_11dceb0(c);
    g_st64_u(c, 0x16u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc10cull; f_11dd0d4(c);
    c->x[8] = (uint32_t)(0x3f330000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3333u);
    g_st32_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25eada0u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc12cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb6c0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc140ull; f_1225b24(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dc148ull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc154ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc168ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc178ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc188ull; f_11dd0d4(c);
    c->x[25] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x19u);
    g_ld64_r(c, 8, 0x25eaec8u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc1a4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea3b0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc1b8ull; f_1225b24(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dc1c0ull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc1ccull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc1e0ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc1f0ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc200ull; f_11dd0d4(c);
    g_st32_u(c, 0x19u);
    g_ld64_r(c, 8, 0x25ead90u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc218ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eadc8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc22cull; f_1225a1c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dc234ull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc240ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc254ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc264ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc274ull; f_11dd0d4(c);
    c->x[25] = (uint32_t)(0x3dcc0000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xcccdu);
    g_st32_u(c, 0x19u);
    g_ld64_r(c, 8, 0x25eb840u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc294ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed720u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc2a8ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc2b0ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc2c4ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc2d4ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc2e4ull; f_11dd0d4(c);
    c->x[27] = (uint32_t)(0x3eb30000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0x3333u);
    g_st32_u(c, 0x1bu);
    g_ld64_r(c, 8, 0x25eb830u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc304ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed7f0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc318ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc320ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc334ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc344ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc354ull; f_11dd0d4(c);
    g_st32_u(c, 0x1bu);
    g_ld64_r(c, 8, 0x25eb828u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc36cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed7f8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc380ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc388ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc39cull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc3acull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc3bcull; f_11dd0d4(c);
    g_st32_u(c, 0x1bu);
    g_ld64_r(c, 8, 0x25eb850u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc3d4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed808u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc3e8ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc3f0ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc404ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc414ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc424ull; f_11dd0d4(c);
    g_st32_u(c, 0x1bu);
    g_ld64_r(c, 8, 0x25eb8a0u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc43cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed800u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc450ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc458ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc46cull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc47cull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc48cull; f_11dd0d4(c);
    g_st32_u(c, 0x1bu);
    g_ld64_r(c, 8, 0x25ead60u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc4a4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eac78u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc4b8ull; f_1225a1c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dc4c0ull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc4ccull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc4e0ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc4f0ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc500ull; f_11dd0d4(c);
    g_st32_u(c, 0x19u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc50cull; f_19935a8(c);
    g_ld64_r(c, 24, 0x25eb038u);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x301u);
    g_ld64_u(c, 0x7cd08u);
    g_ld32_u(c, 0x103u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x11dc530ull; f_1225ad4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc538ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x301u);
    g_ld64_u(c, 0x7d108u);
    g_ld32_u(c, 0x103u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc554ull; f_1225ad4(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17ed7u);
    c->x[30] = 0x11dc564ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc574ull; f_11dd0d4(c);
    g_st32_u(c, 0x19u);
    g_ld64_r(c, 8, 0x25eca18u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc58cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed7a8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc5a0ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc5a8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc5bcull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc5ccull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc5dcull; f_11dd0d4(c);
    c->x[8] = (uint32_t)(0x3e990000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x999au);
    g_st32_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25eafa0u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc5fcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb260u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc610ull; f_1225a1c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dc618ull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc624ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc638ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc648ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc658ull; f_11dd0d4(c);
    g_st32_u(c, 0x1bu);
    g_ld64_r(c, 8, 0x25eaf98u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc670ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eaaf0u);
    g_ld64_u(c, 0x118u);
    g_ld64_r(c, 8, 0x25ece80u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11dc690ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11dc6a4ull; f_1225b50(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dc6acull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc6b8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc6ccull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc6dcull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc6ecull; f_11dd0d4(c);
    c->x[8] = (uint32_t)(0x3e4c0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcccdu);
    g_st32_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ea210u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc70cull; f_19935a8(c);
    g_ld64_r(c, 28, 0x25eb6e0u);
    g_ld64_u(c, 0x381u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc728ull; f_1225b50(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dc730ull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc73cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc750ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc760ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc770ull; f_11dd0d4(c);
    c->x[26] = (uint32_t)(0x3e190000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x999au);
    g_st32_u(c, 0x1au);
    g_ld64_r(c, 8, 0x25ea218u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc790ull; f_19935a8(c);
    g_ld64_u(c, 0x381u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc7a4ull; f_1225b50(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dc7acull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc7b8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc7ccull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc7dcull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc7ecull; f_11dd0d4(c);
    g_st32_u(c, 0x1au);
    g_ld64_r(c, 8, 0x25eb140u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc804ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb790u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc818ull; f_1225b24(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dc820ull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc82cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc840ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc850ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc860ull; f_11dd0d4(c);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25eb898u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc87cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed848u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc890ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc898ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc8acull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc8bcull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc8ccull; f_11dd0d4(c);
    g_st32_u(c, 0x1bu);
    g_ld64_r(c, 8, 0x25eafe8u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc8e4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed890u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc8f8ull; f_1225b24(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dc900ull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc90cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc920ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc930ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc940ull; f_11dd0d4(c);
    g_st32_u(c, 0x19u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc94cull; f_19935a8(c);
    g_ld64_r(c, 24, 0x25eadc0u);
    g_ld64_u(c, 0x301u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x11dc968ull; f_1225ad4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc970ull; f_19935a8(c);
    g_ld64_u(c, 0x301u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc984ull; f_1225ad4(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17ed7u);
    c->x[30] = 0x11dc994ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dc9a4ull; f_11dd0d4(c);
    g_st32_u(c, 0x1au);
    g_ld64_r(c, 8, 0x25eb9b8u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc9bcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed918u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dc9d0ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dc9d8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dc9ecull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dc9fcull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dca0cull; f_11dd0d4(c);
    g_st32_u(c, 0x19u);
    g_ld64_r(c, 26, 0x25ed2a0u);
    g_ld64_u(c, 0x355u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dca24ull; f_10c85ac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11dcab4; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dca30ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb7f8u);
    g_ld64_u(c, 0x117u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dca48ull; f_10c8b70(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11dca5cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dca64ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea2f0u);
    g_ld64_u(c, 0x118u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dca7cull; f_10c8b70(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11dca90ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17ed7u);
    c->x[30] = 0x11dcaa0ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dcab0ull; f_11dd0d4(c);
    g_st32_u(c, 0x1bu);
L_11dcab4:;
    g_ld64_u(c, 0x755u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dcac0ull; f_10c85ac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11dcb50; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dcaccull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb7f8u);
    g_ld64_u(c, 0x117u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dcae4ull; f_10c8b70(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11dcaf8ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dcb00ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea2f0u);
    g_ld64_u(c, 0x118u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dcb18ull; f_10c8b70(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11dcb2cull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17ed7u);
    c->x[30] = 0x11dcb3cull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dcb4cull; f_11dd0d4(c);
    g_st32_u(c, 0x1bu);
L_11dcb50:;
    g_ld64_u(c, 0xb55u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dcb5cull; f_10c85ac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11dcbec; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dcb68ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb7f8u);
    g_ld64_u(c, 0x117u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dcb80ull; f_10c8b70(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11dcb94ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dcb9cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea2f0u);
    g_ld64_u(c, 0x118u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dcbb4ull; f_10c8b70(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11dcbc8ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17ed7u);
    c->x[30] = 0x11dcbd8ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dcbe8ull; f_11dd0d4(c);
    g_st32_u(c, 0x1bu);
L_11dcbec:;
    g_ld64_u(c, 0xf55u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dcbf8ull; f_10c85ac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11dcc88; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dcc04ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb7f8u);
    g_ld64_u(c, 0x117u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dcc1cull; f_10c8b70(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11dcc30ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dcc38ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea2f0u);
    g_ld64_u(c, 0x118u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dcc50ull; f_10c8b70(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11dcc64ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17ed7u);
    c->x[30] = 0x11dcc74ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dcc84ull; f_11dd0d4(c);
    g_st32_u(c, 0x1bu);
L_11dcc88:;
    g_ld64_r(c, 8, 0x25eadb0u);
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dcc9cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb6e0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x11dccb0ull; f_1225b24(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dccb8ull; f_120a484(c);
    g_mov64(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dccc4ull; f_19935a8(c);
    c->x[21] = (uint32_t)(0xffffffffu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dccdcull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f16u);
    c->x[30] = 0x11dccecull; f_11dceb0(c);
    g_st64_u(c, 0x16u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dccfcull; f_11dd0d4(c);
    g_st32_u(c, 0x19u);
    g_ld64_r(c, 8, 0x25eaf58u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dcd14ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb6d8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dcd28ull; f_1225b24(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dcd30ull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dcd3cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dcd50ull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dcd60ull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dcd70ull; f_11dd0d4(c);
    c->x[8] = (uint32_t)(0x3f330000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3333u);
    g_st32_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25eadd0u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dcd90ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eaaf0u);
    g_ld64_u(c, 0x118u);
    g_ld64_r(c, 8, 0x25ece60u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11dcdb0ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11dcdc4ull; f_1225b50(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dcdccull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dcdd8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dcdecull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dcdfcull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dce0cull; f_11dd0d4(c);
    c->x[8] = (uint32_t)(0x3e4c0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcccdu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_st32_u(c, 0x19u);
    g_ld64_u(c, 0x10508u);
    g_ld64_u(c, 0x116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dce30ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed898u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x11dce44ull; f_1225b24(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dce4cull; f_120a484(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11dce58ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11dce6cull; f_1225b50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17f17u);
    c->x[30] = 0x11dce7cull; f_11dceb0(c);
    g_st64_u(c, 0x17u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dce8cull; f_11dd0d4(c);
    g_st32_u(c, 0x19u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11dceb0(Cpu *c) {
    FN_ENTER(0x11dceb0ull);
L_11dceb0:;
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
    if (c->x[21] == 0) { goto L_11dcfa0; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_11dcf30; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_11dcf34; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_11dcf34;
L_11dcf30:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[8]);
L_11dcf34:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_11dcfa0; }
    if (c->x[9] == 0) { goto L_11dcf78; }
L_11dcf44:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_11dcfa0; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_11dcf60; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_11dcf60:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_11dcfa0; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11dcf44; }
    goto L_11dd0bc;
L_11dcf78:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_11dcfa0; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_11dcfa0; }
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11dcf78; }
    goto L_11dd0bc;
L_11dcfa0:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11dcfa8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x553f8u);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_11dcfd8; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_11dd048; }
L_11dcfd8:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_11dcff4; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_11dcff8;
L_11dcff4:;
    c->x[9] = (uint32_t)(0u | 0u);
L_11dcff8:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11dd018ull; f_11dd490(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_11dd038; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_11dd040; }
    g_mov64(c, 0x2d7u);
    goto L_11dd048;
L_11dd038:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_11dd048;
L_11dd040:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_11dd048:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_11dd064; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_11dd0b0;
L_11dd064:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_11dd0b0; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_11dd0a4; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_11dd0a8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_11dd0a8;
L_11dd0a4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_11dd0a8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_11dd0b0:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_11dd0bc:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_11dd0d4(Cpu *c) {
    FN_ENTER(0x11dd0d4ull);
L_11dd0d4:;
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
    if (c->x[21] == 0) { goto L_11dd1c4; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_11dd154; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_11dd158; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_11dd158;
L_11dd154:;
    c->x[23] = (uint64_t)(c->x[22] & c->x[8]);
L_11dd158:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_11dd1c4; }
    if (c->x[9] == 0) { goto L_11dd19c; }
L_11dd168:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_11dd1c4; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_11dd184; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_11dd184:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_11dd1c4; }
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11dd168; }
    goto L_11dd2e4;
L_11dd19c:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_11dd1c4; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_11dd1c4; }
    g_ld64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11dd19c; }
    goto L_11dd2e4;
L_11dd1c4:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11dd1ccull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x35316u);
    g_st32_u(c, 0x1a9fu);
    g_st64_u(c, 0x29fu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_11dd200; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_11dd270; }
L_11dd200:;
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_11dd21c; }
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    goto L_11dd220;
L_11dd21c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_11dd220:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11dd240ull; f_11dd824(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_11dd260; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_11dd268; }
    g_mov64(c, 0x2d7u);
    goto L_11dd270;
L_11dd260:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_11dd270;
L_11dd268:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_11dd270:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_11dd28c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_11dd2d8;
L_11dd28c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_11dd2d8; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_11dd2cc; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_11dd2d0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_11dd2d0;
L_11dd2cc:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_11dd2d0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_11dd2d8:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_11dd2e4:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_11dd2fc(Cpu *c) {
    FN_ENTER(0x11dd2fcull);
L_11dd2fc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x818u);
    g_mov64(c, 0x33u);
    if (c->x[24] == 0) { goto L_11dd3a0; }
L_11dd31c:;
    g_ldp64_d(c, 0x14e95u);
    if (c->x[20] == 0) { goto L_11dd32c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dd32cull; f_19936c8(c);
L_11dd32c:;
    g_ld64_u(c, 0xb16u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dd338ull; f_1225e70(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dd344ull; f_1225e70(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_EQ(c)) { goto L_11dd354; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_11dd388;
L_11dd354:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dd35cull; f_122686c(c);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_11dd384; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dd36cull; f_122686c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dd378ull; f_122686c(c);
    g_addsub_rs(c, 0x102dfu);
    g_csel(c, 0x20fff5u);
    goto L_11dd388;
L_11dd384:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_11dd388:;
    if (c->x[20] == 0) { goto L_11dd394; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dd394ull; f_1993698(c);
L_11dd394:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_11dd3a8; }
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dd31c; }
L_11dd3a0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_11dd3ac;
L_11dd3a8:;
    g_ld64_u(c, 0xf00u);
L_11dd3ac:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_11dd3c0(Cpu *c) {
    FN_ENTER(0x11dd3c0ull);
L_11dd3c0:;
    v_st_s(c, 0xd86fe8u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x1c18u);
    fp_imm_s(c, 8, 0u);
    g_mov64(c, 0x33u);
    if (c->x[24] == 0) { goto L_11dd474; }
L_11dd3e8:;
    g_ldp64_d(c, 0x14e95u);
    if (c->x[20] == 0) { goto L_11dd3f8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dd3f8ull; f_19936c8(c);
L_11dd3f8:;
    g_ld64_u(c, 0xb16u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dd404ull; f_1225e70(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dd410ull; f_1225e70(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_EQ(c)) { goto L_11dd420; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_11dd454;
L_11dd420:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dd428ull; f_122686c(c);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_11dd450; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11dd438ull; f_122686c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dd444ull; f_122686c(c);
    g_addsub_rs(c, 0x102dfu);
    g_csel(c, 0x20fff5u);
    goto L_11dd454;
L_11dd450:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_11dd454:;
    if (c->x[20] == 0) { goto L_11dd460; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dd460ull; f_1993698(c);
L_11dd460:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_11dd470; }
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dd3e8; }
    goto L_11dd474;
L_11dd470:;
    v_ld_u(c, 0xcb08u);
L_11dd474:;
    g_ldp64_d(c, 0x117fddu);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    v_ld_s(c, 0x282fe8u);
    return;
}
void f_11dd490(Cpu *c) {
    FN_ENTER(0x11dd490ull);
L_11dd490:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_11dd4cc; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_11dd4c8; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x11dd4c0ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_11dd4cc;
L_11dd4c8:;
    g_mov64(c, 0x34u);
L_11dd4cc:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_11dd4e4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_11dd550;
L_11dd4e4:;
    if (COND_CS(c)) { goto L_11dd560; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_11dd500; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_11dd504;
L_11dd500:;
    c->x[8] = (uint32_t)(0u | 0u);
L_11dd504:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_11dd538; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_11dd53c;
L_11dd538:;
    c->x[30] = 0x11dd53cull; f_1993728(c);
L_11dd53c:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_11dd560; }
    g_mov64(c, 0x260u);
L_11dd550:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_11dd570(c));
L_11dd560:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11dd570(Cpu *c) {
    FN_ENTER(0x11dd570ull);
L_11dd570:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_11dd5cc; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_11dd7d8; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x11dd59cull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11dd5b0; }
    c->x[30] = 0x11dd5b0ull; f_19935d8(c);
L_11dd5b0:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_11dd5e4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_11dd628;
L_11dd5cc:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_11dd5dc; }
    c->x[30] = 0x11dd5dcull; f_19935d8(c);
L_11dd5dc:;
    g_st64_u(c, 0x67fu);
    goto L_11dd7c8;
L_11dd5e4:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_11dd5ec:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11dd5ec; }
L_11dd628:;
    if (c->x[9] == 0) { goto L_11dd648; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_11dd634:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dd634; }
L_11dd648:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_11dd7c8; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_11dd674; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_11dd678; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_11dd678;
L_11dd674:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_11dd678:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_11dd7c8; }
    g_mov64(c, 0x14du);
L_11dd68c:;
    if (c->x[9] == 0) { goto L_11dd728; }
    g_mov64(c, 0x14cu);
L_11dd694:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_11dd69c:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_11dd6b0; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_11dd6b0:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_11dd718; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_11dd7b0; }
L_11dd6cc:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11dd6e8; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_11dd6cc; }
L_11dd6e8:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dd69c; }
    goto L_11dd7c8;
L_11dd718:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dd694; }
    goto L_11dd7c8;
L_11dd728:;
    g_mov64(c, 0x1ecu);
L_11dd72c:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_11dd79c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11dd7b0; }
    g_mov64(c, 0x190u);
L_11dd750:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11dd76c; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_11dd750; }
L_11dd76c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dd72c; }
    goto L_11dd7c8;
L_11dd79c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dd728; }
    goto L_11dd7c8;
L_11dd7b0:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dd68c; }
L_11dd7c8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_11dd7d8:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11dd7e8ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11dd80cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x11dd820ull; f_1993678(c);
    c->x[30] = 0x11dd824ull; f_1993688(c);
    TAIL_CALL(f_11dd824(c));
}
void f_11dd824(Cpu *c) {
    FN_ENTER(0x11dd824ull);
L_11dd824:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_11dd860; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_11dd85c; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x11dd854ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_11dd860;
L_11dd85c:;
    g_mov64(c, 0x34u);
L_11dd860:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_11dd878; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_11dd8e4;
L_11dd878:;
    if (COND_CS(c)) { goto L_11dd8f4; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_11dd894; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_11dd898;
L_11dd894:;
    c->x[8] = (uint32_t)(0u | 0u);
L_11dd898:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_11dd8cc; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_11dd8d0;
L_11dd8cc:;
    c->x[30] = 0x11dd8d0ull; f_1993728(c);
L_11dd8d0:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_11dd8f4; }
    g_mov64(c, 0x260u);
L_11dd8e4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_11dd904(c));
L_11dd8f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11dd904(Cpu *c) {
    FN_ENTER(0x11dd904ull);
L_11dd904:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_11dd960; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_11ddb6c; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x11dd930ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11dd944; }
    c->x[30] = 0x11dd944ull; f_19935d8(c);
L_11dd944:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_11dd978; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_11dd9bc;
L_11dd960:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_11dd970; }
    c->x[30] = 0x11dd970ull; f_19935d8(c);
L_11dd970:;
    g_st64_u(c, 0x67fu);
    goto L_11ddb5c;
L_11dd978:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_11dd980:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11dd980; }
L_11dd9bc:;
    if (c->x[9] == 0) { goto L_11dd9dc; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_11dd9c8:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dd9c8; }
L_11dd9dc:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_11ddb5c; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_11dda08; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_11dda0c; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_11dda0c;
L_11dda08:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_11dda0c:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_11ddb5c; }
    g_mov64(c, 0x14du);
L_11dda20:;
    if (c->x[9] == 0) { goto L_11ddabc; }
    g_mov64(c, 0x14cu);
L_11dda28:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_11dda30:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_11dda44; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_11dda44:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_11ddaac; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_11ddb44; }
L_11dda60:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11dda7c; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_11dda60; }
L_11dda7c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dda30; }
    goto L_11ddb5c;
L_11ddaac:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dda28; }
    goto L_11ddb5c;
L_11ddabc:;
    g_mov64(c, 0x1ecu);
L_11ddac0:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_11ddb30; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11ddb44; }
    g_mov64(c, 0x190u);
L_11ddae4:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11ddb00; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_11ddae4; }
L_11ddb00:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ddac0; }
    goto L_11ddb5c;
L_11ddb30:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11ddabc; }
    goto L_11ddb5c;
L_11ddb44:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dda20; }
L_11ddb5c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_11ddb6c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11ddb7cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11ddba0ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x11ddbb4ull; f_1993678(c);
    c->x[30] = 0x11ddbb8ull; f_1993688(c);
    TAIL_CALL(f_11ddbb8(c));
}
void f_11ddbb8(Cpu *c) {
    FN_ENTER(0x11ddbb8ull);
L_11ddbb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261c148ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11ddbd4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11ddbdcull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11ddbe4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11ddbecull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11ddbf4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11ddbfcull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11ddc0c(Cpu *c) {
    FN_ENTER(0x11ddc0cull);
L_11ddc0c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261c000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x148273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11ddc3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11ddc4cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11ddc68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11ddc78ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11ddc94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11ddca4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11ddcc0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11ddcd0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11ddce8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11ddcf8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11ddbb8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11ddd28(Cpu *c) {
    FN_ENTER(0x11ddd28ull);
L_11ddd28:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x440u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11ddd6c; }
    c->x[30] = 0x11ddd6cull; f_19936c8(c);
L_11ddd6c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x11ddd84ull; f_1375e90(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11ddd90; }
    c->x[30] = 0x11ddd90ull; f_1993698(c);
L_11ddd90:;
    g_ld64_r(c, 8, 0x25effa8u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xd4fffu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x15295u);
    if (c->x[20] == 0) { goto L_11dddc8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dddb4ull; f_19936c8(c);
    g_ld64_u(c, 0x1e60u);
    g_stp64_d(c, 0xd4e95u);
    if (c->x[0] == 0) { goto L_11dddcc; }
    c->x[30] = 0x11dddc4ull; f_1993698(c);
    goto L_11dddcc;
L_11dddc8:;
    g_stp64_d(c, 0xd4e95u);
L_11dddcc:;
    g_st32_u(c, 0x427fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11ddde8(Cpu *c) {
    FN_ENTER(0x11ddde8ull);
L_11ddde8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11dddf0(Cpu *c) {
    FN_ENTER(0x11dddf0ull);
L_11dddf0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x11dde1cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11dde5c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x11dde34u);
    g_ld64_u(c, 0x3e8u);
    g_ld32_u(c, 0x1108u);
    g_ld32_u(c, 0x4289u);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x5cd08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_st32_u(c, 0x4288u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11dde5c; }
    c->x[30] = 0x11dde5cull; f_1993698(c);
L_11dde5c:;
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x11dde6cull; f_13760fc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_11dde80(Cpu *c) {
    FN_ENTER(0x11dde80ull);
L_11dde80:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0xd16u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11ddec0; }
    c->x[30] = 0x11ddec0ull; f_19936c8(c);
L_11ddec0:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x11ddeccu);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11dded8; }
    c->x[30] = 0x11dded8ull; f_1993698(c);
L_11dded8:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11ddef0; }
    c->x[30] = 0x11ddef0ull; f_19936c8(c);
L_11ddef0:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11ddf08; }
    c->x[30] = 0x11ddf08ull; f_19936c8(c);
L_11ddf08:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11ddf18ull; f_1375fa8(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11ddf24; }
    c->x[30] = 0x11ddf24ull; f_1993698(c);
L_11ddf24:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11ddf30; }
    c->x[30] = 0x11ddf30ull; f_1993698(c);
L_11ddf30:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11ddf44(Cpu *c) {
    FN_ENTER(0x11ddf44ull);
L_11ddf44:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x4268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[2]);
    g_st32_u(c, 0x4268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd14u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11ddf84; }
    c->x[30] = 0x11ddf84ull; f_19936c8(c);
L_11ddf84:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x11ddf90u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11ddf9c; }
    c->x[30] = 0x11ddf9cull; f_1993698(c);
L_11ddf9c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11ddfac(Cpu *c) {
    FN_ENTER(0x11ddfacull);
L_11ddfac:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11ddfb4(Cpu *c) {
    FN_ENTER(0x11ddfb4ull);
L_11ddfb4:;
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
    g_ld64_u(c, 0x1a68u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2d16u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x1e60u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11de000; }
    c->x[30] = 0x11de000ull; f_19936c8(c);
L_11de000:;
    g_ld32_u(c, 0x4263u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11de014ull; f_12276f4(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11de020; }
    c->x[30] = 0x11de020ull; f_1993698(c);
L_11de020:;
    g_ld64_u(c, 0x1a68u);
    g_ld64_u(c, 0x2d08u);
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] != 0) { goto L_11de190; }
    g_ld32_u(c, 0x4275u);
    c->x[30] = 0x11de038ull; f_11dc040(c);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11de054; }
    c->x[30] = 0x11de054ull; f_19936c8(c);
L_11de054:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11de060ull; f_11dd3c0(c);
    g_ld64_u(c, 0xfe0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_11de070; }
    c->x[30] = 0x11de070ull; f_1993698(c);
L_11de070:;
    fp_cmp_p(c, 0x408u);
    if (COND_EQ(c)) { goto L_11de190; }
    fp_imm_s(c, 0, 0x3f800000u);
    fp_cmp_p(c, 0x8u);
    if (COND_PL(c)) { goto L_11de0b8; }
    fp_fromint_s(c, 0, (uint32_t)c->x[21], 32, 0, 0);
    fp_op_p(c, 0x2008u | ((uint32_t)FOP_MUL << 15));
    c->x[21] = (uint32_t)(fp_toint_s(c, 2, 0, 32, 0, 8));
    fp_dp1_p(c, 0x2500u);
    fp_fromint_s(c, 9, (uint32_t)c->x[21], 32, 0, 0);
    fp_cmp_p(c, 0x9u);
    if (COND_PL(c)) { goto L_11de0b8; }
    c->x[30] = 0x11de0a4ull; f_122bebc(c);
    fp_op_p(c, 0x2501u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1021u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_11de0b8; }
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_11de0b8:;
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_11de190; }
    g_ld64_r(c, 8, 0x25ec568u);
    fp_imm_d(c, 8, 0x3fe0000000000000ull);
    c->x[22] = (uint32_t)(0x2b0u);
    g_addi64(c, 0x1011bu);
L_11de0d4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x11de0dcull; f_11acfac(c);
    g_ld64_u(c, 0x1a7au);
    g_ld64_u(c, 0x2f57u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x991cu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11de0f8ull; f_19935a8(c);
    v_ld_u(c, 0x22f42u);
    v_ldp_p(c, 0x7b6820u);
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_ADD << 15));
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    fp_op_p(c, 0x102042u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x2f41u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x11de118ull; f_11ac2c4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11de120ull; f_19935a8(c);
    g_ld64_u(c, 0xb28u);
    g_mov64(c, 0x1au);
    g_stp64_d(c, 0x16bfbu);
    g_stp64_d(c, 0x56b3fu);
    if (c->x[8] == 0) { goto L_11de140; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11de168; }
L_11de140:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x11de148ull; f_19936c8(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x11de150ull; f_19936e8(c);
    g_ld64_u(c, 0xb20u);
    g_stp64_d(c, 0x36759u);
    if (c->x[0] == 0) { goto L_11de160; }
    c->x[30] = 0x11de160ull; f_19936f8(c);
L_11de160:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x11de168ull; f_1993698(c);
L_11de168:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2e0u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[24]);
    g_stp64_d(c, 0x17f59u);
    rt_blr(c, 28, 0x11de17cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11de188; }
    c->x[30] = 0x11de188ull; f_1993698(c);
L_11de188:;
    g_addsub_is(c, 0xabfu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_11de0d4; }
L_11de190:;
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x11de198ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea2a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_11de1d8; }
    g_ld64_u(c, 0x1a75u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5a517u);
    c->x[30] = 0x11de1bcull; f_11e5a64(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x11de1c4ull; f_11e6abc(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 23, 0x11de1d8u);
L_11de1d8:;
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x11de1e0ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea2f0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_11de220; }
    g_ld64_u(c, 0x1a74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5a516u);
    c->x[30] = 0x11de204ull; f_11e5af0(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11de20cull; f_11e6b48(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x11de220u);
L_11de220:;
    g_st32_u(c, 0x427fu);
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
void f_11de248(Cpu *c) {
    FN_ENTER(0x11de248ull);
L_11de248:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7d508u);
    g_ld64_u(c, 0x1e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11de274; }
    c->x[30] = 0x11de274ull; f_1993698(c);
L_11de274:;
    g_ld64_r(c, 8, 0x25ebc88u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11de298; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993698(c));
L_11de298:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11de2a4(Cpu *c) {
    FN_ENTER(0x11de2a4ull);
L_11de2a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7d508u);
    g_ld64_u(c, 0x1e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11de2d0; }
    c->x[30] = 0x11de2d0ull; f_1993698(c);
L_11de2d0:;
    g_ld64_r(c, 8, 0x25ebc88u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11de2ec; }
    c->x[30] = 0x11de2ecull; f_1993698(c);
L_11de2ec:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11de2fc(Cpu *c) {
    FN_ENTER(0x11de2fcull);
L_11de2fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261c1f0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11de318ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11de320ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11de328ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11de330ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11de338ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11de340ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11de350(Cpu *c) {
    FN_ENTER(0x11de350ull);
L_11de350:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261c000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x1f0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11de380ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11de390ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11de3acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11de3bcull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11de3d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11de3e8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11de404ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11de414ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11de42cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11de43cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11de2fcull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11de46c(Cpu *c) {
    FN_ENTER(0x11de46cull);
L_11de46c:;
    g_ld64_r(c, 8, 0x25ea848u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x7d929u);
    g_st64_u(c, 0x128u);
    return;
}
void f_11de488(Cpu *c) {
    FN_ENTER(0x11de488ull);
L_11de488:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eb3b8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11de4acull; f_1062408(c);
    g_ld64_r(c, 8, 0x25effb8u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x418108u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0x5288u);
    c->x[30] = 0x11de4ccull; f_13cf01c(c);
    g_ld64_u(c, 0x3e80u);
    c->x[30] = 0x11de4d4ull; f_102f49c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11de4e0ull; f_13cf080(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_st8_u(c, 0x2a288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11de4f4(Cpu *c) {
    FN_ENTER(0x11de4f4ull);
L_11de4f4:;
    g_ld64_r(c, 8, 0x25ea290u);
    g_ld64_u(c, 0x100u);
    TAIL_CALL(f_120a484(c));
}
void f_11de504(Cpu *c) {
    FN_ENTER(0x11de504ull);
L_11de504:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x11de524ull; f_13cfb40(c);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_11de540(c));
}
void f_11de540(Cpu *c) {
    FN_ENTER(0x11de540ull);
L_11de540:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x7a288u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    if ((uint32_t)c->x[8] != 0) { goto L_11de7dc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11de584ull; f_13ea96c(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x11de598u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11de5acull; f_13ea9d4(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x11de5c0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11de5d4ull; f_13eaa3c(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x11de5e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1518u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11de5fcull; f_13eaaa4(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 24, 0x11de610u);
    g_ld64_r(c, 27, 0x25effb0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x361u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11de630u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x348u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x11de648u);
    g_ld64_r(c, 28, 0x25ea138u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff48u);
    g_ld64_u(c, 0x91au);
    g_ld64_u(c, 0x388u);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { goto L_11de690; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x11de678u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11de690; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x11de68cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11de750; }
L_11de690:;
    g_ld64_r(c, 8, 0x25ea140u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { goto L_11de6cc; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x11de6b4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11de6cc; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x11de6c8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11de75c; }
L_11de6cc:;
    g_ld64_r(c, 23, 0x25ea118u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { goto L_11de708; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x11de6f0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11de708; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x11de704u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11de764; }
L_11de708:;
    g_ld64_r(c, 8, 0x25ea120u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { goto L_11de770; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x11de72cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11de770; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x11de740u);
    g_ld64_u(c, 0x2e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8a35au);
    goto L_11de770;
L_11de750:;
    g_ld64_r(c, 8, 0x25ea140u);
    goto L_11de76c;
L_11de75c:;
    g_ld64_u(c, 0x39au);
    goto L_11de770;
L_11de764:;
    g_ld64_r(c, 8, 0x25ea120u);
L_11de76c:;
    g_ld64_u(c, 0x11au);
L_11de770:;
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x6117u);
    g_ld64_u(c, 0x376u);
    g_ld64_u(c, 0xec21u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11de78cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xffau);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x11de7b8u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11de7c4ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x11de7dcu);
L_11de7dc:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_11de7fc(Cpu *c) {
    FN_ENTER(0x11de7fcull);
L_11de7fc:;
    v_st_s(c, 0xd06fecu);
    v_stp_p(c, 0xb7d4bu);
    g_st64_u(c, 0x17f7u);
    v_stp_p(c, 0x1b7d09u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld8_u(c, 0x2a008u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    if ((uint32_t)c->x[8] == 0) { goto L_11de998; }
    g_ld64_r(c, 8, 0x25effb0u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x11de850u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x11de868u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_mov64(c, 0x2c0u);
    v_ldp_p(c, 0x1516cu);
    fp_imm_d(c, 10, 0x3fe0000000000000ull);
    g_ld64_u(c, 0x915u);
    c->x[30] = 0x11de884ull; f_132e508(c);
    g_ld32_u(c, 0xa97u);
    g_mov64(c, 0x2c0u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x11de894ull; f_132e508(c);
    g_mov64(c, 0x2c0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x11de8a0ull; f_132e508(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2d4d01u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_11de908; }
    v_ldp_p(c, 0x15020u);
    v_ld_u(c, 0x4a82u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    g_ld64_u(c, 0x268u);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    c->x[9] = (uint64_t)(0x25ef000ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    g_ld64_u(c, 0x9108u);
    g_ld64_u(c, 0x7e129u);
    fp_imm_s(c, 3, 0x3f800000u);
    g_ld64_u(c, 0x121u);
    fp_imm_s(c, 5, 0x41800000u);
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    c->x[2] = (uint32_t)(0u | 0x4u);
    fp_op_p(c, 0x102842u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x11de908u);
L_11de908:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11de910ull; f_11602f0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_11de998; }
    fp_imm_d(c, 2, 0x4018000000000000ull);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x308d23u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x386d26u);
    c->x[9] = (uint64_t)(0x1d06000ull);
    fp_op_p(c, 0x100922u | ((uint32_t)FOP_MUL << 15));
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 12, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 11, 2, 0, -1, 0, 0, -1, 0x0ull);
    c->x[10] = (uint64_t)(0x1cfb000ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    v_ld_u(c, 0x300d44u);
    fp_scalar_fromint_d(c, 0, 0, 5, 1);
    g_addi64(c, 0xbd4129u);
    g_ldst_x(c, 0x5d2128u);
    fp_op_p(c, 0x101104u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c47u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    fp_fromint_d(c, 3, (uint32_t)c->x[23], 32, 0, 0);
    fp_op_p(c, 0x101882u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102801u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101ca8u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102860u | ((uint32_t)FOP_ADD << 15));
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x11de97cu: goto L_11de97c; case 0x11de9b8u: goto L_11de9b8; case 0x11de9d8u: goto L_11de9d8; case 0x11de9f0u: goto L_11de9f0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_11de97c:;
    g_ld64_r(c, 8, 0x25ebda0u);
    g_ld64_u(c, 0x101u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100829u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3d2d01u);
    goto L_11de9d0;
L_11de998:;
    v_ldp_p(c, 0x1b7d09u);
    g_ld64_u(c, 0x17f7u);
    v_ldp_p(c, 0xb7d4bu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    v_ld_s(c, 0x302fecu);
    return;
L_11de9b8:;
    g_ld64_r(c, 8, 0x25ebda0u);
    g_ld64_u(c, 0x101u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100829u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3d0d01u);
L_11de9d0:;
    fp_op_p(c, 0x10040au | ((uint32_t)FOP_ADD << 15));
    goto L_11dea0c;
L_11de9d8:;
    g_ld64_r(c, 8, 0x25ebda0u);
    g_ld64_u(c, 0x101u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3d2d03u);
    goto L_11dea04;
L_11de9f0:;
    g_ld64_r(c, 8, 0x25ebda0u);
    g_ld64_u(c, 0x101u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3d0d03u);
L_11dea04:;
    fp_op_p(c, 0x100c29u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10080au | ((uint32_t)FOP_ADD << 15));
L_11dea0c:;
    fp_imm_d(c, 11, 0ull);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    c->x[2] = (uint64_t)(0ull | 0ull);
    v_bin_p(c, 0x3ad63u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad64u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad65u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11dea38ull; f_123c3a4(c);
    g_ld64_r(c, 8, 0x25ebda8u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad63u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad64u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad65u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x17f7u);
    v_ldp_p(c, 0x1b7d09u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    v_ldp_p(c, 0xb7d4bu);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0xd7eb6u);
    v_ld_s(c, 0x302fecu);
    TAIL_CALL(f_123c3a4(c));
}
void f_11dea88(Cpu *c) {
    FN_ENTER(0x11dea88ull);
L_11dea88:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_11dea90(Cpu *c) {
    FN_ENTER(0x11dea90ull);
L_11dea90:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld8_u(c, 0x43a8u);
    g_mov64(c, 0x93u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_11deab8; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_11deb80;
L_11deab8:;
    g_ld8_u(c, 0x7a028u);
    if ((uint32_t)c->x[8] != 0) { goto L_11deb7c; }
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    rt_blr(c, 9, 0x11dead8u);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x11deae8u);
    c->x[8] = (uint32_t)(0x1e00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1002u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_11deb70; }
    g_ld64_u(c, 0x273u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x55d16u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_11deb4c; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x7e442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11deb24ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_11deb4c; }
    g_ld64_u(c, 0xff4u);
    if (c->x[20] == 0) { goto L_11deb3c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11deb3cull; f_19936c8(c);
L_11deb3c:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    goto L_11deb54;
L_11deb4c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_11deb54:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17e88u);
    rt_blr(c, 22, 0x11deb64u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11deb70; }
    c->x[30] = 0x11deb70ull; f_1993698(c);
L_11deb70:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11deb7c; }
    c->x[30] = 0x11deb7cull; f_1993698(c);
L_11deb7c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_11deb80:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11deb94(Cpu *c) {
    FN_ENTER(0x11deb94ull);
L_11deb94:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x53u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x11debd4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 9, 0x11debf0u);
    g_ld64_r(c, 9, 0x25effd0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x128u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x611bu);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_11decd8; }
    g_ld64_r(c, 8, 0x25eaee0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11dec1cull; f_13cedc4(c);
    g_ld64_r(c, 26, 0x25effb0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x358u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x11dec40u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    c->x[22] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x11dec5cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_addi64(c, 0x283e0u);
    g_csel(c, 0x8ff28u);
    g_ld64_u(c, 0x919u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11dec74ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0x1ff9u);
    g_addi64(c, 0x1011cu);
    g_st64_u(c, 0x17fcu);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x11deca0u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x11decacull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 27, 0x11decc4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6119u);
    g_ld64_r(c, 8, 0x25eaee0u);
    goto L_11deda0;
L_11decd8:;
    g_ld64_r(c, 8, 0x25ea290u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11dece8ull; f_13cedc4(c);
    g_ld64_r(c, 26, 0x25effb0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x358u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x11ded0cu);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    c->x[22] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x11ded28u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_addi64(c, 0x283e0u);
    g_csel(c, 0x8ff28u);
    g_ld64_u(c, 0x919u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11ded40ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0x1ff9u);
    g_addi64(c, 0x1011cu);
    g_st64_u(c, 0x17fcu);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x11ded6cu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x11ded78ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 27, 0x11ded90u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6119u);
    g_ld64_r(c, 8, 0x25ea290u);
L_11deda0:;
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11deda8ull; f_13cedc4(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x358u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x11dedc4u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x11dedd8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_addi64(c, 0x283e0u);
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x915u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11dedf0ull; f_111e194(c);
    g_st64_u(c, 0x17fcu);
    g_st64_u(c, 0x1ff5u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x11dee10u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x11dee1cull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x11dee34u);
    g_ld64_r(c, 8, 0x25effd0u);
    g_ld64_u(c, 0xfe0u);
    g_st8_u(c, 0x11fu);
    if (c->x[0] == 0) { goto L_11dee8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    rt_blr(c, 8, 0x11dee54u);
    g_ldp64_d(c, 0x77c08u);
    g_addi64(c, 0x183e9u);
    g_addi64(c, 0x8135u);
    g_stp64_d(c, 0x37c08u);
    if (c->x[0] == 0) { goto L_11dee6c; }
    c->x[30] = 0x11dee6cull; f_19936c8(c);
L_11dee6c:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x11dee7cull; f_1241064(c);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_11dee94; }
    c->x[30] = 0x11dee88ull; f_1993698(c);
    goto L_11dee94;
L_11dee8c:;
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x8115u);
L_11dee94:;
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_11deea0; }
    c->x[30] = 0x11deea0ull; f_1993698(c);
L_11deea0:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_11deec0(Cpu *c) {
    FN_ENTER(0x11deec0ull);
L_11deec0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0xd8u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x11deedcull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11deee4ull; f_11dfb58(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11deeecull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25effd8u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_11def18; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11def40; }
L_11def18:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11def20ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11def28ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352b4u);
    if (c->x[0] == 0) { goto L_11def38; }
    c->x[30] = 0x11def38ull; f_19936f8(c);
L_11def38:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11def40ull; f_1993698(c);
L_11def40:;
    g_stp64_d(c, 0x14eb4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11def54(Cpu *c) {
    FN_ENTER(0x11def54ull);
L_11def54:;
    TAIL_CALL(f_11deec0(c));
}
void f_11def58(Cpu *c) {
    FN_ENTER(0x11def58ull);
L_11def58:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x23f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6119u);
    g_ld64_r(c, 8, 0x25effb0u);
    g_ld64_u(c, 0x80u);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29108u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x11defa8u);
    c->x[30] = 0x11defacull; f_1160308(c);
    g_ld64_r(c, 1, 0x25ea1d8u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x11defc0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0x1ff8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x11defecu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x11deff8ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x11df010u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x11df018ull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11df10c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 9, 0x11df034u);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x11df044u);
    c->x[8] = (uint32_t)(0x1e00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1002u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_11df100; }
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11df090; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x7e442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11df074ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_11df09c; }
    g_ld64_u(c, 0x13f4u);
    if (c->x[20] == 0) { goto L_11df0a0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11df08cull; f_19936c8(c);
    goto L_11df0a0;
L_11df090:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_11df0a0;
L_11df09c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_11df0a0:;
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x283e8u);
    c->x[30] = 0x11df0acull; f_1228894(c);
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x11df0b8ull; f_1228f54(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x11df0c0ull; f_12287cc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x11df0ccull; f_1228e84(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11df0e4ull; f_11e0404(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11df0ecull; f_1993608(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x11df0f4ull; f_1993608(c);
    if (c->x[20] == 0) { goto L_11df100; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11df100ull; f_1993698(c);
L_11df100:;
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_11df10c; }
    c->x[30] = 0x11df10cull; f_1993698(c);
L_11df10c:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x23f9u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_11df128(Cpu *c) {
    FN_ENTER(0x11df128ull);
L_11df128:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25effd0u);
    g_ld8_u(c, 0x108u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[8] != 0) { goto L_11df230; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 9, 0x11df178u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_11df224; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x11df18cu);
    c->x[8] = (uint32_t)(0x1e00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1002u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_11df224; }
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_11df1e4; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x7e442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11df1bcull; f_1993708(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_11df1e4; }
    g_ld64_u(c, 0xff7u);
    if (c->x[23] == 0) { goto L_11df1d4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11df1d4ull; f_19936c8(c);
L_11df1d4:;
    g_ld64_u(c, 0x308u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[8]);
    goto L_11df1ec;
L_11df1e4:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_11df1ec:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x17ee8u);
    c->x[30] = 0x11df200ull; f_10aa9b4(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11df20c; }
    c->x[30] = 0x11df20cull; f_1993698(c);
L_11df20c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x12108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 8, 0x11df224u);
L_11df224:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11df230; }
    c->x[30] = 0x11df230ull; f_1993698(c);
L_11df230:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x11df244ull; f_10625f0(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11df25c(Cpu *c) {
    FN_ENTER(0x11df25cull);
L_11df25c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_11df264(Cpu *c) {
    FN_ENTER(0x11df264ull);
L_11df264:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x61u);
    rt_blr(c, 9, 0x11df28cu);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11df294ull; f_1007274(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11df2a4; }
    c->x[30] = 0x11df2a4ull; f_1993698(c);
L_11df2a4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11df2b8(Cpu *c) {
    FN_ENTER(0x11df2b8ull);
L_11df2b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x11df2d4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea290u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11df2e8ull; f_120a484(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11df2f4ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x11df300ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6b4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_11df340; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_11df340; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_11df340:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11df348ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11df350ull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e93u);
    if (c->x[0] == 0) { goto L_11df360; }
    c->x[30] = 0x11df360ull; f_19936f8(c);
L_11df360:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
}
void f_11df374(Cpu *c) {
    FN_ENTER(0x11df374ull);
L_11df374:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11df37c(Cpu *c) {
    FN_ENTER(0x11df37cull);
L_11df37c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[30] = 0x11df394ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25effb0u);
    g_ld64_u(c, 0x114u);
    g_ld64_r(c, 8, 0x25ea140u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11df3c0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11df3ecu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11df3f8ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11df410(Cpu *c) {
    FN_ENTER(0x11df410ull);
L_11df410:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x11df430ull; f_116034c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11df438ull; f_115ffd8(c);
    g_ld64_r(c, 8, 0x25ea898u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x9d29u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a01fu);
    g_mov64(c, 0x260u);
    g_csel(c, 0x85135u);
    c->x[30] = 0x11df460ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25effb0u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11df480ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11df4acu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11df4b8ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11df4d0(Cpu *c) {
    FN_ENTER(0x11df4d0ull);
L_11df4d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25effb0u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x11df4fcu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x11df514u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x900u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_11602f0(c));
}
void f_11df52c(Cpu *c) {
    FN_ENTER(0x11df52cull);
L_11df52c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7d929u);
    g_ld64_u(c, 0x135u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x11df56cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x11df588u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11df59cull; f_112986c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11df5acull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11df5d8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11df5e4ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11df600(Cpu *c) {
    FN_ENTER(0x11df600ull);
L_11df600:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1900u);
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 8, 0x25effb0u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x11df648u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x11df660u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11df674ull; f_10eb4c4(c);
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
void f_11df698(Cpu *c) {
    FN_ENTER(0x11df698ull);
L_11df698:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x261c2a8ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11df6dc; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x11df6c0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_11df6dc; }
    g_ld64_r(c, 8, 0x25effb0u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x84e88u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11df6dcull; f_19937b8(c);
L_11df6dc:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x11df6e4ull; f_19935a8(c);
    c->x[2] = (uint64_t)(0x261c000ull);
    g_mov64(c, 0x14u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x2a8042u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x11df708ull; f_102e8dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11df718(Cpu *c) {
    FN_ENTER(0x11df718ull);
L_11df718:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_11df7a8; }
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_11df7a8; }
    g_ld64_r(c, 8, 0x25effb0u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x40u);
    rt_blr(c, 8, 0x11df774u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x11df78cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_11df7b0; }
    g_addi64(c, 0x90268u);
    goto L_11df7b4;
L_11df7a8:;
    g_addi64(c, 0xb0268u);
    goto L_11df7b4;
L_11df7b0:;
    g_addi64(c, 0xb8268u);
L_11df7b4:;
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11df7c8(Cpu *c) {
    FN_ENTER(0x11df7c8ull);
L_11df7c8:;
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
    c->x[30] = 0x11df804ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11df814ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x11df820u);
    g_st64_u(c, 0x4a60u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11df82cull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x2a26au);
    c->x[9] = 0x1c9cd14ull;
    g_ld64_u(c, 0x916u);
    c->x[8] = 0x1c9ccccull;
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x8a515u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11df860ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11df870ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x11df87cu);
    g_st64_u(c, 0x5e60u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11df888ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c9a460ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x11df8a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11df8b8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x11df8c4u);
    g_st64_u(c, 0x5a60u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11df8d0ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11df8e4(Cpu *c) {
    FN_ENTER(0x11df8e4ull);
L_11df8e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11df8f8ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11df908(Cpu *c) {
    FN_ENTER(0x11df908ull);
L_11df908:;
    g_addi64(c, 0xa0400u);
    TAIL_CALL(f_13e53a4(c));
}
void f_11df910(Cpu *c) {
    FN_ENTER(0x11df910ull);
L_11df910:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0xa0413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11df928ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11df938(Cpu *c) {
    FN_ENTER(0x11df938ull);
L_11df938:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11df94cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11df95c(Cpu *c) {
    FN_ENTER(0x11df95cull);
L_11df95c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_11df970; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x901u);
    TAIL_CALL(rt_br(c, 1));
L_11df970:;
    return;
}
void f_11df974(Cpu *c) {
    FN_ENTER(0x11df974ull);
L_11df974:;
    c->x[9] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x7f129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_11df990(Cpu *c) {
    FN_ENTER(0x11df990ull);
L_11df990:;
    TAIL_CALL(f_19935d8(c));
}
void f_11df994(Cpu *c) {
    FN_ENTER(0x11df994ull);
L_11df994:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261c2b8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11df9b0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11df9b8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11df9c0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11df9c8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11df9d0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11df9d8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11df9e8(Cpu *c) {
    FN_ENTER(0x11df9e8ull);
L_11df9e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261c000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x2b8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11dfa18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11dfa28ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11dfa44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11dfa54ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11dfa70ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11dfa80ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11dfa9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11dfaacull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11dfac4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11dfad4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11df994ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x11dfaf8ull; f_100019c(c);
    c->x[8] = (uint64_t)(0x25ef000ull);
    c->x[9] = (uint64_t)(0x25ef000ull);
    c->x[10] = (uint64_t)(0x25ef000ull);
    c->x[11] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x7f508u);
    g_ld64_u(c, 0x7f929u);
    g_ld64_u(c, 0x7fd4au);
    g_ld64_u(c, 0x16bu);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_ld64_r(c, 13, 0x25f0008u);
    g_st64_u(c, 0x109u);
    g_st32_u(c, 0x90cu);
    g_st64_u(c, 0x14bu);
    g_ld64_r(c, 8, 0x25f0010u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[14] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x94eu);
    g_st32_u(c, 0x9acu);
    g_st64_u(c, 0x1a8u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11dfb58(Cpu *c) {
    FN_ENTER(0x11dfb58ull);
L_11dfb58:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f0018u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xb8108u);
    g_st64_u(c, 0x2a68u);
    g_ld64_r(c, 8, 0x25f0020u);
    g_addi64(c, 0x8101u);
    c->x[30] = 0x11dfb8cull; f_10e3d1c(c);
    g_st64_u(c, 0x427fu);
    g_ld64_r(c, 8, 0x25f0028u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0x269u);
    g_addi64(c, 0x228109u);
    g_addi64(c, 0x350108u);
    g_st64_u(c, 0x2269u);
    g_mov64(c, 0x269u);
    g_st64_u(c, 0x2a68u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x78cd3fu);
    g_st64_u(c, 0x4e7fu);
    g_st64_u(c, 0x3a69u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_ldst_s(c, 0x90cd1fu);
    g_st64_u(c, 0x4668u);
    g_ldst_s(c, 0xb0ce9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x11dfbe4ull; f_19935b8(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x8u);
    c->x[1] = (uint64_t)(0x1c8c000ull);
    g_ldst_s(c, 0x8cc1fu);
    g_stp64_d(c, 0x903ffu);
    g_addi64(c, 0x1a0021u);
    g_stp64_d(c, 0x503ffu);
    g_st64_u(c, 0x41fu);
    g_ldst_s(c, 0x1a80e80u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1b00a88u);
    g_ldst_s(c, 0x1b8029fu);
    g_stp64_d(c, 0xfd53ffu);
    c->x[30] = 0x11dfc1cull; f_1993748(c);
    c->x[0] = (uint32_t)(0xa0u);
    c->x[30] = 0x11dfc24ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11dfc2cull; f_156aee8(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11dfc34ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ebf18u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_11dfc60; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11dfc88; }
L_11dfc60:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dfc68ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dfc70ull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_11dfc80; }
    c->x[30] = 0x11dfc80ull; f_19936f8(c);
L_11dfc80:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11dfc88ull; f_1993698(c);
L_11dfc88:;
    g_ld64_u(c, 0x6a60u);
    g_stp64_d(c, 0x334eb4u);
    if (c->x[0] == 0) { goto L_11dfca4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
L_11dfca4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11dfcb4(Cpu *c) {
    FN_ENTER(0x11dfcb4ull);
L_11dfcb4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x3429u);
    g_st64_u(c, 0x2269u);
    g_ld64_u(c, 0x3829u);
    g_ldst_s(c, 0x1e81d08u);
    g_ldst_x(c, 0x19a269u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x3c28u);
    g_ldst_s(c, 0x1e01d29u);
    g_ldst_x(c, 0x19a668u);
    g_ld64_u(c, 0x4028u);
    g_ld64_u(c, 0x2e75u);
    g_st64_u(c, 0x2a68u);
    if (c->x[21] == 0) { goto L_11dfd34; }
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x1f8de88u);
    if (c->x[8] == 0) { goto L_11dfd2c; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
L_11dfd14:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_11dfd24; }
    c->x[30] = 0x11dfd24ull; f_1993698(c);
L_11dfd24:;
    g_addi64(c, 0x106d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_11dfd14; }
L_11dfd2c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dfd34ull; f_19935c8(c);
L_11dfd34:;
    g_ld64_u(c, 0x6a60u);
    if (c->x[0] == 0) { goto L_11dfd40; }
    c->x[30] = 0x11dfd40ull; f_1993698(c);
L_11dfd40:;
    g_addi64(c, 0xb0260u);
    c->x[30] = 0x11dfd48ull; f_1993608(c);
    g_ld64_u(c, 0x4a61u);
    g_addi64(c, 0x88260u);
    c->x[30] = 0x11dfd54ull; f_11e202c(c);
    g_ld64_u(c, 0x3e61u);
    g_addi64(c, 0x70260u);
    c->x[30] = 0x11dfd60ull; f_11e202c(c);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_11dfd78; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_19936f8(c));
L_11dfd78:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_11dfd88(Cpu *c) {
    FN_ENTER(0x11dfd88ull);
L_11dfd88:;
    g_ld64_r(c, 1, 0x25f0020u);
    TAIL_CALL(f_11dfcb4(c));
}
void f_11dfd94(Cpu *c) {
    FN_ENTER(0x11dfd94ull);
L_11dfd94:;
    g_ld64_r(c, 1, 0x25f0020u);
    g_addi64(c, 0x40400u);
    TAIL_CALL(f_11dfcb4(c));
}
void f_11dfda4(Cpu *c) {
    FN_ENTER(0x11dfda4ull);
L_11dfda4:;
    g_ld64_r(c, 1, 0x25f0020u);
    g_addi64(c, 0x50400u);
    TAIL_CALL(f_11dfcb4(c));
}
void f_11dfdb4(Cpu *c) {
    FN_ENTER(0x11dfdb4ull);
L_11dfdb4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 1, 0x25f0020u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11dfdd0ull; f_11dfcb4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11dfde0(Cpu *c) {
    FN_ENTER(0x11dfde0ull);
L_11dfde0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 1, 0x25f0020u);
    g_addi64(c, 0x40413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11dfe00ull; f_11dfcb4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11dfe10(Cpu *c) {
    FN_ENTER(0x11dfe10ull);
L_11dfe10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 1, 0x25f0020u);
    g_addi64(c, 0x50413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11dfe30ull; f_11dfcb4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11dfe40(Cpu *c) {
    FN_ENTER(0x11dfe40ull);
L_11dfe40:;
    g_ld32_u(c, 0x6000u);
    return;
}
void f_11dfe48(Cpu *c) {
    FN_ENTER(0x11dfe48ull);
L_11dfe48:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1b81d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x6100u);
    return;
}
void f_11dfe5c(Cpu *c) {
    FN_ENTER(0x11dfe5cull);
L_11dfe5c:;
    g_ld64_u(c, 0x2c09u);
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(uint32_t)c->x[1] << 4));
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x10au);
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_11dfe7c; }
    TAIL_CALL(f_19936c8(c));
L_11dfe7c:;
    return;
}
void f_11dfe80(Cpu *c) {
    FN_ENTER(0x11dfe80ull);
L_11dfe80:;
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1b01d29u);
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld64_u(c, 0x2d29u);
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(uint32_t)c->x[1] << 4));
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x10au);
    g_ld64_u(c, 0x520u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_11dfeac; }
    TAIL_CALL(f_19936c8(c));
L_11dfeac:;
    return;
}
void f_11dfeb0(Cpu *c) {
    FN_ENTER(0x11dfeb0ull);
L_11dfeb0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldp64_d(c, 0x17002bu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x160u);
    TAIL_CALL(f_10aa738(c));
}
void f_11dfecc(Cpu *c) {
    FN_ENTER(0x11dfeccull);
L_11dfecc:;
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1a81d6bu);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldp64_d(c, 0x172c20u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_10aa738(c));
}
void f_11dfef0(Cpu *c) {
    FN_ENTER(0x11dfef0ull);
L_11dfef0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldp64_d(c, 0x17002au);
    g_mov64(c, 0x140u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_10aa7c4(c));
}
void f_11dff04(Cpu *c) {
    FN_ENTER(0x11dff04ull);
L_11dff04:;
    g_ld64_u(c, 0xau);
    g_ldst_s(c, 0x1a01d4au);
    c->x[10] = (uint64_t)(c->x[0] + c->x[10]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldp64_d(c, 0x172820u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_10aa7c4(c));
}
void f_11dff20(Cpu *c) {
    FN_ENTER(0x11dff20ull);
L_11dff20:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[21]);
    if (c->x[0] == 0) { goto L_11dff80; }
    g_ld64_u(c, 0x2e68u);
    c->x[1] = (uint64_t)(c->x[8] + (c->x[23] << 4));
    g_ld64_u(c, 0x28u);
    if (c->x[8] == 0) { goto L_11dff80; }
    c->x[30] = 0x11dff64ull; f_1227088(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11dff80; }
    g_ld64_u(c, 0x2e68u);
    c->x[1] = (uint64_t)(c->x[8] + (c->x[23] << 4));
    g_mov64(c, 0x280u);
    c->x[30] = 0x11dff78ull; f_1226f20(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_11dff84;
L_11dff80:;
    c->x[22] = (uint32_t)(0u | 0u);
L_11dff84:;
    g_ld64_u(c, 0x2e68u);
    c->x[24] = (uint64_t)(c->x[8] + (c->x[23] << 4));
    g_ldp64_d(c, 0x152f9u);
    if (c->x[23] == 0) { goto L_11dff9c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11dff9cull; f_19936c8(c);
L_11dff9c:;
    g_ld64_u(c, 0x700u);
    g_stp64_d(c, 0x162f9u);
    if (c->x[0] == 0) { goto L_11dffac; }
    c->x[30] = 0x11dffacull; f_1993698(c);
L_11dffac:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_11dffe8; }
    g_ld32_u(c, 0x1117u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xa908u);
    rt_blr(c, 8, 0x11dffc8u);
    g_addsub_rs(c, 0x102ffu);
    if (COND_LE(c)) { goto L_11dffe8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11dffe0u);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x1100u);
L_11dffe8:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[22]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_11e0010; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_11e0010:;
    g_ld64_u(c, 0x694u);
    if (c->x[20] == 0) { goto L_11e0034; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e0020ull; f_19936c8(c);
    c->x[8] = (uint32_t)(0xc8u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xae68u);
    c->x[30] = 0x11e0030ull; f_1993698(c);
    goto L_11e003c;
L_11e0034:;
    c->x[8] = (uint32_t)(0xc8u);
    g_st32_u(c, 0xae68u);
L_11e003c:;
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0xaa7fu);
    g_ld64_u(c, 0x3101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e0064(Cpu *c) {
    FN_ENTER(0x11e0064ull);
L_11e0064:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1981d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_11dff20(c));
}
void f_11e0074(Cpu *c) {
    FN_ENTER(0x11e0074ull);
L_11e0074:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    rt_blr(c, 8, 0x11e0094u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e00ac; }
    g_ld64_u(c, 0x6680u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_156b6cc(c));
L_11e00ac:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e00c4ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_11e00dc(Cpu *c) {
    FN_ENTER(0x11e00dcull);
L_11e00dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11e0108u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e0120; }
    g_ld64_u(c, 0x6680u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_156b6cc(c));
L_11e0120:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e0138ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_11e0150(Cpu *c) {
    FN_ENTER(0x11e0150ull);
L_11e0150:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    rt_blr(c, 8, 0x11e0170u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e0188; }
    g_ld64_u(c, 0x6680u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_156b6cc(c));
L_11e0188:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e01a0ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_11e01b8(Cpu *c) {
    FN_ENTER(0x11e01b8ull);
L_11e01b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e01d08u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11e01e4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e01fc; }
    g_ld64_u(c, 0x6680u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_156b6cc(c));
L_11e01fc:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e0214ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_11e022c(Cpu *c) {
    FN_ENTER(0x11e022cull);
L_11e022c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6660u);
    c->x[30] = 0x11e0244ull; f_156b180(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e0258; }
    g_ld8_u(c, 0x2c268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11e0260; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_11e0264;
L_11e0258:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_11e026c;
L_11e0260:;
    g_ld64_u(c, 0x5e68u);
L_11e0264:;
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_11e026c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11e0278(Cpu *c) {
    FN_ENTER(0x11e0278ull);
L_11e0278:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1d81d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x6660u);
    c->x[30] = 0x11e0298ull; f_156b180(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e02ac; }
    g_ld8_u(c, 0x2c268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11e02b4; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_11e02b8;
L_11e02ac:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_11e02c0;
L_11e02b4:;
    g_ld64_u(c, 0x5e68u);
L_11e02b8:;
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_11e02c0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11e02cc(Cpu *c) {
    FN_ENTER(0x11e02ccull);
L_11e02cc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6660u);
    g_mov64(c, 0x114u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x11e02f4ull; f_156b760(c);
    g_ld64_u(c, 0x6668u);
    g_addi64(c, 0x80101u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e0304ull; f_1993638(c);
    g_ld64_u(c, 0x6668u);
    g_mov64(c, 0x293u);
    g_ld8_u(c, 0x26515u);
    g_ld8_u(c, 0x26116u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x953ffu);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    g_ldst_s(c, 0x18ce7fu);
    c->x[30] = 0x11e0330ull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e033cull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    g_st8_u(c, 0xc295u);
    g_st8_u(c, 0xc696u);
    c->x[30] = 0x11e034cull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11e0354ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11e0368(Cpu *c) {
    FN_ENTER(0x11e0368ull);
L_11e0368:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4660u);
    g_mov64(c, 0x114u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x11e0390ull; f_156b760(c);
    g_ld64_u(c, 0x4668u);
    g_addi64(c, 0x80101u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e03a0ull; f_1993638(c);
    g_ld64_u(c, 0x4668u);
    g_mov64(c, 0x293u);
    g_ld8_u(c, 0x26515u);
    g_ld8_u(c, 0x26116u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x953ffu);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    g_ldst_s(c, 0x18ce7fu);
    c->x[30] = 0x11e03ccull; f_1993828(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e03d8ull; f_1993828(c);
    g_addi64(c, 0x3e0u);
    g_st8_u(c, 0xc295u);
    g_st8_u(c, 0xc696u);
    c->x[30] = 0x11e03e8ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11e03f0ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11e0404(Cpu *c) {
    FN_ENTER(0x11e0404ull);
L_11e0404:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6660u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x11e0428ull; f_156b434(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xb0260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993828(c));
}
void f_11e043c(Cpu *c) {
    FN_ENTER(0x11e043cull);
L_11e043c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x11e045cull; f_19935a8(c);
    c->x[21] = 0x1c9cd4cull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x11e0478ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e0488ull; f_19935f8(c);
    c->x[21] = 0x1c93afcull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e04a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e04b0ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e04c0ull; f_16d00d0(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x11e04d0ull; f_1694450(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e04d8ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11e04e0ull; f_1993608(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11e04f4(Cpu *c) {
    FN_ENTER(0x11e04f4ull);
L_11e04f4:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x23f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11e051cull; f_13e7c90(c);
    c->x[21] = 0x1c93afcull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e0534ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e0544ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e0554ull; f_10a93d8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x11e0560ull; f_1993608(c);
    g_ld64_u(c, 0x2e77u);
    if (c->x[23] == 0) { goto L_11e0598; }
    g_mov64(c, 0x2f6u);
    g_ldst_s(c, 0x1f8dec8u);
    if (c->x[8] == 0) { goto L_11e0590; }
    c->x[24] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
L_11e0578:;
    c->x[8] = (uint64_t)(c->x[23] + c->x[24]);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_11e0588; }
    c->x[30] = 0x11e0588ull; f_1993698(c);
L_11e0588:;
    g_addi64(c, 0x10718u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e0578; }
L_11e0590:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11e0598ull; f_19935c8(c);
L_11e0598:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11e05a8u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[0] = (uint64_t)((c->x[0] & 0xfffffff000000000ull) | (((c->x[0] & 0xfffffff00000000full) | (ROR64(c->x[25], 60) & 0xffffffff0ull)) & 0xfffffffffull));
    c->x[23] = (uint64_t)(ROR64(c->x[25], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x11e05c0ull; f_19935b8(c);
    g_mov64(c, 0x18u);
    g_ldst_s(c, 0x84f19u);
    if ((uint32_t)c->x[22] == 0) { goto L_11e05dc; }
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    hle_memset(c);
L_11e05dc:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    hle_memset(c);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e78u);
    g_st32_u(c, 0x6276u);
    c->x[30] = 0x11e05fcull; f_10e37d0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_11e06b0; }
    c->x[23] = (uint64_t)(0x1c93000ull);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xb142f7u);
L_11e0610:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x11e061cull; f_10e3588(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    c->x[30] = 0x11e0630ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11e0640ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x11e064cull; f_10a8edc(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x11e0658ull; f_1993608(c);
    g_ld32_u(c, 0x6268u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_CS(c)) { goto L_11e069c; }
    g_ld64_u(c, 0x2e68u);
    c->x[25] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[25] << 4));
    g_addi64(c, 0x283e8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x11e0678ull; f_1225bbc(c);
    g_ldp64_d(c, 0xb7d28u);
    g_stp64_d(c, 0xb7fffu);
    g_ld64_u(c, 0x720u);
    g_stp64_d(c, 0x16528u);
    if (c->x[0] == 0) { goto L_11e0690; }
    c->x[30] = 0x11e0690ull; f_1993698(c);
L_11e0690:;
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_11e069c; }
    c->x[30] = 0x11e069cull; f_1993698(c);
L_11e069c:;
    g_mov64(c, 0x2a0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x11e06a8ull; f_10e37d0(c);
    g_addsub_rs(c, 0x102dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_11e0610; }
L_11e06b0:;
    c->x[21] = 0x1c9cd6cull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e06c8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e06d8ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e06e4ull; f_10a8f58(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addi64(c, 0x283e0u);
    g_st32_u(c, 0xa268u);
    c->x[30] = 0x11e06f4ull; f_1993608(c);
    c->x[21] = 0x1c9cd90ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e070cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e071cull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e0728ull; f_10a8f58(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addi64(c, 0x283e0u);
    g_st32_u(c, 0xaa68u);
    c->x[30] = 0x11e0738ull; f_1993608(c);
    c->x[21] = 0x1c9cdb4ull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e0750ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e0760ull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e076cull; f_10a8f58(c);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addi64(c, 0x283e0u);
    g_st32_u(c, 0xae68u);
    c->x[30] = 0x11e077cull; f_1993608(c);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0xd15u);
    g_st64_u(c, 0x13f5u);
    if (c->x[21] == 0) { goto L_11e07c0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e079cull; f_19936c8(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11e07a4ull; f_11e0924(c);
    g_ld32_u(c, 0xa268u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x58108u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xa668u);
    c->x[30] = 0x11e07bcull; f_1993698(c);
    goto L_11e07d8;
L_11e07c0:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x11e07c8ull; f_11e0924(c);
    g_ld32_u(c, 0xa268u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x58108u);
    g_st32_u(c, 0xa668u);
L_11e07d8:;
    g_ld64_u(c, 0x6660u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e07e4ull; f_156b26c(c);
    c->x[21] = 0x1c93b4cull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e07fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e080cull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e081cull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x11e0828ull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_11e08c4; }
    c->x[21] = 0x1c93b4cull;
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e0844ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e0854ull; f_19935f8(c);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e0864ull; f_10a91c4(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0xb0d2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11e087c; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_11e0888;
L_11e087c:;
    g_ld64_u(c, 0x6268u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x5e7fu);
L_11e0888:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11e0894ull; f_1993798(c);
    g_ld64_u(c, 0x1fe8u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0x1be8u);
    g_st64_u(c, 0x6a8u);
    g_ld64_u(c, 0x17e8u);
    g_addi64(c, 0x283e0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0xd7fffu);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x11e08bcull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e08c4ull; f_1993608(c);
L_11e08c4:;
    c->x[21] = 0x1c9cdecull;
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e08dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e08ecull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e08f8ull; f_10a9478(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x283e0u);
    g_st8_u(c, 0x1a268u);
    c->x[30] = 0x11e0908ull; f_1993608(c);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x23f9u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_11e0924(Cpu *c) {
    FN_ENTER(0x11e0924ull);
L_11e0924:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_11e0b44; }
    c->x[30] = 0x11e093cull; f_1225e70(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_11e0a90; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x78c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11e0960ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11e09dc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e096cull; f_13cec24(c);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11e09dc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e0988ull; f_13cec24(c);
    g_ld64_r(c, 8, 0x25eb128u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_11e0b20; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e09a8ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x11e09b4u);
    g_ld64_r(c, 8, 0x25ea880u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11e0b30; }
    g_ld64_r(c, 8, 0x25eb268u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_11e0b40; }
L_11e09dc:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x12842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11e09f8ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11e0a18; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e0a04ull; f_115d488(c);
    g_ld64_r(c, 8, 0x25f0030u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11e0b18; }
L_11e0a18:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x12442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11e0a34ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11e0a54; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e0a40ull; f_1427990(c);
    g_ld64_r(c, 8, 0x25f0030u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11e0b08; }
L_11e0a54:;
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x1c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11e0a70ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11e0a90; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e0a7cull; f_11f642c(c);
    g_ld64_r(c, 8, 0x25f0030u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11e0b08; }
L_11e0a90:;
    g_ld64_r(c, 8, 0x25eaac0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_11e0b00; }
    g_ld64_r(c, 8, 0x25eb6e0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_11e0b10; }
    g_ld64_r(c, 8, 0x25ec678u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_11e0b28; }
    g_ld64_r(c, 8, 0x25ea220u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11e0adcull; f_120a484(c);
    g_addsub_rs(c, 0x1827fu);
    if (COND_EQ(c)) { goto L_11e0b38; }
    g_ld64_r(c, 8, 0x25ea3d0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a27fu);
    c->x[8] = (uint32_t)(0x960u);
    g_csel(c, 0x7d00u);
    goto L_11e0b44;
L_11e0b00:;
    c->x[0] = (uint32_t)(0x64u);
    goto L_11e0b44;
L_11e0b08:;
    c->x[0] = (uint32_t)(0xc8u);
    goto L_11e0b44;
L_11e0b10:;
    c->x[0] = (uint32_t)(0x640u);
    goto L_11e0b44;
L_11e0b18:;
    c->x[0] = (uint32_t)(0xc8u);
    goto L_11e0b44;
L_11e0b20:;
    c->x[0] = (uint32_t)(0x96u);
    goto L_11e0b44;
L_11e0b28:;
    c->x[0] = (uint32_t)(0x4e20u);
    goto L_11e0b44;
L_11e0b30:;
    c->x[0] = (uint32_t)(0x12cu);
    goto L_11e0b44;
L_11e0b38:;
    c->x[0] = (uint32_t)(0x64u);
    goto L_11e0b44;
L_11e0b40:;
    c->x[0] = (uint32_t)(0x3e80u);
L_11e0b44:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11e0b50(Cpu *c) {
    FN_ENTER(0x11e0b50ull);
L_11e0b50:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11e0b78ull; f_13e7da8(c);
    c->x[21] = 0x1c9cd6cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e0b90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e0ba0ull; f_19935f8(c);
    g_ld32_u(c, 0xa282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e0bb0ull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11e0bb8ull; f_1993608(c);
    c->x[21] = 0x1c9cd90ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e0bd0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e0be0ull; f_19935f8(c);
    g_ld32_u(c, 0xaa82u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e0bf0ull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11e0bf8ull; f_1993608(c);
    c->x[21] = 0x1c9cdb4ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e0c10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e0c20ull; f_19935f8(c);
    g_ld32_u(c, 0xae82u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e0c30ull; f_10a8a18(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11e0c38ull; f_1993608(c);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x11e0c40ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11e0c4cull; f_10e2cbc(c);
    g_ld32_u(c, 0x6288u);
    if ((uint32_t)c->x[8] == 0) { goto L_11e0ce8; }
    c->x[22] = (uint64_t)(0x1c93000ull);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xb142d6u);
L_11e0c60:;
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x2e89u);
    c->x[25] = (uint64_t)(ROR64(c->x[23], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1be529u);
    if (c->x[9] == 0) { goto L_11e0cdc; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11e0c7cull; f_19935a8(c);
    g_mov64(c, 0x18u);
    c->x[30] = 0x11e0c84ull; f_10a835c(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11e0c94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11e0ca4ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x11e0cb4ull; f_10a89a8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11e0cbcull; f_1993608(c);
    g_ld64_u(c, 0x2e88u);
    g_ldst_x(c, 0x1be500u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11e0cccull; f_12263f8(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11e0cd8ull; f_10e3274(c);
    g_ld32_u(c, 0x6288u);
L_11e0cdc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11e0c60; }
L_11e0ce8:;
    c->x[22] = 0x1c93afcull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11e0d00ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11e0d10ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x11e0d20ull; f_10a8944(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11e0d28ull; f_1993608(c);
    g_ld64_u(c, 0x6680u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x11e0d34ull; f_156b214(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11e0d44u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e0d88; }
    c->x[21] = 0x1c93b4cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e0d60ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e0d70ull; f_19935f8(c);
    g_addi64(c, 0xb0282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e0d80ull; f_10a8c58(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11e0d88ull; f_1993608(c);
L_11e0d88:;
    c->x[21] = 0x1c9cdecull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e0da0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e0db0ull; f_19935f8(c);
    g_ld8_u(c, 0x1a282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e0dc0ull; f_10a8dcc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11e0dc8ull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11e0de8(Cpu *c) {
    FN_ENTER(0x11e0de8ull);
L_11e0de8:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    return;
}
void f_11e0df0(Cpu *c) {
    FN_ENTER(0x11e0df0ull);
L_11e0df0:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    return;
}
void f_11e0df8(Cpu *c) {
    FN_ENTER(0x11e0df8ull);
L_11e0df8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xa277u);
    g_addsub_is(c, 0x2ae9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
    if (COND_LT(c)) { goto L_11e0e30; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0xa269u);
L_11e0e30:;
    g_ld64_u(c, 0x1269u);
    if (c->x[9] == 0) { goto L_11e11ac; }
    g_ld8_u(c, 0x7a129u);
    if ((uint32_t)c->x[9] != 0) { goto L_11e11ac; }
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_11e0e98; }
    c->x[20] = (uint32_t)(0u | 0u);
L_11e0e4c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e0e54ull; f_11e11f0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e1170; }
    g_ldp32_d(c, 0x554d28u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xaa68u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_11e1174; }
    g_ld64_u(c, 0x2e68u);
    g_st32_u(c, 0xaa7fu);
    g_ld64_u(c, 0x514u);
    if (c->x[20] == 0) { goto L_11e0f2c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e0e84ull; f_19936c8(c);
    c->x[8] = (uint32_t)(0xc8u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xae68u);
    c->x[30] = 0x11e0e94ull; f_1993698(c);
    goto L_11e0f34;
L_11e0e98:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x909u);
    if (c->x[9] == 0) { goto L_11e0ef4; }
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11e0ef4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e0eb4ull; f_11e11f0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e0f24; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0xd14u);
    g_st64_u(c, 0x7f4u);
    if (c->x[20] == 0) { goto L_11e0f44; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e0ed8ull; f_19936c8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e0ee0ull; f_11e0924(c);
    g_st32_u(c, 0xa260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e0eecull; f_1993698(c);
    g_ld32_u(c, 0xa260u);
    goto L_11e0f50;
L_11e0ef4:;
    g_ld64_u(c, 0x5668u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_11e0f1c; }
    c->x[2] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11e0f10ull; f_12d4688(c);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xaa60u);
    goto L_11e1174;
L_11e0f1c:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_11e1174;
L_11e0f24:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_11e1164;
L_11e0f2c:;
    c->x[8] = (uint32_t)(0xc8u);
    g_st32_u(c, 0xae68u);
L_11e0f34:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e0f3cull; f_11e12fc(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_11e1174;
L_11e0f44:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e0f4cull; f_11e0924(c);
    g_st32_u(c, 0xa260u);
L_11e0f50:;
    g_st32_u(c, 0xa660u);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_11e0fa0; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_11e1150; }
    c->x[30] = 0x11e0f6cull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb6e0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_11e0fa8; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x11e0f8cull; f_122686c(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_11e0fa8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a268u);
    goto L_11e1090;
L_11e0fa0:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_11e1154;
L_11e0fa8:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x11e0fb4ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ec678u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_11e1090; }
    g_ld64_u(c, 0x3a79u);
    g_addi64(c, 0x78278u);
    goto L_11e1088;
L_11e0fd4:;
    g_ldp64_d(c, 0x966b4u);
    if (c->x[21] == 0) { goto L_11e1018; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e0fe4ull; f_19936c8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5a51au);
    c->x[30] = 0x11e0ff0ull; f_11e612c(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x11e0ff8ull; f_11e6eb4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 26, 0x11e100cu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e1014ull; f_1993698(c);
    goto L_11e1040;
L_11e1018:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5a516u);
    c->x[30] = 0x11e1024ull; f_11e612c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11e102cull; f_11e6eb4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x11e1040u);
L_11e1040:;
    g_ld64_u(c, 0x728u);
    if (c->x[8] == 0) { goto L_11e1058; }
L_11e1048:;
    g_mov64(c, 0x119u);
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e1048; }
    goto L_11e1088;
L_11e1058:;
    g_mov64(c, 0x328u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e55fu);
    g_mov64(c, 0x139u);
    if (COND_EQ(c)) { goto L_11e1088; }
L_11e1070:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd19u);
    g_ld64_u(c, 0x32au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11e1070; }
L_11e1088:;
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11e0fd4; }
L_11e1090:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x900u);
    g_ld32_u(c, 0x1008u);
    if ((uint32_t)c->x[8] != 0) { goto L_11e1150; }
    c->x[30] = 0x11e10b8ull; f_1225e70(c);
    c->x[30] = 0x11e10bcull; f_121b6a0(c);
    g_ld64_u(c, 0x2e76u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_11e113c; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11e10d0ull; f_19935a8(c);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11e10dcull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11e10e4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_11e1110; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11e1140; }
L_11e1110:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e1118ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e1120ull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_11e1130; }
    c->x[30] = 0x11e1130ull; f_19936f8(c);
L_11e1130:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e1138ull; f_1993698(c);
    goto L_11e1140;
L_11e113c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_11e1140:;
    g_ld64_u(c, 0xec0u);
    g_stp64_d(c, 0x55ab4u);
    if (c->x[0] == 0) { goto L_11e1150; }
    c->x[30] = 0x11e1150ull; f_1993698(c);
L_11e1150:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_11e1154:;
    g_ld64_u(c, 0x4661u);
    g_addi64(c, 0x70260u);
    g_addi64(c, 0x90262u);
    c->x[30] = 0x11e1164ull; f_11e2084(c);
L_11e1164:;
    g_ld32_u(c, 0xa268u);
    g_addsub_is(c, 0x291fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_11e0e4c; }
L_11e1170:;
    g_st32_u(c, 0xaa7fu);
L_11e1174:;
    g_ld32_u(c, 0xa268u);
    g_addsub_is(c, 0xaffu);
    g_csel(c, 0x26ffe9u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x26ffeau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_11e11a8; }
    g_ld64_u(c, 0x1261u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x26ffe0u);
    g_addi64(c, 0x28262u);
    c->x[30] = 0x11e11a4ull; f_11deb94(c);
    goto L_11e11c8;
L_11e11a8:;
    if ((uint32_t)c->x[20] != 0) { goto L_11e11c8; }
L_11e11ac:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
L_11e11c8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e11f0(Cpu *c) {
    FN_ENTER(0x11e11f0ull);
L_11e11f0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11e12b4; }
    c->x[30] = 0x11e1218ull; f_11dc040(c);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x3e9u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e1238; }
    c->x[30] = 0x11e1238ull; f_19936c8(c);
L_11e1238:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e1244ull; f_11dd2fc(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e1254; }
    c->x[30] = 0x11e1254ull; f_1993698(c);
L_11e1254:;
    if (c->x[20] == 0) { goto L_11e12b4; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x1100u);
    if (c->x[0] == 0) { goto L_11e12cc; }
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e126cull; f_1227280(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e12d4; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1115u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11e128cu);
    g_addsub_rs(c, 0x102bfu);
    if (COND_GE(c)) { goto L_11e12dc; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x1100u);
    g_ld32_u(c, 0x1015u);
    c->x[30] = 0x11e12a4ull; f_12265c4(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_GE(c)) { goto L_11e12dc; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_11e12b8;
L_11e12b4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_11e12b8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_11e12cc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_11e12b8;
L_11e12d4:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_11e12b8;
L_11e12dc:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1113u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e12f0ull; f_12265c4(c);
    g_addsub_rs(c, 0x1027fu);
    g_csel(c, 0x257fe0u);
    __asm__ volatile("" ::: "memory"); goto L_11e12b8;
}
void f_11e12fc(Cpu *c) {
    FN_ENTER(0x11e12fcull);
L_11e12fc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11e1318ull; f_11e11f0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e14ec; }
    c->x[30] = 0x11e1320ull; f_11dc040(c);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0xbe9u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11e1340; }
    c->x[30] = 0x11e1340ull; f_19936c8(c);
L_11e1340:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e134cull; f_11dd2fc(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11e135c; }
    c->x[30] = 0x11e135cull; f_1993698(c);
L_11e135c:;
    g_ld64_u(c, 0x2e75u);
    g_ld64_u(c, 0x12a0u);
    if (c->x[0] == 0) { goto L_11e1398; }
    c->x[30] = 0x11e136cull; f_1225e70(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e1378ull; f_1225e70(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_11e13c8; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x1109u);
    goto L_11e13c8;
L_11e1398:;
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e13a4ull; f_1226de4(c);
    g_ldp64_d(c, 0x17d28u);
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x16a0u);
    g_stp64_d(c, 0x95528u);
    if (c->x[0] == 0) { goto L_11e13c8; }
    c->x[30] = 0x11e13bcull; f_1993698(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e13c8; }
    c->x[30] = 0x11e13c8ull; f_1993698(c);
L_11e13c8:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11e13d4ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eadc0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11e13e8ull; f_120a484(c);
    g_addsub_rs(c, 0x1829fu);
    if (COND_NE(c)) { goto L_11e14b4; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11e13fcull; f_122686c(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_11e14b4; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_11e14b4; }
    c->x[30] = 0x11e1414ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb6d0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_11e14b4; }
    g_ld64_u(c, 0x2e76u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11e1434ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec688u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11e1448ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11e1450ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_11e147c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11e14a4; }
L_11e147c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e1484ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e148cull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_11e149c; }
    c->x[30] = 0x11e149cull; f_19936f8(c);
L_11e149c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e14a4ull; f_1993698(c);
L_11e14a4:;
    g_ld64_u(c, 0xec0u);
    g_stp64_d(c, 0x55ab4u);
    if (c->x[0] == 0) { goto L_11e14b4; }
    c->x[30] = 0x11e14b4ull; f_1993698(c);
L_11e14b4:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x109u);
    g_ld32_u(c, 0x1129u);
    g_addsub_is(c, 0x93fu);
    if (COND_GT(c)) { goto L_11e14ec; }
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_11e14ec; }
    c->x[30] = 0x11e14ecull; f_1993698(c);
L_11e14ec:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11e1500(Cpu *c) {
    FN_ENTER(0x11e1500ull);
L_11e1500:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x413u);
    g_st64_u(c, 0x7f3u);
    if (c->x[19] == 0) { goto L_11e1544; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e152cull; f_19936c8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e1534ull; f_11e0924(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e1540ull; f_1993698(c);
    goto L_11e1550;
L_11e1544:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e154cull; f_11e0924(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_11e1550:;
    g_addsub_is(c, 0xa9fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_csel(c, 0x26ffe0u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11e1568(Cpu *c) {
    FN_ENTER(0x11e1568ull);
L_11e1568:;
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
    rt_blr(c, 9, 0x11e159cu);
    g_ldp64_d(c, 0x34c15u);
    if (c->x[0] == 0) { goto L_11e15c0; }
    c->x[30] = 0x11e15a8ull; f_19936d8(c);
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x207ff5u);
    if (c->x[0] == 0) { goto L_11e15cc; }
    c->x[30] = 0x11e15bcull; f_1993698(c);
    goto L_11e15cc;
L_11e15c0:;
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x207ff5u);
L_11e15cc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e15d8; }
    c->x[30] = 0x11e15d8ull; f_1993698(c);
L_11e15d8:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_11e15e4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_11e162c;
L_11e15e4:;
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
    c->x[30] = 0x11e161cull; f_11959c8(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2dcd01u);
    fp_cmp_p(c, 0x820u);
    g_csel(c, 0x267fe0u);
L_11e162c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_11e1640(Cpu *c) {
    FN_ENTER(0x11e1640ull);
L_11e1640:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1801d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_11e1568(c));
}
void f_11e1650(Cpu *c) {
    FN_ENTER(0x11e1650ull);
L_11e1650:;
    TAIL_CALL(f_13e80cc(c));
}
void f_11e1654(Cpu *c) {
    FN_ENTER(0x11e1654ull);
L_11e1654:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1881d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_13e80cc(c));
}
void f_11e1664(Cpu *c) {
    FN_ENTER(0x11e1664ull);
L_11e1664:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x88280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x11e1684ull; f_11e2384(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x70280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_11e2384(c));
}
void f_11e169c(Cpu *c) {
    FN_ENTER(0x11e169cull);
L_11e169c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1781d08u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x262u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x88280u);
    c->x[30] = 0x11e16c4ull; f_11e2384(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x70280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_11e2384(c));
}
void f_11e16dc(Cpu *c) {
    FN_ENTER(0x11e16dcull);
L_11e16dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x90dd20u);
    if (c->x[0] == 0) { goto L_11e173c; }
    g_ld64_u(c, 0x2au);
    g_mov64(c, 0x133u);
    g_mov64(c, 0xbu);
L_11e1704:;
    g_ld64_u(c, 0x116cu);
    g_addsub_rs(c, 0x1a99fu);
    if (COND_CS(c)) { goto L_11e171c; }
    g_ld64_u(c, 0x56bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e1704; }
    goto L_11e1728;
L_11e171c:;
    g_mov64(c, 0x173u);
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e1704; }
L_11e1728:;
    g_addsub_rs(c, 0x1a67fu);
    if (COND_EQ(c)) { goto L_11e173c; }
    g_ld64_u(c, 0x126bu);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_11e1740; }
L_11e173c:;
    g_mov64(c, 0x133u);
L_11e1740:;
    g_ld64_u(c, 0x66au);
    if (c->x[10] == 0) { goto L_11e1758; }
L_11e1748:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x12au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e1748; }
    goto L_11e1784;
L_11e1758:;
    g_mov64(c, 0x26au);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1cd7fu);
    if (COND_EQ(c)) { goto L_11e1784; }
L_11e176c:;
    g_ld64_u(c, 0x14bu);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11e176c; }
L_11e1784:;
    g_ld64_u(c, 0x450au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_11e1794; }
    g_st64_u(c, 0x4509u);
L_11e1794:;
    g_ld64_u(c, 0x4d09u);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x4d09u);
    c->x[30] = 0x11e17a8ull; f_119c028(c);
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_11e17b4; }
    c->x[30] = 0x11e17b4ull; f_1993698(c);
L_11e17b4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11e17c4(Cpu *c) {
    FN_ENTER(0x11e17c4ull);
L_11e17c4:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1701d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_11e16dc(c));
}
void f_11e17d4(Cpu *c) {
    FN_ENTER(0x11e17d4ull);
L_11e17d4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x56u);
    g_addsub_is(c, 0x483fu);
    if (COND_EQ(c)) { goto L_11e1848; }
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_11e1850; }
    g_ld64_u(c, 0x2c08u);
    g_ldp64_d(c, 0x52275u);
    if (c->x[19] == 0) { goto L_11e1814; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e1814ull; f_19936c8(c);
L_11e1814:;
    g_ldp64_d(c, 0x15a97u);
    if (c->x[20] == 0) { goto L_11e1858; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e1824ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x57e97u);
    c->x[30] = 0x11e1830ull; f_19936c8(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x11e1838ull; f_11e0924(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e1844ull; f_1993698(c);
    goto L_11e1868;
L_11e1848:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_11e18f0;
L_11e1850:;
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_11e18f0;
L_11e1858:;
    g_addi64(c, 0x103e0u);
    g_stp64_d(c, 0x57ff7u);
    c->x[30] = 0x11e1864ull; f_11e0924(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_11e1868:;
    g_addsub_is(c, 0xaffu);
    if (COND_LE(c)) { goto L_11e1878; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_11e18d8;
L_11e1878:;
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e1890; }
    c->x[30] = 0x11e1890ull; f_19936c8(c);
L_11e1890:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e1898ull; f_10ce834(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e18c0; }
    if (c->x[21] == 0) { goto L_11e18c8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e18a8ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb6d0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x207ff5u);
    goto L_11e18cc;
L_11e18c0:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_11e18cc;
L_11e18c8:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_11e18cc:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e18d8; }
    c->x[30] = 0x11e18d8ull; f_1993698(c);
L_11e18d8:;
    if (c->x[20] == 0) { goto L_11e18e4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e18e4ull; f_1993698(c);
L_11e18e4:;
    if (c->x[19] == 0) { goto L_11e18f0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e18f0ull; f_1993698(c);
L_11e18f0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11e190c(Cpu *c) {
    FN_ENTER(0x11e190cull);
L_11e190c:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1681d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_11e17d4(c));
}
void f_11e191c(Cpu *c) {
    FN_ENTER(0x11e191cull);
L_11e191c:;
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_11e1964; }
    g_ld64_r(c, 8, 0x25ea130u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    c->x[10] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x529u);
    g_ld64_u(c, 0x7f54au);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1851fu);
    g_csel(c, 0x82548u);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x814au);
    g_csel(c, 0x82549u);
    goto L_11e1970;
L_11e1964:;
    g_ld64_r(c, 8, 0x25efff8u);
    g_addi64(c, 0x8109u);
L_11e1970:;
    g_ld64_u(c, 0x121u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11e197c(Cpu *c) {
    FN_ENTER(0x11e197cull);
L_11e197c:;
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_11e19c4; }
    g_ld64_r(c, 8, 0x25ea130u);
    c->x[9] = (uint64_t)(0x25f0000ull);
    c->x[10] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x529u);
    g_ld64_u(c, 0x7f54au);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1851fu);
    g_csel(c, 0x82548u);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x814au);
    g_csel(c, 0x82549u);
    goto L_11e19d0;
L_11e19c4:;
    g_ld64_r(c, 8, 0x25efff8u);
    g_addi64(c, 0x8109u);
L_11e19d0:;
    g_ld64_u(c, 0x121u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11e19dc(Cpu *c) {
    FN_ENTER(0x11e19dcull);
L_11e19dc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xb915u);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x440u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e1a18; }
    c->x[30] = 0x11e1a18ull; f_19936c8(c);
L_11e1a18:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 21, 0x11e1a28u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e1a38; }
    c->x[30] = 0x11e1a38ull; f_1993698(c);
L_11e1a38:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_11e1a50(Cpu *c) {
    FN_ENTER(0x11e1a50ull);
L_11e1a50:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1b0de88u);
    g_ld64_u(c, 0xb915u);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x440u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e1a8c; }
    c->x[30] = 0x11e1a8cull; f_19936c8(c);
L_11e1a8c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 21, 0x11e1a9cu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e1aac; }
    c->x[30] = 0x11e1aacull; f_1993698(c);
L_11e1aac:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_11e1ac4(Cpu *c) {
    FN_ENTER(0x11e1ac4ull);
L_11e1ac4:;
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_11e1b24; }
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x18d1fu);
    if (COND_NE(c)) { goto L_11e1b24; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x40u);
    c->x[30] = 0x11e1af0ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ec688u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_ld64_r(c, 8, 0x25eb6d0u);
    g_ld64_u(c, 0x108u);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_11e1b24:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_11e1b2c(Cpu *c) {
    FN_ENTER(0x11e1b2cull);
L_11e1b2c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_11e1b8c; }
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x18d1fu);
    if (COND_NE(c)) { goto L_11e1b8c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x40u);
    c->x[30] = 0x11e1b5cull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ec688u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x36929u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1a41fu);
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ldp64_d(c, 0x4ffddu);
L_11e1b8c:;
    return;
}
void f_11e1b90(Cpu *c) {
    FN_ENTER(0x11e1b90ull);
L_11e1b90:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_11e1b98(Cpu *c) {
    FN_ENTER(0x11e1b98ull);
L_11e1b98:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_11e1ba0(Cpu *c) {
    FN_ENTER(0x11e1ba0ull);
L_11e1ba0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x108u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x11e1bc8ull; f_19935a8(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11e1be4; }
    c->x[30] = 0x11e1be4ull; f_19936c8(c);
L_11e1be4:;
    g_ldp64_d(c, 0x35017u);
    if (c->x[0] == 0) { goto L_11e1c0c; }
    c->x[30] = 0x11e1bf0ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_11e1c10; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e1c00ull; f_19936c8(c);
    c->x[22] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2b4u);
    goto L_11e1c18;
L_11e1c0c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_11e1c10:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_11e1c18:;
    if (c->x[23] == 0) { goto L_11e1c2c; }
    g_ld64_u(c, 0x2e8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    goto L_11e1c30;
L_11e1c2c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_11e1c30:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17ea8u);
    c->x[30] = 0x11e1c44ull; f_11daf70(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e1c50; }
    c->x[30] = 0x11e1c50ull; f_1993698(c);
L_11e1c50:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_11e1c5c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e1c5cull; f_1993698(c);
L_11e1c5c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11e1c68; }
    c->x[30] = 0x11e1c68ull; f_1993698(c);
L_11e1c68:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11e1c84(Cpu *c) {
    FN_ENTER(0x11e1c84ull);
L_11e1c84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x40400u);
    c->x[30] = 0x11e1c94ull; f_11e1ba0(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_11e1c9c(Cpu *c) {
    FN_ENTER(0x11e1c9cull);
L_11e1c9c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x883fu);
    if (COND_HI(c)) { goto L_11e1cc4; }
    c->x[9] = 0x1d06ca0ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x11e1cbcu: goto L_11e1cbc; case 0x11e1cccu: goto L_11e1ccc; case 0x11e1cd4u: goto L_11e1cd4; case 0x11e1cdcu: goto L_11e1cdc; case 0x11e1ce4u: goto L_11e1ce4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_11e1cbc:;
    g_ld32_u(c, 0xa000u);
    return;
L_11e1cc4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_11e1ccc:;
    g_ld32_u(c, 0xa400u);
    return;
L_11e1cd4:;
    g_ld32_u(c, 0xa800u);
    return;
L_11e1cdc:;
    g_ld32_u(c, 0xac00u);
    return;
L_11e1ce4:;
    g_ld8_u(c, 0x1a000u);
    return;
}
void f_11e1cec(Cpu *c) {
    FN_ENTER(0x11e1cecull);
L_11e1cec:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
L_11e1cf0:;
    g_addsub_is(c, 0x883fu);
L_11e1cf4:;
    if (COND_HI(c)) { goto L_11e1d20; }
L_11e1cf8:;
    g_ld64_u(c, 0x9u);
L_11e1cfc:;
    c->x[10] = (uint64_t)(0x1d06000ull);
L_11e1d00:;
    g_addi64(c, 0xcb414au);
L_11e1d04:;
    g_ldst_x(c, 0x5d2148u);
L_11e1d08:;
    g_ldst_s(c, 0x1601d29u);
L_11e1d0c:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
L_11e1d10:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
L_11e1d14:;
    c->pc = c->x[8]; goto L_dispatch;
L_11e1d18:;
    g_ld32_u(c, 0xa120u);
L_11e1d1c:;
    return;
L_11e1d20:;
    c->x[0] = (uint32_t)(0u | 0u);
L_11e1d24:;
    return;
L_11e1d28:;
    g_ld32_u(c, 0xa520u);
L_11e1d2c:;
    return;
L_11e1d30:;
    g_ld32_u(c, 0xa920u);
L_11e1d34:;
    return;
L_11e1d38:;
    g_ld32_u(c, 0xad20u);
L_11e1d3c:;
    return;
L_11e1d40:;
    g_ld8_u(c, 0x1a120u);
L_11e1d44:;
    return;
L_dispatch:
    if (!(c->pc >> 32)) switch ((uint32_t)c->pc) { case 0x11e1cecu: goto L_11e1cec; case 0x11e1cf0u: goto L_11e1cf0; case 0x11e1cf4u: goto L_11e1cf4; case 0x11e1cf8u: goto L_11e1cf8; case 0x11e1cfcu: goto L_11e1cfc; case 0x11e1d00u: goto L_11e1d00; case 0x11e1d04u: goto L_11e1d04; case 0x11e1d08u: goto L_11e1d08; case 0x11e1d0cu: goto L_11e1d0c; case 0x11e1d10u: goto L_11e1d10; case 0x11e1d14u: goto L_11e1d14; case 0x11e1d18u: goto L_11e1d18; case 0x11e1d1cu: goto L_11e1d1c; case 0x11e1d20u: goto L_11e1d20; case 0x11e1d24u: goto L_11e1d24; case 0x11e1d28u: goto L_11e1d28; case 0x11e1d2cu: goto L_11e1d2c; case 0x11e1d30u: goto L_11e1d30; case 0x11e1d34u: goto L_11e1d34; case 0x11e1d38u: goto L_11e1d38; case 0x11e1d3cu: goto L_11e1d3c; case 0x11e1d40u: goto L_11e1d40; case 0x11e1d44u: goto L_11e1d44; default: break; }
    TAIL_CALL(rt_dispatch(c));
}
void f_11e1d48(Cpu *c) {
    FN_ENTER(0x11e1d48ull);
L_11e1d48:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x683fu);
    if (COND_HI(c)) { goto L_11e1d84; }
    c->x[9] = 0x1d06cc8ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x11e1d68u: goto L_11e1d68; case 0x11e1d70u: goto L_11e1d70; case 0x11e1d78u: goto L_11e1d78; case 0x11e1d80u: goto L_11e1d80; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_11e1d68:;
    g_st32_u(c, 0xa002u);
    return;
L_11e1d70:;
    g_st32_u(c, 0xa402u);
    return;
L_11e1d78:;
    g_st32_u(c, 0xa802u);
    return;
L_11e1d80:;
    g_st32_u(c, 0xac02u);
L_11e1d84:;
    return;
}
void f_11e1d88(Cpu *c) {
    FN_ENTER(0x11e1d88ull);
L_11e1d88:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
L_11e1d8c:;
    g_addsub_is(c, 0x683fu);
L_11e1d90:;
    if (COND_HI(c)) { goto L_11e1dd0; }
L_11e1d94:;
    g_ld64_u(c, 0x9u);
L_11e1d98:;
    c->x[10] = (uint64_t)(0x1d06000ull);
L_11e1d9c:;
    g_addi64(c, 0xcd814au);
L_11e1da0:;
    g_ldst_x(c, 0x5d2148u);
L_11e1da4:;
    g_ldst_s(c, 0x1581d29u);
L_11e1da8:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
L_11e1dac:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
L_11e1db0:;
    c->pc = c->x[8]; goto L_dispatch;
L_11e1db4:;
    g_st32_u(c, 0xa122u);
L_11e1db8:;
    return;
L_11e1dbc:;
    g_st32_u(c, 0xa522u);
L_11e1dc0:;
    return;
L_11e1dc4:;
    g_st32_u(c, 0xa922u);
L_11e1dc8:;
    return;
L_11e1dcc:;
    g_st32_u(c, 0xad22u);
L_11e1dd0:;
    return;
L_dispatch:
    if (!(c->pc >> 32)) switch ((uint32_t)c->pc) { case 0x11e1d88u: goto L_11e1d88; case 0x11e1d8cu: goto L_11e1d8c; case 0x11e1d90u: goto L_11e1d90; case 0x11e1d94u: goto L_11e1d94; case 0x11e1d98u: goto L_11e1d98; case 0x11e1d9cu: goto L_11e1d9c; case 0x11e1da0u: goto L_11e1da0; case 0x11e1da4u: goto L_11e1da4; case 0x11e1da8u: goto L_11e1da8; case 0x11e1dacu: goto L_11e1dac; case 0x11e1db0u: goto L_11e1db0; case 0x11e1db4u: goto L_11e1db4; case 0x11e1db8u: goto L_11e1db8; case 0x11e1dbcu: goto L_11e1dbc; case 0x11e1dc0u: goto L_11e1dc0; case 0x11e1dc4u: goto L_11e1dc4; case 0x11e1dc8u: goto L_11e1dc8; case 0x11e1dccu: goto L_11e1dcc; case 0x11e1dd0u: goto L_11e1dd0; default: break; }
    TAIL_CALL(rt_dispatch(c));
}
void f_11e1dd4(Cpu *c) {
    FN_ENTER(0x11e1dd4ull);
L_11e1dd4:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    return;
}
void f_11e1ddc(Cpu *c) {
    FN_ENTER(0x11e1ddcull);
L_11e1ddc:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    return;
}
void f_11e1de4(Cpu *c) {
    FN_ENTER(0x11e1de4ull);
L_11e1de4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_11e1e28; }
    c->x[20] = (uint32_t)(0u | 0u);
L_11e1e00:;
    g_ld64_u(c, 0x2e68u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_11e1e18; }
    c->x[30] = 0x11e1e18ull; f_1993698(c);
L_11e1e18:;
    g_ld32_u(c, 0x6268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11e1e00; }
L_11e1e28:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11e1e34(Cpu *c) {
    FN_ENTER(0x11e1e34ull);
L_11e1e34:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1481d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_11e1e80; }
    c->x[20] = (uint32_t)(0u | 0u);
L_11e1e58:;
    g_ld64_u(c, 0x2e68u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x123ffu);
    if (c->x[0] == 0) { goto L_11e1e70; }
    c->x[30] = 0x11e1e70ull; f_1993698(c);
L_11e1e70:;
    g_ld32_u(c, 0x6268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11e1e58; }
L_11e1e80:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11e1e8c(Cpu *c) {
    FN_ENTER(0x11e1e8cull);
L_11e1e8c:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0xd8u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x11e1eb8ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11e1ec0ull; f_11dfb58(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x11e1ec8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25effd8u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0xaa8u);
    if (c->x[8] == 0) { goto L_11e1ef4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11e1f1c; }
L_11e1ef4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11e1efcull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11e1f04ull; f_19936e8(c);
    g_ld64_u(c, 0xaa0u);
    g_stp64_d(c, 0x356d5u);
    if (c->x[0] == 0) { goto L_11e1f14; }
    c->x[30] = 0x11e1f14ull; f_19936f8(c);
L_11e1f14:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11e1f1cull; f_1993698(c);
L_11e1f1c:;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x97ed5u);
    c->x[30] = 0x11e1f28ull; f_19936c8(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e1f34ull; f_13e8378(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11e1f40; }
    c->x[30] = 0x11e1f40ull; f_1993698(c);
L_11e1f40:;
    g_ld64_u(c, 0x5688u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x555528u);
    g_ld64_u(c, 0x5288u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x515528u);
    g_ld32_u(c, 0x6288u);
    if ((uint32_t)c->x[8] == 0) { goto L_11e1fec; }
    c->x[9] = (uint32_t)(0u | 0u);
L_11e1f64:;
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x2e89u);
    c->x[10] = (uint64_t)(ROR64(c->x[23], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba92bu);
    if (c->x[11] == 0) { goto L_11e1fe0; }
    g_ld64_u(c, 0x2eb8u);
    g_st64_u(c, 0x3ebu);
    c->x[8] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld64_u(c, 0x500u);
    c->x[25] = (uint64_t)(c->x[24] + c->x[10]);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e1f98; }
    c->x[30] = 0x11e1f98ull; f_19936c8(c);
L_11e1f98:;
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e1fa4ull; f_1227380(c);
    g_ldp64_d(c, 0x57d28u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x328u);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x509u);
    if (c->x[0] == 0) { goto L_11e1fc4; }
    c->x[30] = 0x11e1fc4ull; f_1993698(c);
L_11e1fc4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11e1fd0; }
    c->x[30] = 0x11e1fd0ull; f_1993698(c);
L_11e1fd0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e1fdc; }
    c->x[30] = 0x11e1fdcull; f_1993698(c);
L_11e1fdc:;
    g_ld32_u(c, 0x6288u);
L_11e1fe0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11e1f64; }
L_11e1fec:;
    g_stp64_d(c, 0x14ed5u);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_11e200c(Cpu *c) {
    FN_ENTER(0x11e200cull);
L_11e200c:;
    c->x[0] = (uint32_t)(0x1e00000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x1002u);
    return;
}
void f_11e2018(Cpu *c) {
    FN_ENTER(0x11e2018ull);
L_11e2018:;
    TAIL_CALL(f_10e3ec8(c));
}
void f_11e201c(Cpu *c) {
    FN_ENTER(0x11e201cull);
L_11e201c:;
    g_ld64_u(c, 0x9u);
    g_ldst_s(c, 0x1d01d29u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[9]);
    TAIL_CALL(f_10e3ec8(c));
}
void f_11e202c(Cpu *c) {
    FN_ENTER(0x11e202cull);
L_11e202c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_11e2078; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e2050ull; f_11e202c(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e205cull; f_11e202c(c);
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_11e2068; }
    c->x[30] = 0x11e2068ull; f_1993698(c);
L_11e2068:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
L_11e2078:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11e2084(Cpu *c) {
    FN_ENTER(0x11e2084ull);
L_11e2084:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (c->x[8] == 0) { goto L_11e2238; }
    g_ldp64_d(c, 0x14d28u);
    g_addi64(c, 0x8278u);
    g_st64_u(c, 0x278u);
    g_st64_u(c, 0x93fu);
    g_stp64_d(c, 0x34fffu);
    g_ld64_u(c, 0x509u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x82517u);
    if (c->x[23] == 0) { goto L_11e2238; }
L_11e20d4:;
    g_mov64(c, 0x2f6u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_11e235c; }
    g_ldp64_d(c, 0x956f9u);
    if (c->x[23] == 0) { goto L_11e20f0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11e20f0ull; f_19936c8(c);
L_11e20f0:;
    g_ld64_u(c, 0x16c0u);
    g_stp64_d(c, 0x95af9u);
    if (c->x[0] == 0) { goto L_11e2100; }
    c->x[30] = 0x11e2100ull; f_1993698(c);
L_11e2100:;
    g_ld64_u(c, 0xac8u);
    if (c->x[8] == 0) { goto L_11e213c; }
    g_ld64_u(c, 0x109u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_EQ(c)) { goto L_11e2144; }
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0xad7u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_11e2164; }
L_11e2124:;
    g_mov64(c, 0x117u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e2124; }
    g_ld64_u(c, 0x6e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e2124; }
    goto L_11e2164;
L_11e213c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_11e2164;
L_11e2144:;
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0xad7u);
    goto L_11e215c;
L_11e2150:;
    g_mov64(c, 0x117u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e2150; }
L_11e215c:;
    g_ld64_u(c, 0x6e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e2150; }
L_11e2164:;
    g_ld64_u(c, 0x308u);
    g_mov64(c, 0x30au);
    g_mov64(c, 0x309u);
    if (c->x[8] == 0) { goto L_11e21b4; }
    g_ld64_u(c, 0x12cau);
    goto L_11e2180;
L_11e217c:;
    g_mov64(c, 0x168u);
L_11e2180:;
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_11e2198; }
    g_ld64_u(c, 0x10bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e217c; }
    goto L_11e21ac;
L_11e2198:;
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x8dd2bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e217c; }
    g_mov64(c, 0x10au);
    goto L_11e21b4;
L_11e21ac:;
    g_mov64(c, 0x10au);
    g_mov64(c, 0x109u);
L_11e21b4:;
    g_stp64_d(c, 0x15bffu);
    g_st64_u(c, 0xacau);
    g_st64_u(c, 0x136u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11e21d4; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x136u);
L_11e21d4:;
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11e21e0ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_11e2204; }
L_11e21f4:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e21f4; }
    goto L_11e2234;
L_11e2204:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    g_mov64(c, 0x135u);
    if (COND_EQ(c)) { goto L_11e2234; }
L_11e221c:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd15u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11e221c; }
L_11e2234:;
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e20d4; }
L_11e2238:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_11e2340; }
    g_addi64(c, 0x8277u);
L_11e2244:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11e224cull; f_19935a8(c);
    g_ld64_u(c, 0x12a8u);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0x12c8u);
    g_ld64_u(c, 0x16a0u);
    g_st64_u(c, 0x16c0u);
    if (c->x[0] == 0) { goto L_11e2268; }
    c->x[30] = 0x11e2268ull; f_19936c8(c);
L_11e2268:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2eau);
    g_mov64(c, 0x2e9u);
    if (c->x[8] == 0) { goto L_11e22b8; }
    g_ld64_u(c, 0x12cau);
    goto L_11e2284;
L_11e2280:;
    g_mov64(c, 0x168u);
L_11e2284:;
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_11e229c; }
    g_ld64_u(c, 0x10bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e2280; }
    goto L_11e22b0;
L_11e229c:;
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x8dd2bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e2280; }
    g_mov64(c, 0x10au);
    goto L_11e22b8;
L_11e22b0:;
    g_mov64(c, 0x10au);
    g_mov64(c, 0x109u);
L_11e22b8:;
    g_stp64_d(c, 0x15bffu);
    g_st64_u(c, 0xacau);
    g_st64_u(c, 0x136u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11e22d8; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x136u);
L_11e22d8:;
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11e22e4ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_11e2308; }
L_11e22f8:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e22f8; }
    goto L_11e2338;
L_11e2308:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    g_mov64(c, 0x135u);
    if (COND_EQ(c)) { goto L_11e2338; }
L_11e2320:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd15u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11e2320; }
L_11e2338:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11e2244; }
L_11e2340:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_11e2358:;
    g_mov64(c, 0x116u);
L_11e235c:;
    g_ld64_u(c, 0xac8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e2358; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_11e202c(c));
}
void f_11e2384(Cpu *c) {
    FN_ENTER(0x11e2384ull);
L_11e2384:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x276u);
    g_mov64(c, 0x54u);
    g_ldst_s(c, 0x8ded7u);
    if (c->x[23] == 0) { goto L_11e23f4; }
    g_ld64_u(c, 0x28u);
    g_addi64(c, 0x8276u);
    goto L_11e23c0;
L_11e23b8:;
    g_mov64(c, 0x2f6u);
    g_mov64(c, 0x137u);
L_11e23c0:;
    g_ld64_u(c, 0x12e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_11e23d8; }
    g_ld64_u(c, 0x2e9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_11e23b8; }
    goto L_11e23fc;
L_11e23d8:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_11e2400; }
    g_mov64(c, 0x2f6u);
    g_ldst_s(c, 0x8dec9u);
    if (c->x[9] == 0) { goto L_11e2400; }
    g_mov64(c, 0x137u);
    __asm__ volatile("" ::: "memory"); goto L_11e23c0;
L_11e23f4:;
    g_mov64(c, 0x2d7u);
    goto L_11e2400;
L_11e23fc:;
    g_mov64(c, 0x2f6u);
L_11e2400:;
    g_ld64_u(c, 0x2d5u);
    if (c->x[21] == 0) { goto L_11e2410; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_11e2470;
L_11e2410:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11e2418ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x16a0u);
    if (c->x[0] == 0) { goto L_11e2434; }
    c->x[30] = 0x11e2434ull; f_19936c8(c);
L_11e2434:;
    g_stp64_d(c, 0x157ffu);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xab7u);
    g_st64_u(c, 0x2d5u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11e2458; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2c1u);
L_11e2458:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x11e2460ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xa68u);
L_11e2470:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_11e2488(Cpu *c) {
    FN_ENTER(0x11e2488ull);
L_11e2488:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261c398ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11e24a4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11e24acull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11e24b4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11e24bcull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11e24c4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11e24ccull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11e24dc(Cpu *c) {
    FN_ENTER(0x11e24dcull);
L_11e24dc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261c000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x398273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e250cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e251cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11e2538ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e2548ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11e2564ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e2574ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11e2590ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e25a0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e25b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e25c8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11e2488ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11e25f8(Cpu *c) {
    FN_ENTER(0x11e25f8ull);
L_11e25f8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x680u);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e2630; }
    c->x[30] = 0x11e2630ull; f_19936c8(c);
L_11e2630:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e2640ull; f_143a484(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e264c; }
    c->x[30] = 0x11e264cull; f_1993698(c);
L_11e264c:;
    g_ld64_r(c, 8, 0x25f0040u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x15295u);
    if (c->x[20] == 0) { goto L_11e266c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e266cull; f_19936c8(c);
L_11e266c:;
    g_ld64_u(c, 0xe60u);
    g_stp64_d(c, 0x54e95u);
    if (c->x[0] == 0) { goto L_11e267c; }
    c->x[30] = 0x11e267cull; f_1993698(c);
L_11e267c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_11e2690(Cpu *c) {
    FN_ENTER(0x11e2690ull);
L_11e2690:;
    TAIL_CALL(f_1233e6c(c));
}
void f_11e2694(Cpu *c) {
    FN_ENTER(0x11e2694ull);
L_11e2694:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e908u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11e26c0; }
    c->x[30] = 0x11e26c0ull; f_1993698(c);
L_11e26c0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11e26d0(Cpu *c) {
    FN_ENTER(0x11e26d0ull);
L_11e26d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11e26e4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11e26f4(Cpu *c) {
    FN_ENTER(0x11e26f4ull);
L_11e26f4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_11e2708; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_11e2708:;
    return;
}
void f_11e270c(Cpu *c) {
    FN_ENTER(0x11e270cull);
L_11e270c:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x2529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_11e2728(Cpu *c) {
    FN_ENTER(0x11e2728ull);
L_11e2728:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e272c(Cpu *c) {
    FN_ENTER(0x11e272cull);
L_11e272c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11e2740ull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25f0050u);
    g_ldst_s(c, 0x340e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x2c0e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11e2768(Cpu *c) {
    FN_ENTER(0x11e2768ull);
L_11e2768:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x11e278cull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25f0050u);
    g_st64_u(c, 0x1ad4u);
    g_stp64_d(c, 0x75bffu);
    g_addsub_is(c, 0xe9fu);
    g_st32_u(c, 0x3ad3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    g_csel(c, 0x4fe8u);
    g_stp32_d(c, 0x155915u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_11e27c4(Cpu *c) {
    FN_ENTER(0x11e27c4ull);
L_11e27c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2908u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11e27f0; }
    c->x[30] = 0x11e27f0ull; f_19935c8(c);
L_11e27f0:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_11e2804; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_11e2804:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11e2810(Cpu *c) {
    FN_ENTER(0x11e2810ull);
L_11e2810:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2908u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11e283c; }
    c->x[30] = 0x11e283cull; f_19935c8(c);
L_11e283c:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_11e2848; }
    c->x[30] = 0x11e2848ull; f_19936f8(c);
L_11e2848:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11e2858(Cpu *c) {
    FN_ENTER(0x11e2858ull);
L_11e2858:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11e2884u);
    g_st32_u(c, 0x2a80u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11e2898u);
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[0] & 0xffffu));
    g_addsub_is(c, 0x2affu);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    g_st32_u(c, 0x2e97u);
    c->x[9] = (uint32_t)(0u | 0x7fffu);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_11e28c8; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_11e28c8:;
    g_ld64_u(c, 0x1a80u);
    if (c->x[0] == 0) { goto L_11e28d8; }
    c->x[30] = 0x11e28d4ull; f_19935c8(c);
    g_ld32_u(c, 0x2e97u);
L_11e28d8:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e28e4ull; f_19935b8(c);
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
void f_11e2924(Cpu *c) {
    FN_ENTER(0x11e2924ull);
L_11e2924:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x11e294cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_ld32_u(c, 0x2e81u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11e2960u);
    g_ld64_u(c, 0x1a81u);
    if (c->x[1] == 0) { goto L_11e2984; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d03u);
    g_ld64_u(c, 0x1e82u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
L_11e2984:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11e2990(Cpu *c) {
    FN_ENTER(0x11e2990ull);
L_11e2990:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1f514u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_11e29c0; }
    c->x[30] = 0x11e29c0ull; f_19936d8(c);
L_11e29c0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x11e29d0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e29dc; }
    c->x[30] = 0x11e29dcull; f_1993698(c);
L_11e29dc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11e29ec(Cpu *c) {
    FN_ENTER(0x11e29ecull);
L_11e29ec:;
    g_ld32_u(c, 0x2c08u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    return;
}
void f_11e29f8(Cpu *c) {
    FN_ENTER(0x11e29f8ull);
L_11e29f8:;
    c->x[0] = (uint32_t)(0xa7u);
    return;
}
void f_11e2a00(Cpu *c) {
    FN_ENTER(0x11e2a00ull);
L_11e2a00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261c440ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11e2a1cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11e2a24ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11e2a2cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11e2a34ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11e2a3cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11e2a44ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11e2a54(Cpu *c) {
    FN_ENTER(0x11e2a54ull);
L_11e2a54:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261c000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x440273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e2a84ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e2a94ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11e2ab0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e2ac0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11e2adcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e2aecull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11e2b08ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e2b18ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e2b30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e2b40ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11e2a00ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11e2b70(Cpu *c) {
    FN_ENTER(0x11e2b70ull);
L_11e2b70:;
    c->x[0] = (uint32_t)(0xau);
    return;
}
void f_11e2b78(Cpu *c) {
    FN_ENTER(0x11e2b78ull);
L_11e2b78:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_11e2b80(Cpu *c) {
    FN_ENTER(0x11e2b80ull);
L_11e2b80:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x2bf5u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    c->x[30] = 0x11e2ba8ull; f_10922ec(c);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x11e2bb4ull; f_1153754(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x11e2bbcull; f_1153b10(c);
    g_st64_u(c, 0x1bffu);
    g_st32_u(c, 0x3bffu);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_st64_u(c, 0x23ffu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st32_u(c, 0x4bffu);
    g_ld64_u(c, 0x58908u);
    g_ld64_u(c, 0x115u);
    c->x[30] = 0x11e2be0ull; f_115ccb0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e2becull; f_16f2280(c);
    g_ldst_s(c, 0x1ec0bb4u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e2c08; }
    c->x[30] = 0x11e2c08ull; f_19936c8(c);
L_11e2c08:;
    c->x[1] = (uint32_t)(0x57u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x147a2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11e2c24ull; f_11357c0(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e2c30; }
    c->x[30] = 0x11e2c30ull; f_1993698(c);
L_11e2c30:;
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x11e2c38ull; f_10923d8(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x2bf5u);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_11e2c4c(Cpu *c) {
    FN_ENTER(0x11e2c4cull);
L_11e2c4c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x11e2c70ull; f_1092434(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x11e2c7cull; f_115487c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x11e2c88ull; f_1154b1c(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x11e2c90ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11e2c9cull; f_10926d4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e2cb0ull; f_11e2768(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x11e2cbcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eec78u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6b4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_11e2cec; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11e2d14; }
L_11e2cec:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e2cf4ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e2cfcull; f_19936e8(c);
    g_ld64_u(c, 0x1260u);
    g_stp64_d(c, 0x74e93u);
    if (c->x[0] == 0) { goto L_11e2d0c; }
    c->x[30] = 0x11e2d0cull; f_19936f8(c);
L_11e2d0c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e2d14ull; f_1993698(c);
L_11e2d14:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11e2d1cull; f_10924e0(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11e2d30(Cpu *c) {
    FN_ENTER(0x11e2d30ull);
L_11e2d30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11e2d44ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25f0058u);
    g_st64_u(c, 0x167fu);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x3268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11e2d70(Cpu *c) {
    FN_ENTER(0x11e2d70ull);
L_11e2d70:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11e2d90ull; f_12f8898(c);
    g_stp64_d(c, 0x753ffu);
    g_ld64_r(c, 8, 0x25f0058u);
    g_st32_u(c, 0x2a93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0xffffffffu);
    v_st_u(c, 0x16a88u);
    g_st32_u(c, 0x3288u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_11e2dc4(Cpu *c) {
    FN_ENTER(0x11e2dc4ull);
L_11e2dc4:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x11e2decull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25f0058u);
    g_st32_u(c, 0x2ab4u);
    g_stp64_d(c, 0x757ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    v_st_u(c, 0x16aa8u);
    g_st32_u(c, 0x32b3u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x7f5u);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_11e2e20(Cpu *c) {
    FN_ENTER(0x11e2e20ull);
L_11e2e20:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11e2e44u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x2a88u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x11e2e5cu);
    v_st_u(c, 0x16a80u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11e2e70u);
    g_st32_u(c, 0x3280u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11e2e80(Cpu *c) {
    FN_ENTER(0x11e2e80ull);
L_11e2e80:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2a81u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x11e2ea8u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x16a80u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x11e2ebcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d02u);
    g_ld32_u(c, 0x3281u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e2ed8(Cpu *c) {
    FN_ENTER(0x11e2ed8ull);
L_11e2ed8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa514u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_11e2f08; }
    c->x[30] = 0x11e2f08ull; f_19936d8(c);
L_11e2f08:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x11e2f18u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e2f24; }
    c->x[30] = 0x11e2f24ull; f_1993698(c);
L_11e2f24:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11e2f34(Cpu *c) {
    FN_ENTER(0x11e2f34ull);
L_11e2f34:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    return;
}
void f_11e2f3c(Cpu *c) {
    FN_ENTER(0x11e2f3cull);
L_11e2f3c:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_11e2f44(Cpu *c) {
    FN_ENTER(0x11e2f44ull);
L_11e2f44:;
    v_ld_u(c, 0x16800u);
    return;
}
void f_11e2f4c(Cpu *c) {
    FN_ENTER(0x11e2f4cull);
L_11e2f4c:;
    g_ld32_u(c, 0x3000u);
    return;
}
void f_11e2f54(Cpu *c) {
    FN_ENTER(0x11e2f54ull);
L_11e2f54:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_11e2f60; }
    TAIL_CALL(f_19936f8(c));
L_11e2f60:;
    return;
}
void f_11e2f64(Cpu *c) {
    FN_ENTER(0x11e2f64ull);
L_11e2f64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_11e2f80; }
    c->x[30] = 0x11e2f80ull; f_19936f8(c);
L_11e2f80:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11e2f90(Cpu *c) {
    FN_ENTER(0x11e2f90ull);
L_11e2f90:;
    c->x[0] = (uint32_t)(0x46u);
    return;
}
void f_11e2f98(Cpu *c) {
    FN_ENTER(0x11e2f98ull);
L_11e2f98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261c4e8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11e2fb4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11e2fbcull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11e2fc4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11e2fccull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11e2fd4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11e2fdcull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11e2fec(Cpu *c) {
    FN_ENTER(0x11e2fecull);
L_11e2fec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261c000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x4e8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e301cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e302cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11e3048ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e3058ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11e3074ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e3084ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11e30a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e30b0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e30c8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e30d8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11e2f98ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11e3108(Cpu *c) {
    FN_ENTER(0x11e3108ull);
L_11e3108:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_11e3110(Cpu *c) {
    FN_ENTER(0x11e3110ull);
L_11e3110:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_11e3118(Cpu *c) {
    FN_ENTER(0x11e3118ull);
L_11e3118:;
    g_addi64(c, 0x1207ffu);
    g_st64_u(c, 0x73fcu);
    g_stp64_d(c, 0x3d7eb6u);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    c->x[30] = 0x11e3148ull; f_10922ec(c);
    g_addi64(c, 0x707a0u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x11e3154ull; f_1153754(c);
    g_addi64(c, 0x803e8u);
    g_addi64(c, 0x707a0u);
    c->x[30] = 0x11e3160ull; f_11541b4(c);
    g_addi64(c, 0x707a0u);
    c->x[30] = 0x11e3168ull; f_1153838(c);
    g_ldp64_d(c, 0x257d09u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_stp64_d(c, 0x197d09u);
    g_ld64_u(c, 0x47e8u);
    g_st64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x43e8u);
    g_st64_u(c, 0x2be8u);
    g_addi64(c, 0x703e8u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1b00fbfu);
    g_ldst_s(c, 0x1b80bbfu);
    g_ldst_s(c, 0x1c00fbfu);
    g_ldst_s(c, 0x1c80bbfu);
    c->x[30] = 0x11e31a4ull; f_1135904(c);
    g_ld64_u(c, 0x3bf5u);
    if (c->x[21] == 0) { goto L_11e321c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5d116u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x11e31c0ull; f_10ceedc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x11e31ccu);
    g_ld64_u(c, 0x3be8u);
    g_st32_u(c, 0xf11fu);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x11e31e4u);
    c->x[30] = 0x11e31e8ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0x9u);
    c->x[30] = 0x11e31f0ull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11e3220; }
    g_ld64_u(c, 0x3be0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0x62u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x11e3218u);
    goto L_11e3220;
L_11e321c:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
L_11e3220:;
    g_ld64_u(c, 0x3be0u);
    g_ldst_s(c, 0x1dc0bb4u);
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x117fffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1f909u);
    g_addi64(c, 0x203e8u);
    rt_blr(c, 9, 0x11e3240u);
    g_addi64(c, 0x383e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x3fffu);
    g_st8_u(c, 0xe3ffu);
    c->x[30] = 0x11e3254ull; f_1993798(c);
    g_ldp64_d(c, 0xb7d09u);
    g_addi64(c, 0x203e0u);
    g_stp64_d(c, 0x117d09u);
    g_ld64_u(c, 0x13e8u);
    g_stp64_d(c, 0x97fffu);
    g_stp64_d(c, 0xd7d1fu);
    c->x[30] = 0x11e3270ull; f_1993608(c);
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_11e32bc; }
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11e3294; }
    c->x[30] = 0x11e3294ull; f_19936c8(c);
L_11e3294:;
    c->x[1] = (uint32_t)(0x61u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x247a2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x383e4u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x11e32b0ull; f_11357c0(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] != 0) { goto L_11e32f4; }
    goto L_11e32f8;
L_11e32bc:;
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e32d0; }
    c->x[30] = 0x11e32d0ull; f_19936c8(c);
L_11e32d0:;
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x60u);
    g_addi64(c, 0x247a2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x383e4u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x11e32ecull; f_11357c0(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e32f8; }
L_11e32f4:;
    c->x[30] = 0x11e32f8ull; f_1993698(c);
L_11e32f8:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11e3300ull; f_1993608(c);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_11e330c; }
    c->x[30] = 0x11e330cull; f_1993698(c);
L_11e330c:;
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x11e3314ull; f_10923d8(c);
    g_ldp64_d(c, 0x457fddu);
    g_ld64_u(c, 0x73fcu);
    g_ldp64_d(c, 0x417e74u);
    g_ldp64_d(c, 0x3d7eb6u);
    g_addi64(c, 0x1203ffu);
    return;
}
void f_11e332c(Cpu *c) {
    FN_ENTER(0x11e332cull);
L_11e332c:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x33f5u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x403e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x113u);
    c->x[30] = 0x11e3354ull; f_1092434(c);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x403e1u);
    c->x[30] = 0x11e3360ull; f_115487c(c);
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x11e338cull; f_11552bc(c);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x11e3398ull; f_1154a0c(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x11e33a0ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x11e33acull; f_10926d4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e33c0ull; f_11e2768(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x274u);
    c->x[30] = 0x11e33ccull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eec78u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_st64_u(c, 0x675u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_11e33fc; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11e3424; }
L_11e33fc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e3404ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e340cull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x752b4u);
    if (c->x[0] == 0) { goto L_11e341c; }
    c->x[30] = 0x11e341cull; f_19936f8(c);
L_11e341c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e3424ull; f_1993698(c);
L_11e3424:;
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x11e342cull; f_10924e0(c);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x33f5u);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_11e3440(Cpu *c) {
    FN_ENTER(0x11e3440ull);
L_11e3440:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261c590ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11e345cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11e3464ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11e346cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11e3474ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11e347cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11e3484ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11e3494(Cpu *c) {
    FN_ENTER(0x11e3494ull);
L_11e3494:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261c000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x590273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e34c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e34d4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11e34f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e3500ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11e351cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e352cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11e3548ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e3558ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e3570ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e3580ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11e3440ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11e35b0(Cpu *c) {
    FN_ENTER(0x11e35b0ull);
L_11e35b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11e35c4ull; f_11d13cc(c);
    g_ld64_r(c, 8, 0x25f0060u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x1f4fffu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11e35e4(Cpu *c) {
    FN_ENTER(0x11e35e4ull);
L_11e35e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11e3608u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x8a88u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_11d141c(c));
}
void f_11e3624(Cpu *c) {
    FN_ENTER(0x11e3624ull);
L_11e3624:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x8a81u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x11e364cu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_11d1660(c));
}
void f_11e3660(Cpu *c) {
    FN_ENTER(0x11e3660ull);
L_11e3660:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x16514u);
    g_ld64_u(c, 0x3c08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x4000u);
    if (c->x[0] == 0) { goto L_11e3690; }
    c->x[30] = 0x11e3690ull; f_19936d8(c);
L_11e3690:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x11e36a0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e36ac; }
    c->x[30] = 0x11e36acull; f_1993698(c);
L_11e36ac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11e36bc(Cpu *c) {
    FN_ENTER(0x11e36bcull);
L_11e36bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x11e36c8ull; f_11d1810(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_11e36d4(Cpu *c) {
    FN_ENTER(0x11e36d4ull);
L_11e36d4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x90u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x116u);
    c->x[30] = 0x11e36fcull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11e3704ull; f_11d13cc(c);
    g_stp64_d(c, 0x1f53ffu);
    g_ld64_r(c, 8, 0x25f0060u);
    g_st32_u(c, 0x8a95u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2d4u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x11e3728ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0068u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_st64_u(c, 0x6d5u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    c->x[30] = 0x11e3748ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e3750ull; f_19936e8(c);
    g_ld64_u(c, 0x4280u);
    g_stp64_d(c, 0x1f52b4u);
    if (c->x[0] == 0) { goto L_11e3760; }
    c->x[30] = 0x11e3760ull; f_19936f8(c);
L_11e3760:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e3768ull; f_1993698(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd15u);
    g_ldp64_d(c, 0x1f5008u);
    g_st64_u(c, 0x3e8u);
    if (c->x[0] == 0) { goto L_11e3780; }
    c->x[30] = 0x11e3780ull; f_19936d8(c);
L_11e3780:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x11e3790u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e379c; }
    c->x[30] = 0x11e379cull; f_1993698(c);
L_11e379c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_11e37b0(Cpu *c) {
    FN_ENTER(0x11e37b0ull);
L_11e37b0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x3c08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x4000u);
    if (c->x[0] == 0) { goto L_11e37e0; }
    c->x[30] = 0x11e37e0ull; f_19936d8(c);
L_11e37e0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x11e37f0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e37fc; }
    c->x[30] = 0x11e37fcull; f_1993698(c);
L_11e37fc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11e380c(Cpu *c) {
    FN_ENTER(0x11e380cull);
L_11e380c:;
    g_ld32_u(c, 0x8800u);
    return;
}
void f_11e3814(Cpu *c) {
    FN_ENTER(0x11e3814ull);
L_11e3814:;
    g_ld64_r(c, 8, 0x25f0070u);
    g_st16_u(c, 0x101fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_11e382c(Cpu *c) {
    FN_ENTER(0x11e382cull);
L_11e382c:;
    g_ld64_r(c, 8, 0x25f0070u);
    g_addi64(c, 0x10108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_st8_u(c, 0x2408u);
    return;
}
void f_11e3850(Cpu *c) {
    FN_ENTER(0x11e3850ull);
L_11e3850:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2508u);
    g_ld32_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_st8_u(c, 0x2008u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2508u);
    g_ld32_u(c, 0x108u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    g_st8_u(c, 0x2408u);
    return;
}
void f_11e387c(Cpu *c) {
    FN_ENTER(0x11e387cull);
L_11e387c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x296u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x155917u);
    g_addsub_rs(c, 0x31a2ffu);
    if (COND_NE(c)) { goto L_11e38f4; }
    g_addi64(c, 0x482d5u);
    g_addi64(c, 0x12e9u);
    if (((c->x[9] >> 63) & 1) == 0) { goto L_11e38c0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e38bcull; f_1993648(c);
    g_ld64_u(c, 0x2ec8u);
L_11e38c0:;
    g_addi64(c, 0x402ecu);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 58) & 0xffffffffffffffc0ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 57) & 0xffffffffffffff80ull);
    c->x[12] = (uint64_t)(c->x[12] & 0xffffffffffffffc0ull);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[11] = (uint64_t)(0ull | 0x3ffffffffffffffeull);
    g_addsub_rs(c, 0x1b11fu);
    g_csel(c, 0x9a188u);
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0xc2141u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e38f0ull; f_11d18c0(c);
    g_ld64_u(c, 0x2ad7u);
L_11e38f4:;
    g_addi64(c, 0x12e8u);
    g_st64_u(c, 0x2ac8u);
    g_ld64_u(c, 0x26c8u);
    c->x[10] = (uint64_t)(c->x[23] & 0x3full);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint64_t)(c->x[11] << (c->x[10] & 63));
    g_ld8_u(c, 0x226bu);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 6) & 0x3ffffffffffffffull);
    if ((uint32_t)c->x[11] == 0) { goto L_11e3924; }
    g_ldst_x(c, 0x5ba50bu);
    c->x[10] = (uint64_t)(c->x[11] | c->x[10]);
    goto L_11e392c;
L_11e3924:;
    g_ldst_x(c, 0x5ba50bu);
    c->x[10] = (uint64_t)(c->x[11] & (uint64_t)~c->x[10]);
L_11e392c:;
    g_ldst_x(c, 0x59a50au);
    g_ld64_u(c, 0x295u);
    g_ldp64_d(c, 0x155516u);
    g_addsub_rs(c, 0x31a2dfu);
    if (COND_NE(c)) { goto L_11e3990; }
    g_addi64(c, 0x482b4u);
    g_addi64(c, 0x12c9u);
    if (((c->x[9] >> 63) & 1) == 0) { goto L_11e3958; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e3954ull; f_1993648(c);
    g_ld64_u(c, 0x2ea8u);
L_11e3958:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 58) & 0xffffffffffffffc0ull);
    c->x[10] = (uint64_t)(0ull | 0x3ffffffffffffffeull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_11e3980; }
    g_addi64(c, 0x402c9u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 57) & 0xffffffffffffff80ull);
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffffffffc0ull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    goto L_11e3984;
L_11e3980:;
    c->x[1] = (uint64_t)(0ull | 0x7fffffffffffffffull);
L_11e3984:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e398cull; f_11d18c0(c);
    g_ld64_u(c, 0x2ab6u);
L_11e3990:;
    g_addi64(c, 0x12c8u);
    g_st64_u(c, 0x2aa8u);
    g_ld64_u(c, 0x26a8u);
    c->x[10] = (uint64_t)(c->x[22] & 0x3full);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint64_t)(c->x[11] << (c->x[10] & 63));
    g_ld8_u(c, 0x266bu);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 6) & 0x3ffffffffffffffull);
    if ((uint32_t)c->x[11] == 0) { goto L_11e39c0; }
    g_ldst_x(c, 0x5ba50bu);
    c->x[10] = (uint64_t)(c->x[11] | c->x[10]);
    goto L_11e39c8;
L_11e39c0:;
    g_ldst_x(c, 0x5ba50bu);
    c->x[10] = (uint64_t)(c->x[11] & (uint64_t)~c->x[10]);
L_11e39c8:;
    g_ldst_x(c, 0x59a50au);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_11e39e0(Cpu *c) {
    FN_ENTER(0x11e39e0ull);
L_11e39e0:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0x808u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0xc08u);
    return;
}
void f_11e3a04(Cpu *c) {
    FN_ENTER(0x11e3a04ull);
L_11e3a04:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x8261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e3a44; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e3a4c;
L_11e3a44:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e3a4cull; f_1098ccc(c);
L_11e3a4c:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0xc261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e3a80; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_11e3a80:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x30100u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1098ccc(c));
}
void f_11e3a90(Cpu *c) {
    FN_ENTER(0x11e3a90ull);
L_11e3a90:;
    g_ld64_r(c, 8, 0x25f0078u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x8u);
    return;
}
void f_11e3aa8(Cpu *c) {
    FN_ENTER(0x11e3aa8ull);
L_11e3aa8:;
    g_st32_u(c, 0x801u);
    g_ld64_r(c, 8, 0x25f0078u);
    g_stp32_d(c, 0x70062u);
    g_st32_u(c, 0x1404u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_11e3ac8(Cpu *c) {
    FN_ENTER(0x11e3ac8ull);
L_11e3ac8:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0x808u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0xc08u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x908u);
    g_st32_u(c, 0x1008u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0xd08u);
    g_st32_u(c, 0x1408u);
    return;
}
void f_11e3b0c(Cpu *c) {
    FN_ENTER(0x11e3b0cull);
L_11e3b0c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x8261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e3b4c; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e3b54;
L_11e3b4c:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e3b54ull; f_1098ccc(c);
L_11e3b54:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0xc261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e3b80; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e3b88;
L_11e3b80:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e3b88ull; f_1098ccc(c);
L_11e3b88:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x10261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e3bb4; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e3bbc;
L_11e3bb4:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e3bbcull; f_1098ccc(c);
L_11e3bbc:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x14261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e3bf0; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_11e3bf0:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x30100u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1098ccc(c));
}
void f_11e3c00(Cpu *c) {
    FN_ENTER(0x11e3c00ull);
L_11e3c00:;
    g_ld64_r(c, 8, 0x25f0080u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    c->x[8] = (uint64_t)(0ull | 0xffffffff00000000ull);
    g_stp64_d(c, 0x5011fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x2008u);
    return;
}
void f_11e3c24(Cpu *c) {
    FN_ENTER(0x11e3c24ull);
L_11e3c24:;
    g_stp32_d(c, 0x500a4u);
    g_ld64_r(c, 8, 0x25f0080u);
    g_stp32_d(c, 0x900e6u);
    g_stp32_d(c, 0xd0041u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_st32_u(c, 0x2003u);
    return;
}
void f_11e3c48(Cpu *c) {
    FN_ENTER(0x11e3c48ull);
L_11e3c48:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ldp64_d(c, 0x152b6u);
    g_mov64(c, 0x13u);
    if (c->x[21] == 0) { goto L_11e3c70; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e3c70ull; f_19936c8(c);
L_11e3c70:;
    g_ld64_u(c, 0x1ac8u);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0xa68u);
    g_ld64_u(c, 0x1ac8u);
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0xe68u);
    g_ld64_u(c, 0x1ac8u);
    g_ld32_u(c, 0x908u);
    g_st32_u(c, 0x1268u);
    g_ld64_u(c, 0x1ac8u);
    g_ld32_u(c, 0xd08u);
    g_st32_u(c, 0x1668u);
    if (c->x[21] == 0) { goto L_11e3cac; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e3cacull; f_1993698(c);
L_11e3cac:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x1a68u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x1e68u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1908u);
    g_st32_u(c, 0x2268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_11e3cec(Cpu *c) {
    FN_ENTER(0x11e3cecull);
L_11e3cec:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x695u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x7f5u);
    if (c->x[21] == 0) { goto L_11e3d3c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e3d24ull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e3d30ull; f_11e3b0c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e3d38ull; f_1993698(c);
    goto L_11e3d48;
L_11e3d3c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e3d48ull; f_11e3b0c(c);
L_11e3d48:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x18261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e3d74; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e3d7c;
L_11e3d74:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e3d7cull; f_1098ccc(c);
L_11e3d7c:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x1c261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e3da8; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e3db0;
L_11e3da8:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e3db0ull; f_1098ccc(c);
L_11e3db0:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x20261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e3dec; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_11e3dec:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x30100u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_1098ccc(c));
}
void f_11e3e04(Cpu *c) {
    FN_ENTER(0x11e3e04ull);
L_11e3e04:;
    g_ld64_r(c, 8, 0x25f0088u);
    g_st32_u(c, 0x101fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_11e3e1c(Cpu *c) {
    FN_ENTER(0x11e3e1cull);
L_11e3e1c:;
    g_ld64_r(c, 8, 0x25f0088u);
    g_stp32_d(c, 0x50041u);
    g_st32_u(c, 0x1003u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_11e3e38(Cpu *c) {
    FN_ENTER(0x11e3e38ull);
L_11e3e38:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0x808u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0xc08u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x908u);
    g_st32_u(c, 0x1008u);
    return;
}
void f_11e3e6c(Cpu *c) {
    FN_ENTER(0x11e3e6cull);
L_11e3e6c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x8261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e3eac; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e3eb4;
L_11e3eac:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e3eb4ull; f_1098ccc(c);
L_11e3eb4:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0xc261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e3ee0; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e3ee8;
L_11e3ee0:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e3ee8ull; f_1098ccc(c);
L_11e3ee8:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x10261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e3f1c; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_11e3f1c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x30100u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1098ccc(c));
}
void f_11e3f2c(Cpu *c) {
    FN_ENTER(0x11e3f2cull);
L_11e3f2c:;
    g_ld64_r(c, 8, 0x25f0090u);
    g_st8_u(c, 0x201fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_11e3f44(Cpu *c) {
    FN_ENTER(0x11e3f44ull);
L_11e3f44:;
    g_ld64_r(c, 9, 0x25f0090u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    return;
}
void f_11e3f60(Cpu *c) {
    FN_ENTER(0x11e3f60ull);
L_11e3f60:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2508u);
    g_ld32_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_st8_u(c, 0x2008u);
    return;
}
void f_11e3f78(Cpu *c) {
    FN_ENTER(0x11e3f78ull);
L_11e3f78:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x35u);
    g_ldp64_d(c, 0x155516u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x31a2dfu);
    if (COND_NE(c)) { goto L_11e3fe8; }
    g_addi64(c, 0x482b4u);
    g_addi64(c, 0x12c9u);
    if (((c->x[9] >> 63) & 1) == 0) { goto L_11e3fb4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e3fb0ull; f_1993648(c);
    g_ld64_u(c, 0x2ea8u);
L_11e3fb4:;
    g_addi64(c, 0x402ccu);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 58) & 0xffffffffffffffc0ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 57) & 0xffffffffffffff80ull);
    c->x[12] = (uint64_t)(c->x[12] & 0xffffffffffffffc0ull);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[11] = (uint64_t)(0ull | 0x3ffffffffffffffeull);
    g_addsub_rs(c, 0x1b11fu);
    g_csel(c, 0x9a188u);
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0xc2141u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e3fe4ull; f_11d18c0(c);
    g_ld64_u(c, 0x2ab6u);
L_11e3fe8:;
    g_addi64(c, 0x12c8u);
    g_st64_u(c, 0x2aa8u);
    g_ld64_u(c, 0x26a8u);
    c->x[10] = (uint64_t)(c->x[22] & 0x3full);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint64_t)(c->x[11] << (c->x[10] & 63));
    g_ld8_u(c, 0x226bu);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 6) & 0x3ffffffffffffffull);
    if ((uint32_t)c->x[11] == 0) { goto L_11e4018; }
    g_ldst_x(c, 0x5ba50bu);
    c->x[10] = (uint64_t)(c->x[11] | c->x[10]);
    goto L_11e4020;
L_11e4018:;
    g_ldst_x(c, 0x5ba50bu);
    c->x[10] = (uint64_t)(c->x[11] & (uint64_t)~c->x[10]);
L_11e4020:;
    g_ldst_x(c, 0x59a50au);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_11e4034(Cpu *c) {
    FN_ENTER(0x11e4034ull);
L_11e4034:;
    g_ld64_r(c, 8, 0x25f0098u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_11e404c(Cpu *c) {
    FN_ENTER(0x11e404cull);
L_11e404c:;
    g_ld64_r(c, 8, 0x25f0098u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ldst_s(c, 0x8cc1fu);
    g_stp64_d(c, 0x303ffu);
    g_addsub_rs(c, 0x1841fu);
    if (COND_EQ(c)) { goto L_11e4078; }
    g_ldp64_d(c, 0x10448u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_11e4fdc(c));
L_11e4078:;
    return;
}
void f_11e407c(Cpu *c) {
    FN_ENTER(0x11e407cull);
L_11e407c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_lds_u(c, 0x1800116u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_11e4120; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8295u);
    goto L_11e40c8;
L_11e40bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x32f7u);
L_11e40c8:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[23] << 2));
    g_ldp32_d(c, 0x32041u);
    g_ld32_u(c, 0xd03u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e40dcull; f_13ea64c(c);
    g_ldp64_d(c, 0x55128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_11e4108; }
    g_ld32_u(c, 0xbe9u);
    g_st32_u(c, 0x909u);
    g_ld64_u(c, 0x3e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0xc108u);
    g_st64_u(c, 0xa88u);
    goto L_11e4114;
L_11e4108:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e4114ull; f_1067374(c);
L_11e4114:;
    g_addi64(c, 0x42e8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_11e40bc; }
L_11e4120:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11e4138(Cpu *c) {
    FN_ENTER(0x11e4138ull);
L_11e4138:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x35149u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    g_st32_u(c, 0xfe9u);
    g_ldp64_d(c, 0xf216au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_11e418c; }
    g_st32_u(c, 0x149u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e4198;
L_11e418c:;
    g_addi64(c, 0x30100u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x11e4198ull; f_1051b3c(c);
L_11e4198:;
    g_ldp64_d(c, 0x35128u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_11e427c; }
    c->x[23] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | 0xaaabull);
L_11e41b4:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldp32_d(c, 0x12329u);
    g_ld32_u(c, 0x918u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0xfe9u);
    g_ldp64_d(c, 0xf216au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_11e41e8; }
    g_st32_u(c, 0x149u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e41f4;
L_11e41e8:;
    g_addi64(c, 0x30100u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x11e41f4ull; f_1051b3c(c);
L_11e41f4:;
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0xff9u);
    g_ldp64_d(c, 0xf2149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_11e421c; }
    g_st32_u(c, 0x139u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e4228;
L_11e421c:;
    g_addi64(c, 0x30100u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x11e4228ull; f_1051b3c(c);
L_11e4228:;
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0xff8u);
    g_ldp64_d(c, 0xf2149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_11e4250; }
    g_st32_u(c, 0x138u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e425c;
L_11e4250:;
    g_addi64(c, 0x30100u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x11e425cull; f_1051b3c(c);
L_11e425c:;
    g_ldp64_d(c, 0x35128u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[23]);
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0xc2b5u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_11e41b4; }
L_11e427c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_11e4294(Cpu *c) {
    FN_ENTER(0x11e4294ull);
L_11e4294:;
    g_ld64_r(c, 8, 0x25f00a0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_11e42a8(Cpu *c) {
    FN_ENTER(0x11e42a8ull);
L_11e42a8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0x58u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x11e42ccull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x16u);
    hle_memset(c);
    g_st64_u(c, 0x696u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1909u);
    g_ld32_u(c, 0x129u);
    g_ldst_s(c, 0x204ac9u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11e42fcull; f_1993828(c);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x8100u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x18101u);
    c->x[30] = 0x11e4314ull; f_1993828(c);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x38100u);
    g_ld64_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xd08u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x30101u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993828(c));
}
void f_11e4338(Cpu *c) {
    FN_ENTER(0x11e4338ull);
L_11e4338:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x661u);
    g_ldp64_d(c, 0xf2149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e437c; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e4384;
L_11e437c:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e4384ull; f_1098ccc(c);
L_11e4384:;
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20101u);
    g_ldp64_d(c, 0x95500u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11e43b0; }
    c->x[30] = 0x11e43a0ull; f_1993638(c);
    g_ld64_u(c, 0x12a8u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x12a8u);
    goto L_11e43b8;
L_11e43b0:;
    g_addi64(c, 0x182a0u);
    c->x[30] = 0x11e43b8ull; f_1002f70(c);
L_11e43b8:;
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8101u);
    g_ldp64_d(c, 0x95500u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11e43e4; }
    c->x[30] = 0x11e43d4ull; f_1993638(c);
    g_ld64_u(c, 0x12a8u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x12a8u);
    goto L_11e43ec;
L_11e43e4:;
    g_addi64(c, 0x182a0u);
    c->x[30] = 0x11e43ecull; f_1002f70(c);
L_11e43ec:;
    g_ld64_u(c, 0x294u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x38101u);
    g_ldp64_d(c, 0x95100u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11e4424; }
    c->x[30] = 0x11e4408ull; f_1993638(c);
    g_ld64_u(c, 0x1288u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x1288u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_11e4424:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1002f70(c));
}
void f_11e4438(Cpu *c) {
    FN_ENTER(0x11e4438ull);
L_11e4438:;
    g_ld64_r(c, 8, 0x25f00a8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x808u);
    return;
}
void f_11e4454(Cpu *c) {
    FN_ENTER(0x11e4454ull);
L_11e4454:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0x808u);
    return;
}
void f_11e4468(Cpu *c) {
    FN_ENTER(0x11e4468ull);
L_11e4468:;
    g_ld64_u(c, 0x28u);
    g_addi64(c, 0x8001u);
    g_ldp64_d(c, 0xf2149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e4494; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    return;
L_11e4494:;
    g_addi64(c, 0x30100u);
    TAIL_CALL(f_1098ccc(c));
}
void f_11e449c(Cpu *c) {
    FN_ENTER(0x11e449cull);
L_11e449c:;
    g_ld64_r(c, 8, 0x25f00b0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_11e44b4(Cpu *c) {
    FN_ENTER(0x11e44b4ull);
L_11e44b4:;
    g_stp32_d(c, 0x50041u);
    g_ld64_r(c, 8, 0x25f00b0u);
    g_stp32_d(c, 0x90083u);
    g_stp32_d(c, 0xd00c5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_11e44d4(Cpu *c) {
    FN_ENTER(0x11e44d4ull);
L_11e44d4:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0x808u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0xc08u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x908u);
    g_st32_u(c, 0x1008u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0xd08u);
    g_st32_u(c, 0x1408u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x1808u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x1c08u);
    return;
}
void f_11e4538(Cpu *c) {
    FN_ENTER(0x11e4538ull);
L_11e4538:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x8261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e4578; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e4580;
L_11e4578:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e4580ull; f_1098ccc(c);
L_11e4580:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0xc261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e45ac; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e45b4;
L_11e45ac:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e45b4ull; f_1098ccc(c);
L_11e45b4:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x10261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e45e0; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e45e8;
L_11e45e0:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e45e8ull; f_1098ccc(c);
L_11e45e8:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x14261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e4614; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e461c;
L_11e4614:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e461cull; f_1098ccc(c);
L_11e461c:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x18261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e4648; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e4650;
L_11e4648:;
    g_addi64(c, 0x30100u);
    c->x[30] = 0x11e4650ull; f_1098ccc(c);
L_11e4650:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0xf2149u);
    g_addi64(c, 0x1c261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e4684; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_11e4684:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x30100u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1098ccc(c));
}
void f_11e4694(Cpu *c) {
    FN_ENTER(0x11e4694ull);
L_11e4694:;
    g_ld64_r(c, 8, 0x25f00b8u);
    g_st32_u(c, 0x81fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_11e46ac(Cpu *c) {
    FN_ENTER(0x11e46acull);
L_11e46ac:;
    g_st32_u(c, 0x801u);
    g_ld64_r(c, 8, 0x25f00b8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_11e46c4(Cpu *c) {
    FN_ENTER(0x11e46c4ull);
L_11e46c4:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0x808u);
    return;
}
void f_11e46d8(Cpu *c) {
    FN_ENTER(0x11e46d8ull);
L_11e46d8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x809u);
    g_ld64_u(c, 0x28u);
    g_ldst_s(c, 0x1fc0ba9u);
    g_ldp64_d(c, 0xf216au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_11e4710; }
    g_st32_u(c, 0x149u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    goto L_11e471c;
L_11e4710:;
    g_addi64(c, 0x30100u);
    g_addi64(c, 0x47a1u);
    c->x[30] = 0x11e471cull; f_1051b3c(c);
L_11e471c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_11e4728(Cpu *c) {
    FN_ENTER(0x11e4728ull);
L_11e4728:;
    g_ld64_r(c, 8, 0x25f00c0u);
    g_st32_u(c, 0x81fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_11e4740(Cpu *c) {
    FN_ENTER(0x11e4740ull);
L_11e4740:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0x808u);
    return;
}
void f_11e4754(Cpu *c) {
    FN_ENTER(0x11e4754ull);
L_11e4754:;
    g_ld64_u(c, 0x28u);
    g_addi64(c, 0x8001u);
    g_ldp64_d(c, 0xf2149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e4780; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    return;
L_11e4780:;
    g_addi64(c, 0x30100u);
    TAIL_CALL(f_1098ccc(c));
}
void f_11e4788(Cpu *c) {
    FN_ENTER(0x11e4788ull);
L_11e4788:;
    g_ld64_r(c, 8, 0x25f00c8u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x1008u);
    return;
}
void f_11e47a4(Cpu *c) {
    FN_ENTER(0x11e47a4ull);
L_11e47a4:;
    g_ld64_r(c, 8, 0x25f00c8u);
    v_st_u(c, 0x8800u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x10028u);
    return;
}
void f_11e47bc(Cpu *c) {
    FN_ENTER(0x11e47bcull);
L_11e47bc:;
    g_addi64(c, 0x1807ffu);
    g_stp64_d(c, 0x497f7cu);
    g_stp64_d(c, 0x4d7f3au);
    g_stp64_d(c, 0x517ef8u);
    g_stp64_d(c, 0x557eb6u);
    g_stp64_d(c, 0x597e74u);
    g_stp64_d(c, 0x5d7fddu);
    g_addi64(c, 0x1703fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd16u);
    g_ld64_r(c, 8, 0x25ec300u);
    g_addi64(c, 0x103f9u);
    g_addi64(c, 0x78335u);
    g_addi64(c, 0x10337u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x40108u);
    g_stp64_d(c, 0x57fe9u);
    g_st64_u(c, 0x47e8u);
    c->x[30] = 0x11e481cull; f_19937c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x8bffu);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x11be8u);
    g_ld64_r(c, 8, 0x25ec308u);
    g_addi64(c, 0x1811au);
    g_addi64(c, 0x4011bu);
    g_st64_u(c, 0xbfau);
    g_st64_u(c, 0x47fbu);
    c->x[30] = 0x11e4848ull; f_19937d8(c);
    g_ld64_r(c, 8, 0x25ea8d0u);
    g_addi64(c, 0x1011cu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0x1d7fffu);
    g_addi64(c, 0x50338u);
    g_stp64_d(c, 0x197fffu);
    g_st64_u(c, 0x13fcu);
    g_st32_u(c, 0x83e8u);
    c->x[30] = 0x11e4878ull; f_10184ac(c);
    g_ld64_u(c, 0xbe8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[8]);
    g_ld32_u(c, 0x909u);
    c->x[10] = (uint32_t)(0xffffffb5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x8u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x909u);
    c->x[30] = 0x11e48a4ull; f_1993928(c);
    g_ld64_u(c, 0x7f6u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0xbfau);
    g_st64_u(c, 0x47fbu);
    g_st64_u(c, 0x13fcu);
    c->x[30] = 0x11e48bcull; f_1993608(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11e48c4ull; f_19937f8(c);
    g_ld64_r(c, 8, 0x25ec310u);
    g_addi64(c, 0x8101u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x11e48d8ull; f_1993938(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11e48e0ull; f_1993818(c);
    g_st64_u(c, 0x676u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3108u);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0x1268u);
    g_ldp64_d(c, 0x5d7fddu);
    g_ldp64_d(c, 0x597e74u);
    g_ldp64_d(c, 0x557eb6u);
    g_ldp64_d(c, 0x517ef8u);
    g_ldp64_d(c, 0x4d7f3au);
    g_ldp64_d(c, 0x497f7cu);
    g_addi64(c, 0x1803ffu);
    return;
}
void f_11e4914(Cpu *c) {
    FN_ENTER(0x11e4914ull);
L_11e4914:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x11e493cull; f_11e49c0(c);
    g_ld64_u(c, 0x295u);
    g_ldp64_d(c, 0x95500u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11e4964; }
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x11e4954ull; f_1993638(c);
    g_ld64_u(c, 0x12a8u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x12a8u);
    goto L_11e4970;
L_11e4964:;
    g_addi64(c, 0x182a0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x11e4970ull; f_1002f70(c);
L_11e4970:;
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0x1b2149u);
    g_addi64(c, 0x10261u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e499c; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x3509u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x3509u);
    goto L_11e49a4;
L_11e499c:;
    g_addi64(c, 0x60100u);
    c->x[30] = 0x11e49a4ull; f_11e5244(c);
L_11e49a4:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11e49acull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11e49c0(Cpu *c) {
    FN_ENTER(0x11e49c0ull);
L_11e49c0:;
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
    c->x[30] = 0x11e4a18ull; f_19937c8(c);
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
    c->x[30] = 0x11e4a44ull; f_19937d8(c);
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
    c->x[30] = 0x11e4a7cull; f_10184ac(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x11e4a84ull; f_1993608(c);
    g_ld64_u(c, 0x3e8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[8]);
    g_ld32_u(c, 0x909u);
    c->x[10] = (uint32_t)(0xffffffb5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x8u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    g_st32_u(c, 0x909u);
    c->x[30] = 0x11e4ab0ull; f_1993b88(c);
    g_ld32_u(c, 0x6be8u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_11e4ac8; }
    if (((c->x[8] >> 3) & 1) != 0) { goto L_11e4ae8; }
    g_stp64_d(c, 0x357ffu);
    g_st64_u(c, 0x2bfu);
    goto L_11e4b00;
L_11e4ac8:;
    g_ld64_u(c, 0x33e2u);
    g_ld64_u(c, 0x1fe8u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_CS(c)) { goto L_11e4ae0; }
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x33e8u);
L_11e4ae0:;
    g_ld64_u(c, 0x1be1u);
    goto L_11e4af0;
L_11e4ae8:;
    g_ld64_u(c, 0xfe1u);
    g_ld64_u(c, 0x17e2u);
L_11e4af0:;
    g_st64_u(c, 0xabfu);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x157ffu);
    c->x[30] = 0x11e4b00ull; f_10189ec(c);
L_11e4b00:;
    g_addi64(c, 0x18308u);
    g_addi64(c, 0x40309u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x10328u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x3be9u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x11e4b20ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e4b28ull; f_19937f8(c);
    g_ld64_r(c, 8, 0x25ea8d8u);
    g_addi64(c, 0x8101u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e4b3cull; f_1993808(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e4b44ull; f_1993818(c);
    g_ldp64_d(c, 0x5d7fddu);
    g_ld64_u(c, 0x93fcu);
    g_ldp64_d(c, 0x597e74u);
    g_ldp64_d(c, 0x557eb6u);
    g_ldp64_d(c, 0x517ef8u);
    g_ldp64_d(c, 0x4d7f3au);
    g_addi64(c, 0x1803ffu);
    return;
}
void f_11e4b64(Cpu *c) {
    FN_ENTER(0x11e4b64ull);
L_11e4b64:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_11e4b6c(Cpu *c) {
    FN_ENTER(0x11e4b6cull);
L_11e4b6c:;
    v_ld_u(c, 0x8800u);
    return;
}
void f_11e4b74(Cpu *c) {
    FN_ENTER(0x11e4b74ull);
L_11e4b74:;
    g_ld64_r(c, 8, 0x25f00d0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x808u);
    return;
}
void f_11e4b90(Cpu *c) {
    FN_ENTER(0x11e4b90ull);
L_11e4b90:;
    g_st32_u(c, 0x801u);
    g_ld64_r(c, 8, 0x25f00d0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_11e4ba8(Cpu *c) {
    FN_ENTER(0x11e4ba8ull);
L_11e4ba8:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0x808u);
    return;
}
void f_11e4bbc(Cpu *c) {
    FN_ENTER(0x11e4bbcull);
L_11e4bbc:;
    g_ld64_u(c, 0x28u);
    g_addi64(c, 0x8001u);
    g_ldp64_d(c, 0xf2149u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11e4be8; }
    g_ld32_u(c, 0x2au);
    g_st32_u(c, 0x12au);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x1d09u);
    return;
L_11e4be8:;
    g_addi64(c, 0x30100u);
    TAIL_CALL(f_1098ccc(c));
}
void f_11e4bf0(Cpu *c) {
    FN_ENTER(0x11e4bf0ull);
L_11e4bf0:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_11e4bf8(Cpu *c) {
    FN_ENTER(0x11e4bf8ull);
L_11e4bf8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f00d8u);
    c->x[21] = (uint64_t)(0x1c8c000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x1a02b5u);
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x8ce9fu);
    c->x[30] = 0x11e4c38ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e4c48ull; f_19935f8(c);
    g_ldst_s(c, 0x20ce7fu);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e4c58ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935f8(c));
}
void f_11e4c74(Cpu *c) {
    FN_ENTER(0x11e4c74ull);
L_11e4c74:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f00d8u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x53u);
    g_ldst_s(c, 0x204e88u);
    c->x[30] = 0x11e4ca0ull; f_1993638(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993638(c));
}
void f_11e4cb4(Cpu *c) {
    FN_ENTER(0x11e4cb4ull);
L_11e4cb4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x11e4cd8ull; f_1993828(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x20280u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x18101u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993828(c));
}
void f_11e4cf4(Cpu *c) {
    FN_ENTER(0x11e4cf4ull);
L_11e4cf4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x295u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x95500u);
    g_addi64(c, 0x8261u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11e4d34; }
    c->x[30] = 0x11e4d24ull; f_1993638(c);
    g_ld64_u(c, 0x12a8u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x12a8u);
    goto L_11e4d3c;
L_11e4d34:;
    g_addi64(c, 0x182a0u);
    c->x[30] = 0x11e4d3cull; f_1002f70(c);
L_11e4d3c:;
    g_ld64_u(c, 0x294u);
    g_ldp64_d(c, 0x95100u);
    g_addi64(c, 0x20261u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11e4d70; }
    c->x[30] = 0x11e4d54ull; f_1993638(c);
    g_ld64_u(c, 0x1288u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x1288u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_11e4d70:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1002f70(c));
}
void f_11e4d84(Cpu *c) {
    FN_ENTER(0x11e4d84ull);
L_11e4d84:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_11e4d90(Cpu *c) {
    FN_ENTER(0x11e4d90ull);
L_11e4d90:;
    g_addi64(c, 0x20001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_11e4d9c(Cpu *c) {
    FN_ENTER(0x11e4d9cull);
L_11e4d9c:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4da0(Cpu *c) {
    FN_ENTER(0x11e4da0ull);
L_11e4da0:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4da4(Cpu *c) {
    FN_ENTER(0x11e4da4ull);
L_11e4da4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4260u);
    if (c->x[0] == 0) { goto L_11e4dc0; }
    c->x[30] = 0x11e4dc0ull; f_19936f8(c);
L_11e4dc0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1098bf4(c));
}
void f_11e4dd0(Cpu *c) {
    FN_ENTER(0x11e4dd0ull);
L_11e4dd0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4260u);
    if (c->x[0] == 0) { goto L_11e4dec; }
    c->x[30] = 0x11e4decull; f_19936f8(c);
L_11e4dec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e4df4ull; f_1098bf4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11e4e04(Cpu *c) {
    FN_ENTER(0x11e4e04ull);
L_11e4e04:;
    c->x[0] = (uint32_t)(0xd2u);
    return;
}
void f_11e4e0c(Cpu *c) {
    FN_ENTER(0x11e4e0cull);
L_11e4e0c:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4e10(Cpu *c) {
    FN_ENTER(0x11e4e10ull);
L_11e4e10:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4e14(Cpu *c) {
    FN_ENTER(0x11e4e14ull);
L_11e4e14:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4e18(Cpu *c) {
    FN_ENTER(0x11e4e18ull);
L_11e4e18:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4e1c(Cpu *c) {
    FN_ENTER(0x11e4e1cull);
L_11e4e1c:;
    return;
}
void f_11e4e20(Cpu *c) {
    FN_ENTER(0x11e4e20ull);
L_11e4e20:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4e24(Cpu *c) {
    FN_ENTER(0x11e4e24ull);
L_11e4e24:;
    g_ld64_r(c, 8, 0x25f0098u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x408u);
    if (c->x[8] == 0) { goto L_11e4e78; }
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_11e4e70; }
    g_addi64(c, 0xc52au);
    c->x[11] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[10] = (uint64_t)(umulh64(c->x[10], c->x[11]));
    c->x[11] = (uint64_t)(0xffffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[11] ^ (c->x[10] >> 3));
    c->x[11] = (uint32_t)(0u | 0xcu);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10] * c->x[11]);
    g_st64_u(c, 0x809u);
L_11e4e70:;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_19935d8(c));
L_11e4e78:;
    return;
}
void f_11e4e7c(Cpu *c) {
    FN_ENTER(0x11e4e7cull);
L_11e4e7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4d08u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11e4edc; }
    g_ld64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_11e4ed8; }
    g_addi64(c, 0xc509u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] ^ (c->x[9] >> 3));
    c->x[10] = (uint32_t)(0u | 0xcu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_st64_u(c, 0xa68u);
L_11e4ed8:;
    c->x[30] = 0x11e4edcull; f_19935d8(c);
L_11e4edc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11e4eec(Cpu *c) {
    FN_ENTER(0x11e4eecull);
L_11e4eec:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4ef0(Cpu *c) {
    FN_ENTER(0x11e4ef0ull);
L_11e4ef0:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4ef4(Cpu *c) {
    FN_ENTER(0x11e4ef4ull);
L_11e4ef4:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4ef8(Cpu *c) {
    FN_ENTER(0x11e4ef8ull);
L_11e4ef8:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4efc(Cpu *c) {
    FN_ENTER(0x11e4efcull);
L_11e4efc:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4f00(Cpu *c) {
    FN_ENTER(0x11e4f00ull);
L_11e4f00:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4f04(Cpu *c) {
    FN_ENTER(0x11e4f04ull);
L_11e4f04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f00d8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x20260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e68u);
    c->x[30] = 0x11e4f2cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11e4f3c(Cpu *c) {
    FN_ENTER(0x11e4f3cull);
L_11e4f3c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f00d8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x20260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e88u);
    c->x[30] = 0x11e4f68ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11e4f70ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_11e4f80(Cpu *c) {
    FN_ENTER(0x11e4f80ull);
L_11e4f80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11e4f94ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11e4fa4(Cpu *c) {
    FN_ENTER(0x11e4fa4ull);
L_11e4fa4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_11e4fb8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_11e4fb8:;
    return;
}
void f_11e4fbc(Cpu *c) {
    FN_ENTER(0x11e4fbcull);
L_11e4fbc:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x7129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_11e4fd8(Cpu *c) {
    FN_ENTER(0x11e4fd8ull);
L_11e4fd8:;
    TAIL_CALL(f_19935d8(c));
}
void f_11e4fdc(Cpu *c) {
    FN_ENTER(0x11e4fdcull);
L_11e4fdc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    c->x[21] = (uint64_t)(c->x[23] - c->x[20]);
    c->x[24] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x276u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[21], 2) & 0x3fffffffffffffffull));
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    g_ld64_u(c, 0xa68u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[24]);
    g_addsub_rs(c, 0x1a73fu);
    if (COND_LS(c)) { goto L_11e50a0; }
    c->x[23] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffffull) | 0x1555000000000000ull);
    if (c->x[22] == 0) { goto L_11e5084; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_11e5070; }
    g_addi64(c, 0xc509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[22]);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[24]));
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] ^ (c->x[9] >> 3));
    c->x[10] = (uint32_t)(0u | 0xcu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_st64_u(c, 0x668u);
L_11e5070:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11e5078ull; f_19935d8(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
L_11e5084:;
    g_addsub_rs(c, 0x1df3fu);
    if (COND_LS(c)) { goto L_11e5114; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e5094ull; f_1993648(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x269u);
    goto L_11e5118;
L_11e50a0:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[26] = (uint64_t)(0ull + c->x[9] * c->x[24]);
    g_addsub_rs(c, 0x1eb3fu);
    g_csel(c, 0xc5d15u);
    c->x[2] = (uint64_t)(c->x[21] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[2], 2) & 0x3fffffffffffffffull));
    c->x[27] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    if (c->x[2] == 0) { goto L_11e50d8; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memmove(c);
L_11e50d8:;
    c->x[8] = (uint32_t)(0u | 0xcu);
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_LS(c)) { goto L_11e51a0; }
    c->x[2] = (uint64_t)(c->x[23] - c->x[21]);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_11e51d0; }
    c->x[8] = (uint64_t)(umulh64(c->x[2], c->x[24]));
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x2a1u);
    c->x[20] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    hle_memcpy(c);
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20] * c->x[9]);
    goto L_11e51cc;
L_11e5114:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_11e5118:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xaaa9ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffffull) | 0xaaa000000000000ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_HI(c)) { goto L_11e5154; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1df3fu);
    g_csel(c, 0x247fe8u);
    g_addsub_rs(c, 0x1e53fu);
    g_csel(c, 0x96537u);
    if (COND_CS(c)) { goto L_11e5154; }
    if (((c->x[8] >> 0) & 1) == 0) { goto L_11e51f0; }
L_11e5154:;
    c->x[8] = (uint32_t)(0u | 0xcu);
    c->x[23] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11e5164ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x2ebfu);
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    g_stp64_d(c, 0x14ed6u);
    g_st64_u(c, 0xa68u);
    if (COND_LT(c)) { goto L_11e51d0; }
    c->x[8] = (uint64_t)(umulh64(c->x[21], c->x[24]));
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0xcu);
    c->x[8] = (uint64_t)(c->x[22] + c->x[23] * c->x[8]);
    goto L_11e51cc;
L_11e51a0:;
    c->x[9] = (uint64_t)(c->x[22] + c->x[27] * c->x[8]);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_11e51d0; }
    g_addi64(c, 0xc50au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[24]));
    c->x[9] = (uint64_t)(c->x[10] ^ (c->x[9] >> 3));
    c->x[10] = (uint32_t)(0u | 0xcu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
L_11e51cc:;
    g_st64_u(c, 0x668u);
L_11e51d0:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
L_11e51f0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e51f8ull; f_1993648(c);
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e5208ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e522cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x11e5240ull; f_1993678(c);
    c->x[30] = 0x11e5244ull; f_1993688(c);
    TAIL_CALL(f_11e5244(c));
}
void f_11e5244(Cpu *c) {
    FN_ENTER(0x11e5244ull);
L_11e5244:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 62) & 0x3ull);
    if (c->x[8] == 0) { goto L_11e5288; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11e5284ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_11e5288:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x1fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_11e5310; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    if (c->x[23] == 0) { goto L_11e5398; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 62) & 0x3ull);
    if (c->x[8] == 0) { goto L_11e5320; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e52d4ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11e52f8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x11e530cull; f_1993678(c);
    c->x[30] = 0x11e5310ull; f_1993688(c);
L_11e5310:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x3fffffffffffffffull);
L_11e5320:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x11e5328ull; f_19935a8(c);
L_11e5328:;
    g_ld32_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 2));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 2));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x44ac8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_11e5358; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_11e5358:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_11e5380; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_11e5380:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_11e5398:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_11e5328;
}
void f_11e53a0(Cpu *c) {
    FN_ENTER(0x11e53a0ull);
L_11e53a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261c638ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11e53bcull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11e53c4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11e53ccull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11e53d4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11e53dcull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11e53e4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11e53f4(Cpu *c) {
    FN_ENTER(0x11e53f4ull);
L_11e53f4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261c000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x638273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e5424ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e5434ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11e5450ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e5460ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11e547cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e548cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11e54a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e54b8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e54d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e54e0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11e53a0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11e5510(Cpu *c) {
    FN_ENTER(0x11e5510ull);
L_11e5510:;
    return;
}
void f_11e5514(Cpu *c) {
    FN_ENTER(0x11e5514ull);
L_11e5514:;
    return;
}
void f_11e5518(Cpu *c) {
    FN_ENTER(0x11e5518ull);
L_11e5518:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x2083fu);
    if (COND_HI(c)) { goto L_11e5544; }
    c->x[9] = 0x1d0727cull;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x11e5544u: goto L_11e5544; case 0x11e5548u: goto L_11e5548; case 0x11e5550u: goto L_11e5550; case 0x11e5560u: goto L_11e5560; case 0x11e5570u: goto L_11e5570; case 0x11e5580u: goto L_11e5580; case 0x11e5590u: goto L_11e5590; case 0x11e55a0u: goto L_11e55a0; case 0x11e55b0u: goto L_11e55b0; case 0x11e55d0u: goto L_11e55d0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_11e5544:;
    c->x[0] = (uint32_t)(0u | 0u);
L_11e5548:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_11e5550:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | 0x1cu);
    goto L_11e55bc;
L_11e5560:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | 0xeu);
    goto L_11e55bc;
L_11e5570:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | 0x18u);
    goto L_11e55bc;
L_11e5580:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0x19u);
    goto L_11e55bc;
L_11e5590:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0x1au);
    goto L_11e55bc;
L_11e55a0:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0x1bu);
    goto L_11e55bc;
L_11e55b0:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0x1du);
L_11e55bc:;
    c->x[30] = 0x11e55c0ull; f_158b940(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_11e55d0:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x11e55e0ull; f_158b940(c);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_11e5548; }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x11e55f4ull; f_158b940(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_11e5604(Cpu *c) {
    FN_ENTER(0x11e5604ull);
L_11e5604:;
    g_addsub_is(c, 0x1e83fu);
    c->x[8] = (uint32_t)(0xau);
    g_csel(c, 0x7d00u);
    return;
}
void f_11e5614(Cpu *c) {
    FN_ENTER(0x11e5614ull);
L_11e5614:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261c6e0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11e5630ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11e5638ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11e5640ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11e5648ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11e5650ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11e5658ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11e5668(Cpu *c) {
    FN_ENTER(0x11e5668ull);
L_11e5668:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261c000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x6e0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e5698ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e56a8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11e56c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e56d4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11e56f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e5700ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11e571cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e572cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e5744ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e5754ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11e5614ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11e5784(Cpu *c) {
    FN_ENTER(0x11e5784ull);
L_11e5784:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11e5798ull; f_1390118(c);
    g_ld64_r(c, 8, 0x25f00e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11e57b4(Cpu *c) {
    FN_ENTER(0x11e57b4ull);
L_11e57b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11e57c8ull; f_1390164(c);
    g_ld64_r(c, 8, 0x25f00e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11e57e4(Cpu *c) {
    FN_ENTER(0x11e57e4ull);
L_11e57e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11e57f8ull; f_13901c4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11e5808(Cpu *c) {
    FN_ENTER(0x11e5808ull);
L_11e5808:;
    g_ld64_r(c, 8, 0x25ea248u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x104c08u);
    TAIL_CALL(f_1993608(c));
}
void f_11e581c(Cpu *c) {
    FN_ENTER(0x11e581cull);
L_11e581c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea248u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x104c08u);
    c->x[30] = 0x11e5840ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11e5850(Cpu *c) {
    FN_ENTER(0x11e5850ull);
L_11e5850:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261c788ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11e586cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11e5874ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11e587cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11e5884ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11e588cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11e5894ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11e58a4(Cpu *c) {
    FN_ENTER(0x11e58a4ull);
L_11e58a4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261c000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x788273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e58d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e58e4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11e5900ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e5910ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11e592cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e593cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11e5958ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11e5968ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11e5980ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11e5990ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11e5850ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11e59c0(Cpu *c) {
    FN_ENTER(0x11e59c0ull);
L_11e59c0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_11e59c8(Cpu *c) {
    FN_ENTER(0x11e59c8ull);
L_11e59c8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_11e59d0(Cpu *c) {
    FN_ENTER(0x11e59d0ull);
L_11e59d0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_11e59d8(Cpu *c) {
    FN_ENTER(0x11e59d8ull);
L_11e59d8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e59f4(Cpu *c) {
    FN_ENTER(0x11e59f4ull);
L_11e59f4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5a10(Cpu *c) {
    FN_ENTER(0x11e5a10ull);
L_11e5a10:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5a2c(Cpu *c) {
    FN_ENTER(0x11e5a2cull);
L_11e5a2c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5a48(Cpu *c) {
    FN_ENTER(0x11e5a48ull);
L_11e5a48:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5a64(Cpu *c) {
    FN_ENTER(0x11e5a64ull);
L_11e5a64:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5a80(Cpu *c) {
    FN_ENTER(0x11e5a80ull);
L_11e5a80:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5a9c(Cpu *c) {
    FN_ENTER(0x11e5a9cull);
L_11e5a9c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5ab8(Cpu *c) {
    FN_ENTER(0x11e5ab8ull);
L_11e5ab8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5ad4(Cpu *c) {
    FN_ENTER(0x11e5ad4ull);
L_11e5ad4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x9u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5af0(Cpu *c) {
    FN_ENTER(0x11e5af0ull);
L_11e5af0:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0xau);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5b0c(Cpu *c) {
    FN_ENTER(0x11e5b0cull);
L_11e5b0c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0xbu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5b28(Cpu *c) {
    FN_ENTER(0x11e5b28ull);
L_11e5b28:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5b44(Cpu *c) {
    FN_ENTER(0x11e5b44ull);
L_11e5b44:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0xdu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5b60(Cpu *c) {
    FN_ENTER(0x11e5b60ull);
L_11e5b60:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0xeu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5b7c(Cpu *c) {
    FN_ENTER(0x11e5b7cull);
L_11e5b7c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5b98(Cpu *c) {
    FN_ENTER(0x11e5b98ull);
L_11e5b98:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x1au);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5bb4(Cpu *c) {
    FN_ENTER(0x11e5bb4ull);
L_11e5bb4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x1bu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5bd0(Cpu *c) {
    FN_ENTER(0x11e5bd0ull);
L_11e5bd0:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x1du);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5bec(Cpu *c) {
    FN_ENTER(0x11e5becull);
L_11e5bec:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5c08(Cpu *c) {
    FN_ENTER(0x11e5c08ull);
L_11e5c08:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5c24(Cpu *c) {
    FN_ENTER(0x11e5c24ull);
L_11e5c24:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5c40(Cpu *c) {
    FN_ENTER(0x11e5c40ull);
L_11e5c40:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x21u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5c5c(Cpu *c) {
    FN_ENTER(0x11e5c5cull);
L_11e5c5c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x22u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5c78(Cpu *c) {
    FN_ENTER(0x11e5c78ull);
L_11e5c78:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x23u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5c94(Cpu *c) {
    FN_ENTER(0x11e5c94ull);
L_11e5c94:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x24u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5cb0(Cpu *c) {
    FN_ENTER(0x11e5cb0ull);
L_11e5cb0:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5ccc(Cpu *c) {
    FN_ENTER(0x11e5cccull);
L_11e5ccc:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x11u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5ce8(Cpu *c) {
    FN_ENTER(0x11e5ce8ull);
L_11e5ce8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x12u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5d04(Cpu *c) {
    FN_ENTER(0x11e5d04ull);
L_11e5d04:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x13u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5d20(Cpu *c) {
    FN_ENTER(0x11e5d20ull);
L_11e5d20:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x25u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5d3c(Cpu *c) {
    FN_ENTER(0x11e5d3cull);
L_11e5d3c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x26u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5d58(Cpu *c) {
    FN_ENTER(0x11e5d58ull);
L_11e5d58:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x16u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5d74(Cpu *c) {
    FN_ENTER(0x11e5d74ull);
L_11e5d74:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x27u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5d90(Cpu *c) {
    FN_ENTER(0x11e5d90ull);
L_11e5d90:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x17u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5dac(Cpu *c) {
    FN_ENTER(0x11e5dacull);
L_11e5dac:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x18u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5dc8(Cpu *c) {
    FN_ENTER(0x11e5dc8ull);
L_11e5dc8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x28u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5de4(Cpu *c) {
    FN_ENTER(0x11e5de4ull);
L_11e5de4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x29u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5e00(Cpu *c) {
    FN_ENTER(0x11e5e00ull);
L_11e5e00:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x2au);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5e1c(Cpu *c) {
    FN_ENTER(0x11e5e1cull);
L_11e5e1c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x2bu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5e38(Cpu *c) {
    FN_ENTER(0x11e5e38ull);
L_11e5e38:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x2cu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5e54(Cpu *c) {
    FN_ENTER(0x11e5e54ull);
L_11e5e54:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x2du);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5e70(Cpu *c) {
    FN_ENTER(0x11e5e70ull);
L_11e5e70:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x2eu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5e8c(Cpu *c) {
    FN_ENTER(0x11e5e8cull);
L_11e5e8c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x2fu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5ea8(Cpu *c) {
    FN_ENTER(0x11e5ea8ull);
L_11e5ea8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5ec4(Cpu *c) {
    FN_ENTER(0x11e5ec4ull);
L_11e5ec4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x31u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5ee0(Cpu *c) {
    FN_ENTER(0x11e5ee0ull);
L_11e5ee0:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x32u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5efc(Cpu *c) {
    FN_ENTER(0x11e5efcull);
L_11e5efc:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x33u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5f18(Cpu *c) {
    FN_ENTER(0x11e5f18ull);
L_11e5f18:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x34u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5f34(Cpu *c) {
    FN_ENTER(0x11e5f34ull);
L_11e5f34:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x35u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5f50(Cpu *c) {
    FN_ENTER(0x11e5f50ull);
L_11e5f50:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x36u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5f6c(Cpu *c) {
    FN_ENTER(0x11e5f6cull);
L_11e5f6c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x37u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5f88(Cpu *c) {
    FN_ENTER(0x11e5f88ull);
L_11e5f88:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5fa4(Cpu *c) {
    FN_ENTER(0x11e5fa4ull);
L_11e5fa4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x39u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5fc0(Cpu *c) {
    FN_ENTER(0x11e5fc0ull);
L_11e5fc0:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x3au);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5fdc(Cpu *c) {
    FN_ENTER(0x11e5fdcull);
L_11e5fdc:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x3bu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e5ff8(Cpu *c) {
    FN_ENTER(0x11e5ff8ull);
L_11e5ff8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x3cu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6014(Cpu *c) {
    FN_ENTER(0x11e6014ull);
L_11e6014:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x3du);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6030(Cpu *c) {
    FN_ENTER(0x11e6030ull);
L_11e6030:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x3eu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e604c(Cpu *c) {
    FN_ENTER(0x11e604cull);
L_11e604c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x3fu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6068(Cpu *c) {
    FN_ENTER(0x11e6068ull);
L_11e6068:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6084(Cpu *c) {
    FN_ENTER(0x11e6084ull);
L_11e6084:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x41u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e60a0(Cpu *c) {
    FN_ENTER(0x11e60a0ull);
L_11e60a0:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x42u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e60bc(Cpu *c) {
    FN_ENTER(0x11e60bcull);
L_11e60bc:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x43u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e60d8(Cpu *c) {
    FN_ENTER(0x11e60d8ull);
L_11e60d8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x44u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e60f4(Cpu *c) {
    FN_ENTER(0x11e60f4ull);
L_11e60f4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x45u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6110(Cpu *c) {
    FN_ENTER(0x11e6110ull);
L_11e6110:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x46u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e612c(Cpu *c) {
    FN_ENTER(0x11e612cull);
L_11e612c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x47u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6148(Cpu *c) {
    FN_ENTER(0x11e6148ull);
L_11e6148:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x49u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6164(Cpu *c) {
    FN_ENTER(0x11e6164ull);
L_11e6164:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x4au);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6180(Cpu *c) {
    FN_ENTER(0x11e6180ull);
L_11e6180:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x4bu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e619c(Cpu *c) {
    FN_ENTER(0x11e619cull);
L_11e619c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x4cu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e61b8(Cpu *c) {
    FN_ENTER(0x11e61b8ull);
L_11e61b8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x4du);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e61d4(Cpu *c) {
    FN_ENTER(0x11e61d4ull);
L_11e61d4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x4eu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e61f0(Cpu *c) {
    FN_ENTER(0x11e61f0ull);
L_11e61f0:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x4fu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e620c(Cpu *c) {
    FN_ENTER(0x11e620cull);
L_11e620c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x50u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6228(Cpu *c) {
    FN_ENTER(0x11e6228ull);
L_11e6228:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x51u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6244(Cpu *c) {
    FN_ENTER(0x11e6244ull);
L_11e6244:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x52u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6260(Cpu *c) {
    FN_ENTER(0x11e6260ull);
L_11e6260:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0x53u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e627c(Cpu *c) {
    FN_ENTER(0x11e627cull);
L_11e627c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6288(Cpu *c) {
    FN_ENTER(0x11e6288ull);
L_11e6288:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6294(Cpu *c) {
    FN_ENTER(0x11e6294ull);
L_11e6294:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e62a0(Cpu *c) {
    FN_ENTER(0x11e62a0ull);
L_11e62a0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e62ac(Cpu *c) {
    FN_ENTER(0x11e62acull);
L_11e62ac:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e62b8(Cpu *c) {
    FN_ENTER(0x11e62b8ull);
L_11e62b8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e62c4(Cpu *c) {
    FN_ENTER(0x11e62c4ull);
L_11e62c4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e62d0(Cpu *c) {
    FN_ENTER(0x11e62d0ull);
L_11e62d0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e62dc(Cpu *c) {
    FN_ENTER(0x11e62dcull);
L_11e62dc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e62e8(Cpu *c) {
    FN_ENTER(0x11e62e8ull);
L_11e62e8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e62f4(Cpu *c) {
    FN_ENTER(0x11e62f4ull);
L_11e62f4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6300(Cpu *c) {
    FN_ENTER(0x11e6300ull);
L_11e6300:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e630c(Cpu *c) {
    FN_ENTER(0x11e630cull);
L_11e630c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0xbu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e631c(Cpu *c) {
    FN_ENTER(0x11e631cull);
L_11e631c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x23u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e632c(Cpu *c) {
    FN_ENTER(0x11e632cull);
L_11e632c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x3au);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e633c(Cpu *c) {
    FN_ENTER(0x11e633cull);
L_11e633c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x3bu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e634c(Cpu *c) {
    FN_ENTER(0x11e634cull);
L_11e634c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x36u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e635c(Cpu *c) {
    FN_ENTER(0x11e635cull);
L_11e635c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x37u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e636c(Cpu *c) {
    FN_ENTER(0x11e636cull);
L_11e636c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e637c(Cpu *c) {
    FN_ENTER(0x11e637cull);
L_11e637c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x39u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e638c(Cpu *c) {
    FN_ENTER(0x11e638cull);
L_11e638c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e63a4(Cpu *c) {
    FN_ENTER(0x11e63a4ull);
L_11e63a4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e63bc(Cpu *c) {
    FN_ENTER(0x11e63bcull);
L_11e63bc:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e63d4(Cpu *c) {
    FN_ENTER(0x11e63d4ull);
L_11e63d4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x3cu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e63e4(Cpu *c) {
    FN_ENTER(0x11e63e4ull);
L_11e63e4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x3du);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e63f4(Cpu *c) {
    FN_ENTER(0x11e63f4ull);
L_11e63f4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x3eu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6404(Cpu *c) {
    FN_ENTER(0x11e6404ull);
L_11e6404:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x3fu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6414(Cpu *c) {
    FN_ENTER(0x11e6414ull);
L_11e6414:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6424(Cpu *c) {
    FN_ENTER(0x11e6424ull);
L_11e6424:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x41u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6434(Cpu *c) {
    FN_ENTER(0x11e6434ull);
L_11e6434:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6444(Cpu *c) {
    FN_ENTER(0x11e6444ull);
L_11e6444:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x2fu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6454(Cpu *c) {
    FN_ENTER(0x11e6454ull);
L_11e6454:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x31u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6464(Cpu *c) {
    FN_ENTER(0x11e6464ull);
L_11e6464:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x44u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6474(Cpu *c) {
    FN_ENTER(0x11e6474ull);
L_11e6474:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x46u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6484(Cpu *c) {
    FN_ENTER(0x11e6484ull);
L_11e6484:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x4au);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6494(Cpu *c) {
    FN_ENTER(0x11e6494ull);
L_11e6494:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x4bu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e64a4(Cpu *c) {
    FN_ENTER(0x11e64a4ull);
L_11e64a4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x4fu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e64b4(Cpu *c) {
    FN_ENTER(0x11e64b4ull);
L_11e64b4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x51u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e64c4(Cpu *c) {
    FN_ENTER(0x11e64c4ull);
L_11e64c4:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xad22u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e64e4(Cpu *c) {
    FN_ENTER(0x11e64e4ull);
L_11e64e4:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xb122u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6504(Cpu *c) {
    FN_ENTER(0x11e6504ull);
L_11e6504:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xb522u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6524(Cpu *c) {
    FN_ENTER(0x11e6524ull);
L_11e6524:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xb922u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6544(Cpu *c) {
    FN_ENTER(0x11e6544ull);
L_11e6544:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xbd22u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6564(Cpu *c) {
    FN_ENTER(0x11e6564ull);
L_11e6564:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xc122u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6584(Cpu *c) {
    FN_ENTER(0x11e6584ull);
L_11e6584:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xc522u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e65a4(Cpu *c) {
    FN_ENTER(0x11e65a4ull);
L_11e65a4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e65bc(Cpu *c) {
    FN_ENTER(0x11e65bcull);
L_11e65bc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x11e65e0u);
    c->x[30] = 0x11e65e4ull; f_13ceb30(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11e65f8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11e6608u);
    g_ld64_r(c, 8, 0x25ebfc0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xcd04u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x57e74u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 4));
}
void f_11e6638(Cpu *c) {
    FN_ENTER(0x11e6638ull);
L_11e6638:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x11e665cu);
    c->x[30] = 0x11e6660ull; f_13ceb30(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11e6674u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11e6684u);
    g_ld64_r(c, 8, 0x25ebfc0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd104u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x57e74u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 4));
}
void f_11e66b4(Cpu *c) {
    FN_ENTER(0x11e66b4ull);
L_11e66b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0xd501u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0x7e1u);
    c->x[30] = 0x11e66e8ull; f_120a304(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0x7e4u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 4));
}
void f_11e670c(Cpu *c) {
    FN_ENTER(0x11e670cull);
L_11e670c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0xd901u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0x7e1u);
    c->x[30] = 0x11e6740ull; f_120a304(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0x7e4u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 4));
}
void f_11e6764(Cpu *c) {
    FN_ENTER(0x11e6764ull);
L_11e6764:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x9u);
    g_mov64(c, 0x34u);
    if (c->x[9] == 0) { goto L_11e6800; }
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_11e6800; }
    g_ld64_r(c, 10, 0x25ebfc0u);
    g_ld64_u(c, 0x153u);
    g_ld64_u(c, 0x26au);
    g_ld64_u(c, 0xe155u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x400u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11e67b8; }
    c->x[30] = 0x11e67b4ull; f_19936c8(c);
    g_ld64_u(c, 0x288u);
L_11e67b8:;
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e67cc; }
    c->x[30] = 0x11e67ccull; f_19936c8(c);
L_11e67cc:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x11e67dcu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    g_mov64(c, 0x34u);
    if (c->x[0] == 0) { goto L_11e67f0; }
    c->x[30] = 0x11e67f0ull; f_1993698(c);
L_11e67f0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11e6820; }
    c->x[30] = 0x11e67fcull; f_1993698(c);
    goto L_11e6820;
L_11e6800:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17908u);
    rt_blr(c, 8, 0x11e6818u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
L_11e6820:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11e683c(Cpu *c) {
    FN_ENTER(0x11e683cull);
L_11e683c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0xe501u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0x7e1u);
    c->x[30] = 0x11e6870ull; f_120a304(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0x7e4u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 4));
}
void f_11e6894(Cpu *c) {
    FN_ENTER(0x11e6894ull);
L_11e6894:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x9u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    if (c->x[9] == 0) { goto L_11e6938; }
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_11e6938; }
    g_ld64_r(c, 10, 0x25ebfc0u);
    g_ld64_u(c, 0x154u);
    g_ld64_u(c, 0x28au);
    g_ld64_u(c, 0xe956u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x400u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11e68ec; }
    c->x[30] = 0x11e68e8ull; f_19936c8(c);
    g_ld64_u(c, 0x2a8u);
L_11e68ec:;
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11e6900; }
    c->x[30] = 0x11e6900ull; f_19936c8(c);
L_11e6900:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x263u);
    rt_blr(c, 22, 0x11e6914u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    g_mov64(c, 0x34u);
    if (c->x[0] == 0) { goto L_11e6928; }
    c->x[30] = 0x11e6928ull; f_1993698(c);
L_11e6928:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_11e6958; }
    c->x[30] = 0x11e6934ull; f_1993698(c);
    goto L_11e6958;
L_11e6938:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17908u);
    rt_blr(c, 8, 0x11e6950u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
L_11e6958:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11e6974(Cpu *c) {
    FN_ENTER(0x11e6974ull);
L_11e6974:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xed22u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6994(Cpu *c) {
    FN_ENTER(0x11e6994ull);
L_11e6994:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xf122u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e69b4(Cpu *c) {
    FN_ENTER(0x11e69b4ull);
L_11e69b4:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xf922u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e69d4(Cpu *c) {
    FN_ENTER(0x11e69d4ull);
L_11e69d4:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xfd22u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e69f4(Cpu *c) {
    FN_ENTER(0x11e69f4ull);
L_11e69f4:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x10122u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6a14(Cpu *c) {
    FN_ENTER(0x11e6a14ull);
L_11e6a14:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x10922u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6a34(Cpu *c) {
    FN_ENTER(0x11e6a34ull);
L_11e6a34:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x17901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6a4c(Cpu *c) {
    FN_ENTER(0x11e6a4cull);
L_11e6a4c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6a68(Cpu *c) {
    FN_ENTER(0x11e6a68ull);
L_11e6a68:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6a84(Cpu *c) {
    FN_ENTER(0x11e6a84ull);
L_11e6a84:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6aa0(Cpu *c) {
    FN_ENTER(0x11e6aa0ull);
L_11e6aa0:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6abc(Cpu *c) {
    FN_ENTER(0x11e6abcull);
L_11e6abc:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6ad8(Cpu *c) {
    FN_ENTER(0x11e6ad8ull);
L_11e6ad8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6af4(Cpu *c) {
    FN_ENTER(0x11e6af4ull);
L_11e6af4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6b10(Cpu *c) {
    FN_ENTER(0x11e6b10ull);
L_11e6b10:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6b2c(Cpu *c) {
    FN_ENTER(0x11e6b2cull);
L_11e6b2c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x9u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6b48(Cpu *c) {
    FN_ENTER(0x11e6b48ull);
L_11e6b48:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0xau);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6b64(Cpu *c) {
    FN_ENTER(0x11e6b64ull);
L_11e6b64:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x11122u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6b84(Cpu *c) {
    FN_ENTER(0x11e6b84ull);
L_11e6b84:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6ba0(Cpu *c) {
    FN_ENTER(0x11e6ba0ull);
L_11e6ba0:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6bbc(Cpu *c) {
    FN_ENTER(0x11e6bbcull);
L_11e6bbc:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x1au);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6bd8(Cpu *c) {
    FN_ENTER(0x11e6bd8ull);
L_11e6bd8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x1bu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6bf4(Cpu *c) {
    FN_ENTER(0x11e6bf4ull);
L_11e6bf4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x1du);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6c10(Cpu *c) {
    FN_ENTER(0x11e6c10ull);
L_11e6c10:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6c2c(Cpu *c) {
    FN_ENTER(0x11e6c2cull);
L_11e6c2c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6c48(Cpu *c) {
    FN_ENTER(0x11e6c48ull);
L_11e6c48:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6c64(Cpu *c) {
    FN_ENTER(0x11e6c64ull);
L_11e6c64:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x21u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6c80(Cpu *c) {
    FN_ENTER(0x11e6c80ull);
L_11e6c80:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x22u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6c9c(Cpu *c) {
    FN_ENTER(0x11e6c9cull);
L_11e6c9c:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x11522u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6cbc(Cpu *c) {
    FN_ENTER(0x11e6cbcull);
L_11e6cbc:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x24u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6cd8(Cpu *c) {
    FN_ENTER(0x11e6cd8ull);
L_11e6cd8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x12u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6cf4(Cpu *c) {
    FN_ENTER(0x11e6cf4ull);
L_11e6cf4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x13u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6d10(Cpu *c) {
    FN_ENTER(0x11e6d10ull);
L_11e6d10:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x12922u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6d30(Cpu *c) {
    FN_ENTER(0x11e6d30ull);
L_11e6d30:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6d48(Cpu *c) {
    FN_ENTER(0x11e6d48ull);
L_11e6d48:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6d60(Cpu *c) {
    FN_ENTER(0x11e6d60ull);
L_11e6d60:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6d78(Cpu *c) {
    FN_ENTER(0x11e6d78ull);
L_11e6d78:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6d90(Cpu *c) {
    FN_ENTER(0x11e6d90ull);
L_11e6d90:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x14901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6da8(Cpu *c) {
    FN_ENTER(0x11e6da8ull);
L_11e6da8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x14d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6dc0(Cpu *c) {
    FN_ENTER(0x11e6dc0ull);
L_11e6dc0:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6dd8(Cpu *c) {
    FN_ENTER(0x11e6dd8ull);
L_11e6dd8:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6df0(Cpu *c) {
    FN_ENTER(0x11e6df0ull);
L_11e6df0:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6e08(Cpu *c) {
    FN_ENTER(0x11e6e08ull);
L_11e6e08:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11e6e20(Cpu *c) {
    FN_ENTER(0x11e6e20ull);
L_11e6e20:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x42u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6e3c(Cpu *c) {
    FN_ENTER(0x11e6e3cull);
L_11e6e3c:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x43u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6e58(Cpu *c) {
    FN_ENTER(0x11e6e58ull);
L_11e6e58:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x16122u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6e78(Cpu *c) {
    FN_ENTER(0x11e6e78ull);
L_11e6e78:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x45u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6e94(Cpu *c) {
    FN_ENTER(0x11e6e94ull);
L_11e6e94:;
    g_ld64_r(c, 9, 0x25ebfc0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x16522u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6eb4(Cpu *c) {
    FN_ENTER(0x11e6eb4ull);
L_11e6eb4:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x47u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11e6ed0(Cpu *c) {
    FN_ENTER(0x11e6ed0ull);
L_11e6ed0:;
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d02u);
    c->x[1] = (uint32_t)(0x49u);
    TAIL_CALL(rt_br(c, 2));
}
