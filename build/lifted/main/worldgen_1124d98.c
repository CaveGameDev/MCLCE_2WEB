// [chunk] worldgen_1124d98.c (worldgen): guest 0x1124d98..0x113b6ac, 500 functions, was main_015.c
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
void f_100908c(Cpu *c);
void f_10090c0(Cpu *c);
void f_10090c8(Cpu *c);
void f_10091a4(Cpu *c);
void f_101fc34(Cpu *c);
void f_1020260(Cpu *c);
void f_1020304(Cpu *c);
void f_102030c(Cpu *c);
void f_1020318(Cpu *c);
void f_102e8dc(Cpu *c);
void f_102f49c(Cpu *c);
void f_1032cb4(Cpu *c);
void f_10332e4(Cpu *c);
void f_1033a98(Cpu *c);
void f_1059888(Cpu *c);
void f_1075fc8(Cpu *c);
void f_10765cc(Cpu *c);
void f_1076c2c(Cpu *c);
void f_1077308(Cpu *c);
void f_1098474(Cpu *c);
void f_1098530(Cpu *c);
void f_1098724(Cpu *c);
void f_10a7ab4(Cpu *c);
void f_10a835c(Cpu *c);
void f_10a8dcc(Cpu *c);
void f_10a9478(Cpu *c);
void f_10af124(Cpu *c);
void f_10b5050(Cpu *c);
void f_10b6cc0(Cpu *c);
void f_10b6cc8(Cpu *c);
void f_10b6ce0(Cpu *c);
void f_10b6d04(Cpu *c);
void f_10c91f8(Cpu *c);
void f_10ca034(Cpu *c);
void f_10d4664(Cpu *c);
void f_10d6704(Cpu *c);
void f_10e2cbc(Cpu *c);
void f_10e3274(Cpu *c);
void f_10e36c4(Cpu *c);
void f_10eb4c4(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_111e238(Cpu *c);
void f_11250b4(Cpu *c);
void f_1125194(Cpu *c);
void f_1125448(Cpu *c);
void f_1125590(Cpu *c);
void f_1125cd0(Cpu *c);
void f_1125ed4(Cpu *c);
void f_11260b4(Cpu *c);
void f_1126194(Cpu *c);
void f_1126518(Cpu *c);
void f_1126694(Cpu *c);
void f_1126770(Cpu *c);
void f_1127b44(Cpu *c);
void f_1127c24(Cpu *c);
void f_1127fa8(Cpu *c);
void f_1129684(Cpu *c);
void f_112986c(Cpu *c);
void f_1129fec(Cpu *c);
void f_112a7e4(Cpu *c);
void f_112aaa8(Cpu *c);
void f_112ab88(Cpu *c);
void f_112ae3c(Cpu *c);
void f_112af84(Cpu *c);
void f_112b6c4(Cpu *c);
void f_112b8c8(Cpu *c);
void f_112baa8(Cpu *c);
void f_112bb88(Cpu *c);
void f_112bf0c(Cpu *c);
void f_112bfe8(Cpu *c);
void f_112c8c0(Cpu *c);
void f_112d610(Cpu *c);
void f_112d8fc(Cpu *c);
void f_112dadc(Cpu *c);
void f_112dbbc(Cpu *c);
void f_112df40(Cpu *c);
void f_112ecb0(Cpu *c);
void f_1131dd4(Cpu *c);
void f_113259c(Cpu *c);
void f_11326e4(Cpu *c);
void f_11327c4(Cpu *c);
void f_1132a78(Cpu *c);
void f_11331b8(Cpu *c);
void f_11333bc(Cpu *c);
void f_113359c(Cpu *c);
void f_113367c(Cpu *c);
void f_1133a00(Cpu *c);
void f_1133adc(Cpu *c);
void f_1133fe8(Cpu *c);
void f_1134060(Cpu *c);
void f_1134078(Cpu *c);
void f_1134080(Cpu *c);
void f_1134088(Cpu *c);
void f_113409c(Cpu *c);
void f_1134134(Cpu *c);
void f_11346ac(Cpu *c);
void f_11347c0(Cpu *c);
void f_1134fc8(Cpu *c);
void f_1135474(Cpu *c);
void f_1136750(Cpu *c);
void f_1136938(Cpu *c);
void f_1136a18(Cpu *c);
void f_1136ccc(Cpu *c);
void f_1136dac(Cpu *c);
void f_1137060(Cpu *c);
void f_1137f94(Cpu *c);
void f_1138d58(Cpu *c);
void f_113973c(Cpu *c);
void f_1139f84(Cpu *c);
void f_113a248(Cpu *c);
void f_113a328(Cpu *c);
void f_113a5dc(Cpu *c);
void f_113a724(Cpu *c);
void f_113ae64(Cpu *c);
void f_113b068(Cpu *c);
void f_113b248(Cpu *c);
void f_113b328(Cpu *c);
void f_113b6ac(Cpu *c);
void f_113b828(Cpu *c);
void f_113b904(Cpu *c);
void f_113bc78(Cpu *c);
void f_113bc80(Cpu *c);
void f_11534fc(Cpu *c);
void f_1154264(Cpu *c);
void f_11542a4(Cpu *c);
void f_1155354(Cpu *c);
void f_1155390(Cpu *c);
void f_115e6dc(Cpu *c);
void f_115ecf4(Cpu *c);
void f_115f168(Cpu *c);
void f_115ffd8(Cpu *c);
void f_115ffe0(Cpu *c);
void f_11602f0(Cpu *c);
void f_11602f8(Cpu *c);
void f_1160308(Cpu *c);
void f_1160394(Cpu *c);
void f_1160400(Cpu *c);
void f_1160498(Cpu *c);
void f_11604cc(Cpu *c);
void f_1160abc(Cpu *c);
void f_11e5d3c(Cpu *c);
void f_11e5e38(Cpu *c);
void f_11e5ee0(Cpu *c);
void f_11e5f34(Cpu *c);
void f_11e5f50(Cpu *c);
void f_11f12d0(Cpu *c);
void f_1203cf0(Cpu *c);
void f_120a304(Cpu *c);
void f_120a484(Cpu *c);
void f_121af78(Cpu *c);
void f_121b0ac(Cpu *c);
void f_121b3b8(Cpu *c);
void f_121b3c0(Cpu *c);
void f_121b584(Cpu *c);
void f_121b6a0(Cpu *c);
void f_121b6a8(Cpu *c);
void f_121b96c(Cpu *c);
void f_121b9c0(Cpu *c);
void f_1225a1c(Cpu *c);
void f_1225ad4(Cpu *c);
void f_1225b24(Cpu *c);
void f_1225b50(Cpu *c);
void f_1225e70(Cpu *c);
void f_1226864(Cpu *c);
void f_122686c(Cpu *c);
void f_1228894(Cpu *c);
void f_1229204(Cpu *c);
void f_1233e18(Cpu *c);
void f_1234024(Cpu *c);
void f_123b160(Cpu *c);
void f_1241064(Cpu *c);
void f_1241314(Cpu *c);
void f_12431d0(Cpu *c);
void f_12ae008(Cpu *c);
void f_12ae500(Cpu *c);
void f_12d4688(Cpu *c);
void f_12f8898(Cpu *c);
void f_12f8f00(Cpu *c);
void f_12f8f54(Cpu *c);
void f_132e6a0(Cpu *c);
void f_132e798(Cpu *c);
void f_133791c(Cpu *c);
void f_13379b4(Cpu *c);
void f_135095c(Cpu *c);
void f_139447c(Cpu *c);
void f_13a055c(Cpu *c);
void f_13cedc4(Cpu *c);
void f_13cee14(Cpu *c);
void f_13cf01c(Cpu *c);
void f_13cf080(Cpu *c);
void f_13cfb44(Cpu *c);
void f_13cfd70(Cpu *c);
void f_13d0810(Cpu *c);
void f_13e53a4(Cpu *c);
void f_13e7c0c(Cpu *c);
void f_13e7c90(Cpu *c);
void f_13e7da8(Cpu *c);
void f_13e82cc(Cpu *c);
void f_13e8378(Cpu *c);
void f_13e8aec(Cpu *c);
void f_13ea640(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea658(Cpu *c);
void f_13ea7b4(Cpu *c);
void f_13ea874(Cpu *c);
void f_13ea904(Cpu *c);
void f_13ea9a0(Cpu *c);
void f_13ea9d4(Cpu *c);
void f_13eaa08(Cpu *c);
void f_13eaa70(Cpu *c);
void f_13eaaa4(Cpu *c);
void f_13eaad8(Cpu *c);
void f_13eab0c(Cpu *c);
void f_13eaec8(Cpu *c);
void f_13f48ac(Cpu *c);
void f_13fbe74(Cpu *c);
void f_144c6ec(Cpu *c);
void f_16aaf64(Cpu *c);
void f_16aaf90(Cpu *c);
void f_16f29fc(Cpu *c);
void f_173f4d4(Cpu *c);
void f_19935a8(Cpu *c);
void f_19935b8(Cpu *c);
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
void f_1993798(Cpu *c);
void f_19937b8(Cpu *c);
void f_1993828(Cpu *c);
void f_1993868(Cpu *c);
void f_1124d98(Cpu *c) {
    FN_ENTER(0x1124d98ull);
L_1124d98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ee4d8u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1124de4; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1124dbcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ee4e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ee4a8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_1124de4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1124df0(Cpu *c) {
    FN_ENTER(0x1124df0ull);
L_1124df0:;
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
    if (c->x[23] == 0) { goto L_112504c; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10118u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_1124e4c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1124e60u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1125044; }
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
    if (c->x[26] == 0) { goto L_1124f2c; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_1124ebc; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_1124ec0; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_1124ec0;
L_1124ebc:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_1124ec0:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_1124f2c; }
    if (c->x[10] == 0) { goto L_1124f04; }
L_1124ed0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1124f2c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_1124eec; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_1124eec:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_1124f2c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1124ed0; }
    goto L_1125044;
L_1124f04:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1124f2c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_1124f2c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1124f04; }
    goto L_1125044;
L_1124f2c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1124f34ull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a7bu);
    g_st64_u(c, 0x2dfu);
    if (c->x[26] == 0) { goto L_1124f64; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1124fd4; }
L_1124f64:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_1124f80; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_1124f84;
L_1124f80:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1124f84:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1124fa4ull; f_11250b4(c);
    g_ld64_u(c, 0xbfau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_1124fc4; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_1124fcc; }
    g_mov64(c, 0x37cu);
    goto L_1124fd4;
L_1124fc4:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_1124fd4;
L_1124fcc:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_1124fd4:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_1124ff0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_1125038;
L_1124ff0:;
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xff6u);
    g_st64_u(c, 0x2c9u);
    g_ldst_x(c, 0x59f118u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1125038; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_112502c; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_1125030; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_1125030;
L_112502c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1125030:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59a136u);
L_1125038:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x13e8u);
L_1125044:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1124e4c; }
L_112504c:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1125054ull; f_19935a8(c);
    g_ld64_u(c, 0x3e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1125068ull; f_1125448(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1125080; }
L_1125070:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x1125078ull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_1125070; }
L_1125080:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_1125090; }
    c->x[30] = 0x1125090ull; f_19935d8(c);
L_1125090:;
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
void f_11250b4(Cpu *c) {
    FN_ENTER(0x11250b4ull);
L_11250b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_11250f0; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_11250ec; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x11250e4ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_11250f0;
L_11250ec:;
    g_mov64(c, 0x34u);
L_11250f0:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1125108; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1125174;
L_1125108:;
    if (COND_CS(c)) { goto L_1125184; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1125124; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1125128;
L_1125124:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1125128:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_112515c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1125160;
L_112515c:;
    c->x[30] = 0x1125160ull; f_1993728(c);
L_1125160:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1125184; }
    g_mov64(c, 0x260u);
L_1125174:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1125194(c));
L_1125184:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1125194(Cpu *c) {
    FN_ENTER(0x1125194ull);
L_1125194:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_11251f0; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_11253fc; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x11251c0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11251d4; }
    c->x[30] = 0x11251d4ull; f_19935d8(c);
L_11251d4:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_1125208; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_112524c;
L_11251f0:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1125200; }
    c->x[30] = 0x1125200ull; f_19935d8(c);
L_1125200:;
    g_st64_u(c, 0x67fu);
    goto L_11253ec;
L_1125208:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1125210:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1125210; }
L_112524c:;
    if (c->x[9] == 0) { goto L_112526c; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1125258:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1125258; }
L_112526c:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_11253ec; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_1125298; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_112529c; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_112529c;
L_1125298:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_112529c:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_11253ec; }
    g_mov64(c, 0x14du);
L_11252b0:;
    if (c->x[9] == 0) { goto L_112534c; }
    g_mov64(c, 0x14cu);
L_11252b8:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_11252c0:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_11252d4; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_11252d4:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_112533c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_11253d4; }
L_11252f0:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_112530c; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_11252f0; }
L_112530c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_11252c0; }
    goto L_11253ec;
L_112533c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11252b8; }
    goto L_11253ec;
L_112534c:;
    g_mov64(c, 0x1ecu);
L_1125350:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_11253c0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11253d4; }
    g_mov64(c, 0x190u);
L_1125374:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1125390; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1125374; }
L_1125390:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1125350; }
    goto L_11253ec;
L_11253c0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_112534c; }
    goto L_11253ec;
L_11253d4:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11252b0; }
L_11253ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_11253fc:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x112540cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1125430ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1125444ull; f_1993678(c);
    c->x[30] = 0x1125448ull; f_1993688(c);
    TAIL_CALL(f_1125448(c));
}
void f_1125448(Cpu *c) {
    FN_ENTER(0x1125448ull);
L_1125448:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25ee4e8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1125488ull; f_1993638(c);
    g_ld64_r(c, 8, 0x25ee4f0u);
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
    if (c->x[24] == 0) { goto L_112556c; }
    c->x[22] = (uint64_t)(0x25ee000ull);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x266d6u);
    g_ld64_u(c, 0x26908u);
    g_addi64(c, 0x10119u);
L_11254d8:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x11254ecu);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11254f8ull; f_1125ed4(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1125508ull; f_1125590(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1125514ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1125520ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1125550; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_112555c;
L_1125550:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112555cull; f_1033a98(c);
L_112555c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1125564ull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_11254d8; }
L_112556c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1125574ull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1125590(Cpu *c) {
    FN_ENTER(0x1125590ull);
L_1125590:;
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
    c->x[30] = 0x11255dcull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_1125728; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_112560c; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_1125610; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_1125610;
L_112560c:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_1125610:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_1125728; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_1125728; }
    if (c->x[8] == 0) { goto L_11256b0; }
L_1125628:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_112563c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_112563c:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_1125728; }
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
    if (COND_NE(c)) { goto L_11256a4; }
    if (c->x[2] == 0) { goto L_1125850; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11256a0ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1125850; }
L_11256a4:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1125628; }
    goto L_1125728;
L_11256b0:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_1125728; }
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
    if (COND_NE(c)) { goto L_1125720; }
    if (c->x[2] == 0) { goto L_1125850; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112571cull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1125850; }
L_1125720:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11256b0; }
L_1125728:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1125730ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1125740ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_112576c; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_11257dc; }
L_112576c:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_1125788; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_112578c;
L_1125788:;
    c->x[9] = (uint32_t)(0u | 0u);
L_112578c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11257acull; f_11260b4(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_11257cc; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_11257d4; }
    g_mov64(c, 0x2b8u);
    goto L_11257dc;
L_11257cc:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_11257dc;
L_11257d4:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_11257dc:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_11257f8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1125844;
L_11257f8:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1125844; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1125838; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_112583c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_112583c;
L_1125838:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_112583c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1125844:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1125850:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1125870(Cpu *c) {
    FN_ENTER(0x1125870ull);
L_1125870:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_112587c(Cpu *c) {
    FN_ENTER(0x112587cull);
L_112587c:;
    g_addi64(c, 0x30000u);
    return;
}
void f_1125884(Cpu *c) {
    FN_ENTER(0x1125884ull);
L_1125884:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_112588c(Cpu *c) {
    FN_ENTER(0x112588cull);
L_112588c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x11258acull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x11258c4u);
    g_ld64_r(c, 1, 0x25ee4c8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11258d8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ee4d0u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1125900(Cpu *c) {
    FN_ENTER(0x1125900ull);
L_1125900:;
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
    g_ld64_u(c, 0x26421u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1125940u);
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
void f_1125968(Cpu *c) {
    FN_ENTER(0x1125968ull);
L_1125968:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1125990ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_11259a8(Cpu *c) {
    FN_ENTER(0x11259a8ull);
L_11259a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_1125ae4; }
    if (c->x[21] == 0) { goto L_1125adc; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x27c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11259e8ull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1125adc; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x28042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1125a0cull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1125ae8; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1125adc; }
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
    if (COND_NE(c)) { goto L_1125adc; }
    if (c->x[2] == 0) { goto L_1125a84; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1125a80ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1125adc; }
L_1125a84:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_1125adc; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1125ac4; }
L_1125aa4:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_1125adc; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1125aa4; }
L_1125ac4:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1126694(c));
L_1125adc:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1125ae8;
L_1125ae4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1125ae8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1125af8(Cpu *c) {
    FN_ENTER(0x1125af8ull);
L_1125af8:;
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
    c->x[30] = 0x1125b28ull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_1125bbc; }
    c->x[20] = (uint64_t)(0x25ee000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x26694u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_1125b5c:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1125b74u);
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1125b5c; }
    goto L_1125bc0;
L_1125bbc:;
    c->x[24] = (uint32_t)(0u | 0u);
L_1125bc0:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1125bdc(Cpu *c) {
    FN_ENTER(0x1125bdcull);
L_1125bdc:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_1125bec(Cpu *c) {
    FN_ENTER(0x1125becull);
L_1125bec:;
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
    if (COND_HI(c)) { goto L_1125c24; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1125c20ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_1125c24:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1125c34(Cpu *c) {
    FN_ENTER(0x1125c34ull);
L_1125c34:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_1125c88; }
    c->x[21] = (uint32_t)(0u | 0u);
L_1125c5c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1125c70u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1125c8c; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1125c5c; }
L_1125c88:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1125c8c:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1125ca0(Cpu *c) {
    FN_ENTER(0x1125ca0ull);
L_1125ca0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x1125cb0ull; f_1126770(c);
    if (c->x[0] == 0) { goto L_1125cb8; }
    g_ld64_u(c, 0x1400u);
L_1125cb8:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1125cc0(Cpu *c) {
    FN_ENTER(0x1125cc0ull);
L_1125cc0:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1125cd0(Cpu *c) {
    FN_ENTER(0x1125cd0ull);
L_1125cd0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ee4f0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_1125d00;
L_1125cfc:;
    g_addi64(c, 0x8294u);
L_1125d00:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1125d24; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1125cfc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1125d1cu);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_1125cfc;
L_1125d24:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_1125d48; }
L_1125d2c:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x1125d38ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1125d40ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1125d2c; }
L_1125d48:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_1125d58; }
    c->x[30] = 0x1125d58ull; f_19935d8(c);
L_1125d58:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_1125d88; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1125d84; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_1125d84:;
    c->x[30] = 0x1125d88ull; f_19935d8(c);
L_1125d88:;
    g_ld64_r(c, 8, 0x25ee4e8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_1125dac(Cpu *c) {
    FN_ENTER(0x1125dacull);
L_1125dac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1125dc0ull; f_1125cd0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1125dd0(Cpu *c) {
    FN_ENTER(0x1125dd0ull);
L_1125dd0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_1125e94; }
    if (c->x[1] == 0) { goto L_1125e8c; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25ee500u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1125e0cull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1125e98; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1125e8c; }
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
    if (COND_NE(c)) { goto L_1125e8c; }
    if (c->x[2] == 0) { goto L_1125e94; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1125e80ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_1125e98;
L_1125e8c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1125e98;
L_1125e94:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1125e98:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1125ea4(Cpu *c) {
    FN_ENTER(0x1125ea4ull);
L_1125ea4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x1125ec4ull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1125ed4(Cpu *c) {
    FN_ENTER(0x1125ed4ull);
L_1125ed4:;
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
    c->x[30] = 0x1125f1cull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1126090; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1125f4c; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1125f50; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1125f50;
L_1125f4c:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1125f50:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1126090; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1126090; }
    if (c->x[8] == 0) { goto L_1126004; }
L_1125f68:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1125f98; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1125f88; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1125f88:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1126090; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1125ff8; }
L_1125f98:;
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
    if (COND_NE(c)) { goto L_1125ff8; }
    if (c->x[2] == 0) { goto L_11260ac; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1125ff4ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11260ac; }
L_1125ff8:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1125f68; }
    goto L_1126090;
L_1126004:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1126090; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1126080; }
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
    if (COND_NE(c)) { goto L_1126080; }
    if (c->x[2] == 0) { goto L_11260ac; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112607cull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_11260ac; }
L_1126080:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1126004; }
    goto L_1126094;
L_1126090:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1126094:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_11260ac:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1126094;
}
void f_11260b4(Cpu *c) {
    FN_ENTER(0x11260b4ull);
L_11260b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_11260f0; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_11260ec; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x11260e4ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_11260f0;
L_11260ec:;
    g_mov64(c, 0x34u);
L_11260f0:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1126108; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1126174;
L_1126108:;
    if (COND_CS(c)) { goto L_1126184; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1126124; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1126128;
L_1126124:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1126128:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_112615c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1126160;
L_112615c:;
    c->x[30] = 0x1126160ull; f_1993728(c);
L_1126160:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1126184; }
    g_mov64(c, 0x260u);
L_1126174:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1126194(c));
L_1126184:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1126194(Cpu *c) {
    FN_ENTER(0x1126194ull);
L_1126194:;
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
    if (c->x[20] == 0) { goto L_1126200; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_11264cc; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x11261d0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11261e4; }
    c->x[30] = 0x11261e4ull; f_19935d8(c);
L_11261e4:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_1126218; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_112625c;
L_1126200:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1126210; }
    c->x[30] = 0x1126210ull; f_19935d8(c);
L_1126210:;
    g_st64_u(c, 0x67fu);
    goto L_11264ac;
L_1126218:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_1126220:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1126220; }
L_112625c:;
    if (c->x[8] == 0) { goto L_112627c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1126268:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1126268; }
L_112627c:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_11264ac; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_11262a8; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_11262ac; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_11262ac;
L_11262a8:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_11262ac:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_11264ac; }
L_11262bc:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_11262c4:;
    if (c->x[22] == 0) { goto L_11263b0; }
L_11262c8:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_11262dc; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_11262dc:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_112648c; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_112649c; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_112637c; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_112630c:;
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
    if (COND_NE(c)) { goto L_112637c; }
    if (c->x[2] == 0) { goto L_1126370; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1126368ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_112637c; }
    g_ld64_u(c, 0x368u);
L_1126370:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_112630c; }
L_112637c:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_11262c8; }
    goto L_11264ac;
L_11263b0:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_112648c; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_112649c; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1126458; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_11263e8:;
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
    if (COND_NE(c)) { goto L_1126458; }
    if (c->x[2] == 0) { goto L_112644c; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1126444ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1126458; }
    g_ld64_u(c, 0x368u);
L_112644c:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11263e8; }
L_1126458:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_11263b0; }
    goto L_11264ac;
L_112648c:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_11262c4; }
    goto L_11264ac;
L_112649c:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11262bc; }
L_11264ac:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_11264cc:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11264dcull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1126500ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1126514ull; f_1993678(c);
    c->x[30] = 0x1126518ull; f_1993688(c);
    TAIL_CALL(f_1126518(c));
}
void f_1126518(Cpu *c) {
    FN_ENTER(0x1126518ull);
L_1126518:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112652cull; f_111e1ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_112653c(Cpu *c) {
    FN_ENTER(0x112653cull);
L_112653c:;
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
void f_112657c(Cpu *c) {
    FN_ENTER(0x112657cull);
L_112657c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x681u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x11265a4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11265dc; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xa94u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x26421u);
    rt_blr(c, 8, 0x11265c4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20ffe0u);
    goto L_11265e0;
L_11265dc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_11265e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11265ec(Cpu *c) {
    FN_ENTER(0x11265ecull);
L_11265ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x26421u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1126618u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0xa88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1126634(Cpu *c) {
    FN_ENTER(0x1126634ull);
L_1126634:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x800u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_1126664; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_1126664:;
    c->x[20] = 0x1c8d700ull;
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112667cull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1126694(Cpu *c) {
    FN_ENTER(0x1126694ull);
L_1126694:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_112675c; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_1126754; }
L_11266c0:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11266d0ull; f_1126770(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_112675c; }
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
    if (COND_NE(c)) { goto L_112675c; }
    if (c->x[2] == 0) { goto L_112673c; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x1126738ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_112675c; }
L_112673c:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_112675c; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_11266c0; }
L_1126754:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1126760;
L_112675c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1126760:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1126770(Cpu *c) {
    FN_ENTER(0x1126770ull);
L_1126770:;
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
    c->x[30] = 0x11267b8ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_112692c; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_11267e8; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_11267ec; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_11267ec;
L_11267e8:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_11267ec:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_112692c; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_112692c; }
    if (c->x[8] == 0) { goto L_11268a0; }
L_1126804:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1126834; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1126824; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1126824:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_112692c; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1126894; }
L_1126834:;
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
    if (COND_NE(c)) { goto L_1126894; }
    if (c->x[2] == 0) { goto L_1126948; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1126890ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1126948; }
L_1126894:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1126804; }
    goto L_112692c;
L_11268a0:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112692c; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_112691c; }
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
    if (COND_NE(c)) { goto L_112691c; }
    if (c->x[2] == 0) { goto L_1126948; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1126918ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1126948; }
L_112691c:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_11268a0; }
    goto L_1126930;
L_112692c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1126930:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1126948:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1126930;
}
void f_1126950(Cpu *c) {
    FN_ENTER(0x1126950ull);
L_1126950:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_1126958(Cpu *c) {
    FN_ENTER(0x1126958ull);
L_1126958:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1126970ull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld8_u(c, 0x2268u);
    g_ld64_u(c, 0x27129u);
    g_ldp64_d(c, 0x57fddu);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1126994(Cpu *c) {
    FN_ENTER(0x1126994ull);
L_1126994:;
    return;
}
void f_1126998(Cpu *c) {
    FN_ENTER(0x1126998ull);
L_1126998:;
    TAIL_CALL(f_19935d8(c));
}
void f_112699c(Cpu *c) {
    FN_ENTER(0x112699cull);
L_112699c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2611808ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11269b8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11269c0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11269c8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11269d0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11269d8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11269e0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11269f0(Cpu *c) {
    FN_ENTER(0x11269f0ull);
L_11269f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2611000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x808273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1126a20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1126a30ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1126a4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1126a5cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1126a78ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1126a88ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1126aa4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1126ab4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1126accull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1126adcull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x112699cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1126b0c(Cpu *c) {
    FN_ENTER(0x1126b0cull);
L_1126b0c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1126b28ull; f_1234024(c);
    g_ld64_r(c, 8, 0x25ee508u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x15295u);
    if (c->x[20] == 0) { goto L_1126b48; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1126b48ull; f_19936c8(c);
L_1126b48:;
    g_ld64_u(c, 0xe60u);
    g_stp64_d(c, 0x54e95u);
    if (c->x[0] == 0) { goto L_1126b64; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
L_1126b64:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1126b74(Cpu *c) {
    FN_ENTER(0x1126b74ull);
L_1126b74:;
    g_ld64_r(c, 8, 0x25ea5d0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1126b90; }
    TAIL_CALL(f_1993698(c));
L_1126b90:;
    return;
}
void f_1126b94(Cpu *c) {
    FN_ENTER(0x1126b94ull);
L_1126b94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e908u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1126bc0; }
    c->x[30] = 0x1126bc0ull; f_1993698(c);
L_1126bc0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1126bd0(Cpu *c) {
    FN_ENTER(0x1126bd0ull);
L_1126bd0:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_st32_u(c, 0x23e1u);
    g_ldst_s(c, 0x1a80fa0u);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[26] = (uint32_t)((uint32_t)c->x[20] + 0x2u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[19] + 0x2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 8, 0x1126c28u);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x17u);
    c->x[0] = 0x1cdf074ull;
    c->x[30] = 0x1126c3cull; f_16aaf64(c);
    c->x[0] = (uint32_t)(0u + (uint32_t)c->x[19] * (uint32_t)c->x[20]);
    g_st64_u(c, 0x17f4u);
    c->x[30] = 0x1126c48ull; f_1203cf0(c);
    g_st64_u(c, 0x33e0u);
    g_st64_u(c, 0x7e1u);
    g_addsub_is(c, 0x2a7fu);
    g_st32_u(c, 0x27f3u);
    if (COND_LT(c)) { goto L_1126d84; }
    g_ld64_u(c, 0x17e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1126d84; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
    g_st64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x17e8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[26], 63) & 0x1fffffffeull));
    g_st64_u(c, 0x27e8u);
L_1126c98:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x17e9u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ld64_u(c, 0xbe9u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x1108u);
    g_stp64_d(c, 0xd7f08u);
    g_ld32_u(c, 0x23e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st64_u(c, 0x2be9u);
    g_st64_u(c, 0x23fcu);
L_1126cc4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_ldst_x(c, 0x5322f9u);
    g_ld64_u(c, 0x2fe8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[28]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_ldst_x(c, 0x5322f6u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x5326fbu);
    g_ld64_u(c, 0x27e9u);
    g_ldst_x(c, 0x5322f5u);
    g_ld64_u(c, 0x33e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[28]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    g_ldst_x(c, 0x5326fau);
    g_ldst_x(c, 0x516115u);
    g_ldst_s(c, 0x1a81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x2be2u);
    rt_blr(c, 8, 0x1126d18u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] | (uint32_t)c->x[25]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[26]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[21]);
    if ((uint32_t)c->x[8] != 0) { goto L_1126d4c; }
    g_ldst_s(c, 0x1a81fa0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x1126d38ull; f_1233e18(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1126d4c; }
    g_ld64_u(c, 0x33e9u);
    c->x[8] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x59212au);
L_1126d4c:;
    g_addi64(c, 0x1318u);
    g_addi64(c, 0x139cu);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1126cc4; }
    g_ldp64_d(c, 0xf7f98u);
    g_ld64_u(c, 0xfe8u);
    c->x[24] = (uint64_t)(c->x[24] + c->x[8]);
    g_ld64_u(c, 0x2fe8u);
    c->x[28] = (uint64_t)(c->x[28] + c->x[8]);
    g_ld32_u(c, 0x27e8u);
    g_ld64_u(c, 0x1be9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1126c98; }
L_1126d84:;
    c->x[30] = 0x1126d88ull; f_16aaf90(c);
    g_ld64_u(c, 0x33e0u);
    g_ld64_u(c, 0x7e1u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_1126db0(Cpu *c) {
    FN_ENTER(0x1126db0ull);
L_1126db0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26118b0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1126dccull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1126dd4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1126ddcull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1126de4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1126decull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1126df4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1126e04(Cpu *c) {
    FN_ENTER(0x1126e04ull);
L_1126e04:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2611000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x8b0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1126e34ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1126e44ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1126e60ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1126e70ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1126e8cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1126e9cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1126eb8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1126ec8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1126ee0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1126ef0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1126db0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1126f20(Cpu *c) {
    FN_ENTER(0x1126f20ull);
L_1126f20:;
    g_st32_u(c, 0xc1fu);
    g_ld64_r(c, 9, 0x25ee510u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4008u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x8u);
    return;
}
void f_1126f40(Cpu *c) {
    FN_ENTER(0x1126f40ull);
L_1126f40:;
    return;
}
void f_1126f44(Cpu *c) {
    FN_ENTER(0x1126f44ull);
L_1126f44:;
    TAIL_CALL(f_19935d8(c));
}
void f_1126f48(Cpu *c) {
    FN_ENTER(0x1126f48ull);
L_1126f48:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xb7effu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_stp64_d(c, 0x77fffu);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1126f78u);
    if ((uint32_t)c->x[0] == 0) { goto L_11270a8; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1126f80:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 9, 0x1126f98u);
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_1127070; }
    g_ldp64_d(c, 0x97d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_1126fd0; }
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_1126fc0; }
    c->x[30] = 0x1126fc0ull; f_19936c8(c);
L_1126fc0:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x13e8u);
    goto L_1126fe0;
L_1126fd0:;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1126fdcull; f_1059888(c);
    g_ld64_u(c, 0x13e8u);
L_1126fe0:;
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1127070; }
    g_ldp64_d(c, 0x126b6u);
    if (c->x[21] == 0) { goto L_1127004; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1127004ull; f_19936c8(c);
L_1127004:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x112700cull; f_1225e70(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1127018ull; f_1225e70(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_NE(c)) { goto L_1127054; }
    g_ld32_u(c, 0x12c8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1127054; }
    g_ld64_u(c, 0x7e8u);
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1127054; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1127044ull; f_1225e70(c);
    c->x[30] = 0x1127048ull; f_121b584(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_1127058;
L_1127054:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_1127058:;
    if (c->x[21] == 0) { goto L_1127064; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1127064ull; f_1993698(c);
L_1127064:;
    if ((uint32_t)c->x[22] == 0) { goto L_1127070; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_1127074;
L_1127070:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1127074:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1127080; }
    c->x[30] = 0x1127080ull; f_1993698(c);
L_1127080:;
    if ((uint32_t)c->x[21] != 0) { goto L_11270c0; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    rt_blr(c, 8, 0x1127098u);
    g_addsub_rs(c, 0x1029fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1126f80; }
    g_ldp64_d(c, 0x77d13u);
    goto L_11270b0;
L_11270a8:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_11270b0:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[19]);
    g_addsub_is(c, 0x40d1fu);
    g_csel(c, 0x20fff4u);
    goto L_11270c8;
L_11270c0:;
    g_ld64_u(c, 0xff3u);
    c->x[20] = (uint32_t)(0u | 0u);
L_11270c8:;
    if (c->x[19] == 0) { goto L_1127108; }
    g_ld64_u(c, 0x13e8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1127100; }
L_11270d8:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x13e9u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_11270f0; }
    c->x[30] = 0x11270ecull; f_1993698(c);
    g_ld64_u(c, 0x13e9u);
L_11270f0:;
    g_addsub_rs(c, 0x1cd3fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11270d8; }
    g_ld64_u(c, 0xff3u);
L_1127100:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1127108ull; f_19935d8(c);
L_1127108:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1127124(Cpu *c) {
    FN_ENTER(0x1127124ull);
L_1127124:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_stp64_d(c, 0x97fffu);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1127164u);
    if ((uint32_t)c->x[0] == 0) { goto L_1127298; }
    c->x[21] = (uint32_t)(0u | 0u);
L_112716c:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x1127184u);
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_1127260; }
    g_ldp64_d(c, 0x97d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_11271bc; }
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x520u);
    if (c->x[0] == 0) { goto L_11271ac; }
    c->x[30] = 0x11271acull; f_19936c8(c);
L_11271ac:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x13e8u);
    goto L_11271cc;
L_11271bc:;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x11271c8ull; f_1059888(c);
    g_ld64_u(c, 0x13e8u);
L_11271cc:;
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1127260; }
    g_ldp64_d(c, 0x126d7u);
    if (c->x[22] == 0) { goto L_11271f0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11271f0ull; f_19936c8(c);
L_11271f0:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x11271f8ull; f_1225e70(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1127204ull; f_1225e70(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_NE(c)) { goto L_1127240; }
    g_ld32_u(c, 0x12e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1127240; }
    g_ld64_u(c, 0x7e8u);
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1127240; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1127230ull; f_1225e70(c);
    c->x[30] = 0x1127234ull; f_121b584(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1127240; }
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_1127248;
L_1127240:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x14fffu);
L_1127248:;
    if (c->x[22] == 0) { goto L_1127254; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1127254ull; f_1993698(c);
L_1127254:;
    if ((uint32_t)c->x[23] == 0) { goto L_1127260; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1127264;
L_1127260:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1127264:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1127270; }
    c->x[30] = 0x1127270ull; f_1993698(c);
L_1127270:;
    if ((uint32_t)c->x[22] != 0) { goto L_1127454; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    rt_blr(c, 8, 0x1127288u);
    g_addsub_rs(c, 0x102bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_112716c; }
    g_ldp64_d(c, 0x77d28u);
    goto L_11272a0;
L_1127298:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_11272a0:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x40d3fu);
    if (COND_NE(c)) { goto L_1127450; }
    g_ldp64_d(c, 0x12296u);
    if (c->x[20] == 0) { goto L_11272c0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11272bcull; f_19936c8(c);
    g_ld64_u(c, 0xfe8u);
L_11272c0:;
    g_ldp64_d(c, 0x522b7u);
    if (c->x[21] == 0) { goto L_11272d0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11272d0ull; f_19936c8(c);
L_11272d0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11272d8ull; f_1225e70(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11272e4ull; f_1225e70(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_NE(c)) { goto L_1127438; }
    g_ld32_u(c, 0x12c8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1127438; }
    g_ld32_u(c, 0x12e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1127438; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x112730cull; f_1225e70(c);
    c->x[30] = 0x1127310ull; f_121b584(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1127438; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x112731cull; f_1225e70(c);
    g_mov64(c, 0x18u);
    c->x[30] = 0x1127324ull; f_121b3b8(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1127330ull; f_1226864(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x112733cull; f_121b3b8(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1127348ull; f_1226864(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1127354ull; f_121b3b8(c);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1127360ull; f_121b3b8(c);
    c->x[8] = (uint32_t)(0u | 0x99999999u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[28] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((int32_t)(uint32_t)c->x[9] >> 3));
    c->x[9] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[25]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[27]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_addsub_is(c, 0x91fu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_csel(c, 0x5a3f8u);
    c->x[30] = 0x1127398ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11273a4ull; f_1225e70(c);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x11273b8ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x277u);
    c->x[30] = 0x11273c4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55affu);
    g_st64_u(c, 0x676u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x6e8u);
    if (c->x[8] == 0) { goto L_11273f4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_112741c; }
L_11273f4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11273fcull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1127404ull; f_19936e8(c);
    g_ld64_u(c, 0x6e0u);
    g_stp64_d(c, 0x15ed7u);
    if (c->x[0] == 0) { goto L_1127414; }
    c->x[30] = 0x1127414ull; f_19936f8(c);
L_1127414:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x112741cull; f_1993698(c);
L_112741c:;
    if (c->x[21] == 0) { goto L_1127428; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1127428ull; f_1993698(c);
L_1127428:;
    if (c->x[20] == 0) { goto L_1127454; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1127434ull; f_1993698(c);
    goto L_1127454;
L_1127438:;
    if (c->x[21] == 0) { goto L_1127444; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1127444ull; f_1993698(c);
L_1127444:;
    if (c->x[20] == 0) { goto L_1127450; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1127450ull; f_1993698(c);
L_1127450:;
    g_stp64_d(c, 0x14fffu);
L_1127454:;
    g_ld64_u(c, 0xff3u);
    if (c->x[19] == 0) { goto L_1127498; }
    g_ld64_u(c, 0x13e8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1127490; }
L_1127468:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x13e9u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1127480; }
    c->x[30] = 0x112747cull; f_1993698(c);
    g_ld64_u(c, 0x13e9u);
L_1127480:;
    g_addsub_rs(c, 0x1cd3fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1127468; }
    g_ld64_u(c, 0xff3u);
L_1127490:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1127498ull; f_19935d8(c);
L_1127498:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_11274b8(Cpu *c) {
    FN_ENTER(0x11274b8ull);
L_11274b8:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_11274c0(Cpu *c) {
    FN_ENTER(0x11274c0ull);
L_11274c0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_11274c8(Cpu *c) {
    FN_ENTER(0x11274c8ull);
L_11274c8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_11274d0(Cpu *c) {
    FN_ENTER(0x11274d0ull);
L_11274d0:;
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
    rt_blr(c, 8, 0x112750cu);
    if ((uint32_t)c->x[0] == 0) { goto L_1127618; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112751cull; f_101fc34(c);
    g_ldp64_d(c, 0x15128u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1127618; }
    g_ld64_r(c, 8, 0x25ea198u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10119u);
L_112753c:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x1127554u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_11275f4; }
    c->x[30] = 0x1127560ull; f_1225e70(c);
    c->x[30] = 0x1127564ull; f_121b6a8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11275f4; }
    g_ld64_u(c, 0x29au);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1127574ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x1127580ull; f_1225e70(c);
    c->x[30] = 0x1127584ull; f_121b6a0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1127590ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1127598ull; f_19935a8(c);
    g_ld64_u(c, 0x6c8u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x15ff9u);
    g_stp64_d(c, 0x55edfu);
    if (c->x[8] == 0) { goto L_11275b8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11275e0; }
L_11275b8:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11275c0ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11275c8ull; f_19936e8(c);
    g_ld64_u(c, 0x6c0u);
    g_stp64_d(c, 0x15af6u);
    if (c->x[0] == 0) { goto L_11275d8; }
    c->x[30] = 0x11275d8ull; f_19936f8(c);
L_11275d8:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x11275e0ull; f_1993698(c);
L_11275e0:;
    c->x[8] = (uint64_t)(c->x[26] + c->x[24]);
    g_ld64_u(c, 0x500u);
    g_stp64_d(c, 0x122f6u);
    if (c->x[0] == 0) { goto L_11275f4; }
    c->x[30] = 0x11275f4ull; f_1993698(c);
L_11275f4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1127600; }
    c->x[30] = 0x1127600ull; f_1993698(c);
L_1127600:;
    g_ldp64_d(c, 0x15128u);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x10318u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x25a2bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_112753c; }
L_1127618:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1127634(Cpu *c) {
    FN_ENTER(0x1127634ull);
L_1127634:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_112763c(Cpu *c) {
    FN_ENTER(0x112763cull);
L_112763c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1127644(Cpu *c) {
    FN_ENTER(0x1127644ull);
L_1127644:;
    return;
}
void f_1127648(Cpu *c) {
    FN_ENTER(0x1127648ull);
L_1127648:;
    g_stp64_d(c, 0x123ffu);
    return;
}
void f_1127650(Cpu *c) {
    FN_ENTER(0x1127650ull);
L_1127650:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2611958ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x112766cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1127674ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x112767cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1127684ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x112768cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1127694ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11276a4(Cpu *c) {
    FN_ENTER(0x11276a4ull);
L_11276a4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2611000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x958273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11276d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11276e4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1127700ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1127710ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x112772cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112773cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1127758ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1127768ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1127780ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1127790ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x1127000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x650000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x11277b8ull; f_100019c(c);
    g_ld64_r(c, 1, 0x25ee518u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x507ffu);
    g_st32_u(c, 0x2028u);
    g_stp64_d(c, 0x107ffu);
    g_ld64_r(c, 0, 0x25ee520u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11277ec(Cpu *c) {
    FN_ENTER(0x11277ecull);
L_11277ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_1127824; }
L_1127808:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x1127814ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112781cull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1127808; }
L_1127824:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1127840; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
L_1127840:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1127850(Cpu *c) {
    FN_ENTER(0x1127850ull);
L_1127850:;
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
    c->x[30] = 0x112789cull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_11279e8; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_11278cc; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_11278d0; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_11278d0;
L_11278cc:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_11278d0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_11279e8; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_11279e8; }
    if (c->x[8] == 0) { goto L_1127970; }
L_11278e8:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_11278fc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_11278fc:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11279e8; }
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
    if (COND_NE(c)) { goto L_1127964; }
    if (c->x[2] == 0) { goto L_1127b24; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1127960ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1127b24; }
L_1127964:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11278e8; }
    goto L_11279e8;
L_1127970:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_11279e8; }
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
    if (COND_NE(c)) { goto L_11279e0; }
    if (c->x[2] == 0) { goto L_1127b24; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11279dcull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1127b24; }
L_11279e0:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1127970; }
L_11279e8:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x11279f0ull; f_19935a8(c);
    g_ld64_u(c, 0xac8u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x1288u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0xa88u);
    g_stp64_d(c, 0x35bffu);
    g_st64_u(c, 0x2dfu);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[23] == 0) { goto L_1127a40; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1127ab0; }
L_1127a40:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_1127a5c; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_1127a60;
L_1127a5c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1127a60:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1127a80ull; f_1127b44(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1127aa0; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_1127aa8; }
    g_mov64(c, 0x2b8u);
    goto L_1127ab0;
L_1127aa0:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1127ab0;
L_1127aa8:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_1127ab0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1127acc; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1127b18;
L_1127acc:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1127b18; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1127b0c; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1127b10; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1127b10;
L_1127b0c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1127b10:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1127b18:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1127b24:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1127b44(Cpu *c) {
    FN_ENTER(0x1127b44ull);
L_1127b44:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1127b80; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1127b7c; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1127b74ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1127b80;
L_1127b7c:;
    g_mov64(c, 0x34u);
L_1127b80:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1127b98; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1127c04;
L_1127b98:;
    if (COND_CS(c)) { goto L_1127c14; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1127bb4; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1127bb8;
L_1127bb4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1127bb8:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1127bec; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1127bf0;
L_1127bec:;
    c->x[30] = 0x1127bf0ull; f_1993728(c);
L_1127bf0:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1127c14; }
    g_mov64(c, 0x260u);
L_1127c04:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1127c24(c));
L_1127c14:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1127c24(Cpu *c) {
    FN_ENTER(0x1127c24ull);
L_1127c24:;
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
    if (c->x[20] == 0) { goto L_1127c90; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1127f5c; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1127c60ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1127c74; }
    c->x[30] = 0x1127c74ull; f_19935d8(c);
L_1127c74:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_1127ca8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1127cec;
L_1127c90:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1127ca0; }
    c->x[30] = 0x1127ca0ull; f_19935d8(c);
L_1127ca0:;
    g_st64_u(c, 0x67fu);
    goto L_1127f3c;
L_1127ca8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_1127cb0:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1127cb0; }
L_1127cec:;
    if (c->x[8] == 0) { goto L_1127d0c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1127cf8:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1127cf8; }
L_1127d0c:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_1127f3c; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_1127d38; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_1127d3c; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_1127d3c;
L_1127d38:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_1127d3c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1127f3c; }
L_1127d4c:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_1127d54:;
    if (c->x[22] == 0) { goto L_1127e40; }
L_1127d58:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_1127d6c; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_1127d6c:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1127f1c; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1127f2c; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1127e0c; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1127d9c:;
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
    if (COND_NE(c)) { goto L_1127e0c; }
    if (c->x[2] == 0) { goto L_1127e00; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1127df8ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1127e0c; }
    g_ld64_u(c, 0x368u);
L_1127e00:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1127d9c; }
L_1127e0c:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1127d58; }
    goto L_1127f3c;
L_1127e40:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1127f1c; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1127f2c; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1127ee8; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_1127e78:;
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
    if (COND_NE(c)) { goto L_1127ee8; }
    if (c->x[2] == 0) { goto L_1127edc; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1127ed4ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1127ee8; }
    g_ld64_u(c, 0x368u);
L_1127edc:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1127e78; }
L_1127ee8:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1127e40; }
    goto L_1127f3c;
L_1127f1c:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1127d54; }
    goto L_1127f3c;
L_1127f2c:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1127d4c; }
L_1127f3c:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_1127f5c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1127f6cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1127f90ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1127fa4ull; f_1993678(c);
    c->x[30] = 0x1127fa8ull; f_1993688(c);
    TAIL_CALL(f_1127fa8(c));
}
void f_1127fa8(Cpu *c) {
    FN_ENTER(0x1127fa8ull);
L_1127fa8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2611a28ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1127fc4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1127fccull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1127fd4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1127fdcull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1127fe4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1127fecull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1127ffc(Cpu *c) {
    FN_ENTER(0x1127ffcull);
L_1127ffc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2611000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xa28273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112802cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112803cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1128058ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1128068ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1128084ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1128094ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11280b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11280c0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11280d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11280e8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1127fa8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1128118(Cpu *c) {
    FN_ENTER(0x1128118ull);
L_1128118:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112812cull; f_1075fc8(c);
    g_ld64_r(c, 8, 0x25ee528u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x254d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1128160; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x4e68u);
L_1128160:;
    g_ldp64_d(c, 0x314d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1128184; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x6668u);
L_1128184:;
    g_ldp64_d(c, 0x374d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_11281a8; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x7268u);
L_11281a8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11281b4(Cpu *c) {
    FN_ENTER(0x11281b4ull);
L_11281b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11281c8ull; f_10765cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11281d8(Cpu *c) {
    FN_ENTER(0x11281d8ull);
L_11281d8:;
    c->x[0] = (uint32_t)(0xdu);
    return;
}
void f_11281e0(Cpu *c) {
    FN_ENTER(0x11281e0ull);
L_11281e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2611ad0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11281fcull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1128204ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x112820cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1128214ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x112821cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1128224ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1128234(Cpu *c) {
    FN_ENTER(0x1128234ull);
L_1128234:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2611000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xad0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1128264ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1128274ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1128290ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11282a0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11282bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11282ccull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11282e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11282f8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1128310ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1128320ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11281e0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1128350(Cpu *c) {
    FN_ENTER(0x1128350ull);
L_1128350:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25ea218u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1128378ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25edc38u);
    c->x[22] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x606d6u);
    c->x[21] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2d7u);
    g_ld64_u(c, 0x19eb5u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11283a8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ec340u);
    g_st64_u(c, 0xff7u);
    g_addi64(c, 0x10118u);
    g_st64_u(c, 0x7f8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11283d4u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11283e0ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ee530u);
    g_st64_u(c, 0x113u);
    g_ld64_r(c, 8, 0x25eadb8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11283fcull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25edbe8u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x2d6u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112841cull; f_111e194(c);
    g_st64_u(c, 0x7f8u);
    g_st64_u(c, 0xff6u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x112843cu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1128448ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eab58u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1128464ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128490u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112849cull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ee538u);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11284c0(Cpu *c) {
    FN_ENTER(0x11284c0ull);
L_11284c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11284d8ull; f_100908c(c);
    g_ld64_r(c, 8, 0x25ee540u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11284f4(Cpu *c) {
    FN_ENTER(0x11284f4ull);
L_11284f4:;
    TAIL_CALL(f_10090c0(c));
}
void f_11284f8(Cpu *c) {
    FN_ENTER(0x11284f8ull);
L_11284f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112850cull; f_10090c0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_112851c(Cpu *c) {
    FN_ENTER(0x112851cull);
L_112851c:;
    g_addi64(c, 0x1007ffu);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x15u);
    c->x[0] = 0x1cdf095ull;
    g_mov64(c, 0x79u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x112855cull; f_16aaf64(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1128568ull; f_132e6a0(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x13f6u);
    c->x[30] = 0x112857cull; f_132e6a0(c);
    g_ld32_u(c, 0x728u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_112894c; }
    c->x[24] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[19]);
    c->x[26] = (uint32_t)((uint32_t)c->x[24] + 0x6u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[26]);
    g_addsub_is(c, 0x200b7fu);
    if (COND_GE(c)) { goto L_112894c; }
    g_ld32_u(c, 0x328u);
    g_st32_u(c, 0xfe8u);
    g_ld32_u(c, 0xb28u);
    g_mov64(c, 0x320u);
    g_st32_u(c, 0x13e8u);
    c->x[30] = 0x11285b4ull; f_13ea904(c);
    g_ldst_s(c, 0x1900fa0u);
    g_ldst_s(c, 0x1980ba1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x707a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11285d0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x11285dcu);
    g_ld64_r(c, 8, 0x25ea200u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x10529u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112894c; }
    g_ld32_u(c, 0x728u);
    c->x[9] = (uint32_t)(0xf9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_112894c; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x322u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x1128628ull; f_1129684(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_112894c; }
    g_addi64(c, 0x707a2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112863cull; f_10091a4(c);
    g_addi64(c, 0x707a0u);
    c->x[30] = 0x1128644ull; f_13eaaa4(c);
    g_ldst_s(c, 0x1a00fa0u);
    g_ldst_s(c, 0x1a80ba1u);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112865cull; f_10091a4(c);
    g_addi64(c, 0x707a0u);
    c->x[30] = 0x1128664ull; f_13ea9d4(c);
    g_ldst_s(c, 0x1a00fa0u);
    g_ldst_s(c, 0x1a80ba1u);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112867cull; f_10091a4(c);
    g_addi64(c, 0x707a0u);
    c->x[30] = 0x1128684ull; f_13ea9d4(c);
    g_st64_u(c, 0x3be0u);
    g_addi64(c, 0x703e0u);
    g_st32_u(c, 0x7be1u);
    c->x[30] = 0x1128694ull; f_13eaaa4(c);
    g_ldst_s(c, 0x1a00fa0u);
    g_ldst_s(c, 0x1a80ba1u);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11286acull; f_10091a4(c);
    g_ld64_r(c, 8, 0x25eb950u);
    g_ld64_u(c, 0x13f6u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11286c4ull; f_1160abc(c);
    g_mov64(c, 0x17u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11286d4ull; f_132e6a0(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11286e4ull; f_132e6a0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    g_addi64(c, 0x603e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1fe8u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1128704ull; f_13eaec8(c);
    g_addsub_is(c, 0xc31fu);
    if (COND_LE(c)) { goto L_1128974; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_ld64_r(c, 27, 0x25ee530u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    g_ld32_u(c, 0xfe8u);
    g_st32_u(c, 0x17e8u);
    g_ld32_u(c, 0x13e8u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[19]);
    g_st32_u(c, 0x2fe8u);
L_1128734:;
    g_addsub_rs(c, 0x14f1fu);
    if (COND_LT(c)) { goto L_1128764; }
    g_addsub_is(c, 0x2ac8u);
    if (COND_LT(c)) { goto L_1128764; }
    g_ld32_u(c, 0x4ae9u);
    g_ld32_u(c, 0x17ebu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    g_ld32_u(c, 0x52e9u);
    g_ld32_u(c, 0x2feau);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
    goto L_112876c;
L_1128764:;
    g_ld32_u(c, 0x2feau);
    g_ld32_u(c, 0x17ebu);
L_112876c:;
    g_ld32_u(c, 0x728u);
    g_st32_u(c, 0x17ebu);
    g_st32_u(c, 0x2feau);
    g_st32_u(c, 0x6beau);
    c->x[28] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[8]);
    g_stp32_d(c, 0x317f8bu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128798u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x11287a4u);
    g_ld64_r(c, 8, 0x25ea1f0u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xfd29u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112893c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11287dcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x11287e8u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11287f4ull; f_10090c8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1128814; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x603e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128814u);
L_1128814:;
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x112881cull; f_13eaaa4(c);
    g_ldst_s(c, 0x1a00fa0u);
    g_ldst_s(c, 0x1a80ba1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128838u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1128844u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1128850ull; f_10090c8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1128870; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128870u);
L_1128870:;
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1128878ull; f_13ea9d4(c);
    g_ldst_s(c, 0x1a00fa0u);
    g_ldst_s(c, 0x1a80ba1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128894u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x11288a0u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11288acull; f_10090c8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11288cc; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11288ccu);
L_11288cc:;
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x11288d4ull; f_13eaaa4(c);
    g_st64_u(c, 0x2be0u);
    g_addi64(c, 0x503e0u);
    g_st32_u(c, 0x5be1u);
    c->x[30] = 0x11288e4ull; f_13ea9d4(c);
    g_ldst_s(c, 0x1a00fa0u);
    g_ldst_s(c, 0x1a80ba1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x112890cu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1128918ull; f_10090c8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1128938; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128938u);
L_1128938:;
    g_st32_u(c, 0x1ffcu);
L_112893c:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x16b1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1128734; }
    goto L_1128984;
L_112894c:;
    c->x[30] = 0x1128950ull; f_16aaf90(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_1128954:;
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
L_1128974:;
    g_ld32_u(c, 0x13e8u);
    g_st32_u(c, 0x2fe8u);
    g_ld32_u(c, 0xfe8u);
    g_st32_u(c, 0x17e8u);
L_1128984:;
    g_ld32_u(c, 0x1fe8u);
    g_ld32_u(c, 0x2ff6u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld32_u(c, 0x17fau);
    c->x[23] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_st32_u(c, 0x3fe9u);
    g_st32_u(c, 0x47e8u);
    g_ld64_r(c, 24, 0x25ea1f0u);
    c->x[8] = (uint32_t)(0u | 0xfffffffeu);
    g_st32_u(c, 0x43f7u);
L_11289b8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[26]);
    c->x[26] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[8]);
    c->x[27] = (uint32_t)(0u | 0xfffffffeu);
    c->x[23] = (uint32_t)(0u | 0x3u);
    g_stp32_d(c, 0x257d28u);
L_11289cc:;
    g_ld32_u(c, 0x4fe1u);
    c->x[19] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[27]);
    g_addi64(c, 0x607a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x11289e4ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11289f8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128a04u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128a34; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128a34u);
L_1128a34:;
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1128a48ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128a5cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128a68u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128a98; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128a98u);
L_1128a98:;
    g_ld32_u(c, 0x4fe1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[23]);
    g_addi64(c, 0x607a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1128ab0ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128ac4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128ad0u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128b00; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128b00u);
L_1128b00:;
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1128b14ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128b28u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128b34u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128b64; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128b64u);
L_1128b64:;
    g_ld32_u(c, 0x4be8u);
    g_addsub_is(c, 0x211fu);
    g_csel(c, 0x20ffe8u);
    g_csel(c, 0x257fe9u);
    g_addsub_is(c, 0x2afcu);
    g_csel(c, 0x207feau);
    g_addsub_is(c, 0x6affu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    g_csel(c, 0x20ffe9u);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1128d28; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1128d28; }
    g_ld32_u(c, 0x47f7u);
    g_ld32_u(c, 0x4fe1u);
    g_addi64(c, 0x607a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1128bacull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128bc0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128bccu);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128bfc; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128bfcu);
L_1128bfc:;
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1128c10ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128c24u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128c30u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128c60; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128c60u);
L_1128c60:;
    g_ld32_u(c, 0x4fe1u);
    g_addi64(c, 0x607a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1128c74ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128c88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128c94u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128cc4; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128cc4u);
L_1128cc4:;
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1128cd8ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128cecu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128cf8u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128d28; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128d28u);
L_1128d28:;
    g_ld32_u(c, 0x2ff6u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[28]);
    if ((uint32_t)c->x[28] != 0) { __asm__ volatile("" ::: "memory"); goto L_11289cc; }
    g_ld32_u(c, 0x4be9u);
    g_ld32_u(c, 0x17fau);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ld32_u(c, 0x43f7u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_11289b8; }
    g_ld64_u(c, 0x13e0u);
    c->x[30] = 0x1128d54ull; f_132e798(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1128ef4; }
    g_ld32_u(c, 0x1fe8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1128d74ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128d88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128d94u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128dc4; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128dc4u);
L_1128dc4:;
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1128dd8ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128decu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128df8u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128e28; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128e28u);
L_1128e28:;
    g_ld32_u(c, 0x3ff6u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1128e40ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128e54u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128e60u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128e90; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128e90u);
L_1128e90:;
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1128ea4ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128eb8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128ec4u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128ef4; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128ef4u);
L_1128ef4:;
    c->x[22] = (uint32_t)(0u | 0xfffffffdu);
L_1128ef8:;
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x32dad7u);
    c->x[19] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[26]);
    g_addsub_is(c, 0x62dfu);
    if (COND_EQ(c)) { goto L_1129054; }
    c->x[26] = (uint32_t)(0u | 0xfffffffdu);
    c->x[27] = (uint32_t)(0u | 0x3u);
    g_addsub_is(c, 0x8adfu);
    if (COND_NE(c)) { goto L_1128fc0; }
L_1128f1c:;
    g_addsub_is(c, 0x635fu);
    if (COND_EQ(c)) { goto L_1128fac; }
    g_addsub_is(c, 0x8b5fu);
    if (COND_EQ(c)) { goto L_1128fac; }
    g_addsub_is(c, 0x6affu);
    if (COND_LT(c)) { goto L_1128f44; }
    g_addsub_is(c, 0xb5fu);
    g_csel(c, 0x56f48u);
    g_addsub_is(c, 0x491fu);
    if (COND_GT(c)) { goto L_1128fac; }
L_1128f44:;
    g_ld32_u(c, 0x2fe8u);
    g_ld32_u(c, 0x1fe2u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[26]);
    c->x[30] = 0x1128f5cull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1128f70u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1128f7cu);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1128fac; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1128facu);
L_1128fac:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    g_addsub_is(c, 0xab5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1128f1c; }
    goto L_11290fc;
L_1128fc0:;
    g_addsub_is(c, 0x6affu);
    if (COND_LT(c)) { goto L_1128fd8; }
    g_addsub_is(c, 0xb5fu);
    g_csel(c, 0x56f48u);
    g_addsub_is(c, 0x491fu);
    if (COND_GT(c)) { goto L_1129040; }
L_1128fd8:;
    g_ld32_u(c, 0x2fe8u);
    g_ld32_u(c, 0x1fe2u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[26]);
    c->x[30] = 0x1128ff0ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1129004u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1129010u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1129040; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1129040u);
L_1129040:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    g_addsub_is(c, 0xab5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1128fc0; }
    goto L_11290fc;
L_1129054:;
    c->x[8] = (uint32_t)(0u | 0xfffffffdu);
L_1129058:;
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(0u | 0xfffffffeu);
    g_addsub_is(c, 0x635fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1129058; }
    g_addsub_is(c, 0x8b5fu);
    if (COND_EQ(c)) { goto L_11290fc; }
    g_addsub_is(c, 0x6affu);
    if (COND_LT(c)) { goto L_1129088; }
    g_addsub_is(c, 0xb5fu);
    g_csel(c, 0x32eb48u);
    g_addsub_is(c, 0x491fu);
    if (COND_GT(c)) { goto L_11290f0; }
L_1129088:;
    g_ld32_u(c, 0x2fe8u);
    g_ld32_u(c, 0x1fe2u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[8]);
    c->x[30] = 0x11290a0ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11290b4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x11290c0u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_11290f0; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11290f0u);
L_11290f0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1129058; }
L_11290fc:;
    g_ld32_u(c, 0x17fau);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0xaadfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1128ef8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] - 0x2u);
    g_st32_u(c, 0x1be8u);
    g_ld32_u(c, 0x2fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    g_st32_u(c, 0xbe8u);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_1129128:;
    g_ld32_u(c, 0xfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x37e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[26]);
    g_st32_u(c, 0x47e8u);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x43e8u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x2be9u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_1129150:;
    g_st32_u(c, 0x33e9u);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_1129170; }
    g_ld32_u(c, 0x2be8u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_1129170; }
    g_ld32_u(c, 0x33e8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_1129640; }
L_1129170:;
    g_ld64_u(c, 0x13e0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x112917cull; f_132e6a0(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GT(c)) { goto L_1129640; }
    g_ld64_u(c, 0x13e0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x1129190ull; f_132e6a0(c);
    c->x[27] = (uint64_t)(0x25ee000ull);
    g_ld32_u(c, 0x1ffau);
    g_ld64_u(c, 0x29b7bu);
    g_addsub_is(c, 0x201fu);
    if (COND_LT(c)) { goto L_1129224; }
    g_ld32_u(c, 0x13e8u);
    g_ld32_u(c, 0x33e9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0x2u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_11291b8:;
    g_ld32_u(c, 0x37e1u);
    g_addi64(c, 0x607a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x11291ccull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11291e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x11291ecu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11291f8ull; f_10090c8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1129218; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1129218u);
L_1129218:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_11291b8; }
L_1129224:;
    g_ldp32_d(c, 0x177d28u);
    g_ld32_u(c, 0x1bf3u);
    c->x[22] = (uint32_t)(0u | 0x3u);
    c->x[27] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    g_st32_u(c, 0x4fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_st32_u(c, 0x4be8u);
L_1129244:;
    g_ld32_u(c, 0x4fe3u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x1129258ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x112926cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1129278u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_11292a8; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11292a8u);
L_11292a8:;
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x11292bcull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11292d0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x11292dcu);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_112930c; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x112930cu);
L_112930c:;
    g_ld32_u(c, 0x4be3u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x1129320ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1129334u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1129340u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1129370; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1129370u);
L_1129370:;
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1129244; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] - 0x2u);
    g_st32_u(c, 0x3fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + 0x2u);
    c->x[22] = (uint32_t)(0u | 0xfffffffeu);
    g_st32_u(c, 0x3be8u);
L_1129390:;
    g_ld32_u(c, 0x47e9u);
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x32dac8u);
    g_addsub_is(c, 0x491fu);
    c->x[26] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[22]);
    if (COND_NE(c)) { goto L_1129440; }
    g_ld32_u(c, 0x43f3u);
    c->x[28] = (uint32_t)(0u | 0xfffffffeu);
    c->x[23] = (uint32_t)(0u | 0x2u);
L_11293b4:;
    g_addsub_is(c, 0xb9fu);
    g_csel(c, 0x55f88u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_1129428; }
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x11293d8ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11293ecu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x11293f8u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1129428; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1129428u);
L_1129428:;
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    g_addsub_is(c, 0x62ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11293b4; }
    goto L_1129634;
L_1129440:;
    g_ld32_u(c, 0x3fe3u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x1129454ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1129468u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1129474u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_11294a4; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11294a4u);
L_11294a4:;
    g_ld32_u(c, 0x4fe3u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x11294b8ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11294ccu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x11294d8u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1129508; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1129508u);
L_1129508:;
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x112951cull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1129530u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112953cu);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_112956c; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x112956cu);
L_112956c:;
    g_ld32_u(c, 0x4be3u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x1129580ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1129594u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x11295a0u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_11295d0; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x11295d0u);
L_11295d0:;
    g_ld32_u(c, 0x3be3u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x11295e4ull; f_13ea64c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x11295f8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1129604u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1129634; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x29d29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1129634u);
L_1129634:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0x6adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1129390; }
L_1129640:;
    g_ld32_u(c, 0x33e9u);
    g_ld32_u(c, 0x43e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x43e8u);
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1129150; }
    g_ld32_u(c, 0x2be9u);
    g_ldp32_d(c, 0xb7d1au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1be8u);
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1129128; }
    c->x[30] = 0x112967cull; f_16aaf90(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1128954;
}
void f_1129684(Cpu *c) {
    FN_ENTER(0x1129684ull);
L_1129684:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ldp32_d(c, 0x10b17u);
    g_ld32_u(c, 0x85au);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x203e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    c->x[30] = 0x11296c0ull; f_13ea640(c);
    g_addsub_is(c, 0x227fu);
    if (COND_LT(c)) { goto L_1129790; }
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    c->x[11] = (uint32_t)(0u | 0x2u);
L_11296d4:;
    g_addsub_is(c, 0xb9fu);
    g_csel(c, 0x207fe8u);
    g_addsub_rs(c, 0x12b9fu);
    g_csel(c, 0x52179u);
    c->x[27] = (uint32_t)(0u - (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x16f3fu);
    if (COND_LT(c)) { goto L_1129784; }
    c->x[22] = (uint32_t)((uint32_t)c->x[28] + (uint32_t)c->x[24]);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[25]);
    g_stp32_d(c, 0x57ef8u);
    g_stp32_d(c, 0x17d48u);
L_1129700:;
    c->x[23] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[23]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_1129708:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1129720ull; f_13ea64c(c);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x2be8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1129744u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1129750u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x112975cull; f_10090c8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1129798; }
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x1671fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1129708; }
    g_ldp32_d(c, 0x57ef8u);
    g_addsub_rs(c, 0x1677fu);
    g_ldp32_d(c, 0x17d48u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    c->x[11] = (uint32_t)(0u | 0x2u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1129700; }
L_1129784:;
    g_addsub_rs(c, 0x14f9fu);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_11296d4; }
L_1129790:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_112979c;
L_1129798:;
    c->x[0] = (uint32_t)(0u | 0u);
L_112979c:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_11297bc(Cpu *c) {
    FN_ENTER(0x11297bcull);
L_11297bc:;
    g_ld32_u(c, 0x1828u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_11297f8; }
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_1129818; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1129868; }
    g_ld32_u(c, 0x1808u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_1129868; }
    c->x[9] = 0x1d02934ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1129838u: goto L_1129838; case 0x1129844u: goto L_1129844; case 0x1129850u: goto L_1129850; case 0x112985cu: goto L_112985c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_11297f8:;
    g_ld32_u(c, 0x1808u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_1129868; }
    c->x[9] = 0x1d02914ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1129838u: goto L_1129838; case 0x1129844u: goto L_1129844; case 0x1129850u: goto L_1129850; case 0x112985cu: goto L_112985c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1129818:;
    g_ld32_u(c, 0x1808u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_1129868; }
    c->x[9] = 0x1d02924ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1129838u: goto L_1129838; case 0x1129844u: goto L_1129844; case 0x1129850u: goto L_1129850; case 0x112985cu: goto L_112985c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1129838:;
    g_ld64_r(c, 8, 0x25ecfd0u);
    goto L_1129864;
L_1129844:;
    g_ld64_r(c, 8, 0x25ecff8u);
    goto L_1129864;
L_1129850:;
    g_ld64_r(c, 8, 0x25ecfc0u);
    goto L_1129864;
L_112985c:;
    g_ld64_r(c, 8, 0x25ecfc8u);
L_1129864:;
    g_ld64_u(c, 0x100u);
L_1129868:;
    return;
}
void f_112986c(Cpu *c) {
    FN_ENTER(0x112986cull);
L_112986c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1129888ull; f_115ffd8(c);
    g_ld64_r(c, 8, 0x25ea898u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_11298c8; }
    g_ld32_u(c, 0x1a88u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_11298d8; }
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_11298e8; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_11298c8; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1160308(c));
L_11298c8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_11298d8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1160394(c));
L_11298e8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1160400(c));
}
void f_11298f8(Cpu *c) {
    FN_ENTER(0x11298f8ull);
L_11298f8:;
    g_ld32_u(c, 0x1808u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1129924; }
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_1129934; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1129950; }
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x250848u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)((int32_t)(uint32_t)c->x[8] >> 1));
    goto L_1129948;
L_1129924:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x3u);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x58908u);
    goto L_1129944;
L_1129934:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + ((uint32_t)c->x[2] << 1));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a128u);
L_1129944:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)((int32_t)(uint32_t)c->x[8] >> 2));
L_1129948:;
    c->x[9] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[2]));
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[2]);
L_1129950:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    return;
}
void f_1129958(Cpu *c) {
    FN_ENTER(0x1129958ull);
L_1129958:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1129968ull; f_132e6a0(c);
    g_ld64_r(c, 8, 0x25ed3b8u);
    g_ldst_x(c, 0x738100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_112997c(Cpu *c) {
    FN_ENTER(0x112997cull);
L_112997c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x112999cull; f_19935a8(c);
    c->x[20] = 0x1c99a6cull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x11299b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11299c8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11299dcull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x1a7fu);
    c->x[30] = 0x11299e8ull; f_1993608(c);
    g_ld64_r(c, 21, 0x25ecff8u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x11299fcull; f_19935a8(c);
    c->x[20] = 0x1c99a90ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1129a18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1129a28ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1129a3cull; f_1993828(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x1a68u);
    c->x[30] = 0x1129a4cull; f_1993608(c);
    g_ld64_r(c, 22, 0x25ecfc0u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2d3u);
    c->x[30] = 0x1129a60ull; f_19935a8(c);
    c->x[20] = 0x1c99ab8ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1129a7cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1129a8cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1129aa0ull; f_1993828(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x1a68u);
    c->x[30] = 0x1129ab0ull; f_1993608(c);
    g_ld64_r(c, 23, 0x25ecfc8u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2f3u);
    c->x[30] = 0x1129ac4ull; f_19935a8(c);
    c->x[20] = 0x1c99ae4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1129ae0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1129af0ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1129b04ull; f_1993828(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x1a68u);
    c->x[30] = 0x1129b14ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ecfd0u);
    c->x[10] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x1dd4au);
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2cbu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x157fddu);
    g_stp64_d(c, 0x52a68u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x12969u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1129b54(Cpu *c) {
    FN_ENTER(0x1129b54ull);
L_1129b54:;
    v_st_u(c, 0x800u);
    v_st_u(c, 0x2801u);
    v_st_u(c, 0x4802u);
    return;
}
void f_1129b64(Cpu *c) {
    FN_ENTER(0x1129b64ull);
L_1129b64:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1129b84ull; f_10e36c4(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    v_st_u(c, 0xa80u);
    c->x[30] = 0x1129b94ull; f_10e36c4(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    v_st_u(c, 0x2a80u);
    c->x[30] = 0x1129ba4ull; f_10e36c4(c);
    v_st_u(c, 0x4a80u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1129bb4(Cpu *c) {
    FN_ENTER(0x1129bb4ull);
L_1129bb4:;
    v_ld_u(c, 0x800u);
    return;
}
void f_1129bbc(Cpu *c) {
    FN_ENTER(0x1129bbcull);
L_1129bbc:;
    v_ld_u(c, 0x2800u);
    return;
}
void f_1129bc4(Cpu *c) {
    FN_ENTER(0x1129bc4ull);
L_1129bc4:;
    v_ld_u(c, 0x4800u);
    return;
}
void f_1129bcc(Cpu *c) {
    FN_ENTER(0x1129bccull);
L_1129bcc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1129be8ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1129bf4ull; f_10e2cbc(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1129bfcull; f_19935a8(c);
    v_ld_u(c, 0xa60u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1129c08ull; f_10c91f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1129c14ull; f_10e3274(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1129c1cull; f_19935a8(c);
    v_ld_u(c, 0x2a60u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1129c28ull; f_10c91f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1129c34ull; f_10e3274(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1129c3cull; f_19935a8(c);
    v_ld_u(c, 0x4a60u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1129c48ull; f_10c91f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1129c54ull; f_10e3274(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1129c68(Cpu *c) {
    FN_ENTER(0x1129c68ull);
L_1129c68:;
    v_ld_u(c, 0x800u);
    v_ld_u(c, 0x821u);
    fp_cmp_p(c, 0x20u);
    if (COND_NE(c)) { goto L_1129c9c; }
    v_ld_u(c, 0x2800u);
    v_ld_u(c, 0x2821u);
    fp_cmp_p(c, 0x20u);
    if (COND_NE(c)) { goto L_1129ca4; }
    v_ld_u(c, 0x4800u);
    v_ld_u(c, 0x4821u);
    fp_cmp_p(c, 0x20u);
    g_csel(c, 0x20ffe0u);
    return;
L_1129c9c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1129ca4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1129cac(Cpu *c) {
    FN_ENTER(0x1129cacull);
L_1129cac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2611bc8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1129cc8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1129cd0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1129cd8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1129ce0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1129ce8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1129cf0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1129d00(Cpu *c) {
    FN_ENTER(0x1129d00ull);
L_1129d00:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2611000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xbc8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1129d30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1129d40ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1129d5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1129d6cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1129d88ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1129d98ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1129db4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1129dc4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1129ddcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1129decull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1129cacull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1129e1c(Cpu *c) {
    FN_ENTER(0x1129e1cull);
L_1129e1c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1129e38ull; f_19935a8(c);
    c->x[20] = 0x1c8dd98ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1129e54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1129e64ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ee548u);
    g_ld64_r(c, 9, 0x25ee550u);
    g_ld64_u(c, 0x114u);
    g_addi64(c, 0x10135u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x275u);
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x74fffu);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa7fu);
    c->x[30] = 0x1129e98ull; f_1993828(c);
    c->x[8] = (uint32_t)(0xe4770000u);
    c->x[9] = (uint32_t)(0x2c050000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfe82u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x542fu);
    g_stp32_d(c, 0x194d28u);
    c->x[8] = (uint32_t)(0xffdb0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd3a0u);
    g_st64_u(c, 0x1674u);
    c->x[22] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x3a68u);
    g_ld64_u(c, 0x2aed6u);
    g_st64_u(c, 0x2d3u);
    c->x[30] = 0x1129ed0ull; f_1993608(c);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1129ed8ull; f_19935a8(c);
    c->x[20] = 0x1c99b10ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1129ef4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1129f04ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ecdb8u);
    g_ld64_u(c, 0x114u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x275u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x10cc1fu);
    g_st32_u(c, 0xa68u);
    c->x[30] = 0x1129f30ull; f_1993828(c);
    c->x[8] = (uint32_t)(0xf6580000u);
    c->x[9] = (uint32_t)(0x115b0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc43u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcf8eu);
    g_stp32_d(c, 0x194d28u);
    c->x[8] = (uint32_t)(0xffa90000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5821u);
    g_st64_u(c, 0x1674u);
    c->x[20] = (uint64_t)(0x25ec000ull);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x3a68u);
    g_ld64_u(c, 0x14694u);
    g_st64_u(c, 0x293u);
    c->x[30] = 0x1129f68ull; f_1993608(c);
    c->x[19] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2b273u);
    g_ld64_u(c, 0x289u);
    c->x[20] = 0x1c9498cull;
    g_stp64_d(c, 0x14d28u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1129f94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1129fa4ull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ee568u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x2b821u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1129fc4ull; f_1129fec(c);
    g_ld64_r(c, 8, 0x25eda98u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1129fd8ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1129fec(Cpu *c) {
    FN_ENTER(0x1129fecull);
L_1129fec:;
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
    goto L_112a054;
L_112a050:;
    g_ld64_u(c, 0x13fbu);
L_112a054:;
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
    if (c->x[27] == 0) { goto L_112a118; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_112a0a8; }
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x293u);
    if (COND_CC(c)) { goto L_112a0ac; }
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
    goto L_112a0ac;
L_112a0a8:;
    c->x[19] = (uint64_t)(c->x[20] & c->x[9]);
L_112a0ac:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd08u);
    if (c->x[8] == 0) { goto L_112a118; }
    if (c->x[10] == 0) { goto L_112a0f0; }
L_112a0bc:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_112a118; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_112a0d8; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_112a0d8:;
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_112a118; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112a0bc; }
    goto L_112a22c;
L_112a0f0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_112a118; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_112a118; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112a0f0; }
    goto L_112a22c;
L_112a118:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x112a120ull; f_19935a8(c);
    g_addi64(c, 0x1388u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x1cbe1u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xaf5u);
    g_stp64_d(c, 0x15e9fu);
    if (c->x[27] == 0) { goto L_112a14c; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_112a1bc; }
L_112a14c:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_112a168; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_112a16c;
L_112a168:;
    c->x[9] = (uint32_t)(0u | 0u);
L_112a16c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x112a18cull; f_112aaa8(c);
    g_ld64_u(c, 0x13fbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_112a1ac; }
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_CS(c)) { goto L_112a1b4; }
    g_mov64(c, 0x293u);
    goto L_112a1bc;
L_112a1ac:;
    c->x[19] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_112a1bc;
L_112a1b4:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
L_112a1bc:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd09u);
    if (c->x[9] == 0) { goto L_112a1d8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_112a220;
L_112a1d8:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x17f7u);
    g_st64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59cd19u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_112a220; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_112a214; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_112a218; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_112a218;
L_112a214:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_112a218:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59a137u);
L_112a220:;
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x111cu);
    g_st64_u(c, 0x1bfcu);
L_112a22c:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x4f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112a050; }
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x112a248ull; f_112a7e4(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_112a264; }
L_112a254:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x112a25cull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_112a254; }
L_112a264:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_112a274; }
    c->x[30] = 0x112a274ull; f_19935d8(c);
L_112a274:;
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
void f_112a298(Cpu *c) {
    FN_ENTER(0x112a298ull);
L_112a298:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112a2b4ull; f_11f12d0(c);
    g_ld64_r(c, 8, 0x25ee578u);
    g_st64_u(c, 0x527fu);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x112a2d0ull; f_13cf01c(c);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x112a2d8ull; f_102f49c(c);
    g_ld64_r(c, 8, 0x25eda98u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25ee558u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x55021u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112a304ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25edaa8u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x112a330u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112a33cull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112a348ull; f_13cf080(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_112a35c(Cpu *c) {
    FN_ENTER(0x112a35cull);
L_112a35c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eda98u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x112a388u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x55021u);
    rt_blr(c, 8, 0x112a3a0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_ldp64_d(c, 0x57fddu);
    g_ld32_u(c, 0x900u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112a3bc(Cpu *c) {
    FN_ENTER(0x112a3bcull);
L_112a3bc:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_112a3c4(Cpu *c) {
    FN_ENTER(0x112a3c4ull);
L_112a3c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eda98u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x112a3f0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x55021u);
    rt_blr(c, 8, 0x112a408u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x1500u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112a424(Cpu *c) {
    FN_ENTER(0x112a424ull);
L_112a424:;
    g_ld64_u(c, 0x1400u);
    return;
}
void f_112a42c(Cpu *c) {
    FN_ENTER(0x112a42cull);
L_112a42c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x112a448ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25eda98u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x2b129u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    g_addsub_is(c, 0x2a7fu);
    g_csel(c, 0xc23e8u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ldst_x(c, 0x5ba133u);
    g_ld64_u(c, 0x55021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112a480ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25edaa8u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x112a4acu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112a4b8ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_112a4d0(Cpu *c) {
    FN_ENTER(0x112a4d0ull);
L_112a4d0:;
    g_ld64_r(c, 9, 0x25ee560u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0xc23e8u);
    g_ldst_x(c, 0x5ba120u);
    return;
}
void f_112a4ec(Cpu *c) {
    FN_ENTER(0x112a4ecull);
L_112a4ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eda98u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x112a518u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x55021u);
    rt_blr(c, 8, 0x112a530u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_ldp64_d(c, 0x57fddu);
    g_ld32_u(c, 0x900u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112a54c(Cpu *c) {
    FN_ENTER(0x112a54cull);
L_112a54c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x2611ca8ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_112a590; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x112a574u); }
    if ((uint32_t)c->x[0] == 0) { goto L_112a590; }
    g_ld64_r(c, 8, 0x25eda98u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x84e88u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112a590ull; f_19937b8(c);
L_112a590:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x112a598ull; f_19935a8(c);
    c->x[2] = (uint64_t)(0x2611000ull);
    g_mov64(c, 0x14u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xca8042u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x112a5bcull; f_102e8dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_112a5cc(Cpu *c) {
    FN_ENTER(0x112a5ccull);
L_112a5cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eda98u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x112a5f8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x55021u);
    rt_blr(c, 8, 0x112a610u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    g_ldp64_d(c, 0x57fddu);
    g_ld32_u(c, 0x3900u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112a62c(Cpu *c) {
    FN_ENTER(0x112a62cull);
L_112a62c:;
    g_addi64(c, 0x10001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_112a638(Cpu *c) {
    FN_ENTER(0x112a638ull);
L_112a638:;
    g_addi64(c, 0x10001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_112a644(Cpu *c) {
    FN_ENTER(0x112a644ull);
L_112a644:;
    g_ld32_u(c, 0x3000u);
    return;
}
void f_112a64c(Cpu *c) {
    FN_ENTER(0x112a64cull);
L_112a64c:;
    g_ld32_u(c, 0x3400u);
    return;
}
void f_112a654(Cpu *c) {
    FN_ENTER(0x112a654ull);
L_112a654:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x54d29u);
    g_ld64_u(c, 0x8d08u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x40u);
    rt_blr(c, 8, 0x112a680u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x55021u);
    rt_blr(c, 8, 0x112a698u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x5269u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x908u);
    g_lds_u(c, 0x1800908u);
    g_ldst_x(c, 0x5ba120u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_112a6bc(Cpu *c) {
    FN_ENTER(0x112a6bcull);
L_112a6bc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x112a6e0ull; f_19935b8(c);
    g_st64_u(c, 0x5280u);
    c->x[21] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x83e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2b2b5u);
    g_ld64_u(c, 0x916u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x10101u);
    c->x[30] = 0x112a704ull; f_1993638(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x112a710u);
    g_ld64_u(c, 0x5288u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112a720ull; f_1993608(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x916u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x10101u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112a738ull; f_1993638(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x112a744u);
    g_ld64_u(c, 0x5288u);
    g_st64_u(c, 0x500u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112a754ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_112a768(Cpu *c) {
    FN_ENTER(0x112a768ull);
L_112a768:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112a77cull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_112a78c(Cpu *c) {
    FN_ENTER(0x112a78cull);
L_112a78c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ee580u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_112a7d8; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x112a7b0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ee588u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ee568u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_112a7d8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112a7e4(Cpu *c) {
    FN_ENTER(0x112a7e4ull);
L_112a7e4:;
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
    if (c->x[23] == 0) { goto L_112aa40; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10118u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_112a840:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x112a854u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_112aa38; }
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
    if (c->x[26] == 0) { goto L_112a920; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_112a8b0; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_112a8b4; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_112a8b4;
L_112a8b0:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_112a8b4:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_112a920; }
    if (c->x[10] == 0) { goto L_112a8f8; }
L_112a8c4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_112a920; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_112a8e0; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_112a8e0:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_112a920; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112a8c4; }
    goto L_112aa38;
L_112a8f8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_112a920; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_112a920; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112a8f8; }
    goto L_112aa38;
L_112a920:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x112a928ull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a7bu);
    g_st64_u(c, 0x2dfu);
    if (c->x[26] == 0) { goto L_112a958; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_112a9c8; }
L_112a958:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_112a974; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_112a978;
L_112a974:;
    c->x[9] = (uint32_t)(0u | 0u);
L_112a978:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112a998ull; f_112aaa8(c);
    g_ld64_u(c, 0xbfau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_112a9b8; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_112a9c0; }
    g_mov64(c, 0x37cu);
    goto L_112a9c8;
L_112a9b8:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_112a9c8;
L_112a9c0:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_112a9c8:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_112a9e4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_112aa2c;
L_112a9e4:;
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xff6u);
    g_st64_u(c, 0x2c9u);
    g_ldst_x(c, 0x59f118u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_112aa2c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_112aa20; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_112aa24; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_112aa24;
L_112aa20:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_112aa24:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59a136u);
L_112aa2c:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x13e8u);
L_112aa38:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_112a840; }
L_112aa40:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112aa48ull; f_19935a8(c);
    g_ld64_u(c, 0x3e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x112aa5cull; f_112ae3c(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_112aa74; }
L_112aa64:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x112aa6cull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_112aa64; }
L_112aa74:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_112aa84; }
    c->x[30] = 0x112aa84ull; f_19935d8(c);
L_112aa84:;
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
void f_112aaa8(Cpu *c) {
    FN_ENTER(0x112aaa8ull);
L_112aaa8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_112aae4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_112aae0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x112aad8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_112aae4;
L_112aae0:;
    g_mov64(c, 0x34u);
L_112aae4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_112aafc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_112ab68;
L_112aafc:;
    if (COND_CS(c)) { goto L_112ab78; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_112ab18; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_112ab1c;
L_112ab18:;
    c->x[8] = (uint32_t)(0u | 0u);
L_112ab1c:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_112ab50; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_112ab54;
L_112ab50:;
    c->x[30] = 0x112ab54ull; f_1993728(c);
L_112ab54:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_112ab78; }
    g_mov64(c, 0x260u);
L_112ab68:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_112ab88(c));
L_112ab78:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_112ab88(Cpu *c) {
    FN_ENTER(0x112ab88ull);
L_112ab88:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_112abe4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_112adf0; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x112abb4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_112abc8; }
    c->x[30] = 0x112abc8ull; f_19935d8(c);
L_112abc8:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_112abfc; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_112ac40;
L_112abe4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_112abf4; }
    c->x[30] = 0x112abf4ull; f_19935d8(c);
L_112abf4:;
    g_st64_u(c, 0x67fu);
    goto L_112ade0;
L_112abfc:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_112ac04:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112ac04; }
L_112ac40:;
    if (c->x[9] == 0) { goto L_112ac60; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_112ac4c:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_112ac4c; }
L_112ac60:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_112ade0; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_112ac8c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_112ac90; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_112ac90;
L_112ac8c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_112ac90:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_112ade0; }
    g_mov64(c, 0x14du);
L_112aca4:;
    if (c->x[9] == 0) { goto L_112ad40; }
    g_mov64(c, 0x14cu);
L_112acac:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_112acb4:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_112acc8; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_112acc8:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_112ad30; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_112adc8; }
L_112ace4:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_112ad00; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_112ace4; }
L_112ad00:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_112acb4; }
    goto L_112ade0;
L_112ad30:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_112acac; }
    goto L_112ade0;
L_112ad40:;
    g_mov64(c, 0x1ecu);
L_112ad44:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_112adb4; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_112adc8; }
    g_mov64(c, 0x190u);
L_112ad68:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_112ad84; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_112ad68; }
L_112ad84:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_112ad44; }
    goto L_112ade0;
L_112adb4:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_112ad40; }
    goto L_112ade0;
L_112adc8:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_112aca4; }
L_112ade0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_112adf0:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x112ae00ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x112ae24ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x112ae38ull; f_1993678(c);
    c->x[30] = 0x112ae3cull; f_1993688(c);
    TAIL_CALL(f_112ae3c(c));
}
void f_112ae3c(Cpu *c) {
    FN_ENTER(0x112ae3cull);
L_112ae3c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25ee590u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x112ae7cull; f_1993638(c);
    g_ld64_r(c, 8, 0x25ee598u);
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
    if (c->x[24] == 0) { goto L_112af60; }
    c->x[22] = (uint64_t)(0x25ed000ull);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x552d6u);
    g_ld64_u(c, 0x55508u);
    g_addi64(c, 0x10119u);
L_112aecc:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x112aee0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x112aeecull; f_112b8c8(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x112aefcull; f_112af84(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x112af08ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x112af14ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_112af44; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_112af50;
L_112af44:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112af50ull; f_1033a98(c);
L_112af50:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112af58ull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_112aecc; }
L_112af60:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x112af68ull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_112af84(Cpu *c) {
    FN_ENTER(0x112af84ull);
L_112af84:;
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
    c->x[30] = 0x112afd0ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_112b11c; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_112b000; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_112b004; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_112b004;
L_112b000:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_112b004:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_112b11c; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_112b11c; }
    if (c->x[8] == 0) { goto L_112b0a4; }
L_112b01c:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_112b030; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_112b030:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_112b11c; }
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
    if (COND_NE(c)) { goto L_112b098; }
    if (c->x[2] == 0) { goto L_112b244; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112b094ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_112b244; }
L_112b098:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_112b01c; }
    goto L_112b11c;
L_112b0a4:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_112b11c; }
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
    if (COND_NE(c)) { goto L_112b114; }
    if (c->x[2] == 0) { goto L_112b244; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112b110ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_112b244; }
L_112b114:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_112b0a4; }
L_112b11c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x112b124ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x112b134ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_112b160; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_112b1d0; }
L_112b160:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_112b17c; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_112b180;
L_112b17c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_112b180:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x112b1a0ull; f_112baa8(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_112b1c0; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_112b1c8; }
    g_mov64(c, 0x2b8u);
    goto L_112b1d0;
L_112b1c0:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_112b1d0;
L_112b1c8:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_112b1d0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_112b1ec; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_112b238;
L_112b1ec:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_112b238; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_112b22c; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_112b230; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_112b230;
L_112b22c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_112b230:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_112b238:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_112b244:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_112b264(Cpu *c) {
    FN_ENTER(0x112b264ull);
L_112b264:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_112b270(Cpu *c) {
    FN_ENTER(0x112b270ull);
L_112b270:;
    g_addi64(c, 0x30000u);
    return;
}
void f_112b278(Cpu *c) {
    FN_ENTER(0x112b278ull);
L_112b278:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_112b280(Cpu *c) {
    FN_ENTER(0x112b280ull);
L_112b280:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x112b2a0ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112b2b8u);
    g_ld64_r(c, 1, 0x25edaa0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x112b2ccull; f_111e194(c);
    g_ld64_r(c, 8, 0x25edaa8u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_112b2f4(Cpu *c) {
    FN_ENTER(0x112b2f4ull);
L_112b2f4:;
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
    g_ld64_u(c, 0x55021u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112b334u);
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
void f_112b35c(Cpu *c) {
    FN_ENTER(0x112b35cull);
L_112b35c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112b384ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_112b39c(Cpu *c) {
    FN_ENTER(0x112b39cull);
L_112b39c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_112b4d8; }
    if (c->x[21] == 0) { goto L_112b4d0; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x2d042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x112b3dcull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_112b4d0; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x2d442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x112b400ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_112b4dc; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_112b4d0; }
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
    if (COND_NE(c)) { goto L_112b4d0; }
    if (c->x[2] == 0) { goto L_112b478; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112b474ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_112b4d0; }
L_112b478:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_112b4d0; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_112b4b8; }
L_112b498:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_112b4d0; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112b498; }
L_112b4b8:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_112bf0c(c));
L_112b4d0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_112b4dc;
L_112b4d8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_112b4dc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_112b4ec(Cpu *c) {
    FN_ENTER(0x112b4ecull);
L_112b4ec:;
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
    c->x[30] = 0x112b51cull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_112b5b0; }
    c->x[20] = (uint64_t)(0x25ed000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x55294u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_112b550:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x112b568u);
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112b550; }
    goto L_112b5b4;
L_112b5b0:;
    c->x[24] = (uint32_t)(0u | 0u);
L_112b5b4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_112b5d0(Cpu *c) {
    FN_ENTER(0x112b5d0ull);
L_112b5d0:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_112b5e0(Cpu *c) {
    FN_ENTER(0x112b5e0ull);
L_112b5e0:;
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
    if (COND_HI(c)) { goto L_112b618; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x112b614ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_112b618:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_112b628(Cpu *c) {
    FN_ENTER(0x112b628ull);
L_112b628:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_112b67c; }
    c->x[21] = (uint32_t)(0u | 0u);
L_112b650:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112b664u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_112b680; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112b650; }
L_112b67c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_112b680:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_112b694(Cpu *c) {
    FN_ENTER(0x112b694ull);
L_112b694:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x112b6a4ull; f_112bfe8(c);
    if (c->x[0] == 0) { goto L_112b6ac; }
    g_ld64_u(c, 0x1400u);
L_112b6ac:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_112b6b4(Cpu *c) {
    FN_ENTER(0x112b6b4ull);
L_112b6b4:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_112b6c4(Cpu *c) {
    FN_ENTER(0x112b6c4ull);
L_112b6c4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ee598u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_112b6f4;
L_112b6f0:;
    g_addi64(c, 0x8294u);
L_112b6f4:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_112b718; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_112b6f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x112b710u);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_112b6f0;
L_112b718:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_112b73c; }
L_112b720:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x112b72cull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112b734ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_112b720; }
L_112b73c:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_112b74c; }
    c->x[30] = 0x112b74cull; f_19935d8(c);
L_112b74c:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_112b77c; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_112b778; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_112b778:;
    c->x[30] = 0x112b77cull; f_19935d8(c);
L_112b77c:;
    g_ld64_r(c, 8, 0x25ee590u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_112b7a0(Cpu *c) {
    FN_ENTER(0x112b7a0ull);
L_112b7a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112b7b4ull; f_112b6c4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_112b7c4(Cpu *c) {
    FN_ENTER(0x112b7c4ull);
L_112b7c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_112b888; }
    if (c->x[1] == 0) { goto L_112b880; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25ee5a8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x112b800ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_112b88c; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_112b880; }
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
    if (COND_NE(c)) { goto L_112b880; }
    if (c->x[2] == 0) { goto L_112b888; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112b874ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_112b88c;
L_112b880:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_112b88c;
L_112b888:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_112b88c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112b898(Cpu *c) {
    FN_ENTER(0x112b898ull);
L_112b898:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x112b8b8ull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112b8c8(Cpu *c) {
    FN_ENTER(0x112b8c8ull);
L_112b8c8:;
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
    c->x[30] = 0x112b910ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_112ba84; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_112b940; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_112b944; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_112b944;
L_112b940:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_112b944:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_112ba84; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_112ba84; }
    if (c->x[8] == 0) { goto L_112b9f8; }
L_112b95c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_112b98c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_112b97c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_112b97c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_112ba84; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_112b9ec; }
L_112b98c:;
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
    if (COND_NE(c)) { goto L_112b9ec; }
    if (c->x[2] == 0) { goto L_112baa0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112b9e8ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_112baa0; }
L_112b9ec:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_112b95c; }
    goto L_112ba84;
L_112b9f8:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112ba84; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_112ba74; }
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
    if (COND_NE(c)) { goto L_112ba74; }
    if (c->x[2] == 0) { goto L_112baa0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112ba70ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_112baa0; }
L_112ba74:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_112b9f8; }
    goto L_112ba88;
L_112ba84:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_112ba88:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_112baa0:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_112ba88;
}
void f_112baa8(Cpu *c) {
    FN_ENTER(0x112baa8ull);
L_112baa8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_112bae4; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_112bae0; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x112bad8ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_112bae4;
L_112bae0:;
    g_mov64(c, 0x34u);
L_112bae4:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_112bafc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_112bb68;
L_112bafc:;
    if (COND_CS(c)) { goto L_112bb78; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_112bb18; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_112bb1c;
L_112bb18:;
    c->x[8] = (uint32_t)(0u | 0u);
L_112bb1c:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_112bb50; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_112bb54;
L_112bb50:;
    c->x[30] = 0x112bb54ull; f_1993728(c);
L_112bb54:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_112bb78; }
    g_mov64(c, 0x260u);
L_112bb68:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_112bb88(c));
L_112bb78:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_112bb88(Cpu *c) {
    FN_ENTER(0x112bb88ull);
L_112bb88:;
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
    if (c->x[20] == 0) { goto L_112bbf4; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_112bec0; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x112bbc4ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_112bbd8; }
    c->x[30] = 0x112bbd8ull; f_19935d8(c);
L_112bbd8:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_112bc0c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_112bc50;
L_112bbf4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_112bc04; }
    c->x[30] = 0x112bc04ull; f_19935d8(c);
L_112bc04:;
    g_st64_u(c, 0x67fu);
    goto L_112bea0;
L_112bc0c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_112bc14:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112bc14; }
L_112bc50:;
    if (c->x[8] == 0) { goto L_112bc70; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_112bc5c:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_112bc5c; }
L_112bc70:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_112bea0; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_112bc9c; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_112bca0; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_112bca0;
L_112bc9c:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_112bca0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_112bea0; }
L_112bcb0:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_112bcb8:;
    if (c->x[22] == 0) { goto L_112bda4; }
L_112bcbc:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_112bcd0; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_112bcd0:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_112be80; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_112be90; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_112bd70; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_112bd00:;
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
    if (COND_NE(c)) { goto L_112bd70; }
    if (c->x[2] == 0) { goto L_112bd64; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x112bd5cull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_112bd70; }
    g_ld64_u(c, 0x368u);
L_112bd64:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_112bd00; }
L_112bd70:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_112bcbc; }
    goto L_112bea0;
L_112bda4:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_112be80; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_112be90; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_112be4c; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_112bddc:;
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
    if (COND_NE(c)) { goto L_112be4c; }
    if (c->x[2] == 0) { goto L_112be40; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x112be38ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_112be4c; }
    g_ld64_u(c, 0x368u);
L_112be40:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_112bddc; }
L_112be4c:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_112bda4; }
    goto L_112bea0;
L_112be80:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_112bcb8; }
    goto L_112bea0;
L_112be90:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_112bcb0; }
L_112bea0:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_112bec0:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x112bed0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x112bef4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x112bf08ull; f_1993678(c);
    c->x[30] = 0x112bf0cull; f_1993688(c);
    TAIL_CALL(f_112bf0c(c));
}
void f_112bf0c(Cpu *c) {
    FN_ENTER(0x112bf0cull);
L_112bf0c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_112bfd4; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_112bfcc; }
L_112bf38:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112bf48ull; f_112bfe8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_112bfd4; }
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
    if (COND_NE(c)) { goto L_112bfd4; }
    if (c->x[2] == 0) { goto L_112bfb4; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x112bfb0ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_112bfd4; }
L_112bfb4:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_112bfd4; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_112bf38; }
L_112bfcc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_112bfd8;
L_112bfd4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_112bfd8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_112bfe8(Cpu *c) {
    FN_ENTER(0x112bfe8ull);
L_112bfe8:;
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
    c->x[30] = 0x112c030ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_112c1a4; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_112c060; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_112c064; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_112c064;
L_112c060:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_112c064:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_112c1a4; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_112c1a4; }
    if (c->x[8] == 0) { goto L_112c118; }
L_112c07c:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_112c0ac; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_112c09c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_112c09c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_112c1a4; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_112c10c; }
L_112c0ac:;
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
    if (COND_NE(c)) { goto L_112c10c; }
    if (c->x[2] == 0) { goto L_112c1c0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112c108ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_112c1c0; }
L_112c10c:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_112c07c; }
    goto L_112c1a4;
L_112c118:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112c1a4; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_112c194; }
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
    if (COND_NE(c)) { goto L_112c194; }
    if (c->x[2] == 0) { goto L_112c1c0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112c190ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_112c1c0; }
L_112c194:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_112c118; }
    goto L_112c1a8;
L_112c1a4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_112c1a8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_112c1c0:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_112c1a8;
}
void f_112c1c8(Cpu *c) {
    FN_ENTER(0x112c1c8ull);
L_112c1c8:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_112c1d0(Cpu *c) {
    FN_ENTER(0x112c1d0ull);
L_112c1d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x112c1e8ull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld8_u(c, 0x2268u);
    g_ld64_u(c, 0x2c529u);
    g_ldp64_d(c, 0x57fddu);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112c20c(Cpu *c) {
    FN_ENTER(0x112c20cull);
L_112c20c:;
    return;
}
void f_112c210(Cpu *c) {
    FN_ENTER(0x112c210ull);
L_112c210:;
    TAIL_CALL(f_19935d8(c));
}
void f_112c214(Cpu *c) {
    FN_ENTER(0x112c214ull);
L_112c214:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2611cb8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x112c230ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x112c238ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x112c240ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x112c248ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x112c250ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x112c258ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_112c268(Cpu *c) {
    FN_ENTER(0x112c268ull);
L_112c268:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2611000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xcb8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112c298ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112c2a8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x112c2c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112c2d4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x112c2f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112c300ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x112c31cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112c32cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112c344ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112c354ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x112c214ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_112c384(Cpu *c) {
    FN_ENTER(0x112c384ull);
L_112c384:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112c398ull; f_1075fc8(c);
    g_ld64_r(c, 8, 0x25ee5b0u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x112c3b0ull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25ec220u);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    c->x[9] = (uint32_t)(0x2d640000u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1u);
    g_stp32_d(c, 0x50128u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_stp32_d(c, 0x90128u);
    g_ldp64_d(c, 0x274d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_112c400; }
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x4e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4e68u);
    goto L_112c40c;
L_112c400:;
    g_addi64(c, 0x90260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x112c40cull; f_1077308(c);
L_112c40c:;
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xcd09u);
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xd509u);
    g_ld64_u(c, 0x3668u);
    c->x[9] = (uint32_t)(0x14u);
    g_st32_u(c, 0xd909u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112c43c(Cpu *c) {
    FN_ENTER(0x112c43cull);
L_112c43c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0x5u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x112c458ull; f_132e6a0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_112c478; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x112c468ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112c474ull; f_112c8c0(c);
    goto L_112c48c;
L_112c478:;
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x112c480ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112c48cull; f_13f48ac(c);
L_112c48c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112c49c(Cpu *c) {
    FN_ENTER(0x112c49cull);
L_112c49c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 26, 0x25ec0a0u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x61908u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x112c4e8ull; f_10b5050(c);
    c->x[27] = (uint32_t)(0u | 0x7u);
L_112c4ec:;
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112c4f8ull; f_132e6a0(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112c508ull; f_132e6a0(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[0] + 0x8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x112c520ull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x112c534ull; f_123b160(c);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + 0x20u);
    c->x[30] = 0x112c544ull; f_132e6a0(c);
    g_ld64_u(c, 0x359u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x91cu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x112c564ull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    rt_blr(c, 28, 0x112c580u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_112c4ec; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x112c59cull; f_1076c2c(c);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_112c5bc(Cpu *c) {
    FN_ENTER(0x112c5bcull);
L_112c5bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112c5d0ull; f_10765cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_112c5e0(Cpu *c) {
    FN_ENTER(0x112c5e0ull);
L_112c5e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2611d60ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x112c5fcull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x112c604ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x112c60cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x112c614ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x112c61cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x112c624ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_112c634(Cpu *c) {
    FN_ENTER(0x112c634ull);
L_112c634:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2611000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xd60273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112c664ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112c674ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x112c690ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112c6a0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x112c6bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112c6ccull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x112c6e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112c6f8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112c710ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112c720ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x112c5e0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_112c750(Cpu *c) {
    FN_ENTER(0x112c750ull);
L_112c750:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25ea218u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112c778ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25edc38u);
    c->x[22] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x5fed6u);
    c->x[21] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2d7u);
    g_ld64_u(c, 0x19eb5u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112c7a8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ec340u);
    g_st64_u(c, 0xff7u);
    g_addi64(c, 0x10118u);
    g_st64_u(c, 0x7f8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x112c7d4u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112c7e0ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ee5b8u);
    g_st64_u(c, 0x113u);
    g_ld64_r(c, 8, 0x25eadb8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112c7fcull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25edbe8u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x2d6u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112c81cull; f_111e194(c);
    g_st64_u(c, 0x7f8u);
    g_st64_u(c, 0xff6u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x112c83cu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112c848ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25eab58u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112c864ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x112c890u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x112c89cull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ee5c0u);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_112c8c0(Cpu *c) {
    FN_ENTER(0x112c8c0ull);
L_112c8c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112c8d8ull; f_100908c(c);
    g_ld64_r(c, 8, 0x25ee5c8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112c8f4(Cpu *c) {
    FN_ENTER(0x112c8f4ull);
L_112c8f4:;
    TAIL_CALL(f_10090c0(c));
}
void f_112c8f8(Cpu *c) {
    FN_ENTER(0x112c8f8ull);
L_112c8f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112c90cull; f_10090c0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_112c91c(Cpu *c) {
    FN_ENTER(0x112c91cull);
L_112c91c:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x14u);
    c->x[0] = 0x1cdf0acull;
    g_mov64(c, 0x75u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x112c95cull; f_16aaf64(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x112c968ull; f_132e6a0(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x112c978ull; f_132e6a0(c);
    g_ld32_u(c, 0x6a9u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_112d508; }
    c->x[23] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x5u);
    g_st32_u(c, 0x2fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_GT(c)) { goto L_112d508; }
    c->x[22] = (uint32_t)((uint32_t)c->x[23] + 0x6u);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_112cad8; }
    g_st32_u(c, 0xff7u);
    g_st64_u(c, 0xff8u);
    g_ld32_u(c, 0x2a8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[26] = (uint32_t)(0u | 0x2u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_112c9c4:;
    g_addsub_rs(c, 0x126ffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x2u);
    g_csel(c, 0x207febu);
    g_addsub_rs(c, 0x12affu);
    g_csel(c, 0x5e97bu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_112cabc; }
    c->x[24] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[27]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[27]);
    g_addsub_rs(c, 0x12b1fu);
    if (COND_GT(c)) { goto L_112cabc; }
    g_addsub_is(c, 0x1feaffu);
    if (COND_HI(c)) { goto L_112ca88; }
L_112c9f4:;
    g_ld32_u(c, 0xaa9u);
    c->x[25] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[27]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[27]);
    g_addsub_rs(c, 0x1273fu);
    if (COND_LE(c)) { goto L_112ca10; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_112ca6c;
L_112ca10:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x151cu);
    g_addi64(c, 0x503e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x112ca2cull; f_13ea64c(c);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 28, 0x112ca38u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x112ca44u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112ca50ull; f_10090c8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_112ca68; }
    g_ld32_u(c, 0xaa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[27]);
    g_addsub_rs(c, 0x1233fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_112ca10; }
L_112ca68:;
    g_ld32_u(c, 0x2a8u);
L_112ca6c:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_112ca80; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[27]);
    g_addsub_rs(c, 0x1271fu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_112c9f4; }
L_112ca80:;
    g_ld32_u(c, 0x6a9u);
    goto L_112cabc;
L_112ca88:;
    g_ld32_u(c, 0xaacu);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[27]);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[27]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[27]);
L_112ca9c:;
    g_addsub_rs(c, 0x1317fu);
    if (COND_LE(c)) { goto L_112cab8; }
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    g_addsub_rs(c, 0x129bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_112ca9c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_112cabc;
L_112cab8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_112cabc:;
    c->x[10] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x12affu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_112c9c4; }
    g_ld64_u(c, 0xff8u);
    g_ld32_u(c, 0xff7u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_112d508; }
L_112cad8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x112cae8ull; f_13ea904(c);
    g_st64_u(c, 0x2be0u);
    g_st32_u(c, 0x5be1u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x112cafcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x112cb08u);
    g_ld64_r(c, 8, 0x25ea200u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x10529u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112d508; }
    g_ld32_u(c, 0x6a8u);
    c->x[9] = (uint32_t)(0xfau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_112d508; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x112cb48ull; f_13ea904(c);
    g_st64_u(c, 0x2be0u);
    g_st32_u(c, 0x5be1u);
    g_addi64(c, 0x503e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x112cb60ull; f_10091a4(c);
    g_ld64_r(c, 8, 0x25eb950u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x112cb74ull; f_1160abc(c);
    g_st64_u(c, 0x13e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x112cb84ull; f_132e6a0(c);
    g_ld32_u(c, 0x2fe8u);
    g_st32_u(c, 0x7e0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[22] = (uint32_t)(0u | 0x3u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0xff8u);
    c->x[30] = 0x112cba4ull; f_132e6a0(c);
    g_ld32_u(c, 0x2bau);
    g_ld32_u(c, 0xab9u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x503e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x112cbc4ull; f_13eaec8(c);
    g_addsub_is(c, 0xa2ffu);
    g_stp32_d(c, 0x57efbu);
    c->x[23] = (uint32_t)(0u | 0u);
    if (COND_LE(c)) { goto L_112cc98; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
L_112cbe4:;
    g_ld32_u(c, 0x6a8u);
    c->x[27] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1731fu);
    if (COND_LT(c)) { goto L_112cc14; }
    g_addsub_is(c, 0x2ac8u);
    if (COND_LT(c)) { goto L_112cc14; }
    g_ld64_u(c, 0x13eau);
    g_ld32_u(c, 0x4949u);
    c->x[26] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[26]);
    g_ld32_u(c, 0x5149u);
    c->x[25] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[25]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_112cc14:;
    g_stp32_d(c, 0x297f7au);
    g_st32_u(c, 0x5bf9u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112cc30u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112cc3cu);
    g_ld64_r(c, 8, 0x25ea1f0u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xfd29u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112cc88; }
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x503e2u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x2dd29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112cc84u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[27]);
L_112cc88:;
    g_ld32_u(c, 0x2fe8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x1231fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_112cbe4; }
L_112cc98:;
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x112ccacull; f_13ea64c(c);
    c->x[24] = (uint64_t)(0x25ea000ull);
    c->x[28] = (uint64_t)(0x25ea000ull);
    c->x[27] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xfb18u);
    g_ld64_u(c, 0xff9cu);
    g_ld64_u(c, 0x2e37bu);
    c->x[25] = (uint32_t)(0u | 0xfffffffdu);
L_112ccc8:;
    g_addsub_is(c, 0xb3fu);
    g_csel(c, 0x32e728u);
    c->x[26] = (uint32_t)(0u | 0xfffffffdu);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_112cd70; }
    c->x[22] = (uint32_t)(0u | 0x3u);
L_112cce0:;
    g_addsub_is(c, 0xb5fu);
    g_csel(c, 0x55b48u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_112cd5c; }
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x112cd04ull; f_13ea7b4(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112cd20u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112cd2cu);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x389u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112cd5c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112cd5cu);
L_112cd5c:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_addsub_is(c, 0x82dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112cce0; }
    goto L_112cde8;
L_112cd70:;
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x112cd84ull; f_13ea7b4(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112cda0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112cdacu);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x389u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112cddc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112cddcu);
L_112cddc:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_is(c, 0x8b5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112cd70; }
L_112cde8:;
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_is(c, 0x8b3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112ccc8; }
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x112cdfcull; f_13ea874(c);
    c->x[25] = (uint32_t)(0xffffffffu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_st64_u(c, 0x23e0u);
    g_st32_u(c, 0x4be1u);
L_112ce0c:;
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x112ce20ull; f_13ea7b4(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112ce3cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112ce48u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x389u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112ce78; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112ce78u);
L_112ce78:;
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x112ce8cull; f_13ea7b4(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112cea8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112ceb4u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x389u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112cee4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112cee4u);
L_112cee4:;
    g_addi64(c, 0x403e0u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x112cef8ull; f_13ea7b4(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112cf14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112cf20u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_112cf38; }
    g_ld64_u(c, 0x388u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_112cf54; }
L_112cf38:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112cf54u);
L_112cf54:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_is(c, 0x4b5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112ce0c; }
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x112cf6cull; f_13eaad8(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112cf88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112cf94u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_112cfac; }
    g_ld64_u(c, 0x388u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_112cfc8; }
L_112cfac:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112cfc8u);
L_112cfc8:;
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x112cfd4ull; f_13eaa70(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112cff0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112cffcu);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_112d014; }
    g_ld64_u(c, 0x388u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_112d030; }
L_112d014:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112d030u);
L_112d030:;
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x112d03cull; f_13eaa08(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112d058u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112d064u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_112d07c; }
    g_ld64_u(c, 0x388u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_112d098; }
L_112d07c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112d098u);
L_112d098:;
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x112d0a4ull; f_13ea9a0(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112d0c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112d0ccu);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_112d0e4; }
    g_ld64_u(c, 0x388u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_112d100; }
L_112d0e4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112d100u);
L_112d100:;
    c->x[8] = (uint64_t)(0x25eb000ull);
    g_ld32_u(c, 0x2bau);
    g_ld32_u(c, 0xab9u);
    g_ld64_u(c, 0x4a908u);
    g_ld64_u(c, 0xff6u);
    g_mov64(c, 0x2c1u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112d120ull; f_1160abc(c);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0xbe0u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_112d4fc; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x112d13cull; f_132e6a0(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x112d14cull; f_132e6a0(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_112d4fc; }
    g_ld32_u(c, 0xbe8u);
    g_ld32_u(c, 0x2fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_112d4fc; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be8u);
    g_ld32_u(c, 0xfe8u);
    g_ld32_u(c, 0x7e9u);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_st32_u(c, 0x23f9u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[23]);
L_112d18c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_112d22c; }
    g_ld32_u(c, 0x6a8u);
    g_ld64_u(c, 0xbeau);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x4949u);
    g_ld32_u(c, 0x23e3u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld32_u(c, 0x5148u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[26] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[26]);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[3]);
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x23e3u);
    c->x[30] = 0x112d1d0ull; f_13ea64c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112d1e4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112d1f0u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x389u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112d22c; }
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x2dd29u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112d228u);
    g_st32_u(c, 0x1bf7u);
L_112d22c:;
    g_addsub_is(c, 0x2ad6u);
    if (COND_LE(c)) { goto L_112d244; }
    g_ld32_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1233fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_112d18c; }
L_112d244:;
    g_ld32_u(c, 0x1be2u);
    g_ld32_u(c, 0x23e3u);
    g_addsub_is(c, 0x85fu);
    if (COND_LE(c)) { goto L_112d4fc; }
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x112d260ull; f_13ea64c(c);
    c->x[21] = (uint32_t)(0u | 0xfffffffeu);
L_112d264:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x32d6a8u);
    c->x[22] = (uint32_t)(0u | 0xfffffffeu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_112d30c; }
    c->x[23] = (uint32_t)(0u | 0x2u);
L_112d27c:;
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x55ec8u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_112d2f8; }
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x112d2a0ull; f_13ea7b4(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112d2bcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112d2c8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x389u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112d2f8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112d2f8u);
L_112d2f8:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_addsub_is(c, 0x62ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112d27c; }
    goto L_112d384;
L_112d30c:;
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x112d320ull; f_13ea7b4(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112d33cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112d348u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x389u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112d378; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112d378u);
L_112d378:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0x6adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112d30c; }
L_112d384:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_is(c, 0x6abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112d264; }
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x112d398ull; f_13ea874(c);
    c->x[21] = (uint32_t)(0xffffffffu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x23e0u);
    g_st32_u(c, 0x4be1u);
L_112d3a8:;
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x112d3bcull; f_13ea7b4(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112d3d8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112d3e4u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x389u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112d414; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112d414u);
L_112d414:;
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x112d428ull; f_13ea7b4(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112d444u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112d450u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x389u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112d480; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112d480u);
L_112d480:;
    g_addi64(c, 0x403e0u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x112d494ull; f_13ea7b4(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112d4b0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x112d4bcu);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_112d4d4; }
    g_ld64_u(c, 0x388u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_112d4f0; }
L_112d4d4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x363u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112d4f0u);
L_112d4f0:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0x4adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112d3a8; }
L_112d4fc:;
    c->x[30] = 0x112d500ull; f_16aaf90(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_112d510;
L_112d508:;
    c->x[30] = 0x112d50cull; f_16aaf90(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_112d510:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_112d530(Cpu *c) {
    FN_ENTER(0x112d530ull);
L_112d530:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112d548ull; f_135095c(c);
    g_ld64_r(c, 8, 0x25ee5d0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112d564(Cpu *c) {
    FN_ENTER(0x112d564ull);
L_112d564:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x10000u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x112d580ull; f_112d8fc(c);
    if (c->x[0] == 0) { goto L_112d5a4; }
    g_ld64_u(c, 0x1408u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1800u);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_112d5a8; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936c8(c));
L_112d5a4:;
    g_stp64_d(c, 0x14fffu);
L_112d5a8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112d5b4(Cpu *c) {
    FN_ENTER(0x112d5b4ull);
L_112d5b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x10000u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x112d5d0ull; f_112d610(c);
    g_ldp64_d(c, 0x15295u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_112d5e4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x112d5e4ull; f_19936c8(c);
L_112d5e4:;
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e95u);
    if (c->x[0] == 0) { goto L_112d600; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
L_112d600:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_112d610(Cpu *c) {
    FN_ENTER(0x112d610ull);
L_112d610:;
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
    c->x[30] = 0x112d65cull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_112d7a8; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_112d68c; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_112d690; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_112d690;
L_112d68c:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_112d690:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_112d7a8; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_112d7a8; }
    if (c->x[8] == 0) { goto L_112d730; }
L_112d6a8:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_112d6bc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_112d6bc:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_112d7a8; }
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
    if (COND_NE(c)) { goto L_112d724; }
    if (c->x[2] == 0) { goto L_112d8d0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112d720ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_112d8d0; }
L_112d724:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_112d6a8; }
    goto L_112d7a8;
L_112d730:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_112d7a8; }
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
    if (COND_NE(c)) { goto L_112d7a0; }
    if (c->x[2] == 0) { goto L_112d8d0; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112d79cull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_112d8d0; }
L_112d7a0:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_112d730; }
L_112d7a8:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x112d7b0ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x112d7c0ull; f_1993638(c);
    g_stp64_d(c, 0xb53ffu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[23] == 0) { goto L_112d7ec; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_112d85c; }
L_112d7ec:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_112d808; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_112d80c;
L_112d808:;
    c->x[9] = (uint32_t)(0u | 0u);
L_112d80c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x112d82cull; f_112dadc(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_112d84c; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_112d854; }
    g_mov64(c, 0x2b8u);
    goto L_112d85c;
L_112d84c:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_112d85c;
L_112d854:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_112d85c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_112d878; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_112d8c4;
L_112d878:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_112d8c4; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_112d8b8; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_112d8bc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_112d8bc;
L_112d8b8:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_112d8bc:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_112d8c4:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_112d8d0:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_112d8f0(Cpu *c) {
    FN_ENTER(0x112d8f0ull);
L_112d8f0:;
    return;
}
void f_112d8f4(Cpu *c) {
    FN_ENTER(0x112d8f4ull);
L_112d8f4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_112d8fc(Cpu *c) {
    FN_ENTER(0x112d8fcull);
L_112d8fc:;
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
    c->x[30] = 0x112d944ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_112dab8; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_112d974; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_112d978; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_112d978;
L_112d974:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_112d978:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_112dab8; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_112dab8; }
    if (c->x[8] == 0) { goto L_112da2c; }
L_112d990:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_112d9c0; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_112d9b0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_112d9b0:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_112dab8; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_112da20; }
L_112d9c0:;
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
    if (COND_NE(c)) { goto L_112da20; }
    if (c->x[2] == 0) { goto L_112dad4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112da1cull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_112dad4; }
L_112da20:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_112d990; }
    goto L_112dab8;
L_112da2c:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_112dab8; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_112daa8; }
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
    if (COND_NE(c)) { goto L_112daa8; }
    if (c->x[2] == 0) { goto L_112dad4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x112daa4ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_112dad4; }
L_112daa8:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_112da2c; }
    goto L_112dabc;
L_112dab8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_112dabc:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_112dad4:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_112dabc;
}
void f_112dadc(Cpu *c) {
    FN_ENTER(0x112dadcull);
L_112dadc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_112db18; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_112db14; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x112db0cull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_112db18;
L_112db14:;
    g_mov64(c, 0x34u);
L_112db18:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_112db30; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_112db9c;
L_112db30:;
    if (COND_CS(c)) { goto L_112dbac; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_112db4c; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_112db50;
L_112db4c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_112db50:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_112db84; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_112db88;
L_112db84:;
    c->x[30] = 0x112db88ull; f_1993728(c);
L_112db88:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_112dbac; }
    g_mov64(c, 0x260u);
L_112db9c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_112dbbc(c));
L_112dbac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_112dbbc(Cpu *c) {
    FN_ENTER(0x112dbbcull);
L_112dbbc:;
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
    if (c->x[20] == 0) { goto L_112dc28; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_112def4; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x112dbf8ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_112dc0c; }
    c->x[30] = 0x112dc0cull; f_19935d8(c);
L_112dc0c:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_112dc40; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_112dc84;
L_112dc28:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_112dc38; }
    c->x[30] = 0x112dc38ull; f_19935d8(c);
L_112dc38:;
    g_st64_u(c, 0x67fu);
    goto L_112ded4;
L_112dc40:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_112dc48:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112dc48; }
L_112dc84:;
    if (c->x[8] == 0) { goto L_112dca4; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_112dc90:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_112dc90; }
L_112dca4:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_112ded4; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_112dcd0; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_112dcd4; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_112dcd4;
L_112dcd0:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_112dcd4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_112ded4; }
L_112dce4:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_112dcec:;
    if (c->x[22] == 0) { goto L_112ddd8; }
L_112dcf0:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_112dd04; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_112dd04:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_112deb4; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_112dec4; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_112dda4; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_112dd34:;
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
    if (COND_NE(c)) { goto L_112dda4; }
    if (c->x[2] == 0) { goto L_112dd98; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x112dd90ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_112dda4; }
    g_ld64_u(c, 0x368u);
L_112dd98:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_112dd34; }
L_112dda4:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_112dcf0; }
    goto L_112ded4;
L_112ddd8:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_112deb4; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_112dec4; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_112de80; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_112de10:;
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
    if (COND_NE(c)) { goto L_112de80; }
    if (c->x[2] == 0) { goto L_112de74; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x112de6cull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_112de80; }
    g_ld64_u(c, 0x368u);
L_112de74:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_112de10; }
L_112de80:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_112ddd8; }
    goto L_112ded4;
L_112deb4:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_112dcec; }
    goto L_112ded4;
L_112dec4:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_112dce4; }
L_112ded4:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_112def4:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x112df04ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x112df28ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x112df3cull; f_1993678(c);
    c->x[30] = 0x112df40ull; f_1993688(c);
    TAIL_CALL(f_112df40(c));
}
void f_112df40(Cpu *c) {
    FN_ENTER(0x112df40ull);
L_112df40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2611e18ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x112df5cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x112df64ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x112df6cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x112df74ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x112df7cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x112df84ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_112df94(Cpu *c) {
    FN_ENTER(0x112df94ull);
L_112df94:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2611000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xe18273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112dfc4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112dfd4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x112dff0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112e000ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x112e01cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112e02cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x112e048ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112e058ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112e070ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112e080ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x112df40ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_112e0b0(Cpu *c) {
    FN_ENTER(0x112e0b0ull);
L_112e0b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2611ec0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x112e0ccull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x112e0d4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x112e0dcull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x112e0e4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x112e0ecull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x112e0f4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_112e104(Cpu *c) {
    FN_ENTER(0x112e104ull);
L_112e104:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2611000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xec0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112e134ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112e144ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x112e160ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112e170ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x112e18cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112e19cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x112e1b8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112e1c8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112e1e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112e1f0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x112e0b0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_112e220(Cpu *c) {
    FN_ENTER(0x112e220ull);
L_112e220:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112e234ull; f_13cee14(c);
    g_ld64_r(c, 8, 0x25ee5d8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_13cf01c(c));
}
void f_112e254(Cpu *c) {
    FN_ENTER(0x112e254ull);
L_112e254:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x28u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x112e26cull; f_132e6a0(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x2u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_112e278(Cpu *c) {
    FN_ENTER(0x112e278ull);
L_112e278:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd508u);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x112e2a0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x112e2b0ull; f_132e6a0(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12d4688(c));
}
void f_112e2cc(Cpu *c) {
    FN_ENTER(0x112e2ccull);
L_112e2cc:;
    g_ld64_r(c, 8, 0x25eb808u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_112e2dc(Cpu *c) {
    FN_ENTER(0x112e2dcull);
L_112e2dc:;
    g_ld64_r(c, 8, 0x25edef0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_112e2ec(Cpu *c) {
    FN_ENTER(0x112e2ecull);
L_112e2ec:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_112e2f4(Cpu *c) {
    FN_ENTER(0x112e2f4ull);
L_112e2f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112e308ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_112e318(Cpu *c) {
    FN_ENTER(0x112e318ull);
L_112e318:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112e32cull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25ee5e0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x74fffu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112e34c(Cpu *c) {
    FN_ENTER(0x112e34cull);
L_112e34c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x112e364ull; f_12f8898(c);
    g_stp64_d(c, 0x753ffu);
    g_ld64_r(c, 8, 0x25ee5e0u);
    g_st32_u(c, 0x2a93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_112e388(Cpu *c) {
    FN_ENTER(0x112e388ull);
L_112e388:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x112e3a0ull; f_11542a4(c);
    g_st32_u(c, 0x2a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112e3b0(Cpu *c) {
    FN_ENTER(0x112e3b0ull);
L_112e3b0:;
    g_ld32_u(c, 0x2808u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_1155390(c));
}
void f_112e3c0(Cpu *c) {
    FN_ENTER(0x112e3c0ull);
L_112e3c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1e114u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_112e3f0; }
    c->x[30] = 0x112e3f0ull; f_19936d8(c);
L_112e3f0:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x112e400u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_112e40c; }
    c->x[30] = 0x112e40cull; f_1993698(c);
L_112e40c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_112e41c(Cpu *c) {
    FN_ENTER(0x112e41cull);
L_112e41c:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_112e424(Cpu *c) {
    FN_ENTER(0x112e424ull);
L_112e424:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_112e430; }
    TAIL_CALL(f_19936f8(c));
L_112e430:;
    return;
}
void f_112e434(Cpu *c) {
    FN_ENTER(0x112e434ull);
L_112e434:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_112e450; }
    c->x[30] = 0x112e450ull; f_19936f8(c);
L_112e450:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_112e460(Cpu *c) {
    FN_ENTER(0x112e460ull);
L_112e460:;
    c->x[0] = (uint32_t)(0x87u);
    return;
}
void f_112e468(Cpu *c) {
    FN_ENTER(0x112e468ull);
L_112e468:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112e47cull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25ee5e8u);
    g_stp64_d(c, 0xd4fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x167fu);
    g_st64_u(c, 0x267fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112e4a8(Cpu *c) {
    FN_ENTER(0x112e4a8ull);
L_112e4a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2f508u);
    g_ld64_u(c, 0x2660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_112e4d4; }
    c->x[30] = 0x112e4d4ull; f_19935d8(c);
L_112e4d4:;
    g_addi64(c, 0x28260u);
    c->x[30] = 0x112e4dcull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_112e4f0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_112e4f0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112e4fc(Cpu *c) {
    FN_ENTER(0x112e4fcull);
L_112e4fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2f508u);
    g_ld64_u(c, 0x2660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_112e528; }
    c->x[30] = 0x112e528ull; f_19935d8(c);
L_112e528:;
    g_addi64(c, 0x28260u);
    c->x[30] = 0x112e530ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_112e53c; }
    c->x[30] = 0x112e53cull; f_19936f8(c);
L_112e53c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_112e54c(Cpu *c) {
    FN_ENTER(0x112e54cull);
L_112e54c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | 0x7fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112e578ull; f_12f8f54(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x28d2a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_112e590; }
    g_st32_u(c, 0x6bfu);
    g_st8_u(c, 0x2bfu);
    goto L_112e59c;
L_112e590:;
    g_ld64_u(c, 0x1e68u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1a7fu);
L_112e59c:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x112e5a8ull; f_1993798(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x6a8u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x112e5d0ull; f_1993608(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x112e5e0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x10268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x112e5f8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_112e628; }
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_112e608; }
    c->x[30] = 0x112e608ull; f_19935d8(c);
L_112e608:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x112e610ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112e61cull; f_1154264(c);
    g_st64_u(c, 0x2a0u);
    g_st32_u(c, 0xaa1u);
    g_st64_u(c, 0x2675u);
L_112e628:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_112e63c(Cpu *c) {
    FN_ENTER(0x112e63cull);
L_112e63c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x28280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x112e65cull; f_12f8f00(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0x10281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112e670u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2695u);
    g_addsub_is(c, 0xebfu);
    g_ld64_u(c, 0x4508u);
    g_csel(c, 0x207fe1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x112e68cu);
    if (c->x[21] == 0) { goto L_112e6a8; }
    g_ld64_u(c, 0x2681u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1155354(c));
L_112e6a8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_112e6b8(Cpu *c) {
    FN_ENTER(0x112e6b8ull);
L_112e6b8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x17d14u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_112e6e8; }
    c->x[30] = 0x112e6e8ull; f_19936d8(c);
L_112e6e8:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x112e6f8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_112e704; }
    c->x[30] = 0x112e704ull; f_1993698(c);
L_112e704:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_112e714(Cpu *c) {
    FN_ENTER(0x112e714ull);
L_112e714:;
    c->x[0] = (uint32_t)(0xddu);
    return;
}
void f_112e71c(Cpu *c) {
    FN_ENTER(0x112e71cull);
L_112e71c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112e730ull; f_12f8898(c);
    g_ld64_r(c, 8, 0x25ee5f0u);
    g_st64_u(c, 0x167fu);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xd4fffu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112e758(Cpu *c) {
    FN_ENTER(0x112e758ull);
L_112e758:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ee5f0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x112e780ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_112e794; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19936f8(c));
L_112e794:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112e7a0(Cpu *c) {
    FN_ENTER(0x112e7a0ull);
L_112e7a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ee5f0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x112e7c8ull; f_1993608(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_112e7d4; }
    c->x[30] = 0x112e7d4ull; f_19936f8(c);
L_112e7d4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_112e7e4(Cpu *c) {
    FN_ENTER(0x112e7e4ull);
L_112e7e4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[9] = (uint32_t)(0x64u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x112e80cull; f_12f8f54(c);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x28d268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_112e824; }
    g_st32_u(c, 0x67fu);
    g_st8_u(c, 0x27fu);
    goto L_112e830;
L_112e824:;
    g_ld64_u(c, 0x1e88u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x1a9fu);
L_112e830:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x112e83cull; f_1993798(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x112e864ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_112e874(Cpu *c) {
    FN_ENTER(0x112e874ull);
L_112e874:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_12f8f00(c));
}
void f_112e87c(Cpu *c) {
    FN_ENTER(0x112e87cull);
L_112e87c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x17914u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_112e8ac; }
    c->x[30] = 0x112e8acull; f_19936d8(c);
L_112e8ac:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x112e8bcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_112e8c8; }
    c->x[30] = 0x112e8c8ull; f_1993698(c);
L_112e8c8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_112e8d8(Cpu *c) {
    FN_ENTER(0x112e8d8ull);
L_112e8d8:;
    c->x[0] = (uint32_t)(0xdeu);
    return;
}
void f_112e8e0(Cpu *c) {
    FN_ENTER(0x112e8e0ull);
L_112e8e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112e8f4ull; f_12f8898(c);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 8, 0x25ee5f8u);
    g_st32_u(c, 0x2a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112e918(Cpu *c) {
    FN_ENTER(0x112e918ull);
L_112e918:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x112e930ull; f_12f8898(c);
    g_stp64_d(c, 0x753ffu);
    g_ld64_r(c, 8, 0x25ee5f8u);
    g_st32_u(c, 0x2a93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_112e954(Cpu *c) {
    FN_ENTER(0x112e954ull);
L_112e954:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x112e974u);
    g_st32_u(c, 0x2a60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112e984(Cpu *c) {
    FN_ENTER(0x112e984ull);
L_112e984:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2d02u);
    g_ld32_u(c, 0x2808u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_112e99c(Cpu *c) {
    FN_ENTER(0x112e99cull);
L_112e99c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x18115u);
    g_ldp64_d(c, 0x70016u);
    if (c->x[0] == 0) { goto L_112e9d0; }
    c->x[30] = 0x112e9c8ull; f_19936d8(c);
    g_mov64(c, 0x13u);
    goto L_112e9d4;
L_112e9d0:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_112e9d4:;
    if (c->x[22] == 0) { goto L_112e9f4; }
    g_addi64(c, 0x3e8u);
    g_stp64_d(c, 0x17e76u);
    g_addi64(c, 0x8116u);
    if (c->x[19] == 0) { goto L_112ea00; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x112e9f0ull; f_19936c8(c);
    goto L_112ea00;
L_112e9f4:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8116u);
    g_stp64_d(c, 0x17fffu);
L_112ea00:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x112ea0cu);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_112ea18; }
    c->x[30] = 0x112ea18ull; f_1993698(c);
L_112ea18:;
    if (c->x[19] == 0) { goto L_112ea24; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x112ea24ull; f_1993698(c);
L_112ea24:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_112ea38(Cpu *c) {
    FN_ENTER(0x112ea38ull);
L_112ea38:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_112ea40(Cpu *c) {
    FN_ENTER(0x112ea40ull);
L_112ea40:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_112ea48(Cpu *c) {
    FN_ENTER(0x112ea48ull);
L_112ea48:;
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_112ea54; }
    TAIL_CALL(f_19936f8(c));
L_112ea54:;
    return;
}
void f_112ea58(Cpu *c) {
    FN_ENTER(0x112ea58ull);
L_112ea58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_112ea74; }
    c->x[30] = 0x112ea74ull; f_19936f8(c);
L_112ea74:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_112ea84(Cpu *c) {
    FN_ENTER(0x112ea84ull);
L_112ea84:;
    c->x[0] = (uint32_t)(0xcdu);
    return;
}
void f_112ea8c(Cpu *c) {
    FN_ENTER(0x112ea8cull);
L_112ea8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2611f68ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x112eaa8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x112eab0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x112eab8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x112eac0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x112eac8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x112ead0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_112eae0(Cpu *c) {
    FN_ENTER(0x112eae0ull);
L_112eae0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2611000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xf68273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112eb10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112eb20ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x112eb3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112eb4cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x112eb68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112eb78ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x112eb94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112eba4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112ebbcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112ebccull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x112ea8cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_112ebfc(Cpu *c) {
    FN_ENTER(0x112ebfcull);
L_112ebfc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xa7fu);
    g_ld64_r(c, 8, 0x25ee600u);
    g_stp64_d(c, 0x94fffu);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x275u);
    g_mov64(c, 0x54u);
    g_stp64_d(c, 0x14fe8u);
    g_ldst_s(c, 0x38cebfu);
    g_stp64_d(c, 0x757ffu);
    g_stp64_d(c, 0x357ffu);
    g_ldp64_d(c, 0x106d7u);
    if (c->x[22] == 0) { goto L_112ec64; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x112ec50ull; f_19936c8(c);
    g_ld64_u(c, 0x1660u);
    g_stp64_d(c, 0x94ed7u);
    if (c->x[0] == 0) { goto L_112ec68; }
    c->x[30] = 0x112ec60ull; f_1993698(c);
    goto L_112ec68;
L_112ec64:;
    g_stp64_d(c, 0x94ed7u);
L_112ec68:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xe7fu);
    g_st64_u(c, 0x1a7fu);
    c->x[30] = 0x112ec7cull; f_1993828(c);
    g_ld64_u(c, 0x2e60u);
    g_stp64_d(c, 0x154fffu);
    if (c->x[0] == 0) { goto L_112ec9c; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_19936f8(c));
L_112ec9c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_112ecb0(Cpu *c) {
    FN_ENTER(0x112ecb0ull);
L_112ecb0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x30108u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_112ece4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x112ece4u);
L_112ece4:;
    g_ld64_u(c, 0x1a74u);
    if (c->x[20] == 0) { goto L_112ecfc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x112ecf4ull; f_12ae500(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x112ecfcull; f_19935d8(c);
L_112ecfc:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_112ed08; }
    c->x[30] = 0x112ed08ull; f_19936f8(c);
L_112ed08:;
    g_addi64(c, 0x38260u);
    c->x[30] = 0x112ed10ull; f_1993608(c);
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_112ed1c; }
    c->x[30] = 0x112ed1cull; f_1993698(c);
L_112ed1c:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_112ed30; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19936f8(c));
L_112ed30:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_112ed3c(Cpu *c) {
    FN_ENTER(0x112ed3cull);
L_112ed3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112ed50ull; f_112ecb0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_112ed60(Cpu *c) {
    FN_ENTER(0x112ed60ull);
L_112ed60:;
    g_ld64_u(c, 0x1009u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x1400u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_112ed78; }
    TAIL_CALL(f_19936c8(c));
L_112ed78:;
    return;
}
void f_112ed7c(Cpu *c) {
    FN_ENTER(0x112ed7cull);
L_112ed7c:;
    return;
}
void f_112ed80(Cpu *c) {
    FN_ENTER(0x112ed80ull);
L_112ed80:;
    g_ld64_u(c, 0x1800u);
    return;
}
void f_112ed88(Cpu *c) {
    FN_ENTER(0x112ed88ull);
L_112ed88:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1a95u);
    g_mov64(c, 0x33u);
    if (c->x[21] == 0) { goto L_112edb8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x112edb0ull; f_12ae500(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x112edb8ull; f_19935d8(c);
L_112edb8:;
    g_st64_u(c, 0x1a93u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_112edcc(Cpu *c) {
    FN_ENTER(0x112edccull);
L_112edcc:;
    g_mov64(c, 0x20u);
    TAIL_CALL(f_12ae008(c));
}
void f_112edd4(Cpu *c) {
    FN_ENTER(0x112edd4ull);
L_112edd4:;
    return;
}
void f_112edd8(Cpu *c) {
    FN_ENTER(0x112edd8ull);
L_112edd8:;
    g_addi64(c, 0x38001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_112ede4(Cpu *c) {
    FN_ENTER(0x112ede4ull);
L_112ede4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x10695u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_112ee08; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x112ee08ull; f_19936e8(c);
L_112ee08:;
    g_ld64_u(c, 0x2e60u);
    g_stp64_d(c, 0x154e95u);
    if (c->x[0] == 0) { goto L_112ee24; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19936f8(c));
L_112ee24:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_112ee34(Cpu *c) {
    FN_ENTER(0x112ee34ull);
L_112ee34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_112ee6c; }
    c->x[30] = 0x112ee50ull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_112ee6c; }
    g_ld64_u(c, 0x2a68u);
    if (c->x[8] == 0) { goto L_112ee6c; }
    g_ld8_u(c, 0x36d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_112ee6c; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_112ee70;
L_112ee6c:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_112ee70:;
    if (c->x[0] == 0) { goto L_112ee78; }
    c->x[30] = 0x112ee78ull; f_1993698(c);
L_112ee78:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_112ee88(Cpu *c) {
    FN_ENTER(0x112ee88ull);
L_112ee88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2612010ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x112eea4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x112eeacull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x112eeb4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x112eebcull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x112eec4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x112eeccull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_112eedc(Cpu *c) {
    FN_ENTER(0x112eedcull);
L_112eedc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2612000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x10273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112ef0cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112ef1cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x112ef38ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112ef48ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x112ef64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112ef74ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x112ef90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x112efa0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x112efb8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112efc8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x112ee88ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
static __attribute__((noinline, unused)) void f_112eff8_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_112eff8_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_112eff8_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_112eff8_c0(Cpu *c) {
L_112eff8:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0xfu);
    g_st64_u(c, 0xfe1u);
L_112f024:;
    g_ld64_r(c, 8, 0x25eaae8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f034ull; f_10b6cc0(c);
    g_addsub_rs(c, 0x1029fu);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[27]);
    if (COND_EQ(c)) { goto L_112f0d4; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f048ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eaab8u);
    g_mov64(c, 0x116u);
    g_ld64_u(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x19u);
    c->x[30] = 0x112f068ull; f_1225ad4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f070ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eaaf0u);
    g_ld64_u(c, 0x101u);
    c->x[8] = (uint32_t)(0u | 0xfu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_mov64(c, 0x13u);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    c->x[30] = 0x112f094ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f09cull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x112f0a8ull; f_120a484(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x112f0b4ull; f_1225b24(c);
    g_ld64_u(c, 0xfe0u);
    c->x[2] = (uint64_t)(0x1c99000ull);
    g_mov64(c, 0x321u);
    g_addi64(c, 0xb34042u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2a4u);
    c->x[5] = (uint32_t)(0x44u);
    c->x[30] = 0x112f0d4ull; f_13379b4(c);
L_112f0d4:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f0dcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb238u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112f0f8ull; f_1225ad4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f100ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb260u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x112f114ull; f_1225a1c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f11cull; f_19935a8(c);
    g_ld64_r(c, 26, 0x25eaaf0u);
    g_ld64_u(c, 0x341u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x19u);
    c->x[30] = 0x112f138ull; f_1225b50(c);
    g_ld64_u(c, 0xff6u);
    c->x[24] = (uint64_t)(0x1c99000ull);
    c->x[8] = (uint32_t)(0x44u);
    g_addi64(c, 0xb44318u);
    g_st32_u(c, 0x13e8u);
    c->x[8] = (uint32_t)(0x58u);
    g_mov64(c, 0x302u);
    c->x[24] = (uint64_t)(0x1c8d000ull);
    c->x[23] = (uint64_t)(0x1c99000ull);
    g_st32_u(c, 0x3e8u);
    g_addi64(c, 0x780318u);
    g_addi64(c, 0xb682f7u);
    c->x[8] = (uint32_t)(0x23u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x7f9u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x2e4u);
    g_mov64(c, 0x305u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x2a7u);
    c->x[30] = 0x112f190ull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f198ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb298u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112f1b4ull; f_1225ad4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f1bcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eadc8u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x112f1d0ull; f_1225a1c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f1d8ull; f_19935a8(c);
    g_ld64_u(c, 0x341u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x19u);
    c->x[30] = 0x112f1ecull; f_1225b50(c);
    c->x[2] = (uint64_t)(0x1c99000ull);
    g_mov64(c, 0x2e4u);
    c->x[23] = (uint32_t)(0x23u);
    c->x[26] = (uint32_t)(0x44u);
    c->x[8] = (uint32_t)(0x58u);
    g_st32_u(c, 0x13fau);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x7f9u);
    g_addi64(c, 0xb44042u);
    g_mov64(c, 0x303u);
    g_st32_u(c, 0x3e8u);
    g_mov64(c, 0x305u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a7u);
    c->x[30] = 0x112f22cull; f_133791c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f234ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb2a0u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x112f250ull; f_1225ad4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f258ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb298u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x112f274ull; f_1225ad4(c);
    c->x[2] = (uint64_t)(0x1c99000ull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_addi64(c, 0xb78042u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x304u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a6u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x112f29cull; f_133791c(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    g_addsub_is(c, 0x237fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_112f024; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f2b4ull; f_19935a8(c);
    g_ld64_r(c, 21, 0x25eaaf0u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x6f908u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f2d4ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112f2e8ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f2f0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eae48u);
    g_ld64_u(c, 0x114u);
    g_ld64_r(c, 8, 0x25ec230u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f310ull; f_10ca034(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x112f324ull; f_1225ad4(c);
    g_ld64_u(c, 0xfe0u);
    c->x[2] = (uint64_t)(0x1c99000ull);
    c->x[20] = (uint32_t)(0x44u);
    g_addi64(c, 0xb90042u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2e3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x112f34cull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f354ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2b7u);
    g_ld64_u(c, 0x74908u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x11au);
    c->x[30] = 0x112f370ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x112f384ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f38cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea978u);
    g_ld64_u(c, 0x118u);
    g_ld64_r(c, 8, 0x25ec238u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f3acull; f_10ca034(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x112f3c0ull; f_1225ad4(c);
    g_mov64(c, 0x338u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2e3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x112f3dcull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f3e4ull; f_19935a8(c);
    c->x[28] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x5779cu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x380u);
    c->x[30] = 0x112f3fcull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x112f410ull; f_1225b50(c);
    g_ld64_r(c, 8, 0x25ea320u);
    g_ld64_u(c, 0x103u);
    c->x[2] = 0x1c99b9cull;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x316u);
    c->x[30] = 0x112f438ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f440ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x380u);
    g_ld64_u(c, 0x2b8u);
    c->x[30] = 0x112f450ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0x9u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x112f464ull; f_1225b50(c);
    g_ld64_r(c, 8, 0x25eb368u);
    g_ld64_u(c, 0x103u);
    c->x[2] = 0x1c99ba8ull;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x112f488ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f490ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2b7u);
    g_ld64_u(c, 0x70908u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f4a8ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x112f4bcull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f4c4ull; f_19935a8(c);
    g_mov64(c, 0x353u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x2b7u);
    c->x[30] = 0x112f4d8ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x112f4ecull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f4f4ull; f_19935a8(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x380u);
    g_ld64_u(c, 0x2b7u);
    c->x[30] = 0x112f504ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x112f518ull; f_1225b50(c);
    c->x[2] = 0x1c99b34ull;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x344u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x57u);
    c->x[30] = 0x112f53cull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f544ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2b9u);
    g_ld64_u(c, 0x6e108u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f55cull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x112f570ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f578ull; f_19935a8(c);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x2bau);
    c->x[30] = 0x112f588ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x112f59cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f5a4ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bbu);
    g_ld64_u(c, 0x6f908u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f5bcull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x112f5d0ull; f_1225b50(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x344u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x112f5ecull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f5f4ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2b9u);
    g_ld64_u(c, 0x70108u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f60cull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x112f620ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f628ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bau);
    g_ld64_u(c, 0x74108u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f640ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x112f654ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f65cull; f_19935a8(c);
    g_mov64(c, 0x393u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x2bbu);
    c->x[30] = 0x112f670ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x112f684ull; f_1225b50(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x344u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2fcu);
    c->x[30] = 0x112f6a4ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f6acull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2b9u);
    g_ld64_u(c, 0x71108u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f6c4ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x112f6d8ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f6e0ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bau);
    g_ld64_u(c, 0x75108u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f6f8ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x112f70cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f714ull; f_19935a8(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x2bbu);
    c->x[30] = 0x112f724ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x112f738ull; f_1225b50(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x382u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x344u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x112f754ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f75cull; f_19935a8(c);
    c->x[23] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2b9u);
    g_ld64_u(c, 0x71af7u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x112f774ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x112f788ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f790ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bau);
    g_ld64_u(c, 0x71108u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f7a8ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x112f7bcull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f7c4ull; f_19935a8(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x2bbu);
    c->x[30] = 0x112f7d4ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x112f7e8ull; f_1225b50(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x382u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x344u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x112f804ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f80cull; f_19935a8(c);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x2b8u);
    c->x[30] = 0x112f81cull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x112f830ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f838ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2b8u);
    g_ld64_u(c, 0x75108u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f850ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x112f864ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f86cull; f_19935a8(c);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x2b8u);
    c->x[30] = 0x112f87cull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x112f890ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f898ull; f_19935a8(c);
    g_mov64(c, 0x1cu);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x2b8u);
    c->x[30] = 0x112f8a8ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x380u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x112f8bcull; f_1225b50(c);
    c->x[2] = 0x1c99bb4ull;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x343u);
    g_mov64(c, 0x364u);
    g_mov64(c, 0x385u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x112f8e0ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f8e8ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bau);
    g_ld64_u(c, 0x6f108u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f900ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x112f914ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f91cull; f_19935a8(c);
    c->x[23] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bbu);
    g_ld64_u(c, 0x732f7u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x112f934ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x112f948ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f950ull; f_19935a8(c);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x260u);
    TAIL_CALL(f_112eff8_c1(c));
}
static __attribute__((noinline, unused)) void f_112eff8_c1(Cpu *c) {
L_112f958:;
    g_ld64_u(c, 0x2bcu);
    c->x[30] = 0x112f960ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x112f974ull; f_1225b50(c);
    c->x[19] = 0x1c99b34ull;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x343u);
    g_mov64(c, 0x364u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x112f998ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f9a0ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bau);
    g_ld64_u(c, 0x72108u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112f9b8ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x112f9ccull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112f9d4ull; f_19935a8(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x2bbu);
    c->x[30] = 0x112f9e4ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x112f9f8ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fa00ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bcu);
    g_ld64_u(c, 0x74108u);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112fa18ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x112fa2cull; f_1225b50(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x343u);
    g_mov64(c, 0x364u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x112fa48ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fa50ull; f_19935a8(c);
    c->x[24] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bau);
    g_ld64_u(c, 0x72b18u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x112fa68ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x112fa7cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fa84ull; f_19935a8(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x2bbu);
    c->x[30] = 0x112fa94ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x112faa8ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fab0ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bcu);
    g_ld64_u(c, 0x74908u);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112fac8ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x112fadcull; f_1225b50(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x343u);
    g_mov64(c, 0x364u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x277u);
    c->x[30] = 0x112fafcull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fb04ull; f_19935a8(c);
    c->x[19] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bau);
    g_ld64_u(c, 0x6ea73u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x112fb1cull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x112fb30ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fb38ull; f_19935a8(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x2bbu);
    c->x[30] = 0x112fb48ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x112fb5cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fb64ull; f_19935a8(c);
    c->x[24] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bcu);
    g_ld64_u(c, 0x70b18u);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x112fb7cull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x112fb90ull; f_1225b50(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x343u);
    g_mov64(c, 0x364u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x112fbacull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fbb4ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x2b9u);
    c->x[30] = 0x112fbc4ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x112fbd8ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fbe0ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bau);
    g_ld64_u(c, 0x73108u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112fbf8ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x112fc0cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fc14ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bbu);
    g_ld64_u(c, 0x74908u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112fc2cull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x112fc40ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fc48ull; f_19935a8(c);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x2bcu);
    c->x[30] = 0x112fc58ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x112fc6cull; f_1225b50(c);
    c->x[2] = (uint64_t)(0x1c99000ull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_addi64(c, 0xbb4042u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x344u);
    g_mov64(c, 0x365u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x112fc90ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fc98ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x2b8u);
    c->x[30] = 0x112fca8ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x112fcbcull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fcc4ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2b9u);
    g_ld64_u(c, 0x73108u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112fcdcull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x112fcf0ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fcf8ull; f_19935a8(c);
    c->x[19] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2bau);
    g_ld64_u(c, 0x74a73u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x112fd10ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x112fd24ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fd2cull; f_19935a8(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x2bbu);
    c->x[30] = 0x112fd3cull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x112fd50ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fd58ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x2bcu);
    g_ld64_u(c, 0x57508u);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112fd70ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x112fd84ull; f_1225b50(c);
    c->x[28] = (uint64_t)(0x1c99000ull);
    c->x[2] = 0x1c99bc8ull;
    g_addi64(c, 0xbe039cu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x324u);
    g_mov64(c, 0x345u);
    g_mov64(c, 0x366u);
    g_mov64(c, 0x387u);
    g_mov64(c, 0x2dbu);
    c->x[30] = 0x112fdb8ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fdc0ull; f_19935a8(c);
    g_mov64(c, 0x2b6u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2d8u);
    g_ld64_u(c, 0x6f108u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112fddcull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x112fdf0ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fdf8ull; f_19935a8(c);
    g_ld64_r(c, 21, 0x25ea978u);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x2b9u);
    g_ld64_u(c, 0x18508u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112fe18ull; f_10ca034(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x112fe2cull; f_1225ad4(c);
    c->x[19] = 0x1c99b90ull;
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x384u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x112fe4cull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fe54ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2d8u);
    g_ld64_u(c, 0x6e908u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2dcu);
    c->x[30] = 0x112fe70ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x112fe84ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fe8cull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x2b9u);
    g_ld64_u(c, 0x18908u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2bau);
    c->x[30] = 0x112fea8ull; f_10ca034(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x112febcull; f_1225ad4(c);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x275u);
    c->x[30] = 0x112fed8ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112fee0ull; f_19935a8(c);
    c->x[19] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x398u);
    g_ld64_u(c, 0x71a73u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x112fef8ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x112ff0cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112ff14ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x359u);
    g_ld64_u(c, 0x18d08u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112ff2cull; f_10ca034(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x112ff40ull; f_1225ad4(c);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x112ff58ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112ff60ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x398u);
    g_ld64_u(c, 0x74908u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112ff78ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x112ff8cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112ff94ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x359u);
    g_ld64_u(c, 0x19108u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112ffacull; f_10ca034(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x112ffc0ull; f_1225ad4(c);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x112ffd8ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x112ffe0ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x398u);
    g_ld64_u(c, 0x6e108u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x112fff8ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x113000cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1130014ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x359u);
    g_ld64_u(c, 0x19508u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x113002cull; f_10ca034(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1130040ull; f_1225ad4(c);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1130058ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1130060ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x398u);
    c->x[30] = 0x1130070ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1130084ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x113008cull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x359u);
    g_ld64_u(c, 0x19908u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11300a4ull; f_10ca034(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x11300b8ull; f_1225ad4(c);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x11300d0ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11300d8ull; f_19935a8(c);
    c->x[22] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x398u);
    g_ld64_u(c, 0x70ad6u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x11300f0ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1130104ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x113010cull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x359u);
    g_ld64_u(c, 0x19d08u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1130124ull; f_10ca034(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1130138ull; f_1225ad4(c);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1130150ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1130158ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x398u);
    c->x[30] = 0x1130168ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x113017cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1130184ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x359u);
    g_ld64_u(c, 0x4c108u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x113019cull; f_10ca034(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x11301b0ull; f_1225ad4(c);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x11301c8ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11301d0ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x398u);
    g_ld64_u(c, 0x6f908u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11301e8ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x11301fcull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1130204ull; f_19935a8(c);
    g_ld64_r(c, 19, 0x25eb290u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x279u);
    g_ld64_u(c, 0x61108u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1130224ull; f_10af124(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1130238ull; f_1225ad4(c);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1130250ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1130258ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x398u);
    g_ld64_u(c, 0x6e908u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1130270ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1130284ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x113028cull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x279u);
    g_ld64_u(c, 0x61508u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11302a4ull; f_10af124(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x11302b8ull; f_1225ad4(c);
    TAIL_CALL(f_112eff8_c2(c));
}
static __attribute__((noinline, unused)) void f_112eff8_c2(Cpu *c) {
L_11302b8:;
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x11302d0ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11302d8ull; f_19935a8(c);
    c->x[26] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x398u);
    g_ld64_u(c, 0x74b5au);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x11302f0ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1130304ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x113030cull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x279u);
    g_ld64_u(c, 0x62108u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1130324ull; f_10af124(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1130338ull; f_1225ad4(c);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1130350ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1130358ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x398u);
    c->x[30] = 0x1130368ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x113037cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1130384ull; f_19935a8(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x279u);
    g_ld64_u(c, 0x62508u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x113039cull; f_10af124(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x11303b0ull; f_1225ad4(c);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x11303c8ull; f_13379b4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x11303d0ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x397u);
    c->x[30] = 0x11303e0ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x11303f4ull; f_1225b50(c);
    g_ld64_r(c, 8, 0x25eab38u);
    g_ld64_u(c, 0x103u);
    c->x[2] = (uint64_t)(0x1c99000ull);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0xb9c042u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1130418ull; f_13379b4(c);
    c->x[26] = (uint64_t)(0x25eb000ull);
    c->x[28] = (uint64_t)(0x25ea000ull);
    c->x[22] = (uint64_t)(0x1c99000ull);
    g_ld64_u(c, 0x12f5au);
    g_ld64_u(c, 0x55f9cu);
    c->x[24] = (uint64_t)(0x1c8d000ull);
    c->x[21] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xbe82d6u);
    c->x[23] = (uint32_t)(0x23u);
    g_addi64(c, 0xb5c318u);
L_1130440:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1130448ull; f_19935a8(c);
    g_ld64_u(c, 0x341u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x113045cull; f_1225ad4(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1130464ull; f_19935a8(c);
    g_ld64_u(c, 0x381u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x19u);
    c->x[30] = 0x1130478ull; f_1225ad4(c);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x325u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1130498ull; f_133791c(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_is(c, 0x20abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1130440; }
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_112eff8(Cpu *c) {
    FN_ENTER(0x112eff8ull);
    TAIL_CALL(f_112eff8_c0(c));
}
void f_11304c4(Cpu *c) {
    FN_ENTER(0x11304c4ull);
L_11304c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26120b8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11304e0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11304e8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11304f0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11304f8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1130500ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1130508ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1130518(Cpu *c) {
    FN_ENTER(0x1130518ull);
L_1130518:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2612000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xb8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1130548ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1130558ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1130574ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1130584ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11305a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11305b0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11305ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11305dcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11305f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1130604ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11304c4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1130634(Cpu *c) {
    FN_ENTER(0x1130634ull);
L_1130634:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1130648ull; f_121b0ac(c);
    g_ld64_r(c, 8, 0x25ee608u);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1130664ull; f_121af78(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_121b3c0(c));
}
void f_1130678(Cpu *c) {
    FN_ENTER(0x1130678ull);
L_1130678:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x20u);
    c->x[30] = 0x1130688ull; f_122686c(c);
    c->x[8] = (uint32_t)(0x1ec60000u);
    c->x[9] = (uint32_t)(0xf0990000u);
    g_addsub_is(c, 0x281fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcb7u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7bafu);
    g_csel(c, 0x2120u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_11306a8(Cpu *c) {
    FN_ENTER(0x11306a8ull);
L_11306a8:;
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_11306b8; }
    g_ld64_u(c, 0x4000u);
    return;
L_11306b8:;
    TAIL_CALL(f_121b9c0(c));
}
void f_11306bc(Cpu *c) {
    FN_ENTER(0x11306bcull);
L_11306bc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11306dcull; f_121b96c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x916u);
    c->x[21] = 0x1c99bfcull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    c->x[30] = 0x11306fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x113070cull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1130718u);
    g_st64_u(c, 0x4280u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1130724ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1130738(Cpu *c) {
    FN_ENTER(0x1130738ull);
L_1130738:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x1130764ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x113076cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_113077c(Cpu *c) {
    FN_ENTER(0x113077cull);
L_113077c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2612160ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1130798ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11307a0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11307a8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11307b0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11307b8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11307c0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11307d0(Cpu *c) {
    FN_ENTER(0x11307d0ull);
L_11307d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ee610u);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11307ecull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11307f4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1130804(Cpu *c) {
    FN_ENTER(0x1130804ull);
L_1130804:;
    g_addi64(c, 0x907ffu);
    v_stp_p(c, 0x237dcfu);
    v_stp_p(c, 0x337d8du);
    v_stp_p(c, 0x437d4bu);
    v_stp_p(c, 0x537d09u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2612000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x160273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1130848ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1130858ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1130874ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1130884ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11308a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11308b0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11308ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11308dcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11308f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1130904ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x1130000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x77c000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x113092cull; f_100019c(c);
    g_ld64_r(c, 20, 0x25ee610u);
    c->x[21] = 0x1c99c20ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x113094cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x113095cull; f_19935f8(c);
    c->x[22] = 0x1c99c40ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x953ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x18cebfu);
    c->x[30] = 0x1130978ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1130988ull; f_19935f8(c);
    c->x[21] = 0x1c99c60ull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x11309a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11309b0ull; f_19935f8(c);
    c->x[0] = 0x11307d0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x11309c4ull; f_100019c(c);
    c->x[19] = 0x1c8dbc4ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11309dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x11309ecull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11309fcull; f_10d6704(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1130a08ull; f_1993608(c);
    fp_imm_d(c, 8, 0x3fe6000000000000ull);
    fp_imm_d(c, 13, 0x3fdc000000000000ull);
    fp_imm_d(c, 14, 0x3fd8000000000000ull);
    fp_imm_d(c, 9, 0x3fee000000000000ull);
    fp_imm_d(c, 10, 0x3fe8000000000000ull);
    c->x[8] = (uint64_t)(0x25ee000ull);
    fp_imm_d(c, 15, 0x3fe4000000000000ull);
    g_ld64_u(c, 0x30d08u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a1u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b9c2u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x113u);
    v_bin_p(c, 0x3a523u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3bde5u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1130a48ull; f_10002dc(c);
    fp_imm_d(c, 12, 0x3fd4000000000000ull);
    g_ld64_r(c, 19, 0x25ee620u);
    fp_imm_d(c, 0, 0x3fe2000000000000ull);
    v_bin_p(c, 0x3b182u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a523u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x260u);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1130a78ull; f_10002dc(c);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b182u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a523u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x660u);
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1130a98ull; f_10002dc(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x308d0bu);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a1u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b9c2u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b183u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3bde5u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0xa60u);
    c->x[30] = 0x1130ac0ull; f_10002dc(c);
    g_ld64_r(c, 19, 0x25ee628u);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b182u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a3u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x260u);
    c->x[30] = 0x1130ae8ull; f_10002dc(c);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b182u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a3u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x660u);
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1130b08ull; f_10002dc(c);
    v_bin_p(c, 0x3b9c0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a1u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3bde3u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0xa60u);
    v_bin_p(c, 0x3b185u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1130b28ull; f_10002dc(c);
    g_ld64_r(c, 19, 0x25ee630u);
    v_bin_p(c, 0x3b180u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a5u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x260u);
    c->x[30] = 0x1130b50ull; f_10002dc(c);
    v_bin_p(c, 0x3b180u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x660u);
    v_bin_p(c, 0x3b5a5u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1130b70ull; f_10002dc(c);
    v_bin_p(c, 0x3b9c0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a1u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3bde3u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0xa60u);
    v_bin_p(c, 0x3a525u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1130b90ull; f_10002dc(c);
    fp_imm_d(c, 11, 0x3fe2000000000000ull);
    g_ld64_r(c, 19, 0x25ee638u);
    v_bin_p(c, 0x3b180u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a525u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x260u);
    c->x[30] = 0x1130bbcull; f_10002dc(c);
    v_bin_p(c, 0x3b180u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a944u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x660u);
    v_bin_p(c, 0x3a525u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1130bdcull; f_10002dc(c);
    v_ldp_p(c, 0x537d09u);
    g_st64_u(c, 0xa60u);
    v_ldp_p(c, 0x437d4bu);
    v_ldp_p(c, 0x337d8du);
    v_ldp_p(c, 0x237dcfu);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1130c04(Cpu *c) {
    FN_ENTER(0x1130c04ull);
L_1130c04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eb940u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1130c24ull; f_10d4664(c);
    g_ld64_r(c, 8, 0x25ee640u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x430108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x5268u);
    c->x[30] = 0x1130c44ull; f_13cf01c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7102u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1130c60(Cpu *c) {
    FN_ENTER(0x1130c60ull);
L_1130c60:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1f908u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1130c94u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1130d78; }
    g_ld64_u(c, 0xba80u);
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x1130ca4ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1130d60; }
    g_ld64_r(c, 23, 0x25ee618u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2e1u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1130cc4u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1130cdcu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x291fu);
    if (COND_GT(c)) { goto L_1130d60; }
    g_ld64_u(c, 0x289u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x6138u);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x45421u);
    g_addi64(c, 0x83e0u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[30] = 0x1130d10ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bf7u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1130d3cu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1130d48ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x1130d60u);
L_1130d60:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_1130d78:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6117u);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1130d90ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x1130da8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xe105u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    g_ldp64_d(c, 0x157fddu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(rt_br(c, 5));
}
void f_1130ddc(Cpu *c) {
    FN_ENTER(0x1130ddcull);
L_1130ddc:;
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
    rt_blr(c, 8, 0x1130e14u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1130e2cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1130e40ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1130e5cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1130e6cu);
    g_ld64_r(c, 8, 0x25ea210u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1130e88; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1130edc;
L_1130e88:;
    g_ld64_r(c, 8, 0x25ec328u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1130ea4u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x19c21u);
    rt_blr(c, 8, 0x1130ebcu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x76d29u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
L_1130edc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1130ef0(Cpu *c) {
    FN_ENTER(0x1130ef0ull);
L_1130ef0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1130ef8(Cpu *c) {
    FN_ENTER(0x1130ef8ull);
L_1130ef8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1130f00(Cpu *c) {
    FN_ENTER(0x1130f00ull);
L_1130f00:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ee618u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1130f2cu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1130f44u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_lds_u(c, 0x1801114u);
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1130f6cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1130f84u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x1130f94ull; f_11602f0(c);
    c->x[8] = (uint64_t)(0x25ee000ull);
    c->x[9] = (uint64_t)(0x25ee000ull);
    c->x[10] = (uint64_t)(0x25ee000ull);
    c->x[11] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x31108u);
    g_ld64_u(c, 0x31529u);
    g_ld64_u(c, 0x3194au);
    g_ld64_u(c, 0x31d6bu);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[20] << 3));
    c->x[11] = (uint64_t)(c->x[11] + (c->x[20] << 3));
    c->x[9] = (uint64_t)(c->x[9] + (c->x[20] << 3));
    g_addsub_is(c, 0x681fu);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[20] << 3));
    g_csel(c, 0x8ad4au);
    g_addsub_is(c, 0x881fu);
    g_ldp64_d(c, 0x57fddu);
    g_csel(c, 0x82929u);
    g_addsub_is(c, 0xa81fu);
    g_csel(c, 0x82508u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1130fec(Cpu *c) {
    FN_ENTER(0x1130fecull);
L_1130fec:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x42529u);
    g_ld64_u(c, 0x135u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x113102cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1131048u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x113105cull; f_112986c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x113106cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1131098u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11310a4ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11310c0(Cpu *c) {
    FN_ENTER(0x11310c0ull);
L_11310c0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1900u);
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 8, 0x25ea848u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x1131108u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1131120u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1131134ull; f_10eb4c4(c);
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
void f_1131158(Cpu *c) {
    FN_ENTER(0x1131158ull);
L_1131158:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0x88u);
    v_ld_u(c, 0x54900u);
    fp_dp1_p(c, 0x1000u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x113118cull; f_11604cc(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6118u);
    g_ld64_r(c, 8, 0x25ea848u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11311b4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x11311e0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11311ecull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x1131204u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_113121c(Cpu *c) {
    FN_ENTER(0x113121cull);
L_113121c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1131240ull; f_115ffd8(c);
    c->x[30] = 0x1131244ull; f_115ffe0(c);
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x108u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_mov64(c, 0x280u);
    g_csel(c, 0x8a273u);
    c->x[30] = 0x1131260ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1131278ull; f_1160308(c);
    g_ld64_r(c, 1, 0x25ea1d8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x113128cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11312b8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11312c4ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ee618u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x45421u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11312e0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x113130cu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1131318ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1131330(Cpu *c) {
    FN_ENTER(0x1131330ull);
L_1131330:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1f908u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x113136cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1131384; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_1131384:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6117u);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x113139cull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 23, 0x11313b4u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xe105u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    g_ldp64_d(c, 0xd7fddu);
    c->x[4] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 5));
}
void f_11313e4(Cpu *c) {
    FN_ENTER(0x11313e4ull);
L_11313e4:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25ee618u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x68u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x60u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x1131428u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1131440u);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_ld64_r(c, 24, 0x25eaaf0u);
    g_csel(c, 0x8feaau);
    g_ld64_r(c, 25, 0x25ece70u);
    g_ld32_u(c, 0x114au);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x6213au);
    g_ld64_r(c, 8, 0x25ea198u);
    g_addi64(c, 0x1011bu);
L_113147c:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1131484ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x316u);
    c->x[30] = 0x1131494ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11314a8ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3f5u);
    c->x[30] = 0x11314b4ull; f_19935a8(c);
    g_ld64_u(c, 0x6a8u);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0x7f6u);
    g_stp64_d(c, 0x15bfbu);
    g_stp64_d(c, 0x55abfu);
    if (c->x[8] == 0) { goto L_11314d8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1131500; }
L_11314d8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11314e0ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11314e8ull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d5u);
    if (c->x[0] == 0) { goto L_11314f8; }
    c->x[30] = 0x11314f8ull; f_19936f8(c);
L_11314f8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1131500ull; f_1993698(c);
L_1131500:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1131510ull; f_13cfd70(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_113151c; }
    c->x[30] = 0x113151cull; f_1993698(c);
L_113151c:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x16affu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_113147c; }
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1131548(Cpu *c) {
    FN_ENTER(0x1131548ull);
L_1131548:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x1131564ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eaaf0u);
    g_ld64_u(c, 0x114u);
    g_ld64_r(c, 8, 0x25ece70u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1131584ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1131598ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x11315a4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6b4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_11315e4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_11315e4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_11315e4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11315ecull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11315f4ull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e93u);
    if (c->x[0] == 0) { goto L_1131604; }
    c->x[30] = 0x1131604ull; f_19936f8(c);
L_1131604:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
}
void f_1131618(Cpu *c) {
    FN_ENTER(0x1131618ull);
L_1131618:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ee618u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x68u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x60u);
    rt_blr(c, 8, 0x1131640u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1131658u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld32_u(c, 0x1108u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x257fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1131678(Cpu *c) {
    FN_ENTER(0x1131678ull);
L_1131678:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ee618u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x68u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x60u);
    rt_blr(c, 8, 0x11316a0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x11316b8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld32_u(c, 0x1108u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x257fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11316d8(Cpu *c) {
    FN_ENTER(0x11316d8ull);
L_11316d8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_11316e0(Cpu *c) {
    FN_ENTER(0x11316e0ull);
L_11316e0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_11316e8(Cpu *c) {
    FN_ENTER(0x11316e8ull);
L_11316e8:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6119u);
    g_ld64_r(c, 8, 0x25ee618u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x74u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1131738u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[24] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45718u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x1131754u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x8fee8u);
    g_ld32_u(c, 0x1108u);
    g_mov64(c, 0x301u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[30] = 0x1131770ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bf7u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x113179cu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11317a8ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x11317c0u);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11317dc(Cpu *c) {
    FN_ENTER(0x11317dcull);
L_11317dc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6119u);
    g_ld64_r(c, 8, 0x25ee618u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x74u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x113182cu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[24] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45718u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x1131848u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_addi64(c, 0x83e0u);
    g_csel(c, 0x8fee8u);
    g_ld32_u(c, 0x1108u);
    g_mov64(c, 0x301u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[30] = 0x1131864ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bf7u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1131890u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x113189cull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x11318b4u);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11318d0(Cpu *c) {
    FN_ENTER(0x11318d0ull);
L_11318d0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_11318d8(Cpu *c) {
    FN_ENTER(0x11318d8ull);
L_11318d8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x11318f4ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x113190cull; f_1160498(c);
    g_ld64_r(c, 1, 0x25ea1d8u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1131920ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x113194cu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1131958ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ee618u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x45421u);
    g_addi64(c, 0x83e0u);
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[19], 2) & 0x3u);
    c->x[30] = 0x1131978ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea8b0u);
    g_st32_u(c, 0x1bf3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11319a4u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11319b0ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11319c8(Cpu *c) {
    FN_ENTER(0x11319c8ull);
L_11319c8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea848u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11319f4u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1131a0cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x1131a1cull; f_11602f8(c);
    g_ld64_r(c, 8, 0x25ee618u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1131a3cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1131a54u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld32_u(c, 0x1108u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] | ((uint32_t)c->x[8] << 2));
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1131a70(Cpu *c) {
    FN_ENTER(0x1131a70ull);
L_1131a70:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x26122c0ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1131acc; }
    c->x[20] = 0x26122c0ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x1131aa4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_1131acc; }
    g_ld64_r(c, 8, 0x25ea848u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x30d29u);
    g_ld64_u(c, 0x129u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x35128u);
    c->x[30] = 0x1131accull; f_19937b8(c);
L_1131acc:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1131ad4ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x82a2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1131af4ull; f_102e8dc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1131b08(Cpu *c) {
    FN_ENTER(0x1131b08ull);
L_1131b08:;
    g_ld64_u(c, 0x5408u);
    g_ld64_u(c, 0x900u);
    return;
}
void f_1131b14(Cpu *c) {
    FN_ENTER(0x1131b14ull);
L_1131b14:;
    g_ld64_u(c, 0x5409u);
    g_addsub_is(c, 0x483fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x40508u);
    g_ldst_x(c, 0x73a120u);
    return;
}
void f_1131b2c(Cpu *c) {
    FN_ENTER(0x1131b2cull);
L_1131b2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1131b4cull; f_19935b8(c);
    g_st64_u(c, 0x5680u);
    g_ld64_u(c, 0x268u);
    c->x[21] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x30ab5u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1131b6cu);
    g_ld64_u(c, 0x5688u);
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x182a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1131b88u);
    g_ld64_u(c, 0x5688u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x302a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1131ba4u);
    g_ld64_u(c, 0x5688u);
    g_st64_u(c, 0x900u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1131bbc(Cpu *c) {
    FN_ENTER(0x1131bbcull);
L_1131bbc:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    return;
}
void f_1131bc4(Cpu *c) {
    FN_ENTER(0x1131bc4ull);
L_1131bc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1131bd8ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1131be8(Cpu *c) {
    FN_ENTER(0x1131be8ull);
L_1131be8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26122d8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1131c04ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1131c0cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1131c14ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1131c1cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1131c24ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1131c2cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1131c3c(Cpu *c) {
    FN_ENTER(0x1131c3cull);
L_1131c3c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2612000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x2d8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1131c6cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1131c7cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1131c98ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1131ca8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1131cc4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1131cd4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1131cf0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1131d00ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1131d18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1131d28ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1131be8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1131d58(Cpu *c) {
    FN_ENTER(0x1131d58ull);
L_1131d58:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x77e7fu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x1c92008ull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x1131d7cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1131d8cull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ee648u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x32821u);
    g_ld64_u(c, 0x55842u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1131db0ull; f_1131dd4(c);
    g_ld64_r(c, 8, 0x25eda88u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1131dc4ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1131dd4(Cpu *c) {
    FN_ENTER(0x1131dd4ull);
L_1131dd4:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_mov64(c, 0x56u);
    g_st32_u(c, 0x3be8u);
    g_stp64_d(c, 0x37c20u);
    g_mov64(c, 0x75u);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0x77fffu);
    g_ldp64_d(c, 0x15918u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_113203c; }
    c->x[26] = (uint64_t)(0x9ddf000000000000ull);
    c->x[26] = (uint64_t)((c->x[26] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x10119u);
    c->x[26] = (uint64_t)((c->x[26] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[26] = (uint64_t)((c->x[26] & 0xffffffffffff0000ull) | 0x2d69ull);
L_1131e34:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x301u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1131e48u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_113202c; }
    g_ld64_u(c, 0x314u);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[26]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[19] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    g_ld64_u(c, 0x13fbu);
    if (c->x[27] == 0) { goto L_1131f14; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1131ea4; }
    g_addsub_rs(c, 0x1ee7fu);
    g_mov64(c, 0x27cu);
    if (COND_CC(c)) { goto L_1131ea8; }
    c->x[8] = (uint64_t)(udiv64(c->x[19], c->x[27]));
    c->x[28] = (uint64_t)(c->x[19] - c->x[8] * c->x[27]);
    goto L_1131ea8;
L_1131ea4:;
    c->x[28] = (uint64_t)(c->x[19] & c->x[9]);
L_1131ea8:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_1131f14; }
    if (c->x[10] == 0) { goto L_1131eec; }
L_1131eb8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1131f14; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_1131ed4; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_1131ed4:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_1131f14; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1131eb8; }
    goto L_113202c;
L_1131eec:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1131f14; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_1131f14; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1131eec; }
    goto L_113202c;
L_1131f14:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1131f1cull; f_19935a8(c);
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x1cbe1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x35e93u);
    g_st64_u(c, 0x2ffu);
    if (c->x[27] == 0) { goto L_1131f4c; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1131fbc; }
L_1131f4c:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_1131f68; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_1131f6c;
L_1131f68:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1131f6c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1131f8cull; f_11326e4(c);
    g_ld64_u(c, 0x13fbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_1131fac; }
    g_addsub_rs(c, 0x1ee7fu);
    if (COND_CS(c)) { goto L_1131fb4; }
    g_mov64(c, 0x27cu);
    goto L_1131fbc;
L_1131fac:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[19]);
    goto L_1131fbc;
L_1131fb4:;
    c->x[8] = (uint64_t)(udiv64(c->x[19], c->x[27]));
    c->x[28] = (uint64_t)(c->x[19] - c->x[8] * c->x[27]);
L_1131fbc:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_1131fd8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_1132020;
L_1131fd8:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x17f7u);
    g_st64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59f119u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1132020; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1132014; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_1132018; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_1132018;
L_1132014:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1132018:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59a137u);
L_1132020:;
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1be8u);
L_113202c:;
    g_ld64_u(c, 0x6c8u);
    g_addi64(c, 0x8318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1131e34; }
L_113203c:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1132044ull; f_19935a8(c);
    g_ldp64_d(c, 0x37c41u);
    g_addi64(c, 0x183e3u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1132054ull; f_113259c(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_113206c; }
L_113205c:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x1132064ull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_113205c; }
L_113206c:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_113207c; }
    c->x[30] = 0x113207cull; f_19935d8(c);
L_113207c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_11320a0(Cpu *c) {
    FN_ENTER(0x11320a0ull);
L_11320a0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11320bcull; f_13cee14(c);
    g_ld64_r(c, 8, 0x25ee658u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x11320d4ull; f_13cf01c(c);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x11320dcull; f_102f49c(c);
    g_ld64_r(c, 8, 0x25eda88u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25eaae8u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x7b421u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1132108ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eda90u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1132134u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1132140ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x113214cull; f_13cf080(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1132160(Cpu *c) {
    FN_ENTER(0x1132160ull);
L_1132160:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eda88u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x113218cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7b421u);
    rt_blr(c, 8, 0x11321a4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x900u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_10b6cc0(c));
}
void f_11321bc(Cpu *c) {
    FN_ENTER(0x11321bcull);
L_11321bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eda88u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x11321e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7b421u);
    rt_blr(c, 8, 0x1132200u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x900u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_10b6ce0(c));
}
void f_1132218(Cpu *c) {
    FN_ENTER(0x1132218ull);
L_1132218:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1132234ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25eda88u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x113224cull; f_10b6d04(c);
    g_ld64_r(c, 1, 0x25ebf68u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1132260ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eda90u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x113228cu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1132298ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11322b0(Cpu *c) {
    FN_ENTER(0x11322b0ull);
L_11322b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eda88u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x11322dcu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7b421u);
    rt_blr(c, 8, 0x11322f4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x900u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_10b6cc0(c));
}
void f_113230c(Cpu *c) {
    FN_ENTER(0x113230cull);
L_113230c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x2612398ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1132350; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x1132334u); }
    if ((uint32_t)c->x[0] == 0) { goto L_1132350; }
    g_ld64_r(c, 8, 0x25eda88u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x84e88u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1132350ull; f_19937b8(c);
L_1132350:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1132358ull; f_19935a8(c);
    c->x[2] = (uint64_t)(0x2612000ull);
    g_mov64(c, 0x14u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x398042u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x113237cull; f_102e8dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_113238c(Cpu *c) {
    FN_ENTER(0x113238cull);
L_113238c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x54529u);
    g_ld64_u(c, 0x8d08u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x40u);
    rt_blr(c, 8, 0x11323b8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x7b421u);
    rt_blr(c, 8, 0x11323d0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x11323e0ull; f_10b6cc0(c);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_11323f4(Cpu *c) {
    FN_ENTER(0x11323f4ull);
L_11323f4:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld64_r(c, 24, 0x25ee660u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(0x1c99000ull);
    g_mov64(c, 0x33u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xa0297u);
    c->x[25] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0xc802d6u);
L_1132434:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x91au);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1132450u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x113245cull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x13e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1132484ull; f_10b6d04(c);
    c->x[30] = 0x1132488ull; f_10b6cc8(c);
    c->x[8] = (uint64_t)(c->x[24] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[25]));
    g_addi64(c, 0x203e0u);
    g_ld8_u(c, 0x109u);
    g_ldp64_d(c, 0x3216au);
    g_addi64(c, 0x4108u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82d01u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82902u);
    c->x[30] = 0x11324b0ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x1fe8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 26, 0x11324dcu);
    g_ldst_x(c, 0x59d6e0u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x11324e8ull; f_1993608(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x11324f0ull; f_1993608(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11324f8ull; f_1993608(c);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x20ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1132434; }
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1132520(Cpu *c) {
    FN_ENTER(0x1132520ull);
L_1132520:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1132534ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1132544(Cpu *c) {
    FN_ENTER(0x1132544ull);
L_1132544:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ee668u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1132590; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1132568ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ee670u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ee648u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_1132590:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_113259c(Cpu *c) {
    FN_ENTER(0x113259cull);
L_113259c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25ee678u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x11325dcull; f_1993638(c);
    g_ld64_r(c, 8, 0x25ee680u);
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
    if (c->x[24] == 0) { goto L_11326c0; }
    c->x[22] = (uint64_t)(0x25eb000ull);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x7b6d6u);
    g_ld64_u(c, 0x54908u);
    g_addi64(c, 0x10119u);
L_113262c:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1132640u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x113264cull; f_11333bc(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x113265cull; f_1132a78(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1132668ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1132674ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_11326a4; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_11326b0;
L_11326a4:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11326b0ull; f_1033a98(c);
L_11326b0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11326b8ull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_113262c; }
L_11326c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x11326c8ull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11326e4(Cpu *c) {
    FN_ENTER(0x11326e4ull);
L_11326e4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1132720; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_113271c; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1132714ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1132720;
L_113271c:;
    g_mov64(c, 0x34u);
L_1132720:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1132738; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_11327a4;
L_1132738:;
    if (COND_CS(c)) { goto L_11327b4; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1132754; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1132758;
L_1132754:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1132758:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_113278c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1132790;
L_113278c:;
    c->x[30] = 0x1132790ull; f_1993728(c);
L_1132790:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_11327b4; }
    g_mov64(c, 0x260u);
L_11327a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_11327c4(c));
L_11327b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11327c4(Cpu *c) {
    FN_ENTER(0x11327c4ull);
L_11327c4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1132820; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1132a2c; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x11327f0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1132804; }
    c->x[30] = 0x1132804ull; f_19935d8(c);
L_1132804:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_1132838; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_113287c;
L_1132820:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1132830; }
    c->x[30] = 0x1132830ull; f_19935d8(c);
L_1132830:;
    g_st64_u(c, 0x67fu);
    goto L_1132a1c;
L_1132838:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1132840:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1132840; }
L_113287c:;
    if (c->x[9] == 0) { goto L_113289c; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1132888:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1132888; }
L_113289c:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_1132a1c; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_11328c8; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_11328cc; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_11328cc;
L_11328c8:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_11328cc:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_1132a1c; }
    g_mov64(c, 0x14du);
L_11328e0:;
    if (c->x[9] == 0) { goto L_113297c; }
    g_mov64(c, 0x14cu);
L_11328e8:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_11328f0:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_1132904; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_1132904:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_113296c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_1132a04; }
L_1132920:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_113293c; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1132920; }
L_113293c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_11328f0; }
    goto L_1132a1c;
L_113296c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11328e8; }
    goto L_1132a1c;
L_113297c:;
    g_mov64(c, 0x1ecu);
L_1132980:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_11329f0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1132a04; }
    g_mov64(c, 0x190u);
L_11329a4:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_11329c0; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_11329a4; }
L_11329c0:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1132980; }
    goto L_1132a1c;
L_11329f0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_113297c; }
    goto L_1132a1c;
L_1132a04:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_11328e0; }
L_1132a1c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1132a2c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1132a3cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1132a60ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1132a74ull; f_1993678(c);
    c->x[30] = 0x1132a78ull; f_1993688(c);
    TAIL_CALL(f_1132a78(c));
}
void f_1132a78(Cpu *c) {
    FN_ENTER(0x1132a78ull);
L_1132a78:;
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
    c->x[30] = 0x1132ac4ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_1132c10; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_1132af4; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_1132af8; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_1132af8;
L_1132af4:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_1132af8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_1132c10; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_1132c10; }
    if (c->x[8] == 0) { goto L_1132b98; }
L_1132b10:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1132b24; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_1132b24:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_1132c10; }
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
    if (COND_NE(c)) { goto L_1132b8c; }
    if (c->x[2] == 0) { goto L_1132d38; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1132b88ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1132d38; }
L_1132b8c:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1132b10; }
    goto L_1132c10;
L_1132b98:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_1132c10; }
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
    if (COND_NE(c)) { goto L_1132c08; }
    if (c->x[2] == 0) { goto L_1132d38; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1132c04ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1132d38; }
L_1132c08:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1132b98; }
L_1132c10:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1132c18ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1132c28ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_1132c54; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1132cc4; }
L_1132c54:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_1132c70; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_1132c74;
L_1132c70:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1132c74:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1132c94ull; f_113359c(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1132cb4; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_1132cbc; }
    g_mov64(c, 0x2b8u);
    goto L_1132cc4;
L_1132cb4:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1132cc4;
L_1132cbc:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_1132cc4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1132ce0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1132d2c;
L_1132ce0:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1132d2c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1132d20; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1132d24; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1132d24;
L_1132d20:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1132d24:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1132d2c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1132d38:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1132d58(Cpu *c) {
    FN_ENTER(0x1132d58ull);
L_1132d58:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1132d64(Cpu *c) {
    FN_ENTER(0x1132d64ull);
L_1132d64:;
    g_addi64(c, 0x30000u);
    return;
}
void f_1132d6c(Cpu *c) {
    FN_ENTER(0x1132d6cull);
L_1132d6c:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_1132d74(Cpu *c) {
    FN_ENTER(0x1132d74ull);
L_1132d74:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1132d94ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1132dacu);
    g_ld64_r(c, 1, 0x25ebf68u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1132dc0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eda90u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1132de8(Cpu *c) {
    FN_ENTER(0x1132de8ull);
L_1132de8:;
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
    g_ld64_u(c, 0x7b421u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1132e28u);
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
void f_1132e50(Cpu *c) {
    FN_ENTER(0x1132e50ull);
L_1132e50:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1132e78ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1132e90(Cpu *c) {
    FN_ENTER(0x1132e90ull);
L_1132e90:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_1132fcc; }
    if (c->x[21] == 0) { goto L_1132fc4; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x34442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1132ed0ull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1132fc4; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x34842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1132ef4ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1132fd0; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1132fc4; }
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
    if (COND_NE(c)) { goto L_1132fc4; }
    if (c->x[2] == 0) { goto L_1132f6c; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1132f68ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1132fc4; }
L_1132f6c:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_1132fc4; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1132fac; }
L_1132f8c:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_1132fc4; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1132f8c; }
L_1132fac:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1133a00(c));
L_1132fc4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1132fd0;
L_1132fcc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1132fd0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1132fe0(Cpu *c) {
    FN_ENTER(0x1132fe0ull);
L_1132fe0:;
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
    c->x[30] = 0x1133010ull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_11330a4; }
    c->x[20] = (uint64_t)(0x25eb000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x7b694u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_1133044:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x113305cu);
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1133044; }
    goto L_11330a8;
L_11330a4:;
    c->x[24] = (uint32_t)(0u | 0u);
L_11330a8:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_11330c4(Cpu *c) {
    FN_ENTER(0x11330c4ull);
L_11330c4:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_11330d4(Cpu *c) {
    FN_ENTER(0x11330d4ull);
L_11330d4:;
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
    if (COND_HI(c)) { goto L_113310c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1133108ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_113310c:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_113311c(Cpu *c) {
    FN_ENTER(0x113311cull);
L_113311c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_1133170; }
    c->x[21] = (uint32_t)(0u | 0u);
L_1133144:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1133158u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1133174; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1133144; }
L_1133170:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1133174:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1133188(Cpu *c) {
    FN_ENTER(0x1133188ull);
L_1133188:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x1133198ull; f_1133adc(c);
    if (c->x[0] == 0) { goto L_11331a0; }
    g_ld64_u(c, 0x1400u);
L_11331a0:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_11331a8(Cpu *c) {
    FN_ENTER(0x11331a8ull);
L_11331a8:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11331b8(Cpu *c) {
    FN_ENTER(0x11331b8ull);
L_11331b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ee680u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_11331e8;
L_11331e4:;
    g_addi64(c, 0x8294u);
L_11331e8:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_113320c; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_11331e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1133204u);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_11331e4;
L_113320c:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_1133230; }
L_1133214:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x1133220ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1133228ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1133214; }
L_1133230:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_1133240; }
    c->x[30] = 0x1133240ull; f_19935d8(c);
L_1133240:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_1133270; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_113326c; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_113326c:;
    c->x[30] = 0x1133270ull; f_19935d8(c);
L_1133270:;
    g_ld64_r(c, 8, 0x25ee678u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_1133294(Cpu *c) {
    FN_ENTER(0x1133294ull);
L_1133294:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11332a8ull; f_11331b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_11332b8(Cpu *c) {
    FN_ENTER(0x11332b8ull);
L_11332b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_113337c; }
    if (c->x[1] == 0) { goto L_1133374; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25ee690u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11332f4ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1133380; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1133374; }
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
    if (COND_NE(c)) { goto L_1133374; }
    if (c->x[2] == 0) { goto L_113337c; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1133368ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_1133380;
L_1133374:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1133380;
L_113337c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1133380:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_113338c(Cpu *c) {
    FN_ENTER(0x113338cull);
L_113338c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x11333acull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11333bc(Cpu *c) {
    FN_ENTER(0x11333bcull);
L_11333bc:;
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
    c->x[30] = 0x1133404ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1133578; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1133434; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1133438; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1133438;
L_1133434:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1133438:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1133578; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1133578; }
    if (c->x[8] == 0) { goto L_11334ec; }
L_1133450:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1133480; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1133470; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1133470:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1133578; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_11334e0; }
L_1133480:;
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
    if (COND_NE(c)) { goto L_11334e0; }
    if (c->x[2] == 0) { goto L_1133594; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x11334dcull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1133594; }
L_11334e0:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1133450; }
    goto L_1133578;
L_11334ec:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1133578; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_1133568; }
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
    if (COND_NE(c)) { goto L_1133568; }
    if (c->x[2] == 0) { goto L_1133594; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1133564ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1133594; }
L_1133568:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_11334ec; }
    goto L_113357c;
L_1133578:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_113357c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1133594:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_113357c;
}
void f_113359c(Cpu *c) {
    FN_ENTER(0x113359cull);
L_113359c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_11335d8; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_11335d4; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x11335ccull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_11335d8;
L_11335d4:;
    g_mov64(c, 0x34u);
L_11335d8:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_11335f0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_113365c;
L_11335f0:;
    if (COND_CS(c)) { goto L_113366c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_113360c; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1133610;
L_113360c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1133610:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1133644; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1133648;
L_1133644:;
    c->x[30] = 0x1133648ull; f_1993728(c);
L_1133648:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_113366c; }
    g_mov64(c, 0x260u);
L_113365c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_113367c(c));
L_113366c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_113367c(Cpu *c) {
    FN_ENTER(0x113367cull);
L_113367c:;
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
    if (c->x[20] == 0) { goto L_11336e8; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_11339b4; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x11336b8ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_11336cc; }
    c->x[30] = 0x11336ccull; f_19935d8(c);
L_11336cc:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_1133700; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1133744;
L_11336e8:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_11336f8; }
    c->x[30] = 0x11336f8ull; f_19935d8(c);
L_11336f8:;
    g_st64_u(c, 0x67fu);
    goto L_1133994;
L_1133700:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_1133708:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1133708; }
L_1133744:;
    if (c->x[8] == 0) { goto L_1133764; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1133750:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1133750; }
L_1133764:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_1133994; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_1133790; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_1133794; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_1133794;
L_1133790:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_1133794:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1133994; }
L_11337a4:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_11337ac:;
    if (c->x[22] == 0) { goto L_1133898; }
L_11337b0:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_11337c4; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_11337c4:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1133974; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1133984; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1133864; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_11337f4:;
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
    if (COND_NE(c)) { goto L_1133864; }
    if (c->x[2] == 0) { goto L_1133858; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x1133850ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1133864; }
    g_ld64_u(c, 0x368u);
L_1133858:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11337f4; }
L_1133864:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_11337b0; }
    goto L_1133994;
L_1133898:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1133974; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_1133984; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_1133940; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_11338d0:;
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
    if (COND_NE(c)) { goto L_1133940; }
    if (c->x[2] == 0) { goto L_1133934; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x113392cull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1133940; }
    g_ld64_u(c, 0x368u);
L_1133934:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11338d0; }
L_1133940:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1133898; }
    goto L_1133994;
L_1133974:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_11337ac; }
    goto L_1133994;
L_1133984:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_11337a4; }
L_1133994:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_11339b4:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11339c4ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x11339e8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x11339fcull; f_1993678(c);
    c->x[30] = 0x1133a00ull; f_1993688(c);
    TAIL_CALL(f_1133a00(c));
}
void f_1133a00(Cpu *c) {
    FN_ENTER(0x1133a00ull);
L_1133a00:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1133ac8; }
    g_ld64_u(c, 0x816u);
    if (c->x[22] == 0) { goto L_1133ac0; }
L_1133a2c:;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1133a3cull; f_1133adc(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1133ac8; }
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
    if (COND_NE(c)) { goto L_1133ac8; }
    if (c->x[2] == 0) { goto L_1133aa8; }
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x4108u);
    g_csel(c, 0x82501u);
    g_ld64_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_addi64(c, 0x42a8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x82500u);
    c->x[30] = 0x1133aa4ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1133ac8; }
L_1133aa8:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x1689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1133ac8; }
    g_ld64_u(c, 0x2d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1133a2c; }
L_1133ac0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1133acc;
L_1133ac8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1133acc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1133adc(Cpu *c) {
    FN_ENTER(0x1133adcull);
L_1133adc:;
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
    c->x[30] = 0x1133b24ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_1133c98; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_1133b54; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_1133b58; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_1133b58;
L_1133b54:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_1133b58:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_1133c98; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_1133c98; }
    if (c->x[8] == 0) { goto L_1133c0c; }
L_1133b70:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1133ba0; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_1133b90; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_1133b90:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1133c98; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1133c00; }
L_1133ba0:;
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
    if (COND_NE(c)) { goto L_1133c00; }
    if (c->x[2] == 0) { goto L_1133cb4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1133bfcull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1133cb4; }
L_1133c00:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1133b70; }
    goto L_1133c98;
L_1133c0c:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1133c98; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_1133c88; }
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
    if (COND_NE(c)) { goto L_1133c88; }
    if (c->x[2] == 0) { goto L_1133cb4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x1133c84ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1133cb4; }
L_1133c88:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1133c0c; }
    goto L_1133c9c;
L_1133c98:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1133c9c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1133cb4:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1133c9c;
}
void f_1133cbc(Cpu *c) {
    FN_ENTER(0x1133cbcull);
L_1133cbc:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_1133cc4(Cpu *c) {
    FN_ENTER(0x1133cc4ull);
L_1133cc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1133cdcull; f_19935a8(c);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld8_u(c, 0x2268u);
    g_ld64_u(c, 0x33929u);
    g_ldp64_d(c, 0x57fddu);
    g_st8_u(c, 0x2008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1133d00(Cpu *c) {
    FN_ENTER(0x1133d00ull);
L_1133d00:;
    return;
}
void f_1133d04(Cpu *c) {
    FN_ENTER(0x1133d04ull);
L_1133d04:;
    TAIL_CALL(f_19935d8(c));
}
void f_1133d08(Cpu *c) {
    FN_ENTER(0x1133d08ull);
L_1133d08:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26123a8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1133d24ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1133d2cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1133d34ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1133d3cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1133d44ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1133d4cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1133d5c(Cpu *c) {
    FN_ENTER(0x1133d5cull);
L_1133d5c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2612000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x3a8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1133d8cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1133d9cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1133db8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1133dc8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1133de4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1133df4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1133e10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1133e20ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1133e38ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1133e48ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1133d08ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1133e78(Cpu *c) {
    FN_ENTER(0x1133e78ull);
L_1133e78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2612450ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1133e94ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1133e9cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1133ea4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1133eacull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1133eb4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1133ebcull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1133ecc(Cpu *c) {
    FN_ENTER(0x1133eccull);
L_1133ecc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2612000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x450273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1133efcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1133f0cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1133f28ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1133f38ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1133f54ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1133f64ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1133f80ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1133f90ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1133fa8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1133fb8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1133e78ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1133fe8(Cpu *c) {
    FN_ENTER(0x1133fe8ull);
L_1133fe8:;
    v_st_s(c, 0xe06feau);
    v_stp_p(c, 0xb7d09u);
    g_st64_u(c, 0xff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x14u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0x29fu);
    if (c->x[1] == 0) { goto L_1134034; }
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x1134030u);
    g_st64_u(c, 0x280u);
L_1134034:;
    g_st32_u(c, 0xa95u);
    v_st_u(c, 0x6a8au);
    v_st_u(c, 0x8a89u);
    g_st32_u(c, 0x1693u);
    v_st_u(c, 0xca88u);
    g_ld64_u(c, 0xff5u);
    v_ldp_p(c, 0xb7d09u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    v_ld_s(c, 0x202feau);
    return;
}
void f_1134060(Cpu *c) {
    FN_ENTER(0x1134060ull);
L_1134060:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_1134074; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1134074:;
    return;
}
void f_1134078(Cpu *c) {
    FN_ENTER(0x1134078ull);
L_1134078:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_1134080(Cpu *c) {
    FN_ENTER(0x1134080ull);
L_1134080:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_1134088(Cpu *c) {
    FN_ENTER(0x1134088ull);
L_1134088:;
    v_ld_u(c, 0x6800u);
    return;
}
void f_1134090(Cpu *c) {
    FN_ENTER(0x1134090ull);
L_1134090:;
    v_ldp_p(c, 0x190020u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    return;
}
void f_113409c(Cpu *c) {
    FN_ENTER(0x113409cull);
L_113409c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x103e8u);
    rt_blr(c, 9, 0x11340c4u);
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_1134110; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x11340e0u);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x11340f0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    g_ld64_u(c, 0x7e0u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x20fff3u);
    if (c->x[0] == 0) { goto L_1134114; }
    c->x[30] = 0x113410cull; f_1993698(c);
    goto L_1134114;
L_1134110:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1134114:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1134120; }
    c->x[30] = 0x1134120ull; f_1993698(c);
L_1134120:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1134134(Cpu *c) {
    FN_ENTER(0x1134134ull);
L_1134134:;
    g_ld32_u(c, 0x1400u);
    return;
}
void f_113413c(Cpu *c) {
    FN_ENTER(0x113413cull);
L_113413c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26124f8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1134158ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1134160ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1134168ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1134170ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1134178ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1134180ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1134190(Cpu *c) {
    FN_ENTER(0x1134190ull);
L_1134190:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2612000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x4f8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11341c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11341d0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x11341ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11341fcull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1134218ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1134228ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1134244ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1134254ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x113426cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x113427cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x113413cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11342ac(Cpu *c) {
    FN_ENTER(0x11342acull);
L_11342ac:;
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0x201fu);
    g_stp64_d(c, 0x5003fu);
    return;
}
void f_11342bc(Cpu *c) {
    FN_ENTER(0x11342bcull);
L_11342bc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_113430c; }
L_11342dc:;
    g_ld64_u(c, 0x295u);
    if (c->x[21] == 0) { goto L_11342f8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11342ecull; f_1134060(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11342f4ull; f_19935d8(c);
    g_ld64_u(c, 0x668u);
L_11342f8:;
    g_addi64(c, 0x8294u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11342dc; }
    g_ld64_u(c, 0x274u);
    goto L_1134310;
L_113430c:;
    g_mov64(c, 0x288u);
L_1134310:;
    if (c->x[20] == 0) { goto L_1134348; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1134334; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[20]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x668u);
L_1134334:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
L_1134348:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1134358(Cpu *c) {
    FN_ENTER(0x1134358ull);
L_1134358:;
    g_addi64(c, 0xa07ffu);
    v_st_u(c, 0x10feau);
    v_stp_p(c, 0x537d09u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x113438cull; f_11346ac(c);
    g_ld64_u(c, 0xe60u);
    g_st32_u(c, 0x327fu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3f508u);
    rt_blr(c, 8, 0x11343a0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xe60u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1134428; }
    g_ld64_u(c, 0x2c15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1516u);
    g_ld64_u(c, 0x8u);
    v_ld_u(c, 0x1ec0au);
    g_ld64_u(c, 0x29d08u);
    rt_blr(c, 8, 0x11343c8u);
    g_ld64_u(c, 0xe68u);
    v_ld_u(c, 0x2c01u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x303e0u);
    v_ld_u(c, 0x22d02u);
    c->x[30] = 0x11343e0ull; f_13ea658(c);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x11343ecu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x11343f8u);
    g_ld64_r(c, 8, 0x25eaf20u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1134440; }
    g_ld64_r(c, 8, 0x25ea228u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1134448; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_1134444;
L_1134428:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    rt_blr(c, 8, 0x1134434u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1134448; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_1134444;
L_1134440:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1134444:;
    g_st32_u(c, 0x3268u);
L_1134448:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1134450ull; f_19935a8(c);
    g_ld64_u(c, 0xe68u);
    v_ld_u(c, 0x78902u);
    g_ld32_u(c, 0x13102u);
    g_ld32_u(c, 0x3263u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1134474ull; f_1133fe8(c);
    g_st64_u(c, 0x27f5u);
    g_ldp64_d(c, 0x14d14u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0x8d3fu);
    if (COND_CC(c)) { goto L_11344e8; }
    g_ld64_u(c, 0x295u);
    if (c->x[21] == 0) { goto L_11344a8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x113449cull; f_1134060(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11344a4ull; f_19935d8(c);
    g_ldp64_d(c, 0x14d14u);
L_11344a8:;
    g_addi64(c, 0x8281u);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[21] == 0) { goto L_11344c4; }
    g_mov64(c, 0x280u);
    hle_memmove(c);
    g_ld64_u(c, 0x668u);
L_11344c4:;
    c->x[9] = (uint64_t)(c->x[20] + (c->x[21] << 3));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_11344e8; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x668u);
L_11344e8:;
    g_ld64_u(c, 0xa69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_113450c; }
    g_ld64_u(c, 0x27e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x668u);
    goto L_1134518;
L_113450c:;
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1134518ull; f_1135474(c);
L_1134518:;
    g_ld64_u(c, 0xe68u);
    g_ld32_u(c, 0x13108u);
    g_st32_u(c, 0x2268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xb668u);
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x1134534ull; f_113409c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1134574; }
    g_ld8_u(c, 0xb268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1134574; }
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12508u);
    rt_blr(c, 8, 0x1134550u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1134574; }
    g_ld64_u(c, 0xe60u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xb268u);
    g_ld32_u(c, 0x13008u);
    g_stp32_d(c, 0x134d08u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4c108u);
    rt_blr(c, 8, 0x1134574u);
L_1134574:;
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1134584u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_113468c; }
    fp_op_p(c, 0x2128u | ((uint32_t)FOP_SUB << 15));
    g_ld64_u(c, 0xe75u);
    fp_cmp_p(c, 0x408u);
    if (COND_HI(c)) { goto L_11345b8; }
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11345b0ull; f_11347c0(c);
    g_ldp64_d(c, 0xd7e97u);
    goto L_11345c0;
L_11345b8:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_11345c0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x61908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x11345d0u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_113463c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3918u);
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x13e9u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_11345f8; }
    c->x[30] = 0x11345f8ull; f_19936d8(c);
L_11345f8:;
    g_ld64_u(c, 0x27f6u);
    g_st64_u(c, 0x17e0u);
    g_stp64_d(c, 0x57e97u);
    if (c->x[20] == 0) { goto L_1134610; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1134610ull; f_19936c8(c);
L_1134610:;
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 24, 0x1134624u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1134630; }
    c->x[30] = 0x1134630ull; f_1993698(c);
L_1134630:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_113463c; }
    c->x[30] = 0x113463cull; f_1993698(c);
L_113463c:;
    fp_cmp_p(c, 0x408u);
    if (COND_HI(c)) { goto L_1134680; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3d16u);
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_1134664; }
    c->x[30] = 0x1134664ull; f_19936d8(c);
L_1134664:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1134674u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1134680; }
    c->x[30] = 0x1134680ull; f_1993698(c);
L_1134680:;
    if (c->x[20] == 0) { goto L_113468c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x113468cull; f_1993698(c);
L_113468c:;
    v_ldp_p(c, 0x537d09u);
    v_ld_u(c, 0x10feau);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_11346ac(Cpu *c) {
    FN_ENTER(0x11346acull);
L_11346ac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld16_u(c, 0x5a68u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0xffu));
    c->x[9] = (uint32_t)(0x64u);
    c->x[10] = (uint32_t)(0x12cu);
    g_csel(c, 0xa554u);
    g_addsub_is(c, 0x20091fu);
    if (COND_CC(c)) { goto L_11347b0; }
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12508u);
    rt_blr(c, 8, 0x11346ecu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xe60u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_113470c; }
    g_ld32_u(c, 0x13008u);
    g_ld32_u(c, 0x2269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1511fu);
    if (COND_LE(c)) { goto L_11347b0; }
L_113470c:;
    g_ld8_u(c, 0xb268u);
    g_st16_u(c, 0x5a7fu);
    g_ld32_u(c, 0x13009u);
    g_st32_u(c, 0x2a69u);
    if ((uint32_t)c->x[8] == 0) { goto L_1134730; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4c508u);
    rt_blr(c, 8, 0x113472cu);
    g_ld64_u(c, 0xe60u);
L_1134730:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12508u);
    rt_blr(c, 8, 0x113473cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11347b0; }
    g_ldp64_d(c, 0x14d14u);
    goto L_1134760;
L_1134748:;
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x668u);
L_1134760:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_11347b0; }
    g_ld64_u(c, 0x295u);
    if (c->x[21] == 0) { goto L_1134784; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1134778ull; f_1134060(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1134780ull; f_19935d8(c);
    g_ld64_u(c, 0x668u);
L_1134784:;
    g_addi64(c, 0x8281u);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[21] == 0) { goto L_11347a0; }
    g_mov64(c, 0x280u);
    hle_memmove(c);
    g_ld64_u(c, 0x668u);
L_11347a0:;
    c->x[9] = (uint64_t)(c->x[20] + (c->x[21] << 3));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1134748; }
    __asm__ volatile("" ::: "memory"); goto L_1134760;
L_11347b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11347c0(Cpu *c) {
    FN_ENTER(0x11347c0ull);
L_11347c0:;
    g_addi64(c, 0x1107ffu);
    g_st64_u(c, 0x63fcu);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    g_ldp64_d(c, 0x15928u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_11348c4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11347f8ull; f_1134fc8(c);
    g_ld64_u(c, 0x6c8u);
    g_ldst_s(c, 0x1f81d14u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x113480cull; f_1134078(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x687a8u);
    rt_blr(c, 9, 0x113481cu);
    if (c->x[21] == 0) { goto L_1134968; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1134828ull; f_1134078(c);
    g_ld64_r(c, 24, 0x25ee698u);
    g_ld64_u(c, 0x301u);
    c->x[30] = 0x1134838ull; f_11534fc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1134858; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1134844ull; f_1134078(c);
    g_ld64_r(c, 8, 0x25ea788u);
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x1134854ull; f_11534fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1134968; }
L_1134858:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1134860ull; f_1134078(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x587a8u);
    rt_blr(c, 9, 0x1134870u);
    g_ldp64_d(c, 0xeb7697u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x113487cull; f_1134078(c);
    g_ld64_u(c, 0x301u);
    c->x[30] = 0x1134884ull; f_11534fc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11348a4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1134890ull; f_1134078(c);
    g_ld64_r(c, 8, 0x25ea788u);
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x11348a0ull; f_11534fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1134ae0; }
L_11348a4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11348acull; f_1134134(c);
    g_addsub_is(c, 0x681fu);
    if (COND_HI(c)) { goto L_1134a0c; }
    c->x[8] = 0x1d02db8ull;
    g_ldst_x(c, 0x730117u);
    goto L_1134a10;
L_11348c4:;
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x11348ccull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x587a8u);
    rt_blr(c, 9, 0x11348e4u);
    c->x[3] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x11348f8ull; f_1098474(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x274u);
    c->x[30] = 0x1134904ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec668u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_st64_u(c, 0x675u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x4288u);
    if (c->x[8] == 0) { goto L_1134934; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_113495c; }
L_1134934:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x113493cull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1134944ull; f_19936e8(c);
    g_ld64_u(c, 0x4280u);
    g_stp64_d(c, 0x1f52b4u);
    if (c->x[0] == 0) { goto L_1134954; }
    c->x[30] = 0x1134954ull; f_19936f8(c);
L_1134954:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x113495cull; f_1993698(c);
L_113495c:;
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1134964ull; f_1993608(c);
    goto L_1134ac4;
L_1134968:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1134970ull; f_1134078(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1517u);
    g_ld64_u(c, 0xec8u);
    g_ldp64_d(c, 0x32016u);
    if (c->x[0] == 0) { goto L_1134994; }
    c->x[30] = 0x113498cull; f_19936d8(c);
    g_mov64(c, 0x14u);
    goto L_1134998;
L_1134994:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1134998:;
    if (c->x[22] == 0) { goto L_11349d0; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x33442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11349b8ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_11349d0; }
    g_stp64_d(c, 0x37e80u);
    if (c->x[20] == 0) { goto L_11349d4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11349ccull; f_19936c8(c);
    goto L_11349d4;
L_11349d0:;
    g_stp64_d(c, 0x37fffu);
L_11349d4:;
    g_addi64(c, 0x587a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x11349e4u);
    g_ldp64_d(c, 0xeb76d5u);
    g_ld64_u(c, 0xbe0u);
    g_stp64_d(c, 0xeb77ffu);
    if (c->x[0] == 0) { goto L_11349f8; }
    c->x[30] = 0x11349f8ull; f_1993698(c);
L_11349f8:;
    if (c->x[20] == 0) { goto L_1134a04; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1134a04ull; f_1993698(c);
L_1134a04:;
    g_stp64_d(c, 0x14ed5u);
    goto L_1134ab8;
L_1134a0c:;
    c->x[23] = (uint32_t)(0x27u);
L_1134a10:;
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1134a18ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x587a8u);
    rt_blr(c, 9, 0x1134a30u);
    c->x[3] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_1134a40:;
    c->x[30] = 0x1134a44ull; f_1098474(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1134a4cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec668u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x42a8u);
    if (c->x[8] == 0) { goto L_1134a78; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1134aa0; }
L_1134a78:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134a80ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134a88ull; f_19936e8(c);
    g_ld64_u(c, 0x42a0u);
    g_stp64_d(c, 0x1f56d5u);
    if (c->x[0] == 0) { goto L_1134a98; }
    c->x[30] = 0x1134a98ull; f_19936f8(c);
L_1134a98:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134aa0ull; f_1993698(c);
L_1134aa0:;
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1134aa8ull; f_1993608(c);
L_1134aa8:;
    g_stp64_d(c, 0x14ed5u);
    if (c->x[20] == 0) { goto L_1134ab8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1134ab8ull; f_1993698(c);
L_1134ab8:;
    g_ldst_s(c, 0x1a01fa0u);
    if (c->x[0] == 0) { goto L_1134ac4; }
    c->x[30] = 0x1134ac4ull; f_1993698(c);
L_1134ac4:;
    g_ldp64_d(c, 0x417fddu);
    g_ld64_u(c, 0x63fcu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_addi64(c, 0x1103ffu);
    return;
L_1134ae0:;
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[23] == 0) { goto L_1134af8; }
    if (c->x[0] == 0) { goto L_1134b48; }
    g_addsub_rs(c, 0x182ffu);
    g_mov64(c, 0x2e0u);
    if (COND_NE(c)) { goto L_1134b48; }
L_1134af8:;
    if (c->x[0] == 0) { goto L_1134b94; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1134b08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1134bc8; }
    g_ldp64_d(c, 0xe776f5u);
    if (c->x[23] == 0) { goto L_1134bd8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1134b28ull; f_19936c8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x787a8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x1134b3cu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1134b44ull; f_1993698(c);
    goto L_1134bec;
L_1134b48:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1134b58u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1134bd0; }
    if (c->x[20] == 0) { goto L_1134ddc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1134b74ull; f_19936c8(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x787a8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x1134b88u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1134b90ull; f_1993698(c);
    goto L_1134df0;
L_1134b94:;
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1134b9cull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x587a8u);
    rt_blr(c, 9, 0x1134bb4u);
    c->x[2] = (uint32_t)(0x28u);
    c->x[3] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_1134a40;
L_1134bc8:;
    g_stp64_d(c, 0xe377ffu);
    goto L_1134bec;
L_1134bd0:;
    g_stp64_d(c, 0xe377ffu);
    goto L_1134df0;
L_1134bd8:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x787a8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x1134becu);
L_1134bec:;
    g_ldst_s(c, 0x1881fa0u);
    if (c->x[0] == 0) { goto L_1134cec; }
    c->x[30] = 0x1134bf8ull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1134cec; }
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1134c04ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x587a8u);
    rt_blr(c, 9, 0x1134c1cu);
    g_ldst_s(c, 0x1981fa0u);
    g_ldst_s(c, 0x1a01fa8u);
    g_st64_u(c, 0x17e0u);
    g_st64_u(c, 0x1be8u);
    if (c->x[8] == 0) { goto L_1134c3c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x1134c38ull; f_19936c8(c);
    g_ldst_s(c, 0x1981fa0u);
L_1134c3c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x603e8u);
    rt_blr(c, 9, 0x1134c4cu);
    g_ldst_s(c, 0x1881fa0u);
    g_addi64(c, 0x483e8u);
    c->x[30] = 0x1134c58ull; f_1228894(c);
    c->x[2] = (uint32_t)(0x2cu);
    g_addi64(c, 0x587a1u);
    g_addi64(c, 0x283e3u);
    g_addi64(c, 0x603e4u);
    g_addi64(c, 0x483e5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1134c74ull; f_1098724(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1134c7cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec668u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x42a8u);
    if (c->x[8] == 0) { goto L_1134ca8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1134cd0; }
L_1134ca8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134cb0ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134cb8ull; f_19936e8(c);
    g_ld64_u(c, 0x42a0u);
    g_stp64_d(c, 0x1f56d5u);
    if (c->x[0] == 0) { goto L_1134cc8; }
    c->x[30] = 0x1134cc8ull; f_19936f8(c);
L_1134cc8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134cd0ull; f_1993698(c);
L_1134cd0:;
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1134cd8ull; f_1993608(c);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1134ce0ull; f_1993608(c);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] != 0) { goto L_1134dc0; }
    goto L_1134dc4;
L_1134cec:;
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1134cf4ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x587a8u);
    rt_blr(c, 9, 0x1134d0cu);
    g_ldst_s(c, 0x1981fa0u);
    g_ldst_s(c, 0x1a01fa8u);
    g_st64_u(c, 0xfe0u);
    g_st64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_1134d2c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x1134d28ull; f_19936c8(c);
    g_ldst_s(c, 0x1981fa0u);
L_1134d2c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x603e8u);
    rt_blr(c, 9, 0x1134d3cu);
    c->x[2] = (uint32_t)(0x2bu);
    g_addi64(c, 0x587a1u);
    g_addi64(c, 0x183e3u);
    g_addi64(c, 0x603e4u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1134d54ull; f_1098530(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1134d5cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec668u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x42a8u);
    if (c->x[8] == 0) { goto L_1134d88; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1134db0; }
L_1134d88:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134d90ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134d98ull; f_19936e8(c);
    g_ld64_u(c, 0x42a0u);
    g_stp64_d(c, 0x1f56d5u);
    if (c->x[0] == 0) { goto L_1134da8; }
    c->x[30] = 0x1134da8ull; f_19936f8(c);
L_1134da8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134db0ull; f_1993698(c);
L_1134db0:;
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1134db8ull; f_1993608(c);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_1134dc4; }
L_1134dc0:;
    c->x[30] = 0x1134dc4ull; f_1993698(c);
L_1134dc4:;
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1134dccull; f_1993608(c);
    g_ldst_s(c, 0x1901fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1134aa8; }
    c->x[30] = 0x1134dd8ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_1134aa8;
L_1134ddc:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x787a8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x1134df0u);
L_1134df0:;
    g_ldst_s(c, 0x1881fa0u);
    if (c->x[0] == 0) { goto L_1134ee4; }
    c->x[30] = 0x1134dfcull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1134ee4; }
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1134e08ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x587a8u);
    rt_blr(c, 9, 0x1134e20u);
    g_stp64_d(c, 0x1f7e97u);
    if (c->x[20] == 0) { goto L_1134e30; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1134e30ull; f_19936c8(c);
L_1134e30:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x603e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x1134e44u);
    g_ldst_s(c, 0x1881fa0u);
    g_addi64(c, 0x483e8u);
    c->x[30] = 0x1134e50ull; f_1228894(c);
    c->x[2] = (uint32_t)(0x2au);
    g_addi64(c, 0x587a1u);
    g_addi64(c, 0x783e3u);
    g_addi64(c, 0x603e4u);
    g_addi64(c, 0x483e5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1134e6cull; f_1098724(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1134e74ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec668u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x42a8u);
    if (c->x[8] == 0) { goto L_1134ea0; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1134ec8; }
L_1134ea0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134ea8ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134eb0ull; f_19936e8(c);
    g_ld64_u(c, 0x42a0u);
    g_stp64_d(c, 0x1f56d5u);
    if (c->x[0] == 0) { goto L_1134ec0; }
    c->x[30] = 0x1134ec0ull; f_19936f8(c);
L_1134ec0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134ec8ull; f_1993698(c);
L_1134ec8:;
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1134ed0ull; f_1993608(c);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1134ed8ull; f_1993608(c);
    g_ld64_u(c, 0x43e0u);
    if (c->x[0] != 0) { goto L_1134fac; }
    goto L_1134fb0;
L_1134ee4:;
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1134eecull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x587a8u);
    rt_blr(c, 9, 0x1134f04u);
    g_stp64_d(c, 0xf7e97u);
    if (c->x[20] == 0) { goto L_1134f14; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1134f14ull; f_19936c8(c);
L_1134f14:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x26d09u);
    g_addi64(c, 0x603e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x1134f28u);
    c->x[2] = (uint32_t)(0x29u);
    g_addi64(c, 0x587a1u);
    g_addi64(c, 0x383e3u);
    g_addi64(c, 0x603e4u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1134f40ull; f_1098530(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1134f48ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec668u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x42a8u);
    if (c->x[8] == 0) { goto L_1134f74; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1134f9c; }
L_1134f74:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134f7cull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134f84ull; f_19936e8(c);
    g_ld64_u(c, 0x42a0u);
    g_stp64_d(c, 0x1f56d5u);
    if (c->x[0] == 0) { goto L_1134f94; }
    c->x[30] = 0x1134f94ull; f_19936f8(c);
L_1134f94:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1134f9cull; f_1993698(c);
L_1134f9c:;
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1134fa4ull; f_1993608(c);
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_1134fb0; }
L_1134fac:;
    c->x[30] = 0x1134fb0ull; f_1993698(c);
L_1134fb0:;
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1134fb8ull; f_1993608(c);
    g_ldst_s(c, 0x1901fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1134aa8; }
    c->x[30] = 0x1134fc4ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_1134aa8;
}
void f_1134fc8(Cpu *c) {
    FN_ENTER(0x1134fc8ull);
L_1134fc8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 3) & 0x1fffffffffffffffull);
    g_addsub_is(c, 0x4955u);
    if (COND_LT(c)) { goto L_11350e0; }
    c->x[10] = (uint64_t)(0ull | 0xffffffff00000000ull);
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 29));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[9], 29) & 0x7ffffffffull));
    g_ldst_x(c, 0x1ba514u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1135010ull; f_1134078(c);
    g_ld64_r(c, 23, 0x25ea788u);
    g_ld64_u(c, 0x2e1u);
    c->x[30] = 0x1135020ull; f_11534fc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1135040; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x113502cull; f_1134078(c);
    g_ld64_r(c, 8, 0x25ee698u);
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x113503cull; f_11534fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11350e0; }
L_1135040:;
    if (((c->x[21] >> 31) & 1) != 0) { goto L_11350e0; }
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[8] = (uint64_t)(0ull | 0x100000000ull);
    c->x[22] = (uint64_t)(c->x[8] + (c->x[24] << 32));
    c->x[25] = (uint64_t)(0ull | 0xffffffff00000000ull);
L_1135054:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be115u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1135064ull; f_1134078(c);
    g_ld64_u(c, 0x2e1u);
    c->x[30] = 0x113506cull; f_11534fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1135084; }
    g_addsub_is(c, 0xf1fu);
    g_addi64(c, 0x1718u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[25]);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_1135054; }
    goto L_11350e0;
L_1135084:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x113508cull; f_1134078(c);
    g_ld64_r(c, 20, 0x25ee698u);
    g_ld64_u(c, 0x281u);
    c->x[30] = 0x113509cull; f_11534fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_11350b4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11350a8ull; f_1134078(c);
    g_ld64_u(c, 0x281u);
    c->x[30] = 0x11350b0ull; f_11534fc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_11350e0; }
L_11350b4:;
    if (c->x[21] == 0) { goto L_11350e0; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 63) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[22], 29) & 0x7ffffffffull));
    g_ldst_x(c, 0x1ba500u);
    c->x[30] = 0x11350c8ull; f_1134080(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11350d4ull; f_1134080(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[0]);
    g_addsub_is(c, 0x7891fu);
    if (COND_LT(c)) { goto L_11350e4; }
L_11350e0:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_11350e4:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1135100(Cpu *c) {
    FN_ENTER(0x1135100ull);
L_1135100:;
    g_addi64(c, 0xb07ffu);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x15138u);
    g_addsub_rs(c, 0x1a71fu);
    if (COND_EQ(c)) { goto L_1135404; }
    fp_imm_s(c, 8, 0u);
    v_bin_p(c, 0x3a109u | ((uint32_t)VOP_ORR << 18));
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint32_t)(0xc800000u);
    g_st64_u(c, 0x7e8u);
L_1135154:;
    g_ld64_u(c, 0x31au);
    g_mov64(c, 0x340u);
    c->x[30] = 0x1135160ull; f_1134078(c);
    if (c->x[0] == 0) { goto L_1135290; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x113516cull; f_1134078(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x303e8u);
    rt_blr(c, 9, 0x113517cu);
    g_ld64_u(c, 0x1be8u);
    if (c->x[8] == 0) { goto L_11351d0; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x113518cull; f_1134078(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x203e8u);
    rt_blr(c, 9, 0x113519cu);
    g_ld64_u(c, 0x13e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x11351acu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[19]);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_NE(c)) { goto L_11351d8; }
    if (c->x[25] == 0) { goto L_11351e0; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x11351c4ull; f_1134088(c);
    fp_cmp_p(c, 0x120u);
    g_csel(c, 0x26fffbu);
    goto L_11351e4;
L_11351d0:;
    c->x[27] = (uint32_t)(0u | 0u);
    goto L_11351f0;
L_11351d8:;
    c->x[27] = (uint32_t)(0u | 0u);
    goto L_11351e4;
L_11351e0:;
    c->x[27] = (uint32_t)(0u | 0x1u);
L_11351e4:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_11351f0; }
    c->x[30] = 0x11351f0ull; f_1993698(c);
L_11351f0:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11351fc; }
    c->x[30] = 0x11351fcull; f_1993698(c);
L_11351fc:;
    if ((uint32_t)c->x[27] == 0) { goto L_1135290; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x1135208ull; f_1134088(c);
    g_mov64(c, 0x340u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1135214ull; f_1134078(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x303e8u);
    rt_blr(c, 9, 0x1135224u);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_113526c; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1135244ull; f_1993708(c);
    g_mov64(c, 0x1cu);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    if (c->x[28] == 0) { goto L_1135274; }
    g_ld64_u(c, 0x1ffbu);
    if (c->x[27] == 0) { goto L_1135264; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x1135264ull; f_19936c8(c);
L_1135264:;
    g_mov64(c, 0x399u);
    goto L_1135274;
L_113526c:;
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
L_1135274:;
    if (c->x[21] == 0) { goto L_1135280; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1135280ull; f_1993698(c);
L_1135280:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_113528c; }
    c->x[30] = 0x113528cull; f_1993698(c);
L_113528c:;
    g_mov64(c, 0x375u);
L_1135290:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x1135298ull; f_1134078(c);
    if (c->x[0] == 0) { goto L_11353cc; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x11352a4ull; f_1134078(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x303e8u);
    rt_blr(c, 9, 0x11352b4u);
    g_ld64_u(c, 0x1be8u);
    if (c->x[8] == 0) { goto L_113530c; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x11352c4ull; f_1134078(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x103e8u);
    rt_blr(c, 9, 0x11352d4u);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x11352e4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xc000000u);
    c->x[9] = (uint32_t)(0u | 0xc000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1135314; }
    if (c->x[23] == 0) { goto L_113531c; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x1135300ull; f_1134088(c);
    fp_cmp_p(c, 0x100u);
    g_csel(c, 0x26fffbu);
    goto L_1135320;
L_113530c:;
    c->x[27] = (uint32_t)(0u | 0u);
    goto L_113532c;
L_1135314:;
    c->x[27] = (uint32_t)(0u | 0u);
    goto L_1135320;
L_113531c:;
    c->x[27] = (uint32_t)(0u | 0x1u);
L_1135320:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_113532c; }
    c->x[30] = 0x113532cull; f_1993698(c);
L_113532c:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1135338; }
    c->x[30] = 0x1135338ull; f_1993698(c);
L_1135338:;
    if ((uint32_t)c->x[27] == 0) { goto L_11353cc; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x1135344ull; f_1134088(c);
    g_mov64(c, 0x340u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1135350ull; f_1134078(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x303e8u);
    rt_blr(c, 9, 0x1135360u);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_11353a8; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x33442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1135380ull; f_1993708(c);
    g_mov64(c, 0x1bu);
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    if (c->x[27] == 0) { goto L_11353b0; }
    g_ld64_u(c, 0x1ffau);
    if (c->x[26] == 0) { goto L_11353a0; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x11353a0ull; f_19936c8(c);
L_11353a0:;
    g_mov64(c, 0x377u);
    goto L_11353b0;
L_11353a8:;
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_11353b0:;
    if (c->x[22] == 0) { goto L_11353bc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x11353bcull; f_1993698(c);
L_11353bc:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_11353c8; }
    c->x[30] = 0x11353c8ull; f_1993698(c);
L_11353c8:;
    g_mov64(c, 0x356u);
L_11353cc:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x8318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1135154; }
    if (c->x[25] == 0) { goto L_113540c; }
    fp_imm_s(c, 0, 0x40400000u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_DIV << 15));
    fp_cmp_p(c, 0x9u);
    if (COND_LT(c)) { goto L_113540c; }
    g_ld64_u(c, 0x7e8u);
    g_stp64_d(c, 0x122b9u);
    if (c->x[22] == 0) { goto L_1135420; }
    g_mov64(c, 0x2c0u);
    goto L_113541c;
L_1135404:;
    g_stp64_d(c, 0x123ffu);
    goto L_1135420;
L_113540c:;
    g_ld64_u(c, 0x7e8u);
    g_stp64_d(c, 0x122d7u);
    if (c->x[21] == 0) { goto L_1135420; }
    g_mov64(c, 0x2a0u);
L_113541c:;
    c->x[30] = 0x1135420ull; f_1993698(c);
L_1135420:;
    v_ldp_p(c, 0x437d09u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1135444(Cpu *c) {
    FN_ENTER(0x1135444ull);
L_1135444:;
    g_ld32_u(c, 0x2408u);
    g_ld8_u(c, 0xb009u);
    if ((uint32_t)c->x[9] == 0) { goto L_113545c; }
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x130129u);
    goto L_1135460;
L_113545c:;
    g_addi64(c, 0x28009u);
L_1135460:;
    g_ld32_u(c, 0x129u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    return;
}
void f_113546c(Cpu *c) {
    FN_ENTER(0x113546cull);
L_113546c:;
    g_ld64_u(c, 0xc00u);
    return;
}
void f_1135474(Cpu *c) {
    FN_ENTER(0x1135474ull);
L_1135474:;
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
    if (c->x[8] == 0) { goto L_11354b8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x11354b4ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_11354b8:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1135540; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_11355c8; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1135550; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1135504ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1135528ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x113553cull; f_1993678(c);
    c->x[30] = 0x1135540ull; f_1993688(c);
L_1135540:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1135550:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1135558ull; f_19935a8(c);
L_1135558:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_1135588; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_1135588:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_11355b0; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_11355b0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_11355c8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1135558;
}
void f_11355d0(Cpu *c) {
    FN_ENTER(0x11355d0ull);
L_11355d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26125a0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11355ecull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11355f4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11355fcull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1135604ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x113560cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1135614ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1135624(Cpu *c) {
    FN_ENTER(0x1135624ull);
L_1135624:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2612000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x5a0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1135654ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1135664ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1135680ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1135690ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x11356acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11356bcull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x11356d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x11356e8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1135700ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1135710ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x11355d0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1135740(Cpu *c) {
    FN_ENTER(0x1135740ull);
L_1135740:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_1135748(Cpu *c) {
    FN_ENTER(0x1135748ull);
L_1135748:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x113576cu);
    if ((uint32_t)c->x[0] == 0) { goto L_11357ac; }
    g_ld64_u(c, 0x294u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd00u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1135790u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(rt_br(c, 2));
L_11357ac:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_11357c0(Cpu *c) {
    FN_ENTER(0x11357c0ull);
L_11357c0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25ee6a0u);
    g_ld64_u(c, 0x118u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[24] == 0) { goto L_113584c; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x119u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x400u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1135820; }
    c->x[30] = 0x1135820ull; f_19936c8(c);
L_1135820:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x285u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 25, 0x1135840u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_113584c; }
    c->x[30] = 0x113584cull; f_1993698(c);
L_113584c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1135868(Cpu *c) {
    FN_ENTER(0x1135868ull);
L_1135868:;
    g_ld64_r(c, 8, 0x25ee6a0u);
    g_st64_u(c, 0x100u);
    return;
}
void f_1135878(Cpu *c) {
    FN_ENTER(0x1135878ull);
L_1135878:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_11358d4; }
    c->x[1] = (uint64_t)(0x25ee000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x35421u);
    g_ld64_u(c, 0x33042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11358b0ull; f_1993708(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_11358d4; }
    g_ld64_u(c, 0x694u);
    if (c->x[20] == 0) { goto L_11358c8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11358c8ull; f_19936c8(c);
L_11358c8:;
    if (c->x[21] == 0) { goto L_11358e8; }
    g_stp64_d(c, 0x14e95u);
    goto L_11358d8;
L_11358d4:;
    g_stp64_d(c, 0x14fffu);
L_11358d8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_11358e8:;
    g_stp64_d(c, 0x14fffu);
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_11358d8; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
}
void f_1135904(Cpu *c) {
    FN_ENTER(0x1135904ull);
L_1135904:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25eab10u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x113592cull; f_16f29fc(c);
    g_ld64_u(c, 0xe88u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1135958ull; f_173f4d4(c);
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_1135970; }
    g_ld64_u(c, 0x17e9u);
    g_stp64_d(c, 0x97fffu);
    g_stp64_d(c, 0x14d28u);
    goto L_1135980;
L_1135970:;
    g_ld64_u(c, 0x17e0u);
    g_stp64_d(c, 0x14fffu);
    if (c->x[0] == 0) { goto L_1135980; }
    c->x[30] = 0x1135980ull; f_1993698(c);
L_1135980:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1135990(Cpu *c) {
    FN_ENTER(0x1135990ull);
L_1135990:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2612650ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x11359acull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x11359b4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x11359bcull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x11359c4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x11359ccull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11359d4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11359e4(Cpu *c) {
    FN_ENTER(0x11359e4ull);
L_11359e4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2612000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x650273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1135a18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1135a28ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1135a44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1135a54ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1135a70ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1135a80ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1135a9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1135aacull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1135ac4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1135ad4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1135990ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1135af8ull; f_100019c(c);
    g_ld64_r(c, 8, 0x25ed1b0u);
    g_ld64_r(c, 9, 0x25ee6b0u);
    g_ld64_u(c, 0x108u);
    c->x[19] = 0x1c99c88ull;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x128u);
    c->x[30] = 0x1135b28ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1135b38ull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1135b40ull; f_1032cb4(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1135b4cull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ee6b8u);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0x117fddu);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1135b6c(Cpu *c) {
    FN_ENTER(0x1135b6cull);
L_1135b6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1135b80ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1135b90(Cpu *c) {
    FN_ENTER(0x1135b90ull);
L_1135b90:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1135ba4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x901u);
    TAIL_CALL(rt_br(c, 1));
L_1135ba4:;
    return;
}
void f_1135ba8(Cpu *c) {
    FN_ENTER(0x1135ba8ull);
L_1135ba8:;
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x36129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1135bc4(Cpu *c) {
    FN_ENTER(0x1135bc4ull);
L_1135bc4:;
    TAIL_CALL(f_19935d8(c));
}
void f_1135bc8(Cpu *c) {
    FN_ENTER(0x1135bc8ull);
L_1135bc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2612708ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1135be4ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1135becull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1135bf4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1135bfcull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1135c04ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1135c0cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1135c1c(Cpu *c) {
    FN_ENTER(0x1135c1cull);
L_1135c1c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2612000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x708273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1135c4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1135c5cull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1135c78ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1135c88ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1135ca4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1135cb4ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1135cd0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1135ce0ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1135cf8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1135d08ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1135bc8ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1135d38(Cpu *c) {
    FN_ENTER(0x1135d38ull);
L_1135d38:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1135d4cull; f_13e7c0c(c);
    g_ld64_r(c, 8, 0x25ee6c8u);
    g_st32_u(c, 0x427fu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1135d68ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1135d70ull; f_1020260(c);
    g_ld64_r(c, 8, 0x25ee6d0u);
    g_st64_u(c, 0x3693u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x2674u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1135d94(Cpu *c) {
    FN_ENTER(0x1135d94ull);
L_1135d94:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1135db4ull; f_13e7da8(c);
    g_ld64_u(c, 0x2680u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1135dc0ull; f_1020304(c);
    c->x[21] = 0x1c93b8cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1135dd8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1135de8ull; f_19935f8(c);
    g_ld8_u(c, 0x10282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1135df8ull; f_10a8dcc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1135e00ull; f_1993608(c);
    c->x[21] = 0x1c99cb8ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1135e18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1135e28ull; f_19935f8(c);
    g_ld8_u(c, 0x10a82u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1135e38ull; f_10a8dcc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1135e40ull; f_1993608(c);
    c->x[21] = 0x1c99cecull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1135e58ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1135e68ull; f_19935f8(c);
    g_ld8_u(c, 0x10682u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1135e78ull; f_10a8dcc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1135e80ull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1135e98(Cpu *c) {
    FN_ENTER(0x1135e98ull);
L_1135e98:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1135eb8ull; f_13e7c90(c);
    g_ld64_u(c, 0x2680u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1135ec4ull; f_102030c(c);
    c->x[21] = 0x1c93b8cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1135edcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1135eecull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1135ef8ull; f_10a9478(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x83e0u);
    g_st8_u(c, 0x10288u);
    c->x[30] = 0x1135f08ull; f_1993608(c);
    c->x[21] = 0x1c99cb8ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1135f20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1135f30ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1135f3cull; f_10a9478(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x83e0u);
    g_st8_u(c, 0x10a88u);
    c->x[30] = 0x1135f4cull; f_1993608(c);
    c->x[20] = 0x1c99cecull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1135f64ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1135f74ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1135f80ull; f_10a9478(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1135f88ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1135f9c(Cpu *c) {
    FN_ENTER(0x1135f9cull);
L_1135f9c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x10ea8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1136068; }
    g_ld64_u(c, 0x2a8u);
    g_st8_u(c, 0x10ebfu);
    g_ld64_u(c, 0x1d16u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1135fd0ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1135fd8ull; f_10a835c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 22, 0x1135fe4u);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1135ff0ull; f_19935a8(c);
    g_addi64(c, 0x282a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1136004ull; f_13e8aec(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x113600cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eaa78u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_1136038; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1136060; }
L_1136038:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1136040ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1136048ull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x752b4u);
    if (c->x[0] == 0) { goto L_1136058; }
    c->x[30] = 0x1136058ull; f_19936f8(c);
L_1136058:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1136060ull; f_1993698(c);
L_1136060:;
    g_stp64_d(c, 0x14eb4u);
    goto L_113606c;
L_1136068:;
    g_stp64_d(c, 0x14fffu);
L_113606c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_113607c(Cpu *c) {
    FN_ENTER(0x113607cull);
L_113607c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1136084(Cpu *c) {
    FN_ENTER(0x1136084ull);
L_1136084:;
    g_st64_u(c, 0x1c1fu);
    TAIL_CALL(f_13e82cc(c));
}
void f_113608c(Cpu *c) {
    FN_ENTER(0x113608cull);
L_113608c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0x50u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x11360b0ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x11360b8ull; f_13e7c0c(c);
    g_ld64_r(c, 8, 0x25ee6c8u);
    g_st32_u(c, 0x429fu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x11360d4ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x11360dcull; f_1020260(c);
    g_ld64_r(c, 8, 0x25ee6d0u);
    g_st64_u(c, 0x36d4u);
    g_st64_u(c, 0x2696u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x11360fcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ee6d8u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55a9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_1136128; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1136150; }
L_1136128:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1136130ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1136138ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352d4u);
    if (c->x[0] == 0) { goto L_1136148; }
    c->x[30] = 0x1136148ull; f_19936f8(c);
L_1136148:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1136150ull; f_1993698(c);
L_1136150:;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x17ed4u);
    c->x[30] = 0x113615cull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1136168ull; f_13e8378(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1136174; }
    c->x[30] = 0x1136174ull; f_1993698(c);
L_1136174:;
    g_stp64_d(c, 0x14ed4u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_113618c(Cpu *c) {
    FN_ENTER(0x113618cull);
L_113618c:;
    g_ld64_u(c, 0x3408u);
    g_ld64_u(c, 0x1500u);
    g_ld32_u(c, 0x3101u);
    return;
}
void f_113619c(Cpu *c) {
    FN_ENTER(0x113619cull);
L_113619c:;
    g_ld64_u(c, 0x3408u);
    v_ldp_p(c, 0x512020u);
    v_ld_u(c, 0x18903u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 3, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 3, 3);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    TAIL_CALL(f_13fbe74(c));
}
void f_11361d4(Cpu *c) {
    FN_ENTER(0x11361d4ull);
L_11361d4:;
    g_ld64_u(c, 0x3400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_11361e4(Cpu *c) {
    FN_ENTER(0x11361e4ull);
L_11361e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x11361f8ull; f_1020318(c);
    g_ld64_u(c, 0x3660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3101u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1136210(Cpu *c) {
    FN_ENTER(0x1136210ull);
L_1136210:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3668u);
    g_ld64_u(c, 0x1100u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1529u);
    g_addi64(c, 0x28101u);
    rt_blr(c, 9, 0x1136238u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x113624cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3669u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_ldp64_d(c, 0x57fddu);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x283u);
    g_ld64_u(c, 0x7906u);
    g_addi64(c, 0x28121u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 6));
}
void f_1136278(Cpu *c) {
    FN_ENTER(0x1136278ull);
L_1136278:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1136280(Cpu *c) {
    FN_ENTER(0x1136280ull);
L_1136280:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3689u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x2921u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11362acu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3689u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x2d21u);
    rt_blr(c, 8, 0x11362c4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d02u);
    g_ld64_u(c, 0x3688u);
    g_ldp64_d(c, 0x57fddu);
    g_ld32_u(c, 0x3101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_11362e4(Cpu *c) {
    FN_ENTER(0x11362e4ull);
L_11362e4:;
    g_stp64_d(c, 0x123ffu);
    return;
}
void f_11362ec(Cpu *c) {
    FN_ENTER(0x11362ecull);
L_11362ec:;
    c->x[0] = (uint32_t)(0x1000000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x100au);
    return;
}
void f_11362f8(Cpu *c) {
    FN_ENTER(0x11362f8ull);
L_11362f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1136314; }
    c->x[30] = 0x1136314ull; f_19936f8(c);
L_1136314:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1136324(Cpu *c) {
    FN_ENTER(0x1136324ull);
L_1136324:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eab08u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x104e88u);
    c->x[30] = 0x1136350ull; f_10a7ab4(c);
    g_addi64(c, 0x40260u);
    c->x[30] = 0x1136358ull; f_1993608(c);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x1136360ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1136368ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_1136378(Cpu *c) {
    FN_ENTER(0x1136378ull);
L_1136378:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0x40bu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x35u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    if (c->x[11] == 0) { goto L_11364e0; }
    g_addi64(c, 0x156cu);
    c->x[13] = (uint64_t)(c->x[12] & c->x[11]);
    if (c->x[13] == 0) { goto L_11363cc; }
    g_addsub_rs(c, 0x1ad1fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_11363d0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[11]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[11]);
    goto L_11363d0;
L_11363cc:;
    c->x[9] = (uint64_t)(c->x[12] & c->x[8]);
L_11363d0:;
    g_ld64_u(c, 0xau);
    g_ldst_x(c, 0x5ba54au);
    if (c->x[10] == 0) { goto L_11364e0; }
    g_ld64_u(c, 0x14au);
    if (c->x[10] == 0) { goto L_11364e0; }
    if (c->x[13] == 0) { goto L_1136428; }
L_11363e8:;
    g_ld64_u(c, 0x54cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { goto L_1136404; }
    g_ld32_u(c, 0x114cu);
    g_addsub_rs(c, 0x1099fu);
    if (COND_NE(c)) { goto L_113641c; }
    goto L_113645c;
L_1136404:;
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_CC(c)) { goto L_1136414; }
    c->x[13] = (uint64_t)(udiv64(c->x[12], c->x[11]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[13] * c->x[11]);
L_1136414:;
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_11364e0; }
L_113641c:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_11363e8; }
    goto L_11364e0;
L_1136428:;
    g_ld64_u(c, 0x54bu);
    c->x[13] = (uint64_t)(c->x[11] & c->x[12]);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_11364e0; }
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1136450; }
    g_ld32_u(c, 0x114bu);
    g_addsub_rs(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_113645c; }
L_1136450:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136428; }
    goto L_11364e0;
L_113645c:;
    g_ld64_u(c, 0xd56u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd17u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1136480; }
    c->x[30] = 0x1136480ull; f_19936c8(c);
L_1136480:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x113648cu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_113649c; }
    c->x[30] = 0x113649cull; f_1993698(c);
L_113649c:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_11364e0; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x917u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11364c0; }
    c->x[30] = 0x11364c0ull; f_19936c8(c);
L_11364c0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 23, 0x11364d4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_11364e0; }
    c->x[30] = 0x11364e0ull; f_1993698(c);
L_11364e0:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_11364fc(Cpu *c) {
    FN_ENTER(0x11364fcull);
L_11364fc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x113652cu);
    g_st32_u(c, 0xfe0u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x113653cull; f_1136750(c);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[19], 61) & 0xfffffff8ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    g_st64_u(c, 0x13u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    g_ld64_u(c, 0x1a97u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_addi64(c, 0x28295u);
    if (c->x[23] == 0) { goto L_1136618; }
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_11365a8; }
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x319u);
    if (COND_CC(c)) { goto L_11365ac; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
    goto L_11365ac;
L_11365a8:;
    c->x[25] = (uint64_t)(c->x[9] & c->x[24]);
L_11365ac:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5be508u);
    if (c->x[8] == 0) { goto L_1136618; }
    if (c->x[10] == 0) { goto L_11365f0; }
L_11365bc:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1136618; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CC(c)) { goto L_11365d8; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[23]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[23]);
L_11365d8:;
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_1136618; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11365bc; }
    goto L_1136734;
L_11365f0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1136618; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_1136618; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11365f0; }
    goto L_1136734;
L_1136618:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1136620ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a78u);
    g_st64_u(c, 0x2dfu);
    g_ld64_u(c, 0x2288u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x24a81u);
    if (c->x[23] == 0) { goto L_1136650; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_11366c0; }
L_1136650:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_113666c; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_1136670;
L_113666c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1136670:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1136690ull; f_1136ccc(c);
    g_ld64_u(c, 0x1a97u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_11366b0; }
    g_addsub_rs(c, 0x1df1fu);
    if (COND_CS(c)) { goto L_11366b8; }
    g_mov64(c, 0x319u);
    goto L_11366c0;
L_11366b0:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_11366c0;
L_11366b8:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
L_11366c0:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_11366dc; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_1136728;
L_11366dc:;
    g_mov64(c, 0x289u);
    g_ldst_s(c, 0x38dd2au);
    g_st64_u(c, 0x2cau);
    g_st64_u(c, 0x136u);
    g_ldst_x(c, 0x59e509u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1136728; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_113671c; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1136720; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1136720;
L_113671c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1136720:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x59a136u);
L_1136728:;
    g_ld64_u(c, 0x2288u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2288u);
L_1136734:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1136750(Cpu *c) {
    FN_ENTER(0x1136750ull);
L_1136750:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x36u);
    g_ld64_u(c, 0x675u);
    if (c->x[21] == 0) { goto L_1136808; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_1136798; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_113679c; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_113679c;
L_1136798:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
L_113679c:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_1136808; }
    if (c->x[9] == 0) { goto L_11367e0; }
L_11367ac:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_1136808; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_11367c8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_11367c8:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_1136808; }
    g_ld32_u(c, 0x1288u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11367ac; }
    goto L_1136920;
L_11367e0:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_1136808; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1136808; }
    g_ld32_u(c, 0x1289u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_11367e0; }
    goto L_1136920;
L_1136808:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1136810ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0x1296u);
    g_st64_u(c, 0xe9fu);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_1136844; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_11368ac; }
L_1136844:;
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
    c->x[30] = 0x113687cull; f_1136938(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_113689c; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_11368a4; }
    g_mov64(c, 0x2d7u);
    goto L_11368ac;
L_113689c:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_11368ac;
L_11368a4:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_11368ac:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_11368c8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1136914;
L_11368c8:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1136914; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_1136908; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_113690c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_113690c;
L_1136908:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_113690c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1136914:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1136920:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1136938(Cpu *c) {
    FN_ENTER(0x1136938ull);
L_1136938:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1136974; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1136970; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1136968ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1136974;
L_1136970:;
    g_mov64(c, 0x34u);
L_1136974:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_113698c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_11369f8;
L_113698c:;
    if (COND_CS(c)) { goto L_1136a08; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_11369a8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_11369ac;
L_11369a8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_11369ac:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_11369e0; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_11369e4;
L_11369e0:;
    c->x[30] = 0x11369e4ull; f_1993728(c);
L_11369e4:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1136a08; }
    g_mov64(c, 0x260u);
L_11369f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1136a18(c));
L_1136a08:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1136a18(Cpu *c) {
    FN_ENTER(0x1136a18ull);
L_1136a18:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1136a74; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1136c80; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1136a44ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1136a58; }
    c->x[30] = 0x1136a58ull; f_19935d8(c);
L_1136a58:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_1136a8c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1136ad0;
L_1136a74:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1136a84; }
    c->x[30] = 0x1136a84ull; f_19935d8(c);
L_1136a84:;
    g_st64_u(c, 0x67fu);
    goto L_1136c70;
L_1136a8c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1136a94:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1136a94; }
L_1136ad0:;
    if (c->x[9] == 0) { goto L_1136af0; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1136adc:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136adc; }
L_1136af0:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_1136c70; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_1136b1c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_1136b20; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_1136b20;
L_1136b1c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_1136b20:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_1136c70; }
    g_mov64(c, 0x14du);
L_1136b34:;
    if (c->x[9] == 0) { goto L_1136bd0; }
    g_mov64(c, 0x14cu);
L_1136b3c:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_1136b44:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_1136b58; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_1136b58:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1136bc0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_1136c58; }
L_1136b74:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1136b90; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1136b74; }
L_1136b90:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136b44; }
    goto L_1136c70;
L_1136bc0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136b3c; }
    goto L_1136c70;
L_1136bd0:;
    g_mov64(c, 0x1ecu);
L_1136bd4:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1136c44; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1136c58; }
    g_mov64(c, 0x190u);
L_1136bf8:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1136c14; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1136bf8; }
L_1136c14:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136bd4; }
    goto L_1136c70;
L_1136c44:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136bd0; }
    goto L_1136c70;
L_1136c58:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136b34; }
L_1136c70:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1136c80:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1136c90ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1136cb4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1136cc8ull; f_1993678(c);
    c->x[30] = 0x1136cccull; f_1993688(c);
    TAIL_CALL(f_1136ccc(c));
}
void f_1136ccc(Cpu *c) {
    FN_ENTER(0x1136cccull);
L_1136ccc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_1136d08; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_1136d04; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x1136cfcull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_1136d08;
L_1136d04:;
    g_mov64(c, 0x34u);
L_1136d08:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_1136d20; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_1136d8c;
L_1136d20:;
    if (COND_CS(c)) { goto L_1136d9c; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_1136d3c; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_1136d40;
L_1136d3c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1136d40:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_1136d74; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_1136d78;
L_1136d74:;
    c->x[30] = 0x1136d78ull; f_1993728(c);
L_1136d78:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_1136d9c; }
    g_mov64(c, 0x260u);
L_1136d8c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1136dac(c));
L_1136d9c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1136dac(Cpu *c) {
    FN_ENTER(0x1136dacull);
L_1136dac:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_1136e08; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_1137014; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1136dd8ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1136dec; }
    c->x[30] = 0x1136decull; f_19935d8(c);
L_1136dec:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_1136e20; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1136e64;
L_1136e08:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_1136e18; }
    c->x[30] = 0x1136e18ull; f_19935d8(c);
L_1136e18:;
    g_st64_u(c, 0x67fu);
    goto L_1137004;
L_1136e20:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1136e28:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1136e28; }
L_1136e64:;
    if (c->x[9] == 0) { goto L_1136e84; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1136e70:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136e70; }
L_1136e84:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_1137004; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_1136eb0; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_1136eb4; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_1136eb4;
L_1136eb0:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_1136eb4:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_1137004; }
    g_mov64(c, 0x14du);
L_1136ec8:;
    if (c->x[9] == 0) { goto L_1136f64; }
    g_mov64(c, 0x14cu);
L_1136ed0:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_1136ed8:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_1136eec; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_1136eec:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1136f54; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_1136fec; }
L_1136f08:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1136f24; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1136f08; }
L_1136f24:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136ed8; }
    goto L_1137004;
L_1136f54:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136ed0; }
    goto L_1137004;
L_1136f64:;
    g_mov64(c, 0x1ecu);
L_1136f68:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_1136fd8; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1136fec; }
    g_mov64(c, 0x190u);
L_1136f8c:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_1136fa8; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1136f8c; }
L_1136fa8:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136f68; }
    goto L_1137004;
L_1136fd8:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136f64; }
    goto L_1137004;
L_1136fec:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1136ec8; }
L_1137004:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1137014:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1137024ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1137048ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x113705cull; f_1993678(c);
    c->x[30] = 0x1137060ull; f_1993688(c);
    TAIL_CALL(f_1137060(c));
}
void f_1137060(Cpu *c) {
    FN_ENTER(0x1137060ull);
L_1137060:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26127b0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x113707cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1137084ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x113708cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1137094ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x113709cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x11370a4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_11370b4(Cpu *c) {
    FN_ENTER(0x11370b4ull);
L_11370b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2612000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x7b0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x11370e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11370f4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1137110ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1137120ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x113713cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x113714cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1137168ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1137178ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1137190ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11371a0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1137060ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_11371d0(Cpu *c) {
    FN_ENTER(0x11371d0ull);
L_11371d0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    TAIL_CALL(f_139447c(c));
}
void f_11371d8(Cpu *c) {
    FN_ENTER(0x11371d8ull);
L_11371d8:;
    g_ld64_r(c, 8, 0x25ee6e0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11371e8(Cpu *c) {
    FN_ENTER(0x11371e8ull);
L_11371e8:;
    g_ld64_r(c, 8, 0x25ee6e8u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11371f8(Cpu *c) {
    FN_ENTER(0x11371f8ull);
L_11371f8:;
    g_ld64_r(c, 8, 0x25ee6f0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1137208(Cpu *c) {
    FN_ENTER(0x1137208ull);
L_1137208:;
    g_ld64_r(c, 8, 0x25ee6f8u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1137218(Cpu *c) {
    FN_ENTER(0x1137218ull);
L_1137218:;
    g_ld64_r(c, 8, 0x25ee700u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1137228(Cpu *c) {
    FN_ENTER(0x1137228ull);
L_1137228:;
    g_ld64_r(c, 8, 0x25ee708u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1137238(Cpu *c) {
    FN_ENTER(0x1137238ull);
L_1137238:;
    g_ld64_r(c, 8, 0x25ee710u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1137248(Cpu *c) {
    FN_ENTER(0x1137248ull);
L_1137248:;
    g_ld64_r(c, 8, 0x25ee718u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1137258(Cpu *c) {
    FN_ENTER(0x1137258ull);
L_1137258:;
    g_ld64_r(c, 8, 0x25ee720u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1137268(Cpu *c) {
    FN_ENTER(0x1137268ull);
L_1137268:;
    g_ld64_r(c, 8, 0x25ee728u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1137278(Cpu *c) {
    FN_ENTER(0x1137278ull);
L_1137278:;
    g_ld64_r(c, 8, 0x25ee730u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1137288(Cpu *c) {
    FN_ENTER(0x1137288ull);
L_1137288:;
    g_ld64_r(c, 8, 0x25ee738u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1137298(Cpu *c) {
    FN_ENTER(0x1137298ull);
L_1137298:;
    g_ld64_r(c, 8, 0x25ee740u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11372a8(Cpu *c) {
    FN_ENTER(0x11372a8ull);
L_11372a8:;
    g_ld64_r(c, 8, 0x25ee748u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11372b8(Cpu *c) {
    FN_ENTER(0x11372b8ull);
L_11372b8:;
    g_ld64_r(c, 8, 0x25ee750u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11372c8(Cpu *c) {
    FN_ENTER(0x11372c8ull);
L_11372c8:;
    g_ld64_r(c, 8, 0x25ee758u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11372d8(Cpu *c) {
    FN_ENTER(0x11372d8ull);
L_11372d8:;
    g_ld64_r(c, 8, 0x25ee760u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11372e8(Cpu *c) {
    FN_ENTER(0x11372e8ull);
L_11372e8:;
    g_ld64_r(c, 8, 0x25ee768u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11372f8(Cpu *c) {
    FN_ENTER(0x11372f8ull);
L_11372f8:;
    g_ld64_r(c, 8, 0x25ee770u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1137308(Cpu *c) {
    FN_ENTER(0x1137308ull);
L_1137308:;
    c->x[8] = (uint32_t)(0x2d650000u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_1137318; }
    TAIL_CALL(f_11e5d3c(c));
L_1137318:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1137320(Cpu *c) {
    FN_ENTER(0x1137320ull);
L_1137320:;
    c->x[8] = (uint32_t)(0xd660000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_EQ(c)) { goto L_1137358; }
    c->x[8] = (uint32_t)(0x2d640000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_EQ(c)) { goto L_1137364; }
    c->x[8] = (uint32_t)(0x2d660000u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_1137370; }
    TAIL_CALL(f_11e5f34(c));
L_1137358:;
    g_ld64_r(c, 8, 0x25ee778u);
    goto L_113736c;
L_1137364:;
    g_ld64_r(c, 8, 0x25ea568u);
L_113736c:;
    g_ld64_u(c, 0x100u);
L_1137370:;
    return;
}
void f_1137374(Cpu *c) {
    FN_ENTER(0x1137374ull);
L_1137374:;
    c->x[8] = (uint32_t)(0x5d480000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_EQ(c)) { goto L_1137398; }
    c->x[8] = (uint32_t)(0xd500000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_113739c; }
    TAIL_CALL(f_11e5ee0(c));
L_1137398:;
    TAIL_CALL(f_11e5f50(c));
L_113739c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_11373a4(Cpu *c) {
    FN_ENTER(0x11373a4ull);
L_11373a4:;
    c->x[8] = (uint32_t)(0x2d640000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_11373b8; }
    TAIL_CALL(f_11e5e38(c));
L_11373b8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_11373c0(Cpu *c) {
    FN_ENTER(0x11373c0ull);
L_11373c0:;
    g_ld64_r(c, 8, 0x25ee780u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11373d0(Cpu *c) {
    FN_ENTER(0x11373d0ull);
L_11373d0:;
    g_ld64_r(c, 8, 0x25ee788u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11373e0(Cpu *c) {
    FN_ENTER(0x11373e0ull);
L_11373e0:;
    g_ld64_r(c, 8, 0x25ee790u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x538500u);
    return;
}
void f_11373f4(Cpu *c) {
    FN_ENTER(0x11373f4ull);
L_11373f4:;
    g_ld64_r(c, 8, 0x25ee798u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x538500u);
    return;
}
void f_1137408(Cpu *c) {
    FN_ENTER(0x1137408ull);
L_1137408:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x46a7fu);
    if (COND_NE(c)) { goto L_1137434; }
    g_ld64_r(c, 8, 0x25ee7a0u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x538900u);
    goto L_1137464;
L_1137434:;
    g_ld64_r(c, 8, 0x25eb790u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1137444ull; f_120a304(c);
    g_addsub_rs(c, 0x14c1fu);
    if (COND_NE(c)) { goto L_1137454; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1137464;
L_1137454:;
    g_ld64_r(c, 8, 0x25ee7a8u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x53cd00u);
L_1137464:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137470(Cpu *c) {
    FN_ENTER(0x1137470ull);
L_1137470:;
    g_ld64_r(c, 8, 0x25ee7b0u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x538500u);
    return;
}
void f_1137484(Cpu *c) {
    FN_ENTER(0x1137484ull);
L_1137484:;
    g_ld64_r(c, 8, 0x25ee7b0u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x538500u);
    return;
}
void f_1137498(Cpu *c) {
    FN_ENTER(0x1137498ull);
L_1137498:;
    g_addsub_is(c, 0x28083fu);
    if (COND_NE(c)) { goto L_11374b4; }
    g_ld64_r(c, 8, 0x25ee790u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x50100u);
    return;
L_11374b4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_11374bc(Cpu *c) {
    FN_ENTER(0x11374bcull);
L_11374bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eb790u);
    g_ld64_u(c, 0x100u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x11374dcull; f_120a304(c);
    g_addsub_rs(c, 0x14c1fu);
    if (COND_NE(c)) { goto L_11374f8; }
    g_ld64_r(c, 8, 0x25ee7a8u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x53cd00u);
    goto L_11374fc;
L_11374f8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_11374fc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137508(Cpu *c) {
    FN_ENTER(0x1137508ull);
L_1137508:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x12au);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_113753c; }
    c->x[9] = 0x1d03050ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1137528u: goto L_1137528; case 0x1137544u: goto L_1137544; case 0x1137558u: goto L_1137558; case 0x113756cu: goto L_113756c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1137528:;
    g_ld64_r(c, 8, 0x25ee7b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x100u);
    return;
L_113753c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1137544:;
    g_ld64_r(c, 8, 0x25ee7b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x500u);
    return;
L_1137558:;
    g_ld64_r(c, 8, 0x25ee7b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x900u);
    return;
L_113756c:;
    g_ld64_r(c, 8, 0x25ee7b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xd00u);
    return;
}
void f_1137580(Cpu *c) {
    FN_ENTER(0x1137580ull);
L_1137580:;
    g_ld64_r(c, 8, 0x25ee7c0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1137590(Cpu *c) {
    FN_ENTER(0x1137590ull);
L_1137590:;
    g_ld64_r(c, 8, 0x25ee7c8u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_11375a0(Cpu *c) {
    FN_ENTER(0x11375a0ull);
L_11375a0:;
    g_ld64_r(c, 9, 0x25ee7d0u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x80u);
    g_addsub_is(c, 0x5083fu);
    g_csel(c, 0x60508u);
    g_ldst_x(c, 0x53a120u);
    return;
}
void f_11375c0(Cpu *c) {
    FN_ENTER(0x11375c0ull);
L_11375c0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0xa683fu);
    if (COND_HI(c)) { goto L_11379c8; }
    c->x[9] = 0x1d03060ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x11375e4u: goto L_11375e4; case 0x11375f0u: goto L_11375f0; case 0x11375fcu: goto L_11375fc; case 0x1137608u: goto L_1137608; case 0x1137614u: goto L_1137614; case 0x1137620u: goto L_1137620; case 0x113762cu: goto L_113762c; case 0x1137638u: goto L_1137638; case 0x1137644u: goto L_1137644; case 0x1137650u: goto L_1137650; case 0x113765cu: goto L_113765c; case 0x1137668u: goto L_1137668; case 0x1137674u: goto L_1137674; case 0x1137680u: goto L_1137680; case 0x113768cu: goto L_113768c; case 0x1137698u: goto L_1137698; case 0x11376a4u: goto L_11376a4; case 0x11376b0u: goto L_11376b0; case 0x11376bcu: goto L_11376bc; case 0x11376c8u: goto L_11376c8; case 0x11376d4u: goto L_11376d4; case 0x11376e0u: goto L_11376e0; case 0x11376ecu: goto L_11376ec; case 0x11376f8u: goto L_11376f8; case 0x1137704u: goto L_1137704; case 0x1137710u: goto L_1137710; case 0x113771cu: goto L_113771c; case 0x1137728u: goto L_1137728; case 0x1137734u: goto L_1137734; case 0x1137740u: goto L_1137740; case 0x113774cu: goto L_113774c; case 0x1137758u: goto L_1137758; case 0x1137764u: goto L_1137764; case 0x1137770u: goto L_1137770; case 0x113777cu: goto L_113777c; case 0x1137788u: goto L_1137788; case 0x1137794u: goto L_1137794; case 0x11377a0u: goto L_11377a0; case 0x11377acu: goto L_11377ac; case 0x11377b8u: goto L_11377b8; case 0x11377c4u: goto L_11377c4; case 0x11377d0u: goto L_11377d0; case 0x11377dcu: goto L_11377dc; case 0x11377e8u: goto L_11377e8; case 0x11377f4u: goto L_11377f4; case 0x1137800u: goto L_1137800; case 0x113780cu: goto L_113780c; case 0x1137818u: goto L_1137818; case 0x1137824u: goto L_1137824; case 0x1137830u: goto L_1137830; case 0x113783cu: goto L_113783c; case 0x1137848u: goto L_1137848; case 0x1137854u: goto L_1137854; case 0x1137860u: goto L_1137860; case 0x113786cu: goto L_113786c; case 0x1137878u: goto L_1137878; case 0x1137884u: goto L_1137884; case 0x1137890u: goto L_1137890; case 0x113789cu: goto L_113789c; case 0x11378a8u: goto L_11378a8; case 0x11378b4u: goto L_11378b4; case 0x11378c0u: goto L_11378c0; case 0x11378ccu: goto L_11378cc; case 0x11378d8u: goto L_11378d8; case 0x11378e4u: goto L_11378e4; case 0x11378f0u: goto L_11378f0; case 0x11378fcu: goto L_11378fc; case 0x1137908u: goto L_1137908; case 0x1137914u: goto L_1137914; case 0x1137920u: goto L_1137920; case 0x113792cu: goto L_113792c; case 0x1137938u: goto L_1137938; case 0x1137944u: goto L_1137944; case 0x1137950u: goto L_1137950; case 0x113795cu: goto L_113795c; case 0x1137968u: goto L_1137968; case 0x1137974u: goto L_1137974; case 0x1137980u: goto L_1137980; case 0x113798cu: goto L_113798c; case 0x1137998u: goto L_1137998; case 0x11379a4u: goto L_11379a4; case 0x11379b0u: goto L_11379b0; case 0x11379bcu: goto L_11379bc; case 0x11379c8u: goto L_11379c8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_11375e4:;
    g_ld64_r(c, 8, 0x25ea260u);
    goto L_11379c4;
L_11375f0:;
    g_ld64_r(c, 8, 0x25ea268u);
    goto L_11379c4;
L_11375fc:;
    g_ld64_r(c, 8, 0x25ea278u);
    goto L_11379c4;
L_1137608:;
    g_ld64_r(c, 8, 0x25ea288u);
    goto L_11379c4;
L_1137614:;
    g_ld64_r(c, 8, 0x25ea298u);
    goto L_11379c4;
L_1137620:;
    g_ld64_r(c, 8, 0x25ea2a8u);
    goto L_11379c4;
L_113762c:;
    g_ld64_r(c, 8, 0x25ea2b8u);
    goto L_11379c4;
L_1137638:;
    g_ld64_r(c, 8, 0x25ea2c8u);
    goto L_11379c4;
L_1137644:;
    g_ld64_r(c, 8, 0x25ea2d8u);
    goto L_11379c4;
L_1137650:;
    g_ld64_r(c, 8, 0x25ea2e8u);
    goto L_11379c4;
L_113765c:;
    g_ld64_r(c, 8, 0x25ea2f8u);
    goto L_11379c4;
L_1137668:;
    g_ld64_r(c, 8, 0x25ea308u);
    goto L_11379c4;
L_1137674:;
    g_ld64_r(c, 8, 0x25ea318u);
    goto L_11379c4;
L_1137680:;
    g_ld64_r(c, 8, 0x25ea328u);
    goto L_11379c4;
L_113768c:;
    g_ld64_r(c, 8, 0x25ea338u);
    goto L_11379c4;
L_1137698:;
    g_ld64_r(c, 8, 0x25ea348u);
    goto L_11379c4;
L_11376a4:;
    g_ld64_r(c, 8, 0x25ea350u);
    goto L_11379c4;
L_11376b0:;
    g_ld64_r(c, 8, 0x25ea358u);
    goto L_11379c4;
L_11376bc:;
    g_ld64_r(c, 8, 0x25ea360u);
    goto L_11379c4;
L_11376c8:;
    g_ld64_r(c, 8, 0x25ea368u);
    goto L_11379c4;
L_11376d4:;
    g_ld64_r(c, 8, 0x25ea370u);
    goto L_11379c4;
L_11376e0:;
    g_ld64_r(c, 8, 0x25ea378u);
    goto L_11379c4;
L_11376ec:;
    g_ld64_r(c, 8, 0x25ea380u);
    goto L_11379c4;
L_11376f8:;
    g_ld64_r(c, 8, 0x25ea388u);
    goto L_11379c4;
L_1137704:;
    g_ld64_r(c, 8, 0x25ea390u);
    goto L_11379c4;
L_1137710:;
    g_ld64_r(c, 8, 0x25ea398u);
    goto L_11379c4;
L_113771c:;
    g_ld64_r(c, 8, 0x25ea3a8u);
    goto L_11379c4;
L_1137728:;
    g_ld64_r(c, 8, 0x25ea3b8u);
    goto L_11379c4;
L_1137734:;
    g_ld64_r(c, 8, 0x25ea3c8u);
    goto L_11379c4;
L_1137740:;
    g_ld64_r(c, 8, 0x25ea3d8u);
    goto L_11379c4;
L_113774c:;
    g_ld64_r(c, 8, 0x25ea3e8u);
    goto L_11379c4;
L_1137758:;
    g_ld64_r(c, 8, 0x25ea3f8u);
    goto L_11379c4;
L_1137764:;
    g_ld64_r(c, 8, 0x25ea408u);
    goto L_11379c4;
L_1137770:;
    g_ld64_r(c, 8, 0x25ea418u);
    goto L_11379c4;
L_113777c:;
    g_ld64_r(c, 8, 0x25ea428u);
    goto L_11379c4;
L_1137788:;
    g_ld64_r(c, 8, 0x25ea438u);
    goto L_11379c4;
L_1137794:;
    g_ld64_r(c, 8, 0x25ea440u);
    goto L_11379c4;
L_11377a0:;
    g_ld64_r(c, 8, 0x25ea448u);
    goto L_11379c4;
L_11377ac:;
    g_ld64_r(c, 8, 0x25ea450u);
    goto L_11379c4;
L_11377b8:;
    g_ld64_r(c, 8, 0x25ea458u);
    goto L_11379c4;
L_11377c4:;
    g_ld64_r(c, 8, 0x25ea460u);
    goto L_11379c4;
L_11377d0:;
    g_ld64_r(c, 8, 0x25ea468u);
    goto L_11379c4;
L_11377dc:;
    g_ld64_r(c, 8, 0x25ea470u);
    goto L_11379c4;
L_11377e8:;
    g_ld64_r(c, 8, 0x25ea478u);
    goto L_11379c4;
L_11377f4:;
    g_ld64_r(c, 8, 0x25ea480u);
    goto L_11379c4;
L_1137800:;
    g_ld64_r(c, 8, 0x25ea488u);
    goto L_11379c4;
L_113780c:;
    g_ld64_r(c, 8, 0x25ea490u);
    goto L_11379c4;
L_1137818:;
    g_ld64_r(c, 8, 0x25ea498u);
    goto L_11379c4;
L_1137824:;
    g_ld64_r(c, 8, 0x25ea4a0u);
    goto L_11379c4;
L_1137830:;
    g_ld64_r(c, 8, 0x25ea4a8u);
    goto L_11379c4;
L_113783c:;
    g_ld64_r(c, 8, 0x25ea4b0u);
    goto L_11379c4;
L_1137848:;
    g_ld64_r(c, 8, 0x25ea4b8u);
    goto L_11379c4;
L_1137854:;
    g_ld64_r(c, 8, 0x25ea4c0u);
    goto L_11379c4;
L_1137860:;
    g_ld64_r(c, 8, 0x25ea4d0u);
    goto L_11379c4;
L_113786c:;
    g_ld64_r(c, 8, 0x25ea4d8u);
    goto L_11379c4;
L_1137878:;
    g_ld64_r(c, 8, 0x25ea4e0u);
    goto L_11379c4;
L_1137884:;
    g_ld64_r(c, 8, 0x25ea4f0u);
    goto L_11379c4;
L_1137890:;
    g_ld64_r(c, 8, 0x25ea4f8u);
    goto L_11379c4;
L_113789c:;
    g_ld64_r(c, 8, 0x25ea500u);
    goto L_11379c4;
L_11378a8:;
    g_ld64_r(c, 8, 0x25ea508u);
    goto L_11379c4;
L_11378b4:;
    g_ld64_r(c, 8, 0x25ea510u);
    goto L_11379c4;
L_11378c0:;
    g_ld64_r(c, 8, 0x25ea518u);
    goto L_11379c4;
L_11378cc:;
    g_ld64_r(c, 8, 0x25ea520u);
    goto L_11379c4;
L_11378d8:;
    g_ld64_r(c, 8, 0x25ea528u);
    goto L_11379c4;
L_11378e4:;
    g_ld64_r(c, 8, 0x25ea530u);
    goto L_11379c4;
L_11378f0:;
    g_ld64_r(c, 8, 0x25ea538u);
    goto L_11379c4;
L_11378fc:;
    g_ld64_r(c, 8, 0x25ea540u);
    goto L_11379c4;
L_1137908:;
    g_ld64_r(c, 8, 0x25ea548u);
    goto L_11379c4;
L_1137914:;
    g_ld64_r(c, 8, 0x25ea550u);
    goto L_11379c4;
L_1137920:;
    g_ld64_r(c, 8, 0x25ea558u);
    goto L_11379c4;
L_113792c:;
    g_ld64_r(c, 8, 0x25ea560u);
    goto L_11379c4;
L_1137938:;
    g_ld64_r(c, 8, 0x25ea568u);
    goto L_11379c4;
L_1137944:;
    g_ld64_r(c, 8, 0x25ea570u);
    goto L_11379c4;
L_1137950:;
    g_ld64_r(c, 8, 0x25ea578u);
    goto L_11379c4;
L_113795c:;
    g_ld64_r(c, 8, 0x25ea580u);
    goto L_11379c4;
L_1137968:;
    g_ld64_r(c, 8, 0x25ea588u);
    goto L_11379c4;
L_1137974:;
    g_ld64_r(c, 8, 0x25ea590u);
    goto L_11379c4;
L_1137980:;
    g_ld64_r(c, 8, 0x25ea598u);
    goto L_11379c4;
L_113798c:;
    g_ld64_r(c, 8, 0x25ea5a0u);
    goto L_11379c4;
L_1137998:;
    g_ld64_r(c, 8, 0x25ea5b0u);
    goto L_11379c4;
L_11379a4:;
    g_ld64_r(c, 8, 0x25ea5b8u);
    goto L_11379c4;
L_11379b0:;
    g_ld64_r(c, 8, 0x25ea5c0u);
    goto L_11379c4;
L_11379bc:;
    g_ld64_r(c, 8, 0x25ea5a8u);
L_11379c4:;
    g_ld64_u(c, 0x100u);
L_11379c8:;
    return;
}
void f_11379cc(Cpu *c) {
    FN_ENTER(0x11379ccull);
L_11379cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x11379e4ull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_11379f8(Cpu *c) {
    FN_ENTER(0x11379f8ull);
L_11379f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1137a10ull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137a24(Cpu *c) {
    FN_ENTER(0x1137a24ull);
L_1137a24:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1137a3cull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137a50(Cpu *c) {
    FN_ENTER(0x1137a50ull);
L_1137a50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1137a68ull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137a7c(Cpu *c) {
    FN_ENTER(0x1137a7cull);
L_1137a7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1137a94ull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137aa8(Cpu *c) {
    FN_ENTER(0x1137aa8ull);
L_1137aa8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1137ac0ull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137ad4(Cpu *c) {
    FN_ENTER(0x1137ad4ull);
L_1137ad4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1137aecull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137b00(Cpu *c) {
    FN_ENTER(0x1137b00ull);
L_1137b00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x1137b18ull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137b2c(Cpu *c) {
    FN_ENTER(0x1137b2cull);
L_1137b2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x1137b44ull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137b58(Cpu *c) {
    FN_ENTER(0x1137b58ull);
L_1137b58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x1137b70ull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137b84(Cpu *c) {
    FN_ENTER(0x1137b84ull);
L_1137b84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x1137b9cull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137bb0(Cpu *c) {
    FN_ENTER(0x1137bb0ull);
L_1137bb0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x1137bc8ull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137bdc(Cpu *c) {
    FN_ENTER(0x1137bdcull);
L_1137bdc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x1137bf4ull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137c08(Cpu *c) {
    FN_ENTER(0x1137c08ull);
L_1137c08:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1137c20ull; f_19935b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x13u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1137c34(Cpu *c) {
    FN_ENTER(0x1137c34ull);
L_1137c34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1137c44ull; f_19935b8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x8u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1137c58(Cpu *c) {
    FN_ENTER(0x1137c58ull);
L_1137c58:;
    g_addsub_is(c, 0x883fu);
    if (COND_NE(c)) { goto L_1137c68; }
    g_ld32_u(c, 0x0u);
    return;
L_1137c68:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1137c70(Cpu *c) {
    FN_ENTER(0x1137c70ull);
L_1137c70:;
    return;
}
void f_1137c74(Cpu *c) {
    FN_ENTER(0x1137c74ull);
L_1137c74:;
    TAIL_CALL(f_19935d8(c));
}
void f_1137c78(Cpu *c) {
    FN_ENTER(0x1137c78ull);
L_1137c78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2612858ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1137c94ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1137c9cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1137ca4ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1137cacull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1137cb4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1137cbcull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1137ccc(Cpu *c) {
    FN_ENTER(0x1137cccull);
L_1137ccc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2612000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x858273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1137d00ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1137d10ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1137d2cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1137d3cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1137d58ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1137d68ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1137d84ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1137d94ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1137dacull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1137dbcull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1137c78ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1137de0ull; f_100019c(c);
    c->x[19] = 0x1c93b8cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1137df8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1137e08ull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1137e10ull; f_1032cb4(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1137e1cull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ee7d8u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x113u);
    c->x[30] = 0x1137e30ull; f_19935a8(c);
    c->x[20] = 0x1c99d14ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1137e4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1137e5cull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ee7e0u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10115u);
    g_st64_u(c, 0x275u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x8cc1fu);
    c->x[30] = 0x1137e80ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1137e88ull; f_1993608(c);
    g_ld64_r(c, 22, 0x25ee7e8u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2d3u);
    c->x[30] = 0x1137e9cull; f_19935a8(c);
    c->x[20] = 0x1c99d34ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1137eb8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1137ec8ull; f_19935f8(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x275u);
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x54fffu);
    g_ldst_s(c, 0x8cc1fu);
    c->x[30] = 0x1137ee0ull; f_1993828(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1137ee8ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25ee7f0u);
    g_ld64_r(c, 9, 0x25ee7f8u);
    g_ldp64_d(c, 0x117fddu);
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x2c8u);
    g_ldp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0x12668u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1137f18(Cpu *c) {
    FN_ENTER(0x1137f18ull);
L_1137f18:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x77e7fu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x1c99d00ull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37fffu);
    c->x[30] = 0x1137f3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1137f4cull; f_19935f8(c);
    g_ld64_r(c, 8, 0x25ee800u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x103u);
    g_ld64_u(c, 0x40421u);
    g_ld64_u(c, 0x3fc42u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1137f70ull; f_1137f94(c);
    g_ld64_r(c, 8, 0x25ee810u);
    g_st64_u(c, 0x100u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1137f84ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1137f94(Cpu *c) {
    FN_ENTER(0x1137f94ull);
L_1137f94:;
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
    goto L_1137ffc;
L_1137ff8:;
    g_ld64_u(c, 0x13fbu);
L_1137ffc:;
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
    if (c->x[27] == 0) { goto L_11380c0; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1138050; }
    g_addsub_rs(c, 0x1ee9fu);
    g_mov64(c, 0x293u);
    if (COND_CC(c)) { goto L_1138054; }
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
    goto L_1138054;
L_1138050:;
    c->x[19] = (uint64_t)(c->x[20] & c->x[9]);
L_1138054:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd08u);
    if (c->x[8] == 0) { goto L_11380c0; }
    if (c->x[10] == 0) { goto L_1138098; }
L_1138064:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11380c0; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_1138080; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_1138080:;
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_11380c0; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1138064; }
    goto L_11381d4;
L_1138098:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_11380c0; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_11380c0; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1138098; }
    goto L_11381d4;
L_11380c0:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x11380c8ull; f_19935a8(c);
    g_addi64(c, 0x1388u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x1cbe1u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xaf5u);
    g_stp64_d(c, 0x15e9fu);
    if (c->x[27] == 0) { goto L_11380f4; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1138164; }
L_11380f4:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_1138110; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_1138114;
L_1138110:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1138114:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1138134ull; f_113a248(c);
    g_ld64_u(c, 0x13fbu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_1138154; }
    g_addsub_rs(c, 0x1ee9fu);
    if (COND_CS(c)) { goto L_113815c; }
    g_mov64(c, 0x293u);
    goto L_1138164;
L_1138154:;
    c->x[19] = (uint64_t)(c->x[8] & c->x[20]);
    goto L_1138164;
L_113815c:;
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[27]));
    c->x[19] = (uint64_t)(c->x[20] - c->x[8] * c->x[27]);
L_1138164:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x5bcd09u);
    if (c->x[9] == 0) { goto L_1138180; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_11381c8;
L_1138180:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x17f7u);
    g_st64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59cd19u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_11381c8; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_11381bc; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_11381c0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_11381c0;
L_11381bc:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_11381c0:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59a137u);
L_11381c8:;
    g_ld64_u(c, 0x1be8u);
    g_addi64(c, 0x111cu);
    g_st64_u(c, 0x1bfcu);
L_11381d4:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x4f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1137ff8; }
    g_ldp64_d(c, 0x17c20u);
    g_ld64_u(c, 0xbe3u);
    g_addi64(c, 0x183e2u);
    c->x[30] = 0x11381f0ull; f_1139f84(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_113820c; }
L_11381fc:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x1138204ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_11381fc; }
L_113820c:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0xfffu);
    if (c->x[0] == 0) { goto L_113821c; }
    c->x[30] = 0x113821cull; f_19935d8(c);
L_113821c:;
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
void f_1138240(Cpu *c) {
    FN_ENTER(0x1138240ull);
L_1138240:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1138260ull; f_115e6dc(c);
    g_ld64_r(c, 8, 0x25ee818u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x4b0108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x5268u);
    c->x[30] = 0x1138280ull; f_13cf01c(c);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x1138288ull; f_102f49c(c);
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25ea138u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0xec21u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11382b4ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11382e0u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11382ecull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ee7d8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1138308ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1138334u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1138340ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ee810u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25ee7e8u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x41021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1138368ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ee828u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1138394u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11383a0ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x11383acull; f_13cf080(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x10a68u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_11383c8(Cpu *c) {
    FN_ENTER(0x11383c8ull);
L_11383c8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x65de0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xb0fcu);
    g_mov64(c, 0x113u);
    c->x[30] = 0x11383e4ull; f_144c6ec(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x11383f4ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_113840c(Cpu *c) {
    FN_ENTER(0x113840cull);
L_113840c:;
    g_ld64_r(c, 8, 0x25ed888u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_113841c(Cpu *c) {
    FN_ENTER(0x113841cull);
L_113841c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x1138438ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed888u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x113844cull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2b3u);
    c->x[30] = 0x1138458ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6b4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_1138498; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_1138498; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_1138498:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x11384a0ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11384a8ull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e93u);
    if (c->x[0] == 0) { goto L_11384b8; }
    c->x[30] = 0x11384b8ull; f_19936f8(c);
L_11384b8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993698(c));
}
void f_11384cc(Cpu *c) {
    FN_ENTER(0x11384ccull);
L_11384cc:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_11384d4(Cpu *c) {
    FN_ENTER(0x11384d4ull);
L_11384d4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x35u);
    g_ld64_r(c, 25, 0x25ee7d8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x321u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1138514u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[20] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b294u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1138530u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    c->x[24] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld8_u(c, 0x411bu);
    g_ld64_u(c, 0x40b18u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x301u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1138558u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[19] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x41273u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1138574u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x91au);
    g_ld64_u(c, 0x426f7u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2e1u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x113859cu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[22] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x11385b8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x91cu);
    g_ld64_r(c, 8, 0x25eb1e8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11385d4ull; f_13cedc4(c);
    g_ld64_u(c, 0x2f7u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11385e8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xffcu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1138614u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1138620ull; f_111e1ac(c);
    g_ld64_u(c, 0x336u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1138630ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63fbu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x113865cu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1138668ull; f_111e1ac(c);
    g_ld64_u(c, 0x315u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1138678ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ee828u);
    g_st64_u(c, 0xffau);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11386a4u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11386b0ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_11386d4(Cpu *c) {
    FN_ENTER(0x11386d4ull);
L_11386d4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x35u);
    g_ld64_r(c, 25, 0x25ee7d8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x321u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1138714u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[20] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b294u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1138730u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    c->x[24] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld8_u(c, 0x411bu);
    g_ld64_u(c, 0x40b18u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x301u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1138758u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[19] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x41273u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1138774u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x91au);
    g_ld64_u(c, 0x426f7u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2e1u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x113879cu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[22] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x11387b8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x91cu);
    g_ld64_r(c, 8, 0x25eb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x11387d4ull; f_13cedc4(c);
    g_ld64_u(c, 0x2f7u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x11387e8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xffcu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1138814u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1138820ull; f_111e1ac(c);
    g_ld64_u(c, 0x336u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1138830ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63fbu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x113885cu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1138868ull; f_111e1ac(c);
    g_ld64_u(c, 0x315u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1138878ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ee828u);
    g_st64_u(c, 0xffau);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11388a4u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11388b0ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_11388d4(Cpu *c) {
    FN_ENTER(0x11388d4ull);
L_11388d4:;
    g_ld8_u(c, 0x27008u);
    if ((uint32_t)c->x[8] == 0) { goto L_11388e4; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_11388e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ee7d8u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x8d29u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x1138910u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x1138928u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld8_u(c, 0x4108u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1138948(Cpu *c) {
    FN_ENTER(0x1138948ull);
L_1138948:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    rt_blr(c, 9, 0x1138970u);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1138980u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x100bu);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_11389e8; }
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_11389f8; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x41842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11389b0ull; f_1993708(c);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[19] == 0) { goto L_11389f8; }
    g_ld64_u(c, 0x7f4u);
    g_mov64(c, 0x260u);
    if (c->x[20] == 0) { goto L_11389f8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x11389d0ull; f_19936c8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x11389d8ull; f_113bc78(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x11389e4ull; f_1993698(c);
    goto L_1138a00;
L_11389e8:;
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x113u);
    goto L_1138a00;
L_11389f8:;
    c->x[30] = 0x11389fcull; f_113bc78(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1138a00:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1138a0c; }
    c->x[30] = 0x1138a0cull; f_1993698(c);
L_1138a0c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1138a20(Cpu *c) {
    FN_ENTER(0x1138a20ull);
L_1138a20:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25ee810u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x1138a64u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x41021u);
    rt_blr(c, 8, 0x1138a7cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x918u);
    g_ld64_r(c, 8, 0x25ee7f0u);
    g_ld64_u(c, 0x119u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x20d08u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x1138ab0u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_NE(c)) { goto L_1138af0; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x21108u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x1138ad8u);
    g_ld64_r(c, 9, 0x25ebde0u);
    g_ld32_u(c, 0x129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a137u);
L_1138af0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1138b0c(Cpu *c) {
    FN_ENTER(0x1138b0cull);
L_1138b0c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x20d08u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x1138b3cu);
    g_ld64_r(c, 8, 0x25ea1c0u);
    g_ld32_u(c, 0x108u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x122ffu);
    if (COND_GE(c)) { goto L_1138b70; }
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x118u);
    g_addsub_rs(c, 0x162ffu);
    if (COND_NE(c)) { goto L_1138b78; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1138ba8;
L_1138b70:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1138ba8;
L_1138b78:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x21108u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x1138b94u);
    g_addsub_rs(c, 0x1601fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x102ffu);
    g_csel(c, 0x25ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
L_1138ba8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1138bbc(Cpu *c) {
    FN_ENTER(0x1138bbcull);
L_1138bbc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x1138be0ull; f_115ecf4(c);
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1138c00u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1138c18u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fea8u);
    g_ld64_u(c, 0x915u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1138c30ull; f_13eab0c(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1138c4cu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x1138c5cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1138cc4; }
    g_ld64_r(c, 8, 0x25ea1c0u);
    g_ld32_u(c, 0x108u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_GE(c)) { goto L_1138ce0; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1138c84u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1138ce0; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1138c94ull; f_13eab0c(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1138cb0u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x1138cc0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1138cf8; }
L_1138cc4:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4d08u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1138cdcu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1138ce0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_1138cf8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1138d08u);
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1138ce0; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1138d30ull; f_1138d58(c);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_1138d48; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x1138d44u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1138d48:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1138ce0; }
    c->x[30] = 0x1138d54ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_1138ce0;
}
void f_1138d58(Cpu *c) {
    FN_ENTER(0x1138d58ull);
L_1138d58:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x114u);
    g_ld64_r(c, 8, 0x25ee838u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17c48u);
    g_ldp32_d(c, 0x10d28u);
    g_ld32_u(c, 0x86au);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    fp_fromint_d(c, 1, (uint32_t)c->x[9], 32, 0, 0);
    g_mov64(c, 0x33u);
    fp_fromint_d(c, 2, (uint32_t)c->x[10], 32, 0, 0);
    fp_fromint_d(c, 3, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    fp_fromint_d(c, 4, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    fp_fromint_d(c, 5, (uint32_t)c->x[8], 32, 0, 0);
    c->x[30] = 0x1138db4ull; f_1000554(c);
    g_ld64_r(c, 1, 0x25ecb18u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1138dd0ull; f_12431d0(c);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d15u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[21]);
    g_addsub_is(c, 0x20d3fu);
    if (COND_NE(c)) { goto L_1138e20; }
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_1138e70; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x58c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1138e04ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1138e70; }
    g_st64_u(c, 0x280u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_1138e74; }
    c->x[30] = 0x1138e1cull; f_19936c8(c);
    goto L_1138e74;
L_1138e20:;
    if (c->x[19] == 0) { goto L_1138e68; }
    if (c->x[21] == 0) { goto L_1138e60; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_1138e58; }
L_1138e30:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1138e48; }
    c->x[30] = 0x1138e44ull; f_1993698(c);
    g_ld64_u(c, 0x669u);
L_1138e48:;
    g_addsub_rs(c, 0x1d53fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1138e30; }
    g_ld64_u(c, 0x275u);
L_1138e58:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1138e60ull; f_19935d8(c);
L_1138e60:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1138e68ull; f_19935d8(c);
L_1138e68:;
    g_stp64_d(c, 0x153ffu);
    goto L_1138ec4;
L_1138e70:;
    g_stp64_d(c, 0x153ffu);
L_1138e74:;
    if (c->x[19] == 0) { goto L_1138ec4; }
    g_ld64_u(c, 0x274u);
    if (c->x[20] == 0) { goto L_1138ebc; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1138eb4; }
L_1138e8c:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1138ea4; }
    c->x[30] = 0x1138ea0ull; f_1993698(c);
    g_ld64_u(c, 0x669u);
L_1138ea4:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1138e8c; }
    g_ld64_u(c, 0x274u);
L_1138eb4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1138ebcull; f_19935d8(c);
L_1138ebc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1138ec4ull; f_19935d8(c);
L_1138ec4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1138ed8(Cpu *c) {
    FN_ENTER(0x1138ed8ull);
L_1138ed8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x20u);
    if (c->x[0] == 0) { goto L_1138f08; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29108u);
    rt_blr(c, 8, 0x1138efcu);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe0u);
L_1138f08:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1138f14(Cpu *c) {
    FN_ENTER(0x1138f14ull);
L_1138f14:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x97u);
    g_ld64_u(c, 0x2e8u);
    g_ld8_u(c, 0x161108u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_1139068; }
    g_ld64_u(c, 0x68u);
    c->x[24] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x9508u);
    g_ld64_u(c, 0x40b18u);
    g_ld64_u(c, 0x301u);
    g_mov64(c, 0x60u);
    rt_blr(c, 8, 0x1138f68u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x301u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1138f7cu);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x41021u);
    rt_blr(c, 8, 0x1138f94u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x3f929u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1ec900u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8918u);
    g_ld64_u(c, 0x2e8u);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_csel_s(c, COND_EQ(c), 8, 0, 1);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1138fe0; }
    c->x[30] = 0x1138fe0ull; f_19936c8(c);
L_1138fe0:;
    g_ld64_r(c, 8, 0x25ee840u);
    g_ld64_u(c, 0x103u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x172900u);
    g_ld8_u(c, 0x43b7u);
    fp_imm_s(c, 2, 0x41800000u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    c->x[4] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    rt_blr(c, 24, 0x1139014u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1139020; }
    c->x[30] = 0x1139020ull; f_1993698(c);
L_1139020:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1139060; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1139044u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x24108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c3u);
    rt_blr(c, 8, 0x1139060u);
L_1139060:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_113906c;
L_1139068:;
    c->x[0] = (uint32_t)(0u | 0u);
L_113906c:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1139088(Cpu *c) {
    FN_ENTER(0x1139088ull);
L_1139088:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8108u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x76u);
    rt_blr(c, 8, 0x11390ccu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1139240; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x23d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c3u);
    rt_blr(c, 8, 0x11390ecu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x109u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 9, 0x1139108u);
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1139118u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x100bu);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_1139180; }
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_1139190; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x41842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1139148ull; f_1993708(c);
    g_mov64(c, 0x18u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[24] == 0) { goto L_1139190; }
    g_ld64_u(c, 0x7f9u);
    g_mov64(c, 0x300u);
    if (c->x[25] == 0) { goto L_1139190; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x1139168ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1139170ull; f_113bc78(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x320u);
    c->x[30] = 0x113917cull; f_1993698(c);
    goto L_1139198;
L_1139180:;
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x118u);
    goto L_1139198;
L_1139190:;
    c->x[30] = 0x1139194ull; f_113bc78(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1139198:;
    g_addsub_rs(c, 0x162ffu);
    if (COND_NE(c)) { goto L_11391dc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1fd08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x11391b4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x20908u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c3u);
    rt_blr(c, 8, 0x11391d4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] ^ (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1139234; }
L_11391dc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x22908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c3u);
    rt_blr(c, 8, 0x11391f8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xb508u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_113921c; }
    c->x[4] = (uint32_t)(0xffffffffu);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    goto L_1139230;
L_113921c:;
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | 0u);
L_1139230:;
    rt_blr(c, 8, 0x1139234u);
L_1139234:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1139240; }
    c->x[30] = 0x1139240ull; f_1993698(c);
L_1139240:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_113925c(Cpu *c) {
    FN_ENTER(0x113925cull);
L_113925c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x23d08u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x1139294u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x109u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 9, 0x11392b0u);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x11392c0u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x100bu);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_113930c; }
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_113931c; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd821u);
    g_ld64_u(c, 0x41842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x11392f0ull; f_1993708(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_1139328; }
    g_ld64_u(c, 0xbf8u);
    if (c->x[24] == 0) { goto L_113932c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1139308ull; f_19936c8(c);
    goto L_113932c;
L_113930c:;
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x11au);
    goto L_1139350;
L_113931c:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_113932c;
L_1139328:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_113932c:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x1139334ull; f_113bc78(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1139344ull; f_113bc80(c);
    if (c->x[24] == 0) { goto L_1139350; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1139350ull; f_1993698(c);
L_1139350:;
    g_addsub_rs(c, 0x15f5fu);
    if (COND_NE(c)) { goto L_11393ac; }
    g_ld64_r(c, 8, 0x25ee810u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1139374u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x41021u);
    rt_blr(c, 8, 0x113938cu);
    g_ld64_r(c, 9, 0x25ee7e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_11394c4; }
L_11393ac:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x20908u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x11393c8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1fd08u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x11393e0u);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1139428; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1139428; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6118u);
    g_ld64_r(c, 8, 0x25ee7d8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1139410ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0xa3ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    goto L_113946c;
L_1139428:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)~(uint32_t)c->x[23]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_11394a8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6118u);
    g_ld64_r(c, 8, 0x25ee7d8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1139454ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa3e8u);
L_113946c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1139484u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1139490ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x11394a8u);
L_11394a8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x21908u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x11394c4u);
L_11394c4:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_11394d0; }
    c->x[30] = 0x11394d0ull; f_1993698(c);
L_11394d0:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_11394ec(Cpu *c) {
    FN_ENTER(0x11394ecull);
L_11394ec:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x16u);
    g_ld8_u(c, 0x272c8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if ((uint32_t)c->x[8] == 0) { goto L_11395b0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6119u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x23908u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x113953cu);
    g_ld64_r(c, 8, 0x25ee7d8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x5b021u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x113955cull; f_111e194(c);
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
    rt_blr(c, 8, 0x113958cu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1139598ull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 25, 0x11395b0u);
L_11395b0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x24108u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x11395ccu);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_11395e8(Cpu *c) {
    FN_ENTER(0x11395e8ull);
L_11395e8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x113960cull; f_115f168(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x24509u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x1139628u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1139638ull; f_1241064(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1139644; }
    c->x[30] = 0x1139644ull; f_1993698(c);
L_1139644:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1139658(Cpu *c) {
    FN_ENTER(0x1139658ull);
L_1139658:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x113967cull; f_13cfb44(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1139688ull; f_1241314(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x21904u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 4));
}
void f_11396b0(Cpu *c) {
    FN_ENTER(0x11396b0ull);
L_11396b0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    c->x[30] = 0x11396d8ull; f_13d0810(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x11396f0u);
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_1139714; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x113970cu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_1139718;
L_1139714:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1139718:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1139724; }
    c->x[30] = 0x1139724ull; f_1993698(c);
L_1139724:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_113973c(Cpu *c) {
    FN_ENTER(0x113973cull);
L_113973c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0x48u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x113975cull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x14u);
    hle_memset(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1139774ull; f_13e7c0c(c);
    g_ld64_r(c, 8, 0x25ee848u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x113978cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ee850u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_11397b8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_11397e0; }
L_11397b8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11397c0ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11397c8ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352b4u);
    if (c->x[0] == 0) { goto L_11397d8; }
    c->x[30] = 0x11397d8ull; f_19936f8(c);
L_11397d8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x11397e0ull; f_1993698(c);
L_11397e0:;
    g_stp64_d(c, 0x14eb4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_11397f4(Cpu *c) {
    FN_ENTER(0x11397f4ull);
L_11397f4:;
    TAIL_CALL(f_113973c(c));
}
void f_11397f8(Cpu *c) {
    FN_ENTER(0x11397f8ull);
L_11397f8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1139814ull; f_13cedc4(c);
    g_ld64_r(c, 8, 0x25ea848u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x113982cull; f_1160498(c);
    g_ld64_r(c, 1, 0x25ea1d8u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1139840ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x113986cu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1139878ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ee7d8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[19], 3) & 0x1u);
    c->x[30] = 0x1139898ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63f6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x11398c4u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x11398d0ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ee810u);
    g_ld64_r(c, 9, 0x25ee7f0u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25ee7e8u);
    (void)(logic32(c, (uint32_t)c->x[19] & 0x4u));
    g_csel(c, 0x8a128u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x113u);
    g_ld64_u(c, 0x41021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1139908ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ee828u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1139934u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1139940ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1139958(Cpu *c) {
    FN_ENTER(0x1139958ull);
L_1139958:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ea848u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1139988u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x11399a0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x11399b0ull; f_11602f8(c);
    g_ld64_r(c, 8, 0x25ee7d8u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x11399d0u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x11399e8u);
    g_ld64_r(c, 8, 0x25ee810u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8feaau);
    g_ld8_u(c, 0x414au);
    g_addsub_is(c, 0x95fu);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0x8u);
    g_mov64(c, 0x260u);
    g_csel(c, 0xd134u);
    rt_blr(c, 8, 0x1139a1cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x41021u);
    rt_blr(c, 8, 0x1139a34u);
    g_ld64_r(c, 9, 0x25ee7f0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld64_u(c, 0x908u);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] | 0x4u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x5140u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1139a68(Cpu *c) {
    FN_ENTER(0x1139a68ull);
L_1139a68:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x42529u);
    g_ld64_u(c, 0x135u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x1139aa8u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[23] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1139ac4u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1139ad8ull; f_112986c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1139ae8ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1139b14u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1139b20ull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1139b3c(Cpu *c) {
    FN_ENTER(0x1139b3cull);
L_1139b3c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1900u);
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 8, 0x25ea848u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x1139b84u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xec21u);
    rt_blr(c, 8, 0x1139b9cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1139bb0ull; f_10eb4c4(c);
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
void f_1139bd4(Cpu *c) {
    FN_ENTER(0x1139bd4ull);
L_1139bd4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x2612940ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1139c40; }
    c->x[20] = 0x2612940ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x1139c08u); }
    if ((uint32_t)c->x[0] == 0) { goto L_1139c40; }
    c->x[8] = (uint64_t)(0x25ea000ull);
    c->x[9] = (uint64_t)(0x25ee000ull);
    c->x[10] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x42508u);
    g_ld64_u(c, 0x40929u);
    g_ld64_u(c, 0x3ed4au);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x35128u);
    g_ld64_u(c, 0x148u);
    g_st64_u(c, 0xe88u);
    c->x[30] = 0x1139c40ull; f_19937b8(c);
L_1139c40:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1139c48ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x82a2u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x2a9fu);
    g_stp64_d(c, 0x753ffu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1139c68ull; f_102e8dc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1139c7c(Cpu *c) {
    FN_ENTER(0x1139c7cull);
L_1139c7c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0xb3u);
    c->x[30] = 0x1139c98ull; f_13cedc4(c);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x42508u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29108u);
    rt_blr(c, 8, 0x1139cb8u);
    c->x[30] = 0x1139cbcull; f_1160308(c);
    g_ld64_r(c, 1, 0x25ea1d8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1139cd0ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ea890u);
    g_st64_u(c, 0xff3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1139cfcu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1139d08ull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ee7d8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1139d24ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x63ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1139d50u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1139d5cull; f_111e1ac(c);
    g_ld64_r(c, 8, 0x25ee810u);
    g_ld64_u(c, 0x114u);
    g_ld64_r(c, 8, 0x25ee7e8u);
    c->x[1] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x41021u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1139d84ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ee828u);
    g_st64_u(c, 0xff5u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1139db0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1139dbcull; f_111e1ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1139dd4(Cpu *c) {
    FN_ENTER(0x1139dd4ull);
L_1139dd4:;
    c->x[0] = (uint32_t)(0x25u);
    return;
}
void f_1139ddc(Cpu *c) {
    FN_ENTER(0x1139ddcull);
L_1139ddc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1139de4(Cpu *c) {
    FN_ENTER(0x1139de4ull);
L_1139de4:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1139df0(Cpu *c) {
    FN_ENTER(0x1139df0ull);
L_1139df0:;
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_1139dfc(Cpu *c) {
    FN_ENTER(0x1139dfcull);
L_1139dfc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1139e4c; }
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_u(c, 0x101u);
    g_addsub_rs(c, 0x1cc3fu);
    if (COND_EQ(c)) { goto L_1139e9c; }
    g_ld64_r(c, 8, 0x25eae78u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d902u);
    goto L_1139ec4;
L_1139e4c:;
    g_ld64_r(c, 8, 0x25ee7d8u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x40u);
    rt_blr(c, 8, 0x1139e68u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x1139e80u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1139eac; }
    g_ld64_r(c, 8, 0x25eaf70u);
    goto L_1139eb4;
L_1139e9c:;
    g_ld64_u(c, 0x4800u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1139eac:;
    g_ld64_r(c, 8, 0x25eaf68u);
L_1139eb4:;
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d902u);
    g_mov64(c, 0x261u);
L_1139ec4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1139ed0(Cpu *c) {
    FN_ENTER(0x1139ed0ull);
L_1139ed0:;
    TAIL_CALL(f_13e53a4(c));
}
void f_1139ed4(Cpu *c) {
    FN_ENTER(0x1139ed4ull);
L_1139ed4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1139ee8ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1139ef8(Cpu *c) {
    FN_ENTER(0x1139ef8ull);
L_1139ef8:;
    g_addi64(c, 0xa0400u);
    TAIL_CALL(f_13e53a4(c));
}
void f_1139f00(Cpu *c) {
    FN_ENTER(0x1139f00ull);
L_1139f00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0xa0413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1139f18ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1139f28(Cpu *c) {
    FN_ENTER(0x1139f28ull);
L_1139f28:;
    TAIL_CALL(f_19935d8(c));
}
void f_1139f2c(Cpu *c) {
    FN_ENTER(0x1139f2cull);
L_1139f2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25ee858u);
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1139f78; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1139f50ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ee860u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25ee800u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x100u);
L_1139f78:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1139f84(Cpu *c) {
    FN_ENTER(0x1139f84ull);
L_1139f84:;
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
    if (c->x[23] == 0) { goto L_113a1e0; }
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10118u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_1139fe0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1139ff4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_113a1d8; }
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
    if (c->x[26] == 0) { goto L_113a0c0; }
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_113a050; }
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x37cu);
    if (COND_CC(c)) { goto L_113a054; }
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
    goto L_113a054;
L_113a050:;
    c->x[28] = (uint64_t)(c->x[27] & c->x[9]);
L_113a054:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_113a0c0; }
    if (c->x[10] == 0) { goto L_113a098; }
L_113a064:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_113a0c0; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_CC(c)) { goto L_113a080; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[26]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[26]);
L_113a080:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_113a0c0; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_113a064; }
    goto L_113a1d8;
L_113a098:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_113a0c0; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_113a0c0; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_113a098; }
    goto L_113a1d8;
L_113a0c0:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x113a0c8ull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x14be1u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35a7bu);
    g_st64_u(c, 0x2dfu);
    if (c->x[26] == 0) { goto L_113a0f8; }
    fp_fromint_s(c, 2, c->x[26], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_113a168; }
L_113a0f8:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f5fu);
    if (COND_CC(c)) { goto L_113a114; }
    g_addi64(c, 0x1749u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[26])));
    g_csel(c, 0x20ffe9u);
    goto L_113a118;
L_113a114:;
    c->x[9] = (uint32_t)(0u | 0u);
L_113a118:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x113a138ull; f_113a248(c);
    g_ld64_u(c, 0xbfau);
    g_addi64(c, 0x1748u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[26]);
    if (c->x[9] == 0) { goto L_113a158; }
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_CS(c)) { goto L_113a160; }
    g_mov64(c, 0x37cu);
    goto L_113a168;
L_113a158:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[27]);
    goto L_113a168;
L_113a160:;
    c->x[8] = (uint64_t)(udiv64(c->x[27], c->x[26]));
    c->x[28] = (uint64_t)(c->x[27] - c->x[8] * c->x[26]);
L_113a168:;
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_113a184; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x136u);
    goto L_113a1cc;
L_113a184:;
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xff6u);
    g_st64_u(c, 0x2c9u);
    g_ldst_x(c, 0x59f118u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_113a1cc; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1749u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[26]);
    if (c->x[10] == 0) { goto L_113a1c0; }
    g_addsub_rs(c, 0x1e91fu);
    if (COND_CC(c)) { goto L_113a1c4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[26]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[26]);
    goto L_113a1c4;
L_113a1c0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_113a1c4:;
    g_ld64_u(c, 0x7e9u);
    g_ldst_x(c, 0x59a136u);
L_113a1cc:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x13e8u);
L_113a1d8:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1139fe0; }
L_113a1e0:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x113a1e8ull; f_19935a8(c);
    g_ld64_u(c, 0x3e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x113a1fcull; f_113a5dc(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_113a214; }
L_113a204:;
    g_ld64_u(c, 0x13u);
    c->x[30] = 0x113a20cull; f_19935d8(c);
    g_mov64(c, 0x260u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_113a204; }
L_113a214:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_113a224; }
    c->x[30] = 0x113a224ull; f_19935d8(c);
L_113a224:;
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
void f_113a248(Cpu *c) {
    FN_ENTER(0x113a248ull);
L_113a248:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_113a284; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_113a280; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x113a278ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_113a284;
L_113a280:;
    g_mov64(c, 0x34u);
L_113a284:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_113a29c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_113a308;
L_113a29c:;
    if (COND_CS(c)) { goto L_113a318; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_113a2b8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_113a2bc;
L_113a2b8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_113a2bc:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_113a2f0; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_113a2f4;
L_113a2f0:;
    c->x[30] = 0x113a2f4ull; f_1993728(c);
L_113a2f4:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_113a318; }
    g_mov64(c, 0x260u);
L_113a308:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_113a328(c));
L_113a318:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_113a328(Cpu *c) {
    FN_ENTER(0x113a328ull);
L_113a328:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_113a384; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_113a590; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x113a354ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_113a368; }
    c->x[30] = 0x113a368ull; f_19935d8(c);
L_113a368:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_113a39c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_113a3e0;
L_113a384:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_113a394; }
    c->x[30] = 0x113a394ull; f_19935d8(c);
L_113a394:;
    g_st64_u(c, 0x67fu);
    goto L_113a580;
L_113a39c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_113a3a4:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_113a3a4; }
L_113a3e0:;
    if (c->x[9] == 0) { goto L_113a400; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_113a3ec:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_113a3ec; }
L_113a400:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_113a580; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_113a42c; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_113a430; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_113a430;
L_113a42c:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_113a430:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_113a580; }
    g_mov64(c, 0x14du);
L_113a444:;
    if (c->x[9] == 0) { goto L_113a4e0; }
    g_mov64(c, 0x14cu);
L_113a44c:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_113a454:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_113a468; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_113a468:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_113a4d0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_113a568; }
L_113a484:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_113a4a0; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_113a484; }
L_113a4a0:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_113a454; }
    goto L_113a580;
L_113a4d0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_113a44c; }
    goto L_113a580;
L_113a4e0:;
    g_mov64(c, 0x1ecu);
L_113a4e4:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_113a554; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_113a568; }
    g_mov64(c, 0x190u);
L_113a508:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_113a524; }
    g_ld64_u(c, 0x991u);
    g_ld64_u(c, 0xa12u);
    g_addsub_rs(c, 0x1ca3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_113a508; }
L_113a524:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_113a4e4; }
    goto L_113a580;
L_113a554:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_113a4e0; }
    goto L_113a580;
L_113a568:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_113a444; }
L_113a580:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_113a590:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x113a5a0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x113a5c4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x113a5d8ull; f_1993678(c);
    c->x[30] = 0x113a5dcull; f_1993688(c);
    TAIL_CALL(f_113a5dc(c));
}
void f_113a5dc(Cpu *c) {
    FN_ENTER(0x113a5dcull);
L_113a5dc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25ee868u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa62u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x113a61cull; f_1993638(c);
    g_ld64_r(c, 8, 0x25ee870u);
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
    if (c->x[24] == 0) { goto L_113a700; }
    c->x[22] = (uint64_t)(0x25ee000ull);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_ld64_u(c, 0x412d6u);
    g_ld64_u(c, 0x41508u);
    g_addi64(c, 0x10119u);
L_113a66c:;
    g_ld64_u(c, 0xb00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x113a680u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x113a68cull; f_113b068(c);
    g_ld64_u(c, 0xb17u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x113a69cull; f_113a724(c);
    g_st64_u(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x113a6a8ull; f_19935a8(c);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x113a6b4ull; f_111e194(c);
    g_st64_u(c, 0x2f9u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0xae8u);
    g_st64_u(c, 0x17f7u);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_113a6e4; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e68u);
    goto L_113a6f0;
L_113a6e4:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x113a6f0ull; f_1033a98(c);
L_113a6f0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x113a6f8ull; f_1993608(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_113a66c; }
L_113a700:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x113a708ull; f_111e238(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_113a724(Cpu *c) {
    FN_ENTER(0x113a724ull);
L_113a724:;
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
    c->x[30] = 0x113a770ull; f_10332e4(c);
    g_ld64_u(c, 0x677u);
    g_mov64(c, 0x15u);
    if (c->x[23] == 0) { goto L_113a8bc; }
    g_addi64(c, 0x16fau);
    c->x[8] = (uint64_t)(c->x[26] & c->x[23]);
    if (c->x[8] == 0) { goto L_113a7a0; }
    g_addsub_rs(c, 0x1debfu);
    g_mov64(c, 0x2b8u);
    if (COND_CC(c)) { goto L_113a7a4; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[9] * c->x[23]);
    goto L_113a7a4;
L_113a7a0:;
    c->x[24] = (uint64_t)(c->x[26] & c->x[21]);
L_113a7a4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_113a8bc; }
    g_ld64_u(c, 0x134u);
    if (c->x[20] == 0) { goto L_113a8bc; }
    if (c->x[8] == 0) { goto L_113a844; }
L_113a7bc:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_113a7d0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
L_113a7d0:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_113a8bc; }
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
    if (COND_NE(c)) { goto L_113a838; }
    if (c->x[2] == 0) { goto L_113a9e4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x113a834ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_113a9e4; }
L_113a838:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_113a7bc; }
    goto L_113a8bc;
L_113a844:;
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[26]);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_113a8bc; }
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
    if (COND_NE(c)) { goto L_113a8b4; }
    if (c->x[2] == 0) { goto L_113a9e4; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xacau);
    g_csel(c, 0x82b21u);
    g_ld64_u(c, 0x128au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x113a8b0ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_113a9e4; }
L_113a8b4:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_113a844; }
L_113a8bc:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x113a8c4ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x113a8d4ull; f_1993638(c);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x152bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_113a900; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_113a970; }
L_113a900:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6effu);
    if (COND_CC(c)) { goto L_113a91c; }
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    goto L_113a920;
L_113a91c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_113a920:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x113a940ull; f_113b248(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_113a960; }
    g_addsub_rs(c, 0x1debfu);
    if (COND_CS(c)) { goto L_113a968; }
    g_mov64(c, 0x2b8u);
    goto L_113a970;
L_113a960:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_113a970;
L_113a968:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[23]));
    c->x[24] = (uint64_t)(c->x[21] - c->x[8] * c->x[23]);
L_113a970:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_113a98c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_113a9d8;
L_113a98c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_113a9d8; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_113a9cc; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_113a9d0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_113a9d0;
L_113a9cc:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_113a9d0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_113a9d8:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_113a9e4:;
    g_addi64(c, 0x28280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_113aa04(Cpu *c) {
    FN_ENTER(0x113aa04ull);
L_113aa04:;
    g_addi64(c, 0x18001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1993638(c));
}
void f_113aa10(Cpu *c) {
    FN_ENTER(0x113aa10ull);
L_113aa10:;
    g_addi64(c, 0x30000u);
    return;
}
void f_113aa18(Cpu *c) {
    FN_ENTER(0x113aa18ull);
L_113aa18:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_113aa20(Cpu *c) {
    FN_ENTER(0x113aa20ull);
L_113aa20:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x113aa40ull; f_19935a8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x113aa58u);
    g_ld64_r(c, 1, 0x25ee820u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x113aa6cull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ee828u);
    g_st64_u(c, 0xab3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57e74u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_113aa94(Cpu *c) {
    FN_ENTER(0x113aa94ull);
L_113aa94:;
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
    g_ld64_u(c, 0x41021u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x113aad4u);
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
void f_113aafc(Cpu *c) {
    FN_ENTER(0x113aafcull);
L_113aafc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x113ab24ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_113ab3c(Cpu *c) {
    FN_ENTER(0x113ab3cull);
L_113ab3c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_113ac78; }
    if (c->x[21] == 0) { goto L_113ac70; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x43c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x113ab7cull; f_1993708(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_113ac70; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25ee000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0x44042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x113aba0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_113ac7c; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_113ac70; }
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
    if (COND_NE(c)) { goto L_113ac70; }
    if (c->x[2] == 0) { goto L_113ac18; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x113ac14ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_113ac70; }
L_113ac18:;
    g_ldp64_d(c, 0xd4d28u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_ldp64_d(c, 0xd518au);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_113ac70; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_113ac58; }
L_113ac38:;
    g_ld64_u(c, 0x10bu);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_113ac70; }
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_113ac38; }
L_113ac58:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_113b828(c));
L_113ac70:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_113ac7c;
L_113ac78:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_113ac7c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_113ac8c(Cpu *c) {
    FN_ENTER(0x113ac8cull);
L_113ac8c:;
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
    c->x[30] = 0x113acbcull; f_13a055c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldp64_d(c, 0xd4d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_113ad50; }
    c->x[20] = (uint64_t)(0x25ee000ull);
    c->x[25] = (uint64_t)(0x9ddf000000000000ull);
    g_ld64_u(c, 0x41294u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0x2d69ull);
L_113acf0:;
    g_ldst_s(c, 0x85ef5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x113ad08u);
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_113acf0; }
    goto L_113ad54;
L_113ad50:;
    c->x[24] = (uint32_t)(0u | 0u);
L_113ad54:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_113ad70(Cpu *c) {
    FN_ENTER(0x113ad70ull);
L_113ad70:;
    g_ldp64_d(c, 0xd0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
}
void f_113ad80(Cpu *c) {
    FN_ENTER(0x113ad80ull);
L_113ad80:;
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
    if (COND_HI(c)) { goto L_113adb8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x113adb4ull; f_19936b8(c);
    g_ld64_u(c, 0x268u);
L_113adb8:;
    g_ldst_x(c, 0x5bd100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_113adc8(Cpu *c) {
    FN_ENTER(0x113adc8ull);
L_113adc8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0xd5116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_113ae1c; }
    c->x[21] = (uint32_t)(0u | 0u);
L_113adf0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x113ae04u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_113ae20; }
    g_ld64_u(c, 0x1e88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_113adf0; }
L_113ae1c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_113ae20:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_113ae34(Cpu *c) {
    FN_ENTER(0x113ae34ull);
L_113ae34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x48000u);
    c->x[30] = 0x113ae44ull; f_113b904(c);
    if (c->x[0] == 0) { goto L_113ae4c; }
    g_ld64_u(c, 0x1400u);
L_113ae4c:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_113ae54(Cpu *c) {
    FN_ENTER(0x113ae54ull);
L_113ae54:;
    g_ld64_u(c, 0x20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x521u);
    TAIL_CALL(rt_br(c, 1));
}
void f_113ae64(Cpu *c) {
    FN_ENTER(0x113ae64ull);
L_113ae64:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ee870u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0xd4d14u);
    goto L_113ae94;
L_113ae90:;
    g_addi64(c, 0x8294u);
L_113ae94:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_113aeb8; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_113ae90; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x113aeb0u);
    g_ld64_u(c, 0x1e68u);
    __asm__ volatile("" ::: "memory"); goto L_113ae90;
L_113aeb8:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_113aedc; }
L_113aec0:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x113aeccull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x113aed4ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_113aec0; }
L_113aedc:;
    g_ld64_u(c, 0x2660u);
    g_st64_u(c, 0x267fu);
    if (c->x[0] == 0) { goto L_113aeec; }
    c->x[30] = 0x113aeecull; f_19935d8(c);
L_113aeec:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_113af1c; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_113af18; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_113af18:;
    c->x[30] = 0x113af1cull; f_19935d8(c);
L_113af1c:;
    g_ld64_r(c, 8, 0x25ee868u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184e68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993608(c));
}
void f_113af40(Cpu *c) {
    FN_ENTER(0x113af40ull);
L_113af40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x113af54ull; f_113ae64(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_113af64(Cpu *c) {
    FN_ENTER(0x113af64ull);
L_113af64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_113b028; }
    if (c->x[1] == 0) { goto L_113b020; }
    g_ld64_r(c, 8, 0x25eb418u);
    g_ld64_r(c, 2, 0x25ee880u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x113afa0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_113b02c; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_113b020; }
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
    if (COND_NE(c)) { goto L_113b020; }
    if (c->x[2] == 0) { goto L_113b028; }
    g_ld64_u(c, 0x140bu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x1c00au);
    g_csel(c, 0x82d41u);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x113b014ull; f_1993868(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_113b02c;
L_113b020:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_113b02c;
L_113b028:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_113b02c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_113b038(Cpu *c) {
    FN_ENTER(0x113b038ull);
L_113b038:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1008u);
    g_addi64(c, 0x18000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 27) & 0xffffffe0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[30] = 0x113b058ull; f_13a055c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_113b068(Cpu *c) {
    FN_ENTER(0x113b068ull);
L_113b068:;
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
    c->x[30] = 0x113b0b0ull; f_10332e4(c);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x14u);
    if (c->x[24] == 0) { goto L_113b224; }
    g_addi64(c, 0x1719u);
    c->x[8] = (uint64_t)(c->x[25] & c->x[24]);
    if (c->x[8] == 0) { goto L_113b0e0; }
    g_addsub_rs(c, 0x1e29fu);
    g_mov64(c, 0x297u);
    if (COND_CC(c)) { goto L_113b0e4; }
    c->x[9] = (uint64_t)(udiv64(c->x[20], c->x[24]));
    c->x[23] = (uint64_t)(c->x[20] - c->x[9] * c->x[24]);
    goto L_113b0e4;
L_113b0e0:;
    c->x[23] = (uint64_t)(c->x[25] & c->x[20]);
L_113b0e4:;
    g_ld64_u(c, 0x2a9u);
    g_ldst_x(c, 0x5bdd29u);
    if (c->x[9] == 0) { goto L_113b224; }
    g_ld64_u(c, 0x135u);
    if (c->x[21] == 0) { goto L_113b224; }
    if (c->x[8] == 0) { goto L_113b198; }
L_113b0fc:;
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_113b12c; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_113b11c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
L_113b11c:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_113b224; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_113b18c; }
L_113b12c:;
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
    if (COND_NE(c)) { goto L_113b18c; }
    if (c->x[2] == 0) { goto L_113b240; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x113b188ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_113b240; }
L_113b18c:;
    g_ld64_u(c, 0x2b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_113b0fc; }
    goto L_113b224;
L_113b198:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[25]);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[23]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_113b224; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_113b214; }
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
    if (COND_NE(c)) { goto L_113b214; }
    if (c->x[2] == 0) { goto L_113b240; }
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_ld64_u(c, 0xa6au);
    g_csel(c, 0x82ac1u);
    g_ld64_u(c, 0x12aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82900u);
    c->x[30] = 0x113b210ull; f_1993868(c);
    if ((uint32_t)c->x[0] == 0) { goto L_113b240; }
L_113b214:;
    g_ld64_u(c, 0x2b5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_113b198; }
    goto L_113b228;
L_113b224:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_113b228:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_113b240:;
    g_mov64(c, 0x2a0u);
    __asm__ volatile("" ::: "memory"); goto L_113b228;
}
void f_113b248(Cpu *c) {
    FN_ENTER(0x113b248ull);
L_113b248:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_113b284; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_113b280; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x113b278ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_113b284;
L_113b280:;
    g_mov64(c, 0x34u);
L_113b284:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_113b29c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_113b308;
L_113b29c:;
    if (COND_CS(c)) { goto L_113b318; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_113b2b8; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_113b2bc;
L_113b2b8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_113b2bc:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_113b2f0; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_113b2f4;
L_113b2f0:;
    c->x[30] = 0x113b2f4ull; f_1993728(c);
L_113b2f4:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_113b318; }
    g_mov64(c, 0x260u);
L_113b308:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_113b328(c));
L_113b318:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_113b328(Cpu *c) {
    FN_ENTER(0x113b328ull);
L_113b328:;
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
    if (c->x[20] == 0) { goto L_113b394; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_113b660; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x113b364ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_113b378; }
    c->x[30] = 0x113b378ull; f_19935d8(c);
L_113b378:;
    g_addi64(c, 0x1695u);
    c->x[8] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6ebfu);
    if (COND_CS(c)) { goto L_113b3ac; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_113b3f0;
L_113b394:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_113b3a4; }
    c->x[30] = 0x113b3a4ull; f_19935d8(c);
L_113b3a4:;
    g_st64_u(c, 0x67fu);
    goto L_113b640;
L_113b3ac:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[20] - c->x[8]);
L_113b3b4:;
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_113b3b4; }
L_113b3f0:;
    if (c->x[8] == 0) { goto L_113b410; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_113b3fc:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_113b3fc; }
L_113b410:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd17u);
    if (c->x[23] == 0) { goto L_113b640; }
    g_ld64_u(c, 0x6f8u);
    c->x[22] = (uint64_t)(c->x[21] & c->x[20]);
    if (c->x[22] == 0) { goto L_113b43c; }
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CC(c)) { goto L_113b440; }
    c->x[9] = (uint64_t)(udiv64(c->x[24], c->x[20]));
    c->x[24] = (uint64_t)(c->x[24] - c->x[9] * c->x[20]);
    goto L_113b440;
L_113b43c:;
    c->x[24] = (uint64_t)(c->x[24] & c->x[21]);
L_113b440:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59e128u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_113b640; }
L_113b450:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x117u);
L_113b458:;
    if (c->x[22] == 0) { goto L_113b544; }
L_113b45c:;
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1d35fu);
    if (COND_CC(c)) { goto L_113b470; }
    c->x[8] = (uint64_t)(udiv64(c->x[26], c->x[20]));
    c->x[26] = (uint64_t)(c->x[26] - c->x[8] * c->x[20]);
L_113b470:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_113b620; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_113b630; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_113b510; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_113b4a0:;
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
    if (COND_NE(c)) { goto L_113b510; }
    if (c->x[2] == 0) { goto L_113b504; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x113b4fcull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_113b510; }
    g_ld64_u(c, 0x368u);
L_113b504:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_113b4a0; }
L_113b510:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_113b45c; }
    goto L_113b640;
L_113b544:;
    g_ld64_u(c, 0x6e8u);
    c->x[26] = (uint64_t)(c->x[8] & c->x[21]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_113b620; }
    g_ld64_u(c, 0x268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 3));
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_113b630; }
    g_mov64(c, 0x2e9u);
    g_ldst_s(c, 0x105d28u);
    g_mov64(c, 0x2fbu);
    if (c->x[8] == 0) { goto L_113b5ec; }
    g_addi64(c, 0x413cu);
    g_mov64(c, 0x2fbu);
L_113b57c:;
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
    if (COND_NE(c)) { goto L_113b5ec; }
    if (c->x[2] == 0) { goto L_113b5e0; }
    g_ld64_u(c, 0x1108u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_addi64(c, 0x4129u);
    g_csel(c, 0x82121u);
    g_ld64_u(c, 0x12e8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82380u);
    c->x[30] = 0x113b5d8ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_113b5ec; }
    g_ld64_u(c, 0x368u);
L_113b5e0:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_113b57c; }
L_113b5ec:;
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
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_113b544; }
    goto L_113b640;
L_113b620:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_113b458; }
    goto L_113b640;
L_113b630:;
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x358u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_113b450; }
L_113b640:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_113b660:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x113b670ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x113b694ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x113b6a8ull; f_1993678(c);
    c->x[30] = 0x113b6acull; f_1993688(c);
    TAIL_CALL(f_113b6ac(c));
}
void f_113b6ac(Cpu *c) {
    FN_ENTER(0x113b6acull);
L_113b6ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x113b6c0ull; f_111e1ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
