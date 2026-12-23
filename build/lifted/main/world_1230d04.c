// [chunk] world_1230d04.c (world): guest 0x1230d04..0x1247da0, 500 functions, was main_029.c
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
void f_100105c(Cpu *c);
void f_10014bc(Cpu *c);
void f_1001798(Cpu *c);
void f_10019fc(Cpu *c);
void f_1001a88(Cpu *c);
void f_100c824(Cpu *c);
void f_100cba4(Cpu *c);
void f_1022138(Cpu *c);
void f_10228ac(Cpu *c);
void f_10228cc(Cpu *c);
void f_1022a4c(Cpu *c);
void f_1032cb4(Cpu *c);
void f_104f3ac(Cpu *c);
void f_104f444(Cpu *c);
void f_1050b48(Cpu *c);
void f_1051e08(Cpu *c);
void f_10532c0(Cpu *c);
void f_10771a0(Cpu *c);
void f_107a33c(Cpu *c);
void f_107cddc(Cpu *c);
void f_107ce84(Cpu *c);
void f_107ce8c(Cpu *c);
void f_109ed38(Cpu *c);
void f_10a65d0(Cpu *c);
void f_10a8a88(Cpu *c);
void f_10a8e7c(Cpu *c);
void f_10a8fd4(Cpu *c);
void f_10ab254(Cpu *c);
void f_10ab530(Cpu *c);
void f_10ab7f0(Cpu *c);
void f_110fc4c(Cpu *c);
void f_110fc5c(Cpu *c);
void f_11115a0(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_1123d04(Cpu *c);
void f_1126b0c(Cpu *c);
void f_1152a74(Cpu *c);
void f_115e358(Cpu *c);
void f_115e360(Cpu *c);
void f_115e368(Cpu *c);
void f_115e370(Cpu *c);
void f_1160b0c(Cpu *c);
void f_118fe64(Cpu *c);
void f_11922c4(Cpu *c);
void f_11959c8(Cpu *c);
void f_1195a54(Cpu *c);
void f_119af84(Cpu *c);
void f_11adfb8(Cpu *c);
void f_11ae0f4(Cpu *c);
void f_11ae1ac(Cpu *c);
void f_11af078(Cpu *c);
void f_11ba55c(Cpu *c);
void f_11ba63c(Cpu *c);
void f_11ba798(Cpu *c);
void f_11bae2c(Cpu *c);
void f_11bae30(Cpu *c);
void f_11bb0c8(Cpu *c);
void f_11d70c0(Cpu *c);
void f_11d7178(Cpu *c);
void f_11e25f8(Cpu *c);
void f_11e5518(Cpu *c);
void f_11e69f4(Cpu *c);
void f_11e9668(Cpu *c);
void f_11e96a0(Cpu *c);
void f_11ebe58(Cpu *c);
void f_11eede8(Cpu *c);
void f_11eee58(Cpu *c);
void f_11eeee0(Cpu *c);
void f_11efbe0(Cpu *c);
void f_11f5d54(Cpu *c);
void f_1209a44(Cpu *c);
void f_120a484(Cpu *c);
void f_121af78(Cpu *c);
void f_121b0ac(Cpu *c);
void f_121b3c0(Cpu *c);
void f_1225b50(Cpu *c);
void f_1225e70(Cpu *c);
void f_122686c(Cpu *c);
void f_1230cfc(Cpu *c);
void f_12315e4(Cpu *c);
void f_1236a8c(Cpu *c);
void f_1236c30(Cpu *c);
void f_1236e14(Cpu *c);
void f_123716c(Cpu *c);
void f_1237384(Cpu *c);
void f_12378f4(Cpu *c);
void f_1237a54(Cpu *c);
void f_1237afc(Cpu *c);
void f_1237cb4(Cpu *c);
void f_1237e58(Cpu *c);
void f_123808c(Cpu *c);
void f_12382dc(Cpu *c);
void f_12386cc(Cpu *c);
void f_1238c10(Cpu *c);
void f_1238fa0(Cpu *c);
void f_12397ec(Cpu *c);
void f_1239b30(Cpu *c);
void f_123ad78(Cpu *c);
void f_123b390(Cpu *c);
void f_123bb3c(Cpu *c);
void f_123c3a4(Cpu *c);
void f_123cf58(Cpu *c);
void f_123f4e4(Cpu *c);
void f_123fcb0(Cpu *c);
void f_123fcd8(Cpu *c);
void f_123ff24(Cpu *c);
void f_1240f68(Cpu *c);
void f_12421bc(Cpu *c);
void f_12424e0(Cpu *c);
void f_124269c(Cpu *c);
void f_1242860(Cpu *c);
void f_1242a30(Cpu *c);
void f_1242bd0(Cpu *c);
void f_1242dc4(Cpu *c);
void f_12431ac(Cpu *c);
void f_12431d0(Cpu *c);
void f_12436e0(Cpu *c);
void f_12437e8(Cpu *c);
void f_1243af8(Cpu *c);
void f_12441d0(Cpu *c);
void f_1244900(Cpu *c);
void f_1244c10(Cpu *c);
void f_1245624(Cpu *c);
void f_1245768(Cpu *c);
void f_1245af8(Cpu *c);
void f_1245bd0(Cpu *c);
void f_1246258(Cpu *c);
void f_1247290(Cpu *c);
void f_12473ec(Cpu *c);
void f_12475f4(Cpu *c);
void f_1247750(Cpu *c);
void f_12478ac(Cpu *c);
void f_1247a08(Cpu *c);
void f_1247c8c(Cpu *c);
void f_1248640(Cpu *c);
void f_1248b90(Cpu *c);
void f_124934c(Cpu *c);
void f_124a698(Cpu *c);
void f_124a824(Cpu *c);
void f_124eee8(Cpu *c);
void f_124f2e8(Cpu *c);
void f_124f75c(Cpu *c);
void f_124f76c(Cpu *c);
void f_124f8b0(Cpu *c);
void f_125b278(Cpu *c);
void f_12be61c(Cpu *c);
void f_12be87c(Cpu *c);
void f_12bebf8(Cpu *c);
void f_12bf3cc(Cpu *c);
void f_12d4328(Cpu *c);
void f_12d4334(Cpu *c);
void f_12d4428(Cpu *c);
void f_12d461c(Cpu *c);
void f_12d4654(Cpu *c);
void f_12d466c(Cpu *c);
void f_12d469c(Cpu *c);
void f_12d46b0(Cpu *c);
void f_12e606c(Cpu *c);
void f_13190d8(Cpu *c);
void f_131911c(Cpu *c);
void f_132e474(Cpu *c);
void f_132e4c8(Cpu *c);
void f_132e4e8(Cpu *c);
void f_132e678(Cpu *c);
void f_132e6a0(Cpu *c);
void f_132e720(Cpu *c);
void f_132e758(Cpu *c);
void f_1345af0(Cpu *c);
void f_1349e30(Cpu *c);
void f_134a1a4(Cpu *c);
void f_134a54c(Cpu *c);
void f_1352010(Cpu *c);
void f_1369848(Cpu *c);
void f_13739f8(Cpu *c);
void f_1373da0(Cpu *c);
void f_1374384(Cpu *c);
void f_1374b68(Cpu *c);
void f_1376c2c(Cpu *c);
void f_13ceb50(Cpu *c);
void f_13cedc4(Cpu *c);
void f_13cf01c(Cpu *c);
void f_13cf39c(Cpu *c);
void f_13cfbe8(Cpu *c);
void f_13cfd70(Cpu *c);
void f_13e50dc(Cpu *c);
void f_13e53a4(Cpu *c);
void f_13e9438(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea65c(Cpu *c);
void f_13ea698(Cpu *c);
void f_13ea7b4(Cpu *c);
void f_13ea874(Cpu *c);
void f_13ea904(Cpu *c);
void f_13ea96c(Cpu *c);
void f_13ea9d4(Cpu *c);
void f_13eaa3c(Cpu *c);
void f_13eaaa4(Cpu *c);
void f_13eab0c(Cpu *c);
void f_13eaec8(Cpu *c);
void f_13f0b44(Cpu *c);
void f_13fbe74(Cpu *c);
void f_13fc0e4(Cpu *c);
void f_13fc560(Cpu *c);
void f_141e748(Cpu *c);
void f_1433cd4(Cpu *c);
void f_1433e48(Cpu *c);
void f_1433ea4(Cpu *c);
void f_1433f00(Cpu *c);
void f_1433f5c(Cpu *c);
void f_143a484(Cpu *c);
void f_143a79c(Cpu *c);
void f_144dc34(Cpu *c);
void f_144dc90(Cpu *c);
void f_144dcfc(Cpu *c);
void f_1583020(Cpu *c);
void f_158b940(Cpu *c);
void f_158d4d0(Cpu *c);
void f_15937b0(Cpu *c);
void f_15973cc(Cpu *c);
void f_15b0504(Cpu *c);
void f_15b050c(Cpu *c);
void f_15b0514(Cpu *c);
void f_15bec08(Cpu *c);
void f_16aaf38(Cpu *c);
void f_16aaf64(Cpu *c);
void f_16aaf90(Cpu *c);
void f_16aafc8(Cpu *c);
void f_16aafcc(Cpu *c);
void f_16aafd0(Cpu *c);
void f_16de9f8(Cpu *c);
void f_16e7504(Cpu *c);
void f_16f01b8(Cpu *c);
void f_170b35c(Cpu *c);
void f_170b390(Cpu *c);
void f_170b474(Cpu *c);
void f_170b478(Cpu *c);
void f_170babc(Cpu *c);
void f_170bac0(Cpu *c);
void f_170bad4(Cpu *c);
void f_170baf8(Cpu *c);
void f_170f49c(Cpu *c);
void f_17230b0(Cpu *c);
void f_19935a8(Cpu *c);
void f_19935b8(Cpu *c);
void f_19935c8(Cpu *c);
void f_19935d8(Cpu *c);
void f_19935e8(Cpu *c);
void f_19935f8(Cpu *c);
void f_1993608(Cpu *c);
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
void f_1993738(Cpu *c);
void f_1993868(Cpu *c);
void f_19938e8(Cpu *c);
void f_1230d04(Cpu *c) {
    FN_ENTER(0x1230d04ull);
L_1230d04:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld32_u(c, 0x813u);
    g_st64_u(c, 0x1401u);
    g_st64_u(c, 0x1be0u);
    g_addi64(c, 0x10014u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x98u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0x13e1u);
    c->x[30] = 0x1230d4cull; f_1245624(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1230d58ull; f_132e4c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1230d60ull; f_132e758(c);
    g_st64_u(c, 0x17e0u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x1ff4u);
    c->x[30] = 0x1230d70ull; f_132e758(c);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[19]);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GT(c)) { goto L_1230e68; }
    c->x[11] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[19]);
    c->x[10] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[26]);
    g_st64_u(c, 0xfebu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_GT(c)) { goto L_1230e68; }
    g_ldp64_d(c, 0x77e6bu);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[11]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_st64_u(c, 0x27e9u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x1568u);
    g_st64_u(c, 0x3e8u);
L_1230dc4:;
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x27e9u);
    c->x[8] = (uint64_t)(0ull + c->x[9] * c->x[8]);
    g_ldp64_d(c, 0x17e95u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0xfe8u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_1230de0:;
    g_ld64_u(c, 0x23e8u);
    g_mov64(c, 0x260u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_mov64(c, 0x31au);
    c->x[24] = (uint64_t)(c->x[20] ^ c->x[8]);
    c->x[30] = 0x1230dfcull; f_1245624(c);
    c->x[1] = (uint64_t)(c->x[24] ^ c->x[0]);
    g_ld64_u(c, 0x1fe0u);
    g_mov64(c, 0x358u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x1230e14ull; f_132e4c8(c);
    g_ld64_u(c, 0x1be0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x27e2u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_mov64(c, 0x306u);
    rt_blr(c, 8, 0x1230e3cu);
    g_addi64(c, 0x12b5u);
    c->x[20] = (uint64_t)(c->x[20] + c->x[22]);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1230de0; }
    g_ld64_u(c, 0x27e9u);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x113bu);
    g_addsub_rs(c, 0x1a13fu);
    g_st64_u(c, 0x27fbu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1230dc4; }
L_1230e68:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1230e88(Cpu *c) {
    FN_ENTER(0x1230e88ull);
L_1230e88:;
    return;
}
void f_1230e8c(Cpu *c) {
    FN_ENTER(0x1230e8cull);
L_1230e8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f3b8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1230ea8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1230eb0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1230eb8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1230ec0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1230ec8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1230ed0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1230ee0(Cpu *c) {
    FN_ENTER(0x1230ee0ull);
L_1230ee0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x3b8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1230f10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1230f20ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1230f3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1230f4cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1230f68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1230f78ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1230f94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1230fa4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1230fbcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1230fccull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1230e8cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1230ffc(Cpu *c) {
    FN_ENTER(0x1230ffcull);
L_1230ffc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1231010ull; f_11ba55c(c);
    g_ld64_r(c, 8, 0x25f0a58u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2d268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1231034(Cpu *c) {
    FN_ENTER(0x1231034ull);
L_1231034:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1231048ull; f_11ba63c(c);
    g_ld64_r(c, 8, 0x25f0a58u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2d268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_123106c(Cpu *c) {
    FN_ENTER(0x123106cull);
L_123106c:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4feau);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x440u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12310b0; }
    c->x[30] = 0x12310b0ull; f_19936c8(c);
L_12310b0:;
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12310ccull; f_11ba798(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12310d8; }
    c->x[30] = 0x12310d8ull; f_1993698(c);
L_12310d8:;
    g_ld64_r(c, 8, 0x25f0a58u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2d268u);
    v_ldp_p(c, 0x237d09u);
    v_ld_u(c, 0x4feau);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1231108(Cpu *c) {
    FN_ENTER(0x1231108ull);
L_1231108:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] != 0) { goto L_1231280; }
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_1231204; }
    g_ldp64_d(c, 0x34c16u);
    if (c->x[0] == 0) { goto L_123114c; }
    c->x[30] = 0x1231144ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    goto L_1231150;
L_123114c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1231150:;
    if (c->x[22] == 0) { goto L_1231188; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x53042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1231170ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1231188; }
    g_stp64_d(c, 0xd7ea0u);
    if (c->x[21] == 0) { goto L_123118c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1231184ull; f_19936c8(c);
    goto L_123118c;
L_1231188:;
    g_stp64_d(c, 0xd7fffu);
L_123118c:;
    g_ld64_u(c, 0x15268u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x15660u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12311a4; }
    c->x[30] = 0x12311a4ull; f_19936c8(c);
L_12311a4:;
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x12311b0ull; f_1152a74(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12311c0; }
    c->x[30] = 0x12311c0ull; f_1993698(c);
L_12311c0:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12311cc; }
    c->x[30] = 0x12311ccull; f_1993698(c);
L_12311cc:;
    if (c->x[21] == 0) { goto L_12311d8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12311d8ull; f_1993698(c);
L_12311d8:;
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe508u);
    fp_imm_s(c, 0, 0x40c00000u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x12311f0u);
    if (c->x[22] == 0) { goto L_1231204; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1231204u);
L_1231204:;
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x123120cull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1231214ull; f_11e5518(c);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0xc90au);
    g_stp64_d(c, 0x17fffu);
    v_ld_u(c, 0x168a63u);
    v_ldp_p(c, 0x7b4c20u);
    v_ld_u(c, 0x22e62u);
    fp_scalar_fromint_s(c, 0, 0, 3, 3);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x120u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    rt_blr(c, 10, 0x1231258u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1231264; }
    c->x[30] = 0x1231264ull; f_1993698(c);
L_1231264:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1231270; }
    c->x[30] = 0x1231270ull; f_1993698(c);
L_1231270:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1231280u);
L_1231280:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1231294(Cpu *c) {
    FN_ENTER(0x1231294ull);
L_1231294:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1c9b7b8ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12312c0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12312d0ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12312dcull; f_11bae2c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12312e4ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12312f4(Cpu *c) {
    FN_ENTER(0x12312f4ull);
L_12312f4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1231314ull; f_11bae30(c);
    c->x[21] = 0x1c9ce20ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123132cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x123133cull; f_19935f8(c);
    g_ld32_u(c, 0x2d282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x123134cull; f_10a8a88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1231354ull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1231368(Cpu *c) {
    FN_ENTER(0x1231368ull);
L_1231368:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1231388ull; f_11bb0c8(c);
    c->x[21] = 0x1c9ce20ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12313a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12313b0ull; f_19935f8(c);
    c->x[2] = (uint32_t)(0x63u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12313c0ull; f_10a8e7c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12313ccull; f_1993608(c);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1231410; }
    c->x[21] = 0x1c9ce20ull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12313e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12313f8ull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1231404ull; f_10a8fd4(c);
    g_st32_u(c, 0x2d260u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1231410ull; f_1993608(c);
L_1231410:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1231424(Cpu *c) {
    FN_ENTER(0x1231424ull);
L_1231424:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ef000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6508u);
    g_ld64_u(c, 0x15660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1231450; }
    c->x[30] = 0x1231450ull; f_1993698(c);
L_1231450:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1231458ull; f_11922c4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1231468(Cpu *c) {
    FN_ENTER(0x1231468ull);
L_1231468:;
    c->x[0] = (uint32_t)(0x8a400000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3u);
    return;
}
void f_1231474(Cpu *c) {
    FN_ENTER(0x1231474ull);
L_1231474:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f460ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1231490ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1231498ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12314a0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12314a8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12314b0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12314b8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12314c8(Cpu *c) {
    FN_ENTER(0x12314c8ull);
L_12314c8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x460273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12314f8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1231508ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1231524ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1231534ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1231550ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1231560ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x123157cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x123158cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12315a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12315b4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1231474ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12315e4(Cpu *c) {
    FN_ENTER(0x12315e4ull);
L_12315e4:;
    g_addi64(c, 0x1907ffu);
    v_stp_p(c, 0xf37dcfu);
    v_stp_p(c, 0x1037d8du);
    v_stp_p(c, 0x1137d4bu);
    v_stp_p(c, 0x1237d09u);
    g_stp64_d(c, 0x4d7f7cu);
    g_stp64_d(c, 0x517f3au);
    g_stp64_d(c, 0x557ef8u);
    g_stp64_d(c, 0x597eb6u);
    g_stp64_d(c, 0x5d7e74u);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xa87a0u);
    v_st_u(c, 0xcfe6u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    v_bin_p(c, 0x394aeu | ((uint32_t)VOP_ORR << 18));
    v_st_s(c, 0xa60ba4u);
    v_st_u(c, 0x50be3u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_st_s(c, 0xa80fa0u);
    g_mov64(c, 0x94u);
    g_stp32_d(c, 0xd7c62u);
    c->x[30] = 0x123164cull; f_132e4e8(c);
    g_addsub_is(c, 0xadfu);
    if (COND_GT(c)) { goto L_123167c; }
    g_ld32_u(c, 0xaa8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfffffff0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] - 0x10u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xdu);
    g_addsub_is(c, 0xa7fu);
    g_csel(c, 0x5cd08u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu));
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x1231678ull; f_132e6a0(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[0]);
L_123167c:;
    g_addsub_is(c, 0xadfu);
    g_csel(c, 0x255ac8u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x3u);
    g_csel(c, 0x5d913u);
    g_addsub_is(c, 0x22ffu);
    g_addi64(c, 0xa87a0u);
    g_st64_u(c, 0x7f5u);
    g_st32_u(c, 0x93f7u);
    g_csel(c, 0x5c38u);
    c->x[30] = 0x12316a8ull; f_132e6a0(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xa87a0u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x12316b8ull; f_132e6a0(c);
    g_st32_u(c, 0xbff6u);
    g_addsub_rs(c, 0x162dfu);
    if (COND_LE(c)) { goto L_1231f24; }
    c->x[10] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x166943u);
    c->x[11] = (uint64_t)(0x1cfb000ull);
    g_ldp32_d(c, 0xd7daeu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[14], 28) & 0xfffffff0u);
    c->x[12] = (uint64_t)(0x1cfb000ull);
    g_st32_u(c, 0x2be9u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[13], 28) & 0xfffffff0u);
    g_st32_u(c, 0x27e9u);
    v_st_u(c, 0x44be3u);
    v_ld_u(c, 0x162963u);
    v_st_u(c, 0x42be3u);
    v_ld_u(c, 0x174983u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)((int32_t)(uint32_t)c->x[19] >> 2));
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x23e9u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    g_addsub_is(c, 0x81fu);
    g_addi64(c, 0xf90129u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xfu) | (ROR32((uint32_t)c->x[13], 28) & 0xfffffff0u)) & 0xffffffffu));
    g_csel(c, 0x20ffedu);
    fp_imm_s(c, 0, 0x40000000u);
    fp_imm_d(c, 1, 0xc030000000000000ull);
    fp_imm_d(c, 2, 0x4030000000000000ull);
    v_st_u(c, 0x3cbe3u);
    v_ld(c, 2, 3, c->x[9] + ((uint64_t)(uint32_t)c->x[13] << 2));
    g_ld32_u(c, 0xbfe9u);
    v_st_u(c, 0x40be3u);
    v_ld_u(c, 0x50be3u);
    fp_op_p(c, 0x60u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 3, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint32_t)(0u | 0x8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xfu) | (ROR32((uint32_t)c->x[14], 28) & 0xfffffff0u)) & 0xffffffffu));
    v_st_u(c, 0x3ebe3u);
    fp_imm_s(c, 3, 0x41800000u);
    fp_fromint_d(c, 4, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_d(c, 3, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x100485u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_ADD << 15));
    v_stp_p(c, 0x6b7c83u);
    fp_imm_s(c, 15, 0u);
    v_stp_p(c, 0x537ca1u);
    fp_op_p(c, 0x100881u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3e6d0au);
    v_st_u(c, 0x12fe1u);
    fp_op_p(c, 0x100861u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3bde3u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x10fe1u);
    v_st_u(c, 0x18fe0u);
L_1231798:;
    fp_fromint_s(c, 0, (uint32_t)c->x[24], 32, 0, 0);
    v_ld_u(c, 0x44be1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x3ebe1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    v_st_s(c, 0xa40ba3u);
    c->x[30] = 0x12317b4ull; f_12d4334(c);
    v_st_s(c, 0xa20ba0u);
    v_bin_p(c, 0x3b9c0u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12317c0ull; f_12d4428(c);
    v_bin_p(c, 0x3800du | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b9c0u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12317ccull; f_12d4334(c);
    v_ld_s(c, 0xa60babu);
    v_bin_p(c, 0x3b9ccu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800eu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12317e0ull; f_12d4428(c);
    fp_op_p(c, 0x1a1u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1020u);
    v_ld_s(c, 0xa80fa1u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x11c0u);
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_st_s(c, 0xa80fa1u);
    c->x[30] = 0x1231804ull; f_12d4334(c);
    fp_op_p(c, 0x1a0u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100108u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x1017c40u);
    fp_op_p(c, 0x3000u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3bdecu | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xa40bafu);
    fp_op_p(c, 0x9e1u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2eu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x981u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2c2bu | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0xa87a0u);
    v_st_s(c, 0xa60babu);
    c->x[30] = 0x123183cull; f_132e720(c);
    g_addi64(c, 0xa87a0u);
    v_st_u(c, 0x5cbe0u);
    c->x[30] = 0x1231848ull; f_132e720(c);
    g_addi64(c, 0xa87a0u);
    v_st_u(c, 0x5abe0u);
    c->x[30] = 0x1231854ull; f_132e720(c);
    g_addi64(c, 0xa87a0u);
    v_st_u(c, 0x58be0u);
    c->x[30] = 0x1231860ull; f_132e720(c);
    g_addi64(c, 0xa87a0u);
    v_st_u(c, 0x56be0u);
    c->x[30] = 0x123186cull; f_132e720(c);
    g_addi64(c, 0xa87a0u);
    v_st_u(c, 0x54be0u);
    c->x[30] = 0x1231878ull; f_132e720(c);
    g_ld32_u(c, 0x93e8u);
    v_st_u(c, 0x52be0u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_12318b4; }
    v_ld_u(c, 0x50be0u);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_LE(c)) { goto L_12318a4; }
    g_ld32_u(c, 0x23e8u);
    g_addsub_rs(c, 0x1231fu);
    if (COND_EQ(c)) { goto L_1231e3c; }
L_12318a4:;
    g_addi64(c, 0xa87a0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x12318b0ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1231de4; }
L_12318b4:;
    v_ld_s(c, 0xa80fa0u);
    v_ld_u(c, 0x1cfe1u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x1afe1u);
    g_ld32_u(c, 0xbfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[24]);
    fp_fromint_d(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x100501u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100841u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x18fe1u);
    fp_cmp_p(c, 0x820u);
    if (COND_GT(c)) { goto L_1231f24; }
    v_ld_u(c, 0x50be0u);
    v_ld_s(c, 0xa20ba1u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0x437c64u);
    fp_dp1_p(c, 0x1000u);
    fp_imm_d(c, 1, 0x3ff8000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26fe0u);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x537c22u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100042u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100080u | ((uint32_t)FOP_ADD << 15));
    v_ld_s(c, 0xa80fa4u);
    fp_cmp_p(c, 0x824u);
    fp_ccmp_d(c, COND_PL(c), 8, 2, 0x80000000u);
    fp_ccmp_d(c, COND_PL(c), 4, 3, 0x0u);
    fp_ccmp_d(c, COND_LE(c), 8, 0, 0x0u);
    if (COND_GT(c)) { goto L_1231de4; }
    v_st_u(c, 0x1ebeeu);
    v_ld_u(c, 0xcfe0u);
    v_ld_u(c, 0x26febu);
    v_ld_s(c, 0xa80faeu);
    fp_op_p(c, 0x10016du | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102dc0u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1231960ull; f_12d461c(c);
    fp_op_p(c, 0x103960u | ((uint32_t)FOP_ADD << 15));
    g_ld32_u(c, 0x2bf5u);
    c->x[19] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[21]);
    c->x[30] = 0x1231970ull; f_12d461c(c);
    fp_op_p(c, 0x103520u | ((uint32_t)FOP_SUB << 15));
    c->x[23] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[21]);
    c->x[30] = 0x123197cull; f_12d461c(c);
    fp_op_p(c, 0x103520u | ((uint32_t)FOP_ADD << 15));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[25] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[30] = 0x123198cull; f_12d461c(c);
    fp_op_p(c, 0x102d00u | ((uint32_t)FOP_SUB << 15));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1231998ull; f_12d461c(c);
    fp_op_p(c, 0x102160u | ((uint32_t)FOP_ADD << 15));
    g_ld32_u(c, 0x27fau);
    c->x[27] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[26]);
    c->x[30] = 0x12319a8ull; f_12d461c(c);
    g_addsub_is(c, 0x2a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[26]);
    g_csel(c, 0x5a7fau);
    g_addsub_is(c, 0x1eaffu);
    c->x[10] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0x265d4bu);
    g_addsub_is(c, 0x4adfu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x5e533u);
    g_addsub_is(c, 0xeeabfu);
    c->x[9] = (uint32_t)(0u | 0x78u);
    g_csel(c, 0x26552cu);
    g_addsub_is(c, 0x2b69u);
    g_csel(c, 0x5a7e9u);
    g_addsub_is(c, 0x1e91fu);
    g_csel(c, 0x26214du);
    g_st32_u(c, 0xc3e9u);
    g_addsub_rs(c, 0x12f5fu);
    if (COND_GE(c)) { goto L_1231dd4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_st32_u(c, 0x8fe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    v_ld_u(c, 0x1ebeeu);
    g_ldst_s(c, 0x1440ba9u);
    c->x[9] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[21]);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0xf013fu);
    c->x[9] = (uint32_t)(0xffffff88u);
    g_csel(c, 0x16d52au);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[27] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    c->x[28] = (uint32_t)((uint32_t)c->x[13] - 0x1u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x17ecu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_st32_u(c, 0x2febu);
    g_st32_u(c, 0x13eau);
    g_st32_u(c, 0x3be9u);
    g_st32_u(c, 0x97edu);
L_1231a44:;
    g_ld32_u(c, 0xc3f5u);
    goto L_1231a54;
L_1231a4c:;
    g_ld32_u(c, 0x97edu);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_1231a54:;
    g_addsub_rs(c, 0x136bfu);
    if (COND_GE(c)) { goto L_1231c20; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1231c20; }
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1231a4c; }
    g_ld32_u(c, 0x8fe9u);
    g_addsub_rs(c, 0x16d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1231a4c; }
    g_addsub_rs(c, 0x172bfu);
    if (COND_NE(c)) { goto L_1231af4; }
    g_ld32_u(c, 0x3bf6u);
L_1231a80:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_addsub_is(c, 0xfeadfu);
    if (COND_HI(c)) { goto L_1231ae8; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x1231aa0ull; f_104f3ac(c);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1231ab0u);
    g_ld64_r(c, 8, 0x25ead80u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1231de4; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1231ad4u);
    g_ld64_r(c, 8, 0x25ead88u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1231de4; }
L_1231ae8:;
    g_addsub_rs(c, 0x14edfu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1231a80; }
    goto L_1231b78;
L_1231af4:;
    g_ld32_u(c, 0xc3e8u);
    g_ld32_u(c, 0x8ff6u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { goto L_1231b80; }
    g_ld32_u(c, 0x3bf6u);
L_1231b08:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_addsub_is(c, 0xfeadfu);
    if (COND_HI(c)) { goto L_1231b70; }
    g_ld32_u(c, 0xc3e3u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1231b28ull; f_104f3ac(c);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1231b38u);
    g_ld64_r(c, 8, 0x25ead80u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1231de4; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1231b5cu);
    g_ld64_r(c, 8, 0x25ead88u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1231de4; }
L_1231b70:;
    g_addsub_rs(c, 0x14edfu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1231b08; }
L_1231b78:;
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_1231a4c;
L_1231b80:;
    g_addsub_is(c, 0xfeadfu);
    if (COND_LS(c)) { goto L_1231b90; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_1231c0c;
L_1231b90:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1231ba4ull; f_104f3ac(c);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1231bb4u);
    g_ld64_r(c, 8, 0x25ead80u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1231bf4; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1231bd8u);
    g_ld64_r(c, 8, 0x25ead88u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1231bf4; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_1231bf8;
L_1231bf4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1231bf8:;
    g_ldst_s(c, 0x1441ba9u);
    g_addsub_rs(c, 0x16edfu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[23], (uint32_t)c->x[26]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[23], (uint32_t)c->x[9]); else c->nzcv = 0x40000000ull;
    g_csel(c, 0x4ed6u);
L_1231c0c:;
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1231a4c; }
    g_addsub_rs(c, 0x14edfu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_1231b80; }
    __asm__ volatile("" ::: "memory"); goto L_1231a4c;
L_1231c20:;
    g_ld32_u(c, 0x2fe9u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x126ffu);
    if (COND_GE(c)) { goto L_1231c38; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1231a44; }
L_1231c38:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1231de4; }
    g_ld32_u(c, 0x2fe8u);
    g_ld32_u(c, 0x27fbu);
    g_addsub_rs(c, 0x1235fu);
    g_ld32_u(c, 0x97e9u);
    if (COND_GE(c)) { goto L_1231dd4; }
    g_ld32_u(c, 0x13e8u);
    c->x[25] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[8]);
L_1231c58:;
    c->x[28] = (uint64_t)(0x25ea000ull);
    g_ld32_u(c, 0xc3e8u);
    g_ld64_u(c, 0x7f79cu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_1231dc0; }
    g_ld32_u(c, 0x17e8u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_LE(c)) { goto L_1231dc0; }
    g_ld32_u(c, 0x2be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[8]);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_s(c, 0xa80fa1u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x26fe1u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x10000eu | ((uint32_t)FOP_MUL << 15));
    g_ld32_u(c, 0xc3f5u);
L_1231ca4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[27]);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x26fe1u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    v_bin_p(c, 0x3a10fu | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x100008u | ((uint32_t)FOP_MUL << 15));
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_1231ccc:;
    fp_fromint_d(c, 0, (uint32_t)c->x[23], 32, 0, 0);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x103400u | ((uint32_t)FOP_DIV << 15));
    fp_cmp_p(c, 0x940u);
    if (COND_LE(c)) { goto L_1231da0; }
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1001c0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_1231da0; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1231d14ull; f_104f3ac(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1231d24u);
    g_ld64_u(c, 0x388u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1231d78; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1231d40u);
    g_ld64_r(c, 8, 0x25ea208u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1231d78; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1231d64u);
    g_ld64_r(c, 8, 0x25ea200u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1231da0; }
L_1231d78:;
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1231d88ull; f_13cedc4(c);
    g_mov64(c, 0x4u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1231da0ull; f_104f444(c);
L_1231da0:;
    g_addsub_rs(c, 0x14effu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_1231ccc; }
    g_ld32_u(c, 0x97e9u);
    v_bin_p(c, 0x3bde8u | ((uint32_t)VOP_ORR << 18));
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x126bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1231ca4; }
L_1231dc0:;
    v_ld_s(c, 0xa40bafu);
    g_ld32_u(c, 0x2fe8u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1231c58; }
L_1231dd4:;
    v_ld_u(c, 0x1ebeeu);
    g_ld32_u(c, 0x93e8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_1231f24; }
L_1231de4:;
    v_ldp_p(c, 0x1697c43u);
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x58be3u);
    v_ld_u(c, 0x3cbe0u);
    fp_op_p(c, 0x1e0u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f400000u);
    fp_op_p(c, 0x581u | ((uint32_t)FOP_MUL << 15));
    g_ld32_u(c, 0xbfe8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x1611fu);
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x842u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x803u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x1517c02u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x52be2u);
    fp_op_p(c, 0x805u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 2, 0x40800000u);
    fp_op_p(c, 0x8a0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2fu | ((uint32_t)FOP_ADD << 15));
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_1231798; }
    goto L_1231f24;
L_1231e3c:;
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x1231e44ull; f_132e758(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x1231e50ull; f_132e720(c);
    v_bin_p(c, 0x3a10au | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 8, 0x3f000000u);
    v_ld_s(c, 0xa80fabu);
    g_ldp32_d(c, 0xd7ed7u);
    g_ld32_u(c, 0x23f9u);
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_bin_p(c, 0x3b9c1u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xa60baeu);
    fp_imm_d(c, 13, 0x3ff0000000000000ull);
    g_ld64_u(c, 0x7f8u);
    v_bin_p(c, 0x3b5a6u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x284u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    fp_op_p(c, 0x2003u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1c0900u);
    fp_op_p(c, 0x1c4u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 0, 0x40400000u);
    fp_op_p(c, 0x2cu | ((uint32_t)FOP_DIV << 15));
    g_ld32_u(c, 0xbff3u);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b185u | ((uint32_t)VOP_ORR << 18));
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1231ec8ull; f_12315e4(c);
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x1231ed0ull; f_132e758(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xa87a0u);
    c->x[30] = 0x1231edcull; f_132e720(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x2007u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x23e900u);
    fp_op_p(c, 0x20e3u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1c4u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b185u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a6u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x284u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1231f24ull; f_12315e4(c);
L_1231f24:;
    v_ldp_p(c, 0x1237d09u);
    v_ldp_p(c, 0x1137d4bu);
    v_ldp_p(c, 0x1037d8du);
    v_ldp_p(c, 0xf37dcfu);
    g_ldp64_d(c, 0x617fddu);
    g_ldp64_d(c, 0x5d7e74u);
    g_ldp64_d(c, 0x597eb6u);
    g_ldp64_d(c, 0x557ef8u);
    g_ldp64_d(c, 0x517f3au);
    g_ldp64_d(c, 0x4d7f7cu);
    g_addi64(c, 0x1903ffu);
    return;
}
void f_1231f54(Cpu *c) {
    FN_ENTER(0x1231f54ull);
L_1231f54:;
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
    c->x[1] = (uint32_t)(0xau);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0xd3u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[30] = 0x1231facull; f_132e6a0(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1231fb8ull; f_132e6a0(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1231fc4ull; f_132e6a0(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1231fd4ull; f_132e6a0(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x7f5au);
    g_addsub_is(c, 0x2b5fu);
    if (COND_LT(c)) { goto L_123218c; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16690au);
    fp_imm_d(c, 9, 0x3fe0000000000000ull);
    fp_imm_s(c, 8, 0xbf000000u);
    fp_imm_s(c, 14, 0x3e000000u);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(ROR32((uint32_t)c->x[25], 28) & 0xfffffff0u);
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[24], 28) & 0xfffffff0u);
    v_st_u(c, 0x2beau);
L_1232008:;
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1232014ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[28]);
    c->x[1] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x2e0u);
    fp_fromint_d(c, 15, (uint32_t)c->x[8], 32, 0, 0);
    c->x[30] = 0x1232028ull; f_132e6a0(c);
    fp_fromint_d(c, 12, (uint32_t)c->x[0], 32, 0, 0);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1232038ull; f_132e6a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[24]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e0u);
    fp_fromint_d(c, 11, (uint32_t)c->x[8], 32, 0, 0);
    c->x[30] = 0x123204cull; f_132e6a0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_123205c; }
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_12320d0;
L_123205c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1232064ull; f_132e758(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1232070ull; f_132e720(c);
    fp_imm_s(c, 1, 0x40c00000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_imm_s(c, 4, 0u);
    v_bin_p(c, 0x39085u | ((uint32_t)VOP_ORR << 18));
    c->x[5] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3bde0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a526u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x321u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x264u);
    c->x[30] = 0x12320b8ull; f_12315e4(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12320c4ull; f_132e6a0(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_1232180; }
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    c->x[25] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
L_12320d0:;
    v_st_u(c, 0x2fe0u);
L_12320d4:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12320dcull; f_132e720(c);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x2e0u);
    fp_op_p(c, 0xdu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x12320ecull; f_132e720(c);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x2e0u);
    fp_op_p(c, 0x380bu | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1232100ull; f_132e720(c);
    g_mov64(c, 0x2e0u);
    v_bin_p(c, 0x3b18au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3bdecu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a52fu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a109u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x8u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x123211cull; f_132e720(c);
    g_mov64(c, 0x2e0u);
    fp_op_p(c, 0x108u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1232128ull; f_132e758(c);
    fp_op_p(c, 0x2103u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a528u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3bde9u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b18fu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a94cu | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x2fe2u);
    v_ld_u(c, 0x2beau);
    v_bin_p(c, 0x3bde0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b5a4u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad65u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    v_bin_p(c, 0x3a526u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x264u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1232178ull; f_12315e4(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_12320d4; }
L_1232180:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x16b7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1232008; }
L_123218c:;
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
void f_12321bc(Cpu *c) {
    FN_ENTER(0x12321bcull);
L_12321bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12321d0ull; f_1230cfc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12321e0(Cpu *c) {
    FN_ENTER(0x12321e0ull);
L_12321e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f508ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12321fcull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1232204ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x123220cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1232214ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x123221cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1232224ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1232234(Cpu *c) {
    FN_ENTER(0x1232234ull);
L_1232234:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x508273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1232264ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1232274ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1232290ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12322a0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12322bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12322ccull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12322e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12322f8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1232310ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1232320ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12321e0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1232350(Cpu *c) {
    FN_ENTER(0x1232350ull);
L_1232350:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1232364ull; f_13739f8(c);
    g_ld64_r(c, 8, 0x25f0a68u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x123237cull; f_12be87c(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1c529u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1232398u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x318d20u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x12323acu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x51668u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12323c0(Cpu *c) {
    FN_ENTER(0x12323c0ull);
L_12323c0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x1c9bbc4ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x12323ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12323fcull; f_19935f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1232408ull; f_12bf3cc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1232410ull; f_1993608(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1232420(Cpu *c) {
    FN_ENTER(0x1232420ull);
L_1232420:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1232434ull; f_12be87c(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1c529u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1232450u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1101u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    g_ldp64_d(c, 0x57fddu);
    v_ld_u(c, 0x318d00u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_123246c(Cpu *c) {
    FN_ENTER(0x123246cull);
L_123246c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x1232488ull; f_1246258(c);
    g_ld64_r(c, 8, 0x25ecb50u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1232510; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x5e61u);
    c->x[30] = 0x12324a8ull; f_123fcb0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1232510; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e74u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12324c4; }
    c->x[30] = 0x12324c4ull; f_19936d8(c);
L_12324c4:;
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x5e62u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12324e0ull; f_123cf58(c);
    g_ldp64_d(c, 0x10128u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1232500; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x5e61u);
    c->x[30] = 0x12324fcull; f_123ff24(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
L_1232500:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1232514; }
    c->x[30] = 0x123250cull; f_1993698(c);
    goto L_1232514;
L_1232510:;
    c->x[20] = (uint32_t)(0u | 0u);
L_1232514:;
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1232528(Cpu *c) {
    FN_ENTER(0x1232528ull);
L_1232528:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e74u);
    rt_blr(c, 8, 0x1232550u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1232568; }
    c->x[30] = 0x1232568ull; f_19936d8(c);
L_1232568:;
    g_st64_u(c, 0xfe0u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x123257cull; f_123fcd8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1232608; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2e74u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1232598; }
    c->x[30] = 0x1232598ull; f_19936d8(c);
L_1232598:;
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12325acu);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12325c4ull; f_123cf58(c);
    g_ldp64_d(c, 0x10128u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_12325f8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x29d08u);
    g_ld64_u(c, 0x2e74u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12325e8u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12325f4ull; f_123ff24(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
L_12325f8:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123260c; }
    c->x[30] = 0x1232604ull; f_1993698(c);
    goto L_123260c;
L_1232608:;
    c->x[20] = (uint32_t)(0u | 0u);
L_123260c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1232618; }
    c->x[30] = 0x1232618ull; f_1993698(c);
L_1232618:;
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1232630(Cpu *c) {
    FN_ENTER(0x1232630ull);
L_1232630:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1232648ull; f_1373da0(c);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x61d29u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1232664u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1101u);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] + ((uint32_t)c->x[19] << 1));
    g_ldp64_d(c, 0x57fddu);
    fp_fromint_d(c, 0, (uint32_t)c->x[9], 32, 0, 0);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1232680(Cpu *c) {
    FN_ENTER(0x1232680ull);
L_1232680:;
    c->x[0] = (uint32_t)(0u | 0xf000f0u);
    return;
}
void f_1232688(Cpu *c) {
    FN_ENTER(0x1232688ull);
L_1232688:;
    fp_imm_s(c, 0, 0x3f800000u);
    return;
}
void f_1232690(Cpu *c) {
    FN_ENTER(0x1232690ull);
L_1232690:;
    g_ld64_r(c, 8, 0x25ebda8u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_12326a0(Cpu *c) {
    FN_ENTER(0x12326a0ull);
L_12326a0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0x5e8u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x12326c0ull; f_19935a8(c);
    g_ld64_u(c, 0x2ea1u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12326ccull; f_13739f8(c);
    g_ld64_r(c, 8, 0x25f0a68u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x12326e4ull; f_12be87c(c);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x43108u);
    g_ld64_u(c, 0x1c529u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1232700u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x318d20u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1232714u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x51688u);
    c->x[30] = 0x1232724ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0a70u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_1232750; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1232778; }
L_1232750:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1232758ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1232760ull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352b4u);
    if (c->x[0] == 0) { goto L_1232770; }
    c->x[30] = 0x1232770ull; f_19936f8(c);
L_1232770:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1232778ull; f_1993698(c);
L_1232778:;
    g_stp64_d(c, 0x14eb4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_123278c(Cpu *c) {
    FN_ENTER(0x123278cull);
L_123278c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5e908u);
    rt_blr(c, 8, 0x12327a0u);
    g_ld64_r(c, 8, 0x25f0a78u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x29d29u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8a500u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12327c4(Cpu *c) {
    FN_ENTER(0x12327c4ull);
L_12327c4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12327cc(Cpu *c) {
    FN_ENTER(0x12327ccull);
L_12327cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x12327d8ull; f_1374384(c);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[0], 30) & 0xfffffffcu);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12327e4(Cpu *c) {
    FN_ENTER(0x12327e4ull);
L_12327e4:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2ec800u);
    v_ld_u(c, 0x174901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x2ec800u);
    return;
}
void f_12327fc(Cpu *c) {
    FN_ENTER(0x12327fcull);
L_12327fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5e508u);
    rt_blr(c, 8, 0x1232818u);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x162901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x240901u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x62668u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x26e60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1232850(Cpu *c) {
    FN_ENTER(0x1232850ull);
L_1232850:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5e508u);
    rt_blr(c, 8, 0x123286cu);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1d2901u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x242901u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x62668u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x26e60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12328a4(Cpu *c) {
    FN_ENTER(0x12328a4ull);
L_12328a4:;
    return;
}
void f_12328a8(Cpu *c) {
    FN_ENTER(0x12328a8ull);
L_12328a8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_12328b0(Cpu *c) {
    FN_ENTER(0x12328b0ull);
L_12328b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x12328bcull; f_1374b68(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x2u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12328c8(Cpu *c) {
    FN_ENTER(0x12328c8ull);
L_12328c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5e908u);
    rt_blr(c, 8, 0x12328dcu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x54108u);
    g_ld64_u(c, 0x54529u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8a508u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1232900(Cpu *c) {
    FN_ENTER(0x1232900ull);
L_1232900:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5e908u);
    rt_blr(c, 8, 0x1232914u);
    c->x[8] = (uint64_t)(0x25f0000ull);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x54908u);
    g_ld64_u(c, 0x54d29u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8a508u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1232938(Cpu *c) {
    FN_ENTER(0x1232938ull);
L_1232938:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5e508u);
    rt_blr(c, 8, 0x123294cu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x55108u);
    g_ld64_u(c, 0x55529u);
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0xe2508u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1232970(Cpu *c) {
    FN_ENTER(0x1232970ull);
L_1232970:;
    g_ld64_r(c, 8, 0x25f0ab0u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_1232980(Cpu *c) {
    FN_ENTER(0x1232980ull);
L_1232980:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1232994ull; f_12be61c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12329a4(Cpu *c) {
    FN_ENTER(0x12329a4ull);
L_12329a4:;
    c->x[0] = (uint32_t)(0x5d000000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x2001u);
    return;
}
void f_12329b0(Cpu *c) {
    FN_ENTER(0x12329b0ull);
L_12329b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12329c4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12329d4(Cpu *c) {
    FN_ENTER(0x12329d4ull);
L_12329d4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12329e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12329e8:;
    return;
}
void f_12329ec(Cpu *c) {
    FN_ENTER(0x12329ecull);
L_12329ec:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x55d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1232a08(Cpu *c) {
    FN_ENTER(0x1232a08ull);
L_1232a08:;
    TAIL_CALL(f_19935d8(c));
}
void f_1232a0c(Cpu *c) {
    FN_ENTER(0x1232a0cull);
L_1232a0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f5b0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1232a28ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1232a30ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1232a38ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1232a40ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1232a48ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1232a50ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1232a60(Cpu *c) {
    FN_ENTER(0x1232a60ull);
L_1232a60:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x5b0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1232a90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1232aa0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1232abcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1232accull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1232ae8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1232af8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1232b14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1232b24ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1232b3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1232b4cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1232a0cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1232b7c(Cpu *c) {
    FN_ENTER(0x1232b7cull);
L_1232b7c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x3007ffu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x39u);
    g_st64_u(c, 0x2be2u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[19] == 0) { goto L_1232bd8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1232bbcull; f_107cddc(c);
    g_st32_u(c, 0x5fe0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1232bc8ull; f_107ce84(c);
    g_st32_u(c, 0x17e0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1232bd4ull; f_107ce8c(c);
    goto L_1232c14;
L_1232bd8:;
    if (c->x[21] == 0) { goto L_1233c94; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x14d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1232becu);
    g_st32_u(c, 0x5fe0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x15108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1232c00u);
    g_st32_u(c, 0x17e0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x15508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1232c14u);
L_1232c14:;
    g_st32_u(c, 0x13e0u);
L_1232c18:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1232c20ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1232c2cull; f_1209a44(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1232c34ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0ac0u);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_stp64_d(c, 0x55a9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    c->x[30] = 0x1232c54ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0xe976d4u);
    c->x[30] = 0x1232c64ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0x7d0u);
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1232c74ull; f_11e25f8(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1232c7cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0ac8u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x5527fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    c->x[30] = 0x1232c9cull; f_1993698(c);
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_1232ca8; }
    c->x[30] = 0x1232ca8ull; f_1993698(c);
L_1232ca8:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1232cb0ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xe57693u);
    c->x[30] = 0x1232cc0ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x707a2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1232cd0ull; f_1050b48(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1232cd8ull; f_19935a8(c);
    g_ld64_r(c, 26, 0x25f0ad0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x54edfu);
    g_addi64(c, 0x10348u);
    g_stp64_d(c, 0x14fe8u);
    c->x[30] = 0x1232cf8ull; f_1993698(c);
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[0] == 0) { goto L_1232d04; }
    c->x[30] = 0x1232d04ull; f_1993698(c);
L_1232d04:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_st64_u(c, 0x1bf5u);
    c->x[30] = 0x1232d10ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xe17676u);
    c->x[30] = 0x1232d20ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0x7d1u);
    g_addi64(c, 0x807a2u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1232d30ull; f_143a484(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1232d38ull; f_19935a8(c);
    g_ld64_r(c, 27, 0x25f0ad8u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x552ffu);
    g_addi64(c, 0x10368u);
    g_stp64_d(c, 0x153e8u);
    c->x[30] = 0x1232d58ull; f_1993698(c);
    g_ldst_s(c, 0x1881fa0u);
    if (c->x[0] == 0) { goto L_1232d64; }
    c->x[30] = 0x1232d64ull; f_1993698(c);
L_1232d64:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1232d6cull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xdd7697u);
    c->x[30] = 0x1232d7cull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x907a2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1232d8cull; f_1050b48(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1232d94ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10355u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x14ff5u);
    g_stp64_d(c, 0x54edfu);
    c->x[30] = 0x1232dacull; f_1993698(c);
    g_ldst_s(c, 0x1781fa0u);
    if (c->x[0] == 0) { goto L_1232db8; }
    c->x[30] = 0x1232db8ull; f_1993698(c);
L_1232db8:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1232dc0ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xd97676u);
    c->x[30] = 0x1232dd0ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0x32u);
    g_addi64(c, 0xa07a2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1232de0ull; f_1050b48(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1232de8ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x15bf5u);
    g_stp64_d(c, 0x55a9fu);
    c->x[30] = 0x1232dfcull; f_1993698(c);
    g_ldst_s(c, 0x1681fa0u);
    if (c->x[0] == 0) { goto L_1232e08; }
    c->x[30] = 0x1232e08ull; f_1993698(c);
L_1232e08:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1232e10ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0xd576d4u);
    c->x[30] = 0x1232e20ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0x46u);
    g_addi64(c, 0xb07a2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1232e30ull; f_1050b48(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1232e38ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10348u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x153e8u);
    g_stp64_d(c, 0x5527fu);
    c->x[30] = 0x1232e50ull; f_1993698(c);
    g_ldst_s(c, 0x1581fa0u);
    if (c->x[0] == 0) { goto L_1232e5c; }
    c->x[30] = 0x1232e5cull; f_1993698(c);
L_1232e5c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1232e64ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xd17693u);
    c->x[30] = 0x1232e74ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0xc07a2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1232e84ull; f_1126b0c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1232e8cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0ae0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x54edfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    c->x[30] = 0x1232eacull; f_1993698(c);
    g_ldst_s(c, 0x1481fa0u);
    if (c->x[0] == 0) { goto L_1232eb8; }
    c->x[30] = 0x1232eb8ull; f_1993698(c);
L_1232eb8:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1232ec0ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xcd7676u);
    c->x[30] = 0x1232ed0ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0xd07a2u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1232ee0ull; f_10532c0(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1232ee8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0ae8u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x552ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    c->x[30] = 0x1232f08ull; f_1993698(c);
    g_ldst_s(c, 0x1381fa0u);
    if (c->x[0] == 0) { goto L_1232f14; }
    c->x[30] = 0x1232f14ull; f_1993698(c);
L_1232f14:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1232f1cull; f_19935a8(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xc97697u);
    c->x[30] = 0x1232f2cull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0xe07a2u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1232f3cull; f_1050b48(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1232f44ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10348u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x14fe8u);
    g_stp64_d(c, 0x54f1fu);
    c->x[30] = 0x1232f5cull; f_1993698(c);
    g_ldst_s(c, 0x1281fa0u);
    if (c->x[0] == 0) { goto L_1232f68; }
    c->x[30] = 0x1232f68ull; f_1993698(c);
L_1232f68:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1232f70ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xc57678u);
    c->x[30] = 0x1232f80ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0xf07a2u);
    g_mov64(c, 0x2c0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1232f94ull; f_100cba4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1232f9cull; f_19935a8(c);
    g_ld64_r(c, 21, 0x25f0af0u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x552dfu);
    g_addi64(c, 0x102b8u);
    g_stp64_d(c, 0x153f8u);
    c->x[30] = 0x1232fbcull; f_1993698(c);
    g_ldst_s(c, 0x1181fa0u);
    if (c->x[0] == 0) { goto L_1232fc8; }
    c->x[30] = 0x1232fc8ull; f_1993698(c);
L_1232fc8:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1232fd0ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xc17696u);
    c->x[30] = 0x1232fe0ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x1007a2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1232ff4ull; f_100cba4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1232ffcull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x14ff8u);
    g_stp64_d(c, 0x54effu);
    c->x[30] = 0x1233010ull; f_1993698(c);
    g_ldst_s(c, 0x1081fa0u);
    if (c->x[0] == 0) { goto L_123301c; }
    c->x[30] = 0x123301cull; f_1993698(c);
L_123301c:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1233024ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x123f7u);
    g_st64_u(c, 0x127f3u);
    c->x[30] = 0x1233038ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x2403e2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123304cull; f_100cba4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233054ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x102a8u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x153e8u);
    g_stp64_d(c, 0x552dfu);
    c->x[30] = 0x123306cull; f_1993698(c);
    g_ld64_u(c, 0x127e0u);
    if (c->x[0] == 0) { goto L_1233078; }
    c->x[30] = 0x1233078ull; f_1993698(c);
L_1233078:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1233080ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x11bf6u);
    g_st64_u(c, 0x11ff4u);
    c->x[30] = 0x1233094ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0x7d2u);
    g_addi64(c, 0x2303e2u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12330a4ull; f_143a484(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12330acull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10375u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x14ff5u);
    g_stp64_d(c, 0x54effu);
    c->x[30] = 0x12330c4ull; f_1993698(c);
    g_ld64_u(c, 0x11fe0u);
    if (c->x[0] == 0) { goto L_12330d0; }
    c->x[30] = 0x12330d0ull; f_1993698(c);
L_12330d0:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12330d8ull; f_19935a8(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x113f7u);
    g_st64_u(c, 0x117f3u);
    c->x[30] = 0x12330ecull; f_19936c8(c);
    c->x[1] = (uint32_t)(0x7d3u);
    g_addi64(c, 0x2203e2u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12330fcull; f_143a484(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233104ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x15bf5u);
    g_stp64_d(c, 0x55b1fu);
    c->x[30] = 0x1233118ull; f_1993698(c);
    g_ld64_u(c, 0x117e0u);
    if (c->x[0] == 0) { goto L_1233124; }
    c->x[30] = 0x1233124ull; f_1993698(c);
L_1233124:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x123312cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x10bf8u);
    g_st64_u(c, 0x10ff6u);
    c->x[30] = 0x1233140ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x2103e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1233150ull; f_1050b48(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233158ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10348u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x14fe8u);
    g_stp64_d(c, 0x54e9fu);
    c->x[30] = 0x1233170ull; f_1993698(c);
    g_ld64_u(c, 0x10fe0u);
    if (c->x[0] == 0) { goto L_123317c; }
    c->x[30] = 0x123317cull; f_1993698(c);
L_123317c:;
    g_ld32_u(c, 0x5fe8u);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[28] == 0) { goto L_12331f0; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1233190ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x103f4u);
    g_st64_u(c, 0x107f3u);
    c->x[30] = 0x12331a4ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0x5u);
    g_addi64(c, 0x2003e2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12331b4ull; f_1051e08(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12331bcull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0af8u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x55edfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    c->x[30] = 0x12331dcull; f_1993698(c);
    g_ld64_u(c, 0x107e0u);
    if (c->x[0] == 0) { goto L_12331e8; }
    c->x[30] = 0x12331e8ull; f_1993698(c);
L_12331e8:;
    g_mov64(c, 0x2d4u);
    g_mov64(c, 0x2f3u);
L_12331f0:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12331f8ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x7d7e74u);
    c->x[30] = 0x1233208ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x1f03e2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1233218ull; f_100c824(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233220ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0b00u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x552dfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    c->x[30] = 0x1233240ull; f_1993698(c);
    g_ld64_u(c, 0xffe0u);
    if (c->x[0] == 0) { goto L_123324c; }
    c->x[30] = 0x123324cull; f_1993698(c);
L_123324c:;
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x757e96u);
    c->x[30] = 0x1233258ull; f_19936c8(c);
    c->x[0] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x1e03e8u);
    g_addi64(c, 0x1d03e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123326cull; f_143a79c(c);
    g_ldp64_d(c, 0x797f15u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x797fffu);
    c->x[30] = 0x123327cull; f_1993698(c);
    g_ld64_u(c, 0xf7e0u);
    if (c->x[0] == 0) { goto L_1233288; }
    c->x[30] = 0x1233288ull; f_1993698(c);
L_1233288:;
    g_ld64_u(c, 0xefe0u);
    if (c->x[0] == 0) { goto L_1233294; }
    c->x[30] = 0x1233294ull; f_1993698(c);
L_1233294:;
    g_ld64_u(c, 0x2be8u);
    c->x[26] = (uint32_t)(0u | 0x4u);
    if (c->x[8] == 0) { goto L_12332dc; }
    g_ld64_r(c, 8, 0x25ec2f8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1e51fu);
    c->x[20] = (uint32_t)(0u | 0x4u);
    if (COND_NE(c)) { goto L_12332e0; }
    g_ld64_u(c, 0x2be0u);
    c->x[30] = 0x12332c0ull; f_10ab254(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12332c8ull; f_10ab530(c);
    g_ldp32_d(c, 0x350354u);
    if (c->x[19] == 0) { goto L_12332e0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12332d8ull; f_19935d8(c);
    goto L_12332e0;
L_12332dc:;
    c->x[20] = (uint32_t)(0u | 0x4u);
L_12332e0:;
    g_ld64_r(c, 8, 0x25f0b08u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1e51fu);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x511bu);
    if (c->x[24] == 0) { goto L_1233318; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1233304ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    g_addi64(c, 0x1e03f6u);
    g_stp64_d(c, 0x717f15u);
    c->x[30] = 0x1233314ull; f_19936c8(c);
    goto L_1233320;
L_1233318:;
    g_addi64(c, 0x1e03f6u);
    g_stp64_d(c, 0x717f15u);
L_1233320:;
    c->x[0] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x1e03e8u);
    g_addi64(c, 0x1c03e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1233334ull; f_143a79c(c);
    g_ldp64_d(c, 0x797e74u);
    g_stp64_d(c, 0x15bffu);
    if (c->x[24] == 0) { goto L_1233354; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1233348ull; f_1993698(c);
    g_ld64_u(c, 0xf7e0u);
    if (c->x[0] == 0) { goto L_1233354; }
    c->x[30] = 0x1233354ull; f_1993698(c);
L_1233354:;
    g_ld64_u(c, 0xe7e0u);
    if (c->x[0] == 0) { goto L_1233360; }
    c->x[30] = 0x1233360ull; f_1993698(c);
L_1233360:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1233368ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x6d7e74u);
    if (c->x[19] == 0) { goto L_123337c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x123337cull; f_19936c8(c);
L_123337c:;
    c->x[1] = (uint32_t)(0x64u);
    g_addi64(c, 0x1b03e2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123338cull; f_1349e30(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233394ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0b10u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55edfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    if (c->x[19] == 0) { goto L_12333b8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12333b8ull; f_1993698(c);
L_12333b8:;
    g_ld64_u(c, 0xdfe0u);
    if (c->x[0] == 0) { goto L_12333c4; }
    c->x[30] = 0x12333c4ull; f_1993698(c);
L_12333c4:;
    if (c->x[24] == 0) { goto L_12333d0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12333d0ull; f_19936c8(c);
L_12333d0:;
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x12333d8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x697f15u);
    if (c->x[24] == 0) { goto L_12333ec; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12333ecull; f_19936c8(c);
L_12333ec:;
    g_ld64_u(c, 0x2be4u);
    c->x[1] = (uint32_t)(0xc8u);
    g_addi64(c, 0x1a03e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x323u);
    c->x[30] = 0x1233404ull; f_107a33c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x123340cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0b18u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    if (c->x[24] == 0) { goto L_1233430; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1233430ull; f_1993698(c);
L_1233430:;
    g_ld64_u(c, 0xd7e0u);
    if (c->x[0] == 0) { goto L_123343c; }
    c->x[30] = 0x123343cull; f_1993698(c);
L_123343c:;
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x657e93u);
    c->x[30] = 0x1233448ull; f_19936c8(c);
    c->x[0] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x1e03e8u);
    g_addi64(c, 0x1903e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x123345cull; f_143a79c(c);
    g_ldp64_d(c, 0x797f35u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x797fffu);
    c->x[30] = 0x123346cull; f_1993698(c);
    g_ld64_u(c, 0xf7e0u);
    if (c->x[0] == 0) { goto L_1233478; }
    c->x[30] = 0x1233478ull; f_1993698(c);
L_1233478:;
    g_ld64_u(c, 0xcfe0u);
    if (c->x[0] == 0) { goto L_1233484; }
    c->x[30] = 0x1233484ull; f_1993698(c);
L_1233484:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x123348cull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x617f35u);
    if (c->x[25] == 0) { goto L_12334a0; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x12334a0ull; f_19936c8(c);
L_12334a0:;
    c->x[1] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x1803e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12334b0ull; f_1022a4c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12334b8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0b20u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    if (c->x[25] == 0) { goto L_12334dc; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x12334dcull; f_1993698(c);
L_12334dc:;
    g_ld64_u(c, 0xc7e0u);
    if (c->x[0] == 0) { goto L_12334e8; }
    c->x[30] = 0x12334e8ull; f_1993698(c);
L_12334e8:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12334f0ull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x5d7ef6u);
    c->x[30] = 0x12334fcull; f_19936c8(c);
    c->x[0] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x1e03e8u);
    g_addi64(c, 0x1703e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x1233510ull; f_143a79c(c);
    g_ldp64_d(c, 0x797d15u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x797fffu);
    g_st64_u(c, 0x23e8u);
    c->x[30] = 0x1233524ull; f_1993698(c);
    g_ld64_u(c, 0xf7e0u);
    if (c->x[0] == 0) { goto L_1233530; }
    c->x[30] = 0x1233530ull; f_1993698(c);
L_1233530:;
    g_ld64_u(c, 0xbfe0u);
    if (c->x[0] == 0) { goto L_123353c; }
    c->x[30] = 0x123353cull; f_1993698(c);
L_123353c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1233544ull; f_19935a8(c);
    g_mov64(c, 0x1cu);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x597e93u);
    c->x[30] = 0x1233554ull; f_19936c8(c);
    g_ld64_u(c, 0x23e0u);
    g_stp64_d(c, 0x557c15u);
    if (c->x[0] == 0) { goto L_1233564; }
    c->x[30] = 0x1233564ull; f_19936c8(c);
L_1233564:;
    c->x[1] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x1603e2u);
    g_addi64(c, 0x1503e3u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x1233578ull; f_1345af0(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233580ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0b28u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x54f9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    c->x[30] = 0x12335a0ull; f_1993698(c);
    g_ld64_u(c, 0xafe0u);
    if (c->x[0] == 0) { goto L_12335ac; }
    c->x[30] = 0x12335acull; f_1993698(c);
L_12335ac:;
    g_ld64_u(c, 0xb7e0u);
    if (c->x[0] == 0) { goto L_12335b8; }
    c->x[30] = 0x12335b8ull; f_1993698(c);
L_12335b8:;
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x517ef6u);
    c->x[30] = 0x12335c4ull; f_19936c8(c);
    c->x[0] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x1e03e8u);
    g_addi64(c, 0x1403e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x12335d8ull; f_143a79c(c);
    g_ldp64_d(c, 0x797ed4u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x797fffu);
    c->x[30] = 0x12335e8ull; f_1993698(c);
    g_ld64_u(c, 0xf7e0u);
    if (c->x[0] == 0) { goto L_12335f4; }
    c->x[30] = 0x12335f4ull; f_1993698(c);
L_12335f4:;
    g_ld64_u(c, 0xa7e0u);
    if (c->x[0] == 0) { goto L_1233600; }
    c->x[30] = 0x1233600ull; f_1993698(c);
L_1233600:;
    g_stp64_d(c, 0x4d7ed4u);
    if (c->x[22] == 0) { goto L_1233610; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1233610ull; f_19936c8(c);
L_1233610:;
    c->x[0] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x1e03e8u);
    g_addi64(c, 0x1303e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x1233624ull; f_143a79c(c);
    g_ldp64_d(c, 0x797e95u);
    g_stp64_d(c, 0x797fffu);
    if (c->x[22] == 0) { goto L_1233644; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1233638ull; f_1993698(c);
    g_ld64_u(c, 0xf7e0u);
    if (c->x[0] == 0) { goto L_1233644; }
    c->x[30] = 0x1233644ull; f_1993698(c);
L_1233644:;
    g_ld64_u(c, 0x9fe0u);
    if (c->x[0] == 0) { goto L_1233650; }
    c->x[30] = 0x1233650ull; f_1993698(c);
L_1233650:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1233658ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x497e95u);
    if (c->x[20] == 0) { goto L_123366c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x123366cull; f_19936c8(c);
L_123366c:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1203e2u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123367cull; f_134a1a4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233684ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0b30u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55affu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    if (c->x[20] == 0) { goto L_12336a8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12336a8ull; f_1993698(c);
L_12336a8:;
    g_ld64_u(c, 0x97e0u);
    if (c->x[0] == 0) { goto L_12336b4; }
    c->x[30] = 0x12336b4ull; f_1993698(c);
L_12336b4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12336bcull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x457ed7u);
    c->x[30] = 0x12336ccull; f_19936c8(c);
    c->x[1] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x1103e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12336dcull; f_1376c2c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12336e4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0b38u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xabfu);
    g_st64_u(c, 0xeb4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_st64_u(c, 0xff4u);
    c->x[30] = 0x123370cull; f_1993698(c);
    g_ld64_u(c, 0x8fe0u);
    if (c->x[0] == 0) { goto L_1233718; }
    c->x[30] = 0x1233718ull; f_1993698(c);
L_1233718:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1233720ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x417e7cu);
    c->x[30] = 0x1233730ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0x3e9u);
    g_addi64(c, 0x1003e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1233740ull; f_1123d04(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233748ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0b40u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x55a9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    c->x[30] = 0x1233768ull; f_1993698(c);
    g_ld64_u(c, 0x87e0u);
    if (c->x[0] == 0) { goto L_1233774; }
    c->x[30] = 0x1233774ull; f_1993698(c);
L_1233774:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_stp64_d(c, 0x97f15u);
    c->x[30] = 0x1233780ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x2b7fu);
    if (COND_LT(c)) { goto L_12339dc; }
    g_ld64_r(c, 8, 0x25f0ad8u);
    g_addi64(c, 0x1011au);
    g_ld64_r(c, 8, 0x25f0ad0u);
    g_addi64(c, 0x10117u);
    g_ld64_r(c, 8, 0x25f0af8u);
    g_ld64_r(c, 9, 0x25f0b48u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x27e8u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x2be8u);
    g_ld64_r(c, 8, 0x25f0b50u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_addi64(c, 0x1011cu);
    goto L_1233838;
L_12337dc:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12337e4ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x357ed4u);
    c->x[30] = 0x12337f4ull; f_19936c8(c);
    g_addi64(c, 0xd03e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x1233804ull; f_1051e08(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x123380cull; f_19935a8(c);
    g_ld64_u(c, 0x27e8u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x153e8u);
    g_stp64_d(c, 0x5527fu);
    c->x[30] = 0x1233824ull; f_1993698(c);
    g_ld64_u(c, 0x6fe0u);
    if (c->x[0] == 0) { goto L_1233830; }
    c->x[30] = 0x1233830ull; f_1993698(c);
L_1233830:;
    g_mov64(c, 0x296u);
    goto L_1233890;
L_1233838:;
    g_addi64(c, 0x3e8319u);
    g_stp64_d(c, 0x3d7ed4u);
    if (c->x[22] == 0) { goto L_123384c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123384cull; f_19936c8(c);
L_123384c:;
    g_addi64(c, 0xf03e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x123385cull; f_143a484(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233864ull; f_19935a8(c);
    g_mov64(c, 0x19u);
    g_stp64_d(c, 0x167fau);
    g_stp64_d(c, 0x5667fu);
    if (c->x[22] == 0) { goto L_123387c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123387cull; f_1993698(c);
L_123387c:;
    g_ld64_u(c, 0x7fe0u);
    if (c->x[0] == 0) { goto L_1233888; }
    c->x[30] = 0x1233888ull; f_1993698(c);
L_1233888:;
    if (c->x[24] == 0) { goto L_1233898; }
    g_mov64(c, 0x336u);
L_1233890:;
    g_mov64(c, 0x274u);
    goto L_12338f4;
L_1233898:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x12338a0ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0x397f33u);
    c->x[30] = 0x12338b0ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0xe03e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12338c0ull; f_1050b48(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x12338c8ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0x15bf7u);
    g_stp64_d(c, 0x55a9fu);
    c->x[30] = 0x12338dcull; f_1993698(c);
    g_ld64_u(c, 0x77e0u);
    if (c->x[0] == 0) { goto L_12338e8; }
    c->x[30] = 0x12338e8ull; f_1993698(c);
L_12338e8:;
    g_ld32_u(c, 0x5fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_12337dc; }
L_12338f4:;
    g_addsub_is(c, 0x2b7fu);
    if (COND_EQ(c)) { goto L_1233904; }
    g_addsub_is(c, 0x2f1fu);
    if (COND_NE(c)) { goto L_12339c4; }
L_1233904:;
    g_ld32_u(c, 0x5fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_123396c; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1233918ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x317ed4u);
    c->x[30] = 0x1233928ull; f_19936c8(c);
    g_addi64(c, 0xc03e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x1233938ull; f_11ebe58(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233940ull; f_19935a8(c);
    g_ld64_u(c, 0x2be8u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x153e8u);
    g_stp64_d(c, 0x5527fu);
    c->x[30] = 0x1233958ull; f_1993698(c);
    g_ld64_u(c, 0x67e0u);
    if (c->x[0] == 0) { goto L_1233964; }
    c->x[30] = 0x1233964ull; f_1993698(c);
L_1233964:;
    g_mov64(c, 0x296u);
    g_mov64(c, 0x274u);
L_123396c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1233974ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x2d7ed4u);
    c->x[30] = 0x1233984ull; f_19936c8(c);
    g_addi64(c, 0xb03e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0x3e8u);
    c->x[30] = 0x1233994ull; f_1369848(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x123399cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x153fcu);
    g_stp64_d(c, 0x5527fu);
    c->x[30] = 0x12339b0ull; f_1993698(c);
    g_ld64_u(c, 0x5fe0u);
    if (c->x[0] == 0) { goto L_12339bc; }
    c->x[30] = 0x12339bcull; f_1993698(c);
L_12339bc:;
    g_mov64(c, 0x296u);
    g_mov64(c, 0x274u);
L_12339c4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_addi64(c, 0x1318u);
    c->x[30] = 0x12339d0ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x162bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1233838; }
L_12339dc:;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x297ed4u);
    c->x[30] = 0x12339e8ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0x3e8u);
    g_addi64(c, 0xa03e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12339f8ull; f_1376c2c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233a00ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0b38u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x55e7fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15fe8u);
    if (c->x[22] == 0) { goto L_1233a24; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1233a24ull; f_1993698(c);
L_1233a24:;
    g_ld64_u(c, 0x57e0u);
    g_ldp64_d(c, 0xb7eb8u);
    g_ld64_u(c, 0x13fau);
    if (c->x[0] == 0) { goto L_1233a38; }
    c->x[30] = 0x1233a38ull; f_1993698(c);
L_1233a38:;
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x1233a40ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x257ef3u);
    c->x[30] = 0x1233a50ull; f_19936c8(c);
    g_ld64_u(c, 0xfe8u);
    g_mov64(c, 0x340u);
    g_stp64_d(c, 0x217f48u);
    c->x[30] = 0x1233a60ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0x64u);
    g_addi64(c, 0x903e2u);
    g_addi64(c, 0x803e3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1233a74ull; f_134a54c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233a7cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0b58u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x54e9fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    c->x[30] = 0x1233a9cull; f_1993698(c);
    g_ld64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_1233aa8; }
    c->x[30] = 0x1233aa8ull; f_1993698(c);
L_1233aa8:;
    g_ld64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_1233ab4; }
    c->x[30] = 0x1233ab4ull; f_1993698(c);
L_1233ab4:;
    if (c->x[21] == 0) { goto L_1233b38; }
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x1233ac0ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x1d7e74u);
    c->x[30] = 0x1233ad0ull; f_19936c8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x13108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1233ae0u);
    g_ld32_u(c, 0x5fe4u);
    g_ldp32_d(c, 0x97ca6u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x703e2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1233afcull; f_1022138(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233b04ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0b60u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x552dfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    c->x[30] = 0x1233b24ull; f_1993698(c);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_1233b30; }
    c->x[30] = 0x1233b30ull; f_1993698(c);
L_1233b30:;
    g_mov64(c, 0x293u);
    g_mov64(c, 0x2d4u);
L_1233b38:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1233b40ull; f_19936c8(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1233b48ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x197e74u);
    c->x[30] = 0x1233b58ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0xau);
    g_addi64(c, 0x603e2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1233b68ull; f_141e748(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1233b70ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0b68u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x37e0u);
    g_stp64_d(c, 0x556dfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    if (c->x[0] == 0) { goto L_1233b94; }
    c->x[30] = 0x1233b94ull; f_1993698(c);
L_1233b94:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1ff7u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1233bacu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x1233bc0u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1233bc8ull; f_19935b8(c);
    g_mov64(c, 0x19u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x337u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x328u);
    g_ldst_s(c, 0x8ceffu);
    g_stp64_d(c, 0xb67ffu);
    g_st64_u(c, 0xb3fu);
    g_stp64_d(c, 0x767ffu);
    c->x[30] = 0x1233bf0ull; f_19936c8(c);
    g_st64_u(c, 0x2f4u);
    g_ld64_u(c, 0xb20u);
    g_st64_u(c, 0xb33u);
    if (c->x[0] == 0) { goto L_1233c04; }
    c->x[30] = 0x1233c04ull; f_1993698(c);
L_1233c04:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1233c0cull; f_19936c8(c);
    g_ld64_u(c, 0x1320u);
    g_stp64_d(c, 0x766b6u);
    if (c->x[0] == 0) { goto L_1233c1c; }
    c->x[30] = 0x1233c1cull; f_1993698(c);
L_1233c1c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1233c24ull; f_19936c8(c);
    g_ld64_u(c, 0x1b20u);
    g_stp64_d(c, 0xb6674u);
    if (c->x[0] == 0) { goto L_1233c34; }
    c->x[30] = 0x1233c34ull; f_1993698(c);
L_1233c34:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1233c3cull; f_1993698(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1233c44ull; f_1993698(c);
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_1233c50; }
    c->x[30] = 0x1233c50ull; f_1993698(c);
L_1233c50:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1233c58ull; f_1993698(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x1233c60ull; f_1993698(c);
    if (c->x[24] == 0) { goto L_1233c6c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1233c6cull; f_1993698(c);
L_1233c6c:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2e0u);
    g_addi64(c, 0x3003ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_1233c94:;
    g_st64_u(c, 0xbffu);
    g_st32_u(c, 0x5fffu);
    __asm__ volatile("" ::: "memory"); goto L_1232c18;
}
void f_1233ca0(Cpu *c) {
    FN_ENTER(0x1233ca0ull);
L_1233ca0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x14c1fu);
    if (COND_EQ(c)) { goto L_1233d38; }
    c->x[30] = 0x1233cbcull; f_10771a0(c);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1233cc8ull; f_10771a0(c);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[20] == 0) { goto L_1233d3c; }
    if (c->x[19] == 0) { goto L_1233d3c; }
    c->x[8] = (uint64_t)(0x25ea000ull);
    c->x[10] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x60908u);
    g_ld64_u(c, 0x6114au);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x148u);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_EQ(c)) { goto L_1233d48; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1233d48; }
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_1233d38; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1233d18u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1233d2cu);
    g_addsub_rs(c, 0x1029fu);
    g_csel(c, 0x20ffe0u);
    goto L_1233d3c;
L_1233d38:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1233d3c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1233d48:;
    g_addsub_rs(c, 0x1a67fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1a27fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_1233d3c;
}
void f_1233d60(Cpu *c) {
    FN_ENTER(0x1233d60ull);
L_1233d60:;
    g_ld64_r(c, 8, 0x25ec0a8u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x7108u);
    g_addsub_rs(c, 0x1011fu);
    if (COND_NE(c)) { goto L_1233d80; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1233d80:;
    g_ld64_r(c, 8, 0x25ea5d8u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x7108u);
    g_addsub_rs(c, 0x1011fu);
    if (COND_NE(c)) { goto L_1233da0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1233da0:;
    g_ld64_r(c, 8, 0x25ec0c8u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x7108u);
    g_addsub_rs(c, 0x1011fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1233dbc(Cpu *c) {
    FN_ENTER(0x1233dbcull);
L_1233dbc:;
    g_ld64_u(c, 0x1008u);
    c->x[9] = (uint64_t)(0x5851000000000000ull);
    c->x[10] = (uint64_t)(0x1405000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xf42d00000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x7b7e00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x4c950000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xf7670000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x7f2dull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x814full);
    c->x[9] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x40bu);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffff0000000000ull) | (ROR64(c->x[8], 24) & 0xffffffffffull));
    g_addsub_is(c, 0xd9fu);
    g_csel(c, 0x2d318au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffffffeu);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10]);
    c->x[8] = (uint64_t)(c->x[11] + c->x[9] * c->x[8]);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[10], 30) & 0x3u);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] & 0x2u);
    g_addsub_rs(c, 0x293fu);
    g_st64_u(c, 0x1008u);
    g_csel(c, 0x820u);
    return;
}
void f_1233e18(Cpu *c) {
    FN_ENTER(0x1233e18ull);
L_1233e18:;
    g_ld64_u(c, 0x1009u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[11] = (uint64_t)(0x1405000000000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0x7b7e00000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff0000ffffull) | 0xf7670000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x814full);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffff0000000000ull) | (ROR64(c->x[9], 24) & 0xffffffffffull));
    c->x[10] = (uint64_t)(sdiv64(c->x[8], c->x[10]));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10] * (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] & (uint32_t)((int32_t)(uint32_t)c->x[8] >> 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(0x5851000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xf42d00000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x4c950000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x7f2dull);
    c->x[10] = (uint64_t)(c->x[11] + c->x[9] * c->x[10]);
    g_ld64_u(c, 0x40bu);
    c->x[9] = (uint64_t)(c->x[11] + c->x[10] * c->x[9]);
    g_st64_u(c, 0x1009u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_1233e6c(Cpu *c) {
    FN_ENTER(0x1233e6cull);
L_1233e6c:;
    g_ld64_u(c, 0x1009u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffff0000000000ull) | (ROR64(c->x[9], 24) & 0xffffffffffull));
    g_addi64(c, 0x310au);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda14au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 29) & 0x7u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(0x5851000000000000ull);
    c->x[11] = (uint64_t)(0x1405000000000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0x7b7e00000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff0000ffffull) | 0xf7670000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x814full);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xf42d00000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x4c950000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x7f2dull);
    c->x[10] = (uint64_t)(c->x[11] + c->x[9] * c->x[10]);
    g_ld64_u(c, 0x40bu);
    c->x[9] = (uint64_t)(c->x[11] + c->x[10] * c->x[9]);
    g_st64_u(c, 0x1009u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1233ee8; }
    g_addsub_is(c, 0x691fu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[4]);
    if (COND_EQ(c)) { goto L_1233ee8; }
    g_addsub_is(c, 0x491fu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    if (COND_EQ(c)) { goto L_1233ee8; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
L_1233ee8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    return;
}
void f_1233ef0(Cpu *c) {
    FN_ENTER(0x1233ef0ull);
L_1233ef0:;
    g_addsub_rs(c, 0x10c5fu);
    if (COND_NE(c)) { goto L_1233f00; }
    g_addsub_rs(c, 0x1107fu);
    if (COND_EQ(c)) { goto L_123401c; }
L_1233f00:;
    g_addsub_rs(c, 0x1083fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x10c3fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1103fu);
    g_csel(c, 0x20ffeau);
    g_addsub_rs(c, 0x1083fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[3], (uint32_t)c->x[4]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1234018; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_1234018; }
    g_addsub_rs(c, 0x10c5fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1103fu);
    g_csel(c, 0x207fe9u);
    g_addsub_rs(c, 0x10c3fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[2], (uint32_t)c->x[4]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1234018; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_1234018; }
    g_addsub_rs(c, 0x10c3fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1105fu);
    g_csel(c, 0x207fe9u);
    g_addsub_rs(c, 0x10c5fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[1], (uint32_t)c->x[4]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_123401c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_123401c; }
    g_addsub_rs(c, 0x1083fu);
    if (COND_EQ(c)) { goto L_1233fa0; }
    g_addsub_rs(c, 0x1107fu);
    if (COND_NE(c)) { goto L_1233fa0; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    return;
L_1233fa0:;
    g_ld64_u(c, 0x1009u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffff0000000000ull) | (ROR64(c->x[9], 24) & 0xffffffffffull));
    g_addi64(c, 0x310au);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda14au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 29) & 0x7u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(0x5851000000000000ull);
    c->x[11] = (uint64_t)(0x1405000000000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0x7b7e00000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff0000ffffull) | 0xf7670000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x814full);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xf42d00000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x4c950000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x7f2dull);
    c->x[10] = (uint64_t)(c->x[11] + c->x[9] * c->x[10]);
    g_ld64_u(c, 0x40bu);
    c->x[9] = (uint64_t)(c->x[11] + c->x[10] * c->x[9]);
    g_st64_u(c, 0x1009u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_123401c; }
    g_addsub_is(c, 0x691fu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[4]);
    if (COND_EQ(c)) { goto L_123401c; }
    g_addsub_is(c, 0x491fu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    if (COND_EQ(c)) { goto L_123401c; }
L_1234018:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
L_123401c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    return;
}
void f_1234024(Cpu *c) {
    FN_ENTER(0x1234024ull);
L_1234024:;
    g_st64_u(c, 0x81fu);
    g_ld64_r(c, 8, 0x25ea5d0u);
    g_st64_u(c, 0xc1fu);
    g_addi64(c, 0x10108u);
    c->x[9] = (uint64_t)(0x1405000000000000ull);
    g_stp64_d(c, 0x103e8u);
    c->x[8] = (uint64_t)(0x5851000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xf42d00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x7b7e00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xf7670000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x814full);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x4c950000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x7f2dull);
    c->x[10] = (uint64_t)(c->x[9] + c->x[1] * c->x[8]);
    c->x[10] = (uint64_t)(c->x[1] + c->x[10] * c->x[1]);
    c->x[11] = (uint64_t)(c->x[9] + c->x[10] * c->x[8]);
    c->x[10] = (uint64_t)(c->x[1] + c->x[11] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] + c->x[10] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[1] + c->x[8] * c->x[10]);
    g_st64_u(c, 0x1408u);
    return;
}
void f_123407c(Cpu *c) {
    FN_ENTER(0x123407cull);
L_123407c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    c->x[20] = (uint64_t)(0x1405000000000000ull);
    c->x[21] = (uint64_t)(0x5851000000000000ull);
    c->x[20] = (uint64_t)((c->x[20] & 0xffff0000ffffffffull) | 0x7b7e00000000ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffff0000ffffffffull) | 0xf42d00000000ull);
    c->x[20] = (uint64_t)((c->x[20] & 0xffffffff0000ffffull) | 0xf7670000ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffff0000ffffull) | 0x4c950000ull);
    g_st64_u(c, 0x661u);
    c->x[20] = (uint64_t)((c->x[20] & 0xffffffffffff0000ull) | 0x814full);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffff0000ull) | 0x7f2dull);
    if (c->x[0] == 0) { goto L_12340cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x12340c8u);
    g_ld64_u(c, 0x661u);
L_12340cc:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[1] * c->x[21]);
    g_ld64_u(c, 0x1669u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[1]);
    c->x[10] = (uint64_t)(c->x[20] + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] + c->x[10] * c->x[8]);
    c->x[10] = (uint64_t)(c->x[20] + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] + c->x[10] * c->x[8]);
    g_st64_u(c, 0x668u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12340fc(Cpu *c) {
    FN_ENTER(0x12340fcull);
L_12340fc:;
    g_ld64_u(c, 0x408u);
    c->x[9] = (uint64_t)(0x5851000000000000ull);
    c->x[10] = (uint64_t)(0x1405000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xf42d00000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x7b7e00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x4c950000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xf7670000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x7f2dull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x814full);
    c->x[11] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[1] + c->x[11] * c->x[8]);
    c->x[11] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[2] + c->x[11] * c->x[8]);
    c->x[11] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[1] + c->x[11] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[2] + c->x[9] * c->x[8]);
    g_st64_u(c, 0x1008u);
    return;
}
void f_1234148(Cpu *c) {
    FN_ENTER(0x1234148ull);
L_1234148:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e908u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1234174; }
    c->x[30] = 0x1234174ull; f_1993698(c);
L_1234174:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1234184(Cpu *c) {
    FN_ENTER(0x1234184ull);
L_1234184:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1234198ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12341a8(Cpu *c) {
    FN_ENTER(0x12341a8ull);
L_12341a8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12341bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12341bc:;
    return;
}
void f_12341c0(Cpu *c) {
    FN_ENTER(0x12341c0ull);
L_12341c0:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5b929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12341dc(Cpu *c) {
    FN_ENTER(0x12341dcull);
L_12341dc:;
    TAIL_CALL(f_19935d8(c));
}
void f_12341e0(Cpu *c) {
    FN_ENTER(0x12341e0ull);
L_12341e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12341f4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1234204(Cpu *c) {
    FN_ENTER(0x1234204ull);
L_1234204:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1234218; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1234218:;
    return;
}
void f_123421c(Cpu *c) {
    FN_ENTER(0x123421cull);
L_123421c:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5bd29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1234238(Cpu *c) {
    FN_ENTER(0x1234238ull);
L_1234238:;
    TAIL_CALL(f_19935d8(c));
}
void f_123423c(Cpu *c) {
    FN_ENTER(0x123423cull);
L_123423c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1234250ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1234260(Cpu *c) {
    FN_ENTER(0x1234260ull);
L_1234260:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1234274; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1234274:;
    return;
}
void f_1234278(Cpu *c) {
    FN_ENTER(0x1234278ull);
L_1234278:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5c129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1234294(Cpu *c) {
    FN_ENTER(0x1234294ull);
L_1234294:;
    TAIL_CALL(f_19935d8(c));
}
void f_1234298(Cpu *c) {
    FN_ENTER(0x1234298ull);
L_1234298:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12342acull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12342bc(Cpu *c) {
    FN_ENTER(0x12342bcull);
L_12342bc:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12342d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12342d0:;
    return;
}
void f_12342d4(Cpu *c) {
    FN_ENTER(0x12342d4ull);
L_12342d4:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5c529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12342f0(Cpu *c) {
    FN_ENTER(0x12342f0ull);
L_12342f0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12342f4(Cpu *c) {
    FN_ENTER(0x12342f4ull);
L_12342f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1234308ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1234318(Cpu *c) {
    FN_ENTER(0x1234318ull);
L_1234318:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_123432c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_123432c:;
    return;
}
void f_1234330(Cpu *c) {
    FN_ENTER(0x1234330ull);
L_1234330:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5c929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_123434c(Cpu *c) {
    FN_ENTER(0x123434cull);
L_123434c:;
    TAIL_CALL(f_19935d8(c));
}
void f_1234350(Cpu *c) {
    FN_ENTER(0x1234350ull);
L_1234350:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1234364ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1234374(Cpu *c) {
    FN_ENTER(0x1234374ull);
L_1234374:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1234388; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1234388:;
    return;
}
void f_123438c(Cpu *c) {
    FN_ENTER(0x123438cull);
L_123438c:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5cd29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12343a8(Cpu *c) {
    FN_ENTER(0x12343a8ull);
L_12343a8:;
    TAIL_CALL(f_19935d8(c));
}
void f_12343ac(Cpu *c) {
    FN_ENTER(0x12343acull);
L_12343ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12343c0ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12343d0(Cpu *c) {
    FN_ENTER(0x12343d0ull);
L_12343d0:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12343e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12343e4:;
    return;
}
void f_12343e8(Cpu *c) {
    FN_ENTER(0x12343e8ull);
L_12343e8:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5d129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1234404(Cpu *c) {
    FN_ENTER(0x1234404ull);
L_1234404:;
    TAIL_CALL(f_19935d8(c));
}
void f_1234408(Cpu *c) {
    FN_ENTER(0x1234408ull);
L_1234408:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x123441cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_123442c(Cpu *c) {
    FN_ENTER(0x123442cull);
L_123442c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1234440; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1234440:;
    return;
}
void f_1234444(Cpu *c) {
    FN_ENTER(0x1234444ull);
L_1234444:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5d529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1234460(Cpu *c) {
    FN_ENTER(0x1234460ull);
L_1234460:;
    TAIL_CALL(f_19935d8(c));
}
void f_1234464(Cpu *c) {
    FN_ENTER(0x1234464ull);
L_1234464:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1234478ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1234488(Cpu *c) {
    FN_ENTER(0x1234488ull);
L_1234488:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_123449c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_123449c:;
    return;
}
void f_12344a0(Cpu *c) {
    FN_ENTER(0x12344a0ull);
L_12344a0:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5d929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12344bc(Cpu *c) {
    FN_ENTER(0x12344bcull);
L_12344bc:;
    TAIL_CALL(f_19935d8(c));
}
void f_12344c0(Cpu *c) {
    FN_ENTER(0x12344c0ull);
L_12344c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12344d4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12344e4(Cpu *c) {
    FN_ENTER(0x12344e4ull);
L_12344e4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12344f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12344f8:;
    return;
}
void f_12344fc(Cpu *c) {
    FN_ENTER(0x12344fcull);
L_12344fc:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5dd29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1234518(Cpu *c) {
    FN_ENTER(0x1234518ull);
L_1234518:;
    TAIL_CALL(f_19935d8(c));
}
void f_123451c(Cpu *c) {
    FN_ENTER(0x123451cull);
L_123451c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1234530ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1234540(Cpu *c) {
    FN_ENTER(0x1234540ull);
L_1234540:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1234554; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1234554:;
    return;
}
void f_1234558(Cpu *c) {
    FN_ENTER(0x1234558ull);
L_1234558:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5e129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1234574(Cpu *c) {
    FN_ENTER(0x1234574ull);
L_1234574:;
    TAIL_CALL(f_19935d8(c));
}
void f_1234578(Cpu *c) {
    FN_ENTER(0x1234578ull);
L_1234578:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x123458cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_123459c(Cpu *c) {
    FN_ENTER(0x123459cull);
L_123459c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12345b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12345b0:;
    return;
}
void f_12345b4(Cpu *c) {
    FN_ENTER(0x12345b4ull);
L_12345b4:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5e529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12345d0(Cpu *c) {
    FN_ENTER(0x12345d0ull);
L_12345d0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12345d4(Cpu *c) {
    FN_ENTER(0x12345d4ull);
L_12345d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12345e8ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12345f8(Cpu *c) {
    FN_ENTER(0x12345f8ull);
L_12345f8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_123460c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_123460c:;
    return;
}
void f_1234610(Cpu *c) {
    FN_ENTER(0x1234610ull);
L_1234610:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5e929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_123462c(Cpu *c) {
    FN_ENTER(0x123462cull);
L_123462c:;
    TAIL_CALL(f_19935d8(c));
}
void f_1234630(Cpu *c) {
    FN_ENTER(0x1234630ull);
L_1234630:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1234644ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1234654(Cpu *c) {
    FN_ENTER(0x1234654ull);
L_1234654:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1234668; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1234668:;
    return;
}
void f_123466c(Cpu *c) {
    FN_ENTER(0x123466cull);
L_123466c:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5ed29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1234688(Cpu *c) {
    FN_ENTER(0x1234688ull);
L_1234688:;
    TAIL_CALL(f_19935d8(c));
}
void f_123468c(Cpu *c) {
    FN_ENTER(0x123468cull);
L_123468c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12346a0ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12346b0(Cpu *c) {
    FN_ENTER(0x12346b0ull);
L_12346b0:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12346c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12346c4:;
    return;
}
void f_12346c8(Cpu *c) {
    FN_ENTER(0x12346c8ull);
L_12346c8:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5f129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12346e4(Cpu *c) {
    FN_ENTER(0x12346e4ull);
L_12346e4:;
    TAIL_CALL(f_19935d8(c));
}
void f_12346e8(Cpu *c) {
    FN_ENTER(0x12346e8ull);
L_12346e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12346fcull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_123470c(Cpu *c) {
    FN_ENTER(0x123470cull);
L_123470c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1234720; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1234720:;
    return;
}
void f_1234724(Cpu *c) {
    FN_ENTER(0x1234724ull);
L_1234724:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5f529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1234740(Cpu *c) {
    FN_ENTER(0x1234740ull);
L_1234740:;
    TAIL_CALL(f_19935d8(c));
}
void f_1234744(Cpu *c) {
    FN_ENTER(0x1234744ull);
L_1234744:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1234758ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1234768(Cpu *c) {
    FN_ENTER(0x1234768ull);
L_1234768:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_123477c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_123477c:;
    return;
}
void f_1234780(Cpu *c) {
    FN_ENTER(0x1234780ull);
L_1234780:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5f929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_123479c(Cpu *c) {
    FN_ENTER(0x123479cull);
L_123479c:;
    TAIL_CALL(f_19935d8(c));
}
void f_12347a0(Cpu *c) {
    FN_ENTER(0x12347a0ull);
L_12347a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12347b4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12347c4(Cpu *c) {
    FN_ENTER(0x12347c4ull);
L_12347c4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12347d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12347d8:;
    return;
}
void f_12347dc(Cpu *c) {
    FN_ENTER(0x12347dcull);
L_12347dc:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x5fd29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12347f8(Cpu *c) {
    FN_ENTER(0x12347f8ull);
L_12347f8:;
    TAIL_CALL(f_19935d8(c));
}
void f_12347fc(Cpu *c) {
    FN_ENTER(0x12347fcull);
L_12347fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1234810ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1234820(Cpu *c) {
    FN_ENTER(0x1234820ull);
L_1234820:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1234834; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1234834:;
    return;
}
void f_1234838(Cpu *c) {
    FN_ENTER(0x1234838ull);
L_1234838:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x60129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1234854(Cpu *c) {
    FN_ENTER(0x1234854ull);
L_1234854:;
    TAIL_CALL(f_19935d8(c));
}
void f_1234858(Cpu *c) {
    FN_ENTER(0x1234858ull);
L_1234858:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x123486cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_123487c(Cpu *c) {
    FN_ENTER(0x123487cull);
L_123487c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1234890; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1234890:;
    return;
}
void f_1234894(Cpu *c) {
    FN_ENTER(0x1234894ull);
L_1234894:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x60529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12348b0(Cpu *c) {
    FN_ENTER(0x12348b0ull);
L_12348b0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12348b4(Cpu *c) {
    FN_ENTER(0x12348b4ull);
L_12348b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f658ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12348d0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12348d8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12348e0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12348e8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12348f0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12348f8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1234908(Cpu *c) {
    FN_ENTER(0x1234908ull);
L_1234908:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25f0c10u);
    g_addi64(c, 0x108260u);
    c->x[30] = 0x1234924ull; f_1993608(c);
    g_addi64(c, 0xf0260u);
    g_addi64(c, 0x90274u);
    c->x[30] = 0x1234930ull; f_1993608(c);
    g_addi64(c, 0xd8260u);
    c->x[30] = 0x1234938ull; f_1993608(c);
    g_addi64(c, 0xc0260u);
    c->x[30] = 0x1234940ull; f_1993608(c);
    g_addi64(c, 0xa8260u);
    c->x[30] = 0x1234948ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1234950ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1234958ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1234960ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1234968ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1234970ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1234978ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993608(c));
}
void f_1234988(Cpu *c) {
    FN_ENTER(0x1234988ull);
L_1234988:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x658273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12349bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12349ccull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12349e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12349f8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1234a14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1234a24ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1234a40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1234a50ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1234a68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1234a78ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x1234000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x8b4000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1234aa0ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25f0c10u);
    c->x[21] = 0x1c8de58ull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x29fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1234ac0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1234ad0ull; f_19935f8(c);
    c->x[22] = 0x1c9f350ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x953ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x18cebfu);
    c->x[30] = 0x1234aecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1234afcull; f_19935f8(c);
    c->x[22] = 0x1c9f388ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0xf53ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x30cebfu);
    c->x[30] = 0x1234b18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1234b28ull; f_19935f8(c);
    c->x[22] = 0x1c9f3bcull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x1553ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x48cebfu);
    c->x[30] = 0x1234b44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1234b54ull; f_19935f8(c);
    c->x[22] = 0x1c9f3f4ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x1b53ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x60cebfu);
    c->x[30] = 0x1234b70ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1234b80ull; f_19935f8(c);
    c->x[22] = 0x1c9f42cull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x2153ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x78cebfu);
    c->x[30] = 0x1234b9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1234bacull; f_19935f8(c);
    c->x[22] = 0x1c9f468ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x2753ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x90cebfu);
    c->x[30] = 0x1234bc8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1234bd8ull; f_19935f8(c);
    c->x[22] = 0x1c9f4a0ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x2d53ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0xa8cebfu);
    c->x[30] = 0x1234bf4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1234c04ull; f_19935f8(c);
    c->x[22] = 0x1c9f4f4ull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x3353ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0xc0cebfu);
    c->x[30] = 0x1234c20ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1234c30ull; f_19935f8(c);
    c->x[22] = 0x1c9f53cull;
    g_mov64(c, 0x295u);
    g_stp64_d(c, 0x3953ffu);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0xd8cebfu);
    c->x[30] = 0x1234c4cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1234c5cull; f_19935f8(c);
    c->x[21] = 0x1c9f590ull;
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0xf0ce9fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x1234c74ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1234c84ull; f_19935f8(c);
    g_stp64_d(c, 0x953ffu);
    g_addi64(c, 0x18295u);
    g_st64_u(c, 0xe9fu);
    c->x[20] = 0x1c9f5dcull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1234ca0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1234cb0ull; f_19935f8(c);
    c->x[0] = 0x1234908ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1234cc4ull; f_100019c(c);
    c->x[19] = 0x1c9f62cull;
    g_st64_u(c, 0x7ffu);
    g_stp64_d(c, 0x57fffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1234cdcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1234cecull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1234cf4ull; f_1032cb4(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1234d00ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25edc00u);
    g_st64_u(c, 0x113u);
    c->x[19] = 0x1c9f654ull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1234d24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1234d34ull; f_19935f8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1234d3cull; f_1032cb4(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1234d48ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25eab58u);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1234d68(Cpu *c) {
    FN_ENTER(0x1234d68ull);
L_1234d68:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea1f8u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1234d8cull; f_13f0b44(c);
    g_ld64_r(c, 8, 0x25f0c18u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1234da8(Cpu *c) {
    FN_ENTER(0x1234da8ull);
L_1234da8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x60d08u);
    g_ld64_u(c, 0x5260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1234dd4; }
    c->x[30] = 0x1234dd4ull; f_19935c8(c);
L_1234dd4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_13e53a4(c));
}
void f_1234de4(Cpu *c) {
    FN_ENTER(0x1234de4ull);
L_1234de4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x60d08u);
    g_ld64_u(c, 0x5260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1234e10; }
    c->x[30] = 0x1234e10ull; f_19935c8(c);
L_1234e10:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1234e18ull; f_13e53a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1234e28(Cpu *c) {
    FN_ENTER(0x1234e28ull);
L_1234e28:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1234e3cull; f_13cf01c(c);
    g_ld64_u(c, 0x268u);
    g_st8_u(c, 0x2767fu);
    g_st64_u(c, 0x527fu);
    g_ld64_u(c, 0x7108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1234e58u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c920u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1234e70u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1234e84u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3102u);
    g_ld64_r(c, 8, 0x25eccc0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1234ea8(Cpu *c) {
    FN_ENTER(0x1234ea8ull);
L_1234ea8:;
    fp_imm_d(c, 0, 0x3fe0000000000000ull);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    TAIL_CALL(f_11d70c0(c));
}
void f_1234eb4(Cpu *c) {
    FN_ENTER(0x1234eb4ull);
L_1234eb4:;
    TAIL_CALL(f_11d7178(c));
}
void f_1234eb8(Cpu *c) {
    FN_ENTER(0x1234eb8ull);
L_1234eb8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x14100u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1234ef4u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ld64_u(c, 0x7e4u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x3u);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 4));
}
void f_1234f18(Cpu *c) {
    FN_ENTER(0x1234f18ull);
L_1234f18:;
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    TAIL_CALL(f_10228ac(c));
}
void f_1234f24(Cpu *c) {
    FN_ENTER(0x1234f24ull);
L_1234f24:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x53u);
    g_ldp32_d(c, 0x14ed5u);
    g_ld32_u(c, 0xa77u);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] - 0x2u);
    c->x[2] = (uint32_t)((uint32_t)c->x[22] - 0x2u);
    c->x[3] = (uint32_t)((uint32_t)c->x[23] - 0x2u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1234f68ull; f_13ea64c(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
    c->x[2] = (uint32_t)((uint32_t)c->x[22] + 0x2u);
    c->x[3] = (uint32_t)((uint32_t)c->x[23] + 0x2u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1234f7cull; f_13ea64c(c);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1234f8cull; f_1238c10(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12350d8; }
    c->x[27] = (uint64_t)(0x25ea000ull);
    c->x[21] = (uint64_t)(0x25ea000ull);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xff7bu);
    g_ld64_u(c, 0x5b2b5u);
    g_ld64_u(c, 0x5b508u);
    c->x[22] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
L_1234fb4:;
    c->x[23] = (uint32_t)(0xffffffffu);
L_1234fb8:;
    c->x[24] = (uint32_t)(0xffffffffu);
L_1234fbc:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x1234fd0ull; f_13ea7b4(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1234fecu);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1234ffcu);
    g_ld64_u(c, 0x368u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_12350b4; }
    g_ld64_r(c, 8, 0x25eab58u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1235024u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1235038u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff48u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] != 0) { goto L_12350b4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x611cu);
    g_ld64_r(c, 8, 0x25eab58u);
    g_ld64_u(c, 0x11au);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1235068ull; f_111e194(c);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa3e8u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    rt_blr(c, 8, 0x1235090u);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x123509cull; f_111e1ac(c);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x322u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 28, 0x12350b4u);
L_12350b4:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_is(c, 0x4b1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1234fbc; }
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_is(c, 0x4affu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1234fb8; }
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0x4adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1234fb4; }
L_12350d8:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_12350f8(Cpu *c) {
    FN_ENTER(0x12350f8ull);
L_12350f8:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x7a288u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[8] != 0) { goto L_12354f8; }
    g_ld64_r(c, 25, 0x25eab58u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x321u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x123514cu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x1235164u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] == 0) { goto L_12354f8; }
    g_ld64_r(c, 8, 0x25edc00u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1235190u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x12351a8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] == 0) { goto L_12354f8; }
    g_ldp32_d(c, 0x16277u);
    g_ld32_u(c, 0xb1au);
    g_ld64_u(c, 0x52c8u);
    if (c->x[8] != 0) { goto L_12351d4; }
    c->x[0] = (uint32_t)(0u | 0x20000u);
    c->x[30] = 0x12351d0ull; f_19935b8(c);
    g_st64_u(c, 0x52c0u);
L_12351d4:;
    c->x[1] = (uint32_t)((uint32_t)c->x[23] - 0x5u);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] - 0x5u);
    c->x[3] = (uint32_t)((uint32_t)c->x[26] - 0x5u);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x12351e8ull; f_13ea64c(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[23] + 0x5u);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] + 0x5u);
    c->x[3] = (uint32_t)((uint32_t)c->x[26] + 0x5u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x12351fcull; f_13ea64c(c);
    g_addi64(c, 0x583e1u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x123520cull; f_1238c10(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1235338; }
    g_addi64(c, 0x583e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1bfau);
    g_stp64_d(c, 0x37f15u);
    c->x[30] = 0x123522cull; f_13ea64c(c);
    c->x[27] = (uint64_t)(0x25ea000ull);
    c->x[24] = (uint64_t)(0x25ea000ull);
    c->x[9] = (uint64_t)(0ull | 0xfffffffffffffffcull);
    g_ld64_u(c, 0x10b7bu);
    g_ld64_u(c, 0x10f18u);
    c->x[28] = (uint32_t)((uint32_t)c->x[19] - 0x4u);
    c->x[25] = (uint32_t)(0xc630u);
    g_st64_u(c, 0xff7u);
L_123524c:;
    g_stp64_d(c, 0x97d39u);
    c->x[26] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[23]);
    c->x[9] = (uint64_t)(0ull | 0xfffffffffffffffcull);
L_1235258:;
    g_ld64_u(c, 0x1be8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_stp64_d(c, 0xf7d39u);
L_1235268:;
    c->x[8] = (uint32_t)((uint32_t)c->x[28] + (uint32_t)c->x[21]);
    g_stp32_d(c, 0x2d7d1au);
    g_st32_u(c, 0x63f3u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1235288u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1235298u);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x309u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12352b8; }
    g_ld64_u(c, 0x52c8u);
    g_ldst_x(c, 0x19651fu);
    goto L_12352f0;
L_12352b8:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x12352c8u);
    g_ld64_r(c, 8, 0x25ea1f8u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x52c8u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_12352e8; }
    c->x[9] = (uint32_t)(0xffffffffu);
    goto L_12352ec;
L_12352e8:;
    c->x[9] = (uint32_t)(0u | 0xfffffffeu);
L_12352ec:;
    g_ldst_x(c, 0x196509u);
L_12352f0:;
    g_addi64(c, 0x80339u);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x12ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1235268; }
    g_ldp64_d(c, 0xf7d39u);
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x4339u);
    g_addsub_is(c, 0xad3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1235258; }
    g_ldp64_d(c, 0x97d39u);
    g_ld64_u(c, 0xff7u);
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x1b39u);
    g_addsub_is(c, 0xad3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123524c; }
    c->x[25] = (uint64_t)(0x25ea000ull);
    g_ldp64_d(c, 0x37f15u);
    g_ld64_u(c, 0x5af39u);
L_1235338:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0xb630u);
    c->x[10] = (uint32_t)(0x9u);
L_1235344:;
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[12] = (uint64_t)(0ull | 0xfffffffffffffffcull);
    g_mov64(c, 0x12du);
L_1235350:;
    c->x[14] = (uint64_t)(0ull | 0xfffffffffffffffcull);
    g_mov64(c, 0x1afu);
L_1235358:;
    g_mov64(c, 0x150u);
    g_mov64(c, 0x1f1u);
L_1235360:;
    g_ld64_u(c, 0x52d2u);
    c->x[0] = (uint64_t)(c->x[18] + c->x[17]);
    g_ld32_u(c, 0x100000u);
    g_addsub_rs(c, 0x12c1fu);
    if (COND_NE(c)) { goto L_12353fc; }
    g_ldst_x(c, 0x1b4640u);
    g_addsub_is(c, 0x401fu);
    if (COND_NE(c)) { goto L_1235388; }
    g_ldst_x(c, 0x194648u);
    g_ld64_u(c, 0x52d2u);
L_1235388:;
    c->x[0] = (uint64_t)(c->x[18] + c->x[17]);
    g_ld32_u(c, 0x200001u);
    g_addsub_is(c, 0x403fu);
    if (COND_NE(c)) { goto L_12353a0; }
    g_st32_u(c, 0x200008u);
    g_ld64_u(c, 0x52d2u);
L_12353a0:;
    c->x[0] = (uint64_t)(c->x[18] + c->x[17]);
    g_ld32_u(c, 0xf8001u);
    g_addsub_is(c, 0x403fu);
    if (COND_NE(c)) { goto L_12353b8; }
    g_st32_u(c, 0xf8008u);
    g_ld64_u(c, 0x52d2u);
L_12353b8:;
    c->x[0] = (uint64_t)(c->x[18] + c->x[17]);
    g_ld32_u(c, 0x108001u);
    g_addsub_is(c, 0x403fu);
    if (COND_NE(c)) { goto L_12353d0; }
    g_st32_u(c, 0x108008u);
    g_ld64_u(c, 0x52d2u);
L_12353d0:;
    c->x[0] = (uint64_t)(c->x[18] + c->x[17]);
    g_ld32_u(c, 0xffc01u);
    g_addsub_is(c, 0x403fu);
    if (COND_NE(c)) { goto L_12353e8; }
    g_st32_u(c, 0xffc08u);
    g_ld64_u(c, 0x52d2u);
L_12353e8:;
    c->x[18] = (uint64_t)(c->x[18] + c->x[17]);
    g_ld32_u(c, 0x100640u);
    g_addsub_is(c, 0x401fu);
    if (COND_NE(c)) { goto L_12353fc; }
    g_st32_u(c, 0x100648u);
L_12353fc:;
    g_addi64(c, 0x4231u);
    g_addi64(c, 0x1610u);
    if (c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_1235360; }
    g_addi64(c, 0x11ceu);
    g_addi64(c, 0x801efu);
    g_addsub_is(c, 0xaddfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1235358; }
    g_addi64(c, 0x118cu);
    g_addi64(c, 0x19adu);
    g_addsub_is(c, 0xad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1235350; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1235344; }
    g_ld64_u(c, 0x52c8u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x840u);
    g_ldst_x(c, 0x1b2508u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_12354b8; }
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x6113u);
    g_ld64_u(c, 0x336u);
    g_ld64_u(c, 0x5b021u);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x1235464ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25eab68u);
    g_st8_u(c, 0x1a3ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x583e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1235490u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x123549cull; f_111e1ac(c);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 19, 0x12354b4u);
    goto L_12354f8;
L_12354b8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x12354ccu);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x302u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12354e4ull; f_13cfbe8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x12354f8u);
L_12354f8:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_1235518(Cpu *c) {
    FN_ENTER(0x1235518ull);
L_1235518:;
    g_addi64(c, 0x707ffu);
    v_st_u(c, 0x8feau);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x1235548ull; f_13ea874(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x123555cull; f_1245bd0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123561c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1235570ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1235584u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x1235590u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_123561c; }
    c->x[1] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12355a0ull; f_132e6a0(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_123561c; }
    v_ld_u(c, 0xaa0u);
    g_mov64(c, 0x280u);
    fp_scalar_fromint_s(c, 0, 0, 8, 0);
    c->x[30] = 0x12355b8ull; f_132e720(c);
    v_ldp_p(c, 0x95441u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1008u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    v_ld_u(c, 0x3a6d00u);
    g_mov64(c, 0x280u);
    fp_op_p(c, 0x100029u | ((uint32_t)FOP_ADD << 15));
    fp_scalar_fromint_s(c, 0, 0, 10, 2);
    c->x[30] = 0x12355e4ull; f_132e720(c);
    fp_op_p(c, 0x140u | ((uint32_t)FOP_ADD << 15));
    g_ld64_r(c, 8, 0x25edf70u);
    fp_imm_d(c, 3, 0ull);
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    fp_dp1_p(c, 0x1002u);
    g_ld64_u(c, 0x101u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x123561cull; f_123c3a4(c);
L_123561c:;
    v_ldp_p(c, 0x337d09u);
    v_ld_u(c, 0x8feau);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1235638(Cpu *c) {
    FN_ENTER(0x1235638ull);
L_1235638:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0x14u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x1235650ull; f_132e6a0(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1235660(Cpu *c) {
    FN_ENTER(0x1235660ull);
L_1235660:;
    g_ld64_r(c, 8, 0x25ea220u);
    g_ld64_u(c, 0x100u);
    TAIL_CALL(f_120a484(c));
}
void f_1235670(Cpu *c) {
    FN_ENTER(0x1235670ull);
L_1235670:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_ld8_u(c, 0x7a2a8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[8] != 0) { goto L_12357f8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1fd08u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x12356bcu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[23] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1491fu);
    c->x[26] = (uint32_t)(0xau);
    g_csel(c, 0x5a348u);
    g_addsub_is(c, 0x2affu);
    g_csel(c, 0x5a001u);
    g_ld64_u(c, 0xbaa0u);
    c->x[30] = 0x12356e4ull; f_132e6a0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_12357bc; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd908u);
    g_ld64_u(c, 0xbaa2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x1235704u);
    g_mov64(c, 0x19u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1235710ull; f_19935a8(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xed08u);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1235728u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x123573cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3f8u);
    c->x[30] = 0x1235748ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x19u);
    g_stp64_d(c, 0x5671fu);
    g_st64_u(c, 0x7f9u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x167e8u);
    g_ld64_u(c, 0x708u);
    if (c->x[8] == 0) { goto L_1235778; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12357a0; }
L_1235778:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x1235780ull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1235788ull; f_19936e8(c);
    g_ld64_u(c, 0x700u);
    g_stp64_d(c, 0x16338u);
    if (c->x[0] == 0) { goto L_1235798; }
    c->x[30] = 0x1235798ull; f_19936f8(c);
L_1235798:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x12357a0ull; f_1993698(c);
L_12357a0:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12357b0ull; f_13cfd70(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12357bc; }
    c->x[30] = 0x12357bcull; f_1993698(c);
L_12357bc:;
    c->x[8] = (uint32_t)(0xc8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] << ((uint32_t)c->x[23] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x5093fu);
    c->x[10] = (uint32_t)(0x28u);
    g_csel(c, 0x5a549u);
    g_addsub_is(c, 0x2affu);
    g_csel(c, 0x5a504u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1f908u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x12357f8u);
L_12357f8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1235814(Cpu *c) {
    FN_ENTER(0x1235814ull);
L_1235814:;
    return;
}
void f_1235818(Cpu *c) {
    FN_ENTER(0x1235818ull);
L_1235818:;
    c->x[0] = (uint32_t)(0x14u);
    return;
}
void f_1235820(Cpu *c) {
    FN_ENTER(0x1235820ull);
L_1235820:;
    if (((c->x[2] >> 0) & 1) == 0) { goto L_123582c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_123582c:;
    g_ld8_u(c, 0x27408u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_123583c(Cpu *c) {
    FN_ENTER(0x123583cull);
L_123583c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x27413u);
    g_ld64_r(c, 8, 0x25f0c20u);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x1235860ull; f_170bad4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] ^ 0x1u);
    g_st8_u(c, 0x2008u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1235874(Cpu *c) {
    FN_ENTER(0x1235874ull);
L_1235874:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_123587c(Cpu *c) {
    FN_ENTER(0x123587cull);
L_123587c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1235884(Cpu *c) {
    FN_ENTER(0x1235884ull);
L_1235884:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_ld8_u(c, 0x276e8u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    if ((uint32_t)c->x[8] != 0) { goto L_12358f4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1518u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12358ccull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x12358e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12358ecu);
    g_addsub_rs(c, 0x1dc1fu);
    if (COND_EQ(c)) { goto L_1235928; }
L_12358f4:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x123590cull; f_13cf39c(c);
L_123590c:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1235928:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_123590c;
}
void f_1235930(Cpu *c) {
    FN_ENTER(0x1235930ull);
L_1235930:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25eab58u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x123595cu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x1235974u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe88u);
    g_ld8_u(c, 0x4108u);
    if ((uint32_t)c->x[8] == 0) { goto L_12359d0; }
    g_ld64_r(c, 8, 0x25edc00u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12359a0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b021u);
    rt_blr(c, 8, 0x12359b8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld8_u(c, 0x4108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    goto L_12359d4;
L_12359d0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12359d4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12359e0(Cpu *c) {
    FN_ENTER(0x12359e0ull);
L_12359e0:;
    g_ld64_r(c, 8, 0x25eab50u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1811fu);
    g_ld64_r(c, 8, 0x25eadb8u);
    g_ld64_u(c, 0x108u);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    return;
}
void f_1235a10(Cpu *c) {
    FN_ENTER(0x1235a10ull);
L_1235a10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x203fu);
    if (COND_EQ(c)) { goto L_1235a3c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1235a38u);
    goto L_1235a44;
L_1235a3c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1235a44ull; f_13cedc4(c);
L_1235a44:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1235a58u);
    g_ld64_r(c, 8, 0x25f0c28u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_x(c, 0x730100u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1235a70(Cpu *c) {
    FN_ENTER(0x1235a70ull);
L_1235a70:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x20508u);
    g_mov64(c, 0x41u);
    rt_blr(c, 8, 0x1235a90u);
    g_ld64_r(c, 8, 0x25f0c20u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x1235aa4ull; f_170bad4(c);
    g_ld8_u(c, 0x2008u);
    c->x[9] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[20] << 3));
    g_ld64_u(c, 0x5500u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1235ac4(Cpu *c) {
    FN_ENTER(0x1235ac4ull);
L_1235ac4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    c->x[21] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x60ab5u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1235af8u);
    g_st64_u(c, 0x5660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x182a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1235b10u);
    g_st64_u(c, 0x5a60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x302a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1235b28u);
    g_st64_u(c, 0x5e60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x482a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1235b40u);
    g_st64_u(c, 0x6260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x602a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1235b58u);
    g_st64_u(c, 0x6660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x782a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1235b70u);
    g_st64_u(c, 0x6a60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x902a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1235b88u);
    g_st64_u(c, 0x6e60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0xa82a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1235ba0u);
    g_st64_u(c, 0x7260u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0xc02a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1235bb8u);
    g_st64_u(c, 0x7660u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0xd82a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1235bd0u);
    g_st64_u(c, 0x7a60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0xf02a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1235be8u);
    g_st64_u(c, 0x7e60u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x1082a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1235c00u);
    g_st64_u(c, 0x8260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1235c14(Cpu *c) {
    FN_ENTER(0x1235c14ull);
L_1235c14:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f830ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1235c30ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1235c38ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1235c40ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1235c48ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1235c50ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1235c58ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1235c68(Cpu *c) {
    FN_ENTER(0x1235c68ull);
L_1235c68:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x830273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1235c98ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1235ca8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1235cc4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1235cd4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1235cf0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1235d00ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1235d1cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1235d2cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1235d44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1235d54ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1235c14ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1235d84(Cpu *c) {
    FN_ENTER(0x1235d84ull);
L_1235d84:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1235d9cull; f_13e9438(c);
    g_ld64_r(c, 8, 0x25f0c30u);
    g_st64_u(c, 0x4a93u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1235dbcull; f_121b3c0(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_121af78(c));
}
void f_1235dd0(Cpu *c) {
    FN_ENTER(0x1235dd0ull);
L_1235dd0:;
    c->x[0] = (uint32_t)((uint32_t)c->x[1] | 0x4u);
    return;
}
void f_1235dd8(Cpu *c) {
    FN_ENTER(0x1235dd8ull);
L_1235dd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x4813u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x17500u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x20u);
    c->x[30] = 0x1235dfcull; f_122686c(c);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1235e14(Cpu *c) {
    FN_ENTER(0x1235e14ull);
L_1235e14:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x1235e40ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1235e48ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_1235e58(Cpu *c) {
    FN_ENTER(0x1235e58ull);
L_1235e58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f8d8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1235e74ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1235e7cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1235e84ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1235e8cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1235e94ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1235e9cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1235eac(Cpu *c) {
    FN_ENTER(0x1235eacull);
L_1235eac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x8d8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1235edcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1235eecull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1235f08ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1235f18ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1235f34ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1235f44ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1235f60ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1235f70ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1235f88ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1235f98ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1235e58ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1235fc8(Cpu *c) {
    FN_ENTER(0x1235fc8ull);
L_1235fc8:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1235fe8ull; f_11e9668(c);
    g_ld64_r(c, 8, 0x25f0c38u);
    g_st64_u(c, 0xa93u);
    g_stp64_d(c, 0x753ffu);
    g_addi64(c, 0x10108u);
    v_st_u(c, 0x14a88u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0x5u);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    TAIL_CALL(f_11e96a0(c));
}
void f_123601c(Cpu *c) {
    FN_ENTER(0x123601cull);
L_123601c:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x1236044ull; f_12bebf8(c);
    g_ldp64_d(c, 0x57e95u);
    if (c->x[20] == 0) { goto L_1236054; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1236054ull; f_19936e8(c);
L_1236054:;
    g_ld64_u(c, 0x1260u);
    g_stp64_d(c, 0x74e95u);
    if (c->x[0] == 0) { goto L_1236064; }
    c->x[30] = 0x1236064ull; f_19936f8(c);
L_1236064:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1236070; }
    c->x[30] = 0x1236070ull; f_1993698(c);
L_1236070:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1236118; }
    c->x[30] = 0x123607cull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_1236118; }
    g_ld64_u(c, 0xe74u);
    c->x[30] = 0x1236088ull; f_1993698(c);
    if (c->x[20] == 0) { goto L_1236114; }
    g_ld64_u(c, 0xa74u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_12360a8; }
    c->x[30] = 0x123609cull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_12360a8; }
    g_ld64_u(c, 0xe68u);
    goto L_12360ac;
L_12360a8:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_12360ac:;
    g_stp64_d(c, 0x17c08u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12360bcull; f_1195a54(c);
    g_ld64_u(c, 0x7e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_12360cc; }
    c->x[30] = 0x12360ccull; f_1993698(c);
L_12360cc:;
    fp_imm_d(c, 0, 0x4010000000000000ull);
    c->x[0] = (uint32_t)(0u | 0u);
    fp_cmp_p(c, 0x808u);
    if (COND_MI(c)) { goto L_1236118; }
    fp_imm_d(c, 0, 0x4030000000000000ull);
    fp_cmp_p(c, 0x808u);
    if (COND_GT(c)) { goto L_1236118; }
    g_ld64_u(c, 0xa60u);
    g_ld8_u(c, 0x30008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1236114; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35908u);
    rt_blr(c, 8, 0x1236100u);
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x1236108ull; f_132e6a0(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_1236118;
L_1236114:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1236118:;
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x17f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1236130(Cpu *c) {
    FN_ENTER(0x1236130ull);
L_1236130:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_123616c; }
    c->x[30] = 0x123614cull; f_19936d8(c);
    if (c->x[0] == 0) { goto L_123616c; }
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_1236174; }
    g_ld64_u(c, 0xa68u);
    g_ld8_u(c, 0x30108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20fff3u);
    goto L_1236178;
L_123616c:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_123617c;
L_1236174:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1236178:;
    c->x[30] = 0x123617cull; f_1993698(c);
L_123617c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_123618c(Cpu *c) {
    FN_ENTER(0x123618cull);
L_123618c:;
    v_stp_p(c, 0x3d3fd09u);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    c->x[30] = 0x12361a8ull; f_19936d8(c);
    g_ldp64_d(c, 0x54d28u);
    v_ld_u(c, 0x1ed28u);
    v_ld_u(c, 0x1ed09u);
    if (c->x[0] == 0) { goto L_12361bc; }
    c->x[30] = 0x12361bcull; f_1993698(c);
L_12361bc:;
    g_ld64_u(c, 0x1260u);
    fp_op_p(c, 0x102509u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x12361c8ull; f_19936d8(c);
    g_ldp64_d(c, 0x54d28u);
    v_ld_u(c, 0x22d20u);
    v_ld_u(c, 0x22d01u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_SUB << 15));
    if (c->x[0] == 0) { goto L_12361e0; }
    c->x[30] = 0x12361e0ull; f_1993698(c);
L_12361e0:;
    fp_op_p(c, 0x102520u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102101u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_1236200; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1236200ull; f_19938e8(c);
L_1236200:;
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2f8d03u);
    g_ld64_u(c, 0xa68u);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x318d25u);
    v_ld_u(c, 0x24d04u);
    fp_op_p(c, 0x101486u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100481u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x24d01u);
    g_ld64_u(c, 0xa68u);
    v_ld_u(c, 0x28d01u);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101423u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x28d00u);
    v_ld_u(c, 0x14a60u);
    fp_dp1_p(c, 0x1000u);
    g_ld64_u(c, 0xa68u);
    v_st_u(c, 0x26d00u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    v_ldp_p(c, 0x32fd09u);
    return;
}
void f_123627c(Cpu *c) {
    FN_ENTER(0x123627cull);
L_123627c:;
    g_ld64_r(c, 8, 0x25f0c38u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_1236298; }
    TAIL_CALL(f_19936f8(c));
L_1236298:;
    return;
}
void f_123629c(Cpu *c) {
    FN_ENTER(0x123629cull);
L_123629c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x61d08u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12362c8; }
    c->x[30] = 0x12362c8ull; f_19936f8(c);
L_12362c8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12362d8(Cpu *c) {
    FN_ENTER(0x12362d8ull);
L_12362d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c9f684ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1236300ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1236318(Cpu *c) {
    FN_ENTER(0x1236318ull);
L_1236318:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261f980ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1236334ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x123633cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1236344ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x123634cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1236354ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x123635cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_123636c(Cpu *c) {
    FN_ENTER(0x123636cull);
L_123636c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x980273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x123639cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12363acull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12363c8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12363d8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12363f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1236404ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1236420ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1236430ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1236448ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1236458ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1236318ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1236488(Cpu *c) {
    FN_ENTER(0x1236488ull);
L_1236488:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x123649cull; f_11eede8(c);
    g_ld64_r(c, 8, 0x25f0c40u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_11eeee0(c));
}
void f_12364bc(Cpu *c) {
    FN_ENTER(0x12364bcull);
L_12364bc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12364d8ull; f_11eee58(c);
    g_ld64_r(c, 8, 0x25f0c40u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12364f0ull; f_11eeee0(c);
    v_ldp_p(c, 0x15020u);
    v_ld_u(c, 0x4a83u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 3, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    g_ld64_u(c, 0x268u);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 3, 3);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1236530u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2a500u);
    g_st64_u(c, 0x7e0u);
    v_ldp_p(c, 0x7b4c83u);
    fp_imm_d(c, 1, 0xbfd0000000000000ull);
    fp_imm_d(c, 16, 0x3fd0000000000000ull);
    v_ld_u(c, 0x22e66u);
    fp_imm_d(c, 2, 0xbfc8000000000000ull);
    fp_imm_d(c, 5, 0x3fc0000000000000ull);
    fp_imm_d(c, 7, 0x3fc8000000000000ull);
    fp_op_p(c, 0x100481u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104084u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100860u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1008c2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101c63u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101421u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101484u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101cc5u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x123657cull; f_10002dc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_1236598(Cpu *c) {
    FN_ENTER(0x1236598ull);
L_1236598:;
    TAIL_CALL(f_11eeee0(c));
}
void f_123659c(Cpu *c) {
    FN_ENTER(0x123659cull);
L_123659c:;
    v_ld_u(c, 0x144800u);
    v_ld_u(c, 0x146801u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    v_ld_u(c, 0x148802u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_imm_d(c, 3, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_ADD << 15));
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    v_stp_p(c, 0x7b0020u);
    fp_op_p(c, 0x100c40u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x22c00u);
    return;
}
void f_12365dc(Cpu *c) {
    FN_ENTER(0x12365dcull);
L_12365dc:;
    fp_dp1_p(c, 0x6800u);
    fp_dp1_p(c, 0x6821u);
    fp_dp1_p(c, 0x6842u);
    fp_imm_d(c, 3, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
    TAIL_CALL(f_11efbe0(c));
}
void f_12365fc(Cpu *c) {
    FN_ENTER(0x12365fcull);
L_12365fc:;
    return;
}
void f_1236600(Cpu *c) {
    FN_ENTER(0x1236600ull);
L_1236600:;
    c->x[0] = (uint32_t)(0x9u);
    return;
}
void f_1236608(Cpu *c) {
    FN_ENTER(0x1236608ull);
L_1236608:;
    c->x[0] = (uint32_t)(0x9u);
    return;
}
void f_1236610(Cpu *c) {
    FN_ENTER(0x1236610ull);
L_1236610:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x244900u);
    return;
}
void f_123661c(Cpu *c) {
    FN_ENTER(0x123661cull);
L_123661c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3c6d01u);
    fp_cmp_p(c, 0x820u);
    g_csel(c, 0x22ffe0u);
    return;
}
void f_1236630(Cpu *c) {
    FN_ENTER(0x1236630ull);
L_1236630:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8502u);
    g_ld64_r(c, 8, 0x25f0c48u);
    fp_imm_s(c, 0, 0x3f800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1236650(Cpu *c) {
    FN_ENTER(0x1236650ull);
L_1236650:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1236658(Cpu *c) {
    FN_ENTER(0x1236658ull);
L_1236658:;
    return;
}
void f_123665c(Cpu *c) {
    FN_ENTER(0x123665cull);
L_123665c:;
    return;
}
void f_1236660(Cpu *c) {
    FN_ENTER(0x1236660ull);
L_1236660:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x7a108u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] != 0) { goto L_1236a10; }
    g_ld64_u(c, 0x40u);
    if (c->x[0] == 0) { goto L_1236850; }
    c->x[30] = 0x12366a0ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ed8b0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1236850; }
    v_ldp_p(c, 0x7b4c83u);
    v_ld_u(c, 0x22e65u);
    fp_imm_d(c, 2, 0xc01c000000000000ull);
    fp_imm_d(c, 6, 0x401c000000000000ull);
    fp_op_p(c, 0x100881u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100860u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1008a2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101863u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x2e75u);
    c->x[30] = 0x12366e4ull; f_1000554(c);
    g_ld64_r(c, 1, 0x25ebc00u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12366f8ull; f_12431ac(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1236850; }
    g_ldp64_d(c, 0x1551au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_EQ(c)) { goto L_1236800; }
    g_ld64_r(c, 22, 0x25ebc00u);
    c->x[23] = (uint32_t)(0u | 0u);
L_1236718:;
    g_ld64_u(c, 0x340u);
    if (c->x[0] == 0) { goto L_1236750; }
    g_ld64_r(c, 1, 0x25ea1a0u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1236734ull; f_1993708(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_1236754; }
    g_ld64_u(c, 0x758u);
    if (c->x[24] == 0) { goto L_1236758; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x123674cull; f_19936c8(c);
    goto L_1236758;
L_1236750:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_1236754:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1236758:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1236768u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12367dc; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x1236780u);
    g_ldp64_d(c, 0x57c1cu);
    g_ld64_u(c, 0x29bu);
    if (c->x[0] == 0) { goto L_1236790; }
    c->x[30] = 0x1236790ull; f_1993698(c);
L_1236790:;
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_NE(c)) { goto L_12367dc; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5cd1cu);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_12367b4; }
    c->x[30] = 0x12367b4ull; f_19936d8(c);
L_12367b4:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 28, 0x12367ccu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12367dc; }
    c->x[30] = 0x12367d8ull; f_1993698(c);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_12367dc:;
    if (c->x[24] == 0) { goto L_12367e8; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12367e8ull; f_1993698(c);
L_12367e8:;
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x1035au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1236718; }
    g_ld64_u(c, 0x2b6u);
    goto L_1236808;
L_1236800:;
    c->x[23] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x356u);
L_1236808:;
    if (c->x[22] == 0) { goto L_1236844; }
    g_addsub_rs(c, 0x1db5fu);
    if (COND_EQ(c)) { goto L_123683c; }
L_1236814:;
    g_addi64(c, 0x10748u);
    g_st64_u(c, 0x6a8u);
    g_ldst_s(c, 0x1f81f40u);
    if (c->x[0] == 0) { goto L_123682c; }
    c->x[30] = 0x1236828ull; f_1993698(c);
    g_ld64_u(c, 0x6a8u);
L_123682c:;
    g_addsub_rs(c, 0x1d91fu);
    g_mov64(c, 0x11au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1236814; }
    g_ld64_u(c, 0x2b6u);
L_123683c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1236844ull; f_19935d8(c);
L_1236844:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123684cull; f_19935d8(c);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1236a10; }
L_1236850:;
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x1236858ull; f_13190d8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1236a10; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x123686cu);
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x160d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_1236a10; }
    v_ldp_p(c, 0x7b4c83u);
    v_ld_u(c, 0x22e65u);
    fp_imm_d(c, 2, 0xc01c000000000000ull);
    fp_imm_d(c, 6, 0x401c000000000000ull);
    fp_op_p(c, 0x100881u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100860u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1008a2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101863u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x2e74u);
    c->x[30] = 0x12368a8ull; f_1000554(c);
    g_ld64_r(c, 1, 0x25ebc00u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12368bcull; f_12431ac(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1236a10; }
    g_ldp64_d(c, 0x15119u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_12369c8; }
    c->x[21] = (uint64_t)(0x25ea000ull);
    c->x[22] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd2b5u);
    g_ld64_u(c, 0x602d6u);
L_12368e0:;
    g_ld64_u(c, 0x320u);
    if (c->x[0] == 0) { goto L_1236914; }
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12368f8ull; f_1993708(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_1236920; }
    g_ld64_u(c, 0x737u);
    if (c->x[23] == 0) { goto L_1236924; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1236910ull; f_19936c8(c);
    goto L_1236924;
L_1236914:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_1236924;
L_1236920:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1236924:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1236934u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12369a4; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x300u);
    rt_blr(c, 9, 0x123694cu);
    g_ldp64_d(c, 0x34c1au);
    if (c->x[0] == 0) { goto L_1236970; }
    c->x[30] = 0x1236958ull; f_19936d8(c);
    g_ld64_u(c, 0xbe8u);
    g_addsub_rs(c, 0x1e91fu);
    g_csel(c, 0x20fffau);
    if (c->x[0] == 0) { goto L_123697c; }
    c->x[30] = 0x123696cull; f_1993698(c);
    goto L_123697c;
L_1236970:;
    g_ld64_u(c, 0xbe8u);
    g_addsub_rs(c, 0x1e91fu);
    g_csel(c, 0x20fffau);
L_123697c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1236988; }
    c->x[30] = 0x1236988ull; f_1993698(c);
L_1236988:;
    if ((uint32_t)c->x[26] == 0) { goto L_12369a4; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5bd08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x12369a4u);
L_12369a4:;
    if (c->x[23] == 0) { goto L_12369b0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12369b0ull; f_1993698(c);
L_12369b0:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x10339u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12368e0; }
    g_ld64_u(c, 0x293u);
    goto L_12369cc;
L_12369c8:;
    g_mov64(c, 0x333u);
L_12369cc:;
    if (c->x[19] == 0) { goto L_1236a08; }
    g_addsub_rs(c, 0x1cf3fu);
    if (COND_EQ(c)) { goto L_1236a00; }
L_12369d8:;
    g_addi64(c, 0x10728u);
    g_st64_u(c, 0x688u);
    g_ldst_s(c, 0x1f81f20u);
    if (c->x[0] == 0) { goto L_12369f0; }
    c->x[30] = 0x12369ecull; f_1993698(c);
    g_ld64_u(c, 0x688u);
L_12369f0:;
    g_addsub_rs(c, 0x1cd1fu);
    g_mov64(c, 0x119u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12369d8; }
    g_ld64_u(c, 0x293u);
L_1236a00:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1236a08ull; f_19935d8(c);
L_1236a08:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1236a10ull; f_19935d8(c);
L_1236a10:;
    g_ldp64_d(c, 0x1d7fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1236a34(Cpu *c) {
    FN_ENTER(0x1236a34ull);
L_1236a34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x2c08u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x1529u);
    g_addi64(c, 0x288001u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x1236a54u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1236a60u);
    if (c->x[0] == 0) { goto L_1236a84; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x6f421u);
    g_ld64_u(c, 0x6f842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1236a7cull; f_1993708(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
L_1236a84:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1236a8c(Cpu *c) {
    FN_ENTER(0x1236a8cull);
L_1236a8c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x2a0u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x1236ab4ull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1236ac4ull; f_11eee58(c);
    g_ld64_r(c, 8, 0x25f0c40u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2a8u);
    c->x[30] = 0x1236adcull; f_11eeee0(c);
    v_ldp_p(c, 0x15820u);
    v_ld_u(c, 0x4ac3u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 3, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    g_ld64_u(c, 0x2a8u);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 3, 3);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1236b1cu);
    v_ldp_p(c, 0x7b5483u);
    fp_imm_d(c, 1, 0xbfd0000000000000ull);
    fp_imm_d(c, 16, 0x3fd0000000000000ull);
    v_ld_u(c, 0x22ea6u);
    fp_imm_d(c, 5, 0x3fc0000000000000ull);
    fp_imm_d(c, 7, 0x3fc8000000000000ull);
    fp_op_p(c, 0x100481u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104084u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 2, 0xbfc8000000000000ull);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2a516u);
    fp_op_p(c, 0x100860u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1008c2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101c63u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101421u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101484u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101cc5u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1236b64ull; f_10002dc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1236b70u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x295u);
    c->x[30] = 0x1236b7cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0c50u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_st64_u(c, 0x696u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0xaa8u);
    if (c->x[8] == 0) { goto L_1236bac; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_1236bd4; }
L_1236bac:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1236bb4ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1236bbcull; f_19936e8(c);
    g_ld64_u(c, 0xaa0u);
    g_stp64_d(c, 0x356d5u);
    if (c->x[0] == 0) { goto L_1236bcc; }
    c->x[30] = 0x1236bccull; f_19936f8(c);
L_1236bcc:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1236bd4ull; f_1993698(c);
L_1236bd4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x142a8u);
    g_ld64_u(c, 0x268u);
    g_ldp64_d(c, 0x15015u);
    g_ld64_u(c, 0x9916u);
    g_stp64_d(c, 0x17c15u);
    if (c->x[0] == 0) { goto L_1236bf4; }
    c->x[30] = 0x1236bf4ull; f_19936c8(c);
L_1236bf4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1236c00u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1236c0c; }
    c->x[30] = 0x1236c0cull; f_1993698(c);
L_1236c0c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x34d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1236c1cu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1236c30(Cpu *c) {
    FN_ENTER(0x1236c30ull);
L_1236c30:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    v_ldp_p(c, 0x15420u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_imm_d(c, 2, 0xbff0000000000000ull);
    fp_scalar_fromint_d(c, 0, 0, 4, 1);
    v_ld_u(c, 0x4aa1u);
    fp_scalar_fromint_d(c, 0, 0, 3, 0);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 5, 1);
    fp_imm_d(c, 6, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100860u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100881u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1008a2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101863u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x1236c9cull; f_1000554(c);
    g_ld64_r(c, 1, 0x25f0c58u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1236cb0ull; f_12431ac(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1236da0; }
    g_ldp64_d(c, 0x14d1au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_EQ(c)) { goto L_1236d58; }
    c->x[22] = (uint64_t)(0x25ea000ull);
    c->x[23] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0xd2d6u);
    g_ld64_u(c, 0x62ef7u);
L_1236cd4:;
    g_ld64_u(c, 0x340u);
    if (c->x[0] == 0) { goto L_1236e10; }
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1236cecull; f_1993708(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_1236e10; }
    g_st64_u(c, 0x299u);
    g_ld64_u(c, 0x758u);
    g_st64_u(c, 0x698u);
    if (c->x[24] == 0) { goto L_1236d0c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1236d0cull; f_19936c8(c);
L_1236d0c:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x35108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1236d1cu);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1236d30ull; f_13ea698(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1236dc0; }
    if (c->x[24] == 0) { goto L_1236d40; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1236d40ull; f_1993698(c);
L_1236d40:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1035au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1236cd4; }
    g_ld64_u(c, 0x275u);
    goto L_1236d5c;
L_1236d58:;
    g_mov64(c, 0x355u);
L_1236d5c:;
    if (c->x[21] == 0) { goto L_1236d98; }
    g_addsub_rs(c, 0x1d75fu);
    if (COND_EQ(c)) { goto L_1236d90; }
L_1236d68:;
    g_addi64(c, 0x10748u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0x1f81f40u);
    if (c->x[0] == 0) { goto L_1236d80; }
    c->x[30] = 0x1236d7cull; f_1993698(c);
    g_ld64_u(c, 0x668u);
L_1236d80:;
    g_addsub_rs(c, 0x1d51fu);
    g_mov64(c, 0x11au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1236d68; }
    g_ld64_u(c, 0x275u);
L_1236d90:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1236d98ull; f_19935d8(c);
L_1236d98:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1236da0ull; f_19935d8(c);
L_1236da0:;
    g_stp64_d(c, 0x153ffu);
L_1236da4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
L_1236dc0:;
    g_ld64_u(c, 0x274u);
    if (c->x[20] == 0) { goto L_1236e04; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1236dfc; }
L_1236dd4:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1236dec; }
    c->x[30] = 0x1236de8ull; f_1993698(c);
    g_ld64_u(c, 0x669u);
L_1236dec:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1236dd4; }
    g_ld64_u(c, 0x274u);
L_1236dfc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1236e04ull; f_19935d8(c);
L_1236e04:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1236e0cull; f_19935d8(c);
    __asm__ volatile("" ::: "memory"); goto L_1236da4;
L_1236e10:;
    g_stp64_d(c, 0x153ffu);
    TAIL_CALL(f_1236e14(c));
}
void f_1236e14(Cpu *c) {
    FN_ENTER(0x1236e14ull);
L_1236e14:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8502u);
    g_ld64_r(c, 8, 0x25f0c60u);
    fp_imm_s(c, 0, 0x3f800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1236e34(Cpu *c) {
    FN_ENTER(0x1236e34ull);
L_1236e34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1236e48ull; f_11922c4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1236e58(Cpu *c) {
    FN_ENTER(0x1236e58ull);
L_1236e58:;
    c->x[0] = (uint32_t)(0xa100000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x3u);
    return;
}
void f_1236e64(Cpu *c) {
    FN_ENTER(0x1236e64ull);
L_1236e64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1236e78ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1236e88(Cpu *c) {
    FN_ENTER(0x1236e88ull);
L_1236e88:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1236e9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1236e9c:;
    return;
}
void f_1236ea0(Cpu *c) {
    FN_ENTER(0x1236ea0ull);
L_1236ea0:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x63529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1236ebc(Cpu *c) {
    FN_ENTER(0x1236ebcull);
L_1236ebc:;
    TAIL_CALL(f_19935d8(c));
}
void f_1236ec0(Cpu *c) {
    FN_ENTER(0x1236ec0ull);
L_1236ec0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261fa28ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1236edcull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1236ee4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1236eecull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1236ef4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1236efcull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1236f04ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1236f14(Cpu *c) {
    FN_ENTER(0x1236f14ull);
L_1236f14:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xa28273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1236f44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1236f54ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1236f70ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1236f80ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1236f9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1236facull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1236fc8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1236fd8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1236ff0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1237000ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1236ec0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1237030(Cpu *c) {
    FN_ENTER(0x1237030ull);
L_1237030:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1237044ull; f_121b0ac(c);
    g_ld64_r(c, 8, 0x25f0c70u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1237060(Cpu *c) {
    FN_ENTER(0x1237060ull);
L_1237060:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x74u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0x55u);
    rt_blr(c, 8, 0x1237098u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12370a4u);
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x12370acull; f_13e50dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12370ec; }
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1237104; }
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6b6u);
    g_st64_u(c, 0xff6u);
    if (c->x[22] == 0) { goto L_12370f4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12370d0ull; f_19936c8(c);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x12370e0ull; f_123716c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12370e8ull; f_1993698(c);
    goto L_1237104;
L_12370ec:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1237158;
L_12370f4:;
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1237104ull; f_123716c(c);
L_1237104:;
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_1237154; }
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6b5u);
    g_st64_u(c, 0x7f5u);
    if (c->x[21] == 0) { goto L_1237144; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1237128ull; f_19936c8(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1237138ull; f_1237384(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1237140ull; f_1993698(c);
    goto L_1237154;
L_1237144:;
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1237154ull; f_1237384(c);
L_1237154:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1237158:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_123716c(Cpu *c) {
    FN_ENTER(0x123716cull);
L_123716c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_ldp_p(c, 0x10820u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 4, 1);
    v_ld_u(c, 0x4841u);
    fp_scalar_fromint_d(c, 0, 0, 3, 0);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 5, 1);
    fp_imm_d(c, 2, 0xc01c000000000000ull);
    fp_imm_d(c, 6, 0x401c000000000000ull);
    fp_op_p(c, 0x100881u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100860u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1008a2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101863u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12371d4ull; f_1000554(c);
    g_ld64_r(c, 1, 0x25ebc00u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12371e8ull; f_12431ac(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_123735c; }
    g_ldp64_d(c, 0x14d19u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_1237314; }
    c->x[21] = (uint64_t)(0x25ea000ull);
    c->x[22] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd2b5u);
    g_ld64_u(c, 0x602d6u);
    goto L_1237264;
L_1237210:;
    g_ld64_u(c, 0x278u);
    if (c->x[24] == 0) { goto L_1237254; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_123724c; }
L_1237224:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_123723c; }
    c->x[30] = 0x1237238ull; f_1993698(c);
    g_ld64_u(c, 0x669u);
L_123723c:;
    g_addsub_rs(c, 0x1e13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1237224; }
    g_ld64_u(c, 0x278u);
L_123724c:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x1237254ull; f_19935d8(c);
L_1237254:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x123725cull; f_19935d8(c);
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_12372ec;
L_1237264:;
    g_ld64_u(c, 0x320u);
    if (c->x[0] == 0) { goto L_1237298; }
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x123727cull; f_1993708(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_12372a4; }
    g_ld64_u(c, 0x737u);
    if (c->x[23] == 0) { goto L_12372a8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1237294ull; f_19936c8(c);
    goto L_12372a8;
L_1237298:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_12372a8;
L_12372a4:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_12372a8:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x12372b8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12372e8; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x300u);
    rt_blr(c, 9, 0x12372d0u);
    g_ldp64_d(c, 0x17c18u);
    g_ld64_u(c, 0x29au);
    if (c->x[0] == 0) { goto L_12372e0; }
    c->x[30] = 0x12372e0ull; f_1993698(c);
L_12372e0:;
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1237210; }
L_12372e8:;
    c->x[24] = (uint32_t)(0u | 0u);
L_12372ec:;
    if (c->x[23] == 0) { goto L_12372f8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12372f8ull; f_1993698(c);
L_12372f8:;
    if ((uint32_t)c->x[24] != 0) { goto L_1237364; }
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10339u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1237264; }
    g_ld64_u(c, 0x274u);
    goto L_1237318;
L_1237314:;
    g_mov64(c, 0x334u);
L_1237318:;
    if (c->x[20] == 0) { goto L_1237354; }
    g_addsub_rs(c, 0x1d33fu);
    if (COND_EQ(c)) { goto L_123734c; }
L_1237324:;
    g_addi64(c, 0x10728u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0x1f81f20u);
    if (c->x[0] == 0) { goto L_123733c; }
    c->x[30] = 0x1237338ull; f_1993698(c);
    g_ld64_u(c, 0x668u);
L_123733c:;
    g_addsub_rs(c, 0x1d11fu);
    g_mov64(c, 0x119u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1237324; }
    g_ld64_u(c, 0x274u);
L_123734c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1237354ull; f_19935d8(c);
L_1237354:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x123735cull; f_19935d8(c);
L_123735c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1237368;
L_1237364:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1237368:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1237384(Cpu *c) {
    FN_ENTER(0x1237384ull);
L_1237384:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12373c0ull; f_1236c30(c);
    v_ldp_p(c, 0x15020u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 4, 1);
    v_ld_u(c, 0x4a81u);
    fp_scalar_fromint_d(c, 0, 0, 3, 0);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 5, 1);
    fp_imm_d(c, 2, 0xc01c000000000000ull);
    fp_imm_d(c, 6, 0x401c000000000000ull);
    fp_op_p(c, 0x100881u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100860u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1008a2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101863u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1237404ull; f_1000554(c);
    g_ld64_r(c, 1, 0x25ebc00u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7f3u);
    c->x[30] = 0x123741cull; f_12431ac(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1237564; }
    g_ldp64_d(c, 0x14d1bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_EQ(c)) { goto L_123756c; }
    g_ld64_r(c, 24, 0x25ebc00u);
    c->x[28] = (uint32_t)(0u | 0u);
L_123743c:;
    g_ld64_u(c, 0x360u);
    if (c->x[0] == 0) { goto L_1237474; }
    g_ld64_r(c, 1, 0x25ea1a0u);
    g_mov64(c, 0x302u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1237458ull; f_1993708(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_1237480; }
    g_ld64_u(c, 0x779u);
    if (c->x[25] == 0) { goto L_1237484; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x1237470ull; f_19936c8(c);
    goto L_1237484;
L_1237474:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
    goto L_1237484;
L_1237480:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_1237484:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x1237494u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1237540; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x340u);
    rt_blr(c, 9, 0x12374acu);
    g_ldp64_d(c, 0x97c15u);
    g_ld64_u(c, 0x2d7u);
    if (c->x[0] == 0) { goto L_12374bc; }
    c->x[30] = 0x12374bcull; f_1993698(c);
L_12374bc:;
    g_addsub_rs(c, 0x1debfu);
    if (COND_NE(c)) { goto L_1237540; }
    g_ld64_u(c, 0x1be8u);
    if (c->x[8] != 0) { goto L_1237504; }
    g_ld64_u(c, 0x7e0u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12374dcull; f_1236a8c(c);
    g_ldp64_d(c, 0x97d28u);
    g_ld64_u(c, 0x1fe0u);
    g_stp64_d(c, 0x97fffu);
    g_stp64_d(c, 0xd7d28u);
    if (c->x[0] == 0) { goto L_1237500; }
    c->x[30] = 0x12374f4ull; f_1993698(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1237500; }
    c->x[30] = 0x1237500ull; f_1993698(c);
L_1237500:;
    g_ld64_u(c, 0x1be8u);
L_1237504:;
    g_ld64_u(c, 0x349u);
    g_ld64_u(c, 0x5cd35u);
    g_ld64_u(c, 0x1fe0u);
    g_stp64_d(c, 0x57c08u);
    if (c->x[0] == 0) { goto L_123751c; }
    c->x[30] = 0x123751cull; f_19936c8(c);
L_123751c:;
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    c->x[28] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 21, 0x1237530u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1237540; }
    c->x[30] = 0x123753cull; f_1993698(c);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_1237540:;
    if (c->x[25] == 0) { goto L_123754c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x123754cull; f_1993698(c);
L_123754c:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1037bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123743c; }
    g_ld64_u(c, 0x275u);
    goto L_1237574;
L_1237564:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_12375bc;
L_123756c:;
    c->x[28] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x375u);
L_1237574:;
    c->x[20] = (uint32_t)((uint32_t)c->x[28] & 0x1u);
    if (c->x[21] == 0) { goto L_12375b4; }
    g_addsub_rs(c, 0x1d77fu);
    if (COND_EQ(c)) { goto L_12375ac; }
L_1237584:;
    g_addi64(c, 0x10768u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0x1f81f60u);
    if (c->x[0] == 0) { goto L_123759c; }
    c->x[30] = 0x1237598ull; f_1993698(c);
    g_ld64_u(c, 0x668u);
L_123759c:;
    g_addsub_rs(c, 0x1d51fu);
    g_mov64(c, 0x11bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1237584; }
    g_ld64_u(c, 0x275u);
L_12375ac:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12375b4ull; f_19935d8(c);
L_12375b4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12375bcull; f_19935d8(c);
L_12375bc:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_12375c8; }
    c->x[30] = 0x12375c8ull; f_1993698(c);
L_12375c8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_12375ec(Cpu *c) {
    FN_ENTER(0x12375ecull);
L_12375ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25ea7e0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x1237618ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1237620ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_1237630(Cpu *c) {
    FN_ENTER(0x1237630ull);
L_1237630:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261fad0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x123764cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1237654ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x123765cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1237664ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x123766cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1237674ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1237684(Cpu *c) {
    FN_ENTER(0x1237684ull);
L_1237684:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x261f000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xad0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12376b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12376c4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12376e0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12376f0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x123770cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x123771cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1237738ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1237748ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1237760ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1237770ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1237630ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1237794ull; f_100019c(c);
    c->x[30] = 0x1237798ull; f_170bac0(c);
    g_ld64_r(c, 8, 0x25f0c78u);
    g_st32_u(c, 0x100u);
    c->x[30] = 0x12377a8ull; f_170bac0(c);
    g_ld64_r(c, 8, 0x25f0c80u);
    g_st32_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12377c4(Cpu *c) {
    FN_ENTER(0x12377c4ull);
L_12377c4:;
    g_addi64(c, 0x507ffu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xc2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x12377fcu);
    g_ld64_r(c, 8, 0x25ecb60u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1237830; }
    g_ld64_u(c, 0xe2a0u);
    if (c->x[0] == 0) { goto L_123789c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13108u);
    rt_blr(c, 8, 0x1237824u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 29) & 0xfffffff8u);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    goto L_12378a4;
L_1237830:;
    v_ld_u(c, 0xe80u);
    c->x[1] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    v_ld_u(c, 0xe60u);
    g_ld64_u(c, 0xc2b5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6916u);
    c->x[3] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1237858ull; f_13ea64c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1237864u);
    g_mov64(c, 0x15u);
    v_ld_u(c, 0xea1u);
    v_ld_u(c, 0x6ea2u);
    v_ld_u(c, 0xe80u);
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102042u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x1237880ull; f_12d46b0(c);
    v_st_u(c, 0xe80u);
    v_ld_u(c, 0x4ea1u);
    v_ld_u(c, 0xaea2u);
    v_ld_u(c, 0xe60u);
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102042u | ((uint32_t)FOP_SUB << 15));
    goto L_12378cc;
L_123789c:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3e8d01u);
L_12378a4:;
    fp_op_p(c, 0x100509u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102028u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xe80u);
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12378bcull; f_12d46b0(c);
    v_st_u(c, 0xe80u);
    v_ld_u(c, 0xe60u);
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
L_12378cc:;
    c->x[30] = 0x12378d0ull; f_12d46b0(c);
    v_st_u(c, 0xe60u);
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12378ec(Cpu *c) {
    FN_ENTER(0x12378ecull);
L_12378ec:;
    g_ld64_u(c, 0xe000u);
    return;
}
void f_12378f4(Cpu *c) {
    FN_ENTER(0x12378f4ull);
L_12378f4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xc2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x1237924u);
    g_ld64_r(c, 8, 0x25ecb60u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1237954; }
    g_ld64_u(c, 0xe2a0u);
    if (c->x[0] == 0) { goto L_12379ac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13108u);
    rt_blr(c, 8, 0x123794cu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 29) & 0xfffffff8u);
    goto L_12379b4;
L_1237954:;
    g_ld64_u(c, 0xc2b5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6916u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1237974ull; f_13ea64c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1237980u);
    fp_fromint_d(c, 0, (uint32_t)c->x[19], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_fromint_d(c, 2, (uint32_t)c->x[20], 32, 0, 0);
    v_ld_u(c, 0x2dcd01u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1237998ull; f_13fbe74(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12379a4ull; f_10019fc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12379dc; }
    goto L_12379e4;
L_12379ac:;
    c->x[8] = (uint32_t)(0x1c90000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc380u);
L_12379b4:;
    g_addsub_rs(c, 0x1511fu);
    if (COND_LE(c)) { goto L_12379e4; }
    g_addsub_rs(c, 0x14d1fu);
    if (COND_LE(c)) { goto L_12379e4; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1229fu);
    if (COND_LT(c)) { goto L_12379e4; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_LT(c)) { goto L_12379e8; }
L_12379dc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12379e8;
L_12379e4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12379e8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12379fc(Cpu *c) {
    FN_ENTER(0x12379fcull);
L_12379fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[3] = (uint32_t)(0x20000000u);
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    c->x[0] = (uint32_t)(0u | 0x40000u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x4u);
    c->x[2] = (uint32_t)(0u | 0x20000u);
    c->x[30] = 0x1237a1cull; f_16aafcc(c);
    g_ld64_r(c, 8, 0x25f0c80u);
    g_mov64(c, 0x1u);
    g_ld32_u(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_170baf8(c));
}
void f_1237a34(Cpu *c) {
    FN_ENTER(0x1237a34ull);
L_1237a34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25f0c80u);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x1237a4cull; f_170bad4(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_16aafd0(c));
}
void f_1237a54(Cpu *c) {
    FN_ENTER(0x1237a54ull);
L_1237a54:;
    g_st8_u(c, 0x8801fu);
    if (c->x[1] == 0) { goto L_1237af8; }
    g_addsub_is(c, 0x1fe87fu);
    if (COND_HI(c)) { goto L_1237ac0; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[2], 24) & 0xffffff00u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xf00u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffff00u) | ((((uint32_t)c->x[10] & 0xffffff0fu) | (ROR32((uint32_t)c->x[3], 28) & 0xf0u)) & 0xffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[4] + 0xfu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffff0u) | ((((uint32_t)c->x[11] & 0xfffffff0u) | ((uint32_t)c->x[9] & 0xfu)) & 0xfu));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffffff0u) | ((uint32_t)c->x[4] & 0xfu)) & 0xfu));
    g_ldst_x(c, 0x51a43fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0xf00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x100u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xf00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xf00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffff00u) | ((((uint32_t)c->x[9] & 0xffffff0fu) | (ROR32((uint32_t)c->x[3], 28) & 0xf0u)) & 0xffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff00u) | ((((uint32_t)c->x[8] & 0xffffff0fu) | (ROR32((uint32_t)c->x[3], 28) & 0xf0u)) & 0xffu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffffff0u) | ((uint32_t)c->x[4] & 0xfu)) & 0xfu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffffff0u) | ((((uint32_t)c->x[8] & 0xfffffff0u) | ((uint32_t)c->x[4] & 0xfu)) & 0xfu));
    g_ldst_x(c, 0x51a43fu);
    g_ldst_x(c, 0x51a03fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[4] + 0x1u);
    g_ldst_x(c, 0x51ac3fu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffffff0u) | ((((uint32_t)c->x[10] & 0xfffffff0u) | ((uint32_t)c->x[8] & 0xfu)) & 0xfu));
    g_ldst_x(c, 0x51a83fu);
L_1237ac0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_1237adc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[4] & 0xfu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffff000u) | ((((uint32_t)c->x[9] & 0xfffff0ffu) | (ROR32((uint32_t)c->x[2], 24) & 0xf00u)) & 0xfffu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffff00u) | ((((uint32_t)c->x[9] & 0xffffff0fu) | (ROR32((uint32_t)c->x[8], 28) & 0xf0u)) & 0xffu));
    g_ldst_x(c, 0x51a43fu);
L_1237adc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] + 0x1u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_1237af8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[4] & 0xfu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffff000u) | ((((uint32_t)c->x[9] & 0xfffff0ffu) | (ROR32((uint32_t)c->x[2], 24) & 0xf00u)) & 0xfffu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffff00u) | ((((uint32_t)c->x[9] & 0xffffff0fu) | (ROR32((uint32_t)c->x[8], 28) & 0xf0u)) & 0xffu));
    g_ldst_x(c, 0x51a43fu);
L_1237af8:;
    return;
}
void f_1237afc(Cpu *c) {
    FN_ENTER(0x1237afcull);
L_1237afc:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x1feadfu);
    if (COND_LS(c)) { goto L_1237b44; }
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xfe8u);
    g_st64_u(c, 0xbe8u);
    goto L_1237bac;
L_1237b44:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[20], 24) & 0xffffff00u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0xf00u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xf00u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffff00u) | ((((uint32_t)c->x[10] & 0xffffff0fu) | (ROR32((uint32_t)c->x[22], 28) & 0xf0u)) & 0xffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xf00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x100u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffff00u) | ((((uint32_t)c->x[9] & 0xffffff0fu) | (ROR32((uint32_t)c->x[22], 28) & 0xf0u)) & 0xffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xf00u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff00u) | ((((uint32_t)c->x[8] & 0xffffff0fu) | (ROR32((uint32_t)c->x[22], 28) & 0xf0u)) & 0xffu));
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffffff0u) | ((((uint32_t)c->x[10] & 0xfffffff0u) | ((uint32_t)c->x[21] & 0xfu)) & 0xfu));
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffff0u) | ((((uint32_t)c->x[11] & 0xfffffff0u) | ((uint32_t)c->x[21] & 0xfu)) & 0xfu));
    g_ldst_x(c, 0x53aa6au);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffffff0u) | ((((uint32_t)c->x[8] & 0xfffffff0u) | ((uint32_t)c->x[21] & 0xfu)) & 0xfu));
    g_ldst_x(c, 0x53ae7cu);
    g_st64_u(c, 0xbeau);
    g_ldst_x(c, 0x53a268u);
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0xfu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffffff0u) | ((((uint32_t)c->x[10] & 0xfffffff0u) | ((uint32_t)c->x[8] & 0xfu)) & 0xfu));
    g_ldst_x(c, 0x53aa68u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffffff0u) | ((uint32_t)c->x[8] & 0xfu)) & 0xfu));
    g_ldst_x(c, 0x53a67au);
L_1237bac:;
    c->x[27] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_addsub_is(c, 0x1feb7fu);
    if (COND_HI(c)) { goto L_1237bc8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xfu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffff000u) | ((((uint32_t)c->x[8] & 0xfffff0ffu) | (ROR32((uint32_t)c->x[20], 24) & 0xf00u)) & 0xfffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff00u) | ((((uint32_t)c->x[8] & 0xffffff0fu) | (ROR32((uint32_t)c->x[27], 28) & 0xf0u)) & 0xffu));
    g_ldst_x(c, 0x53a278u);
L_1237bc8:;
    c->x[23] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0x1feaffu);
    if (COND_HI(c)) { goto L_1237be4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xfu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffff000u) | ((((uint32_t)c->x[8] & 0xfffff0ffu) | (ROR32((uint32_t)c->x[20], 24) & 0xf00u)) & 0xfffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff00u) | ((((uint32_t)c->x[8] & 0xffffff0fu) | (ROR32((uint32_t)c->x[23], 28) & 0xf0u)) & 0xffu));
    g_ldst_x(c, 0x53a279u);
L_1237be4:;
    c->x[2] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1237bf4ull; f_16aafc8(c);
    g_addsub_is(c, 0x1feadfu);
    if (COND_HI(c)) { goto L_1237c64; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[20], 24) & 0xffffff00u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xf00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffff00u) | ((((uint32_t)c->x[9] & 0xffffff0fu) | (ROR32((uint32_t)c->x[22], 28) & 0xf0u)) & 0xffu));
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffffff0u) | ((((uint32_t)c->x[10] & 0xfffffff0u) | ((uint32_t)c->x[21] & 0xfu)) & 0xfu));
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + 0xf00u);
    g_ldst_x(c, 0x51aa7cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xf00u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffff00u) | ((((uint32_t)c->x[11] & 0xffffff0fu) | (ROR32((uint32_t)c->x[22], 28) & 0xf0u)) & 0xffu));
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffff0u) | ((((uint32_t)c->x[11] & 0xfffffff0u) | ((uint32_t)c->x[21] & 0xfu)) & 0xfu));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x100u);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] + 0xfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xf00u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff00u) | ((((uint32_t)c->x[8] & 0xffffff0fu) | (ROR32((uint32_t)c->x[22], 28) & 0xf0u)) & 0xffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffffff0u) | ((((uint32_t)c->x[8] & 0xfffffff0u) | ((uint32_t)c->x[21] & 0xfu)) & 0xfu));
    g_ld64_u(c, 0xbedu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ldst_x(c, 0x51ae6du);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xfffffff0u) | ((((uint32_t)c->x[12] & 0xfffffff0u) | ((uint32_t)c->x[10] & 0xfu)) & 0xfu));
    g_ld64_u(c, 0xfeau);
    g_ldst_x(c, 0x51a26au);
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x51b268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffffff0u) | ((uint32_t)c->x[8] & 0xfu)) & 0xfu));
    g_ldst_x(c, 0x51a67au);
L_1237c64:;
    g_addsub_is(c, 0x1feb7fu);
    if (COND_HI(c)) { goto L_1237c7c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xfu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffff000u) | ((((uint32_t)c->x[8] & 0xfffff0ffu) | (ROR32((uint32_t)c->x[20], 24) & 0xf00u)) & 0xfffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff00u) | ((((uint32_t)c->x[8] & 0xffffff0fu) | (ROR32((uint32_t)c->x[27], 28) & 0xf0u)) & 0xffu));
    g_ldst_x(c, 0x51a278u);
L_1237c7c:;
    g_addsub_is(c, 0x1feaffu);
    if (COND_HI(c)) { goto L_1237c94; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xfu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffff000u) | ((((uint32_t)c->x[8] & 0xfffff0ffu) | (ROR32((uint32_t)c->x[20], 24) & 0xf00u)) & 0xfffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff00u) | ((((uint32_t)c->x[8] & 0xffffff0fu) | (ROR32((uint32_t)c->x[23], 28) & 0xf0u)) & 0xffu));
    g_ldst_x(c, 0x51a279u);
L_1237c94:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1237cb4(Cpu *c) {
    FN_ENTER(0x1237cb4ull);
L_1237cb4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    if (c->x[21] == 0) { goto L_1237e38; }
    if (c->x[22] == 0) { goto L_1237dc4; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x10000u);
    c->x[27] = (uint64_t)(0ull | 0x100000000ull);
L_1237cf8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[8] << (c->x[24] & 63));
    c->x[8] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[8] == 0) { goto L_1237db4; }
    c->x[28] = (uint64_t)(0ull | 0ull);
L_1237d0c:;
    c->x[8] = (uint64_t)(c->x[26] << (c->x[28] & 63));
    c->x[8] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[8] == 0) { goto L_1237da0; }
    c->x[25] = (uint64_t)(0ull | 0ull);
L_1237d1c:;
    c->x[8] = (uint64_t)(c->x[27] << (c->x[25] & 63));
    c->x[8] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[8] == 0) { goto L_1237d94; }
    g_ldst_x(c, 0x5be6c8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_1237d94; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 6) & 0x3ffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 38) & 0x3ffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3fffc00u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3f0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[24]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    c->x[23] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xfu);
    c->x[11] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xf0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[28]);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 25) & 1)) & 0xfc000000u) | ((uint32_t)c->x[9] & 0x3ffffffu));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0x3f0u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 22) & 0x3ffffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[25]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fffc00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 25) & 1)) & 0xfc000000u) | ((uint32_t)c->x[8] & 0x3ffffffu));
    c->x[30] = 0x1237d7cull; f_13ea64c(c);
    g_addi64(c, 0x103e2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1237d94ull; f_1237e58(c);
L_1237d94:;
    g_addi64(c, 0x1339u);
    g_addsub_is(c, 0x20f3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1237d1c; }
L_1237da0:;
    g_addi64(c, 0x802d6u);
    g_addi64(c, 0x139cu);
    g_addsub_is(c, 0x20f9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1237d0c; }
    goto L_1237db8;
L_1237db4:;
    g_addi64(c, 0x8002d6u);
L_1237db8:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x20f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1237cf8; }
L_1237dc4:;
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1237e38; }
    g_ld64_u(c, 0x11268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_1237e38; }
    g_ld32_u(c, 0x22e62u);
    g_ld32_u(c, 0x23663u);
    c->x[1] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1237decull; f_13ea64c(c);
    g_ld32_u(c, 0x22a61u);
    g_ld32_u(c, 0x23262u);
    g_addi64(c, 0x3e0u);
    g_ld32_u(c, 0x23a63u);
    c->x[30] = 0x1237e00ull; f_13ea64c(c);
    g_ldp64_d(c, 0x654eb4u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_1237e38; }
L_1237e0c:;
    g_ldst_s(c, 0x85e80u);
    g_ld64_u(c, 0x8u);
    g_ldp32_d(c, 0x97c41u);
    g_mov64(c, 0x267u);
    g_ld32_u(c, 0x1be3u);
    g_ldp32_d(c, 0x17ca4u);
    g_ld32_u(c, 0xbe6u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1237e30u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1237e0c; }
L_1237e38:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1237e58(Cpu *c) {
    FN_ENTER(0x1237e58ull);
L_1237e58:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_ld32_u(c, 0x688u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_1237fbc; }
    g_ld32_u(c, 0x289u);
    g_ld64_u(c, 0x268u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x5d08u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa89u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1237eb0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1237fbc; }
    g_ld32_u(c, 0x288u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa88u);
    g_ld64_u(c, 0xd660u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1237ed4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x1237eecu);
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1237f70; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1237f70; }
    g_ldp32_d(c, 0x1512au);
    g_ld32_u(c, 0xa88u);
    g_ld64_u(c, 0x1126bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    if ((uint32_t)c->x[12] == 0) { goto L_1237f9c; }
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_GE(c)) { goto L_1237f20; }
    g_st32_u(c, 0x2266au);
L_1237f20:;
    g_ld32_u(c, 0x22e6bu);
    g_ld32_u(c, 0x22a6cu);
    g_addsub_rs(c, 0x1315fu);
    if (COND_LE(c)) { goto L_1237f34; }
    g_st32_u(c, 0x22a6au);
L_1237f34:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_GE(c)) { goto L_1237f40; }
    g_st32_u(c, 0x22e69u);
L_1237f40:;
    g_ld32_u(c, 0x2366au);
    g_ld32_u(c, 0x2326bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LE(c)) { goto L_1237f54; }
    g_st32_u(c, 0x23269u);
L_1237f54:;
    g_addsub_rs(c, 0x1291fu);
    if (COND_GE(c)) { goto L_1237f60; }
    g_st32_u(c, 0x23668u);
L_1237f60:;
    g_ld32_u(c, 0x23a69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_1237fb8; }
    goto L_1237fbc;
L_1237f70:;
    g_ldp64_d(c, 0x654e75u);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_1237fbc; }
L_1237f7c:;
    g_ldst_s(c, 0x85ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1237f90u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1237f7c; }
    goto L_1237fbc;
L_1237f9c:;
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2266au);
    g_st32_u(c, 0x22a6au);
    g_st8_u(c, 0x8826bu);
    g_st32_u(c, 0x22e69u);
    g_st32_u(c, 0x23269u);
    g_st32_u(c, 0x23668u);
L_1237fb8:;
    g_st32_u(c, 0x23a68u);
L_1237fbc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1237fd0(Cpu *c) {
    FN_ENTER(0x1237fd0ull);
L_1237fd0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x6556f6u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_1238028; }
L_1237ffc:;
    g_ldst_s(c, 0x85ec0u);
    g_ld64_u(c, 0x8u);
    g_ldp32_d(c, 0x15041u);
    g_mov64(c, 0x2a7u);
    g_ld32_u(c, 0xa83u);
    g_ldp32_d(c, 0x14ca4u);
    g_ld32_u(c, 0xa66u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1238020u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1237ffc; }
L_1238028:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_123803c(Cpu *c) {
    FN_ENTER(0x123803cull);
L_123803c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25f0c78u);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x1238054ull; f_170bad4(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1238064(Cpu *c) {
    FN_ENTER(0x1238064ull);
L_1238064:;
    g_ld64_r(c, 8, 0x25f0c78u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_ld32_u(c, 0x100u);
    g_csel(c, 0x287fe1u);
    TAIL_CALL(f_170baf8(c));
}
void f_123807c(Cpu *c) {
    FN_ENTER(0x123807cull);
L_123807c:;
    g_ldp64_d(c, 0x130128u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_123808c(Cpu *c) {
    FN_ENTER(0x123808cull);
L_123808c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0xffffffu);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0xa268u);
    c->x[30] = 0x12380b0ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12380b8ull; f_132e474(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12380c0ull; f_132e678(c);
    c->x[8] = (uint32_t)(0x3c6e0000u);
    g_st32_u(c, 0x14e60u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xf35fu);
    g_st32_u(c, 0x15a68u);
    c->x[30] = 0x12380d8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12380e0ull; f_11115a0(c);
    g_st64_u(c, 0xc674u);
    g_st64_u(c, 0x7f4u);
    g_ldp64_d(c, 0x674d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1238108; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0xce68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xce68u);
    goto L_1238114;
L_1238108:;
    g_addi64(c, 0x190260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1238114ull; f_1247290(c);
L_1238114:;
    g_addi64(c, 0x15c268u);
    g_addi64(c, 0x164269u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st32_u(c, 0x16e7fu);
    g_st64_u(c, 0x13fu);
    g_st64_u(c, 0x11fu);
    c->x[30] = 0x1238130ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1238138ull; f_132e474(c);
    g_ld64_u(c, 0xde60u);
    g_st64_u(c, 0xba74u);
    g_st8_u(c, 0x5e27fu);
    g_st64_u(c, 0xc27fu);
    g_st64_u(c, 0xde7fu);
    g_stp64_d(c, 0x6b4fffu);
    if (c->x[0] == 0) { goto L_1238158; }
    c->x[30] = 0x1238158ull; f_1993698(c);
L_1238158:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x10260u);
    g_st64_u(c, 0xe27fu);
    g_st8_u(c, 0x7227fu);
    g_st64_u(c, 0xea7fu);
    g_st8_u(c, 0x84268u);
    g_st8_u(c, 0x84668u);
    g_st8_u(c, 0x7a27fu);
    c->x[30] = 0x123817cull; f_170b390(c);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x1238184ull; f_170b390(c);
    c->x[0] = (uint32_t)(0u | 0x20000u);
    g_st8_u(c, 0x84a7fu);
    c->x[30] = 0x1238190ull; f_19935b8(c);
    g_st64_u(c, 0x12e60u);
    g_addi64(c, 0x288260u);
    c->x[1] = (uint32_t)(0x1400u);
    c->x[30] = 0x12381a0ull; f_170b35c(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st8_u(c, 0x1827fu);
    g_st32_u(c, 0x2aa7fu);
    g_st32_u(c, 0x2ae68u);
    g_st8_u(c, 0x5227fu);
    g_st64_u(c, 0xaa7fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12381c8(Cpu *c) {
    FN_ENTER(0x12381c8ull);
L_12381c8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st32_u(c, 0xa68u);
    g_stp64_d(c, 0x154fffu);
    g_ld64_r(c, 8, 0x25f0c88u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_addi64(c, 0x88260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint32_t)(0xb0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_stp64_d(c, 0x114fffu);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0xd4fffu);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_addi64(c, 0x1f0260u);
    g_st64_u(c, 0xca7fu);
    g_stp64_d(c, 0x674fffu);
    g_st32_u(c, 0x13a68u);
    g_stp64_d(c, 0x6d4fffu);
    g_stp64_d(c, 0x774fffu);
    c->x[30] = 0x1238244ull; f_144dc34(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x12a7fu);
    g_st64_u(c, 0x1267fu);
    g_st64_u(c, 0x1227fu);
    g_st64_u(c, 0x13a7fu);
    g_st64_u(c, 0x1367fu);
    g_st64_u(c, 0x1327fu);
    c->x[30] = 0x1238264ull; f_123808c(c);
    g_ldp64_d(c, 0x15ef8u);
    if (c->x[23] == 0) { goto L_1238274; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1238274ull; f_19936c8(c);
L_1238274:;
    g_ld64_u(c, 0xde60u);
    g_stp64_d(c, 0x6d4ef8u);
    if (c->x[0] == 0) { goto L_1238284; }
    c->x[30] = 0x1238284ull; f_1993698(c);
L_1238284:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_st64_u(c, 0xe276u);
    g_st64_u(c, 0xc274u);
    g_st8_u(c, 0x7a268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x12382a8u);
    g_st64_u(c, 0x10e60u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd908u);
    rt_blr(c, 8, 0x12382bcu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12382c8; }
    c->x[8] = (uint32_t)(0u | 0x40u);
    g_st32_u(c, 0xa68u);
L_12382c8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_12382dc(Cpu *c) {
    FN_ENTER(0x12382dcull);
L_12382dc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x64508u);
    g_ld64_u(c, 0xba60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_123830c; }
    c->x[30] = 0x123830cull; f_19935d8(c);
L_123830c:;
    g_ld64_u(c, 0xc260u);
    if (c->x[0] == 0) { goto L_1238320; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1238320u);
L_1238320:;
    g_ld64_u(c, 0xd660u);
    if (c->x[0] == 0) { goto L_1238334; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1238334u);
L_1238334:;
    g_ld64_u(c, 0xe260u);
    if (c->x[0] == 0) { goto L_1238348; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1238348u);
L_1238348:;
    g_ld64_u(c, 0x12e60u);
    if (c->x[0] == 0) { goto L_1238354; }
    c->x[30] = 0x1238354ull; f_19935d8(c);
L_1238354:;
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1238364; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1238364ull; f_12e606c(c);
L_1238364:;
    g_addi64(c, 0x288260u);
    c->x[30] = 0x123836cull; f_170babc(c);
    g_ld64_u(c, 0xea74u);
    if (c->x[20] == 0) { goto L_1238384; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x123837cull; f_12386cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1238384ull; f_19935d8(c);
L_1238384:;
    g_addi64(c, 0x10260u);
    c->x[30] = 0x123838cull; f_170babc(c);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x1238394ull; f_170babc(c);
    g_ld64_u(c, 0x13274u);
    if (c->x[20] == 0) { goto L_12383d8; }
    g_ld64_u(c, 0x13668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12383d0; }
L_12383a8:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x13669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12383c0; }
    c->x[30] = 0x12383bcull; f_1993698(c);
    g_ld64_u(c, 0x13669u);
L_12383c0:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12383a8; }
    g_ld64_u(c, 0x13274u);
L_12383d0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12383d8ull; f_19935d8(c);
L_12383d8:;
    g_ld64_u(c, 0x12260u);
    if (c->x[0] == 0) { goto L_1238408; }
    g_ld64_u(c, 0x12668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1238404; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x12668u);
L_1238404:;
    c->x[30] = 0x1238408ull; f_19935d8(c);
L_1238408:;
    g_addi64(c, 0x1f0260u);
    c->x[30] = 0x1238410ull; f_144dc90(c);
    g_ld64_u(c, 0xf260u);
    if (c->x[0] == 0) { goto L_123841c; }
    c->x[30] = 0x123841cull; f_1993698(c);
L_123841c:;
    g_ld64_u(c, 0xde60u);
    if (c->x[0] == 0) { goto L_1238428; }
    c->x[30] = 0x1238428ull; f_1993698(c);
L_1238428:;
    g_ld64_u(c, 0xca60u);
    if (c->x[0] == 0) { goto L_1238458; }
    g_ld64_u(c, 0xce68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1238454; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xce68u);
L_1238454:;
    c->x[30] = 0x1238458ull; f_19935d8(c);
L_1238458:;
    g_ld64_u(c, 0x9674u);
    if (c->x[20] == 0) { goto L_1238480; }
L_1238460:;
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { goto L_1238470; }
    c->x[30] = 0x1238470ull; f_1993698(c);
L_1238470:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1238478ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1238460; }
L_1238480:;
    g_ld64_u(c, 0x8e60u);
    g_st64_u(c, 0x8e7fu);
    if (c->x[0] == 0) { goto L_1238490; }
    c->x[30] = 0x1238490ull; f_19935d8(c);
L_1238490:;
    g_ld64_u(c, 0x8274u);
    if (c->x[20] == 0) { goto L_12384d4; }
    g_ld64_u(c, 0x8668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12384cc; }
L_12384a4:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x8669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12384bc; }
    c->x[30] = 0x12384b8ull; f_1993698(c);
    g_ld64_u(c, 0x8669u);
L_12384bc:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12384a4; }
    g_ld64_u(c, 0x8274u);
L_12384cc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12384d4ull; f_19935d8(c);
L_12384d4:;
    g_ld64_u(c, 0x7674u);
    if (c->x[20] == 0) { goto L_1238518; }
    g_ld64_u(c, 0x7a68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1238510; }
L_12384e8:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x7a69u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1238500; }
    c->x[30] = 0x12384fcull; f_1993698(c);
    g_ld64_u(c, 0x7a69u);
L_1238500:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12384e8; }
    g_ld64_u(c, 0x7674u);
L_1238510:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1238518ull; f_19935d8(c);
L_1238518:;
    g_ld64_u(c, 0x6a74u);
    if (c->x[20] == 0) { goto L_123855c; }
    g_ld64_u(c, 0x6e68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1238554; }
L_123852c:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x6e69u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1238544; }
    c->x[30] = 0x1238540ull; f_1993698(c);
    g_ld64_u(c, 0x6e69u);
L_1238544:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123852c; }
    g_ld64_u(c, 0x6a74u);
L_1238554:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x123855cull; f_19935d8(c);
L_123855c:;
    g_ld64_u(c, 0x5e74u);
    if (c->x[20] == 0) { goto L_12385a0; }
    g_ld64_u(c, 0x6268u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1238598; }
L_1238570:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x6269u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1238588; }
    c->x[30] = 0x1238584ull; f_1993698(c);
    g_ld64_u(c, 0x6269u);
L_1238588:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1238570; }
    g_ld64_u(c, 0x5e74u);
L_1238598:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12385a0ull; f_19935d8(c);
L_12385a0:;
    g_ld64_u(c, 0x5274u);
    if (c->x[20] == 0) { goto L_12385e4; }
    g_ld64_u(c, 0x5668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12385dc; }
L_12385b4:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x5669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12385cc; }
    c->x[30] = 0x12385c8ull; f_1993698(c);
    g_ld64_u(c, 0x5669u);
L_12385cc:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12385b4; }
    g_ld64_u(c, 0x5274u);
L_12385dc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12385e4ull; f_19935d8(c);
L_12385e4:;
    g_ld64_u(c, 0x4674u);
    if (c->x[20] == 0) { goto L_1238628; }
    g_ld64_u(c, 0x4a68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1238620; }
L_12385f8:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x4a69u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1238610; }
    c->x[30] = 0x123860cull; f_1993698(c);
    g_ld64_u(c, 0x4a69u);
L_1238610:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12385f8; }
    g_ld64_u(c, 0x4674u);
L_1238620:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1238628ull; f_19935d8(c);
L_1238628:;
    g_ld64_u(c, 0x2674u);
    if (c->x[20] == 0) { goto L_123866c; }
    g_ld64_u(c, 0x2a68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1238664; }
L_123863c:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x2a69u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1238654; }
    c->x[30] = 0x1238650ull; f_1993698(c);
    g_ld64_u(c, 0x2a69u);
L_1238654:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123863c; }
    g_ld64_u(c, 0x2674u);
L_1238664:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x123866cull; f_19935d8(c);
L_123866c:;
    g_ld64_u(c, 0x1a74u);
    if (c->x[20] == 0) { goto L_12386bc; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12386a8; }
L_1238680:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x1e69u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1238698; }
    c->x[30] = 0x1238694ull; f_1993698(c);
    g_ld64_u(c, 0x1e69u);
L_1238698:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1238680; }
    g_ld64_u(c, 0x1a74u);
L_12386a8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
L_12386bc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12386cc(Cpu *c) {
    FN_ENTER(0x12386ccull);
L_12386cc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x64908u);
    g_ld64_u(c, 0x3274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1238714; }
L_12386f8:;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x105c15u);
    c->x[30] = 0x1238704ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x123870cull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_12386f8; }
L_1238714:;
    g_ld64_u(c, 0x2a60u);
    g_st64_u(c, 0x2a7fu);
    if (c->x[0] == 0) { goto L_1238724; }
    c->x[30] = 0x1238724ull; f_19935d8(c);
L_1238724:;
    g_ld64_u(c, 0x1e74u);
    if (c->x[20] == 0) { goto L_1238768; }
    g_ld64_u(c, 0x2268u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1238760; }
L_1238738:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x2269u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1238750; }
    c->x[30] = 0x123874cull; f_1993698(c);
    g_ld64_u(c, 0x2269u);
L_1238750:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1238738; }
    g_ld64_u(c, 0x1e74u);
L_1238760:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1238768ull; f_19935d8(c);
L_1238768:;
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_1238798; }
L_1238770:;
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x1a80u);
    if (c->x[0] == 0) { goto L_1238780; }
    c->x[30] = 0x1238780ull; f_1993698(c);
L_1238780:;
    g_addi64(c, 0x10280u);
    c->x[30] = 0x1238788ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1238790ull; f_19935d8(c);
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1238770; }
L_1238798:;
    g_ld64_u(c, 0xa60u);
    g_st64_u(c, 0xa7fu);
    if (c->x[0] == 0) { goto L_12387b4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
L_12387b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12387c4(Cpu *c) {
    FN_ENTER(0x12387c4ull);
L_12387c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12387d8ull; f_12382dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12387e8(Cpu *c) {
    FN_ENTER(0x12387e8ull);
L_12387e8:;
    return;
}
void f_12387ec(Cpu *c) {
    FN_ENTER(0x12387ecull);
L_12387ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x269u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa69u);
    g_ld64_u(c, 0x5d08u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1238824u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1238870; }
    g_ld32_u(c, 0x268u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa68u);
    g_ld64_u(c, 0xd680u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1238848u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xbd00u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0xc280u);
    c->x[30] = 0x1238860ull; f_115e358(c);
    g_ld64_u(c, 0x7e3u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    goto L_123888c;
L_1238870:;
    g_ld64_u(c, 0xc280u);
    c->x[30] = 0x1238878ull; f_115e358(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd03u);
    g_ld64_r(c, 8, 0x25eac68u);
    g_ld64_u(c, 0x102u);
L_123888c:;
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 3));
}
void f_12388a0(Cpu *c) {
    FN_ENTER(0x12388a0ull);
L_12388a0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d04u);
    g_ld32_u(c, 0x28u);
    g_ld32_u(c, 0x829u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 4));
}
void f_12388c4(Cpu *c) {
    FN_ENTER(0x12388c4ull);
L_12388c4:;
    g_ld32_u(c, 0x829u);
    g_ld64_u(c, 0xd400u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_ld64_u(c, 0x9u);
    g_ld32_u(c, 0x28u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x2923u);
    TAIL_CALL(rt_br(c, 3));
}
void f_12388e8(Cpu *c) {
    FN_ENTER(0x12388e8ull);
L_12388e8:;
    g_ld64_u(c, 0xc000u);
    TAIL_CALL(f_115e358(c));
}
void f_12388f0(Cpu *c) {
    FN_ENTER(0x12388f0ull);
L_12388f0:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10902u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1238904(Cpu *c) {
    FN_ENTER(0x1238904ull);
L_1238904:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_123890c(Cpu *c) {
    FN_ENTER(0x123890cull);
L_123890c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x1238934ull; f_13ea64c(c);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8508u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x1238948u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1238958(Cpu *c) {
    FN_ENTER(0x1238958ull);
L_1238958:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8502u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1238968(Cpu *c) {
    FN_ENTER(0x1238968ull);
L_1238968:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe508u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1238990u);
    g_ld64_r(c, 8, 0x25eed80u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1238a18; }
    g_ld32_u(c, 0x281u);
    g_ld32_u(c, 0xa62u);
    g_addi64(c, 0x103e0u);
    g_ld32_u(c, 0xa83u);
    c->x[30] = 0x12389b8ull; f_13ea64c(c);
    goto L_12389cc;
L_12389bc:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x12389c4ull; f_13ea874(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
L_12389cc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2514u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x12389dcull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12389f0u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_12389bc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1238a08u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_1238a18:;
    g_ld64_r(c, 8, 0x25ea200u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_13cedc4(c));
}
void f_1238a34(Cpu *c) {
    FN_ENTER(0x1238a34ull);
L_1238a34:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_1238a3c(Cpu *c) {
    FN_ENTER(0x1238a3cull);
L_1238a3c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x1238a50u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1238a5cu);
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1238a78(Cpu *c) {
    FN_ENTER(0x1238a78ull);
L_1238a78:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld32_u(c, 0x428u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[2]);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_GT(c)) { goto L_1238b3c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[2]);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_1238b3c; }
    g_ld32_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[2]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    c->x[22] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x15a9fu);
    if (COND_LE(c)) { goto L_1238ad0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1238b3c;
L_1238ad0:;
    g_ld32_u(c, 0x828u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[2]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    c->x[24] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x162ffu);
    if (COND_LE(c)) { goto L_1238af4; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1238b3c;
L_1238af4:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_1238af8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x1238b14u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1238b38; }
    g_addsub_rs(c, 0x162bfu);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1238af8; }
    g_addsub_rs(c, 0x15a9fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1238af4; }
    goto L_1238b3c;
L_1238b38:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1238b3c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1238b50(Cpu *c) {
    FN_ENTER(0x1238b50ull);
L_1238b50:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x1fe85fu);
    if (COND_GT(c)) { goto L_1238bf8; }
    if (((c->x[5] >> 31) & 1) != 0) { goto L_1238bf8; }
    c->x[20] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[1], 4) & 0xfffffffu));
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[4] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[4], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x15e9fu);
    if (COND_LE(c)) { goto L_1238b94; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1238bf8;
L_1238b94:;
    c->x[24] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[3] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[3], 4) & 0xfffffffu));
    c->x[25] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[6] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[6], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x1671fu);
    if (COND_LE(c)) { goto L_1238bac; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1238bf8;
L_1238bac:;
    c->x[21] = (uint32_t)((uint32_t)c->x[7] & 0x1u);
L_1238bb0:;
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[24]);
L_1238bb4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x1238bd0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1238bf4; }
    g_addsub_rs(c, 0x166dfu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1238bb4; }
    g_addsub_rs(c, 0x15e9fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1238bb0; }
    goto L_1238bf8;
L_1238bf4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1238bf8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1238c10(Cpu *c) {
    FN_ENTER(0x1238c10ull);
L_1238c10:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld32_u(c, 0x428u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_GT(c)) { goto L_1238cc8; }
    g_ld32_u(c, 0x448u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_1238cc8; }
    g_ld32_u(c, 0x48u);
    g_ld32_u(c, 0x29u);
    c->x[20] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    c->x[22] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x15a9fu);
    if (COND_LE(c)) { goto L_1238c60; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1238cc8;
L_1238c60:;
    g_ld32_u(c, 0x848u);
    g_ld32_u(c, 0x829u);
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    c->x[24] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x162ffu);
    if (COND_LE(c)) { goto L_1238c80; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1238cc8;
L_1238c80:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_1238c84:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x1238ca0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1238cc4; }
    g_addsub_rs(c, 0x162bfu);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1238c84; }
    g_addsub_rs(c, 0x15a9fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1238c80; }
    goto L_1238cc8;
L_1238cc4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1238cc8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1238cdc(Cpu *c) {
    FN_ENTER(0x1238cdcull);
L_1238cdc:;
    g_ld64_u(c, 0xd400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2503u);
    TAIL_CALL(rt_br(c, 3));
}
void f_1238cec(Cpu *c) {
    FN_ENTER(0x1238cecull);
L_1238cec:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld32_u(c, 0x28u);
    c->x[20] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0x48u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x15a9fu);
    if (COND_LE(c)) { goto L_1238d24; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1238d88;
L_1238d24:;
    g_ld32_u(c, 0x828u);
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0x848u);
    c->x[24] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x162ffu);
    if (COND_LE(c)) { goto L_1238d44; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1238d88;
L_1238d44:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_1238d48:;
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x1238d60u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1238d84; }
    g_addsub_rs(c, 0x162bfu);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1238d48; }
    g_addsub_rs(c, 0x15a9fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1238d44; }
    goto L_1238d88;
L_1238d84:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1238d88:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1238d9c(Cpu *c) {
    FN_ENTER(0x1238d9cull);
L_1238d9c:;
    g_ld64_u(c, 0xd400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2903u);
    TAIL_CALL(rt_br(c, 3));
}
void f_1238dac(Cpu *c) {
    FN_ENTER(0x1238dacull);
L_1238dac:;
    g_ld64_u(c, 0xd400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2903u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[1], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[2] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[2], 4) & 0xfffffffu));
    TAIL_CALL(rt_br(c, 3));
}
void f_1238dc4(Cpu *c) {
    FN_ENTER(0x1238dc4ull);
L_1238dc4:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x668u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_1238f80; }
    g_ld32_u(c, 0x268u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa68u);
    g_ld64_u(c, 0xd680u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1238e20u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1238e34u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x1238e50u);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_1238f80; }
    if (((c->x[24] >> 4) & 1) != 0) { goto L_1238ec8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1238e6cu);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1238e80u);
    g_addsub_rs(c, 0x1037fu);
    if (COND_NE(c)) { goto L_1238eb4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1238e98u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1108u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1238eacu);
    g_addsub_rs(c, 0x1037fu);
    if (COND_EQ(c)) { goto L_1238ec8; }
L_1238eb4:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1238ec8ull; f_1238fa0(c);
L_1238ec8:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1238eec; }
    if (((c->x[24] >> 1) & 1) == 0) { goto L_1238f10; }
    g_ld8_u(c, 0x7a288u);
    if (((c->x[24] >> 2) & 1) == 0) { goto L_1238edc; }
    if ((uint32_t)c->x[8] != 0) { goto L_1238f10; }
L_1238edc:;
    if ((uint32_t)c->x[8] != 0) { goto L_1238eec; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x1238ee8ull; f_124f2e8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1238f10; }
L_1238eec:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7908u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x322u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x1238f10u);
L_1238f10:;
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_1238f78; }
    if (((c->x[24] >> 0) & 1) != 0) { goto L_1238f24; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1238f78; }
L_1238f24:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7d17u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1238f3cu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 23, 0x1238f4cu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1238f5cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1238f78; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x12108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 8, 0x1238f78u);
L_1238f78:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1238f84;
L_1238f80:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1238f84:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_1238fa0(Cpu *c) {
    FN_ENTER(0x1238fa0ull);
L_1238fa0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xc2a0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1238fccull; f_115e368(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1238fd8; }
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_1239008;
L_1238fd8:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf5ceull;
    c->x[30] = 0x1238fe8ull; f_16aaf64(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1239000ull; f_1239b30(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1239008ull; f_16aaf90(c);
L_1239008:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf5deull;
    c->x[30] = 0x1239018ull; f_16aaf64(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1239030ull; f_1239b30(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[0]);
    c->x[30] = 0x1239038ull; f_16aaf90(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1239050(Cpu *c) {
    FN_ENTER(0x1239050ull);
L_1239050:;
    g_ld64_u(c, 0xau);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[6] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x6947u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_ldp32_d(c, 0x1044au);
    g_ld32_u(c, 0x823u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 7));
}
void f_123907c(Cpu *c) {
    FN_ENTER(0x123907cull);
L_123907c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x1feabfu);
    if (COND_HI(c)) { goto L_1239274; }
    g_st32_u(c, 0xbe5u);
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[22] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[22], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[20] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[20], 4) & 0xfffffffu));
    rt_blr(c, 8, 0x12390d8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2118u);
    c->x[23] = (uint32_t)((uint32_t)c->x[22] & 0xfu);
    c->x[28] = (uint32_t)((uint32_t)c->x[20] & 0xfu);
    g_mov64(c, 0x1bu);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x1239100ull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 24, 0x123910cu);
    g_ld64_u(c, 0x368u);
    g_ld8_u(c, 0xd805u);
    g_addi64(c, 0xc3e6u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x1239134u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[24] >> 0) & 1) != 0) { goto L_1239140; }
    if (((c->x[25] >> 0) & 1) == 0) { goto L_1239278; }
L_1239140:;
    g_st32_u(c, 0x7fau);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x3d1au);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x1239160ull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x360u);
    rt_blr(c, 26, 0x123916cu);
    g_ld32_u(c, 0xbfcu);
    g_mov64(c, 0x1bu);
    if (((c->x[25] >> 0) & 1) != 0) { goto L_1239188; }
    if (((c->x[28] >> 1) & 1) == 0) { goto L_12391d4; }
    if (((c->x[28] >> 2) & 1) == 0) { goto L_1239188; }
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_12391d4; }
L_1239188:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x791au);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x12391a4ull; f_13ea64c(c);
    g_mov64(c, 0x360u);
    c->x[30] = 0x12391acull; f_13cedc4(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x12391b8ull; f_13cedc4(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x103e1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    rt_blr(c, 26, 0x12391d4u);
L_12391d4:;
    g_ld32_u(c, 0x7fau);
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1239278; }
    g_ld32_u(c, 0xbe8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12391f0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1239278; }
L_12391f0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d17u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x123920cull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x362u);
    rt_blr(c, 23, 0x123921cu);
    if (c->x[27] == 0) { goto L_1239278; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 8, 0x1239234u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x1239240u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1239278; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12117u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1239260ull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x362u);
    rt_blr(c, 23, 0x1239270u);
    goto L_1239278;
L_1239274:;
    c->x[24] = (uint32_t)(0u | 0u);
L_1239278:;
    c->x[0] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_123929c(Cpu *c) {
    FN_ENTER(0x123929cull);
L_123929c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x1feadfu);
    if (COND_HI(c)) { goto L_1239324; }
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[23] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[23], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[21], 4) & 0xfffffffu));
    rt_blr(c, 8, 0x12392f8u);
    g_mov64(c, 0x1bu);
    c->x[28] = (uint32_t)((uint32_t)c->x[23] & 0xfu);
    c->x[25] = (uint32_t)((uint32_t)c->x[21] & 0xfu);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_123932c; }
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x123931cull; f_124a698(c);
    g_st32_u(c, 0xfe0u);
    goto L_1239334;
L_1239324:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1239508;
L_123932c:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xfe8u);
L_1239334:;
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x5108u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x123935cu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[24] >> 4) & 1) != 0) { goto L_123938c; }
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1239378ull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123938cull; f_1238fa0(c);
L_123938c:;
    if (((c->x[25] >> 0) & 1) == 0) { goto L_12393a0; }
    g_addsub_is(c, 0x1feb5fu);
    if (COND_LE(c)) { goto L_12393a8; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_12393bc;
L_12393a0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1239508;
L_12393a8:;
    g_ld64_r(c, 8, 0x25ea170u);
    g_ld64_u(c, 0x108u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[26] << 3));
    g_ld64_u(c, 0x6919u);
L_12393bc:;
    if (((c->x[24] >> 1) & 1) != 0) { goto L_12393c8; }
    c->x[27] = (uint32_t)(0u | 0u);
    goto L_12393e0;
L_12393c8:;
    g_ld8_u(c, 0x7a268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    (void)(logic32(c, (uint32_t)c->x[24] & 0x4u));
    g_csel(c, 0x20ffe9u);
    c->x[27] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
L_12393e0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x791au);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[28] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    c->x[30] = 0x1239400ull; f_13ea64c(c);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x3f9u);
    c->x[30] = 0x123940cull; f_13cedc4(c);
    g_ld32_u(c, 0xfe9u);
    g_mov64(c, 0x19u);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_LE(c)) { goto L_1239424; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1239438;
L_1239424:;
    g_ld64_r(c, 8, 0x25ea170u);
    g_ld64_u(c, 0x108u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 3));
    g_ld64_u(c, 0x6900u);
L_1239438:;
    c->x[30] = 0x123943cull; f_13cedc4(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x322u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[27]);
    rt_blr(c, 26, 0x1239458u);
    g_ld8_u(c, 0x7a269u);
    g_addsub_is(c, 0xb9fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[9] != 0) { goto L_1239508; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1239508; }
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1239484ull; f_13ea64c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_ld32_u(c, 0xfeau);
    g_addsub_is(c, 0x1fe95fu);
    if (COND_LE(c)) { goto L_12394a0; }
    c->x[2] = (uint64_t)(0ull | 0ull);
    goto L_12394b4;
L_12394a0:;
    g_ld64_r(c, 9, 0x25ea170u);
    g_ld64_u(c, 0x129u);
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[10] << 3));
    g_ld64_u(c, 0x6922u);
L_12394b4:;
    g_ld64_u(c, 0x3f5u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12394c4u);
    if (c->x[21] == 0) { goto L_1239504; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x12394dcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x12394e8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1239504; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12108u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x1239504u);
L_1239504:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1239508:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1239528(Cpu *c) {
    FN_ENTER(0x1239528ull);
L_1239528:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6100u);
    g_st64_u(c, 0x7e0u);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x123955cull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x7e5u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(rt_br(c, 5));
}
void f_1239584(Cpu *c) {
    FN_ENTER(0x1239584ull);
L_1239584:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x12395bcu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x12395ccu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12395e0u);
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_12396a4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12395fcull; f_13ceb50(c);
    g_ldp64_d(c, 0x65537au);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1ef5fu);
    if (COND_EQ(c)) { goto L_123964c; }
    c->x[25] = (uint32_t)(0x7d1u);
L_1239610:;
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x263u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x17fffu);
    rt_blr(c, 8, 0x1239634u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1239640; }
    c->x[30] = 0x1239640ull; f_1993698(c);
L_1239640:;
    g_addi64(c, 0x835au);
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1239610; }
L_123964c:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1239670; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xe108u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1239670u);
L_1239670:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6115u);
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1239688ull; f_13cedc4(c);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x12396a0u);
    goto L_12396a8;
L_12396a4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12396a8:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12396cc(Cpu *c) {
    FN_ENTER(0x12396ccull);
L_12396cc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ldp64_d(c, 0x6502f6u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_1239738; }
L_12396fc:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_stp64_d(c, 0x17fffu);
    rt_blr(c, 8, 0x1239720u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123972c; }
    c->x[30] = 0x123972cull; f_1993698(c);
L_123972c:;
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12396fc; }
L_1239738:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1239750(Cpu *c) {
    FN_ENTER(0x1239750ull);
L_1239750:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6105u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[4] = (uint32_t)(0u | 0u);
    TAIL_CALL(rt_br(c, 5));
}
void f_1239764(Cpu *c) {
    FN_ENTER(0x1239764ull);
L_1239764:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x655759u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_EQ(c)) { goto L_12397d0; }
    c->x[24] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
L_12397a0:;
    g_ldst_s(c, 0x85f20u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x284u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x12397c8u);
    g_addsub_rs(c, 0x1e75fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12397a0; }
L_12397d0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_12397e8(Cpu *c) {
    FN_ENTER(0x12397e8ull);
L_12397e8:;
    TAIL_CALL(f_12397ec(c));
}
void f_12397ec(Cpu *c) {
    FN_ENTER(0x12397ecull);
L_12397ec:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x1239814ull; f_13eaa3c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_1239850; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1239838u);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x1239850u);
L_1239850:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1239858ull; f_13eaaa4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_1239894; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123987cu);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x1239894u);
L_1239894:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123989cull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_12398d8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12398c0u);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x12398d8u);
L_12398d8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12398e0ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_123991c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1239904u);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x123991cu);
L_123991c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1239924ull; f_13ea96c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_1239960; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1239948u);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x1239960u);
L_1239960:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1239968ull; f_13ea9d4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_12399a4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123998cu);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x12399a4u);
L_12399a4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_12399b8(Cpu *c) {
    FN_ENTER(0x12399b8ull);
L_12399b8:;
    g_addi64(c, 0x707ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cdf44eull;
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x12399fcull; f_16aaf64(c);
    g_ld64_u(c, 0xc260u);
    g_addsub_rs(c, 0x1633fu);
    g_csel(c, 0x66336u);
    g_csel(c, 0x66717u);
    c->x[30] = 0x1239a10ull; f_115e368(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1239a98; }
    fp_imm_s(c, 8, 0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdf472ull;
    c->x[30] = 0x1239a28ull; f_16aaf64(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[24]);
    c->x[9] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[25]);
    c->x[25] = (uint64_t)(0x1cdf000ull);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x16e128u);
    c->x[9] = (uint32_t)(0u | 0xfffffffeu);
    c->x[24] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x482339u);
L_1239a48:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x1239a5cull; f_16aaf64(c);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1239a70ull; f_13ea64c(c);
    c->x[1] = (uint32_t)(0u | 0xfu);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1239a88ull; f_1239b30(c);
    c->x[30] = 0x1239a8cull; f_16aaf90(c);
    g_addsub_rs(c, 0x15b1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1239a48; }
    c->x[30] = 0x1239a98ull; f_16aaf90(c);
L_1239a98:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf494ull;
    c->x[30] = 0x1239aa8ull; f_16aaf64(c);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1239abcull; f_13ea64c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1239ad0ull; f_13ea64c(c);
    g_ldp64_d(c, 0x654eb4u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_1239b08; }
L_1239adc:;
    g_ldst_s(c, 0x85e80u);
    g_ld64_u(c, 0x8u);
    g_ldp32_d(c, 0x97c41u);
    g_mov64(c, 0x267u);
    g_ld32_u(c, 0x1be3u);
    g_ldp32_d(c, 0x17ca4u);
    g_ld32_u(c, 0xbe6u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1239b00u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1239adc; }
L_1239b08:;
    c->x[30] = 0x1239b0cull; f_16aaf90(c);
    c->x[30] = 0x1239b10ull; f_16aaf90(c);
    v_ld_u(c, 0x8fe8u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x17f9u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1239b30(Cpu *c) {
    FN_ENTER(0x1239b30ull);
L_1239b30:;
    g_addi64(c, 0x1007ffu);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_ldst_s(c, 0x18c0ba1u);
    g_ld64_r(c, 8, 0x25f0c80u);
    g_mov64(c, 0x1au);
    g_ld32_u(c, 0x100u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    c->x[30] = 0x1239b74ull; f_170bad4(c);
    g_ldst_s(c, 0x1a80fbfu);
    g_ldp32_d(c, 0x15948u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x3bf4u);
    if (((c->x[27] >> 0) & 1) == 0) { goto L_1239b98; }
    g_addsub_is(c, 0x1fe95fu);
    if (COND_LS(c)) { goto L_1239c2c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_123a86c;
L_1239b98:;
    g_mov64(c, 0x2d3u);
    g_ldst_s(c, 0x8da69u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x2215fu);
    if (COND_LT(c)) { goto L_123a86c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x11u);
    g_addsub_is(c, 0x1fe95fu);
    if (COND_GT(c)) { goto L_123a86c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x11u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x11u);
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    c->x[20] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[10], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x152ffu);
    if (COND_GT(c)) { goto L_1239c24; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x11u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x11u);
    c->x[21] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    c->x[25] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x166bfu);
    if (COND_GT(c)) { goto L_1239c24; }
L_1239be8:;
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_1239bec:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x1239c08u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1239df4; }
    g_addsub_rs(c, 0x1671fu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1239bec; }
    g_addsub_rs(c, 0x152ffu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1239be8; }
L_1239c24:;
    g_ld64_u(c, 0x3bf4u);
    goto L_1239c54;
L_1239c2c:;
    g_mov64(c, 0x2d3u);
    g_ldst_s(c, 0x8da69u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5d08u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x1239c50u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1239ca8; }
L_1239c54:;
    g_addi64(c, 0x288355u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1239c60ull; f_170b474(c);
    g_ldp32_d(c, 0x15b17u);
    g_ld32_u(c, 0x279u);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf5f0ull;
    c->x[30] = 0x1239c78ull; f_16aaf64(c);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_stp32_d(c, 0x357ef9u);
    g_st32_u(c, 0x5ff8u);
    c->x[30] = 0x1239c98ull; f_1237a54(c);
    c->x[30] = 0x1239c9cull; f_16aaf90(c);
    if (c->x[20] == 0) { goto L_1239cb0; }
    g_addi64(c, 0x8a88u);
    goto L_1239cb4;
L_1239ca8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_123a86c;
L_1239cb0:;
    g_ld64_u(c, 0x12f48u);
L_1239cb4:;
    g_st64_u(c, 0x33e8u);
    g_ld64_u(c, 0xc340u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    rt_blr(c, 8, 0x1239cc8u);
    c->x[23] = (uint32_t)(0u - ((uint32_t)c->x[0] << 3));
    g_ld64_u(c, 0xc340u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    rt_blr(c, 8, 0x1239cdcu);
    g_ldp32_d(c, 0x357d2bu);
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[0], 29) & 0xfffffff8u);
    g_addsub_rs(c, 0x1613fu);
    g_csel(c, 0x25ffe8u);
    g_addsub_rs(c, 0x15d3fu);
    g_csel(c, 0x257fe9u);
    g_addsub_rs(c, 0x1617fu);
    g_csel(c, 0x25ffeau);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_LT(c)) { goto L_1239da8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] != 0) { goto L_1239da8; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf601ull;
    g_st32_u(c, 0x1bf7u);
    c->x[30] = 0x1239d24ull; f_16aaf64(c);
    g_ld32_u(c, 0x265u);
    g_ldst_s(c, 0x18c1bb3u);
    g_mov64(c, 0x340u);
    g_ldp32_d(c, 0x15883u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1239d40ull; f_1242860(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1239d5cull; f_12424e0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[20] == 0) { goto L_1239d7c; }
    g_addsub_rs(c, 0x15edfu);
    if (COND_EQ(c)) { goto L_1239d7c; }
    g_ldp32_d(c, 0x357c44u);
    g_ld32_u(c, 0x5fe3u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1239d7cull; f_1237afc(c);
L_1239d7c:;
    c->x[8] = (uint32_t)(0x20000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x820u);
    g_addsub_rs(c, 0x15edfu);
    g_ldst_s(c, 0x1900fbau);
    g_st32_u(c, 0x1ffbu);
    g_st64_u(c, 0x13f5u);
    if (COND_LE(c)) { goto L_1239db8; }
    g_ld64_u(c, 0x33e9u);
    g_st32_u(c, 0x128u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_123a270;
L_1239da8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1239db0ull; f_170b478(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_123a86c;
L_1239db8:;
    if (COND_GE(c)) { goto L_1239dfc; }
    g_ld64_u(c, 0x33e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[23] << 18));
    g_addi64(c, 0x687a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x4bf8u);
    g_st32_u(c, 0x128u);
    c->x[30] = 0x1239de0ull; f_13eaec8(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x43fcu);
    goto L_1239e14;
L_1239df4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_123a86c;
L_1239dfc:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_123a270;
L_1239e04:;
    g_ld64_u(c, 0x33e8u);
    g_ld64_u(c, 0x17e9u);
    g_ldst_x(c, 0x592513u);
    g_addi64(c, 0x1128u);
L_1239e14:;
    g_st64_u(c, 0x17e8u);
L_1239e18:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[13] & 0xffffffffull));
    g_st64_u(c, 0x2be8u);
    g_st64_u(c, 0x1fedu);
L_1239e24:;
    g_addsub_rs(c, 0x1371fu);
    if (COND_GE(c)) { goto L_123a264; }
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
L_1239e34:;
    g_ld64_u(c, 0x33e8u);
    g_ldst_x(c, 0x5b5513u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[19], 6) & 0x3fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - 0x20u);
    g_ld32_u(c, 0x6fe8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[19] & 0x3fu);
    c->x[26] = (uint32_t)((uint32_t)c->x[10] - 0x20u);
    c->x[27] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x5fe8u);
    c->x[28] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x6be8u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[19], 12) & 0x3fu);
    g_ldst_s(c, 0x1901fa0u);
    g_ld64_u(c, 0x3be1u);
    g_ldst_s(c, 0x18c1ba2u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - 0x20u);
    c->x[20] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_stp32_d(c, 0xcd779bu);
    c->x[23] = (uint32_t)(ROR32((uint32_t)c->x[19], 18) & 0xfu);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0x4feau);
    g_ldst_s(c, 0x1a00bb4u);
    c->x[30] = 0x1239e98ull; f_1242860(c);
    g_addsub_rs(c, 0x15c1fu);
    if (COND_NE(c)) { goto L_1239ef8; }
    g_ldst_s(c, 0x1901fa0u);
    g_ld64_u(c, 0x3be1u);
    g_addi64(c, 0x587a2u);
    g_ldst_s(c, 0x18c1ba3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1239ec4ull; f_1242a30(c);
    if ((uint32_t)c->x[23] == 0) { goto L_1239ef8; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x1239ed0ull; f_12d4328(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x1239edcull; f_12d4328(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1239ee8ull; f_12d4328(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[26]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2291fu);
    if (COND_LT(c)) { goto L_1239f10; }
L_1239ef8:;
    g_ld64_u(c, 0x2be8u);
    g_addi64(c, 0x12b5u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1239e34; }
    goto L_123a264;
L_1239f10:;
    g_st32_u(c, 0x37f7u);
    g_ld64_r(c, 8, 0x25ead28u);
    g_ld64_u(c, 0x1fedu);
    g_ldp64_d(c, 0x1211au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1239e24; }
    g_ldst_s(c, 0x18c1ba8u);
    g_addsub_is(c, 0x1e91fu);
    g_st32_u(c, 0x17f4u);
    if (COND_NE(c)) { goto L_123a0a8; }
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0x53ffu);
L_1239f44:;
    g_ld64_u(c, 0x348u);
    g_ldp32_d(c, 0x252137u);
    g_ld32_u(c, 0x4beau);
    g_ld32_u(c, 0x5108u);
    g_ld32_u(c, 0x1becu);
    c->x[25] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[27]);
    g_addsub_rs(c, 0x12b3fu);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[14]);
    g_csel(c, 0x25ffe8u);
    g_addsub_rs(c, 0x1333fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[28]);
    g_csel(c, 0x257fe9u);
    g_addsub_rs(c, 0x12adfu);
    g_csel(c, 0x25ffeau);
    g_addsub_is(c, 0x1fea9fu);
    if (COND_LS(c)) (void)subs32(c, (uint32_t)c->x[22], (uint32_t)c->x[12]); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_123a08c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_123a08c; }
    g_ldst_s(c, 0x1901fb5u);
    g_st32_u(c, 0xff7u);
    g_stp32_d(c, 0xcd7699u);
    g_ldst_s(c, 0x1a00bb6u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x1fedu);
    rt_blr(c, 8, 0x1239fbcu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ld64_u(c, 0x3bf4u);
    g_mov64(c, 0x3u);
    c->x[2] = (uint32_t)(0u | 0xfu);
    g_addi64(c, 0x687a4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1239fdcull; f_1242bd0(c);
    g_addsub_is(c, 0x281fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x62008u);
    c->x[2] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_st32_u(c, 0x13e8u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x123a008ull; f_1242860(c);
    g_ld32_u(c, 0x37e8u);
    g_ld32_u(c, 0x13e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x1fedu);
    g_addsub_is(c, 0x119bfu);
    if (COND_GE(c)) { goto L_123a074; }
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_123a074; }
    g_ld32_u(c, 0x4fe8u);
    g_ld32_u(c, 0xfe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x5fe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 26) & 0xffffffc0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x800u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld32_u(c, 0x6be9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfffff000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x20000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x33e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[0] << 18));
    g_ldst_x(c, 0x713528u);
    c->x[8] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[8]);
    goto L_123a088;
L_123a074:;
    g_ld32_u(c, 0x53e9u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x26ffe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x53e9u);
L_123a088:;
    g_ld32_u(c, 0x17eeu);
L_123a08c:;
    g_ld64_r(c, 8, 0x25ead28u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x835au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1239f44; }
    goto L_123a258;
L_123a0a8:;
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ld64_u(c, 0x3bf4u);
    g_st32_u(c, 0x53ffu);
    g_st32_u(c, 0xbfcu);
L_123a0b8:;
    g_ld64_u(c, 0x348u);
    g_ldp32_d(c, 0x25212fu);
    g_ld32_u(c, 0x4beau);
    g_ld32_u(c, 0x5108u);
    g_ld32_u(c, 0x1becu);
    c->x[22] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[27]);
    g_addsub_rs(c, 0x12adfu);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[14]);
    g_csel(c, 0x25ffe8u);
    g_addsub_rs(c, 0x132dfu);
    c->x[25] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[28]);
    g_csel(c, 0x257fe9u);
    g_addsub_rs(c, 0x12affu);
    g_csel(c, 0x25ffeau);
    g_addsub_is(c, 0x1feb3fu);
    if (COND_LS(c)) (void)subs32(c, (uint32_t)c->x[23], (uint32_t)c->x[12]); else c->nzcv = 0x80000000ull;
    if (COND_LT(c)) { goto L_123a240; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_123a240; }
    g_ldst_s(c, 0x1901fb5u);
    g_st32_u(c, 0xfefu);
    g_stp32_d(c, 0xcd7736u);
    g_ldst_s(c, 0x1a00bb7u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x1fedu);
    rt_blr(c, 8, 0x123a130u);
    c->x[30] = 0x123a134ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x123a140u);
    g_st32_u(c, 0x13e0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x123a158u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldst_s(c, 0x18c1bb9u);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x687a4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x123a178ull; f_1242bd0(c);
    g_addsub_is(c, 0x281fu);
    g_ld32_u(c, 0x13e9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x62808u);
    g_addsub_is(c, 0x1c91fu);
    if (COND_GT(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    g_csel(c, 0x62148u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st32_u(c, 0x13e8u);
    c->x[30] = 0x123a1b4ull; f_1242860(c);
    g_ld32_u(c, 0x37e8u);
    g_ld32_u(c, 0x13e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x1fedu);
    g_addsub_is(c, 0x119bfu);
    if (COND_GE(c)) { goto L_123a220; }
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_123a220; }
    g_ld32_u(c, 0x4fe8u);
    g_ld32_u(c, 0xfe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x5fe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 26) & 0xffffffc0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x800u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld32_u(c, 0x6be9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfffff000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x20000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x33e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[0] << 18));
    g_ldst_x(c, 0x713528u);
    c->x[8] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[8]);
    goto L_123a234;
L_123a220:;
    g_ld32_u(c, 0x53e9u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x26ffe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x53e9u);
L_123a234:;
    g_ld64_u(c, 0x3bf4u);
    g_ld32_u(c, 0xbfcu);
    g_ld32_u(c, 0x17eeu);
L_123a240:;
    g_ld64_r(c, 8, 0x25ead28u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x835au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123a0b8; }
L_123a258:;
    g_ld32_u(c, 0x53e8u);
    if (((c->x[8] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1239e18; }
    __asm__ volatile("" ::: "memory"); goto L_1239e04;
L_123a264:;
    g_ld64_u(c, 0x17f3u);
    g_ld32_u(c, 0x43fcu);
    g_ld32_u(c, 0x4bf8u);
L_123a270:;
    c->x[30] = 0x123a274ull; f_16aaf90(c);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf60dull;
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x123a28cull; f_16aaf64(c);
    g_addi64(c, 0x687a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123a2a0ull; f_13eaec8(c);
    g_st64_u(c, 0x17f3u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_123a834; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    g_st32_u(c, 0x17e8u);
    g_ldst_s(c, 0x18c1ba8u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] ^ 0x1u);
    g_csel(c, 0x207fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0x37e8u);
    g_ld32_u(c, 0x6fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_st32_u(c, 0x13e8u);
L_123a2e0:;
    g_ld64_u(c, 0x17e8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_st64_u(c, 0x23e8u);
    g_ld32_u(c, 0x1fe8u);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_123a468; }
L_123a2f8:;
    g_ld64_u(c, 0x33e8u);
    g_ldst_x(c, 0x5b5508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    g_st32_u(c, 0x53e9u);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] - 0x20u);
    g_ld32_u(c, 0x6fe9u);
    c->x[28] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 6) & 0x3fu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 12) & 0x3fu);
    g_st32_u(c, 0x4be9u);
    c->x[24] = (uint32_t)((uint32_t)c->x[9] - 0x20u);
    g_ld32_u(c, 0x5fe9u);
    g_st32_u(c, 0x4fe8u);
    c->x[26] = (uint32_t)((uint32_t)c->x[8] - 0x20u);
    g_ld32_u(c, 0x6be8u);
    g_ldst_s(c, 0x1901fa0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[9]);
    c->x[27] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1a00bbbu);
    g_stp32_d(c, 0xcd767cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[28] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[28], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[27] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[27], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x123a360u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123a454; }
    g_st32_u(c, 0x3bf3u);
    g_ldst_s(c, 0x1901fb3u);
    g_ld64_u(c, 0x3bf7u);
    g_ldst_s(c, 0x18c1bb6u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ld32_u(c, 0x3be4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x123a390ull; f_1242860(c);
    g_ld32_u(c, 0x37eau);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[26]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207fe9u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_mov64(c, 0x260u);
    g_ld32_u(c, 0x3bf3u);
    g_csel(c, 0xa504u);
    g_addi64(c, 0x687a2u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x123a3ccull; f_12424e0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x166dfu);
    if (COND_EQ(c)) { goto L_123a454; }
    g_ldst_s(c, 0x1901fa0u);
    g_ld64_u(c, 0x3be1u);
    g_addi64(c, 0x587a2u);
    g_ldst_s(c, 0x18c1ba3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x123a3fcull; f_1242a30(c);
    g_addsub_rs(c, 0x166dfu);
    if (COND_LE(c)) { goto L_123a454; }
    g_ldp32_d(c, 0x277d0au);
    g_ld32_u(c, 0x4be9u);
    c->x[11] = (uint32_t)(0u | 0x20u);
    g_addsub_is(c, 0xa9fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    g_ld64_u(c, 0x17ebu);
    g_csel(c, 0x52288u);
    g_addsub_is(c, 0xb1fu);
    g_csel(c, 0x52709u);
    g_addsub_is(c, 0xb5fu);
    g_csel(c, 0x52b4au);
    c->x[12] = (uint32_t)(0x7ff9u);
    g_addsub_rs(c, 0x1317fu);
    if (COND_GT(c)) { goto L_123a454; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x2291fu);
    if (COND_LT(c)) { goto L_123a5d8; }
L_123a454:;
    g_ld64_u(c, 0x23e8u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123a2f8; }
    goto L_123a834;
L_123a468:;
    g_ld64_u(c, 0x33e8u);
    g_ldst_x(c, 0x5b5508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 6) & 0x3fu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 12) & 0x3fu);
    g_stp32_d(c, 0x277d28u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - 0x20u);
    g_ld32_u(c, 0x6fe8u);
    c->x[26] = (uint32_t)((uint32_t)c->x[9] - 0x20u);
    c->x[27] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x5fe8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[10] - 0x20u);
    c->x[20] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0x6be8u);
    g_ldst_s(c, 0x1901fb3u);
    g_ld64_u(c, 0x3bf7u);
    g_ldst_s(c, 0x18c1bb6u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_st32_u(c, 0x4beau);
    g_ldst_s(c, 0x1980bbbu);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[28] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[8]);
    g_mov64(c, 0x2e1u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_stp32_d(c, 0xcf7794u);
    c->x[30] = 0x123a4d8ull; f_1242860(c);
    g_ld32_u(c, 0x37eau);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[26]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[25]);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207fe9u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    g_csel(c, 0xa504u);
    g_addi64(c, 0x687a2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st32_u(c, 0x3bf9u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x123a524ull; f_12424e0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x152dfu);
    if (COND_EQ(c)) { goto L_123a5b0; }
    g_ldst_s(c, 0x1901fa0u);
    g_ld64_u(c, 0x3be1u);
    g_addi64(c, 0x587a2u);
    g_ldst_s(c, 0x18c1ba3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x123a554ull; f_1242a30(c);
    g_addsub_rs(c, 0x152dfu);
    if (COND_LE(c)) { goto L_123a5b0; }
    g_ldp32_d(c, 0x277d0au);
    g_ld32_u(c, 0x4be9u);
    g_ld32_u(c, 0x3becu);
    c->x[11] = (uint32_t)(0u | 0x20u);
    g_addsub_is(c, 0xb5fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    g_ld64_u(c, 0x17ebu);
    g_csel(c, 0x52348u);
    g_addsub_is(c, 0xb1fu);
    g_csel(c, 0x52709u);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x5298au);
    c->x[12] = (uint32_t)(0x7ff9u);
    g_addsub_rs(c, 0x1317fu);
    if (COND_GT(c)) { goto L_123a5b0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x2291fu);
    if (COND_LT(c)) { goto L_123a5c4; }
L_123a5b0:;
    g_ld64_u(c, 0x23e8u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123a468; }
    goto L_123a834;
L_123a5c4:;
    g_st32_u(c, 0x3bfbu);
    g_addi64(c, 0x12bau);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[23]);
    goto L_123a5dc;
L_123a5d8:;
    g_addi64(c, 0x12bau);
L_123a5dc:;
    g_ldp32_d(c, 0xb7e77u);
    g_ldst_s(c, 0x1901fb4u);
    g_ld64_u(c, 0x17f5u);
    g_addsub_rs(c, 0x14f9fu);
    if (COND_LE(c)) { goto L_123a640; }
    g_ld64_u(c, 0x3be1u);
    g_ldst_s(c, 0x18c1ba2u);
    c->x[25] = (uint32_t)((uint32_t)c->x[28] - 0x1u);
    g_ld32_u(c, 0x3be4u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x123a610ull; f_1242860(c);
    g_addsub_rs(c, 0x1581fu);
    if (COND_GE(c)) { goto L_123a640; }
    g_ld32_u(c, 0x13e8u);
    g_ld32_u(c, 0x4be9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] << 6));
    g_ld32_u(c, 0x4fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] << 12));
    g_ld64_u(c, 0x33e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[25]);
    g_ldst_x(c, 0x715528u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_123a640:;
    g_addsub_rs(c, 0x15f9fu);
    if (COND_GE(c)) { goto L_123a698; }
    g_ld64_u(c, 0x3be1u);
    g_ldst_s(c, 0x18c1ba2u);
    c->x[25] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_ld32_u(c, 0x3be4u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x123a668ull; f_1242860(c);
    g_addsub_rs(c, 0x1581fu);
    if (COND_GE(c)) { goto L_123a698; }
    g_ld32_u(c, 0x13e8u);
    g_ld32_u(c, 0x4be9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] << 6));
    g_ld32_u(c, 0x4fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] << 12));
    g_ld64_u(c, 0x33e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[25]);
    g_ldst_x(c, 0x715528u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_123a698:;
    g_ld32_u(c, 0x3be8u);
    g_addsub_is(c, 0x2919u);
    if (COND_LT(c)) { goto L_123a6f8; }
    g_ld64_u(c, 0x3be1u);
    g_ldst_s(c, 0x18c1ba2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x123a6c0ull; f_1242860(c);
    g_addsub_rs(c, 0x1581fu);
    if (COND_GE(c)) { goto L_123a6f8; }
    g_ld32_u(c, 0x5fe8u);
    g_ld32_u(c, 0x53e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 26) & 0xffffffc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x800u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld32_u(c, 0x4fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] << 12));
    g_ld64_u(c, 0x33e9u);
    g_ldst_x(c, 0x715528u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_123a6f8:;
    g_ld32_u(c, 0x3be8u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x1feb3fu);
    if (COND_GT(c)) { goto L_123a75c; }
    g_ld64_u(c, 0x3be1u);
    g_ldst_s(c, 0x18c1ba2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x123a724ull; f_1242860(c);
    g_addsub_rs(c, 0x1581fu);
    if (COND_GE(c)) { goto L_123a75c; }
    g_ld32_u(c, 0x5fe8u);
    g_ld32_u(c, 0x53e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 26) & 0xffffffc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x800u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld32_u(c, 0x4fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] << 12));
    g_ld64_u(c, 0x33e9u);
    g_ldst_x(c, 0x715528u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_123a75c:;
    g_addsub_rs(c, 0x14f7fu);
    if (COND_LE(c)) { goto L_123a7c4; }
    g_ld32_u(c, 0x3bf3u);
    g_ld64_u(c, 0x3be1u);
    c->x[25] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    g_ldst_s(c, 0x18c1ba2u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x123a788ull; f_1242860(c);
    g_addsub_rs(c, 0x1581fu);
    if (COND_GE(c)) { goto L_123a7c8; }
    g_ld32_u(c, 0x53e8u);
    g_ld32_u(c, 0x4be9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[9] << 6));
    g_ld32_u(c, 0x6be9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfffff000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x20000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x33e9u);
    g_ldst_x(c, 0x715528u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
    goto L_123a7c8;
L_123a7c4:;
    g_ld32_u(c, 0x3bf3u);
L_123a7c8:;
    g_addsub_rs(c, 0x15f7fu);
    if (COND_GE(c)) { goto L_123a828; }
    g_ld64_u(c, 0x3be1u);
    g_ldst_s(c, 0x18c1ba2u);
    c->x[25] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_mov64(c, 0x280u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x123a7f0ull; f_1242860(c);
    g_addsub_rs(c, 0x1581fu);
    if (COND_GE(c)) { goto L_123a828; }
    g_ld32_u(c, 0x53e8u);
    g_ld32_u(c, 0x4be9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[9] << 6));
    g_ld32_u(c, 0x6be9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfffff000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x20000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x33e9u);
    g_ldst_x(c, 0x715528u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_123a828:;
    g_st64_u(c, 0x17f5u);
    g_addsub_rs(c, 0x1575fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123a2e0; }
L_123a834:;
    c->x[30] = 0x123a838ull; f_16aaf90(c);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf631ull;
    c->x[30] = 0x123a848ull; f_16aaf64(c);
    g_ldst_s(c, 0x1a81fa2u);
    g_ldst_s(c, 0x1901fa0u);
    g_ld64_u(c, 0x3be1u);
    g_ldst_s(c, 0x18c1ba3u);
    c->x[30] = 0x123a85cull; f_1237cb4(c);
    c->x[30] = 0x123a860ull; f_16aaf90(c);
    g_ld64_u(c, 0x13e0u);
    c->x[30] = 0x123a868ull; f_170b478(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_123a86c:;
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
}
void f_123a88c(Cpu *c) {
    FN_ENTER(0x123a88cull);
L_123a88c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld8_u(c, 0x7a2a8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_123a8c0; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_123a8c0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x123a8d4u);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x504u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 4));
}
void f_123a8f8(Cpu *c) {
    FN_ENTER(0x123a8f8ull);
L_123a8f8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25ea118u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_123a974; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123a938ull; f_13eaa3c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_123a974; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123a95cu);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x123a974u);
L_123a974:;
    g_ld64_r(c, 8, 0x25ea120u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_123a9cc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123a990ull; f_13eaaa4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_123a9cc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123a9b4u);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x123a9ccu);
L_123a9cc:;
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_123aa24; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123a9e8ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_123aa24; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123aa0cu);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x123aa24u);
L_123aa24:;
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_123aa7c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123aa40ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_123aa7c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123aa64u);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x123aa7cu);
L_123aa7c:;
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_123aad4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123aa98ull; f_13ea96c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_123aad4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123aabcu);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x123aad4u);
L_123aad4:;
    g_ld64_r(c, 8, 0x25ea140u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_123ab2c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123aaf0ull; f_13ea9d4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld8_u(c, 0x7a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_123ab2c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123ab14u);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x123ab2cu);
L_123ab2c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_123ab40(Cpu *c) {
    FN_ENTER(0x123ab40ull);
L_123ab40:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_123ab48(Cpu *c) {
    FN_ENTER(0x123ab48ull);
L_123ab48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x268u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa68u);
    g_ld64_u(c, 0xd400u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x123ab78u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7102u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_123ab90(Cpu *c) {
    FN_ENTER(0x123ab90ull);
L_123ab90:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x668u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x7e91fu);
    if (COND_LT(c)) { goto L_123abf8; }
    g_ld32_u(c, 0x268u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa68u);
    g_ld64_u(c, 0xd680u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x123abd8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7102u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(rt_br(c, 2));
L_123abf8:;
    g_ld32_u(c, 0x261u);
    g_ld32_u(c, 0xa63u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x3fu);
    c->x[30] = 0x123ac0cull; f_13ea64c(c);
    g_ld32_u(c, 0x3e8u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xbe8u);
    g_ld64_u(c, 0xd680u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x123ac2cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x123ac3cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123acac; }
L_123ac40:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x123ac48ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld32_u(c, 0x669u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_123acb4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123ac74u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x123ac84u);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123ac40; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x123ac9cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x123aca8u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_123ac40; }
L_123acac:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_123acb8;
L_123acb4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_123acb8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_123accc(Cpu *c) {
    FN_ENTER(0x123acccull);
L_123accc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld32_u(c, 0x828u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x28u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_123ad5c; }
    g_addsub_is(c, 0x1fe91fu);
    if (COND_LE(c)) { goto L_123ad24; }
    g_ld32_u(c, 0x13e1u);
    g_ld32_u(c, 0x1be3u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x123ad14ull; f_13ea64c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0xbe8u);
L_123ad24:;
    g_ld32_u(c, 0x13e8u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0x1be8u);
    g_ld64_u(c, 0xd660u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x123ad44u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x123ad58u);
    goto L_123ad60;
L_123ad5c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_123ad60:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_123ad70(Cpu *c) {
    FN_ENTER(0x123ad70ull);
L_123ad70:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_123ad78(c));
}
void f_123ad78(Cpu *c) {
    FN_ENTER(0x123ad78ull);
L_123ad78:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld32_u(c, 0xa82u);
    g_ld32_u(c, 0x281u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x123adacull; f_12378f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123ae74; }
    if (((c->x[21] >> 0) & 1) == 0) { goto L_123ae7c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x123adc8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x123add4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123ae7c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x123ade0ull; f_13ea874(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x123adf8ull; f_12378f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123af00; }
    c->x[8] = (uint64_t)(ROR64(c->x[21], 32) & 0xffffffffull);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_123af08; }
    g_st64_u(c, 0xbf5u);
    g_addsub_is(c, 0x20091fu);
    g_st32_u(c, 0x1bf6u);
    if (COND_LT(c)) { goto L_123ae40; }
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x123ae28ull; f_13ea64c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x3e8u);
    g_ld32_u(c, 0x1bf6u);
    c->x[21] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_st64_u(c, 0xbe8u);
L_123ae40:;
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[21], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[22] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[22], 4) & 0xfffffffu));
    rt_blr(c, 8, 0x123ae58u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_ld32_u(c, 0x14662u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x123ae6cu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_123af0c;
L_123ae74:;
    c->x[0] = (uint32_t)(0u | 0xfu);
    goto L_123b144;
L_123ae7c:;
    g_ld32_u(c, 0x688u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_123aef8; }
    g_ld32_u(c, 0xa89u);
    g_st32_u(c, 0x1be9u);
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0xbe9u);
    g_addsub_is(c, 0x20091fu);
    if (COND_LT(c)) { goto L_123aec0; }
    g_ld32_u(c, 0x281u);
    g_ld32_u(c, 0xa83u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x123aeb0ull; f_13ea64c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0xbe8u);
L_123aec0:;
    g_ld32_u(c, 0x13e8u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0x1be8u);
    g_ld64_u(c, 0xd660u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x123aee0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_ld32_u(c, 0x14662u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x123aef4u);
    goto L_123b144;
L_123aef8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_123b144;
L_123af00:;
    c->x[21] = (uint32_t)(0u | 0xfu);
    goto L_123af0c;
L_123af08:;
    c->x[21] = (uint32_t)(0u | 0u);
L_123af0c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x123af14ull; f_13eaaa4(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x123af2cull; f_12378f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123afa8; }
    c->x[8] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffffull);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_123afb0; }
    g_st64_u(c, 0xbf6u);
    g_addsub_is(c, 0x20091fu);
    g_st32_u(c, 0x1bf7u);
    if (COND_LT(c)) { goto L_123af74; }
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x123af5cull; f_13ea64c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x3e8u);
    g_ld32_u(c, 0x1bf7u);
    c->x[22] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_st64_u(c, 0xbe8u);
L_123af74:;
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[22] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[22], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[23] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[23], 4) & 0xfffffffu));
    rt_blr(c, 8, 0x123af8cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_ld32_u(c, 0x14662u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x123afa0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_123afb4;
L_123afa8:;
    c->x[22] = (uint32_t)(0u | 0xfu);
    goto L_123afb4;
L_123afb0:;
    c->x[22] = (uint32_t)(0u | 0u);
L_123afb4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x123afbcull; f_13eaa3c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x123afd4ull; f_12378f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123b050; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 32) & 0xffffffffull);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_123b058; }
    g_st64_u(c, 0xbf7u);
    g_addsub_is(c, 0x20091fu);
    g_st32_u(c, 0x1bf8u);
    if (COND_LT(c)) { goto L_123b01c; }
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x123b004ull; f_13ea64c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x3e8u);
    g_ld32_u(c, 0x1bf8u);
    c->x[23] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_st64_u(c, 0xbe8u);
L_123b01c:;
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[23] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[23], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[24] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[24], 4) & 0xfffffffu));
    rt_blr(c, 8, 0x123b034u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_ld32_u(c, 0x14662u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x123b048u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_123b05c;
L_123b050:;
    c->x[23] = (uint32_t)(0u | 0xfu);
    goto L_123b05c;
L_123b058:;
    c->x[23] = (uint32_t)(0u | 0u);
L_123b05c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x123b064ull; f_13ea9d4(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x123b07cull; f_12378f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123b0f8; }
    c->x[8] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffffull);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_123b100; }
    g_st64_u(c, 0xbf8u);
    g_addsub_is(c, 0x20091fu);
    g_st32_u(c, 0x1bf9u);
    if (COND_LT(c)) { goto L_123b0c4; }
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x123b0acull; f_13ea64c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x3e8u);
    g_ld32_u(c, 0x1bf9u);
    c->x[24] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_st64_u(c, 0xbe8u);
L_123b0c4:;
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[24] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[24], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[25] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[25], 4) & 0xfffffffu));
    rt_blr(c, 8, 0x123b0dcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_ld32_u(c, 0x14662u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x123b0f0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_123b104;
L_123b0f8:;
    c->x[24] = (uint32_t)(0u | 0xfu);
    goto L_123b104;
L_123b100:;
    c->x[24] = (uint32_t)(0u | 0u);
L_123b104:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x123b10cull; f_13ea96c(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123b124ull; f_123ad78(c);
    g_addsub_rs(c, 0x156dfu);
    g_csel(c, 0x656c8u);
    g_addsub_rs(c, 0x122ffu);
    g_csel(c, 0x622e8u);
    g_addsub_rs(c, 0x1231fu);
    g_csel(c, 0x62308u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x62000u);
L_123b144:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_123b160(Cpu *c) {
    FN_ENTER(0x123b160ull);
L_123b160:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x293u);
    g_ld32_u(c, 0xa95u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x123b194ull; f_12378f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123b1f4; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5d08u);
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[19] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[19], 4) & 0xfffffffu));
    c->x[24] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[21], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x123b1bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123b200; }
    g_ld64_u(c, 0xd6c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x123b1d8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[19] & 0xfu);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0xfu);
    rt_blr(c, 8, 0x123b1ecu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_123b204;
L_123b1f4:;
    g_ld32_u(c, 0xac8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_123b204;
L_123b200:;
    c->x[2] = (uint32_t)(0u | 0u);
L_123b204:;
    g_ld32_u(c, 0xa83u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x123b214ull; f_13ea64c(c);
    g_ld64_u(c, 0x3e0u);
    g_ld32_u(c, 0xbe1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_123b234(Cpu *c) {
    FN_ENTER(0x123b234ull);
L_123b234:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x123b258ull; f_12378f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123b2c0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5d08u);
    c->x[22] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[20] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[20], 4) & 0xfffffffu));
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[19] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[19], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x123b280u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123b2cc; }
    g_ld64_u(c, 0xd6a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x123b29cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2503u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0xfu);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0xfu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 3));
L_123b2c0:;
    g_ld32_u(c, 0xaa8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_123b2d0;
L_123b2cc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_123b2d0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_123b2e4(Cpu *c) {
    FN_ENTER(0x123b2e4ull);
L_123b2e4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x123b308ull; f_12378f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123b370; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5d08u);
    c->x[22] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[20] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[20], 4) & 0xfffffffu));
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[19] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[19], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x123b330u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123b378; }
    g_ld64_u(c, 0xd6a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x123b34cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2503u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0xfu);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0xfu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 3));
L_123b370:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    goto L_123b37c;
L_123b378:;
    c->x[0] = (uint32_t)(0u | 0u);
L_123b37c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_123b390(Cpu *c) {
    FN_ENTER(0x123b390ull);
L_123b390:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xc280u);
    g_mov64(c, 0x55u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x123b3c0ull; f_115e368(c);
    g_addsub_is(c, 0x1ea7fu);
    if (COND_NE(c)) { goto L_123b3d0; }
    c->x[1] = (uint32_t)(0u | 0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_123b59c; }
L_123b3d0:;
    g_ld32_u(c, 0xaa8u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_123b410; }
    g_ld32_u(c, 0x13e1u);
    g_ld32_u(c, 0x1be3u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123b3fcull; f_13ea64c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
L_123b410:;
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_123b598; }
    g_ld32_u(c, 0x13e9u);
    g_ld64_u(c, 0x288u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x5d08u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_ld32_u(c, 0x1be9u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123b43cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123b598; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123b454u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x123b460u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123b560; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x915u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x123b474ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 21, 0x123b48cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x916u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x123b4a0ull; f_13eaaa4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 22, 0x123b4b8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x917u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x123b4ccull; f_13eaa3c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 23, 0x123b4e4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x918u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x123b4f8ull; f_13ea9d4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 24, 0x123b510u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x919u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x123b524ull; f_13ea96c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 25, 0x123b53cu);
    g_addsub_rs(c, 0x156dfu);
    g_csel(c, 0x656c8u);
    g_addsub_rs(c, 0x122ffu);
    g_csel(c, 0x622e8u);
    g_addsub_rs(c, 0x1231fu);
    g_csel(c, 0x62308u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x62013u);
    goto L_123b598;
L_123b560:;
    g_ld32_u(c, 0x13e8u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0x1be8u);
    g_ld64_u(c, 0xd680u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x123b580u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    g_addi64(c, 0x103e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x123b594u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_123b598:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_123b59c:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_123b5bc(Cpu *c) {
    FN_ENTER(0x123b5bcull);
L_123b5bc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ld32_u(c, 0x28109u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld32_u(c, 0x41u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x25252au);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[10], 1) & 0x7fffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)((int32_t)(uint32_t)c->x[1] >> 4));
    if (((c->x[10] >> 31) & 1) != 0) { goto L_123b688; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_GE(c)) { goto L_123b688; }
    g_ld32_u(c, 0x843u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)((int32_t)(uint32_t)c->x[3] >> 4));
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[11] >> 31) & 1) != 0) { goto L_123b688; }
    g_addsub_rs(c, 0x1257fu);
    if (COND_GE(c)) { goto L_123b688; }
    g_ld64_u(c, 0x13d08u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    g_ldst_x(c, 0x73a514u);
    if (c->x[20] == 0) { goto L_123b684; }
    g_ld32_u(c, 0x442u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x123b630ull; f_13ea64c(c);
    g_ld32_u(c, 0x17e8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_123b660; }
    g_ld32_u(c, 0x13e1u);
    g_ld32_u(c, 0x1be3u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123b64cull; f_13ea64c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
L_123b660:;
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_123b684; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5508u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x123b680u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_123b684:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_123b688:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_123b698(Cpu *c) {
    FN_ENTER(0x123b698ull);
L_123b698:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    c->x[3] = (uint32_t)((uint32_t)c->x[24] & 0xfu);
    if ((uint32_t)c->x[3] == 0) { goto L_123b768; }
    g_addsub_is(c, 0x1e87fu);
    if (COND_EQ(c)) { goto L_123b768; }
    c->x[5] = (uint32_t)((uint32_t)c->x[23] & 0xfu);
    if ((uint32_t)c->x[5] == 0) { goto L_123b768; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addsub_is(c, 0xfa91fu);
    if (COND_HI(c)) { goto L_123b768; }
    g_addsub_is(c, 0x1e8bfu);
    if (COND_EQ(c)) { goto L_123b768; }
    g_ld32_u(c, 0x282c8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252109u);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[9], 1) & 0x7fffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((int32_t)(uint32_t)c->x[24] >> 4));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_123b8a4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((int32_t)(uint32_t)c->x[23] >> 4));
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { goto L_123b8a4; }
    if (((c->x[10] >> 31) & 1) != 0) { goto L_123b8a4; }
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_123b8a4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    g_ld64_u(c, 0x13ec9u);
    g_ldst_x(c, 0x73a120u);
    if (c->x[0] == 0) { goto L_123b8a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5906u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(rt_br(c, 6));
L_123b768:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x919u);
    c->x[1] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x123b784ull; f_13ea64c(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 25, 0x123b794u);
    g_st32_u(c, 0x260u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x919u);
    c->x[1] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x123b7b4ull; f_13ea64c(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 25, 0x123b7c4u);
    g_st32_u(c, 0x660u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x919u);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x123b7e4ull; f_13ea64c(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 25, 0x123b7f4u);
    g_st32_u(c, 0xa60u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x919u);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x123b814ull; f_13ea64c(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 25, 0x123b824u);
    g_st32_u(c, 0xe60u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x919u);
    c->x[3] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x123b844ull; f_13ea64c(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 25, 0x123b854u);
    g_st32_u(c, 0x1260u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x919u);
    c->x[3] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x123b874ull; f_13ea64c(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 25, 0x123b884u);
    g_st32_u(c, 0x1660u);
L_123b888:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_123b8a4:;
    g_stp32_d(c, 0x14e94u);
    g_stp32_d(c, 0x54e94u);
    g_stp32_d(c, 0x94e94u);
    __asm__ volatile("" ::: "memory"); goto L_123b888;
}
void f_123b8b4(Cpu *c) {
    FN_ENTER(0x123b8b4ull);
L_123b8b4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[1] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x123b8dcull; f_123b390(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x123b8f0ull; f_123b390(c);
    g_addsub_rs(c, 0x14c1fu);
    g_csel(c, 0x58268u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfffffff0u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[22] << 20));
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_123b910(Cpu *c) {
    FN_ENTER(0x123b910ull);
L_123b910:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x123b92cull; f_123ad78(c);
    g_addsub_rs(c, 0x14c1fu);
    g_csel(c, 0x58273u);
    g_ld64_u(c, 0xc280u);
    c->x[30] = 0x123b93cull; f_115e370(c);
    v_ld(c, 2, 0, c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[19] << 2));
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_123b94c(Cpu *c) {
    FN_ENTER(0x123b94cull);
L_123b94c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x123b964ull; f_123ad78(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xc260u);
    c->x[30] = 0x123b970ull; f_115e370(c);
    v_ld(c, 2, 0, c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[20] << 2));
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_123b980(Cpu *c) {
    FN_ENTER(0x123b980ull);
L_123b980:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x668u);
    g_addsub_is(c, 0x20091fu);
    if (COND_CC(c)) { goto L_123b9b4; }
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_13cedc4(c));
L_123b9b4:;
    g_ld32_u(c, 0x268u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa68u);
    g_ld64_u(c, 0xd400u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x123b9d4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4102u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_123b9ec(Cpu *c) {
    FN_ENTER(0x123b9ecull);
L_123b9ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x1fea7fu);
    if (COND_HI(c)) { goto L_123ba44; }
    g_ld64_u(c, 0xd400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[21], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[20] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[20], 4) & 0xfffffffu));
    rt_blr(c, 8, 0x123ba28u);
    c->x[3] = (uint32_t)((uint32_t)c->x[20] & 0xfu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] & 0xfu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_124a698(c));
L_123ba44:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_123ba58(Cpu *c) {
    FN_ENTER(0x123ba58ull);
L_123ba58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1909u);
    g_ld32_u(c, 0x823u);
    g_ldp32_d(c, 0x10448u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x123ba78u);
    g_addsub_is(c, 0x1fe81fu);
    if (COND_LE(c)) { goto L_123ba8c; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_123ba8c:;
    g_ld64_r(c, 8, 0x25ea170u);
    g_ld64_u(c, 0x108u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x6900u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_123baa8(Cpu *c) {
    FN_ENTER(0x123baa8ull);
L_123baa8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x1fea7fu);
    if (COND_HI(c)) { goto L_123bb00; }
    g_ld64_u(c, 0xd400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[21], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[20] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[20], 4) & 0xfffffffu));
    rt_blr(c, 8, 0x123bae4u);
    c->x[3] = (uint32_t)((uint32_t)c->x[20] & 0xfu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] & 0xfu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_124a824(c));
L_123bb00:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_123bb14(Cpu *c) {
    FN_ENTER(0x123bb14ull);
L_123bb14:;
    g_ld32_u(c, 0x14408u);
    g_addsub_is(c, 0x891fu);
    g_csel(c, 0x257fe0u);
    return;
}
void f_123bb24(Cpu *c) {
    FN_ENTER(0x123bb24ull);
L_123bb24:;
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_123bb3c(c));
}
void f_123bb3c(Cpu *c) {
    FN_ENTER(0x123bb3cull);
L_123bb3c:;
    g_addi64(c, 0xe07ffu);
    v_stp_p(c, 0x637d4bu);
    v_stp_p(c, 0x737d09u);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x35u);
    v_ld_u(c, 0xea0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x19u);
    fp_cmp_p(c, 0x800u);
    if (COND_VS(c)) { goto L_123c120; }
    v_ld_u(c, 0x2ea0u);
    fp_cmp_p(c, 0x800u);
    if (COND_VS(c)) { goto L_123c120; }
    v_ld_u(c, 0x4ea0u);
    fp_cmp_p(c, 0x800u);
    if (COND_VS(c)) { goto L_123c120; }
    v_ld_u(c, 0xf00u);
    fp_cmp_p(c, 0x800u);
    if (COND_VS(c)) { goto L_123c120; }
    v_ld_u(c, 0x2f01u);
    fp_cmp_p(c, 0x821u);
    if (COND_VS(c)) { goto L_123c120; }
    v_ld_u(c, 0x4f01u);
    fp_cmp_p(c, 0x821u);
    if (COND_VS(c)) { goto L_123c120; }
    g_st32_u(c, 0x2be3u);
    g_st32_u(c, 0x13e6u);
    g_st64_u(c, 0x7e7u);
    c->x[30] = 0x123bbd0ull; f_12d461c(c);
    g_st32_u(c, 0x33e0u);
    v_ld_u(c, 0x2f00u);
    c->x[30] = 0x123bbdcull; f_12d461c(c);
    v_ld_u(c, 0x4f00u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123bbe8ull; f_12d461c(c);
    v_ld_u(c, 0xea0u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123bbf4ull; f_12d461c(c);
    v_ld_u(c, 0x2ea0u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123bc00ull; f_12d461c(c);
    v_ld_u(c, 0x4ea0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123bc0cull; f_12d461c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x503e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st32_u(c, 0x17fcu);
    g_st32_u(c, 0x37f4u);
    c->x[30] = 0x123bc2cull; f_13eaec8(c);
    g_ld32_u(c, 0x33e1u);
    g_addi64(c, 0x403e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_st32_u(c, 0x2ffau);
    g_st32_u(c, 0x27fbu);
    c->x[30] = 0x123bc48ull; f_13eaec8(c);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x123bc5cu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x123bc6cu);
    g_st64_u(c, 0x1fe0u);
    g_st32_u(c, 0x23f7u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_123bcd8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7108u);
    g_addi64(c, 0x503e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    rt_blr(c, 8, 0x123bc90u);
    g_ld64_r(c, 8, 0x25ea858u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_123bcd8; }
    g_ld32_u(c, 0x13e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_123bcc0; }
    g_ld64_u(c, 0x1fe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11108u);
    rt_blr(c, 8, 0x123bcbcu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_123bcd8; }
L_123bcc0:;
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_123bd20; }
    g_ld64_u(c, 0x7e0u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x123bcd4ull; f_118fe64(c);
    if (c->x[0] == 0) { goto L_123bd20; }
L_123bcd8:;
    g_ld64_u(c, 0x1fe0u);
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x2be9u);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ld64_u(c, 0xa908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x123bcf4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123bd20; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7d08u);
    g_addi64(c, 0x503e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x304u);
    rt_blr(c, 8, 0x123bd18u);
    g_mov64(c, 0x1au);
    if (c->x[26] != 0) { goto L_123c124; }
L_123bd20:;
    g_st32_u(c, 0x7f6u);
    g_ld64_r(c, 8, 0x25ea858u);
    g_ld64_r(c, 23, 0x25ea120u);
    g_ld32_u(c, 0x17fbu);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3ead29u);
    fp_imm_d(c, 8, 0x3ff0000000000000ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0xc8u);
    v_ld_u(c, 0x3ecd0au);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3eed0bu);
    goto L_123c0e0;
L_123bd68:;
    v_ld_u(c, 0x2ea4u);
    fp_cmp_p(c, 0x884u);
    if (COND_VS(c)) { goto L_123c120; }
    v_ld_u(c, 0x4ea5u);
    fp_cmp_p(c, 0x8a5u);
    if (COND_VS(c)) { goto L_123c120; }
    g_ld32_u(c, 0x27ebu);
    g_addsub_rs(c, 0x12e7fu);
    if (COND_NE(c)) { goto L_123bda8; }
    g_ld32_u(c, 0x2fe8u);
    g_ld32_u(c, 0x37e9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_123bda8; }
    g_ld32_u(c, 0x33e8u);
    g_addsub_rs(c, 0x1237fu);
    if (COND_EQ(c)) { goto L_123c0f0; }
L_123bda8:;
    g_ld32_u(c, 0x33e8u);
    g_addsub_rs(c, 0x16d1fu);
    if (COND_LE(c)) { goto L_123bdc4; }
    fp_fromint_d(c, 0, (uint32_t)c->x[27], 32, 0, 0);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_123bdd0;
L_123bdc4:;
    fp_fromint_d(c, 0, (uint32_t)c->x[27], 32, 0, 0);
    fp_csel_d(c, COND_LT(c), 0, 0, 9);
    g_csel(c, 0x257fe8u);
L_123bdd0:;
    g_ld32_u(c, 0x2fe9u);
    g_ld32_u(c, 0x37eau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { goto L_123bdf4; }
    g_ld32_u(c, 0x37e9u);
    fp_fromint_d(c, 1, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint32_t)(0u | 0x1u);
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_ADD << 15));
    goto L_123be04;
L_123bdf4:;
    g_ld32_u(c, 0x37eau);
    fp_fromint_d(c, 1, (uint32_t)c->x[10], 32, 0, 0);
    fp_csel_d(c, COND_LT(c), 1, 1, 9);
    g_csel(c, 0x257fe9u);
L_123be04:;
    g_addsub_rs(c, 0x14d7fu);
    if (COND_LE(c)) { goto L_123be1c; }
    fp_fromint_d(c, 2, (uint32_t)c->x[19], 32, 0, 0);
    fp_op_p(c, 0x102042u | ((uint32_t)FOP_ADD << 15));
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_123be28;
L_123be1c:;
    fp_fromint_d(c, 2, (uint32_t)c->x[19], 32, 0, 0);
    fp_csel_d(c, COND_LT(c), 2, 2, 9);
    g_csel(c, 0x257feau);
L_123be28:;
    v_ldp_p(c, 0x360e6u);
    fp_op_p(c, 0x100cc6u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x4f10u);
    v_bin_p(c, 0x3a531u | ((uint32_t)VOP_ORR << 18));
    if ((uint32_t)c->x[8] == 0) { goto L_123be44; }
    fp_op_p(c, 0x100c11u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101a31u | ((uint32_t)FOP_DIV << 15));
L_123be44:;
    fp_op_p(c, 0x1010e7u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a532u | ((uint32_t)VOP_ORR << 18));
    if ((uint32_t)c->x[9] == 0) { goto L_123be58; }
    fp_op_p(c, 0x101032u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101e52u | ((uint32_t)FOP_DIV << 15));
L_123be58:;
    fp_op_p(c, 0x101610u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a534u | ((uint32_t)VOP_ORR << 18));
    if ((uint32_t)c->x[10] == 0) { goto L_123be6c; }
    fp_op_p(c, 0x101453u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x104274u | ((uint32_t)FOP_DIV << 15));
L_123be6c:;
    fp_cmp_p(c, 0x951u);
    fp_csel_d(c, COND_EQ(c), 19, 11, 17);
    fp_cmp_p(c, 0x952u);
    fp_csel_d(c, COND_EQ(c), 17, 11, 18);
    fp_cmp_p(c, 0x954u);
    fp_csel_d(c, COND_EQ(c), 18, 11, 20);
    fp_cmp_p(c, 0xa33u);
    if (COND_PL(c)) { goto L_123bebc; }
    fp_cmp_p(c, 0xa53u);
    if (COND_PL(c)) { goto L_123bebc; }
    g_ld32_u(c, 0x33e8u);
    g_addsub_rs(c, 0x16d1fu);
    g_ld64_r(c, 8, 0x25ea118u);
    fp_op_p(c, 0x104ce1u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104e02u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    g_csel(c, 0xe5d08u);
    g_ld64_u(c, 0x114u);
    goto L_123bf24;
L_123bebc:;
    fp_cmp_p(c, 0xa51u);
    if (COND_PL(c)) { goto L_123befc; }
    g_ld32_u(c, 0x2fe8u);
    g_ld32_u(c, 0x37e9u);
    fp_op_p(c, 0x1044c0u | ((uint32_t)FOP_MUL << 15));
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint64_t)(0x25ea000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x9908u);
    g_ld64_u(c, 0x9529u);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104603u | ((uint32_t)FOP_MUL << 15));
    g_csel(c, 0xe2128u);
    g_ld64_u(c, 0x114u);
    fp_op_p(c, 0x101462u | ((uint32_t)FOP_ADD << 15));
    goto L_123bf28;
L_123befc:;
    c->x[8] = (uint64_t)(0x25ea000ull);
    c->x[9] = (uint64_t)(0x25ea000ull);
    fp_op_p(c, 0x1048c0u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0xa108u);
    g_ld64_u(c, 0x9d29u);
    g_addsub_rs(c, 0x14d7fu);
    fp_op_p(c, 0x1048e1u | ((uint32_t)FOP_MUL << 15));
    g_csel(c, 0xe2128u);
    g_ld64_u(c, 0x114u);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_ADD << 15));
L_123bf24:;
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_ADD << 15));
L_123bf28:;
    c->x[30] = 0x123bf2cull; f_13fbe74(c);
    g_mov64(c, 0x15u);
    v_ld_u(c, 0xea0u);
    c->x[30] = 0x123bf38ull; f_12d461c(c);
    g_ld64_u(c, 0x2e8u);
    v_ld_u(c, 0x2ea0u);
    g_mov64(c, 0x2fcu);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20ffe8u);
    c->x[27] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    c->x[30] = 0x123bf54ull; f_12d461c(c);
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_u(c, 0x108u);
    v_ld_u(c, 0x4ea0u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20ffe8u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    c->x[30] = 0x123bf74ull; f_12d461c(c);
    g_ld64_r(c, 8, 0x25ea140u);
    g_st32_u(c, 0x37f7u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a29fu);
    g_csel(c, 0x20ffe8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    g_stp32_d(c, 0x297efbu);
    g_st32_u(c, 0x5bf3u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x123bfacu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x123bfbcu);
    g_ld32_u(c, 0x23e8u);
    g_st64_u(c, 0x1fe0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_123c040; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x123bfd8u);
    g_ld64_r(c, 8, 0x25f0c98u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_123c040; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x7108u);
    g_addi64(c, 0x503e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    rt_blr(c, 8, 0x123c004u);
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_123c040; }
    g_ld32_u(c, 0x13e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_123c02c; }
    g_ld64_u(c, 0x1fe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11108u);
    rt_blr(c, 8, 0x123c028u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_123c040; }
L_123c02c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c0d8; }
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x123c03cull; f_118fe64(c);
    if (c->x[0] == 0) { goto L_123c0d8; }
L_123c040:;
    g_ld64_u(c, 0x1fe0u);
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x2be9u);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ld64_u(c, 0xa908u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x123c05cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123c090; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x7d08u);
    g_addi64(c, 0x503e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x304u);
    rt_blr(c, 8, 0x123c080u);
    g_mov64(c, 0x14u);
    if (c->x[20] != 0) { goto L_123c150; }
    g_mov64(c, 0x397u);
    goto L_123c0cc;
L_123c090:;
    g_mov64(c, 0x397u);
    if (c->x[26] == 0) { goto L_123c0ac; }
    g_ld64_u(c, 0x1740u);
    if (c->x[0] == 0) { goto L_123c0a4; }
    c->x[30] = 0x123c0a4ull; f_1993698(c);
L_123c0a4:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x123c0acull; f_19935d8(c);
L_123c0ac:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x123c0b4ull; f_19935a8(c);
    g_addi64(c, 0x503e4u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x123c0ccull; f_11f5d54(c);
L_123c0cc:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if (((c->x[22] >> 31) & 1) == 0) { goto L_123c0e0; }
    goto L_123c100;
L_123c0d8:;
    g_mov64(c, 0x397u);
    __asm__ volatile("" ::: "memory"); goto L_123c0cc;
L_123c0e0:;
    v_ld_u(c, 0xea3u);
    fp_cmp_p(c, 0x863u);
    if (COND_VC(c)) { __asm__ volatile("" ::: "memory"); goto L_123bd68; }
    goto L_123c120;
L_123c0f0:;
    g_ld32_u(c, 0x7e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_123c124; }
    if (c->x[26] != 0) { goto L_123c10c; }
    goto L_123c124;
L_123c100:;
    g_ld32_u(c, 0x7e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_123c124; }
    if (c->x[26] == 0) { goto L_123c124; }
L_123c10c:;
    g_ld64_u(c, 0x1740u);
    if (c->x[0] == 0) { goto L_123c118; }
    c->x[30] = 0x123c118ull; f_1993698(c);
L_123c118:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x123c120ull; f_19935d8(c);
L_123c120:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_123c124:;
    v_ldp_p(c, 0x737d09u);
    g_mov64(c, 0x340u);
    v_ldp_p(c, 0x637d4bu);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_123c150:;
    if (c->x[26] == 0) { goto L_123c168; }
    g_ld64_u(c, 0x1740u);
    if (c->x[0] == 0) { goto L_123c160; }
    c->x[30] = 0x123c160ull; f_1993698(c);
L_123c160:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x123c168ull; f_19935d8(c);
L_123c168:;
    g_mov64(c, 0x29au);
    __asm__ volatile("" ::: "memory"); goto L_123c124;
}
void f_123c170(Cpu *c) {
    FN_ENTER(0x123c170ull);
L_123c170:;
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_123bb3c(c));
}
void f_123c188(Cpu *c) {
    FN_ENTER(0x123c188ull);
L_123c188:;
    g_addi64(c, 0x607ffu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8d17u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c1dc; }
    c->x[30] = 0x123c1dcull; f_19936c8(c);
L_123c1dc:;
    v_ldp_p(c, 0x15820u);
    v_ld_u(c, 0x4ac3u);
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
    fp_imm_s(c, 5, 0x41800000u);
    v_bin_p(c, 0x3a523u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a104u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 23, 0x123c22cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c238; }
    c->x[30] = 0x123c238ull; f_1993698(c);
L_123c238:;
    v_ldp_p(c, 0x137d09u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_123c254(Cpu *c) {
    FN_ENTER(0x123c254ull);
L_123c254:;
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
    g_ldp64_d(c, 0x650317u);
    v_bin_p(c, 0x394a8u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x39089u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c6au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3884bu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842cu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800du | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_EQ(c)) { goto L_123c314; }
L_123c2ac:;
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1d19u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c2d0; }
    c->x[30] = 0x123c2d0ull; f_19936c8(c);
L_123c2d0:;
    v_bin_p(c, 0x3b5a0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a943u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a524u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e1u);
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 25, 0x123c2fcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c308; }
    c->x[30] = 0x123c308ull; f_1993698(c);
L_123c308:;
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123c2ac; }
L_123c314:;
    v_ldp_p(c, 0x337d09u);
    g_ld64_u(c, 0x23f9u);
    v_ldp_p(c, 0x237d4bu);
    v_ldp_p(c, 0x137d8du);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_123c33c(Cpu *c) {
    FN_ENTER(0x123c33cull);
L_123c33c:;
    return;
}
void f_123c340(Cpu *c) {
    FN_ENTER(0x123c340ull);
L_123c340:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ldp64_d(c, 0x6502f6u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_123c390; }
    c->x[21] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
L_123c36c:;
    g_ldst_s(c, 0x85ec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x123c388u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123c36c; }
L_123c390:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_123c3a4(Cpu *c) {
    FN_ENTER(0x123c3a4ull);
L_123c3a4:;
    v_stp_p(c, 0x393fd8du);
    v_stp_p(c, 0x137d4bu);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    v_bin_p(c, 0x394a8u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x39089u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c6au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3884bu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842cu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800du | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x123c3f4ull; f_110fc4c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123c400ull; f_110fc5c(c);
    g_ldp64_d(c, 0x655ef8u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_123c450; }
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
L_123c410:;
    g_ldst_s(c, 0x85f00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    v_bin_p(c, 0x3b5a0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a943u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a524u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    rt_blr(c, 8, 0x123c448u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123c410; }
L_123c450:;
    v_ldp_p(c, 0x237d09u);
    v_ldp_p(c, 0x137d4bu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    v_ldp_p(c, 0x72fd8du);
    return;
}
void f_123c470(Cpu *c) {
    FN_ENTER(0x123c470ull);
L_123c470:;
    v_stp_p(c, 0x393fd8du);
    v_stp_p(c, 0x137d4bu);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    v_bin_p(c, 0x394a8u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x39089u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c6au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3884bu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842cu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800du | ((uint32_t)VOP_ORR << 18));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x123c4c4ull; f_110fc4c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123c4d0ull; f_110fc5c(c);
    g_ldp64_d(c, 0x656317u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_EQ(c)) { goto L_123c524; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[22]);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
L_123c4e4:;
    g_ldst_s(c, 0x85ee0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    v_bin_p(c, 0x3b5a0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3b181u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad62u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a943u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a524u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a105u | ((uint32_t)VOP_ORR << 18));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    rt_blr(c, 8, 0x123c51cu);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123c4e4; }
L_123c524:;
    v_ldp_p(c, 0x237d09u);
    v_ldp_p(c, 0x137d4bu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    v_ldp_p(c, 0x72fd8du);
    return;
}
void f_123c544(Cpu *c) {
    FN_ENTER(0x123c544ull);
L_123c544:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x434d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123c588; }
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_123c578; }
    c->x[30] = 0x123c578ull; f_19936c8(c);
L_123c578:;
    g_ld64_u(c, 0x8668u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8668u);
    goto L_123c590;
L_123c588:;
    g_addi64(c, 0x100260u);
    c->x[30] = 0x123c590ull; f_10a65d0(c);
L_123c590:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_123c5a0(Cpu *c) {
    FN_ENTER(0x123c5a0ull);
L_123c5a0:;
    g_addi64(c, 0x807ffu);
    v_st_u(c, 0xcfe8u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x1ed00u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x308d08u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x13u);
    c->x[30] = 0x123c5dcull; f_12d461c(c);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x22d00u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123c5f0ull; f_12d461c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_123c81c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_ld8_u(c, 0x14018u);
    c->x[23] = (uint32_t)(0xc800000u);
    rt_blr(c, 8, 0x123c610u);
    if ((uint32_t)c->x[24] != 0) { goto L_123c648; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_EQ(c)) { goto L_123c648; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x123c63cu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_123c81c; }
L_123c648:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x123c658u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_NE(c)) { goto L_123c708; }
    g_ld64_u(c, 0x297u);
    g_st64_u(c, 0x13f7u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_123c67c; }
    c->x[30] = 0x123c67cull; f_19936c8(c);
L_123c67c:;
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0xe8dc09u);
    g_ld64_u(c, 0x408u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_123c6ac; }
    g_ld64_u(c, 0x28au);
L_123c694:;
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_123c6ac; }
    g_addi64(c, 0x10129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123c694; }
L_123c6ac:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_123c6ec; }
    g_ld64_u(c, 0x7e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123c6e4; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x17e0u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_123c6d4; }
    c->x[30] = 0x123c6d4ull; f_19936c8(c);
L_123c6d4:;
    g_ld64_u(c, 0x7a68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7a68u);
    goto L_123c6ec;
L_123c6e4:;
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x123c6ecull; f_12473ec(c);
L_123c6ec:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x11508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x123c6fcu);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_123c708; }
    c->x[30] = 0x123c708ull; f_1993698(c);
L_123c708:;
    c->x[0] = (uint32_t)(0x2au);
    c->x[30] = 0x123c710ull; f_170f49c(c);
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x123c728u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6516u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_123c74c; }
    c->x[30] = 0x123c74cull; f_19936c8(c);
L_123c74c:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x123c758u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_123c764; }
    c->x[30] = 0x123c764ull; f_1993698(c);
L_123c764:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123c76cull; f_170f49c(c);
    g_addi64(c, 0x10275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123c778ull; f_170b474(c);
    c->x[0] = (uint32_t)(0x2bu);
    c->x[30] = 0x123c780ull; f_170f49c(c);
    g_ldp64_d(c, 0xf4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123c7b4; }
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_123c7a4; }
    c->x[30] = 0x123c7a4ull; f_19936c8(c);
L_123c7a4:;
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1e68u);
    goto L_123c7c0;
L_123c7b4:;
    g_addi64(c, 0x30260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x123c7c0ull; f_10a65d0(c);
L_123c7c0:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123c7c8ull; f_170f49c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123c7d0ull; f_170b478(c);
    c->x[0] = (uint32_t)(0x2cu);
    c->x[30] = 0x123c7d8ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d15u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c7f8; }
    c->x[30] = 0x123c7f8ull; f_19936c8(c);
L_123c7f8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x123c804u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c810; }
    c->x[30] = 0x123c810ull; f_1993698(c);
L_123c810:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123c818ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_123c81c:;
    v_ld_u(c, 0xcfe8u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_123c838(Cpu *c) {
    FN_ENTER(0x123c838ull);
L_123c838:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ldp64_d(c, 0x6502d5u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_123c8a8; }
L_123c860:;
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2517u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c884; }
    c->x[30] = 0x123c884ull; f_19936c8(c);
L_123c884:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 23, 0x123c890u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c89c; }
    c->x[30] = 0x123c89cull; f_1993698(c);
L_123c89c:;
    g_addi64(c, 0x82b5u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123c860; }
L_123c8a8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_123c8c0(Cpu *c) {
    FN_ENTER(0x123c8c0ull);
L_123c8c0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ldp64_d(c, 0x6502d5u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_123c930; }
L_123c8e8:;
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2917u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c90c; }
    c->x[30] = 0x123c90cull; f_19936c8(c);
L_123c90c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 23, 0x123c918u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c924; }
    c->x[30] = 0x123c924ull; f_1993698(c);
L_123c924:;
    g_addi64(c, 0x82b5u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123c8e8; }
L_123c930:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_123c948(Cpu *c) {
    FN_ENTER(0x123c948ull);
L_123c948:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ldp64_d(c, 0x6502d5u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_123c9b8; }
L_123c970:;
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d17u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c994; }
    c->x[30] = 0x123c994ull; f_19936c8(c);
L_123c994:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 23, 0x123c9a0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123c9ac; }
    c->x[30] = 0x123c9acull; f_1993698(c);
L_123c9ac:;
    g_addi64(c, 0x82b5u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123c970; }
L_123c9b8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_123c9d0(Cpu *c) {
    FN_ENTER(0x123c9d0ull);
L_123c9d0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1ad08u);
    rt_blr(c, 8, 0x123ca04u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123ca18; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15508u);
    rt_blr(c, 8, 0x123ca18u);
L_123ca18:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1a908u);
    rt_blr(c, 8, 0x123ca28u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123ca3c; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15908u);
    rt_blr(c, 8, 0x123ca3cu);
L_123ca3c:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x123ca4cu);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x123ca5cu);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_123cb74; }
    g_ldp64_d(c, 0x3b4ef6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_123cb2c; }
L_123ca78:;
    g_ldp64_d(c, 0x152b8u);
    if (c->x[21] == 0) { goto L_123caa0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123ca88ull; f_19936c8(c);
    g_ld64_u(c, 0x2d9u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123ca94ull; f_1993698(c);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { goto L_123caac; }
    goto L_123cabc;
L_123caa0:;
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_123cabc; }
L_123caac:;
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123ca78; }
    goto L_123cb2c;
L_123cabc:;
    g_ld64_u(c, 0x7a77u);
    g_addi64(c, 0x102d5u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_123cb08; }
L_123cacc:;
    g_ldp64_d(c, 0x15528u);
    g_ldst_s(c, 0x1f81ea0u);
    g_stp64_d(c, 0x157ffu);
    g_stp64_d(c, 0xfd5528u);
    if (c->x[0] == 0) { goto L_123cae4; }
    c->x[30] = 0x123cae4ull; f_1993698(c);
L_123cae4:;
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123cacc; }
    g_ld64_u(c, 0x7a68u);
    c->x[9] = (uint64_t)(c->x[21] - c->x[8]);
    g_addsub_is(c, 0x20d3fu);
    if (COND_EQ(c)) { goto L_123cb2c; }
    g_addi64(c, 0x106b6u);
    g_mov64(c, 0x115u);
L_123cb08:;
    g_addi64(c, 0x106a8u);
    g_st64_u(c, 0x7a68u);
    g_ldst_s(c, 0x1f81ea0u);
    if (c->x[0] == 0) { goto L_123cb20; }
    c->x[30] = 0x123cb1cull; f_1993698(c);
    g_ld64_u(c, 0x7a68u);
L_123cb20:;
    g_addsub_rs(c, 0x1d91fu);
    g_mov64(c, 0x115u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123cb08; }
L_123cb2c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x11508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x123cb3cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa515u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123cb5c; }
    c->x[30] = 0x123cb5cull; f_19936c8(c);
L_123cb5c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x123cb68u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123cb74; }
    c->x[30] = 0x123cb74ull; f_1993698(c);
L_123cb74:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_123cb90(Cpu *c) {
    FN_ENTER(0x123cb90ull);
L_123cb90:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x123cbc8u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x123cbd8u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x123cbe8u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_123cd00; }
    g_ldp64_d(c, 0x3b4ef6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_123ccb8; }
L_123cc04:;
    g_ldp64_d(c, 0x152b8u);
    if (c->x[21] == 0) { goto L_123cc2c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123cc14ull; f_19936c8(c);
    g_ld64_u(c, 0x2d9u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123cc20ull; f_1993698(c);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { goto L_123cc38; }
    goto L_123cc48;
L_123cc2c:;
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_123cc48; }
L_123cc38:;
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123cc04; }
    goto L_123ccb8;
L_123cc48:;
    g_ld64_u(c, 0x7a77u);
    g_addi64(c, 0x102d5u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_123cc94; }
L_123cc58:;
    g_ldp64_d(c, 0x15528u);
    g_ldst_s(c, 0x1f81ea0u);
    g_stp64_d(c, 0x157ffu);
    g_stp64_d(c, 0xfd5528u);
    if (c->x[0] == 0) { goto L_123cc70; }
    c->x[30] = 0x123cc70ull; f_1993698(c);
L_123cc70:;
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123cc58; }
    g_ld64_u(c, 0x7a68u);
    c->x[9] = (uint64_t)(c->x[21] - c->x[8]);
    g_addsub_is(c, 0x20d3fu);
    if (COND_EQ(c)) { goto L_123ccb8; }
    g_addi64(c, 0x106b6u);
    g_mov64(c, 0x115u);
L_123cc94:;
    g_addi64(c, 0x106a8u);
    g_st64_u(c, 0x7a68u);
    g_ldst_s(c, 0x1f81ea0u);
    if (c->x[0] == 0) { goto L_123ccac; }
    c->x[30] = 0x123cca8ull; f_1993698(c);
    g_ld64_u(c, 0x7a68u);
L_123ccac:;
    g_addsub_rs(c, 0x1d91fu);
    g_mov64(c, 0x115u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123cc94; }
L_123ccb8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x11508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x123ccc8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa515u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_123cce8; }
    c->x[30] = 0x123cce8ull; f_19936c8(c);
L_123cce8:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x123ccf4u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_123cd00; }
    c->x[30] = 0x123cd00ull; f_1993698(c);
L_123cd00:;
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x56109u);
    if ((uint32_t)c->x[9] == 0) { goto L_123cd88; }
    g_ld32_u(c, 0x15d15u);
    g_ld32_u(c, 0x16516u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0x5d08u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x123cd30u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123cd88; }
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x123cd4cu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6916u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_123cd70; }
    c->x[30] = 0x123cd70ull; f_19936c8(c);
L_123cd70:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x123cd7cu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_123cd88; }
    c->x[30] = 0x123cd88ull; f_1993698(c);
L_123cd88:;
    g_addi64(c, 0x10275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123cd94ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_123ce28; }
    g_ld64_u(c, 0x288u);
L_123cda4:;
    g_ld64_u(c, 0x2e9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_123cdc0; }
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123cda4; }
    goto L_123ce28;
L_123cdc0:;
    g_addi64(c, 0x102f8u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_EQ(c)) { goto L_123ce04; }
L_123cdcc:;
    g_ldp64_d(c, 0x16128u);
    g_ldst_s(c, 0x1f81f00u);
    g_stp64_d(c, 0x163ffu);
    g_stp64_d(c, 0xfd6128u);
    if (c->x[0] == 0) { goto L_123cde4; }
    c->x[30] = 0x123cde4ull; f_1993698(c);
L_123cde4:;
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123cdcc; }
    g_ld64_u(c, 0x1e76u);
    c->x[8] = (uint64_t)(c->x[24] - c->x[22]);
    g_addsub_is(c, 0x20d1fu);
    if (COND_EQ(c)) { goto L_123ce28; }
    g_addi64(c, 0x10717u);
L_123ce04:;
    g_addi64(c, 0x106c8u);
    g_st64_u(c, 0x1e68u);
    g_ldst_s(c, 0x1f81ec0u);
    if (c->x[0] == 0) { goto L_123ce1c; }
    c->x[30] = 0x123ce18ull; f_1993698(c);
    g_ld64_u(c, 0x1e68u);
L_123ce1c:;
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x116u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123ce04; }
L_123ce28:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123ce30ull; f_170b478(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa115u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123ce50; }
    c->x[30] = 0x123ce50ull; f_19936c8(c);
L_123ce50:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x123ce5cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123ce68; }
    c->x[30] = 0x123ce68ull; f_1993698(c);
L_123ce68:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_123ce84(Cpu *c) {
    FN_ENTER(0x123ce84ull);
L_123ce84:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_ldp64_d(c, 0x670128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123ceb4; }
    g_st64_u(c, 0x101u);
    g_ld64_u(c, 0xcc08u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xcc08u);
    goto L_123cec0;
L_123ceb4:;
    g_addi64(c, 0x190000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x123cec0ull; f_12475f4(c);
L_123cec0:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_123cecc(Cpu *c) {
    FN_ENTER(0x123ceccull);
L_123cecc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x654d14u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_123cf48; }
L_123ceec:;
    g_ld64_u(c, 0x289u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_123cf08; }
    g_addi64(c, 0x8294u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123ceec; }
    goto L_123cf48;
L_123cf08:;
    g_addi64(c, 0x8281u);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[21] == 0) { goto L_123cf24; }
    g_mov64(c, 0x280u);
    hle_memmove(c);
    g_ld64_u(c, 0xce68u);
L_123cf24:;
    c->x[9] = (uint64_t)(c->x[20] + (c->x[21] << 3));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123cf48; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xce68u);
L_123cf48:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_123cf58(Cpu *c) {
    FN_ENTER(0x123cf58ull);
L_123cf58:;
    g_addi64(c, 0xf07ffu);
    v_st_u(c, 0x20fe8u);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    fp_imm_s(c, 8, 0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x15u);
    c->x[0] = 0x1cdf4a9ull;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_st32_u(c, 0x7e3u);
    g_ldst_s(c, 0x1a80fa2u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x123cfa4ull; f_16aaf64(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cded75ull;
    c->x[30] = 0x123cfb4ull; f_16aaf64(c);
    g_ld64_r(c, 8, 0x25eac78u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x123cfc4ull; f_13cedc4(c);
    g_ld64_u(c, 0x122b6u);
    g_ld64_u(c, 0x126a8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_123cfec; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[22]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x126a8u);
L_123cfec:;
    g_ld64_u(c, 0x12aa9u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[22]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0xcd3fu);
    if (COND_HI(c)) { goto L_123d048; }
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[23] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[30] = 0x123d00cull; f_19935a8(c);
    g_mov64(c, 0x18u);
    g_addsub_is(c, 0x2effu);
    c->x[25] = (uint64_t)(c->x[24] + c->x[23]);
    g_addi64(c, 0x38313u);
    if (COND_LT(c)) { goto L_123d030; }
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_123d030:;
    g_st64_u(c, 0x122b8u);
    g_st64_u(c, 0x126b9u);
    g_st64_u(c, 0x12ab3u);
    if (c->x[22] == 0) { goto L_123d048; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123d048ull; f_19935d8(c);
L_123d048:;
    g_ldst_s(c, 0x1a81fb3u);
    g_addi64(c, 0x2402a8u);
    g_st64_u(c, 0x17e8u);
    v_ld_u(c, 0xe60u);
    c->x[30] = 0x123d05cull; f_12d461c(c);
    v_ld_u(c, 0x6e60u);
    fp_dp1_p(c, 0x5000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123d06cull; f_12d4654(c);
    g_st32_u(c, 0xfe0u);
    v_ld_u(c, 0x2e60u);
    c->x[30] = 0x123d078ull; f_12d461c(c);
    v_ld_u(c, 0x8e60u);
    fp_dp1_p(c, 0x5000u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123d088ull; f_12d4654(c);
    v_ld_u(c, 0x4e60u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123d094ull; f_12d461c(c);
    v_ld_u(c, 0xae60u);
    fp_dp1_p(c, 0x5000u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123d0a4ull; f_12d4654(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_123d0bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x123d0bcu);
L_123d0bc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x123d0c8ull; f_16aaf90(c);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_123d2c0; }
    g_ld64_u(c, 0xc2b7u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x6913u);
    g_addi64(c, 0x703e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x123d0e8ull; f_13ea65c(c);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 19, 0x123d0f4u);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_123d2c0; }
    if (((c->x[27] >> 0) & 1) == 0) { goto L_123d2c0; }
    fp_imm_d(c, 0, 0x4024000000000000ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123d10cull; f_100105c(c);
    g_ld64_u(c, 0xae8u);
    g_st64_u(c, 0x1408u);
    g_st64_u(c, 0x3be0u);
    g_ld64_u(c, 0x126a8u);
    g_ld64_u(c, 0x12aa9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_123d13c; }
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x126a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x126a8u);
    goto L_123d148;
L_123d13c:;
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x123d148ull; f_1247750(c);
L_123d148:;
    fp_imm_d(c, 0, 0x4024000000000000ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123d154ull; f_100105c(c);
    v_ld_u(c, 0xaee0u);
    fp_imm_d(c, 8, 0ull);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x4c00u);
    g_st64_u(c, 0x3be0u);
    g_ld64_u(c, 0x126a8u);
    g_ld64_u(c, 0x12aa9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_123d18c; }
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x126a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x126a8u);
    goto L_123d198;
L_123d18c:;
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x123d198ull; f_1247750(c);
L_123d198:;
    fp_imm_d(c, 0, 0x4024000000000000ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123d1a4ull; f_100105c(c);
    v_ld_u(c, 0x6ee0u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xc00u);
    g_st64_u(c, 0x3be0u);
    g_ld64_u(c, 0x126a8u);
    g_ld64_u(c, 0x12aa9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_123d1d8; }
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x126a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x126a8u);
    goto L_123d1e4;
L_123d1d8:;
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x123d1e4ull; f_1247750(c);
L_123d1e4:;
    fp_imm_d(c, 0, 0x4024000000000000ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123d1f0ull; f_100105c(c);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xc08u);
    g_st64_u(c, 0x3be0u);
    g_ld64_u(c, 0x126a8u);
    g_ld64_u(c, 0x12aa9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_123d220; }
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x126a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x126a8u);
    goto L_123d22c;
L_123d220:;
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x123d22cull; f_1247750(c);
L_123d22c:;
    fp_imm_d(c, 0, 0x4024000000000000ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123d238ull; f_100105c(c);
    v_ld_u(c, 0x8ee0u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x2c00u);
    g_st64_u(c, 0x3be0u);
    g_ld64_u(c, 0x126a8u);
    g_ld64_u(c, 0x12aa9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_123d26c; }
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x126a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x126a8u);
    goto L_123d278;
L_123d26c:;
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x123d278ull; f_1247750(c);
L_123d278:;
    fp_imm_d(c, 0, 0x4024000000000000ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123d284ull; f_100105c(c);
    g_ld64_u(c, 0x6e8u);
    g_st64_u(c, 0x1008u);
    g_st64_u(c, 0x3be0u);
    g_ld64_u(c, 0x126a8u);
    g_ld64_u(c, 0x12aa9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_123d2b4; }
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x126a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x126a8u);
    goto L_123d2c0;
L_123d2b4:;
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x123d2c0ull; f_1247750(c);
L_123d2c0:;
    g_addi64(c, 0x603e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123d2d4ull; f_13eaec8(c);
    g_ldp32_d(c, 0x57d09u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GT(c)) { goto L_123d4d4; }
    g_ld32_u(c, 0xbfbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    g_st32_u(c, 0x27e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x2u);
    g_st32_u(c, 0x17e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x3u);
    c->x[24] = (uint32_t)(0u - (uint32_t)c->x[25]);
    g_st32_u(c, 0x13e8u);
    g_st32_u(c, 0x1ff6u);
L_123d304:;
    g_ld32_u(c, 0x27e8u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_GT(c)) { goto L_123d4c4; }
    g_ldp32_d(c, 0x57d28u);
    g_addsub_rs(c, 0x1237fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1277fu);
    g_ld32_u(c, 0x27fcu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_st32_u(c, 0x23e8u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[27] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[27], 4) & 0xfffffffu));
    g_st32_u(c, 0x1be8u);
L_123d338:;
    g_ld32_u(c, 0x27e8u);
    g_addsub_rs(c, 0x1239fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x15b9fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld32_u(c, 0x23e9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x4a7fu);
    if (COND_EQ(c)) { goto L_123d4b4; }
    c->x[8] = (uint32_t)(0u | 0x40u);
    g_stp32_d(c, 0x317d1bu);
    g_st32_u(c, 0x6bfcu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5d08u);
    g_ld32_u(c, 0x1be1u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[28] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[28], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x123d388u);
    g_ld32_u(c, 0x17e8u);
    g_addsub_rs(c, 0x1651fu);
    if (COND_GT(c)) { goto L_123d4b4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_123d4b4; }
    if ((uint32_t)c->x[19] == 0) { goto L_123d438; }
    g_ld32_u(c, 0x13e8u);
    c->x[26] = (uint32_t)(0xffffffffu);
L_123d3a8:;
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    if ((uint32_t)c->x[26] == 0) { goto L_123d424; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_123d424; }
    g_stp32_d(c, 0x317e7bu);
    g_st32_u(c, 0x6bfcu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x123d3d8u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x7516u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_123d3fc; }
    c->x[30] = 0x123d3fcull; f_19936c8(c);
L_123d3fc:;
    g_ldst_s(c, 0x1a81fa3u);
    g_ld64_u(c, 0x17e4u);
    g_addi64(c, 0x603e2u);
    g_addi64(c, 0x503e5u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x123d418u);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_123d424; }
    c->x[30] = 0x123d424ull; f_1993698(c);
L_123d424:;
    g_addsub_rs(c, 0x1667fu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123d3a8; }
    goto L_123d4b4;
L_123d438:;
    g_ld32_u(c, 0x13f3u);
L_123d43c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    g_stp32_d(c, 0x317d1bu);
    g_st32_u(c, 0x6bfcu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x123d45cu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x7516u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_123d480; }
    c->x[30] = 0x123d480ull; f_19936c8(c);
L_123d480:;
    g_ldst_s(c, 0x1a81fa3u);
    g_ld64_u(c, 0x17e4u);
    g_addi64(c, 0x603e2u);
    g_addi64(c, 0x503e5u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 22, 0x123d49cu);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_123d4a8; }
    c->x[30] = 0x123d4a8ull; f_1993698(c);
L_123d4a8:;
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    g_addsub_rs(c, 0x1667fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123d43c; }
L_123d4b4:;
    g_ld32_u(c, 0x1ff6u);
    g_addsub_rs(c, 0x15b9fu);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123d338; }
L_123d4c4:;
    g_ld32_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1237fu);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123d304; }
L_123d4d4:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf4b9ull;
    c->x[30] = 0x123d4e4ull; f_16aaf64(c);
    c->x[30] = 0x123d4e8ull; f_16e7504(c);
    g_ld64_u(c, 0x2808u);
    g_ld64_u(c, 0x15d00u);
    g_ldst_s(c, 0x1a81fa2u);
    g_ld64_u(c, 0x17e3u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x123d500ull; f_16de9f8(c);
    c->x[30] = 0x123d504ull; f_16aaf90(c);
    g_ld32_u(c, 0x7e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_123d6f4; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf4cfull;
    c->x[30] = 0x123d51cull; f_16aaf64(c);
    g_ld64_u(c, 0x293u);
    if (c->x[19] == 0) { goto L_123d6f0; }
    g_ld64_u(c, 0x697u);
    if (c->x[23] == 0) { goto L_123d534; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123d534ull; f_19936c8(c);
L_123d534:;
    g_ldst_s(c, 0x1a81fa0u);
    fp_imm_d(c, 0, 0x3fd0000000000000ull);
    c->x[30] = 0x123d540ull; f_100105c(c);
    g_mov64(c, 0x18u);
    g_stp64_d(c, 0x1d7ef3u);
    if (c->x[23] == 0) { goto L_123d58c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123d554ull; f_19936c8(c);
    g_ld64_r(c, 8, 0x25ebbf0u);
    g_ld64_u(c, 0x103u);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x302u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x123d574ull; f_1242dc4(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123d580ull; f_1993698(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123d588ull; f_1993698(c);
    goto L_123d5b0;
L_123d58c:;
    g_ld64_r(c, 8, 0x25ebbf0u);
    g_ld64_u(c, 0x103u);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x302u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x123d5acull; f_1242dc4(c);
    g_mov64(c, 0x18u);
L_123d5b0:;
    g_ldp64_d(c, 0x16319u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_EQ(c)) { goto L_123d6f0; }
L_123d5bc:;
    g_ld64_u(c, 0x297u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2f113u);
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x720u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_123d5e0; }
    c->x[30] = 0x123d5e0ull; f_19936c8(c);
L_123d5e0:;
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 19, 0x123d5ecu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_123d5fc; }
    c->x[30] = 0x123d5fcull; f_1993698(c);
L_123d5fc:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_123d6e4; }
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa108u);
    rt_blr(c, 8, 0x123d610u);
    g_st64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_123d658; }
    g_ldst_s(c, 0x1a81fa1u);
    c->x[30] = 0x123d620ull; f_1001798(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123d658; }
    g_ld64_u(c, 0x126a8u);
    g_ld64_u(c, 0x12aa9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123d64c; }
    g_ld64_u(c, 0x3be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x126a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x126a8u);
    goto L_123d658;
L_123d64c:;
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x123d658ull; f_12478ac(c);
L_123d658:;
    g_ld64_u(c, 0x297u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x13113u);
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x720u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_123d67c; }
    c->x[30] = 0x123d67cull; f_19936c8(c);
L_123d67c:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 19, 0x123d688u);
    g_ld64_u(c, 0x1fe8u);
    g_st64_u(c, 0x3be0u);
    if (c->x[8] == 0) { goto L_123d6a0; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x123d69cull; f_1993698(c);
    g_ld64_u(c, 0x3be0u);
L_123d6a0:;
    if (c->x[0] == 0) { goto L_123d6e4; }
    g_ldst_s(c, 0x1a81fa1u);
    c->x[30] = 0x123d6acull; f_1001798(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123d6e4; }
    g_ld64_u(c, 0x126a8u);
    g_ld64_u(c, 0x12aa9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123d6d8; }
    g_ld64_u(c, 0x3be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x126a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x126a8u);
    goto L_123d6e4;
L_123d6d8:;
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x123d6e4ull; f_12478ac(c);
L_123d6e4:;
    g_addi64(c, 0x10339u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123d5bc; }
L_123d6f0:;
    c->x[30] = 0x123d6f4ull; f_16aaf90(c);
L_123d6f4:;
    c->x[30] = 0x123d6f8ull; f_16aaf90(c);
    v_ld_u(c, 0x20fe8u);
    g_ld64_u(c, 0x17e0u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_123d720(Cpu *c) {
    FN_ENTER(0x123d720ull);
L_123d720:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x436u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x7f6u);
    if (c->x[22] == 0) { goto L_123d78c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123d75cull; f_19936c8(c);
    g_ld64_r(c, 8, 0x25ebbf0u);
    g_ld64_u(c, 0x103u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x123d77cull; f_1242dc4(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123d788ull; f_1993698(c);
    goto L_123d7b0;
L_123d78c:;
    g_ld64_r(c, 8, 0x25ebbf0u);
    g_ld64_u(c, 0x103u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x123d7acull; f_1242dc4(c);
    g_mov64(c, 0x13u);
L_123d7b0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_123d7c8(Cpu *c) {
    FN_ENTER(0x123d7c8ull);
L_123d7c8:;
    v_stp_p(c, 0x3c3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x123d7ecull; f_1433e48(c);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x123d7f8ull; f_1433f00(c);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x123d804ull; f_1433ea4(c);
    g_mov64(c, 0x280u);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x123d810ull; f_1433f5c(c);
    g_ld64_u(c, 0x260u);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_123d838; }
    c->x[30] = 0x123d820ull; f_119af84(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123d838; }
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100102u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    goto L_123d848;
L_123d838:;
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    fp_op_p(c, 0x100102u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
L_123d848:;
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x1ed04u);
    fp_op_p(c, 0x100543u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100561u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x844u);
    fp_ccmp_d(c, COND_GT(c), 4, 3, 0x0u);
    if (COND_PL(c)) { goto L_123d87c; }
    v_ld_u(c, 0x22d02u);
    fp_cmp_p(c, 0x802u);
    if (COND_LE(c)) { goto L_123d87c; }
    fp_cmp_p(c, 0x822u);
    g_csel(c, 0x22ffe0u);
    goto L_123d880;
L_123d87c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_123d880:;
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    v_ldp_p(c, 0x42fd4bu);
    return;
}
void f_123d894(Cpu *c) {
    FN_ENTER(0x123d894ull);
L_123d894:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x28u);
    c->x[4] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_addi64(c, 0x3e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x123d8c0ull; f_123cf58(c);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123d8d0; }
    c->x[30] = 0x123d8d0ull; f_1993698(c);
L_123d8d0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_123d8e4(Cpu *c) {
    FN_ENTER(0x123d8e4ull);
L_123d8e4:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x33u);
    g_stp64_d(c, 0x117fffu);
    g_st64_u(c, 0x1fffu);
    v_ld_u(c, 0xe60u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x123d91cull; f_12d461c(c);
    v_ld_u(c, 0x6e60u);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    c->x[30] = 0x123d928ull; f_12d466c(c);
    v_ld_u(c, 0x2e60u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123d934ull; f_12d461c(c);
    v_ld_u(c, 0x8e60u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123d940ull; f_12d466c(c);
    v_ld_u(c, 0x4e60u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123d94cull; f_12d461c(c);
    v_ld_u(c, 0xae60u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123d958ull; f_12d466c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x283e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123d970ull; f_13ea64c(c);
    g_st32_u(c, 0xffau);
    g_addsub_rs(c, 0x16abfu);
    if (COND_GT(c)) { goto L_123db3c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    g_st32_u(c, 0x13e8u);
    c->x[27] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x2u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp32_d(c, 0x37ea8u);
L_123d994:;
    g_addsub_rs(c, 0x15f7fu);
    if (COND_GT(c)) { goto L_123db2c; }
    g_ldp32_d(c, 0x57d28u);
    g_addsub_rs(c, 0x1231fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1271fu);
    g_csel(c, 0x20ffe9u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[24] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[24], 4) & 0xfffffffu));
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_st32_u(c, 0x17e8u);
L_123d9c0:;
    g_addsub_rs(c, 0x16f5fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x15f5fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_addsub_is(c, 0x4b3fu);
    if (COND_EQ(c)) { goto L_123db20; }
    c->x[8] = (uint32_t)(0u | 0x40u);
    g_stp32_d(c, 0x157d18u);
    g_st32_u(c, 0x33fau);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5d08u);
    g_ld32_u(c, 0x17e1u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[26] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[26], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123da08u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123db20; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x123da1cull; f_12378f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123db44; }
    g_ld32_u(c, 0x13e8u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_GT(c)) { goto L_123db20; }
    if ((uint32_t)c->x[25] == 0) { goto L_123dab4; }
    g_ld32_u(c, 0x13f9u);
    c->x[28] = (uint32_t)(0u | 0xfffffffeu);
L_123da38:;
    g_addsub_is(c, 0x439fu);
    if (COND_EQ(c)) { goto L_123daa0; }
    g_addsub_rs(c, 0x166dfu);
    if (COND_EQ(c)) { goto L_123daa0; }
    g_stp32_d(c, 0x157f38u);
    g_st32_u(c, 0x33fau);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123da64u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7508u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x383e4u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    g_stp64_d(c, 0x77fffu);
    rt_blr(c, 8, 0x123da88u);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_123da94; }
    c->x[30] = 0x123da94ull; f_1993698(c);
L_123da94:;
    g_ldp64_d(c, 0xf7d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_123db44; }
L_123daa0:;
    g_addsub_rs(c, 0x15b3fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123da38; }
    goto L_123db20;
L_123dab4:;
    g_ld32_u(c, 0x7f9u);
L_123dab8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_stp32_d(c, 0x157d18u);
    g_st32_u(c, 0x33fau);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x123dad8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7508u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x383e4u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    g_stp64_d(c, 0x77fffu);
    rt_blr(c, 8, 0x123dafcu);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_123db08; }
    c->x[30] = 0x123db08ull; f_1993698(c);
L_123db08:;
    g_ldp64_d(c, 0xf7d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_123db44; }
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x15b3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123dab8; }
L_123db20:;
    g_addsub_rs(c, 0x15f5fu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123d9c0; }
L_123db2c:;
    g_ld32_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1231fu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123d994; }
L_123db3c:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_123db48;
L_123db44:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_123db48:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_123db78; }
    g_ld64_u(c, 0x23e8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_123db74; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x23e8u);
L_123db74:;
    c->x[30] = 0x123db78ull; f_19935d8(c);
L_123db78:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_123db9c(Cpu *c) {
    FN_ENTER(0x123db9cull);
L_123db9c:;
    v_stp_p(c, 0x3c3fd09u);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xc274u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x2515u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x123dbd4u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x123dbe4u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x168901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x123dbf4ull; f_12d4428(c);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 9, 0x3f800000u);
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 1, 0u);
    c->x[30] = 0x123dc14ull; f_12d469c(c);
    v_ld_u(c, 0xaea61u);
    v_ld_u(c, 0xb0a62u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1d4904u);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xb4a65u);
    g_ldp64_d(c, 0xd7fddu);
    fp_op_p(c, 0x2043u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 2, 0x40a00000u);
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x823u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1066u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    g_ld64_u(c, 0xbf5u);
    fp_op_p(c, 0x1923u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xb2a63u);
    g_ldp64_d(c, 0x97e74u);
    fp_op_p(c, 0xca5u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x20a5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1022u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x921u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x41300000u);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[0] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    v_ldp_p(c, 0x42fd09u);
    return;
}
void f_123dc94(Cpu *c) {
    FN_ENTER(0x123dc94ull);
L_123dc94:;
    g_addi64(c, 0x307ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc013u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2501u);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x123dcccu);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x4fe8u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x7e2u);
    g_ld64_u(c, 0xff3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_123dcf0(Cpu *c) {
    FN_ENTER(0x123dcf0ull);
L_123dcf0:;
    v_ld_u(c, 0xae801u);
    v_ld_u(c, 0xb0802u);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x40u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_123dd08(Cpu *c) {
    FN_ENTER(0x123dd08ull);
L_123dd08:;
    v_ld_u(c, 0xb2801u);
    v_ld_u(c, 0xb4802u);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xae802u);
    v_ld_u(c, 0xb0803u);
    fp_op_p(c, 0x863u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x63u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc40u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_123dd38(Cpu *c) {
    FN_ENTER(0x123dd38ull);
L_123dd38:;
    v_st_s(c, 0xe06feau);
    v_stp_p(c, 0xb7d09u);
    g_st64_u(c, 0xff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xc274u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x2515u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x123dd74u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x123dd84u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x168901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x123dd94ull; f_12d4428(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 9, 0x3f800000u);
    v_ld_u(c, 0x16c90au);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 1, 0u);
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x123ddb8ull; f_12d469c(c);
    v_ld_u(c, 0xaea61u);
    v_ld_u(c, 0xb0a62u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1d4904u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_SUB << 15));
    g_ldp64_d(c, 0xd7fddu);
    fp_op_p(c, 0x2043u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 2, 0x40a00000u);
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x823u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1066u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xb4a65u);
    g_ld64_u(c, 0xff5u);
    fp_op_p(c, 0x1923u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xb2a63u);
    g_ldp64_d(c, 0x97e74u);
    fp_op_p(c, 0xca5u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x20a5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1021u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x521u | ((uint32_t)FOP_SUB << 15));
    v_ldp_p(c, 0xb7d09u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x17c901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    v_ld_s(c, 0x202feau);
    return;
}
void f_123de3c(Cpu *c) {
    FN_ENTER(0x123de3cull);
L_123de3c:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x4feau);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xc275u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x2516u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x123de80u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x123de90u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x168901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x123dea0ull; f_12d4428(c);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_imm_s(c, 9, 0x3f800000u);
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0u);
    c->x[30] = 0x123debcull; f_12d469c(c);
    g_ld64_u(c, 0x288u);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x1ed00u);
    c->x[30] = 0x123deccull; f_12d461c(c);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x20d00u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123dedcull; f_12d461c(c);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x22d00u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123deecull; f_12d461c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x123df00ull; f_13ea64c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x123df0cull; f_10228cc(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffu);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16a902u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xffu);
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    fp_fromint_s(c, 3, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0xb0a64u);
    fp_op_p(c, 0x140u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x541u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x862u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0xaea63u);
    fp_op_p(c, 0xc84u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x2085u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x942u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x403u);
    if (COND_LE(c)) { goto L_123dfc4; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x172904u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x246905u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x1004u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1425u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x248905u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x1445u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10a4u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1ee905u);
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 5, 0xbf400000u);
    fp_op_p(c, 0x1465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x24a5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1526u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10c4u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1442u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1021u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
L_123dfc4:;
    v_ld_u(c, 0xb2a64u);
    v_ld_u(c, 0xb4a65u);
    fp_op_p(c, 0x10a5u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x20a5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc83u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x403u);
    if (COND_LE(c)) { goto L_123e048; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x172904u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x246905u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x1004u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1425u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10a4u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x248905u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x1445u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10a4u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x16c905u);
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 5, 0xbf400000u);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xd25u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1021u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
L_123e048:;
    g_ld32_u(c, 0x16e68u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_123e094; }
    fp_fromint_s(c, 3, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1d6904u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x17c905u);
    fp_op_p(c, 0x2063u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x2463u | ((uint32_t)FOP_MIN << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xd24u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1026u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xa0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x18a1u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x862u | ((uint32_t)FOP_ADD << 15));
L_123e094:;
    fp_dp1_p(c, 0x1000u);
    fp_dp1_p(c, 0x1021u);
    fp_dp1_p(c, 0x1042u);
    c->x[30] = 0x123e0a4ull; f_13fbe74(c);
    v_ldp_p(c, 0x237d09u);
    v_ld_u(c, 0x4feau);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_123e0c0(Cpu *c) {
    FN_ENTER(0x123e0c0ull);
L_123e0c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc013u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2901u);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x123e0ecu);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_123e104(Cpu *c) {
    FN_ENTER(0x123e104ull);
L_123e104:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc013u);
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2914u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x123e12cu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x123e138u);
    g_ld64_r(c, 8, 0x25f0ca0u);
    v_ld(c, 2, 0, c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_123e150(Cpu *c) {
    FN_ENTER(0x123e150ull);
L_123e150:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc013u);
    g_ld64_u(c, 0xe000u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2514u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x123e180u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x123e190u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x168901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_123e1ac(Cpu *c) {
    FN_ENTER(0x123e1acull);
L_123e1ac:;
    v_st_s(c, 0xe06feau);
    v_stp_p(c, 0xb7d09u);
    g_st64_u(c, 0xff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xc274u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x2515u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x123e1e8u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x123e1f8u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x168901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x123e208ull; f_12d4428(c);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_imm_s(c, 9, 0x3f800000u);
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0u);
    c->x[30] = 0x123e224ull; f_12d469c(c);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x123e22cull; f_16e7504(c);
    c->x[30] = 0x123e230ull; f_16f01b8(c);
    c->x[1] = (uint32_t)(0x146u);
    c->x[30] = 0x123e238ull; f_1583020(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffu);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16a902u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xffu);
    fp_fromint_s(c, 3, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    fp_op_p(c, 0x801u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0xaea60u);
    v_ld_u(c, 0xb0a64u);
    fp_op_p(c, 0x84u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x2085u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x864u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x1400u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 5, (uint32_t)c->x[8], 32, 0, 0);
    fp_cmp_p(c, 0x400u);
    fp_op_p(c, 0x8a2u | ((uint32_t)FOP_DIV << 15));
    if (COND_LE(c)) { goto L_123e2e8; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x172903u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x246905u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1486u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x248905u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x1863u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1445u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xca3u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1ee905u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x24a905u);
    fp_op_p(c, 0x1406u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x24c5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1526u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1430u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1863u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1442u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xe01u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc84u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
L_123e2e8:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x174903u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x162905u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0xd43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1465u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x4a3u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10a1u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1a2904u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a6905u);
    fp_op_p(c, 0x1144u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb4a65u);
    fp_op_p(c, 0x882u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xb2a64u);
    fp_op_p(c, 0x10a5u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x20a6u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1884u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x80u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x400u);
    if (COND_LE(c)) { goto L_123e3ac; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x172904u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x246905u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x1064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1425u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10a4u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x248905u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x1445u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10a4u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x16c905u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x24a905u);
    fp_op_p(c, 0x1400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x125u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x63u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1021u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1002u | ((uint32_t)FOP_ADD << 15));
L_123e3ac:;
    v_ldp_p(c, 0xb7d09u);
    g_ld64_u(c, 0xff5u);
    g_ldp64_d(c, 0xd7fddu);
    fp_dp1_p(c, 0x1060u);
    g_ldp64_d(c, 0x97e74u);
    fp_dp1_p(c, 0x1021u);
    fp_dp1_p(c, 0x1042u);
    v_ld_s(c, 0x202feau);
    TAIL_CALL(f_13fbe74(c));
}
void f_123e3d0(Cpu *c) {
    FN_ENTER(0x123e3d0ull);
L_123e3d0:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x1ed00u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x123e400ull; f_12d461c(c);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x22d00u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123e410ull; f_12d461c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2913u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123e42cull; f_13ea64c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x123e438u);
    g_ld64_u(c, 0xc295u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe280u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2516u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x123e458u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x123e468u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5908u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x123e47cu);
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_123e494(Cpu *c) {
    FN_ENTER(0x123e494ull);
L_123e494:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x268u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa68u);
    g_ld64_u(c, 0xd400u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x123e4c4u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x123e4ccull; f_124eee8(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_123e4dc(Cpu *c) {
    FN_ENTER(0x123e4dcull);
L_123e4dc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x288u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa88u);
    g_ld64_u(c, 0xd400u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x123e514u);
    g_ld32_u(c, 0x295u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x123e520ull; f_124934c(c);
    g_ld32_u(c, 0xa83u);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] + 0x10u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x123e534ull; f_13ea64c(c);
    g_ld32_u(c, 0x17e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_123e5b8; }
    g_ld64_r(c, 21, 0x25ea1f8u);
L_123e548:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x123e550ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x123e56cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x123e578u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x123e588u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_123e59c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_123e5b8; }
L_123e59c:;
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_123e548; }
L_123e5b8:;
    g_ld64_u(c, 0xbe0u);
    g_ld32_u(c, 0x1be1u);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_123e5d4(Cpu *c) {
    FN_ENTER(0x123e5d4ull);
L_123e5d4:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc013u);
    g_ld64_u(c, 0xe000u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2514u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x123e604u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x123e614u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x168901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x123e624ull; f_12d4428(c);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3e800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 2, 0x3f800000u);
    fp_op_p(c, 0x40u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 1, 0u);
    c->x[30] = 0x123e640ull; f_12d469c(c);
    fp_op_p(c, 0x3u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x460u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_123e65c(Cpu *c) {
    FN_ENTER(0x123e65cull);
L_123e65c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_123e664(Cpu *c) {
    FN_ENTER(0x123e664ull);
L_123e664:;
    return;
}
void f_123e668(Cpu *c) {
    FN_ENTER(0x123e668ull);
L_123e668:;
    return;
}
void f_123e66c(Cpu *c) {
    FN_ENTER(0x123e66cull);
L_123e66c:;
    return;
}
void f_123e670(Cpu *c) {
    FN_ENTER(0x123e670ull);
L_123e670:;
    g_addi64(c, 0x1107ffu);
    v_st_u(c, 0x28fe8u);
    g_stp64_d(c, 0x2d7f7cu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cdf4e2ull;
    c->x[30] = 0x123e6a8ull; f_16aaf64(c);
    g_ld64_u(c, 0x8276u);
    goto L_123e6b8;
L_123e6b0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x123e6b8ull; f_1993698(c);
L_123e6b8:;
    g_ld64_u(c, 0x8668u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_123e780; }
    g_ldp64_d(c, 0x15a95u);
    if (c->x[20] == 0) { goto L_123e6d4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x123e6d4ull; f_19936c8(c);
L_123e6d4:;
    g_ld32_u(c, 0x132a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x132a8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x123e6f0u);
    g_ld8_u(c, 0x36ea8u);
    if ((uint32_t)c->x[8] == 0) { goto L_123e748; }
    g_ld64_u(c, 0x8677u);
    g_addi64(c, 0x102d5u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_123e750; }
L_123e708:;
    g_ldp64_d(c, 0x15528u);
    g_ldst_s(c, 0x1f81ea0u);
    g_stp64_d(c, 0x157ffu);
    g_stp64_d(c, 0xfd5528u);
    if (c->x[0] == 0) { goto L_123e720; }
    c->x[30] = 0x123e720ull; f_1993698(c);
L_123e720:;
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123e708; }
    g_ld64_u(c, 0x8668u);
    c->x[9] = (uint64_t)(c->x[21] - c->x[8]);
    g_addsub_is(c, 0x20d3fu);
    if (COND_EQ(c)) { goto L_123e778; }
    g_addi64(c, 0x106b7u);
    g_mov64(c, 0x115u);
    goto L_123e754;
L_123e748:;
    g_addi64(c, 0x102d6u);
    goto L_123e778;
L_123e750:;
    g_mov64(c, 0x2d7u);
L_123e754:;
    g_addi64(c, 0x106a8u);
    g_st64_u(c, 0x8668u);
    g_ldst_s(c, 0x1f81ea0u);
    if (c->x[0] == 0) { goto L_123e76c; }
    c->x[30] = 0x123e768ull; f_1993698(c);
    g_ld64_u(c, 0x8668u);
L_123e76c:;
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x115u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123e754; }
L_123e778:;
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_123e6b0; }
    __asm__ volatile("" ::: "memory"); goto L_123e6b8;
L_123e780:;
    c->x[30] = 0x123e784ull; f_16aaf90(c);
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x123e790ull; f_170b474(c);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf4faull;
    c->x[30] = 0x123e7a0ull; f_16aaf64(c);
    g_ldp64_d(c, 0xd4ed5u);
    goto L_123e7ac;
L_123e7a8:;
    g_addi64(c, 0x102b5u);
L_123e7ac:;
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_123e858; }
    g_ldp64_d(c, 0x134d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_123e7a8; }
    g_ld64_u(c, 0x2aau);
L_123e7c4:;
    g_ldst_s(c, 0x105d0bu);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_EQ(c)) { goto L_123e7dc; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123e7c4; }
    __asm__ volatile("" ::: "memory"); goto L_123e7a8;
L_123e7dc:;
    g_addi64(c, 0x102b7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_123e828; }
L_123e7e8:;
    g_ldp64_d(c, 0x15d28u);
    g_ldst_s(c, 0x1f81ee0u);
    g_stp64_d(c, 0x15fffu);
    g_stp64_d(c, 0xfd5d28u);
    if (c->x[0] == 0) { goto L_123e800; }
    c->x[30] = 0x123e800ull; f_1993698(c);
L_123e800:;
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123e7e8; }
    g_ld64_u(c, 0x1e76u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[22]);
    g_addi64(c, 0x106f7u);
    g_addsub_is(c, 0x20d1fu);
    if (COND_NE(c)) { goto L_123e82c; }
    g_mov64(c, 0x2f6u);
    __asm__ volatile("" ::: "memory"); goto L_123e7ac;
L_123e828:;
    g_mov64(c, 0x2b7u);
L_123e82c:;
    g_addi64(c, 0x106c8u);
    g_st64_u(c, 0x1e68u);
    g_ldst_s(c, 0x1f81ec0u);
    if (c->x[0] == 0) { goto L_123e844; }
    c->x[30] = 0x123e840ull; f_1993698(c);
    g_ld64_u(c, 0x1e68u);
L_123e844:;
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x116u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123e82c; }
    g_mov64(c, 0x2f6u);
    __asm__ volatile("" ::: "memory"); goto L_123e7ac;
L_123e858:;
    c->x[30] = 0x123e85cull; f_16aaf90(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x123e864ull; f_170b478(c);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf513ull;
    c->x[30] = 0x123e874ull; f_16aaf64(c);
    g_ldp64_d(c, 0x134f38u);
    goto L_123e880;
L_123e87c:;
    g_addi64(c, 0x10318u);
L_123e880:;
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_123e924; }
    g_ldp64_d(c, 0x162bau);
    if (c->x[21] == 0) { goto L_123e898; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123e898ull; f_19936c8(c);
L_123e898:;
    g_ld8_u(c, 0x56348u);
    if ((uint32_t)c->x[8] == 0) { goto L_123e914; }
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x15f56u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x16757u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ld64_u(c, 0x5d08u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x123e8c4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123e914; }
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x123e8e0u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x6917u);
    g_stp64_d(c, 0x217ebau);
    if (c->x[21] == 0) { goto L_123e8fc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123e8fcull; f_19936c8(c);
L_123e8fc:;
    g_addi64(c, 0x803e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x123e908u);
    g_ld64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_123e914; }
    c->x[30] = 0x123e914ull; f_1993698(c);
L_123e914:;
    if (c->x[21] == 0) { __asm__ volatile("" ::: "memory"); goto L_123e87c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123e920ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_123e87c;
L_123e924:;
    c->x[30] = 0x123e928ull; f_16aaf90(c);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf525ull;
    c->x[30] = 0x123e938ull; f_16aaf64(c);
    g_ldp64_d(c, 0x134ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_123e9b8; }
L_123e944:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa117u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3be8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_123e964; }
    c->x[30] = 0x123e964ull; f_19936c8(c);
L_123e964:;
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x123e970u);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_123e97c; }
    c->x[30] = 0x123e97cull; f_1993698(c);
L_123e97c:;
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123e944; }
    g_ldp64_d(c, 0x134d15u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_123e9b8; }
L_123e994:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x2a69u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_123e9ac; }
    c->x[30] = 0x123e9a8ull; f_1993698(c);
    g_ld64_u(c, 0x2a69u);
L_123e9ac:;
    g_addsub_rs(c, 0x1d53fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123e994; }
L_123e9b8:;
    c->x[30] = 0x123e9bcull; f_16aaf90(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x123e9ccu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x123e9d4ull; f_170b474(c);
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_123ea1c; }
    g_ld64_u(c, 0xc260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x123e9ecu);
    g_ld64_r(c, 8, 0x25ec3e0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_123ea1c; }
    g_ldp64_d(c, 0xd4d28u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    c->x[0] = 0x1cdf53dull;
    c->x[30] = 0x123ea1cull; f_16aaf38(c);
L_123ea1c:;
    g_ldp64_d(c, 0xd4d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_123ed48; }
    fp_imm_s(c, 8, 0u);
    g_addi64(c, 0x383eau);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[28] = (uint64_t)(c->x[10] | 0x4ull);
    c->x[22] = (uint32_t)(0xc800000u);
L_123ea40:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 4));
    g_ldp64_d(c, 0x122f8u);
    if (c->x[23] == 0) { goto L_123ea54; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123ea54ull; f_19936c8(c);
L_123ea54:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x603e8u);
    g_mov64(c, 0x300u);
    rt_blr(c, 9, 0x123ea68u);
    g_ld64_u(c, 0x33f9u);
    if (c->x[25] == 0) { goto L_123eac0; }
    g_ld8_u(c, 0x36f28u);
    if ((uint32_t)c->x[8] != 0) { goto L_123eab0; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2d915u);
    g_stp64_d(c, 0x157ef8u);
    if (c->x[23] == 0) { goto L_123ea90; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123ea90ull; f_19936c8(c);
L_123ea90:;
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 21, 0x123ea9cu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_123eaac; }
    c->x[30] = 0x123eaacull; f_1993698(c);
L_123eaac:;
    if (((c->x[25] >> 0) & 1) != 0) { goto L_123ed18; }
L_123eab0:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x15908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x123eac0u);
L_123eac0:;
    g_ld8_u(c, 0x36f08u);
    if ((uint32_t)c->x[8] != 0) { goto L_123ebd4; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x123ead8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_EQ(c)) { goto L_123ebcc; }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x123eaf0ull; f_158d4d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123eb40; }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x123eb00ull; f_15973cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123eb40; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x123eb14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_123eb40; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x123eb34u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_123ebcc; }
L_123eb40:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1f909u);
    g_addi64(c, 0x383e8u);
    g_mov64(c, 0x300u);
    rt_blr(c, 9, 0x123eb54u);
    g_ld8_u(c, 0xe3e8u);
    g_ld64_u(c, 0x27e9u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[0] = 0x1cdf54aull;
    g_csel(c, 0x82781u);
    c->x[30] = 0x123eb74ull; f_16aaf64(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x123eb7cull; f_1993608(c);
    if (c->x[23] == 0) { goto L_123eb88; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123eb88ull; f_19936c8(c);
L_123eb88:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc515u);
    g_stp64_d(c, 0xe576f8u);
    if (c->x[23] == 0) { goto L_123eba0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123eba0ull; f_19936c8(c);
L_123eba0:;
    g_addi64(c, 0x707a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x123ebb0u);
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[0] == 0) { goto L_123ebbc; }
    c->x[30] = 0x123ebbcull; f_1993698(c);
L_123ebbc:;
    if (c->x[23] == 0) { goto L_123ebc8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123ebc8ull; f_1993698(c);
L_123ebc8:;
    c->x[30] = 0x123ebccull; f_16aaf90(c);
L_123ebcc:;
    g_ld8_u(c, 0x36f08u);
    if ((uint32_t)c->x[8] == 0) { goto L_123ed18; }
L_123ebd4:;
    g_ld8_u(c, 0x56308u);
    if ((uint32_t)c->x[8] == 0) { goto L_123ec50; }
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x15f19u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x1671au);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ld64_u(c, 0x5d08u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 8, 0x123ec00u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123ec50; }
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 8, 0x123ec1cu);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x6915u);
    g_stp64_d(c, 0xb7ef8u);
    if (c->x[23] == 0) { goto L_123ec38; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123ec38ull; f_19936c8(c);
L_123ec38:;
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 21, 0x123ec44u);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_123ec50; }
    c->x[30] = 0x123ec50ull; f_1993698(c);
L_123ec50:;
    g_ldp64_d(c, 0xd4f3au);
    g_addsub_rs(c, 0x1e75fu);
    if (COND_EQ(c)) { goto L_123ec74; }
L_123ec5c:;
    g_ld64_u(c, 0x348u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_123ec74; }
    g_addi64(c, 0x1035au);
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123ec5c; }
L_123ec74:;
    g_addsub_rs(c, 0x1e75fu);
    if (COND_EQ(c)) { goto L_123ece4; }
    g_addi64(c, 0x10355u);
    g_addsub_rs(c, 0x1e6bfu);
    if (COND_EQ(c)) { goto L_123ecc0; }
L_123ec88:;
    g_ldp64_d(c, 0x15528u);
    g_ldst_s(c, 0x1f81ea0u);
    g_stp64_d(c, 0x157ffu);
    g_stp64_d(c, 0xfd5528u);
    if (c->x[0] == 0) { goto L_123eca0; }
    c->x[30] = 0x123eca0ull; f_1993698(c);
L_123eca0:;
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1d73fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123ec88; }
    g_ld64_u(c, 0x1e79u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[25]);
    g_addsub_is(c, 0x20d1fu);
    if (COND_EQ(c)) { goto L_123ece4; }
    g_addi64(c, 0x106bau);
L_123ecc0:;
    g_addi64(c, 0x10728u);
    g_st64_u(c, 0x1e68u);
    g_ldst_s(c, 0x1f81f20u);
    if (c->x[0] == 0) { goto L_123ecd8; }
    c->x[30] = 0x123ecd4ull; f_1993698(c);
    g_ld64_u(c, 0x1e68u);
L_123ecd8:;
    g_addsub_rs(c, 0x1e91fu);
    g_mov64(c, 0x119u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123ecc0; }
L_123ece4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa115u);
    g_stp64_d(c, 0x77ef8u);
    if (c->x[23] == 0) { goto L_123ecfc; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123ecfcull; f_19936c8(c);
L_123ecfc:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x123ed08u);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_123ed1c; }
    c->x[30] = 0x123ed14ull; f_1993698(c);
    goto L_123ed1c;
L_123ed18:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
L_123ed1c:;
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_123ed28; }
    c->x[30] = 0x123ed28ull; f_1993698(c);
L_123ed28:;
    if (c->x[23] == 0) { goto L_123ed34; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123ed34ull; f_1993698(c);
L_123ed34:;
    g_ldp64_d(c, 0xd4d48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_rs(c, 0x25a93fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_123ea40; }
L_123ed48:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x123ed50ull; f_170b478(c);
    g_addi64(c, 0x68274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x123ed5cull; f_170b474(c);
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf55cull;
    c->x[30] = 0x123ed6cull; f_16aaf64(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x84a68u);
    g_ldp64_d(c, 0x294d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_123f05c; }
    fp_imm_s(c, 8, 0u);
    c->x[21] = (uint64_t)(0x1cdf000ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x5732b5u);
L_123ed94:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[24] << 4));
    g_ldp64_d(c, 0x122d7u);
    if (c->x[22] == 0) { goto L_123eda8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123eda8ull; f_19936c8(c);
L_123eda8:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x123edb8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_123ee88; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x123edccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123ee88; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x123ede0u);
    g_ldst_s(c, 0x1900fa0u);
    g_ldst_s(c, 0x1980ba1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d09u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[0], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[1], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x123ee08u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123ee88; }
    g_ld64_u(c, 0x10e60u);
    g_addi64(c, 0x707a1u);
    c->x[30] = 0x123ee18ull; f_1433cd4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123ee88; }
    g_ldst_s(c, 0x1901ba8u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ldst_s(c, 0x1981ba8u);
    g_ld64_u(c, 0xd660u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x123ee3cu);
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] == 0) { goto L_123ee54; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9108u);
    rt_blr(c, 8, 0x123ee50u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_123ee88; }
L_123ee54:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x123ee64u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123ee74ull; f_16aaf64(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x123ee84u);
    c->x[30] = 0x123ee88ull; f_16aaf90(c);
L_123ee88:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x123ee98u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123f038; }
    g_ldp64_d(c, 0x294f68u);
    c->x[26] = (uint64_t)(c->x[8] + (c->x[24] << 4));
    g_addi64(c, 0x10358u);
    g_addsub_rs(c, 0x1ef1fu);
    if (COND_EQ(c)) { goto L_123eeec; }
L_123eeb0:;
    g_ldp64_d(c, 0x16128u);
    g_ldst_s(c, 0x1f81f00u);
    g_stp64_d(c, 0x163ffu);
    g_stp64_d(c, 0xfd6128u);
    if (c->x[0] == 0) { goto L_123eec8; }
    c->x[30] = 0x123eec8ull; f_1993698(c);
L_123eec8:;
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1e37fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123eeb0; }
    g_ld64_u(c, 0x5668u);
    c->x[9] = (uint64_t)(c->x[24] - c->x[8]);
    g_addsub_is(c, 0x20d3fu);
    if (COND_EQ(c)) { goto L_123ef10; }
    g_addi64(c, 0x1071au);
    g_mov64(c, 0x118u);
L_123eeec:;
    g_addi64(c, 0x10708u);
    g_st64_u(c, 0x5668u);
    g_ldst_s(c, 0x1f81f00u);
    if (c->x[0] == 0) { goto L_123ef04; }
    c->x[30] = 0x123ef00ull; f_1993698(c);
    g_ld64_u(c, 0x5668u);
L_123ef04:;
    g_addsub_rs(c, 0x1e91fu);
    g_mov64(c, 0x118u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123eeec; }
L_123ef10:;
    g_ldp64_d(c, 0x234f1au);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_123ef34; }
L_123ef1c:;
    g_ld64_u(c, 0x348u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_123ef34; }
    g_addi64(c, 0x1035au);
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123ef1c; }
L_123ef34:;
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_123efa4; }
    g_addi64(c, 0x1035bu);
    g_addsub_rs(c, 0x1e37fu);
    if (COND_EQ(c)) { goto L_123ef80; }
L_123ef48:;
    g_ldp64_d(c, 0x16d28u);
    g_ldst_s(c, 0x1f81f60u);
    g_stp64_d(c, 0x16fffu);
    g_stp64_d(c, 0xfd6d28u);
    if (c->x[0] == 0) { goto L_123ef60; }
    c->x[30] = 0x123ef60ull; f_1993698(c);
L_123ef60:;
    g_addi64(c, 0x1037bu);
    g_addsub_rs(c, 0x1ef1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123ef48; }
    g_ld64_u(c, 0x4a78u);
    c->x[8] = (uint64_t)(c->x[27] - c->x[24]);
    g_addsub_is(c, 0x20d1fu);
    if (COND_EQ(c)) { goto L_123efa4; }
    g_addi64(c, 0x1077au);
L_123ef80:;
    g_addi64(c, 0x10708u);
    g_st64_u(c, 0x4a68u);
    g_ldst_s(c, 0x1f81f00u);
    if (c->x[0] == 0) { goto L_123ef98; }
    c->x[30] = 0x123ef94ull; f_1993698(c);
    g_ld64_u(c, 0x4a68u);
L_123ef98:;
    g_addsub_rs(c, 0x1e91fu);
    g_mov64(c, 0x118u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123ef80; }
L_123efa4:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x123efb4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d09u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[0], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[1], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x123efd4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123f03c; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x123efe8u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[0], 4) & 0xfffffffu));
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2929u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[1], 4) & 0xfffffffu));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x123f004u);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x811au);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x123f020u);
    g_ldst_s(c, 0x1900fa0u);
    g_ldst_s(c, 0x1980ba1u);
    g_addi64(c, 0x707a1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 26, 0x123f034u);
    goto L_123f03c;
L_123f038:;
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
L_123f03c:;
    if (c->x[22] == 0) { goto L_123f048; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123f048ull; f_1993698(c);
L_123f048:;
    g_ldp64_d(c, 0x294d28u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x25a71fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_123ed94; }
L_123f05c:;
    g_st8_u(c, 0x84a7fu);
    c->x[30] = 0x123f064ull; f_16aaf90(c);
    g_ldp64_d(c, 0x354d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123f200; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf58bull;
    c->x[30] = 0x123f080ull; f_16aaf64(c);
    g_ldp64_d(c, 0x354d15u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_123f1fc; }
L_123f08c:;
    g_ldp64_d(c, 0x234ed7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_123f0b4; }
    g_ld64_u(c, 0x2a8u);
L_123f09c:;
    g_ld64_u(c, 0x2e9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_123f0b4; }
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f09c; }
L_123f0b4:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_123f124; }
    g_addi64(c, 0x102f8u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_EQ(c)) { goto L_123f100; }
L_123f0c8:;
    g_ldp64_d(c, 0x16128u);
    g_ldst_s(c, 0x1f81f00u);
    g_stp64_d(c, 0x163ffu);
    g_stp64_d(c, 0xfd6128u);
    if (c->x[0] == 0) { goto L_123f0e0; }
    c->x[30] = 0x123f0e0ull; f_1993698(c);
L_123f0e0:;
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f0c8; }
    g_ld64_u(c, 0x4a76u);
    c->x[8] = (uint64_t)(c->x[24] - c->x[22]);
    g_addsub_is(c, 0x20d1fu);
    if (COND_EQ(c)) { goto L_123f124; }
    g_addi64(c, 0x10717u);
L_123f100:;
    g_addi64(c, 0x106c8u);
    g_st64_u(c, 0x4a68u);
    g_ldst_s(c, 0x1f81ec0u);
    if (c->x[0] == 0) { goto L_123f118; }
    c->x[30] = 0x123f114ull; f_1993698(c);
    g_ld64_u(c, 0x4a68u);
L_123f118:;
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x116u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f100; }
L_123f124:;
    g_ldp64_d(c, 0x294ed7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_123f14c; }
    g_ld64_u(c, 0x2a8u);
L_123f134:;
    g_ld64_u(c, 0x2e9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_123f14c; }
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f134; }
L_123f14c:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_123f1bc; }
    g_addi64(c, 0x102f8u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_EQ(c)) { goto L_123f198; }
L_123f160:;
    g_ldp64_d(c, 0x16128u);
    g_ldst_s(c, 0x1f81f00u);
    g_stp64_d(c, 0x163ffu);
    g_stp64_d(c, 0xfd6128u);
    if (c->x[0] == 0) { goto L_123f178; }
    c->x[30] = 0x123f178ull; f_1993698(c);
L_123f178:;
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f160; }
    g_ld64_u(c, 0x5676u);
    c->x[8] = (uint64_t)(c->x[24] - c->x[22]);
    g_addsub_is(c, 0x20d1fu);
    if (COND_EQ(c)) { goto L_123f1bc; }
    g_addi64(c, 0x10717u);
L_123f198:;
    g_addi64(c, 0x106c8u);
    g_st64_u(c, 0x5668u);
    g_ldst_s(c, 0x1f81ec0u);
    if (c->x[0] == 0) { goto L_123f1b0; }
    c->x[30] = 0x123f1acull; f_1993698(c);
    g_ld64_u(c, 0x5668u);
L_123f1b0:;
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x116u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f198; }
L_123f1bc:;
    g_ld64_u(c, 0x6e68u);
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f08c; }
    g_ld64_u(c, 0x6a76u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_123f1fc; }
L_123f1d8:;
    g_addi64(c, 0x106a8u);
    g_st64_u(c, 0x6e68u);
    g_ldst_s(c, 0x1f81ea0u);
    if (c->x[0] == 0) { goto L_123f1f0; }
    c->x[30] = 0x123f1ecull; f_1993698(c);
    g_ld64_u(c, 0x6e68u);
L_123f1f0:;
    g_addsub_rs(c, 0x1d91fu);
    g_mov64(c, 0x115u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f1d8; }
L_123f1fc:;
    c->x[30] = 0x123f200ull; f_16aaf90(c);
L_123f200:;
    g_ldp64_d(c, 0x2f4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123f454; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1cdf5a4ull;
    c->x[30] = 0x123f21cull; f_16aaf64(c);
    g_ldp64_d(c, 0x2f4d19u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_123f450; }
L_123f228:;
    g_ldp64_d(c, 0x166b6u);
    if (c->x[21] == 0) { goto L_123f238; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123f238ull; f_19936c8(c);
L_123f238:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x123f248u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_123f404; }
    if (c->x[21] == 0) { goto L_123f258; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123f258ull; f_19936c8(c);
L_123f258:;
    g_ldp64_d(c, 0x234d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123f27c; }
L_123f264:;
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_EQ(c)) { goto L_123f27c; }
    g_addi64(c, 0x10108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f264; }
L_123f27c:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_123f2ac; }
    g_stp64_d(c, 0xe576b6u);
    if (c->x[21] == 0) { goto L_123f294; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123f294ull; f_19936c8(c);
L_123f294:;
    g_addi64(c, 0x707a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x123f2a0ull; f_123f4e4(c);
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[0] == 0) { goto L_123f2ac; }
    c->x[30] = 0x123f2acull; f_1993698(c);
L_123f2ac:;
    if (c->x[21] == 0) { goto L_123f2b8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123f2b8ull; f_1993698(c);
L_123f2b8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x123f2c8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d09u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[0], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[1], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x123f2e8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123f404; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x123f2fcu);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[0], 4) & 0xfffffffu));
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2929u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[1], 4) & 0xfffffffu));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x123f318u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4118u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x123f334u);
    g_ldst_s(c, 0x1900fa0u);
    g_ldst_s(c, 0x1980ba1u);
    g_addi64(c, 0x707a1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 24, 0x123f348u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x123f35cu);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[0], 4) & 0xfffffffu));
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2929u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[1], 4) & 0xfffffffu));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x123f378u);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x7d1au);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x123f394u);
    g_ldst_s(c, 0x1900fa0u);
    g_ldst_s(c, 0x1980ba1u);
    g_stp64_d(c, 0x37eb6u);
    if (c->x[21] == 0) { goto L_123f3ac; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123f3acull; f_19936c8(c);
L_123f3ac:;
    g_addi64(c, 0x707a1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x300u);
    rt_blr(c, 26, 0x123f3bcu);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_123f3c8; }
    c->x[30] = 0x123f3c8ull; f_1993698(c);
L_123f3c8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7918u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x123f3e0u);
    g_ldst_s(c, 0x1900fa0u);
    g_ldst_s(c, 0x1980ba1u);
    g_addi64(c, 0x707a1u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2e3u);
    rt_blr(c, 24, 0x123f404u);
L_123f404:;
    if (c->x[21] == 0) { goto L_123f410; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123f410ull; f_1993698(c);
L_123f410:;
    g_ld64_u(c, 0x6268u);
    g_addi64(c, 0x10339u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f228; }
    g_ld64_u(c, 0x5e75u);
    g_addsub_rs(c, 0x1d73fu);
    if (COND_EQ(c)) { goto L_123f450; }
L_123f42c:;
    g_addi64(c, 0x10728u);
    g_st64_u(c, 0x6268u);
    g_ldst_s(c, 0x1f81f20u);
    if (c->x[0] == 0) { goto L_123f444; }
    c->x[30] = 0x123f440ull; f_1993698(c);
    g_ld64_u(c, 0x6268u);
L_123f444:;
    g_addsub_rs(c, 0x1d51fu);
    g_mov64(c, 0x119u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f42c; }
L_123f450:;
    c->x[30] = 0x123f454ull; f_16aaf90(c);
L_123f454:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x123f45cull; f_170b478(c);
    v_ld_u(c, 0x28fe8u);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_ldp64_d(c, 0x2d7f7cu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_123f480(Cpu *c) {
    FN_ENTER(0x123f480ull);
L_123f480:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc514u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123f4b4; }
    c->x[30] = 0x123f4b4ull; f_19936c8(c);
L_123f4b4:;
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x123f4c4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123f4d0; }
    c->x[30] = 0x123f4d0ull; f_1993698(c);
L_123f4d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_123f4e0(Cpu *c) {
    FN_ENTER(0x123f4e0ull);
L_123f4e0:;
    return;
}
void f_123f4e4(Cpu *c) {
    FN_ENTER(0x123f4e4ull);
L_123f4e4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x68293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x123f50cull; f_170b474(c);
    g_ldp64_d(c, 0x255128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123f540; }
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_123f530; }
    c->x[30] = 0x123f530ull; f_19936c8(c);
L_123f530:;
    g_ld64_u(c, 0x4a88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x4a88u);
    goto L_123f54c;
L_123f540:;
    g_addi64(c, 0x88280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x123f54cull; f_1247a08(c);
L_123f54c:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x123f55cu);
    c->x[8] = (uint32_t)(0x1200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_123f5b0; }
    g_ldp64_d(c, 0x2b5128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123f5a4; }
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_123f594; }
    c->x[30] = 0x123f594ull; f_19936c8(c);
L_123f594:;
    g_ld64_u(c, 0x5688u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x5688u);
    goto L_123f5b0;
L_123f5a4:;
    g_addi64(c, 0xa0280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x123f5b0ull; f_1247a08(c);
L_123f5b0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd116u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123f5d0; }
    c->x[30] = 0x123f5d0ull; f_19936c8(c);
L_123f5d0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x123f5dcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123f5e8; }
    c->x[30] = 0x123f5e8ull; f_1993698(c);
L_123f5e8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x123f5f0ull; f_170b478(c);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_123f608(Cpu *c) {
    FN_ENTER(0x123f608ull);
L_123f608:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x682b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x123f634ull; f_170b474(c);
    g_ldp64_d(c, 0x15116u);
    g_ld8_u(c, 0x84aa9u);
    g_addsub_rs(c, 0x1a2dfu);
    if ((uint32_t)c->x[9] == 0) { goto L_123f6a0; }
    if (COND_EQ(c)) { goto L_123f724; }
    g_addi64(c, 0xb82b7u);
L_123f64c:;
    g_ldp64_d(c, 0x315528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123f680; }
    g_ld64_u(c, 0x2c9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_123f670; }
    c->x[30] = 0x123f670ull; f_19936c8(c);
L_123f670:;
    g_ld64_u(c, 0x62a8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x62a8u);
    goto L_123f68c;
L_123f680:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x123f68cull; f_1247a08(c);
L_123f68c:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f64c; }
    goto L_123f724;
L_123f6a0:;
    if (COND_EQ(c)) { goto L_123f724; }
L_123f6a4:;
    g_ldp64_d(c, 0x15af8u);
    if (c->x[23] == 0) { goto L_123f6b4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123f6b4ull; f_19936c8(c);
L_123f6b4:;
    g_ldp64_d(c, 0x235528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_123f6d8; }
L_123f6c0:;
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_EQ(c)) { goto L_123f6d8; }
    g_addi64(c, 0x10108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f6c0; }
L_123f6d8:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_123f708; }
    g_stp64_d(c, 0x17ef8u);
    if (c->x[23] == 0) { goto L_123f6f0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123f6f0ull; f_19936c8(c);
L_123f6f0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x123f6fcull; f_123f4e4(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123f708; }
    c->x[30] = 0x123f708ull; f_1993698(c);
L_123f708:;
    if (c->x[23] == 0) { goto L_123f714; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x123f714ull; f_1993698(c);
L_123f714:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123f6a4; }
L_123f724:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x123f72cull; f_170b478(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_123f744(Cpu *c) {
    FN_ENTER(0x123f744ull);
L_123f744:;
    g_addi64(c, 0xb07ffu);
    v_st_u(c, 0x14fe8u);
    g_st64_u(c, 0x2ffbu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x1ed00u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x13u);
    c->x[24] = (uint32_t)(0xc800000u);
    c->x[30] = 0x123f784ull; f_12d461c(c);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x22d00u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123f794ull; f_12d461c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_123f820; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x123f7acu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1611fu);
    if (COND_EQ(c)) { goto L_123f820; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x20u);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] + 0x20u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - 0x20u);
    c->x[11] = (uint32_t)((uint32_t)c->x[23] + 0x20u);
    c->x[22] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    c->x[26] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[10], 4) & 0xfffffffu));
    c->x[25] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    c->x[27] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[11], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x16adfu);
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[25], (uint32_t)c->x[27]); else c->nzcv = 0x0ull;
    if (COND_GT(c)) { goto L_123f820; }
L_123f7e4:;
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_123f7e8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x123f804u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123fc00; }
    g_addsub_rs(c, 0x16effu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123f7e8; }
    g_addsub_rs(c, 0x16adfu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123f7e4; }
L_123f820:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d09u);
    g_st64_u(c, 0x8109u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4109u);
    g_st64_u(c, 0x8509u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4509u);
    g_st64_u(c, 0x8909u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xa909u);
    g_st32_u(c, 0xb109u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xad09u);
    g_st32_u(c, 0xb509u);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_123f8c4; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x123f870u);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1613fu);
    if (COND_EQ(c)) { goto L_123f888; }
    g_ld8_u(c, 0x56109u);
    if ((uint32_t)c->x[9] == 0) { goto L_123f8c4; }
L_123f888:;
    g_ld32_u(c, 0x13109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x13109u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1a908u);
    rt_blr(c, 8, 0x123f8a4u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x9u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_123f8bc; }
    g_ld64_u(c, 0x13528u);
    goto L_123f8c0;
L_123f8bc:;
    g_ld64_u(c, 0x5128u);
L_123f8c0:;
    rt_blr(c, 8, 0x123f8c4u);
L_123f8c4:;
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x1ed00u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_123f8e0; }
    g_ld64_u(c, 0x8109u);
    g_st64_u(c, 0x3d09u);
    g_ld64_u(c, 0x288u);
L_123f8e0:;
    v_ld_u(c, 0x20d00u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_123f8f8; }
    g_ld64_u(c, 0x8509u);
    g_st64_u(c, 0x4109u);
    g_ld64_u(c, 0x288u);
L_123f8f8:;
    v_ld_u(c, 0x22d00u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_123f910; }
    g_ld64_u(c, 0x8909u);
    g_st64_u(c, 0x4509u);
    g_ld64_u(c, 0x288u);
L_123f910:;
    v_ld_u(c, 0x56900u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_123f928; }
    g_ld32_u(c, 0xb509u);
    g_st32_u(c, 0xad09u);
    g_ld64_u(c, 0x288u);
L_123f928:;
    v_ld_u(c, 0x54900u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_123f940; }
    g_ld32_u(c, 0xb109u);
    g_st32_u(c, 0xa909u);
    g_ld64_u(c, 0x288u);
L_123f940:;
    v_ld_u(c, 0x1ed00u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x308d08u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x123f954ull; f_12d461c(c);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x20d00u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123f968ull; f_12d461c(c);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x22d00u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123f97cull; f_12d461c(c);
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x56109u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[9] == 0) { goto L_123fa2c; }
    g_ld32_u(c, 0x15d01u);
    g_addsub_rs(c, 0x1583fu);
    if (COND_NE(c)) { goto L_123f9b0; }
    g_ld64_u(c, 0xb109u);
    g_addsub_rs(c, 0x1613fu);
    if (COND_NE(c)) { goto L_123f9b0; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x15d3fu);
    if (COND_EQ(c)) { goto L_123fad0; }
L_123f9b0:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x5d29u);
    g_ld32_u(c, 0x16502u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x123f9c8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123fa2c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd660u);
    g_ld32_u(c, 0x15d01u);
    g_ld32_u(c, 0x16502u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x123f9e8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x6d19u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_123fa10; }
    c->x[30] = 0x123fa0cull; f_19936c8(c);
    g_ld64_u(c, 0x288u);
L_123fa10:;
    g_ld32_u(c, 0x16102u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 25, 0x123fa20u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_123fa2c; }
    c->x[30] = 0x123fa2cull; f_1993698(c);
L_123fa2c:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2cd08u);
    rt_blr(c, 8, 0x123fa3cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_123fa60; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x123fa5cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_123fac8; }
L_123fa60:;
    c->x[0] = (uint32_t)(0x27u);
    c->x[30] = 0x123fa68ull; f_170f49c(c);
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x123fa80u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x6517u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_123faa4; }
    c->x[30] = 0x123faa4ull; f_19936c8(c);
L_123faa4:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x123fab0u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_123fabc; }
    c->x[30] = 0x123fabcull; f_1993698(c);
L_123fabc:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x123fac4ull; f_170f49c(c);
    goto L_123fad0;
L_123fac8:;
    g_ld64_u(c, 0x288u);
    g_st8_u(c, 0x5611fu);
L_123fad0:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_123fc8c; }
    g_ld64_u(c, 0x280u);
    g_ld8_u(c, 0x56008u);
    if ((uint32_t)c->x[8] == 0) { goto L_123fc8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d508u);
    rt_blr(c, 8, 0x123faecu);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x15528u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_123fc8c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_123fb04:;
    c->x[23] = (uint64_t)(c->x[8] + (c->x[9] << 4));
    g_ld64_u(c, 0x6e0u);
    if (c->x[0] == 0) { goto L_123fb6c; }
    c->x[30] = 0x123fb14ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_123fb70; }
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] == 0) { goto L_123fb70; }
    g_ld8_u(c, 0x36ee8u);
    if ((uint32_t)c->x[8] != 0) { goto L_123fb58; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x30109u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x123fb40u);
    g_ldp64_d(c, 0x117c19u);
    g_ld64_u(c, 0x29au);
    if (c->x[0] == 0) { goto L_123fb50; }
    c->x[30] = 0x123fb50ull; f_1993698(c);
L_123fb50:;
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_EQ(c)) { goto L_123fb9c; }
L_123fb58:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x15908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x123fb68u);
    goto L_123fbdc;
L_123fb6c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_123fb70:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x16508u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17fffu);
    rt_blr(c, 8, 0x123fb88u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123fb94; }
    c->x[30] = 0x123fb94ull; f_1993698(c);
L_123fb94:;
    if (c->x[22] != 0) { goto L_123fbdc; }
    goto L_123fbe4;
L_123fb9c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123fba4ull; f_19936c8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xc519u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x117ed7u);
    c->x[30] = 0x123fbb8ull; f_19936c8(c);
    g_addi64(c, 0x403e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 25, 0x123fbc8u);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_123fbd4; }
    c->x[30] = 0x123fbd4ull; f_1993698(c);
L_123fbd4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123fbdcull; f_1993698(c);
L_123fbdc:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x123fbe4ull; f_1993698(c);
L_123fbe4:;
    g_ldp64_d(c, 0x15548u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_rs(c, 0x25a93fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_123fb04; }
    goto L_123fc8c;
L_123fc00:;
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_123fc8c; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x123fc18u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_123fc8c; }
    g_ldp64_d(c, 0x15295u);
    if (c->x[20] == 0) { goto L_123fc38; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x123fc38ull; f_19936c8(c);
L_123fc38:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x56d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x123fc48u);
    g_ld8_u(c, 0x36ea8u);
    if ((uint32_t)c->x[8] == 0) { goto L_123fc80; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xa916u);
    g_stp64_d(c, 0xd7e95u);
    if (c->x[20] == 0) { goto L_123fc68; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x123fc68ull; f_19936c8(c);
L_123fc68:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x123fc74u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_123fc80; }
    c->x[30] = 0x123fc80ull; f_1993698(c);
L_123fc80:;
    if (c->x[20] == 0) { goto L_123fc8c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x123fc8cull; f_1993698(c);
L_123fc8c:;
    v_ld_u(c, 0x14fe8u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x2ffbu);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_123fcb0(Cpu *c) {
    FN_ENTER(0x123fcb0ull);
L_123fcb0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3e2u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x123fcc8ull; f_123fcd8(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_123fcd8(Cpu *c) {
    FN_ENTER(0x123fcd8ull);
L_123fcd8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_stp64_d(c, 0x57fffu);
    g_ld64_r(c, 9, 0x25ebbf0u);
    g_ld64_u(c, 0x123u);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x102u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x123fd18ull; f_1242dc4(c);
    g_ldp64_d(c, 0x102f6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_123fdc0; }
L_123fd24:;
    g_ldp64_d(c, 0x15a95u);
    if (c->x[20] == 0) { goto L_123fd34; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x123fd34ull; f_19936c8(c);
L_123fd34:;
    g_ld8_u(c, 0x36ea8u);
    if ((uint32_t)c->x[8] != 0) { goto L_123fd98; }
    g_ld8_u(c, 0x72a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_123fd98; }
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_123fd98; }
    if (c->x[8] == 0) { goto L_123fd90; }
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x2f138u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123fd70; }
    c->x[30] = 0x123fd70ull; f_19936c8(c);
L_123fd70:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x123fd7cu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_123fd8c; }
    c->x[30] = 0x123fd8cull; f_1993698(c);
L_123fd8c:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_123fd98; }
L_123fd90:;
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_123fd9c;
L_123fd98:;
    c->x[21] = (uint32_t)(0u | 0u);
L_123fd9c:;
    if (c->x[20] == 0) { goto L_123fda8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x123fda8ull; f_1993698(c);
L_123fda8:;
    if ((uint32_t)c->x[21] != 0) { goto L_123fdc8; }
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_123fd24; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_123fdcc;
L_123fdc0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_123fdcc;
L_123fdc8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_123fdcc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_123fde4(Cpu *c) {
    FN_ENTER(0x123fde4ull);
L_123fde4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x39u);
    v_ld_u(c, 0xf20u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x123fe14ull; f_12d461c(c);
    v_ld_u(c, 0x6f20u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123fe20ull; f_12d466c(c);
    v_ld_u(c, 0x2f20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123fe2cull; f_12d461c(c);
    v_ld_u(c, 0x8f20u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123fe38ull; f_12d466c(c);
    v_ld_u(c, 0x4f20u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123fe44ull; f_12d461c(c);
    v_ld_u(c, 0xaf20u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123fe50ull; f_12d466c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1569fu);
    if (COND_LE(c)) { goto L_123fe64; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_123ff04;
L_123fe64:;
    g_addsub_rs(c, 0x15edfu);
    if (COND_LE(c)) { goto L_123fe74; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_123ff04;
L_123fe74:;
    g_ld64_r(c, 28, 0x25ea1f0u);
L_123fe7c:;
    g_addsub_rs(c, 0x1671fu);
    if (COND_GT(c)) { goto L_123feec; }
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st32_u(c, 0xff6u);
L_123fe8c:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[24]);
L_123fe90:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x123feacull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x123feb8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x123fec4u);
    g_ld64_u(c, 0x388u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_123ff00; }
    g_addsub_rs(c, 0x1677fu);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123fe90; }
    g_ld32_u(c, 0xff6u);
    g_addsub_rs(c, 0x15f5fu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123fe8c; }
L_123feec:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1569fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123fe7c; }
    goto L_123ff04;
L_123ff00:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_123ff04:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_123ff24(Cpu *c) {
    FN_ENTER(0x123ff24ull);
L_123ff24:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x39u);
    v_ld_u(c, 0xf20u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x123ff54ull; f_12d461c(c);
    v_ld_u(c, 0x6f20u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123ff60ull; f_12d466c(c);
    v_ld_u(c, 0x2f20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123ff6cull; f_12d461c(c);
    v_ld_u(c, 0x8f20u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123ff78ull; f_12d466c(c);
    v_ld_u(c, 0x4f20u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123ff84ull; f_12d461c(c);
    v_ld_u(c, 0xaf20u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x123ff90ull; f_12d466c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1569fu);
    if (COND_LE(c)) { goto L_123ffa4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1240038;
L_123ffa4:;
    g_addsub_rs(c, 0x15edfu);
    if (COND_LE(c)) { goto L_123ffb4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1240038;
L_123ffb4:;
    g_addsub_rs(c, 0x1671fu);
    if (COND_GT(c)) { goto L_1240020; }
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_123ffc0:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[24]);
L_123ffc4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x151cu);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x123ffe0ull; f_13ea64c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 28, 0x123ffecu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x123fff8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1240004u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1240034; }
    g_addsub_rs(c, 0x1677fu);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123ffc4; }
    g_addsub_rs(c, 0x15f5fu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123ffc0; }
L_1240020:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1569fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_123ffb4; }
    goto L_1240038;
L_1240034:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1240038:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1240058(Cpu *c) {
    FN_ENTER(0x1240058ull);
L_1240058:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x39u);
    v_ld_u(c, 0xf20u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1240088ull; f_12d461c(c);
    v_ld_u(c, 0x6f20u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240094ull; f_12d466c(c);
    v_ld_u(c, 0x2f20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12400a0ull; f_12d461c(c);
    v_ld_u(c, 0x8f20u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12400acull; f_12d466c(c);
    v_ld_u(c, 0x4f20u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12400b8ull; f_12d461c(c);
    v_ld_u(c, 0xaf20u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12400c4ull; f_12d466c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1569fu);
    if (COND_LE(c)) { goto L_12400d8; }
    c->x[28] = (uint32_t)(0u | 0u);
    goto L_12401b4;
L_12400d8:;
    g_addsub_rs(c, 0x15edfu);
    g_csel(c, 0x26ffe8u);
    g_addsub_rs(c, 0x1671fu);
    g_csel(c, 0x26ffe9u);
    g_st32_u(c, 0xff7u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
L_12400f0:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_124019c; }
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_12400f8:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[24]);
L_12400fc:;
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x1240110ull; f_13ea64c(c);
    g_ld32_u(c, 0x13e9u);
    g_ld64_u(c, 0x268u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x5d08u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_ld32_u(c, 0x1be9u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_mov64(c, 0x260u);
    c->x[28] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1240138u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12401b4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x151cu);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x1240158ull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 28, 0x1240164u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1240170u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x124017cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12401b0; }
    g_addsub_rs(c, 0x1677fu);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12400fc; }
    g_ld32_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1235fu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12400f8; }
L_124019c:;
    c->x[28] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1569fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12400f0; }
    goto L_12401b4;
L_12401b0:;
    c->x[28] = (uint32_t)(0u | 0x1u);
L_12401b4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_12401d8(Cpu *c) {
    FN_ENTER(0x12401d8ull);
L_12401d8:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x39u);
    v_ld_u(c, 0xf20u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1240208ull; f_12d461c(c);
    v_ld_u(c, 0x6f20u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240214ull; f_12d466c(c);
    v_ld_u(c, 0x2f20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240220ull; f_12d461c(c);
    v_ld_u(c, 0x8f20u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x124022cull; f_12d466c(c);
    v_ld_u(c, 0x4f20u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240238ull; f_12d461c(c);
    v_ld_u(c, 0xaf20u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240244ull; f_12d466c(c);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x1feadfu);
    if (COND_GT(c)) { goto L_1240374; }
    if (((c->x[23] >> 31) & 1) != 0) { goto L_1240374; }
    c->x[26] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[20] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[20], 4) & 0xfffffffu));
    c->x[28] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[21], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x1735fu);
    if (COND_GT(c)) { goto L_12402bc; }
    c->x[24] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[27] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[27], 4) & 0xfffffffu));
    c->x[25] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x1671fu);
    if (COND_GT(c)) { goto L_12402bc; }
    g_stp32_d(c, 0x57f69u);
L_124027c:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[24]);
L_1240280:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    rt_blr(c, 8, 0x124029cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1240370; }
    g_addsub_rs(c, 0x1677fu);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1240280; }
    g_ldp32_d(c, 0x57f69u);
    g_addsub_rs(c, 0x1735fu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_124027c; }
L_12402bc:;
    g_addsub_rs(c, 0x1569fu);
    if (COND_GE(c)) { goto L_1240370; }
    g_addsub_rs(c, 0x15edfu);
    if (COND_GE(c)) { goto L_1240370; }
    g_ld64_r(c, 28, 0x25ead88u);
L_12402d4:;
    g_addsub_rs(c, 0x1277fu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[22]);
    if (COND_GE(c)) { goto L_124035c; }
L_12402e0:;
    g_st32_u(c, 0xffbu);
L_12402e4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2118u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x1240304ull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 24, 0x1240310u);
    g_ld64_r(c, 8, 0x25eaea0u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x6c129u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x38au);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_1240394; }
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x1277fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12402e4; }
    g_ld32_u(c, 0xffbu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x15f5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12402e0; }
L_124035c:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1569fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12402d4; }
    goto L_1240374;
L_1240370:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1240374:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_1240394:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1240374;
}
void f_124039c(Cpu *c) {
    FN_ENTER(0x124039cull);
L_124039c:;
    g_addi64(c, 0xb07ffu);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x37u);
    v_ld_u(c, 0xee0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x12403d8ull; f_12d461c(c);
    v_ld_u(c, 0x6ee0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12403e4ull; f_12d466c(c);
    v_ld_u(c, 0x2ee0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12403f0ull; f_12d461c(c);
    v_ld_u(c, 0x8ee0u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12403fcull; f_12d466c(c);
    v_ld_u(c, 0x4ee0u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240408ull; f_12d461c(c);
    g_st32_u(c, 0x17e0u);
    v_ld_u(c, 0xaee0u);
    c->x[30] = 0x1240414ull; f_12d466c(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x7f9u);
    g_addsub_is(c, 0x1feb3fu);
    if (COND_GT(c)) { goto L_12406ac; }
    if (((c->x[26] >> 31) & 1) != 0) { goto L_12406ac; }
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[22] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[22], 4) & 0xfffffffu));
    c->x[25] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[24] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[24], 4) & 0xfffffffu));
    g_stp32_d(c, 0x77f58u);
    g_addsub_rs(c, 0x166ffu);
    if (COND_GT(c)) { goto L_1240490; }
    g_ld32_u(c, 0x17e8u);
    c->x[26] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    c->x[28] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[27] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[27], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x1735fu);
    if (COND_GT(c)) { goto L_1240490; }
L_1240454:;
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[26]);
L_1240458:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x1240474u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12406a8; }
    g_addsub_rs(c, 0x1731fu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1240458; }
    g_addsub_rs(c, 0x166ffu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1240454; }
L_1240490:;
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12404a0ull; f_13fbe74(c);
    g_ld32_u(c, 0xfe8u);
    g_mov64(c, 0x1cu);
    g_addsub_rs(c, 0x122dfu);
    if (COND_GE(c)) { goto L_1240620; }
    g_ld32_u(c, 0x13e9u);
    g_ld32_u(c, 0x7e8u);
    g_st32_u(c, 0x1fffu);
    fp_fromint_d(c, 8, (uint32_t)c->x[9], 32, 0, 0);
    g_addsub_rs(c, 0x1251fu);
    g_ld32_u(c, 0x17e9u);
    g_csel(c, 0x25ffe8u);
    g_addsub_rs(c, 0x16d3fu);
    g_csel(c, 0x25ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_st32_u(c, 0xbe8u);
L_12404dc:;
    g_ld32_u(c, 0xbe8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_124060c; }
    g_ld32_u(c, 0x7f7u);
L_12404e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    fp_fromint_s(c, 9, (uint32_t)c->x[8], 32, 0, 0);
    g_ld32_u(c, 0x17f9u);
    g_st32_u(c, 0x1be8u);
L_12404f8:;
    g_addi64(c, 0x303e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x124050cull; f_13ea64c(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1240520u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1240530u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1240544u);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_NE(c)) { goto L_12405f0; }
    g_ld64_r(c, 8, 0x25ec458u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1240568u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1240580u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff08u);
    g_ld32_u(c, 0x1100u);
    c->x[30] = 0x1240590ull; f_125b278(c);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1000u);
    fp_cmp_p(c, 0x808u);
    if (COND_LT(c)) { goto L_12405f0; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x12d18u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12405c0; }
    c->x[30] = 0x12405c0ull; f_19936c8(c);
L_12405c0:;
    g_addi64(c, 0x303e2u);
    g_addi64(c, 0x203e3u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x384u);
    rt_blr(c, 24, 0x12405d8u);
    g_mov64(c, 0x1cu);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_12405e8; }
    c->x[30] = 0x12405e8ull; f_1993698(c);
L_12405e8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1fe8u);
L_12405f0:;
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x1677fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12404f8; }
    g_ld32_u(c, 0x13e8u);
    g_ld32_u(c, 0x1bf7u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12404e8; }
L_124060c:;
    g_ld32_u(c, 0xfe8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12404dc; }
    goto L_1240624;
L_1240620:;
    g_st32_u(c, 0x1fffu);
L_1240624:;
    g_mov64(c, 0x380u);
    c->x[30] = 0x124062cull; f_13fc560(c);
    fp_cmp_p(c, 0xc00u);
    if (COND_LE(c)) { goto L_12406a0; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26108u);
    rt_blr(c, 8, 0x1240644u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12406a0; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x1240650ull; f_13fc0e4(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0xc00u);
    v_ld_u(c, 0x3f0d01u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x24d02u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x24d00u);
    v_ld_u(c, 0x2c00u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x26d02u);
    fp_op_p(c, 0x100403u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100860u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x26d00u);
    v_ld_u(c, 0x4c00u);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x28d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x28d00u);
L_12406a0:;
    g_ld32_u(c, 0x1fe9u);
    goto L_12406ac;
L_12406a8:;
    c->x[9] = (uint32_t)(0u | 0u);
L_12406ac:;
    v_ldp_p(c, 0x437d09u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_12406d4(Cpu *c) {
    FN_ENTER(0x12406d4ull);
L_12406d4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x3au);
    v_ld_u(c, 0xf40u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1240708ull; f_12d461c(c);
    v_ld_u(c, 0x6f40u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240714ull; f_12d466c(c);
    v_ld_u(c, 0x2f40u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240720ull; f_12d461c(c);
    v_ld_u(c, 0x8f40u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x124072cull; f_12d466c(c);
    v_ld_u(c, 0x4f40u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240738ull; f_12d461c(c);
    v_ld_u(c, 0xaf40u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240744ull; f_12d466c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x15abfu);
    if (COND_GE(c)) { goto L_12407d0; }
    g_addsub_rs(c, 0x162ffu);
    if (COND_GE(c)) { goto L_12407d0; }
    g_st32_u(c, 0xff8u);
L_124075c:;
    g_addsub_rs(c, 0x16b3fu);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[23]);
    if (COND_GE(c)) { goto L_12407bc; }
L_1240768:;
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_124076c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2118u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x1240788ull; f_13ea64c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 24, 0x1240794u);
    g_ld64_u(c, 0x3008u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_12407d8; }
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x16b9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_124076c; }
    g_ld32_u(c, 0xff8u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x1637fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1240768; }
L_12407bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x15abfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_124075c; }
    goto L_12407dc;
L_12407d0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_12407dc;
L_12407d8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_12407dc:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_12407fc(Cpu *c) {
    FN_ENTER(0x12407fcull);
L_12407fc:;
    g_addi64(c, 0xa07ffu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x34u);
    v_ld_u(c, 0xe80u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1240834ull; f_12d461c(c);
    v_ld_u(c, 0x6e80u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240840ull; f_12d466c(c);
    v_ld_u(c, 0x2e80u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x124084cull; f_12d461c(c);
    v_ld_u(c, 0x8e80u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240858ull; f_12d466c(c);
    v_ld_u(c, 0x4e80u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240864ull; f_12d461c(c);
    v_ld_u(c, 0xae80u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1240870ull; f_12d466c(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x15edfu);
    if (COND_GE(c)) { goto L_1240990; }
    g_addsub_rs(c, 0x1671fu);
    g_st32_u(c, 0xbf8u);
    g_st32_u(c, 0x1bfau);
    g_csel(c, 0x25ffe8u);
    g_addsub_rs(c, 0x16f5fu);
    c->x[26] = (uint64_t)(0x25ec000ull);
    c->x[28] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x22f5au);
    g_ld64_u(c, 0x4579cu);
    fp_imm_d(c, 8, 0xbfc0000000000000ull);
    g_csel(c, 0x25ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_stp32_d(c, 0x97f37u);
    g_st32_u(c, 0xfe8u);
L_12408b4:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1240980; }
    g_ld32_u(c, 0xbf8u);
L_12408bc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    fp_fromint_d(c, 9, (uint32_t)c->x[8], 32, 0, 0);
    g_ld32_u(c, 0x1bf7u);
    g_st32_u(c, 0x1fe8u);
L_12408cc:;
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x12408e0ull; f_13ea64c(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12408f4u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1240904u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_NE(c)) { goto L_1240964; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x341u);
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x1240920u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x381u);
    rt_blr(c, 8, 0x1240934u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff28u);
    g_ld32_u(c, 0x1108u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_addsub_is(c, 0xe91fu);
    if (COND_GT(c)) { goto L_1240958; }
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_ADD << 15));
L_1240958:;
    v_ld_u(c, 0x2e81u);
    fp_cmp_p(c, 0x820u);
    if (COND_GE(c)) { goto L_1240998; }
L_1240964:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x16effu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12408cc; }
    g_ld32_u(c, 0x17f9u);
    g_ld32_u(c, 0x1ff8u);
    g_addsub_rs(c, 0x1671fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12408bc; }
L_1240980:;
    g_ldp32_d(c, 0x77ee8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x15edfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12408b4; }
L_1240990:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_124099c;
L_1240998:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_124099c:;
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
void f_12409c0(Cpu *c) {
    FN_ENTER(0x12409c0ull);
L_12409c0:;
    g_addi64(c, 0x907ffu);
    v_stp_p(c, 0x137d4bu);
    g_st64_u(c, 0x1bfbu);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x18u);
    c->x[0] = (uint32_t)(0xa8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    v_bin_p(c, 0x38c68u | ((uint32_t)VOP_ORR << 18));
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[2]);
    v_bin_p(c, 0x38849u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x3bu);
    g_mov64(c, 0x114u);
    c->x[30] = 0x1240a20ull; f_19935a8(c);
    g_ld64_u(c, 0x368u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x760u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1240a3c; }
    c->x[30] = 0x1240a3cull; f_19936c8(c);
L_1240a3c:;
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    c->x[3] = (uint32_t)((uint32_t)c->x[26] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[25] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[6] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[7] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1240a70ull; f_11adfb8(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x293u);
    c->x[30] = 0x1240a7cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f0ca8u);
    g_st64_u(c, 0x680u);
    g_stp64_d(c, 0x5027fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1240aa0; }
    c->x[30] = 0x1240aa0ull; f_1993698(c);
L_1240aa0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1240aa8ull; f_11ae1ac(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1240ab8ull; f_11af078(c);
    v_ldp_p(c, 0x237d09u);
    g_ld64_u(c, 0x1bfbu);
    v_ldp_p(c, 0x137d4bu);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1240ae0(Cpu *c) {
    FN_ENTER(0x1240ae0ull);
L_1240ae0:;
    v_stp_p(c, 0x383fdcfu);
    v_stp_p(c, 0x137d8du);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x53u);
    v_ld_u(c, 0x6e60u);
    v_ld_u(c, 0xe61u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 8, 0x3ff0000000000000ull);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100109u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    fp_cmp_p(c, 0xc09u);
    if (COND_MI(c)) { goto L_1240c40; }
    v_ld_u(c, 0x8e61u);
    v_ld_u(c, 0x2e62u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10050au | ((uint32_t)FOP_DIV << 15));
    fp_cmp_p(c, 0xc0au);
    if (COND_MI(c)) { goto L_1240c40; }
    v_ld_u(c, 0xae61u);
    v_ld_u(c, 0x4e62u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10050bu | ((uint32_t)FOP_DIV << 15));
    fp_cmp_p(c, 0xc0bu);
    if (COND_MI(c)) { goto L_1240c40; }
    fp_imm_d(c, 12, 0ull);
    v_bin_p(c, 0x3b18du | ((uint32_t)VOP_ORR << 18));
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
L_1240b88:;
    v_bin_p(c, 0x3b18eu | ((uint32_t)VOP_ORR << 18));
L_1240b8c:;
    v_bin_p(c, 0x3b18fu | ((uint32_t)VOP_ORR << 18));
L_1240b90:;
    v_ldp_p(c, 0x34c61u);
    v_ldp_p(c, 0x134c02u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1001a0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x234c81u);
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1005c1u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100883u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100de3u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1240bc4ull; f_13fbe74(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1240be8ull; f_123bb3c(c);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0xedfu);
    g_csel(c, 0x20e318u);
    if (c->x[22] == 0) { goto L_1240c0c; }
    g_ld64_u(c, 0x16c0u);
    if (c->x[0] == 0) { goto L_1240c04; }
    c->x[30] = 0x1240c04ull; f_1993698(c);
L_1240c04:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1240c0cull; f_19935d8(c);
L_1240c0c:;
    fp_op_p(c, 0x103d6fu | ((uint32_t)FOP_ADD << 15));
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    fp_cmp_p(c, 0x90fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_1240b90; }
    fp_op_p(c, 0x10394eu | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x90eu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_1240b8c; }
    fp_op_p(c, 0x10352du | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x90du);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_1240b88; }
    fp_fromint_s(c, 0, (uint32_t)c->x[24], 32, 0, 0);
    fp_fromint_s(c, 1, (uint32_t)c->x[23], 32, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
L_1240c40:;
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    v_ldp_p(c, 0x137d8du);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    v_ldp_p(c, 0x82fdcfu);
    return;
}
void f_1240c64(Cpu *c) {
    FN_ENTER(0x1240c64ull);
L_1240c64:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x61u);
    c->x[30] = 0x1240c94ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1240cb0u);
    g_ld64_r(c, 8, 0x25eaea0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_1240ccc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1240da0;
L_1240ccc:;
    g_ldp64_d(c, 0x15297u);
    if (c->x[20] == 0) { goto L_1240cdc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1240cdcull; f_19936c8(c);
L_1240cdc:;
    g_ldp64_d(c, 0x654f38u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_1240d7c; }
    if (c->x[20] == 0) { goto L_1240d3c; }
    c->x[21] = (uint32_t)(0x3f1u);
L_1240cf0:;
    g_ld64_u(c, 0x316u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x351au);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x57e97u);
    c->x[30] = 0x1240d08ull; f_19936c8(c);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 26, 0x1240d20u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1240d2c; }
    c->x[30] = 0x1240d2cull; f_1993698(c);
L_1240d2c:;
    g_addi64(c, 0x8318u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1240cf0; }
    goto L_1240d7c;
L_1240d3c:;
    c->x[21] = (uint32_t)(0x3f1u);
L_1240d40:;
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x57ff7u);
    rt_blr(c, 8, 0x1240d64u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1240d70; }
    c->x[30] = 0x1240d70ull; f_1993698(c);
L_1240d70:;
    g_addi64(c, 0x8318u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1240d40; }
L_1240d7c:;
    if (c->x[20] == 0) { goto L_1240d88; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1240d88ull; f_1993698(c);
L_1240d88:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1240d9cu);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1240da0:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1240dbc(Cpu *c) {
    FN_ENTER(0x1240dbcull);
L_1240dbc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ldp64_d(c, 0x650338u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_1240e48; }
L_1240df4:;
    g_ld64_u(c, 0x317u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x351au);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1240e18; }
    c->x[30] = 0x1240e18ull; f_19936c8(c);
L_1240e18:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 26, 0x1240e30u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1240e3c; }
    c->x[30] = 0x1240e3cull; f_1993698(c);
L_1240e3c:;
    g_addi64(c, 0x8318u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1240df4; }
L_1240e48:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1240e64(Cpu *c) {
    FN_ENTER(0x1240e64ull);
L_1240e64:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x688u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x20091fu);
    if (COND_CC(c)) { goto L_1240e9c; }
    g_stp64_d(c, 0x14fffu);
    goto L_1240f50;
L_1240e9c:;
    g_ld8_u(c, 0x84aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1240ec4; }
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1240eb4ull; f_1240f68(c);
    g_ldp64_d(c, 0x17ef8u);
    g_mov64(c, 0x2f6u);
    if (c->x[24] != 0) { goto L_1240f4c; }
    goto L_1240ec8;
L_1240ec4:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1240ec8:;
    g_ld32_u(c, 0x288u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa88u);
    g_ld64_u(c, 0xd6a0u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1240ee8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7509u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x1240f00u);
    g_ldp64_d(c, 0x17ed8u);
    g_stp64_d(c, 0x17fffu);
    if (c->x[23] == 0) { goto L_1240f20; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1240f14ull; f_1993698(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1240f20; }
    c->x[30] = 0x1240f20ull; f_1993698(c);
L_1240f20:;
    if (c->x[24] != 0) { goto L_1240f4c; }
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1240f34ull; f_1240f68(c);
    g_ldp64_d(c, 0x17e98u);
    g_stp64_d(c, 0x17fffu);
    if (c->x[22] == 0) { goto L_1240f48; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1240f48ull; f_1993698(c);
L_1240f48:;
    g_mov64(c, 0x296u);
L_1240f4c:;
    g_stp64_d(c, 0x14ed8u);
L_1240f50:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1240f68(Cpu *c) {
    FN_ENTER(0x1240f68ull);
L_1240f68:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x682d4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1240f9cull; f_170b474(c);
    g_ldp64_d(c, 0x2f5928u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1241030; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
L_1240fb0:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_ld64_u(c, 0x118u);
    g_st64_u(c, 0x278u);
    g_ld64_u(c, 0x517u);
    g_st64_u(c, 0x677u);
    if (c->x[23] == 0) { goto L_1240fd0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1240fd0ull; f_19936c8(c);
L_1240fd0:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1240fe0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_124100c; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1240ff4u);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1241008ull; f_13ea698(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1241058; }
L_124100c:;
    if (c->x[23] == 0) { goto L_1241018; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1241018ull; f_1993698(c);
L_1241018:;
    g_ldp64_d(c, 0x2f5928u);
    g_addi64(c, 0x135au);
    g_addi64(c, 0x10339u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x25a75fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1240fb0; }
L_1241030:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1241038ull; f_170b478(c);
    g_stp64_d(c, 0x14fffu);
L_124103c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
L_1241058:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1241060ull; f_170b478(c);
    __asm__ volatile("" ::: "memory"); goto L_124103c;
}
void f_1241064(Cpu *c) {
    FN_ENTER(0x1241064ull);
L_1241064:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x1bfbu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x688u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_12412f4; }
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_12412f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d08u);
    rt_blr(c, 8, 0x12410b0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12412f4; }
    g_addi64(c, 0x682d3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12410c0ull; f_170b474(c);
    g_ld8_u(c, 0x84ac8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1241208; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12410dcu);
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0xb8dee8u);
    g_ld64_u(c, 0x6fau);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_EQ(c)) { goto L_12411d4; }
    g_mov64(c, 0x11au);
L_12410f4:;
    g_ldp64_d(c, 0x16b19u);
    if (c->x[24] == 0) { goto L_1241104; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1241104ull; f_19936c8(c);
L_1241104:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1241114u);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1241128ull; f_13ea698(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_124118c; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x124113cu);
    g_ld64_u(c, 0x62dbu);
    g_addi64(c, 0x10359u);
    g_addsub_rs(c, 0x1ef3fu);
    if (COND_EQ(c)) { goto L_1241194; }
L_124114c:;
    g_ldp64_d(c, 0x16528u);
    g_ldst_s(c, 0x1f81f20u);
    g_stp64_d(c, 0x167ffu);
    g_stp64_d(c, 0xfd6528u);
    if (c->x[0] == 0) { goto L_1241164; }
    c->x[30] = 0x1241164ull; f_1993698(c);
L_1241164:;
    g_addi64(c, 0x10339u);
    g_addsub_rs(c, 0x1e77fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_124114c; }
    g_ld64_u(c, 0x62c8u);
    c->x[9] = (uint64_t)(c->x[25] - c->x[8]);
    g_addsub_is(c, 0x20d3fu);
    if (COND_EQ(c)) { goto L_12411bc; }
    g_addi64(c, 0x1073bu);
    g_mov64(c, 0x119u);
    goto L_1241198;
L_124118c:;
    g_addi64(c, 0x1035au);
    goto L_12411bc;
L_1241194:;
    g_mov64(c, 0x35bu);
L_1241198:;
    g_addi64(c, 0x10728u);
    g_st64_u(c, 0x62c8u);
    g_ldst_s(c, 0x1f81f20u);
    if (c->x[0] == 0) { goto L_12411b0; }
    c->x[30] = 0x12411acull; f_1993698(c);
    g_ld64_u(c, 0x62c8u);
L_12411b0:;
    g_addsub_rs(c, 0x1ed1fu);
    g_mov64(c, 0x119u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1241198; }
L_12411bc:;
    if (c->x[24] == 0) { goto L_12411c8; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x12411c8ull; f_1993698(c);
L_12411c8:;
    g_ld64_u(c, 0x62c8u);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12410f4; }
L_12411d4:;
    g_ld64_u(c, 0x66c8u);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_EQ(c)) { goto L_12412e0; }
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x348u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x740u);
    if (c->x[0] == 0) { goto L_12411f8; }
    c->x[30] = 0x12411f8ull; f_19936c8(c);
L_12411f8:;
    g_ld64_u(c, 0x62c8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x62c8u);
    goto L_12412ec;
L_1241208:;
    g_ldp64_d(c, 0x156f8u);
    if (c->x[23] == 0) { goto L_1241218; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1241218ull; f_19936c8(c);
L_1241218:;
    g_ldp64_d(c, 0x235928u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_124123c; }
L_1241224:;
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_EQ(c)) { goto L_124123c; }
    g_addi64(c, 0x10108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1241224; }
L_124123c:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_124126c; }
    g_stp64_d(c, 0x97ef8u);
    if (c->x[23] == 0) { goto L_1241254; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1241254ull; f_19936c8(c);
L_1241254:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1241260ull; f_123f4e4(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_124126c; }
    c->x[30] = 0x124126cull; f_1993698(c);
L_124126c:;
    if (c->x[23] == 0) { goto L_1241278; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1241278ull; f_1993698(c);
L_1241278:;
    g_ld32_u(c, 0x288u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa88u);
    g_ld64_u(c, 0xd6c0u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1241298u);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_12412ec; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x7d17u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12412c0; }
    c->x[30] = 0x12412c0ull; f_19936c8(c);
L_12412c0:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 23, 0x12412d0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12412ec; }
    c->x[30] = 0x12412dcull; f_1993698(c);
    goto L_12412ec;
L_12412e0:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12412ecull; f_1247a08(c);
L_12412ec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12412f4ull; f_170b478(c);
L_12412f4:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x1bfbu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1241314(Cpu *c) {
    FN_ENTER(0x1241314ull);
L_1241314:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x68293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x1241340ull; f_170b474(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x1241358u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_1241628; }
    g_ld8_u(c, 0x84a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_1241410; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    rt_blr(c, 8, 0x1241374u);
    g_ldp64_d(c, 0x2f52b6u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_124139c; }
    g_ld64_u(c, 0xbe8u);
L_1241384:;
    g_ld64_u(c, 0x2c9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_124139c; }
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1241384; }
L_124139c:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_124165c; }
    g_addi64(c, 0x102d7u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_12413e8; }
L_12413b0:;
    g_ldp64_d(c, 0x15d28u);
    g_ldst_s(c, 0x1f81ee0u);
    g_stp64_d(c, 0x15fffu);
    g_stp64_d(c, 0xfd5d28u);
    if (c->x[0] == 0) { goto L_12413c8; }
    c->x[30] = 0x12413c8ull; f_1993698(c);
L_12413c8:;
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12413b0; }
    g_ld64_u(c, 0x6295u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[21]);
    g_addsub_is(c, 0x20d1fu);
    if (COND_EQ(c)) { goto L_124165c; }
    g_addi64(c, 0x106f6u);
L_12413e8:;
    g_addi64(c, 0x106a8u);
    g_st64_u(c, 0x6288u);
    g_ldst_s(c, 0x1f81ea0u);
    if (c->x[0] == 0) { goto L_1241400; }
    c->x[30] = 0x12413fcull; f_1993698(c);
    g_ld64_u(c, 0x6288u);
L_1241400:;
    g_addsub_rs(c, 0x1d91fu);
    g_mov64(c, 0x115u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12413e8; }
    goto L_124165c;
L_1241410:;
    g_ldp64_d(c, 0x2f52d7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_1241434; }
L_124141c:;
    g_ld64_u(c, 0x2e8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1241434; }
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_124141c; }
L_1241434:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_12414a4; }
    g_addi64(c, 0x102f8u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_EQ(c)) { goto L_1241480; }
L_1241448:;
    g_ldp64_d(c, 0x16128u);
    g_ldst_s(c, 0x1f81f00u);
    g_stp64_d(c, 0x163ffu);
    g_stp64_d(c, 0xfd6128u);
    if (c->x[0] == 0) { goto L_1241460; }
    c->x[30] = 0x1241460ull; f_1993698(c);
L_1241460:;
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1241448; }
    g_ld64_u(c, 0x6296u);
    c->x[8] = (uint64_t)(c->x[24] - c->x[22]);
    g_addsub_is(c, 0x20d1fu);
    if (COND_EQ(c)) { goto L_12414a4; }
    g_addi64(c, 0x10717u);
L_1241480:;
    g_addi64(c, 0x106c8u);
    g_st64_u(c, 0x6288u);
    g_ldst_s(c, 0x1f81ec0u);
    if (c->x[0] == 0) { goto L_1241498; }
    c->x[30] = 0x1241494ull; f_1993698(c);
    g_ld64_u(c, 0x6288u);
L_1241498:;
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x116u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1241480; }
L_12414a4:;
    g_ldp64_d(c, 0x2352d7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_12414cc; }
    g_ld64_u(c, 0xbe8u);
L_12414b4:;
    g_ld64_u(c, 0x2e9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_12414cc; }
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12414b4; }
L_12414cc:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_124153c; }
    g_addi64(c, 0x102f8u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_EQ(c)) { goto L_1241518; }
L_12414e0:;
    g_ldp64_d(c, 0x16128u);
    g_ldst_s(c, 0x1f81f00u);
    g_stp64_d(c, 0x163ffu);
    g_stp64_d(c, 0xfd6128u);
    if (c->x[0] == 0) { goto L_12414f8; }
    c->x[30] = 0x12414f8ull; f_1993698(c);
L_12414f8:;
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12414e0; }
    g_ld64_u(c, 0x4a96u);
    c->x[8] = (uint64_t)(c->x[24] - c->x[22]);
    g_addsub_is(c, 0x20d1fu);
    if (COND_EQ(c)) { goto L_124153c; }
    g_addi64(c, 0x10717u);
L_1241518:;
    g_addi64(c, 0x106c8u);
    g_st64_u(c, 0x4a88u);
    g_ldst_s(c, 0x1f81ec0u);
    if (c->x[0] == 0) { goto L_1241530; }
    c->x[30] = 0x124152cull; f_1993698(c);
    g_ld64_u(c, 0x4a88u);
L_1241530:;
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x116u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1241518; }
L_124153c:;
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x124154cu);
    c->x[8] = (uint32_t)(0x1200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_12415f8; }
    g_ldp64_d(c, 0x2952d7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_1241588; }
    g_ld64_u(c, 0xbe8u);
L_1241570:;
    g_ld64_u(c, 0x2e9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1241588; }
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1241570; }
L_1241588:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_12415f8; }
    g_addi64(c, 0x102f8u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_EQ(c)) { goto L_12415d4; }
L_124159c:;
    g_ldp64_d(c, 0x16128u);
    g_ldst_s(c, 0x1f81f00u);
    g_stp64_d(c, 0x163ffu);
    g_stp64_d(c, 0xfd6128u);
    if (c->x[0] == 0) { goto L_12415b4; }
    c->x[30] = 0x12415b4ull; f_1993698(c);
L_12415b4:;
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_124159c; }
    g_ld64_u(c, 0x5696u);
    c->x[8] = (uint64_t)(c->x[24] - c->x[22]);
    g_addsub_is(c, 0x20d1fu);
    if (COND_EQ(c)) { goto L_12415f8; }
    g_addi64(c, 0x10717u);
L_12415d4:;
    g_addi64(c, 0x106c8u);
    g_st64_u(c, 0x5688u);
    g_ldst_s(c, 0x1f81ec0u);
    if (c->x[0] == 0) { goto L_12415ec; }
    c->x[30] = 0x12415e8ull; f_1993698(c);
    g_ld64_u(c, 0x5688u);
L_12415ec:;
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x116u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12415d4; }
L_12415f8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd516u);
    g_ldp64_d(c, 0x57c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_1241610; }
    c->x[30] = 0x1241610ull; f_19936c8(c);
L_1241610:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x124161cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1241628; }
    c->x[30] = 0x1241628ull; f_1993698(c);
L_1241628:;
    g_ld32_u(c, 0x2a8u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xaa8u);
    g_ld64_u(c, 0xd680u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1241648u);
    if (c->x[0] == 0) { goto L_124165c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x124165cu);
L_124165c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1241664ull; f_170b478(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1241670; }
    c->x[30] = 0x1241670ull; f_1993698(c);
L_1241670:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1241688(Cpu *c) {
    FN_ENTER(0x1241688ull);
L_1241688:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x68293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x12416acull; f_170b474(c);
    g_ldp64_d(c, 0x375128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_12416e0; }
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_12416d0; }
    c->x[30] = 0x12416d0ull; f_19936c8(c);
L_12416d0:;
    g_ld64_u(c, 0x6e88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x6e88u);
    goto L_12416ec;
L_12416e0:;
    g_addi64(c, 0xd0280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12416ecull; f_1247a08(c);
L_12416ec:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_170b478(c));
}
void f_1241700(Cpu *c) {
    FN_ENTER(0x1241700ull);
L_1241700:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x1241720u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x1241734u);
    g_ld64_r(c, 8, 0x25ea858u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_124175c; }
    c->x[30] = 0x124174cull; f_1001a88(c);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_cmp_p(c, 0x820u);
    g_csel(c, 0x25ffe0u);
    goto L_1241760;
L_124175c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1241760:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_124176c(Cpu *c) {
    FN_ENTER(0x124176cull);
L_124176c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_1241818; }
    g_ld64_u(c, 0xd6a0u);
    g_ld32_u(c, 0x289u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0xa89u);
    g_ld64_u(c, 0x908u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    rt_blr(c, 8, 0x12417b4u);
    if (c->x[0] == 0) { goto L_124181c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb908u);
    rt_blr(c, 8, 0x12417c4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_124181c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12417dcu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x12417ecu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x12417f8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1241818; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2901u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_1241818:;
    c->x[19] = (uint32_t)(0u | 0u);
L_124181c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1241830(Cpu *c) {
    FN_ENTER(0x1241830ull);
L_1241830:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xc274u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x2515u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x1241864u);
    fp_imm_s(c, 8, 0x3f800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1241878u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x168901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1241888ull; f_12d4428(c);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x12418a4ull; f_12d469c(c);
    v_ld_u(c, 0xaea61u);
    v_ld_u(c, 0xb0a62u);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 2, 0x40a00000u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1d4904u);
    fp_op_p(c, 0x823u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xb4a65u);
    g_ld32_u(c, 0x14669u);
    fp_op_p(c, 0xd03u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xb2a63u);
    fp_op_p(c, 0xca5u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1022u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x901u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x41300000u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1241918; }
    g_st32_u(c, 0x14668u);
L_1241918:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x7f5u);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_124192c(Cpu *c) {
    FN_ENTER(0x124192cull);
L_124192c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x84008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_st8_u(c, 0x84408u);
    return;
}
void f_1241940(Cpu *c) {
    FN_ENTER(0x1241940ull);
L_1241940:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cdf5c1ull;
    c->x[30] = 0x1241960ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1241974u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_16aaf90(c));
}
void f_1241980(Cpu *c) {
    FN_ENTER(0x1241980ull);
L_1241980:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb508u);
    rt_blr(c, 8, 0x12419a0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12419c4; }
    g_ld64_u(c, 0xe260u);
    c->x[20] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x16274u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa508u);
    rt_blr(c, 8, 0x12419bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12419c4; }
    g_st32_u(c, 0x16a74u);
L_12419c4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_12419d0(Cpu *c) {
    FN_ENTER(0x12419d0ull);
L_12419d0:;
    v_stp_p(c, 0x3a3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xc260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x12419fcull; f_115e368(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1241de0; }
    g_ld8_u(c, 0x7a268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1241de0; }
    if (((c->x[20] >> 0) & 1) != 0) { goto L_1241a20; }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0x15u);
    c->x[30] = 0x1241a1cull; f_158b940(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1241de0; }
L_1241a20:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x1241a30ull; f_158b940(c);
    if ((uint32_t)c->x[0] != 0) { goto L_1241de0; }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[21] = (uint32_t)(0x20000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x9040u);
    c->x[30] = 0x1241a48ull; f_158d4d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1241ad0; }
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x1241a58ull; f_17230b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1241ad0; }
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1241a70u);
    g_ld64_u(c, 0xe276u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xba60u);
    g_ld64_u(c, 0xb117u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1241a88ull; f_132e6a0(c);
    c->x[24] = (uint32_t)(0x2ee0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[24]);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x1241a98u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1241aacu);
    g_ld64_u(c, 0xe276u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xba60u);
    g_ld64_u(c, 0xc117u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1241ac4ull; f_132e6a0(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[24]);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x1241ad0u);
L_1241ad0:;
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1241ae0u);
    g_addsub_is(c, 0x2801u);
    if (COND_LT(c)) { goto L_1241b4c; }
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa108u);
    rt_blr(c, 8, 0x1241af8u);
    g_ld64_u(c, 0xe276u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xb117u);
    g_ld64_u(c, 0xa508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1241b10u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20e301u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x1241b24u);
    g_ld64_u(c, 0xe276u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xc117u);
    g_ld64_u(c, 0xb508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1241b3cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x20e301u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x1241b4cu);
L_1241b4c:;
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    rt_blr(c, 8, 0x1241b5cu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xadfu);
    if (COND_LE(c)) { goto L_1241ba4; }
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb108u);
    g_addsub_is(c, 0x2ac1u);
    rt_blr(c, 8, 0x1241b7cu);
    g_addsub_is(c, 0x2adfu);
    if (COND_NE(c)) { goto L_1241bf4; }
    g_ld64_u(c, 0xe276u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x5322e9u);
    rt_blr(c, 9, 0x1241b98u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_1241bec;
L_1241ba4:;
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa508u);
    rt_blr(c, 8, 0x1241bb4u);
    g_ld64_u(c, 0xe276u);
    g_ld64_u(c, 0x2c9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xba60u);
    g_ld64_u(c, 0xb137u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1241bdc; }
    c->x[1] = (uint32_t)(0x2ee0u);
    c->x[30] = 0x1241bd4ull; f_132e6a0(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + 0xe10u);
    goto L_1241bec;
L_1241bdc:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1241be4ull; f_132e6a0(c);
    c->x[8] = (uint32_t)(0x2ee0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[8]);
L_1241bec:;
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x1241bf4u);
L_1241bf4:;
    g_ld32_u(c, 0x16a68u);
    g_ld64_u(c, 0xe260u);
    g_st32_u(c, 0x16668u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa508u);
    rt_blr(c, 8, 0x1241c0cu);
    c->x[23] = (uint64_t)(0x1cfb000ull);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x24cae8u);
    v_ld_u(c, 0x18890bu);
    v_ld_u(c, 0xb4a60u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    fp_csel_s(c, COND_NE(c), 1, 11, 8);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0u);
    fp_imm_s(c, 2, 0x3f800000u);
    v_st_u(c, 0xb4a60u);
    c->x[30] = 0x1241c3cull; f_12d469c(c);
    g_ld64_u(c, 0xe260u);
    v_st_u(c, 0xb4a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xbd08u);
    rt_blr(c, 8, 0x1241c50u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xadfu);
    if (COND_LE(c)) { goto L_1241ca0; }
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc108u);
    g_addsub_is(c, 0x2ac1u);
    rt_blr(c, 8, 0x1241c70u);
    g_addsub_is(c, 0x2adfu);
    if (COND_NE(c)) { goto L_1241cf4; }
    g_ld64_u(c, 0xe275u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x5b22c9u);
    rt_blr(c, 9, 0x1241c8cu);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    rt_blr(c, 22, 0x1241c9cu);
    goto L_1241cf4;
L_1241ca0:;
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb508u);
    rt_blr(c, 8, 0x1241cb0u);
    g_ld64_u(c, 0xe276u);
    g_ld64_u(c, 0x2c9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xba60u);
    g_ld64_u(c, 0xc138u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1241cdc; }
    c->x[21] = (uint32_t)(0x2ee0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1241cd4ull; f_132e6a0(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[21]);
    goto L_1241cec;
L_1241cdc:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1241ce4ull; f_132e6a0(c);
    c->x[8] = (uint32_t)(0x2ee0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[8]);
L_1241cec:;
    g_mov64(c, 0x2c0u);
    rt_blr(c, 24, 0x1241cf4u);
L_1241cf4:;
    g_ld32_u(c, 0x16268u);
    g_ld64_u(c, 0xe260u);
    g_st32_u(c, 0x15e68u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb508u);
    rt_blr(c, 8, 0x1241d0cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1241d2c; }
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1241d3c; }
    g_addi64(c, 0x15c268u);
    c->x[9] = (uint64_t)(0ull | 0x3f8000003f800000ull);
    g_st64_u(c, 0x109u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x24e908u);
    goto L_1241d50;
L_1241d2c:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1241d48; }
    g_addi64(c, 0x15c268u);
    g_st64_u(c, 0x11fu);
    goto L_1241d50;
L_1241d3c:;
    v_ld_u(c, 0xb0a60u);
    fp_op_p(c, 0x2c08u | ((uint32_t)FOP_ADD << 15));
    goto L_1241d50;
L_1241d48:;
    v_ld_u(c, 0xb0a60u);
    fp_op_p(c, 0x2008u | ((uint32_t)FOP_ADD << 15));
L_1241d50:;
    fp_imm_s(c, 9, 0u);
    fp_imm_s(c, 10, 0x3f800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0xb0a68u);
    c->x[30] = 0x1241d6cull; f_12d469c(c);
    g_ld32_u(c, 0x16a68u);
    g_ld64_u(c, 0xe260u);
    v_st_u(c, 0xb0a60u);
    g_st32_u(c, 0x16668u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa508u);
    rt_blr(c, 8, 0x1241d88u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1241da8; }
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1241dbc; }
    g_addi64(c, 0x164268u);
    c->x[9] = (uint64_t)(0ull | 0x3f8000003f800000ull);
    g_st64_u(c, 0x109u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x24e900u);
    goto L_1241dd4;
L_1241da8:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1241dc8; }
    v_ld_u(c, 0x24cae0u);
    g_addi64(c, 0x164268u);
    g_st64_u(c, 0x11fu);
    goto L_1241dd4;
L_1241dbc:;
    v_ld_u(c, 0xb4a60u);
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_ADD << 15));
    goto L_1241dd4;
L_1241dc8:;
    v_ld_u(c, 0xb4a60u);
    v_ld_u(c, 0x24cae1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
L_1241dd4:;
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_MAX << 15));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_MIN << 15));
    v_st_u(c, 0xb4a60u);
L_1241de0:;
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    v_ldp_p(c, 0x62fd4bu);
    return;
}
void f_1241dfc(Cpu *c) {
    FN_ENTER(0x1241dfcull);
L_1241dfc:;
    g_addi64(c, 0xd07ffu);
    v_st_u(c, 0x18fe8u);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x3b5128u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 4) & 0xfffffffffffffffull);
    g_addsub_is(c, 0x1095fu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_csel(c, 0x62929u);
    g_st64_u(c, 0x7eau);
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { goto L_1241eec; }
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[9] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x308d28u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1f0293u);
    g_addi64(c, 0x203fcu);
    goto L_1241e70;
L_1241e68:;
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x10339u);
L_1241e70:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_ldp64_d(c, 0x122b7u);
    if (c->x[21] == 0) { goto L_1241e84; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1241e84ull; f_19936c8(c);
L_1241e84:;
    v_ld_u(c, 0x1eee0u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1241e90ull; f_12d461c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[27] = (uint64_t)(ROR64(c->x[26], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x403e8u);
    g_ldst_x(c, 0x196d16u);
    v_ld_u(c, 0x22ee0u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1241eacull; f_12d461c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x587a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_x(c, 0x196f88u);
    c->x[30] = 0x1241ec4ull; f_109ed38(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1241ed0ull; f_144dcfc(c);
    if (c->x[21] == 0) { goto L_1241edc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1241edcull; f_1993698(c);
L_1241edc:;
    g_addi64(c, 0x135au);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1241e68; }
    goto L_1241ef4;
L_1241eec:;
    g_addi64(c, 0x1f0293u);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
L_1241ef4:;
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x403f6u);
    g_st32_u(c, 0x17e8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x203fau);
    g_st32_u(c, 0x1be8u);
L_1241f10:;
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1241fd8; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
L_1241f24:;
    g_ld32_u(c, 0x17e9u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[25]);
    g_st32_u(c, 0x1feau);
    c->x[23] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
L_1241f38:;
    c->x[8] = (uint64_t)(ROR64(c->x[28], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1b22d4u);
    g_ldst_x(c, 0x1b235bu);
    c->x[1] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[25]);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1241f54ull; f_109ed38(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1241f60ull; f_144dcfc(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[27]);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1241f70ull; f_109ed38(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1241f7cull; f_144dcfc(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[25]);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1241f8cull; f_109ed38(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1241f98ull; f_144dcfc(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[27]);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x1241fa8ull; f_109ed38(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1241fb4ull; f_144dcfc(c);
    g_addi64(c, 0x139cu);
    g_addsub_rs(c, 0x1e39fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1241f38; }
    g_ldp32_d(c, 0xd7d2au);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1293fu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1241f24; }
L_1241fd8:;
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[25]);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_st32_u(c, 0x17e8u);
    g_ld32_u(c, 0x1be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_st32_u(c, 0x1be8u);
    g_addsub_is(c, 0x14b3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1241f10; }
    v_ld_u(c, 0x18fe8u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_124201c(Cpu *c) {
    FN_ENTER(0x124201cull);
L_124201c:;
    return;
}
void f_1242020(Cpu *c) {
    FN_ENTER(0x1242020ull);
L_1242020:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xdd01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_124202c(Cpu *c) {
    FN_ENTER(0x124202cull);
L_124202c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 23, 0x25f0c78u);
    g_mov64(c, 0x16u);
    g_ld32_u(c, 0x2e0u);
    g_mov64(c, 0x35u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x1242064ull; f_170baf8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1242074u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb508u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    rt_blr(c, 8, 0x1242090u);
    g_ld32_u(c, 0x2e0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_170baf8(c));
}
void f_12420ac(Cpu *c) {
    FN_ENTER(0x12420acull);
L_12420ac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x12420ccu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x12420dcu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a6901u);
    fp_cmp_p(c, 0x20u);
    if (COND_GT(c)) { goto L_12421a4; }
    g_ld32_u(c, 0x668u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_12421a4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x1242110u);
    g_addsub_is(c, 0x1281fu);
    if (COND_GT(c)) { goto L_12421a4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x124212cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x124213cu);
    g_ld64_r(c, 8, 0x25ead78u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x6b929u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12421a4; }
    g_ld64_r(c, 8, 0x25ec458u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x124217cu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x1242194u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fe68u);
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_12421b4; }
L_12421a4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12421a8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_12421b4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_12421a8;
}
void f_12421bc(Cpu *c) {
    FN_ENTER(0x12421bcull);
L_12421bc:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x12421e8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x12421f8u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a6901u);
    fp_cmp_p(c, 0x20u);
    if (COND_GT(c)) { goto L_12423c4; }
    g_ld32_u(c, 0x688u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_12423c4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x124222cu);
    g_addsub_is(c, 0x1281fu);
    if (COND_GT(c)) { goto L_12423c4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1242248u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x1242258u);
    g_ld64_r(c, 8, 0x25ead78u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x6b929u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_12423c4; }
    g_ld64_r(c, 8, 0x25ec458u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1242298u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x12422b0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fec8u);
    g_ld32_u(c, 0x1108u);
    if ((uint32_t)c->x[8] != 0) { goto L_12423c4; }
    if (((c->x[21] >> 0) & 1) == 0) { goto L_12423bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12422ccull; f_13eaa3c(c);
    g_st64_u(c, 0x1be0u);
    g_st32_u(c, 0x3be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12422e8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x12422f4u);
    g_ld64_r(c, 21, 0x25ec450u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_12423bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1242310ull; f_13eaaa4(c);
    g_st64_u(c, 0x13e0u);
    g_st32_u(c, 0x2be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x124232cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1242338u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_12423bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x124234cull; f_13ea96c(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1242368u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1242374u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_12423bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1242388ull; f_13ea9d4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12423a4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x12423b0u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_12423c4; }
L_12423bc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12423c8;
L_12423c4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12423c8:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12423dc(Cpu *c) {
    FN_ENTER(0x12423dcull);
L_12423dc:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_12421bc(c));
}
void f_12423e4(Cpu *c) {
    FN_ENTER(0x12423e4ull);
L_12423e4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2908u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x124240cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x124241cu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a6901u);
    fp_cmp_p(c, 0x20u);
    g_csel(c, 0x267fe0u);
    if (COND_GT(c)) { goto L_12424d0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12424d0; }
    g_ld32_u(c, 0x668u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_12424cc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x124245cu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x1291fu);
    if (COND_GT(c)) { goto L_12424d0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1242480u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x124248cu);
    g_ld64_r(c, 8, 0x25ea1f0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_12424cc; }
    g_ld64_r(c, 8, 0x25eaf80u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d08u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x12424c0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12424cc; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12424d0;
L_12424cc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_12424d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12424e0(Cpu *c) {
    FN_ENTER(0x12424e0ull);
L_12424e0:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x1eabfu);
    if (COND_NE(c)) { goto L_1242554; }
    g_ld32_u(c, 0x2c8u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xac8u);
    g_ld64_u(c, 0xd680u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1242538u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1242548u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1242554; }
    c->x[23] = (uint32_t)(0u | 0xfu);
    goto L_1242648;
L_1242554:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1242568u);
    g_mov64(c, 0x19u);
    g_addsub_is(c, 0x1eabfu);
    if (COND_NE(c)) { goto L_124257c; }
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_1242590;
L_124257c:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x124258cu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1242590:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12425a0u);
    g_addsub_is(c, 0x1c81fu);
    if (COND_GT(c)) (void)subs32(c, (uint32_t)c->x[23], 0x0u); else c->nzcv = 0x40000000ull;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x60109u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x5a519u);
    g_addsub_is(c, 0x1cb3fu);
    if (COND_LE(c)) { goto L_12425cc; }
    if (((c->x[24] >> 0) & 1) == 0) { goto L_1242668; }
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_1242648;
L_12425cc:;
    g_addsub_is(c, 0x1caffu);
    if (COND_GE(c)) { goto L_1242648; }
    g_ldp32_d(c, 0x15b7au);
    g_ld32_u(c, 0xad6u);
    c->x[8] = (uint32_t)(0u | 0xfu);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[25]);
L_12425e8:;
    c->x[9] = (uint64_t)(0x1d09000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(0x1d09000ull);
    g_addi64(c, 0x804129u);
    g_ldst_x(c, 0x1b2129u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[26]);
    c->x[9] = (uint64_t)(0x1d09000ull);
    g_addi64(c, 0x81c14au);
    g_ldst_x(c, 0x1b214au);
    c->x[4] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[27]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addi64(c, 0x834129u);
    g_ldst_x(c, 0x1b2128u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    c->x[30] = 0x124262cull; f_1242860(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x15d1fu);
    g_csel(c, 0x65d17u);
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x172ffu);
    if (COND_LT(c)) (void)subs64(c, c->x[24], 0x6ull); else c->nzcv = 0x0ull;
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12425e8; }
L_1242648:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_1242668:;
    g_ld64_r(c, 8, 0x25ea190u);
    g_ld64_u(c, 0x102u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c3u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_124269c(c));
}
void f_124269c(Cpu *c) {
    FN_ENTER(0x124269cull);
L_124269c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    if (c->x[19] == 0) { goto L_1242754; }
    g_ldp32_d(c, 0x1518bu);
    g_ld32_u(c, 0xa8au);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & 0xfu);
    c->x[23] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffffff00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & 0xfu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 30) & 0xfffffffcu);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffffff00u) | ((((uint32_t)c->x[23] & 0xffffff0fu) | (ROR32((uint32_t)c->x[8], 28) & 0xf0u)) & 0xffu));
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xfffffff0u) | ((((uint32_t)c->x[23] & 0xfffffff0u) | ((uint32_t)c->x[10] & 0xfu)) & 0xfu));
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[11], 26) & 0xffffffc0u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xfc00u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xfffffc00u) | ((((uint32_t)c->x[13] & 0xfffffc00u) | ((uint32_t)c->x[12] & 0x3ffu)) & 0x3ffu));
    c->x[11] = (uint64_t)(ROR64(c->x[11], 26) & 0xffffffc000000000ull);
    c->x[11] = (uint64_t)(c->x[11] & 0xffff000000000000ull);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 10) & 0x3fffffffffffffull);
    g_ldst_x(c, 0x53de79u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffffffc0u) | ((((uint32_t)c->x[13] & 0xfffffc0u) | (ROR32((uint32_t)c->x[10], 4) & 0xf000003fu)) & 0x3fu));
    c->x[11] = (uint64_t)((c->x[11] & 0xffff000000000000ull) | (((c->x[11] & 0xffff0000ffffffffull) | (ROR64(c->x[12], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[24] = (uint64_t)(c->x[11] | c->x[13]);
    c->x[11] = (uint64_t)(c->x[25] & 0xffffffff0000ffffull);
    g_addsub_rs(c, 0x1e17fu);
    if (COND_NE(c)) { goto L_1242780; }
    if (((c->x[25] >> 30) & 1) != 0) { goto L_1242840; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1242734u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x124273cull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1242748u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xf0000u);
    c->x[21] = (uint64_t)(c->x[8] | c->x[25]);
    goto L_124281c;
L_1242754:;
    g_mov64(c, 0x40u);
    c->x[30] = 0x124275cull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1101u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(rt_br(c, 1));
L_1242780:;
    if (((c->x[25] >> 31) & 1) == 0) { goto L_12427ec; }
    c->x[11] = (uint64_t)(ROR64(c->x[25], 6) & 0x3ffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x3f0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(ROR64(c->x[25], 38) & 0x3ffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x3fffc00u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[11]);
    c->x[11] = (uint64_t)(ROR64(c->x[25], 2) & 0x3fffffffull);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 25) & 1)) & 0xfc000000u) | ((uint32_t)c->x[9] & 0x3ffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & 0xf0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfu);
    g_addi64(c, 0x3e0u);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[25], 24) & 0xfu);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[25], 28) & 0x3f0u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 22) & 0x3ffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fffc00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 25) & 1)) & 0xfc000000u) | ((uint32_t)c->x[8] & 0x3ffffffu));
    c->x[30] = 0x12427d4ull; f_13ea64c(c);
    g_addi64(c, 0x3e2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12427ecull; f_1237e58(c);
L_12427ec:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1242800u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1242808ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1242814u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xf0000u);
    c->x[21] = (uint64_t)(c->x[8] | c->x[24]);
L_124281c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1242824ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x1242830u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 12) & 0xf00000u);
    c->x[8] = (uint64_t)(c->x[21] | c->x[8]);
    c->x[25] = (uint64_t)(c->x[8] | 0x60000000ull);
    g_ldst_x(c, 0x59de79u);
L_1242840:;
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[25], 16) & 0xfu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1242860(Cpu *c) {
    FN_ENTER(0x1242860ull);
L_1242860:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_12428a4; }
    g_addsub_is(c, 0x200affu);
    if (COND_CC(c)) { goto L_12428d4; }
L_12428a4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x915u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12428c0ull; f_13ea64c(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 21, 0x12428d0u);
    goto L_1242a10;
L_12428d4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[24] & 0xfu);
    c->x[26] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffffff00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xfu);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffffff00u) | ((((uint32_t)c->x[26] & 0xffffff0fu) | (ROR32((uint32_t)c->x[8], 28) & 0xf0u)) & 0xffu));
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xfffffff0u) | ((((uint32_t)c->x[26] & 0xfffffff0u) | ((uint32_t)c->x[22] & 0xfu)) & 0xfu));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[24], 26) & 0xffffffc0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfc00u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[23], 30) & 0xfffffffcu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffffc00u) | ((((uint32_t)c->x[10] & 0xfffffc00u) | ((uint32_t)c->x[11] & 0x3ffu)) & 0x3ffu));
    c->x[11] = (uint64_t)(ROR64(c->x[24], 26) & 0xffffffc000000000ull);
    c->x[11] = (uint64_t)(c->x[11] & 0xffff000000000000ull);
    c->x[12] = (uint64_t)(ROR64(c->x[22], 10) & 0x3fffffffffffffull);
    g_ldst_x(c, 0x53eabcu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xfffffc0u) | (ROR32((uint32_t)c->x[22], 4) & 0xf000003fu)) & 0x3fu));
    c->x[11] = (uint64_t)((c->x[11] & 0xffff000000000000ull) | (((c->x[11] & 0xffff0000ffffffffull) | (ROR64(c->x[12], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[27] = (uint64_t)(c->x[11] | c->x[10]);
    c->x[10] = (uint64_t)(c->x[28] & 0xffffffff0000ffffull);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_NE(c)) { goto L_1242960; }
    if (((c->x[28] >> 28) & 1) != 0) { goto L_1242a0c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x919u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1242940ull; f_13ea64c(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 25, 0x1242950u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xff000000u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[8] | c->x[28]);
    goto L_1242a04;
L_1242960:;
    if (((c->x[28] >> 31) & 1) == 0) { goto L_12429cc; }
    c->x[11] = (uint64_t)(ROR64(c->x[28], 6) & 0x3ffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x3f0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(ROR64(c->x[28], 38) & 0x3ffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x3fffc00u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[11]);
    c->x[11] = (uint64_t)(ROR64(c->x[28], 2) & 0x3fffffffull);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 25) & 1)) & 0xfc000000u) | ((uint32_t)c->x[9] & 0x3ffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & 0xf0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] & 0xfu);
    g_addi64(c, 0x3e0u);
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[28], 24) & 0xfu);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[28], 28) & 0x3f0u);
    c->x[9] = (uint64_t)(ROR64(c->x[28], 22) & 0x3ffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fffc00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 25) & 1)) & 0xfc000000u) | ((uint32_t)c->x[8] & 0x3ffffffu));
    c->x[30] = 0x12429b4ull; f_13ea64c(c);
    g_addi64(c, 0x3e2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x12429ccull; f_1237e58(c);
L_12429cc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x919u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x12429e8ull; f_13ea64c(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 25, 0x12429f8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xff000000u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[8] | c->x[27]);
L_1242a04:;
    c->x[28] = (uint64_t)(c->x[8] | 0x10000000ull);
    g_ldst_x(c, 0x59eabcu);
L_1242a0c:;
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[28], 24) & 0xfu);
L_1242a10:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1242a30(Cpu *c) {
    FN_ENTER(0x1242a30ull);
L_1242a30:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x17u);
    if (c->x[19] == 0) { goto L_1242ac8; }
    g_addsub_is(c, 0x1fe8bfu);
    if (COND_HI(c)) { goto L_1242bb0; }
    c->x[28] = (uint32_t)((uint32_t)c->x[4] & 0xfu);
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[28], 24) & 0xffffff00u);
    c->x[26] = (uint32_t)((uint32_t)c->x[5] & 0xfu);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffffff00u) | ((((uint32_t)c->x[25] & 0xffffff0fu) | (ROR32((uint32_t)c->x[26], 28) & 0xf0u)) & 0xffu));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[4], 26) & 0xffffffc0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfc00u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[5], 30) & 0xfffffffcu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffc00u) | ((((uint32_t)c->x[9] & 0xfffffc00u) | ((uint32_t)c->x[8] & 0x3ffu)) & 0x3ffu));
    c->x[8] = (uint64_t)(ROR64(c->x[4], 26) & 0xffffffc000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0xffff000000000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[6], 10) & 0x3fffffffffffffull);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xfffffff0u) | ((((uint32_t)c->x[25] & 0xfffffff0u) | ((uint32_t)c->x[6] & 0xfu)) & 0xfu));
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff0000ffffffffull) | (ROR64(c->x[8], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    g_ldst_x(c, 0x53e668u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffffc0u) | ((((uint32_t)c->x[9] & 0xfffffc0u) | (ROR32((uint32_t)c->x[6], 4) & 0xf000003fu)) & 0x3fu));
    c->x[27] = (uint32_t)((uint32_t)c->x[6] & 0xfu);
    c->x[24] = (uint64_t)(c->x[10] | c->x[9]);
    c->x[9] = (uint64_t)(c->x[8] & 0xffffffff0000ffffull);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_1242af8; }
    g_mov64(c, 0x118u);
    goto L_1242b64;
L_1242ac8:;
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[30] = 0x1242adcull; f_13ea64c(c);
    g_addi64(c, 0x103e2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1242af4ull; f_1237e58(c);
    goto L_1242bb0;
L_1242af8:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_1242b64; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xfu);
    g_st32_u(c, 0xfe9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 6) & 0x3ffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 38) & 0x3ffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3fffc00u);
    c->x[11] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3f0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[28]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 25) & 1)) & 0xfc000000u) | ((uint32_t)c->x[9] & 0x3ffffffu));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0x3f0u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 22) & 0x3ffffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[27]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fffc00u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xf0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[26]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 25) & 1)) & 0xfc000000u) | ((uint32_t)c->x[8] & 0x3ffffffu));
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1242b4cull; f_13ea64c(c);
    g_ld32_u(c, 0xfe3u);
    g_addi64(c, 0x103e2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1242b64ull; f_1237e58(c);
L_1242b64:;
    c->x[8] = (uint64_t)(0xffffffff60ffffffull);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[21], 8) & 0xff000000u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[24] & c->x[8]);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x28bu);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[9] = (uint64_t)(c->x[10] << (c->x[28] & 63));
    c->x[10] = (uint32_t)(0u | 0x10000u);
    c->x[10] = (uint64_t)(c->x[10] << (c->x[26] & 63));
    c->x[9] = (uint64_t)(c->x[10] | c->x[9]);
    c->x[10] = (uint64_t)(0ull | 0x100000000ull);
    c->x[10] = (uint64_t)(c->x[10] << (c->x[27] & 63));
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    c->x[9] = (uint64_t)(c->x[9] | c->x[11]);
    g_st64_u(c, 0x289u);
    c->x[9] = (uint32_t)(0x90000000u);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    g_ldst_x(c, 0x59e668u);
L_1242bb0:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1242bd0(Cpu *c) {
    FN_ENTER(0x1242bd0ull);
L_1242bd0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x94u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    if (c->x[19] == 0) { goto L_1242c84; }
    g_ldp32_d(c, 0x15128u);
    g_ld32_u(c, 0xa8au);
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xf00u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffffff00u) | ((((uint32_t)c->x[24] & 0xffffff0fu) | (ROR32((uint32_t)c->x[9], 28) & 0xf0u)) & 0xffu));
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xfffffff0u) | ((((uint32_t)c->x[24] & 0xfffffff0u) | ((uint32_t)c->x[10] & 0xfu)) & 0xfu));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 26) & 0xffffffc0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xfc00u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[9], 30) & 0xfffffffcu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffc00u) | ((((uint32_t)c->x[11] & 0xfffffc00u) | ((uint32_t)c->x[12] & 0x3ffu)) & 0x3ffu));
    c->x[12] = (uint64_t)(ROR64(c->x[8], 26) & 0xffffffc000000000ull);
    c->x[12] = (uint64_t)(c->x[12] & 0xffff000000000000ull);
    g_ldst_x(c, 0x53e27au);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 10) & 0x3fffffffffffffull);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0xfffffc0u) | (ROR32((uint32_t)c->x[10], 4) & 0xf000003fu)) & 0x3fu));
    c->x[12] = (uint64_t)((c->x[12] & 0xffff000000000000ull) | (((c->x[12] & 0xffff0000ffffffffull) | (ROR64(c->x[13], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[25] = (uint64_t)(c->x[12] | c->x[11]);
    c->x[11] = (uint64_t)(c->x[26] & 0xffffffff0000ffffull);
    g_addsub_rs(c, 0x1e57fu);
    if (COND_NE(c)) { goto L_1242ca0; }
    if (((c->x[26] >> 30) & 1) != 0) { goto L_1242d60; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1242c64u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1242c6cull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1242c78u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xf0000u);
    c->x[21] = (uint64_t)(c->x[8] | c->x[26]);
    goto L_1242d3c;
L_1242c84:;
    if (c->x[3] == 0) { goto L_1242d80; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1242c9cu);
    goto L_1242d84;
L_1242ca0:;
    if (((c->x[26] >> 31) & 1) == 0) { goto L_1242d0c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[26], 28) & 0x3f0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    c->x[11] = (uint64_t)(ROR64(c->x[26], 6) & 0x3ffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x3f0u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffff0u) | ((((uint32_t)c->x[11] & 0xfffffff0u) | ((uint32_t)c->x[8] & 0xfu)) & 0xfu));
    c->x[8] = (uint64_t)(ROR64(c->x[26], 2) & 0x3fffffffull);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] & 0xf0u);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 38) & 0x3ffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fffc00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 25) & 1)) & 0xfc000000u) | ((uint32_t)c->x[8] & 0x3ffffffu));
    c->x[8] = (uint64_t)(ROR64(c->x[26], 22) & 0x3ffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fffc00u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xfffffff0u) | ((((uint32_t)c->x[2] & 0xfffffff0u) | ((uint32_t)c->x[9] & 0xfu)) & 0xfu));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 25) & 1)) & 0xfc000000u) | ((uint32_t)c->x[8] & 0x3ffffffu));
    g_addi64(c, 0x3e0u);
    c->x[23] = (uint32_t)(ROR32((uint32_t)c->x[26], 24) & 0xfu);
    c->x[30] = 0x1242cf4ull; f_13ea64c(c);
    g_addi64(c, 0x3e2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1242d0cull; f_1237e58(c);
L_1242d0c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1242d20u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1242d28ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1242d34u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xf0000u);
    c->x[21] = (uint64_t)(c->x[8] | c->x[25]);
L_1242d3c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1242d44ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x1242d50u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 12) & 0xf00000u);
    c->x[8] = (uint64_t)(c->x[21] | c->x[8]);
    c->x[26] = (uint64_t)(c->x[8] | 0x60000000ull);
    g_ldst_x(c, 0x59e27au);
L_1242d60:;
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[26], 20) & 0xfu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
L_1242d80:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1242d84:;
    c->x[30] = 0x1242d88ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(rt_br(c, 1));
}
void f_1242dac(Cpu *c) {
    FN_ENTER(0x1242dacull);
L_1242dac:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1242db4(Cpu *c) {
    FN_ENTER(0x1242db4ull);
L_1242db4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1242dbc(Cpu *c) {
    FN_ENTER(0x1242dbcull);
L_1242dbc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1242dc4(Cpu *c) {
    FN_ENTER(0x1242dc4ull);
L_1242dc4:;
    g_addi64(c, 0xb07ffu);
    v_st_u(c, 0xcfeau);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0x28u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x1242e08ull; f_170f49c(c);
    if (c->x[19] == 0) { goto L_1242e40; }
    g_ldp64_d(c, 0x14d18u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_1242e74; }
L_1242e18:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1242e30; }
    c->x[30] = 0x1242e2cull; f_1993698(c);
    g_ld64_u(c, 0x669u);
L_1242e30:;
    g_addsub_rs(c, 0x1e13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1242e18; }
    goto L_1242e74;
L_1242e40:;
    g_ld64_u(c, 0x132d8u);
    g_ld64_u(c, 0x136c8u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_1242e74; }
L_1242e50:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x136c9u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1242e68; }
    c->x[30] = 0x1242e64ull; f_1993698(c);
    g_ld64_u(c, 0x136c9u);
L_1242e68:;
    g_addsub_rs(c, 0x1e13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1242e50; }
L_1242e74:;
    v_ld_u(c, 0xea0u);
    fp_imm_d(c, 8, 0xc000000000000000ull);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x308d09u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1242e90ull; f_12d461c(c);
    v_ld_u(c, 0x6ea0u);
    fp_imm_d(c, 10, 0x4000000000000000ull);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1242ea8ull; f_12d461c(c);
    v_ld_u(c, 0x4ea0u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1242ebcull; f_12d461c(c);
    g_st32_u(c, 0xfe0u);
    v_ld_u(c, 0xaea0u);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1242ed0ull; f_12d461c(c);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st32_u(c, 0xbf9u);
    g_addsub_rs(c, 0x1671fu);
    if (COND_LE(c)) { goto L_1242ee8; }
    g_addi64(c, 0x2602d4u);
    goto L_1243038;
L_1242ee8:;
    g_addi64(c, 0x2602c8u);
    g_st64_u(c, 0x1fe8u);
L_1242ef0:;
    g_ld32_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1711fu);
    if (COND_GT(c)) { goto L_1243024; }
    g_ld32_u(c, 0xff9u);
    if (c->x[19] == 0) { goto L_1242f98; }
    g_ld32_u(c, 0xff9u);
L_1242f08:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x1242f24u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1242f88; }
    g_ld64_u(c, 0xd6c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x1242f40u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x991bu);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1242f64; }
    c->x[30] = 0x1242f64ull; f_19936c8(c);
L_1242f64:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x284u);
    rt_blr(c, 27, 0x1242f7cu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1242f88; }
    c->x[30] = 0x1242f88ull; f_1993698(c);
L_1242f88:;
    g_addsub_rs(c, 0x1733fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1242f08; }
    goto L_1243024;
L_1242f98:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x1242fb4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1243018; }
    g_ld64_u(c, 0xd6c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x1242fd0u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x991bu);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1242ff4; }
    c->x[30] = 0x1242ff4ull; f_19936c8(c);
L_1242ff4:;
    g_ld64_u(c, 0x1fe3u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x284u);
    rt_blr(c, 27, 0x124300cu);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1243018; }
    c->x[30] = 0x1243018ull; f_1993698(c);
L_1243018:;
    g_addsub_rs(c, 0x1733fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1242f98; }
L_1243024:;
    g_ld32_u(c, 0xbe8u);
    g_addsub_rs(c, 0x1231fu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1242ef0; }
    g_ld64_u(c, 0x1ff4u);
L_1243038:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1243040ull; f_170f49c(c);
    g_addsub_is(c, 0xe7fu);
    v_ldp_p(c, 0x437d09u);
    v_ld_u(c, 0xcfeau);
    g_csel(c, 0x8d260u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1243070(Cpu *c) {
    FN_ENTER(0x1243070ull);
L_1243070:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x12430a0ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35bffu);
    g_st64_u(c, 0x2dfu);
    g_ldp64_d(c, 0x3b5518u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_124318c; }
    (void)(logic32(c, (uint32_t)c->x[20] & 0x3fu));
    g_csel(c, 0x107e99u);
L_12430c0:;
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0xbe0u);
    g_ld64_u(c, 0x708u);
    g_st64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_12430e0; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x12430dcull; f_19936c8(c);
    g_ld64_u(c, 0xbe0u);
L_12430e0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12430ecu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { goto L_1243170; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x117u);
    g_ldp64_d(c, 0x57c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_1243110; }
    c->x[30] = 0x1243110ull; f_19936c8(c);
L_1243110:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x124311cu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_124312c; }
    c->x[30] = 0x124312cull; f_1993698(c);
L_124312c:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_1243170; }
    g_ldp64_d(c, 0x35928u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1243164; }
    g_ld64_u(c, 0xbe9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_1243154; }
    c->x[30] = 0x1243154ull; f_19936c8(c);
L_1243154:;
    g_ld64_u(c, 0x6c8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x6c8u);
    goto L_1243170;
L_1243164:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1243170ull; f_12473ec(c);
L_1243170:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_124317c; }
    c->x[30] = 0x124317cull; f_1993698(c);
L_124317c:;
    g_ld64_u(c, 0x7aa8u);
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12430c0; }
L_124318c:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12431ac(Cpu *c) {
    FN_ENTER(0x12431acull);
L_12431ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25ebbf0u);
    g_ld64_u(c, 0x103u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12431c8ull; f_12431d0(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_12431d0(Cpu *c) {
    FN_ENTER(0x12431d0ull);
L_12431d0:;
    v_st_s(c, 0xc06feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_st32_u(c, 0xbe4u);
    g_mov64(c, 0x54u);
    v_ld_u(c, 0xe80u);
    fp_imm_d(c, 8, 0xc000000000000000ull);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x308d09u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x1243224ull; f_12d461c(c);
    v_ld_u(c, 0x6e80u);
    fp_imm_d(c, 10, 0x4000000000000000ull);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x124323cull; f_12d466c(c);
    v_ld_u(c, 0x4e80u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1243250ull; f_12d461c(c);
    v_ld_u(c, 0xae80u);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1243264ull; f_12d466c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1243270ull; f_19935a8(c);
    g_mov64(c, 0x1bu);
    g_addsub_rs(c, 0x162ffu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_st32_u(c, 0xff8u);
    g_stp64_d(c, 0x36fffu);
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[28], (uint32_t)c->x[26]); else c->nzcv = 0x0ull;
    g_st64_u(c, 0x37fu);
    if (COND_GT(c)) { goto L_1243310; }
    g_ld32_u(c, 0xbe8u);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
L_1243298:;
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_124329c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x12432b8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12432f4; }
    g_ld64_u(c, 0xd6c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x12432d4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x363u);
    g_mov64(c, 0x264u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[28]);
    rt_blr(c, 8, 0x12432f4u);
L_12432f4:;
    g_addsub_rs(c, 0x16b1fu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_124329c; }
    g_ld32_u(c, 0xfe8u);
    g_addsub_rs(c, 0x122ffu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1243298; }
L_1243310:;
    v_ldp_p(c, 0x137d09u);
    g_mov64(c, 0x360u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    v_ld_s(c, 0x402feau);
    return;
}
void f_1243338(Cpu *c) {
    FN_ENTER(0x1243338ull);
L_1243338:;
    v_st_s(c, 0xc06feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x55u);
    v_ld_u(c, 0xea0u);
    fp_imm_d(c, 8, 0xc000000000000000ull);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x308d09u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    c->x[30] = 0x124338cull; f_12d461c(c);
    v_ld_u(c, 0x6ea0u);
    fp_imm_d(c, 10, 0x4000000000000000ull);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12433a4ull; f_12d466c(c);
    v_ld_u(c, 0x4ea0u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12433b8ull; f_12d461c(c);
    v_ld_u(c, 0xaea0u);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x12433ccull; f_12d466c(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x12433d8ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1671fu);
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[26], (uint32_t)c->x[27]); else c->nzcv = 0x0ull;
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    if (COND_GT(c)) { goto L_12434c0; }
    c->x[28] = (uint32_t)((uint32_t)c->x[28] & 0x1u);
    g_stp32_d(c, 0x57f3au);
L_12433f8:;
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[26]);
L_12433fc:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x1243418u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1243460; }
    g_ld64_u(c, 0xd6e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x1243434u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x284u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[28]);
    rt_blr(c, 8, 0x1243454u);
    g_ldp64_d(c, 0x14d1au);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_NE(c)) { goto L_12434d0; }
L_1243460:;
    g_addsub_rs(c, 0x16f3fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12433fc; }
    g_ldp32_d(c, 0x57f3au);
    g_addsub_rs(c, 0x1671fu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12433f8; }
    g_ld64_u(c, 0x274u);
    if (c->x[20] == 0) { goto L_12434c0; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_12434b8; }
L_1243490:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12434a8; }
    c->x[30] = 0x12434a4ull; f_1993698(c);
    g_ld64_u(c, 0x669u);
L_12434a8:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1243490; }
    g_ld64_u(c, 0x274u);
L_12434b8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12434c0ull; f_19935d8(c);
L_12434c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x12434c8ull; f_19935d8(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_124350c;
L_12434d0:;
    if (c->x[26] == 0) { goto L_1243500; }
L_12434d4:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x669u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_12434ec; }
    c->x[30] = 0x12434e8ull; f_1993698(c);
    g_ld64_u(c, 0x669u);
L_12434ec:;
    g_addsub_rs(c, 0x1e93fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12434d4; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x1243500ull; f_19935d8(c);
L_1243500:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1243508ull; f_19935d8(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_124350c:;
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    v_ld_s(c, 0x402feau);
    return;
}
void f_1243530(Cpu *c) {
    FN_ENTER(0x1243530ull);
L_1243530:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x115u);
    g_ld64_r(c, 8, 0x25ebbf0u);
    g_mov64(c, 0x74u);
    g_ld64_u(c, 0x103u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x124356cull; f_12431d0(c);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x157ffu);
    g_ldp64_d(c, 0x14d19u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_1243628; }
    g_ld64_r(c, 8, 0x25ec558u);
    v_ld_u(c, 0xd09u);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1243590:;
    g_ldp64_d(c, 0x166fau);
    if (c->x[23] == 0) { goto L_12435a0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12435a0ull; f_19936c8(c);
L_12435a0:;
    g_ld64_u(c, 0x298u);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_1243604; }
    g_stp64_d(c, 0x17efau);
    if (c->x[23] == 0) { goto L_12435bc; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12435bcull; f_19936c8(c);
L_12435bc:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x12435c8ull; f_1195a54(c);
    g_ld64_u(c, 0x7e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_12435d8; }
    c->x[30] = 0x12435d8ull; f_1993698(c);
L_12435d8:;
    fp_cmp_p(c, 0x928u);
    if (COND_GT(c)) { goto L_1243604; }
    if (c->x[23] == 0) { goto L_12435ec; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x12435ecull; f_19936c8(c);
L_12435ec:;
    g_stp64_d(c, 0x156fau);
    if (c->x[22] == 0) { goto L_12435fc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12435fcull; f_1993698(c);
L_12435fc:;
    v_bin_p(c, 0x3a109u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2f6u);
L_1243604:;
    if (c->x[23] == 0) { goto L_1243610; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1243610ull; f_1993698(c);
L_1243610:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10339u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1243590; }
    g_ld64_u(c, 0x274u);
    goto L_124362c;
L_1243628:;
    g_mov64(c, 0x334u);
L_124362c:;
    if (c->x[20] == 0) { goto L_1243668; }
    g_addsub_rs(c, 0x1d33fu);
    if (COND_EQ(c)) { goto L_1243660; }
L_1243638:;
    g_addi64(c, 0x10728u);
    g_st64_u(c, 0x668u);
    g_ldst_s(c, 0x1f81f20u);
    if (c->x[0] == 0) { goto L_1243650; }
    c->x[30] = 0x124364cull; f_1993698(c);
    g_ld64_u(c, 0x668u);
L_1243650:;
    g_addsub_rs(c, 0x1d11fu);
    g_mov64(c, 0x119u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1243638; }
    g_ld64_u(c, 0x274u);
L_1243660:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1243668ull; f_19935d8(c);
L_1243668:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1243670ull; f_19935d8(c);
    v_ldp_p(c, 0x137d09u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1243690(Cpu *c) {
    FN_ENTER(0x1243690ull);
L_1243690:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba1u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x12436b0ull; f_1247c8c(c);
    if (c->x[0] == 0) { goto L_12436d0; }
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1000u);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_12436d4; }
    c->x[30] = 0x12436ccull; f_19936c8(c);
    goto L_12436d4;
L_12436d0:;
    g_stp64_d(c, 0x14fffu);
L_12436d4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12436e0(Cpu *c) {
    FN_ENTER(0x12436e0ull);
L_12436e0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x124370cull; f_170b474(c);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_ldp64_d(c, 0xd56b6u);
    c->x[0] = (uint64_t)(c->x[21] - c->x[22]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[0], 4) & 0xfffffffffffffffull));
    if (c->x[23] == 0) { goto L_1243778; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 60) & 0xfull);
    if (c->x[8] != 0) { goto L_1243794; }
    c->x[30] = 0x1243730ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[23] << 4));
    g_stp64_d(c, 0x14c00u);
    g_st64_u(c, 0xa68u);
    goto L_1243750;
L_1243740:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10100u);
    g_st64_u(c, 0x660u);
    g_addi64(c, 0x102d6u);
L_1243750:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_1243778; }
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x408u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_1243740; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x1243774ull; f_19936c8(c);
    __asm__ volatile("" ::: "memory"); goto L_1243740;
L_1243778:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_170b478(c));
L_1243794:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x124379cull; f_1993648(c);
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12437acull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12437d0ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12437e4ull; f_1993678(c);
    c->x[30] = 0x12437e8ull; f_1993688(c);
    TAIL_CALL(f_12437e8(c));
}
void f_12437e8(Cpu *c) {
    FN_ENTER(0x12437e8ull);
L_12437e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x289u);
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa89u);
    g_ld64_u(c, 0x5d08u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x124381cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1243854; }
    g_ld32_u(c, 0x288u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa88u);
    g_ld64_u(c, 0xd660u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1243840u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_1243854:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1243860(Cpu *c) {
    FN_ENTER(0x1243860ull);
L_1243860:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x76u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x18u);
    if (c->x[22] == 0) { goto L_1243894; }
    g_st32_u(c, 0x2dfu);
L_1243894:;
    if (c->x[23] == 0) { goto L_124389c; }
    g_st32_u(c, 0x2ffu);
L_124389c:;
    g_addi64(c, 0x10314u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12438a8ull; f_170b474(c);
    g_ldp64_d(c, 0xd6319u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_EQ(c)) { goto L_1243938; }
    (void)(logic32(c, (uint32_t)c->x[19] & 0x3fu));
    g_csel(c, 0x107e7au);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1243940; }
    c->x[21] = (uint32_t)(0u | 0u);
L_12438c4:;
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12438d4u);
    g_addsub_rs(c, 0x14c1fu);
    if (COND_NE(c)) { goto L_1243928; }
    if (c->x[22] == 0) { goto L_1243900; }
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x30d08u);
    rt_blr(c, 8, 0x12438f0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1243900; }
    g_ld32_u(c, 0x2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2c8u);
L_1243900:;
    if (c->x[23] == 0) { goto L_1243924; }
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x31508u);
    rt_blr(c, 8, 0x1243914u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1243924; }
    g_ld32_u(c, 0x2e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2e8u);
L_1243924:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_1243928:;
    g_addi64(c, 0x10339u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12438c4; }
    goto L_1243998;
L_1243938:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1243998;
L_1243940:;
    if (c->x[22] == 0) { goto L_1243970; }
    c->x[21] = (uint32_t)(0u | 0u);
L_1243948:;
    g_ldst_s(c, 0x105f20u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1243958u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[26]);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x20d6b5u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1243948; }
    goto L_1243998;
L_1243970:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1243974:;
    g_ldst_s(c, 0x105f20u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1243984u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[26]);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x20d6b5u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1243974; }
L_1243998:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12439a0ull; f_170b478(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_12439bc(Cpu *c) {
    FN_ENTER(0x12439bcull);
L_12439bc:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x12439ecull; f_170b474(c);
    g_ld64_u(c, 0x1e81u);
    g_ldp64_d(c, 0x15462u);
    g_addi64(c, 0x30280u);
    c->x[30] = 0x12439fcull; f_1243af8(c);
    g_ldp64_d(c, 0x156f6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_1243ad4; }
    c->x[21] = (uint32_t)(0xd000000u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x5u);
L_1243a14:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d19u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1243a34; }
    c->x[30] = 0x1243a34ull; f_19936c8(c);
L_1243a34:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 25, 0x1243a40u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1243a4c; }
    c->x[30] = 0x1243a4cull; f_1993698(c);
L_1243a4c:;
    g_ldst_s(c, 0x105ec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1243a5cu);
    g_addsub_rs(c, 0x1541fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1dedfu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[8]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1243a14; }
    if (((c->x[24] >> 0) & 1) == 0) { goto L_1243ad4; }
    g_ldp64_d(c, 0xd5116u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_1243ad4; }
    c->x[23] = (uint32_t)(0u | 0u);
L_1243a84:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1243a94u);
    g_addsub_rs(c, 0x1541fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[8]);
    if (COND_NE(c)) { goto L_1243ac0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[23] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_1243ac0; }
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x1243abcu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_1243ac0:;
    g_ld64_u(c, 0x1e89u);
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1a6dfu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[8]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1243a84; }
L_1243ad4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1243adcull; f_170b478(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1243af8(Cpu *c) {
    FN_ENTER(0x1243af8ull);
L_1243af8:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[21]);
    g_addsub_is(c, 0x2d1fu);
    if (COND_LT(c)) { goto L_1243f78; }
    g_ldp64_d(c, 0x1531au);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_ld64_u(c, 0xa88u);
    c->x[9] = (uint64_t)(c->x[19] - c->x[26]);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[8] - c->x[24]);
    g_addsub_rs(c, 0x25a73fu);
    if (COND_LE(c)) { goto L_1243b7c; }
    c->x[9] = (uint64_t)(c->x[24] - c->x[26]);
    c->x[23] = (uint64_t)(c->x[25] + (uint64_t)((int64_t)c->x[9] >> 4));
    c->x[9] = (uint64_t)(ROR64(c->x[23], 60) & 0xfull);
    g_st64_u(c, 0x7eeu);
    if (c->x[9] == 0) { goto L_1243be8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1243b70ull; f_1993648(c);
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x299u);
    goto L_1243bec;
L_1243b7c:;
    c->x[27] = (uint64_t)(c->x[24] - c->x[19]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[27], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1a33fu);
    if (COND_LE(c)) { goto L_1243c6c; }
    g_stp64_d(c, 0x17ddau);
    c->x[26] = (uint64_t)(c->x[21] + (c->x[8] << 4));
    g_mov64(c, 0x317u);
    g_addsub_rs(c, 0x1db5fu);
    if (COND_EQ(c)) { goto L_1243bd4; }
    g_mov64(c, 0x35cu);
L_1243ba4:;
    g_ld64_u(c, 0x388u);
    g_st64_u(c, 0x2e8u);
    g_ld64_u(c, 0x780u);
    g_st64_u(c, 0x6e0u);
    if (c->x[0] == 0) { goto L_1243bbc; }
    c->x[30] = 0x1243bbcull; f_19936c8(c);
L_1243bbc:;
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x10117u);
    g_addi64(c, 0x1039cu);
    g_addsub_rs(c, 0x1db9fu);
    g_st64_u(c, 0x697u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1243ba4; }
L_1243bd4:;
    g_addsub_is(c, 0x2f7fu);
    g_mov64(c, 0x356u);
    g_ldp64_d(c, 0x17ddau);
    if (COND_GE(c)) { goto L_1243c70; }
    goto L_1243f78;
L_1243be8:;
    g_mov64(c, 0x359u);
L_1243bec:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[25]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1243d0c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1dd1fu);
    g_csel(c, 0x9a2fcu);
    c->x[8] = (uint64_t)(c->x[19] - c->x[25]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[28] == 0) { goto L_1243ec8; }
    c->x[8] = (uint64_t)(ROR64(c->x[28], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_1243d18; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1243c30ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1243c54ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1243c68ull; f_1993678(c);
    c->x[30] = 0x1243c6cull; f_1993688(c);
L_1243c6c:;
    g_mov64(c, 0x317u);
L_1243c70:;
    c->x[9] = (uint64_t)(ROR64(c->x[25], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[23] - c->x[9]);
    c->x[8] = (uint64_t)(c->x[23] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CS(c)) { goto L_1243ef8; }
    c->x[10] = (uint64_t)(0ull - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[14]);
    c->x[10] = (uint64_t)(c->x[24] + (c->x[10] << 4));
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[26]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x1ull);
    if (c->x[11] == 0) { goto L_1243ed0; }
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
    g_mov64(c, 0x2ecu);
L_1243cbc:;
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
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1243cbc; }
    goto L_1243ed4;
L_1243d0c:;
    c->x[8] = (uint64_t)(c->x[19] - c->x[25]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[28] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_1243d18:;
    c->x[0] = (uint64_t)(ROR64(c->x[28], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x1243d20ull; f_19935a8(c);
    g_mov64(c, 0x18u);
L_1243d24:;
    c->x[23] = (uint64_t)(c->x[24] + (c->x[23] << 4));
    g_addsub_rs(c, 0x1dabfu);
    g_mov64(c, 0x2fbu);
    if (COND_EQ(c)) { goto L_1243d64; }
    g_mov64(c, 0x2fbu);
L_1243d38:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x368u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x760u);
    if (c->x[0] == 0) { goto L_1243d50; }
    c->x[30] = 0x1243d50ull; f_19936c8(c);
L_1243d50:;
    g_addi64(c, 0x1037bu);
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1243d38; }
    g_ld64_u(c, 0x299u);
L_1243d64:;
    g_ld64_u(c, 0x7edu);
    g_addsub_rs(c, 0x1cf3fu);
    g_mov64(c, 0x2e8u);
    if (COND_EQ(c)) { goto L_1243dfc; }
    c->x[8] = (uint64_t)(c->x[26] + (c->x[13] << 4));
    g_addi64(c, 0x10509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[25]);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 4) & 0xfffffffffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[9] = (uint64_t)(c->x[9] & 0x1ull);
    if (c->x[11] == 0) { goto L_1243dd8; }
    g_addi64(c, 0x2050au);
    g_addi64(c, 0x1528u);
    c->x[11] = (uint64_t)(c->x[8] - c->x[11]);
    g_mov64(c, 0x2e8u);
L_1243da0:;
    g_ld64_u(c, 0x94cu);
    g_ldst_s(c, 0x1f00d0cu);
    g_ld64_u(c, 0xd4cu);
    g_ldst_s(c, 0x1f80d0cu);
    g_ld64_u(c, 0x14cu);
    g_addi64(c, 0x216bu);
    g_stp64_d(c, 0x52bffu);
    g_ldst_s(c, 0x1e0cd0cu);
    g_ld64_u(c, 0x54cu);
    g_st64_u(c, 0x50cu);
    g_stp64_d(c, 0xf8abffu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1243da0; }
    g_addi64(c, 0x2014au);
    goto L_1243de0;
L_1243dd8:;
    g_mov64(c, 0x2e8u);
    g_mov64(c, 0x26au);
L_1243de0:;
    if (c->x[9] == 0) { goto L_1243dfc; }
    g_ldst_s(c, 0x1f01d49u);
    g_ldst_s(c, 0x1f00d09u);
    g_ldst_s(c, 0x1f81d49u);
    g_ldst_s(c, 0x1f80d09u);
    g_addi64(c, 0x10508u);
    g_stp64_d(c, 0xfd2bffu);
L_1243dfc:;
    g_ld64_u(c, 0x68au);
    c->x[9] = (uint64_t)(c->x[24] + (c->x[28] << 4));
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_EQ(c)) { goto L_1243e88; }
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[13]);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] << 4));
    c->x[10] = (uint64_t)(c->x[10] - c->x[26]);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x1ull);
    if (c->x[11] == 0) { goto L_1243e68; }
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
L_1243e30:;
    g_ld64_u(c, 0x26cu);
    g_st64_u(c, 0x36cu);
    g_ld64_u(c, 0x66cu);
    g_st64_u(c, 0x76cu);
    g_ld64_u(c, 0xa6cu);
    g_addi64(c, 0x216bu);
    g_stp64_d(c, 0x14fffu);
    g_st64_u(c, 0xb6cu);
    g_ld64_u(c, 0xe6cu);
    g_st64_u(c, 0xf6cu);
    g_addi64(c, 0x2037bu);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x20273u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1243e30; }
L_1243e68:;
    if (c->x[10] == 0) { goto L_1243e84; }
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x36au);
    g_ld64_u(c, 0x66au);
    g_st64_u(c, 0x76au);
    g_addi64(c, 0x1037bu);
    g_stp64_d(c, 0x14fffu);
L_1243e84:;
    g_ld64_u(c, 0x693u);
L_1243e88:;
    g_ld64_u(c, 0x295u);
    g_stp64_d(c, 0x15368u);
    g_st64_u(c, 0xa89u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_EQ(c)) { goto L_1243eb8; }
L_1243e9c:;
    g_ldst_s(c, 0x1f81e60u);
    g_addi64(c, 0x10674u);
    if (c->x[0] == 0) { goto L_1243eac; }
    c->x[30] = 0x1243eacull; f_1993698(c);
L_1243eac:;
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x293u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1243e9c; }
L_1243eb8:;
    if (c->x[21] == 0) { goto L_1243f7c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1243ec4ull; f_19935d8(c);
    goto L_1243f7c;
L_1243ec8:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1243d24;
L_1243ed0:;
    g_mov64(c, 0x2ecu);
L_1243ed4:;
    if (c->x[10] == 0) { goto L_1243ef8; }
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x18au);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x58au);
    g_stp64_d(c, 0x127ffu);
    g_ld64_u(c, 0x689u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x689u);
L_1243ef8:;
    if (c->x[8] == 0) { goto L_1243f3c; }
    c->x[9] = (uint64_t)(c->x[14] + c->x[8]);
    c->x[9] = (uint64_t)(c->x[26] + (c->x[9] << 4));
    c->x[25] = (uint64_t)(0ull - (c->x[8] << 4));
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10538u);
L_1243f10:;
    c->x[8] = (uint64_t)(c->x[24] + c->x[20]);
    g_ldp64_d(c, 0x12149u);
    g_stp64_d(c, 0x123ffu);
    c->x[8] = (uint64_t)(c->x[23] + c->x[20]);
    g_ldst_s(c, 0x1f81d00u);
    g_stp64_d(c, 0xfd2149u);
    if (c->x[0] == 0) { goto L_1243f30; }
    c->x[30] = 0x1243f30ull; f_1993698(c);
L_1243f30:;
    g_addi64(c, 0x10694u);
    g_addsub_rs(c, 0x1d33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1243f10; }
L_1243f3c:;
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1243f78; }
    g_mov64(c, 0x277u);
L_1243f48:;
    g_ldp64_d(c, 0x15698u);
    if (c->x[20] == 0) { goto L_1243f58; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1243f58ull; f_19936c8(c);
L_1243f58:;
    g_ld64_u(c, 0x6e0u);
    g_stp64_d(c, 0x15e98u);
    if (c->x[0] == 0) { goto L_1243f68; }
    c->x[30] = 0x1243f68ull; f_1993698(c);
L_1243f68:;
    g_addi64(c, 0x102b5u);
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1243f48; }
L_1243f78:;
    g_mov64(c, 0x277u);
L_1243f7c:;
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1243fa0(Cpu *c) {
    FN_ENTER(0x1243fa0ull);
L_1243fa0:;
    g_ld64_u(c, 0x2809u);
    g_ldp64_d(c, 0x10462u);
    g_addi64(c, 0x48008u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x121u);
    TAIL_CALL(f_1243af8(c));
}
void f_1243fb8(Cpu *c) {
    FN_ENTER(0x1243fb8ull);
L_1243fb8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xb9u);
    g_mov64(c, 0x93u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[3]);
    rt_blr(c, 8, 0x1244000u);
    g_mov64(c, 0x18u);
    if (((c->x[26] >> 0) & 1) == 0) { goto L_1244010; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_124402c;
L_1244010:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1244018ull; f_13cedc4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x124402cu);
L_124402c:;
    g_ld64_r(c, 8, 0x25ea858u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_12440a0; }
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1244048ull; f_10014bc(c);
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x739u);
    g_mov64(c, 0x1au);
    g_st64_u(c, 0xff9u);
    if (c->x[25] == 0) { goto L_124408c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x1244068ull; f_19936c8(c);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x1244078ull; f_123fcd8(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1244084ull; f_1993698(c);
    if (((c->x[26] >> 0) & 1) != 0) { goto L_12440a0; }
    goto L_1244140;
L_124408c:;
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x124409cull; f_123fcd8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1244140; }
L_12440a0:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x12440b0u);
    g_ld64_r(c, 8, 0x25ebe70u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xe129u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) (void)subs64(c, c->x[9], c->x[22]); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_1244148; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x12440e4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12440f0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1244140; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x10518u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6e0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1244114; }
    c->x[30] = 0x1244114ull; f_19936c8(c);
L_1244114:;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x263u);
    rt_blr(c, 24, 0x124412cu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_124414c; }
    c->x[30] = 0x124413cull; f_1993698(c);
    goto L_124414c;
L_1244140:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_124414c;
L_1244148:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_124414c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_124416c(Cpu *c) {
    FN_ENTER(0x124416cull);
L_124416c:;
    g_st32_u(c, 0x801u);
    return;
}
void f_1244174(Cpu *c) {
    FN_ENTER(0x1244174ull);
L_1244174:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x124419cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5904u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 4));
}
void f_12441c0(Cpu *c) {
    FN_ENTER(0x12441c0ull);
L_12441c0:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_12441d0(Cpu *c) {
    FN_ENTER(0x12441d0ull);
L_12441d0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6f129u);
    g_ld32_u(c, 0x135u);
    g_ld64_u(c, 0x3916u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x124420cull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x124422cu);
    g_ld64_r(c, 8, 0x25ea1c0u);
    g_ld32_u(c, 0x116u);
    g_addsub_rs(c, 0x102bfu);
    g_csel(c, 0x5d415u);
    g_addsub_rs(c, 0x15abfu);
    if (COND_GE(c)) { goto L_1244380; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3917u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1244258ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x1244278u);
    g_addsub_rs(c, 0x102bfu);
    g_csel(c, 0x5d415u);
    g_addsub_rs(c, 0x15abfu);
    if (COND_GE(c)) { goto L_1244380; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3917u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1244298ull; f_13ea96c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x12442b8u);
    g_addsub_rs(c, 0x102bfu);
    g_csel(c, 0x5d415u);
    g_addsub_rs(c, 0x15abfu);
    if (COND_GE(c)) { goto L_1244380; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3917u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12442d8ull; f_13ea9d4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_r(c, 8, 0x25ea140u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x12442f8u);
    g_addsub_rs(c, 0x102bfu);
    g_csel(c, 0x5d415u);
    g_addsub_rs(c, 0x15abfu);
    if (COND_GE(c)) { goto L_1244380; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3917u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1244318ull; f_13eaa3c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_r(c, 8, 0x25ea118u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x1244338u);
    g_addsub_rs(c, 0x102bfu);
    g_csel(c, 0x5d415u);
    g_addsub_rs(c, 0x15abfu);
    if (COND_GE(c)) { goto L_1244380; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3916u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1244358ull; f_13eaaa4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_r(c, 8, 0x25ea120u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x1244378u);
    g_addsub_rs(c, 0x102bfu);
    g_csel(c, 0x5d415u);
L_1244380:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_124439c(Cpu *c) {
    FN_ENTER(0x124439cull);
L_124439c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x12443c4u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x12443d4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12443e8; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12443e4ull; f_12441d0(c);
    goto L_1244404;
L_12443e8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x1244404u);
L_1244404:;
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x108u);
    g_ldp64_d(c, 0x97fddu);
    g_addsub_rs(c, 0x1201fu);
    g_ldp64_d(c, 0x57e74u);
    g_csel(c, 0x26ffe0u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1244428(Cpu *c) {
    FN_ENTER(0x1244428ull);
L_1244428:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x1244450u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1244460u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_124447c; }
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_12441d0(c));
L_124447c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4504u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 4));
}
void f_12444a4(Cpu *c) {
    FN_ENTER(0x12444a4ull);
L_12444a4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12444ccull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12444f4u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1244504u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1244518; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1244514ull; f_12441d0(c);
    goto L_1244534;
L_1244518:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 8, 0x1244534u);
L_1244534:;
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x117u);
    g_addsub_rs(c, 0x15c1fu);
    if (COND_LE(c)) { goto L_1244550; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12447c8;
L_1244550:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1244558ull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1244580u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1244590u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12445a4; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12445a0ull; f_12441d0(c);
    goto L_12445c0;
L_12445a4:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 8, 0x12445c0u);
L_12445c0:;
    g_addsub_rs(c, 0x15c1fu);
    if (COND_LE(c)) { goto L_12445d0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12447c8;
L_12445d0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12445d8ull; f_13ea96c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_r(c, 8, 0x25ea138u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1244600u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1244610u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1244624; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1244620ull; f_12441d0(c);
    goto L_1244640;
L_1244624:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 8, 0x1244640u);
L_1244640:;
    g_addsub_rs(c, 0x15c1fu);
    if (COND_LE(c)) { goto L_1244650; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12447c8;
L_1244650:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1244658ull; f_13ea9d4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_r(c, 8, 0x25ea140u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1244680u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1244690u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12446a4; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12446a0ull; f_12441d0(c);
    goto L_12446c0;
L_12446a4:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 8, 0x12446c0u);
L_12446c0:;
    g_addsub_rs(c, 0x15c1fu);
    if (COND_LE(c)) { goto L_12446d0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12447c8;
L_12446d0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x12446d8ull; f_13eaa3c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_r(c, 8, 0x25ea118u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1244700u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1244710u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1244724; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1244720ull; f_12441d0(c);
    goto L_1244740;
L_1244724:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 8, 0x1244740u);
L_1244740:;
    g_addsub_rs(c, 0x15c1fu);
    if (COND_LE(c)) { goto L_1244750; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_12447c8;
L_1244750:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1244758ull; f_13eaaa4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_r(c, 8, 0x25ea120u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1244780u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1244790u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12447a4; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12447a0ull; f_12441d0(c);
    goto L_12447c0;
L_12447a4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x12447c0u);
L_12447c0:;
    g_addsub_rs(c, 0x15c1fu);
    g_csel(c, 0x26ffe0u);
L_12447c8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12447e0(Cpu *c) {
    FN_ENTER(0x12447e0ull);
L_12447e0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25ebde0u);
    c->x[24] = (uint64_t)(0x25ea000ull);
    g_ld32_u(c, 0x113u);
    g_ld64_u(c, 0x69718u);
    g_mov64(c, 0x34u);
    g_ldp64_d(c, 0x16119u);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_12448c4; }
    g_ld64_r(c, 8, 0x25ea1c0u);
    g_ld32_u(c, 0x11au);
L_1244830:;
    g_ld64_u(c, 0x336u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1244840ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x124485cu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x124486cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1244880; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x124487cull; f_12441d0(c);
    goto L_124489c;
L_1244880:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c3u);
    rt_blr(c, 8, 0x124489cu);
L_124489c:;
    g_addsub_rs(c, 0x1681fu);
    if (COND_GE(c)) { goto L_12448c0; }
    g_ld64_u(c, 0x708u);
    g_addsub_rs(c, 0x14c1fu);
    g_csel(c, 0x64c13u);
    g_addi64(c, 0x8339u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1244830; }
    goto L_12448c4;
L_12448c0:;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[26]);
L_12448c4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_12448e4(Cpu *c) {
    FN_ENTER(0x12448e4ull);
L_12448e4:;
    g_ld64_u(c, 0x29u);
    v_bin_p(c, 0x38424u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x7b2420u);
    v_ld_u(c, 0x22d22u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_1244900(c));
}
void f_1244900(Cpu *c) {
    FN_ENTER(0x1244900ull);
L_1244900:;
    v_stp_p(c, 0x383fdcfu);
    v_stp_p(c, 0x137d8du);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x15u);
    v_bin_p(c, 0x3908cu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c6bu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x113u);
    c->x[30] = 0x1244948ull; f_170f49c(c);
    g_stp64_d(c, 0x14fffu);
    g_ldp64_d(c, 0x3b52f6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_1244b2c; }
    fp_op_p(c, 0x102d6eu | ((uint32_t)FOP_MUL << 15));
    c->x[20] = (uint64_t)(0ull | 0ull);
    fp_cmp_p(c, 0xc0cu);
    if (COND_LE(c)) { goto L_1244a1c; }
    fp_imm_d(c, 13, 0xbff0000000000000ull);
L_124496c:;
    g_ld64_u(c, 0x2c0u);
    fp_cmp_p(c, 0xc0bu);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    g_csel(c, 0x22fff5u);
    c->x[30] = 0x1244988ull; f_11959c8(c);
    g_ld64_u(c, 0x2c0u);
    v_bin_p(c, 0x3800fu | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x9cfu);
    v_ld_u(c, 0x20c00u);
    g_csel(c, 0x22ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] | (uint32_t)c->x[8]);
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x4400u);
    fp_cmp_p(c, 0x980u);
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_12449fc; }
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    fp_cmp_p(c, 0x80du);
    if (COND_EQ(c)) { goto L_12449c8; }
    fp_cmp_p(c, 0x9afu);
    if (COND_PL(c)) { goto L_12449fc; }
L_12449c8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12508u);
    rt_blr(c, 8, 0x12449d4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12449fc; }
    g_ldp64_d(c, 0x15ab8u);
    if (c->x[21] == 0) { goto L_12449e8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12449e8ull; f_19936c8(c);
L_12449e8:;
    g_stp64_d(c, 0x14eb8u);
    if (c->x[20] == 0) { goto L_1244a04; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12449f8ull; f_1993698(c);
    goto L_1244a04;
L_12449fc:;
    g_mov64(c, 0x295u);
    v_bin_p(c, 0x3b5afu | ((uint32_t)VOP_ORR << 18));
L_1244a04:;
    g_addi64(c, 0x102d6u);
    v_bin_p(c, 0x3bdedu | ((uint32_t)VOP_ORR << 18));
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2b4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_124496c; }
    goto L_1244b2c;
L_1244a1c:;
    fp_imm_d(c, 12, 0xbff0000000000000ull);
    v_bin_p(c, 0x3b18du | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc0bu);
    if (COND_PL(c)) { goto L_1244aa8; }
L_1244a2c:;
    g_ld64_u(c, 0x2c0u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1244a40ull; f_11959c8(c);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x98du);
    fp_ccmp_d(c, COND_NE(c), 11, 13, 0x80000000u);
    if (COND_PL(c)) { goto L_1244a88; }
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12508u);
    rt_blr(c, 8, 0x1244a60u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1244a88; }
    g_ldp64_d(c, 0x15ab8u);
    if (c->x[21] == 0) { goto L_1244a74; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1244a74ull; f_19936c8(c);
L_1244a74:;
    g_stp64_d(c, 0x14eb8u);
    if (c->x[20] == 0) { goto L_1244a90; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1244a84ull; f_1993698(c);
    goto L_1244a90;
L_1244a88:;
    g_mov64(c, 0x295u);
    v_bin_p(c, 0x3b5abu | ((uint32_t)VOP_ORR << 18));
L_1244a90:;
    g_addi64(c, 0x102d6u);
    v_bin_p(c, 0x3ad6du | ((uint32_t)VOP_ORR << 18));
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2b4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1244a2c; }
    goto L_1244b2c;
L_1244aa8:;
    g_ld64_u(c, 0x2c0u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1244abcull; f_11959c8(c);
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x9cbu);
    if (COND_PL(c)) { goto L_1244b10; }
    fp_cmp_p(c, 0x98du);
    if (COND_EQ(c)) { goto L_1244ad8; }
    fp_cmp_p(c, 0x9abu);
    if (COND_PL(c)) { goto L_1244b10; }
L_1244ad8:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x12508u);
    rt_blr(c, 8, 0x1244ae8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1244b10; }
    g_ldp64_d(c, 0x15ab8u);
    if (c->x[21] == 0) { goto L_1244afc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1244afcull; f_19936c8(c);
L_1244afc:;
    g_stp64_d(c, 0x14eb8u);
    if (c->x[20] == 0) { goto L_1244b18; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1244b0cull; f_1993698(c);
    goto L_1244b18;
L_1244b10:;
    g_mov64(c, 0x295u);
    v_bin_p(c, 0x3b5abu | ((uint32_t)VOP_ORR << 18));
L_1244b18:;
    g_addi64(c, 0x102d6u);
    v_bin_p(c, 0x3ad6du | ((uint32_t)VOP_ORR << 18));
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2b4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1244aa8; }
L_1244b2c:;
    v_ldp_p(c, 0x337d09u);
    c->x[0] = (uint32_t)(0u | 0u);
    v_ldp_p(c, 0x237d4bu);
    v_ldp_p(c, 0x137d8du);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    v_ldp_p(c, 0x82fdcfu);
    TAIL_CALL(f_170f49c(c));
}
void f_1244b54(Cpu *c) {
    FN_ENTER(0x1244b54ull);
L_1244b54:;
    v_stp_p(c, 0x3b3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x3b4d28u);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38429u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1244bec; }
    fp_cmp_p(c, 0xc03u);
    if (COND_PL(c)) { goto L_1244bac; }
    g_ld64_u(c, 0x100u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1244ba4ull; f_11959c8(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1244bf0;
L_1244bac:;
    fp_op_p(c, 0x100c6bu | ((uint32_t)FOP_MUL << 15));
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1244bb8:;
    g_ldst_x(c, 0x1bd100u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1244bccull; f_11959c8(c);
    fp_cmp_p(c, 0x960u);
    if (COND_MI(c)) { goto L_1244c08; }
    g_ldp64_d(c, 0x3b4d28u);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x10294u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x25a6bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1244bb8; }
L_1244bec:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1244bf0:;
    v_ldp_p(c, 0x137d09u);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    v_ldp_p(c, 0x52fd4bu);
    return;
L_1244c08:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1244bf0;
}
void f_1244c10(Cpu *c) {
    FN_ENTER(0x1244c10ull);
L_1244c10:;
    g_addi64(c, 0xd07ffu);
    v_stp_p(c, 0x337dcfu);
    g_st64_u(c, 0x3bfbu);
    v_stp_p(c, 0x437d8du);
    v_stp_p(c, 0x537d4bu);
    v_stp_p(c, 0x637d09u);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x115u);
    v_st_s(c, 0xdc0fa1u);
    v_bin_p(c, 0x39088u | ((uint32_t)VOP_ORR << 18));
    g_stp64_d(c, 0x157ffu);
    v_bin_p(c, 0x38c69u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x3b037au);
    v_bin_p(c, 0x3884au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800cu | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1ef5fu);
    if (COND_EQ(c)) { goto L_1244e58; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x2f8d00u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x10012eu | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x162900u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x102101u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x2fe1u);
    v_st_u(c, 0x2be0u);
    v_ld_u(c, 0x192900u);
    fp_imm_d(c, 15, 0xbff0000000000000ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    v_st_u(c, 0xbe0u);
L_1244ca4:;
    g_ldp64_d(c, 0x16af8u);
    if (c->x[23] == 0) { goto L_1244cb4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1244cb4ull; f_19936c8(c);
L_1244cb4:;
    g_ld8_u(c, 0x160308u);
    if ((uint32_t)c->x[8] != 0) { goto L_1244e40; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x12508u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1244cccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1244e40; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1244cd8ull; f_131911c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1244e40; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5d508u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1244cecu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1244e40; }
    if (c->x[19] == 0) { goto L_1244d2c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x119u);
    g_stp64_d(c, 0x97ef8u);
    if (c->x[23] == 0) { goto L_1244d0c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1244d0cull; f_19936c8(c);
L_1244d0c:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 25, 0x1244d18u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1244d28; }
    c->x[30] = 0x1244d28ull; f_1993698(c);
L_1244d28:;
    if (((c->x[25] >> 0) & 1) == 0) { goto L_1244e40; }
L_1244d2c:;
    v_ld_u(c, 0x20f01u);
    v_bin_p(c, 0x3b180u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x300u);
    c->x[30] = 0x1244d40ull; f_11959c8(c);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1b108u);
    g_mov64(c, 0x300u);
    v_bin_p(c, 0x3800du | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1244d54u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1d108u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_mov64(c, 0x300u);
    fp_csel_d(c, COND_NE(c), 11, 14, 9);
    rt_blr(c, 8, 0x1244d6cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1244d98; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x54908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1244d80u);
    v_ld_u(c, 0x2be1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MAX << 15));
    v_ld_u(c, 0xbe1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x10016bu | ((uint32_t)FOP_MUL << 15));
L_1244d98:;
    if (c->x[20] == 0) { goto L_1244dd0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x119u);
    g_stp64_d(c, 0x57ef8u);
    if (c->x[23] == 0) { goto L_1244db4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1244db4ull; f_19936c8(c);
L_1244db4:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 25, 0x1244dc0u);
    fp_op_p(c, 0x10016bu | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_1244dd0; }
    c->x[30] = 0x1244dd0ull; f_1993698(c);
L_1244dd0:;
    fp_cmp_p(c, 0xc08u);
    if (COND_MI(c)) { goto L_1244df4; }
    v_ld_u(c, 0x20f00u);
    v_ld_s(c, 0xdc0fa1u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x2fe1u);
    fp_dp1_p(c, 0x4400u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_1244e40; }
L_1244df4:;
    fp_cmp_p(c, 0xc09u);
    if (COND_MI(c)) { goto L_1244e08; }
    fp_op_p(c, 0x102d60u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x80du);
    if (COND_PL(c)) { goto L_1244e40; }
L_1244e08:;
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    fp_cmp_p(c, 0x80fu);
    if (COND_EQ(c)) { goto L_1244e1c; }
    fp_cmp_p(c, 0x9edu);
    if (COND_PL(c)) { goto L_1244e40; }
L_1244e1c:;
    if (c->x[23] == 0) { goto L_1244e28; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1244e28ull; f_19936c8(c);
L_1244e28:;
    g_stp64_d(c, 0x156f8u);
    if (c->x[22] == 0) { goto L_1244e38; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1244e38ull; f_1993698(c);
L_1244e38:;
    v_bin_p(c, 0x3b5afu | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2f6u);
L_1244e40:;
    if (c->x[23] == 0) { goto L_1244e4c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1244e4cull; f_1993698(c);
L_1244e4c:;
    g_addi64(c, 0x1035au);
    g_addsub_rs(c, 0x1ef5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1244ca4; }
L_1244e58:;
    v_ldp_p(c, 0x637d09u);
    g_ld64_u(c, 0x3bfbu);
    v_ldp_p(c, 0x537d4bu);
    v_ldp_p(c, 0x437d8du);
    v_ldp_p(c, 0x337dcfu);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_1244e88(Cpu *c) {
    FN_ENTER(0x1244e88ull);
L_1244e88:;
    v_bin_p(c, 0x38424u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x4822u);
    v_ldp_p(c, 0x10420u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    c->x[2] = (uint64_t)(0ull | 0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    TAIL_CALL(f_1244c10(c));
}
void f_1244ebc(Cpu *c) {
    FN_ENTER(0x1244ebcull);
L_1244ebc:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ldp64_d(c, 0x3b02f6u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_1244f94; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x4298u);
    c->x[25] = (uint64_t)(c->x[8] | 0x4ull);
L_1244efc:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1f909u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1244f10u);
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8255au);
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8297bu);
    g_addsub_rs(c, 0x1eb7fu);
    g_csel(c, 0x9eb62u);
    if (c->x[2] == 0) { goto L_1244f6c; }
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ld64_u(c, 0xa89u);
    g_csel(c, 0x82700u);
    g_ld64_u(c, 0xfe9u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82721u);
    c->x[30] = 0x1244f64ull; f_1993868(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[21] != 0) { goto L_1244f7c; }
L_1244f6c:;
    g_addsub_rs(c, 0x1eb7fu);
    g_csel(c, 0x217fe8u);
    g_addsub_rs(c, 0x1ef5fu);
    g_csel(c, 0x117d15u);
L_1244f7c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1244f84ull; f_1993608(c);
    if ((uint32_t)c->x[21] == 0) { goto L_1244f9c; }
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1244efc; }
L_1244f94:;
    g_stp64_d(c, 0x14fffu);
    goto L_1244fb4;
L_1244f9c:;
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1244fb4; }
    c->x[30] = 0x1244fb4ull; f_19936c8(c);
L_1244fb4:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1244fd4(Cpu *c) {
    FN_ENTER(0x1244fd4ull);
L_1244fd4:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ldp64_d(c, 0x3b02f6u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_12450ac; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x4298u);
    c->x[25] = (uint64_t)(c->x[8] | 0x4ull);
L_1245014:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x25909u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1245028u);
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0x689u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x8255au);
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8297bu);
    g_addsub_rs(c, 0x1eb7fu);
    g_csel(c, 0x9eb62u);
    if (c->x[2] == 0) { goto L_1245084; }
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ld64_u(c, 0xa89u);
    g_csel(c, 0x82700u);
    g_ld64_u(c, 0xfe9u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82721u);
    c->x[30] = 0x124507cull; f_1993868(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[21] != 0) { goto L_1245094; }
L_1245084:;
    g_addsub_rs(c, 0x1eb7fu);
    g_csel(c, 0x217fe8u);
    g_addsub_rs(c, 0x1ef5fu);
    g_csel(c, 0x117d15u);
L_1245094:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x124509cull; f_1993608(c);
    if ((uint32_t)c->x[21] == 0) { goto L_12450b4; }
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1245014; }
L_12450ac:;
    g_stp64_d(c, 0x14fffu);
    goto L_12450cc;
L_12450b4:;
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_12450cc; }
    c->x[30] = 0x12450ccull; f_19936c8(c);
L_12450cc:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_12450ec(Cpu *c) {
    FN_ENTER(0x12450ecull);
L_12450ec:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[24] * (uint32_t)c->x[23]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[19]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 2));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252108u);
    c->x[26] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    g_mov64(c, 0x340u);
    c->x[30] = 0x124514cull; f_19935b8(c);
    g_mov64(c, 0x19u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x342u);
    g_st64_u(c, 0x23f9u);
    hle_memset(c);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[20]);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[28]);
    g_addsub_is(c, 0xb9fu);
    g_stp32_d(c, 0x137e89u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_csel(c, 0x5f3ecu);
    g_addsub_is(c, 0x20091fu);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_st32_u(c, 0x4bfau);
    c->x[9] = (uint32_t)(0u | 0x100u);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[20] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[20], 4) & 0xfffffffu));
    g_st32_u(c, 0x23eau);
    g_csel(c, 0x62134u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_GT(c)) { goto L_12452b0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[27]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[27] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[27], 4) & 0xfffffffu));
    c->x[14] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_addsub_rs(c, 0x139bfu);
    if (COND_GT(c)) { goto L_12452b0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] - ((uint32_t)c->x[13] << 4));
    g_stp32_d(c, 0xd7da8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_st32_u(c, 0x2fecu);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x10u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st64_u(c, 0x1bf5u);
    g_st32_u(c, 0x17e8u);
L_12451d8:;
    g_ldp32_d(c, 0x137d2au);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[11], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ld32_u(c, 0x1bf8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a7e9u);
    g_addsub_is(c, 0x2091fu);
    g_csel(c, 0x62188u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[13]);
    g_stp32_d(c, 0x1d7d28u);
L_1245204:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[24]);
    g_addsub_is(c, 0xb1fu);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_csel(c, 0x5e3f4u);
    g_addsub_is(c, 0x2091fu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_csel(c, 0x62193u);
    g_ld64_u(c, 0x1be8u);
    g_ld64_u(c, 0xd500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[14]);
    rt_blr(c, 8, 0x1245244u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa908u);
    g_ld32_u(c, 0x2fe3u);
    g_ldp32_d(c, 0x1d7c45u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_addi64(c, 0x403e1u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st8_u(c, 0x23fau);
    g_st32_u(c, 0x3f9u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x1245278u);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[12] = (uint32_t)(0u | 0x10u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x13b9fu);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x10u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1245204; }
    g_ldp32_d(c, 0xf7d0du);
    g_addsub_rs(c, 0x1217fu);
    c->x[22] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[22]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12451d8; }
    g_ld64_u(c, 0x23f9u);
L_12452b0:;
    g_ld64_u(c, 0x27e1u);
    g_mov64(c, 0x320u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_12452d8(Cpu *c) {
    FN_ENTER(0x12452d8ull);
L_12452d8:;
    g_addi64(c, 0xf07ffu);
    v_st_u(c, 0x20fe8u);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[1]);
    g_stp32_d(c, 0x157c28u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x58bf7u);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[5] + (uint32_t)c->x[2]);
    g_st32_u(c, 0x53e3u);
    g_addsub_is(c, 0x20091fu);
    c->x[9] = (uint32_t)(0u | 0x100u);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[1], 4) & 0xfffffffu));
    g_csel(c, 0x62138u);
    g_st32_u(c, 0x27eau);
    g_addsub_rs(c, 0x1299fu);
    if (COND_GT(c)) { goto L_12455dc; }
    g_ld64_u(c, 0xfa8u);
    g_ldst_s(c, 0x1a80fa8u);
    g_ld64_u(c, 0xba8u);
    g_st64_u(c, 0x1fe8u);
    g_ld32_u(c, 0x53e8u);
    c->x[26] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld8_u(c, 0x83a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[6] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x4fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    fp_imm_s(c, 8, 0u);
    g_st32_u(c, 0x37e9u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    c->x[27] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x5fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[23]);
    g_stp32_d(c, 0xf7f48u);
L_1245380:;
    g_ldp32_d(c, 0x157d2au);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[12], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a7ebu);
    g_addsub_is(c, 0x2095fu);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0x6292eu);
    g_ld32_u(c, 0x5fe9u);
    g_addsub_rs(c, 0x1275fu);
    if (COND_GT(c)) { goto L_12455c8; }
    g_ld32_u(c, 0x1feau);
    c->x[9] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    g_st32_u(c, 0x33e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[8]);
    g_stp32_d(c, 0x237d6eu);
    g_stp32_d(c, 0x2b7d28u);
L_12453d0:;
    g_ldp32_d(c, 0x277d09u);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[26], 28) & 0xfffffff0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    g_ld64_u(c, 0xd6a0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[22]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a3f4u);
    g_addsub_is(c, 0x2093fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0x62519u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[12]);
    rt_blr(c, 8, 0x1245410u);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x1245420ull; f_15bec08(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1245488; }
    g_ld8_u(c, 0x7a2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1245488; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xb108u);
    g_ld64_u(c, 0x1fe1u);
    g_ldst_s(c, 0x1a81fa2u);
    g_ldp32_d(c, 0x237c66u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st32_u(c, 0xbfbu);
    g_st32_u(c, 0x3f9u);
    rt_blr(c, 8, 0x124545cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1245488; }
    g_ld32_u(c, 0x33e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[20]);
    c->x[1] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdf63cull;
    c->x[30] = 0x124547cull; f_16aaf64(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1245484ull; f_1248640(c);
    c->x[30] = 0x1245488ull; f_16aaf90(c);
L_1245488:;
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x1245494ull; f_15bec08(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12454d4; }
    g_ld8_u(c, 0x7a2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_12454d4; }
    g_ld8_u(c, 0x97668u);
    if ((uint32_t)c->x[8] == 0) { goto L_12454d4; }
    g_ld32_u(c, 0x37e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_12454d4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12454c0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12454d0u);
    goto L_124551c;
L_12454d4:;
    g_ldst_s(c, 0x1a81fa2u);
    g_addsub_rs(c, 0x10b7fu);
    if (COND_CS(c)) { goto L_124551c; }
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x37e9u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ld64_u(c, 0x1fe1u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ld64_u(c, 0xad08u);
    g_ldp32_d(c, 0x237c66u);
    g_mov64(c, 0x260u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st32_u(c, 0xbfbu);
    g_st8_u(c, 0x43e9u);
    g_st32_u(c, 0x3f9u);
    rt_blr(c, 8, 0x1245518u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_124551c:;
    g_ld32_u(c, 0x5be1u);
    c->x[3] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[22]);
    g_addi64(c, 0x703e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1245530ull; f_13ea64c(c);
    g_ld32_u(c, 0x57e1u);
    c->x[3] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[22]);
    g_addi64(c, 0x603e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x1245544ull; f_13ea64c(c);
    g_ldp64_d(c, 0x6556d4u);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_EQ(c)) { goto L_124557c; }
L_1245550:;
    g_ldst_s(c, 0x85e80u);
    g_ld64_u(c, 0x8u);
    g_ldp32_d(c, 0x397c41u);
    g_mov64(c, 0x2a7u);
    g_ld32_u(c, 0x7be3u);
    g_ldp32_d(c, 0x317ca4u);
    g_ld32_u(c, 0x6be6u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1245574u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1245550; }
L_124557c:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1cdf655ull;
    c->x[30] = 0x124558cull; f_16aaf64(c);
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x1245598ull; f_15bec08(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12455b0; }
    g_ld8_u(c, 0x7a2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_12455b0; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x12455b0ull; f_1248b90(c);
L_12455b0:;
    c->x[30] = 0x12455b4ull; f_16aaf90(c);
    g_ld32_u(c, 0x5fe8u);
    g_addsub_rs(c, 0x1235fu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[28]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12453d0; }
L_12455c8:;
    g_ldp32_d(c, 0x117d1au);
    g_addsub_rs(c, 0x1219fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[8]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1245380; }
L_12455dc:;
    v_ld_u(c, 0x20fe8u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_1245600(Cpu *c) {
    FN_ENTER(0x1245600ull);
L_1245600:;
    return;
}
void f_1245604(Cpu *c) {
    FN_ENTER(0x1245604ull);
L_1245604:;
    g_ld64_u(c, 0xd800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1245614(Cpu *c) {
    FN_ENTER(0x1245614ull);
L_1245614:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7502u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1245624(Cpu *c) {
    FN_ENTER(0x1245624ull);
L_1245624:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1245634(Cpu *c) {
    FN_ENTER(0x1245634ull);
L_1245634:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1245644(Cpu *c) {
    FN_ENTER(0x1245644ull);
L_1245644:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1245654(Cpu *c) {
    FN_ENTER(0x1245654ull);
L_1245654:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_12456f8; }
    g_ld64_u(c, 0xe280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x124568cu);
    g_addsub_is(c, 0x2c1fu);
    if (COND_LT(c)) { goto L_12456f8; }
    c->x[21] = (uint64_t)(c->x[19] - c->x[0]);
    g_addsub_is(c, 0xc8ebfu);
    if (COND_HI(c)) { goto L_12456f8; }
    g_ldp64_d(c, 0x3b5338u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_12456f8; }
    g_ld64_r(c, 26, 0x25ebfc0u);
L_12456b4:;
    g_ldst_s(c, 0x105f16u);
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5a51bu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x12456d0u);
    g_mov64(c, 0x17u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x12456dcull; f_11e69f4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 27, 0x12456f0u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12456b4; }
L_12456f8:;
    g_ld64_u(c, 0xe280u);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x7902u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(rt_br(c, 2));
}
void f_1245724(Cpu *c) {
    FN_ENTER(0x1245724ull);
L_1245724:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x1245744u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x52268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1245758(Cpu *c) {
    FN_ENTER(0x1245758ull);
L_1245758:;
    g_ld8_u(c, 0x52008u);
    g_st8_u(c, 0x5201fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_1245768(Cpu *c) {
    FN_ENTER(0x1245768ull);
L_1245768:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x1245794u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x12457a8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x12457bcu);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x12457d0ull; f_13ea64c(c);
    g_ld64_u(c, 0x10e60u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x12457dcull; f_1433cd4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12457ec; }
    g_ld64_u(c, 0xbe0u);
    g_ld32_u(c, 0x1be8u);
    goto L_12458cc;
L_12457ec:;
    g_ld64_u(c, 0x10e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x12457fcu);
    g_ld64_u(c, 0x10e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    c->x[20] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    rt_blr(c, 8, 0x1245810u);
    c->x[3] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1245824ull; f_13ea64c(c);
    g_ld32_u(c, 0x3f4u);
    g_ld32_u(c, 0xbf5u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x124583cull; f_12378f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_124589c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    c->x[22] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[20] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[20], 4) & 0xfffffffu));
    c->x[23] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[21], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x1245864u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12458a8; }
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x1245880u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0xfu);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0xfu);
    rt_blr(c, 8, 0x1245894u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_12458ac;
L_124589c:;
    g_ld32_u(c, 0xa68u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_12458ac;
L_12458a8:;
    c->x[2] = (uint32_t)(0u | 0u);
L_12458ac:;
    g_ld32_u(c, 0xbe3u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x12458bcull; f_13ea64c(c);
    g_ld64_u(c, 0x13e0u);
    g_ld32_u(c, 0x2be8u);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be8u);
L_12458cc:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_12458e8(Cpu *c) {
    FN_ENTER(0x12458e8ull);
L_12458e8:;
    g_ld64_u(c, 0x10c00u);
    return;
}
void f_12458f0(Cpu *c) {
    FN_ENTER(0x12458f0ull);
L_12458f0:;
    v_st_s(c, 0xc86fe8u);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x1ed00u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x308d08u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    g_mov64(c, 0x13u);
    c->x[30] = 0x1245930ull; f_12d461c(c);
    g_ld64_u(c, 0x288u);
    v_ld_u(c, 0x22d00u);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1245944ull; f_12d461c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[23] = (uint32_t)((uint32_t)c->x[22] - 0x2u);
    c->x[24] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[25] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[26] = (uint32_t)((uint32_t)c->x[22] + 0x2u);
    c->x[28] = (uint32_t)(0u | 0xfffffffeu);
L_124595c:;
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[27] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[28]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x1245978u);
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x1245990u);
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x12459a8u);
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x12459c0u);
    g_ld64_u(c, 0xd660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 8, 0x12459d8u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_is(c, 0x6b9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_124595c; }
    g_addi64(c, 0x10275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12459f0ull; f_170b474(c);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x30dc09u);
    g_ld64_u(c, 0x408u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1245a20; }
    g_ld64_u(c, 0x28au);
L_1245a08:;
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_1245a20; }
    g_addi64(c, 0x10129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1245a08; }
L_1245a20:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_1245a64; }
    g_ld64_u(c, 0x2269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1245a5c; }
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_1245a4c; }
    c->x[30] = 0x1245a4cull; f_19936c8(c);
L_1245a4c:;
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1e68u);
    goto L_1245a64;
L_1245a5c:;
    g_mov64(c, 0x281u);
    c->x[30] = 0x1245a64ull; f_10a65d0(c);
L_1245a64:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    v_ld_s(c, 0x382fe8u);
    TAIL_CALL(f_170b478(c));
}
void f_1245a88(Cpu *c) {
    FN_ENTER(0x1245a88ull);
L_1245a88:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1245a90(Cpu *c) {
    FN_ENTER(0x1245a90ull);
L_1245a90:;
    return;
}
void f_1245a94(Cpu *c) {
    FN_ENTER(0x1245a94ull);
L_1245a94:;
    g_ld64_u(c, 0xd400u);
    return;
}
void f_1245a9c(Cpu *c) {
    FN_ENTER(0x1245a9cull);
L_1245a9c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x1245ac8u);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x105u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2c1u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 5));
}
void f_1245af0(Cpu *c) {
    FN_ENTER(0x1245af0ull);
L_1245af0:;
    g_ld64_u(c, 0xd800u);
    return;
}
void f_1245af8(Cpu *c) {
    FN_ENTER(0x1245af8ull);
L_1245af8:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1245b08(Cpu *c) {
    FN_ENTER(0x1245b08ull);
L_1245b08:;
    return;
}
void f_1245b0c(Cpu *c) {
    FN_ENTER(0x1245b0cull);
L_1245b0c:;
    v_st_u(c, 0xb2800u);
    v_st_u(c, 0xb4800u);
    return;
}
void f_1245b18(Cpu *c) {
    FN_ENTER(0x1245b18ull);
L_1245b18:;
    v_st_u(c, 0xae800u);
    v_st_u(c, 0xb0800u);
    return;
}
void f_1245b24(Cpu *c) {
    FN_ENTER(0x1245b24ull);
L_1245b24:;
    v_ld_u(c, 0xb2800u);
    v_ld_u(c, 0xb4801u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xae801u);
    v_ld_u(c, 0xb0802u);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x174901u);
    fp_cmp_p(c, 0x20u);
    g_csel(c, 0x26ffe0u);
    return;
}
void f_1245b5c(Cpu *c) {
    FN_ENTER(0x1245b5cull);
L_1245b5c:;
    v_ld_u(c, 0xae800u);
    v_ld_u(c, 0xb0801u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_SUB << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x16c901u);
    fp_cmp_p(c, 0x20u);
    g_csel(c, 0x26ffe0u);
    return;
}
void f_1245b80(Cpu *c) {
    FN_ENTER(0x1245b80ull);
L_1245b80:;
    v_ld_u(c, 0xb2800u);
    v_ld_u(c, 0xb4801u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xae800u);
    v_ld_u(c, 0xb0802u);
    fp_op_p(c, 0x42u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x174902u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x41u);
    if (COND_LE(c)) { goto L_1245bbc; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_1245bbc:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c901u);
    fp_cmp_p(c, 0x20u);
    g_csel(c, 0x26ffe0u);
    return;
}
void f_1245bd0(Cpu *c) {
    FN_ENTER(0x1245bd0ull);
L_1245bd0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    v_ld_u(c, 0xaea80u);
    v_ld_u(c, 0xb0a81u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_SUB << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x16c901u);
    g_mov64(c, 0x33u);
    fp_cmp_p(c, 0x20u);
    if (COND_LE(c)) { goto L_1245cdc; }
    g_ld32_u(c, 0x268u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa68u);
    g_ld64_u(c, 0xd680u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1245c24u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1245c34u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1245cdc; }
    g_ld32_u(c, 0x268u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa68u);
    g_ld64_u(c, 0xd680u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1245c58u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1245c60ull; f_124eee8(c);
    g_ld32_u(c, 0x669u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_1245cdc; }
    g_ld32_u(c, 0x268u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa68u);
    g_ld64_u(c, 0xd680u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1245c90u);
    g_ld32_u(c, 0x268u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_ld32_u(c, 0xa68u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    c->x[30] = 0x1245ca4ull; f_124f8b0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1245cdc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1245cbcu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1245cccu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1a6901u);
    fp_cmp_p(c, 0x20u);
    if (COND_GT(c)) { goto L_1245cec; }
L_1245cdc:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1245cec:;
    g_ld32_u(c, 0x268u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xa68u);
    g_ld64_u(c, 0xd680u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1245d0cu);
    g_ld32_u(c, 0x268u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_ld32_u(c, 0xa68u);
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_124f76c(c));
}
void f_1245d28(Cpu *c) {
    FN_ENTER(0x1245d28ull);
L_1245d28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1245d3cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2101u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(rt_br(c, 1));
}
void f_1245d4c(Cpu *c) {
    FN_ENTER(0x1245d4cull);
L_1245d4c:;
    g_st64_u(c, 0xe801u);
    return;
}
void f_1245d54(Cpu *c) {
    FN_ENTER(0x1245d54ull);
L_1245d54:;
    g_ld64_u(c, 0xe800u);
    return;
}
void f_1245d5c(Cpu *c) {
    FN_ENTER(0x1245d5cull);
L_1245d5c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0xe814u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x515u);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x440u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1245d98; }
    c->x[30] = 0x1245d98ull; f_19936c8(c);
L_1245d98:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 21, 0x1245da8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1245db4; }
    c->x[30] = 0x1245db4ull; f_1993698(c);
L_1245db4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1245dc8(Cpu *c) {
    FN_ENTER(0x1245dc8ull);
L_1245dc8:;
    g_ld64_u(c, 0xe800u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x123u);
    TAIL_CALL(rt_br(c, 3));
}
void f_1245dd8(Cpu *c) {
    FN_ENTER(0x1245dd8ull);
L_1245dd8:;
    g_ld64_u(c, 0xe800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1245de8(Cpu *c) {
    FN_ENTER(0x1245de8ull);
L_1245de8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc28u);
    g_ld64_u(c, 0xe800u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x28u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1245e20ull; f_1352010(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1245e2c(Cpu *c) {
    FN_ENTER(0x1245e2cull);
L_1245e2c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ldp64_d(c, 0x6502f6u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_1245e7c; }
L_1245e58:;
    g_ldst_s(c, 0x85ec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x1245e74u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1245e58; }
L_1245e7c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1245e90(Cpu *c) {
    FN_ENTER(0x1245e90ull);
L_1245e90:;
    c->x[0] = (uint32_t)(0u | 0x100u);
    return;
}
void f_1245e98(Cpu *c) {
    FN_ENTER(0x1245e98ull);
L_1245e98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xc000u);
    c->x[30] = 0x1245ea8ull; f_115e360(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x100u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    g_csel(c, 0xa120u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1245ec0(Cpu *c) {
    FN_ENTER(0x1245ec0ull);
L_1245ec0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = (uint64_t)(0x4f00000000ull);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe280u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x99390000ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[10] = (uint64_t)(0x1e00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xf508ull);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xf1560000ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x5bd5ull);
    c->x[21] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    rt_blr(c, 8, 0x1245f10u);
    c->x[8] = (uint64_t)(c->x[21] + (uint64_t)(int64_t)(int32_t)c->x[19]);
    c->x[1] = (uint64_t)(c->x[8] + c->x[0]);
    g_ld64_u(c, 0xba80u);
    c->x[30] = 0x1245f20ull; f_132e4c8(c);
    g_ld64_u(c, 0xba80u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1245f34(Cpu *c) {
    FN_ENTER(0x1245f34ull);
L_1245f34:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1245f3c(Cpu *c) {
    FN_ENTER(0x1245f3cull);
L_1245f3c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe508u);
    rt_blr(c, 8, 0x1245f54u);
    g_ld64_r(c, 8, 0x25eed80u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x3f2d00u);
    fp_imm_d(c, 1, 0ull);
    fp_csel_d(c, COND_EQ(c), 0, 1, 0);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1245f7c(Cpu *c) {
    FN_ENTER(0x1245f7cull);
L_1245f7c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ldp64_d(c, 0x6502f6u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_1245fcc; }
L_1245fa8:;
    g_ldst_s(c, 0x85ec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x1245fc4u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1245fa8; }
L_1245fcc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1245fe0(Cpu *c) {
    FN_ENTER(0x1245fe0ull);
L_1245fe0:;
    return;
}
void f_1245fe4(Cpu *c) {
    FN_ENTER(0x1245fe4ull);
L_1245fe4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25eb950u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x124601cull; f_1160b0c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x37u);
    if ((uint32_t)c->x[23] == 0) { goto L_1246134; }
    g_ld64_r(c, 26, 0x25eb1e0u);
L_1246030:;
    g_ld64_u(c, 0x2d8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1246040ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5d09u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[0], 4) & 0xfffffffu));
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[1], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 9, 0x1246068u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1246128; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1246080u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x340u);
    g_mov64(c, 0x321u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x22508u);
    rt_blr(c, 8, 0x1246098u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12460bc; }
    g_ldst_s(c, 0x8df28u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x320u);
L_12460ac:;
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x12460b8u);
    goto L_1246128;
L_12460bc:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x12460ccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1246128; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x12460dcull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x12460f8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x340u);
    g_mov64(c, 0x301u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x22508u);
    rt_blr(c, 8, 0x1246110u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1246128; }
    g_ldst_s(c, 0x8df08u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x300u);
    __asm__ volatile("" ::: "memory"); goto L_12460ac;
L_1246128:;
    g_addi64(c, 0x82d6u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1246030; }
L_1246134:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1246150(Cpu *c) {
    FN_ENTER(0x1246150ull);
L_1246150:;
    v_st_s(c, 0xd86fe8u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x2a9u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    g_ld32_u(c, 0xaa9u);
    g_ld64_u(c, 0x5d08u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[9], 4) & 0xfffffffu));
    c->x[3] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1246194u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12461fc; }
    g_ld64_u(c, 0xc296u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xe280u);
    g_addi64(c, 0x1c0297u);
    g_ld64_u(c, 0x2918u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x12461b8u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 24, 0x12461c4u);
    g_ld64_r(c, 8, 0x25f0ca0u);
    v_ld(c, 2, 8, c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 2));
    g_ld32_u(c, 0x2a8u);
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld32_u(c, 0xaa8u);
    g_ld64_u(c, 0xd680u);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf0000000u) | (ROR32((uint32_t)c->x[8], 4) & 0xfffffffu));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x12461f0u);
    c->x[30] = 0x12461f4ull; f_124f75c(c);
    g_mov64(c, 0x15u);
    goto L_1246208;
L_12461fc:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1c0297u);
    fp_imm_s(c, 8, 0u);
L_1246208:;
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11108u);
    rt_blr(c, 8, 0x1246218u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x124622cu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a3u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    v_ld_s(c, 0x282fe8u);
    TAIL_CALL(f_10ab7f0(c));
}
void f_1246258(Cpu *c) {
    FN_ENTER(0x1246258ull);
L_1246258:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1246268(Cpu *c) {
    FN_ENTER(0x1246268ull);
L_1246268:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1246278(Cpu *c) {
    FN_ENTER(0x1246278ull);
L_1246278:;
    g_ld32_u(c, 0x2ac00u);
    return;
}
void f_1246280(Cpu *c) {
    FN_ENTER(0x1246280ull);
L_1246280:;
    g_st32_u(c, 0x2ac01u);
    return;
}
void f_1246288(Cpu *c) {
    FN_ENTER(0x1246288ull);
L_1246288:;
    g_ld32_u(c, 0x14400u);
    return;
}
void f_1246290(Cpu *c) {
    FN_ENTER(0x1246290ull);
L_1246290:;
    g_st32_u(c, 0x14401u);
    return;
}
void f_1246298(Cpu *c) {
    FN_ENTER(0x1246298ull);
L_1246298:;
    g_ld32_u(c, 0x16c00u);
    return;
}
void f_12462a0(Cpu *c) {
    FN_ENTER(0x12462a0ull);
L_12462a0:;
    g_st32_u(c, 0x16c01u);
    return;
}
void f_12462a8(Cpu *c) {
    FN_ENTER(0x12462a8ull);
L_12462a8:;
    g_ld8_u(c, 0x72000u);
    return;
}
void f_12462b0(Cpu *c) {
    FN_ENTER(0x12462b0ull);
L_12462b0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x72008u);
    return;
}
void f_12462bc(Cpu *c) {
    FN_ENTER(0x12462bcull);
L_12462bc:;
    g_ld64_u(c, 0xec09u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0xf000u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_12462d4; }
    TAIL_CALL(f_19936c8(c));
L_12462d4:;
    return;
}
void f_12462d8(Cpu *c) {
    FN_ENTER(0x12462d8ull);
L_12462d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x12462f0ull; f_1245768(c);
    c->x[9] = (uint32_t)(0u | 0x8u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xfu) | (ROR32((uint32_t)c->x[20], 28) & 0xfffffff0u)) & 0xffffffffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xfu) | (ROR32((uint32_t)c->x[19], 28) & 0xfffffff0u)) & 0xffffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x80u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x80u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[0]);
    g_addsub_is(c, 0x20293fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    g_csel(c, 0x217fe9u);
    g_addsub_is(c, 0x20291fu);
    g_csel(c, 0x217fe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1246330(Cpu *c) {
    FN_ENTER(0x1246330ull);
L_1246330:;
    return;
}
void f_1246334(Cpu *c) {
    FN_ENTER(0x1246334ull);
L_1246334:;
    g_ld64_u(c, 0xa800u);
    return;
}
void f_124633c(Cpu *c) {
    FN_ENTER(0x124633cull);
L_124633c:;
    g_ld32_u(c, 0x28008u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252109u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[9], 1) & 0x7fffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[2]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    g_ld64_u(c, 0x13c09u);
    g_ldst_x(c, 0x73a120u);
    return;
}
void f_1246364(Cpu *c) {
    FN_ENTER(0x1246364ull);
L_1246364:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1246374(Cpu *c) {
    FN_ENTER(0x1246374ull);
L_1246374:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xdd01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1246384(Cpu *c) {
    FN_ENTER(0x1246384ull);
L_1246384:;
    g_ld64_u(c, 0xe000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xc901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1246394(Cpu *c) {
    FN_ENTER(0x1246394ull);
L_1246394:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xd800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12463acu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5501u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(rt_br(c, 1));
}
void f_12463bc(Cpu *c) {
    FN_ENTER(0x12463bcull);
L_12463bc:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[26] = (uint32_t)(0xffffffffu);
L_12463ec:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5d08u);
    c->x[24] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[26]);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x124640cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1246500; }
    g_ld64_u(c, 0xd6a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x1246428u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xb908u);
    rt_blr(c, 8, 0x1246438u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1246444; }
    g_ld8_u(c, 0x92728u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_1246500; }
L_1246444:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x1246460u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1246500; }
    g_ld64_u(c, 0xd6a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x124647cu);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xb908u);
    rt_blr(c, 8, 0x124648cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1246498; }
    g_ld8_u(c, 0x92728u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_1246500; }
L_1246498:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x12464b4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1246500; }
    g_ld64_u(c, 0xd6a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x12464d0u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xb908u);
    rt_blr(c, 8, 0x12464e0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_12464ec; }
    g_ld8_u(c, 0x92708u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_1246500; }
L_12464ec:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_is(c, 0x4b5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12463ec; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1246504;
L_1246500:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1246504:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_124651c(Cpu *c) {
    FN_ENTER(0x124651cull);
L_124651c:;
    g_ld32_u(c, 0x2a808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2a808u);
    return;
}
void f_124652c(Cpu *c) {
    FN_ENTER(0x124652cull);
L_124652c:;
    g_ld32_u(c, 0x2a808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a808u);
    return;
}
void f_124653c(Cpu *c) {
    FN_ENTER(0x124653cull);
L_124653c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xda60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246560u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8908u);
    rt_blr(c, 8, 0x124656cu);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x1246578ull; f_15937b0(c);
    g_ld64_u(c, 0xe275u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x11d16u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x124658cull; f_15b0504(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1246598u);
    g_ld64_u(c, 0xe275u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x7916u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12465acull; f_15b0514(c);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x12465b8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12465c0ull; f_15b050c(c);
    g_st32_u(c, 0x2ae60u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_12465d4(Cpu *c) {
    FN_ENTER(0x12465d4ull);
L_12465d4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x12465f4ull; f_15937b0(c);
    g_ld64_u(c, 0xe275u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x11d16u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1246608ull; f_15b0504(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1246614u);
    g_ld64_u(c, 0xe275u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x7916u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246628ull; f_15b0514(c);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1246634u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x124663cull; f_15b050c(c);
    g_st32_u(c, 0x2ae60u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1246650(Cpu *c) {
    FN_ENTER(0x1246650ull);
L_1246650:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[23] = (uint32_t)(0x2d650000u);
    c->x[25] = (uint32_t)(0xd660000u);
    c->x[26] = (uint32_t)(0xd640000u);
    c->x[24] = (uint32_t)(0xd600000u);
    g_mov64(c, 0x13u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x1u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x2u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x4u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] | 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1246730; }
    c->x[21] = (uint32_t)(0xd000000u);
    c->x[22] = (uint32_t)(0x8000000u);
    c->x[8] = (uint32_t)(0xd640000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x800u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x8u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_GT(c)) { goto L_1246798; }
    c->x[8] = (uint32_t)(0xd000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x400u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_LE(c)) { goto L_124685c; }
    c->x[8] = (uint32_t)(0xd000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x401u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_EQ(c)) { goto L_12469d0; }
    c->x[23] = (uint32_t)(0xd500000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x15c3fu);
    if (COND_EQ(c)) { goto L_1246a14; }
    g_addsub_rs(c, 0x1603fu);
    if (COND_NE(c)) { goto L_1246b70; }
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12466fcull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246c44; }
    c->x[19] = (uint32_t)(0u | 0u);
L_124670c:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x124671cu);
    g_addsub_rs(c, 0x1601fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_124670c; }
    goto L_1246c48;
L_1246730:;
    g_addsub_is(c, 0x285fu);
    if (COND_NE(c)) { goto L_1246dfc; }
    c->x[8] = (uint32_t)(0xd660000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_GT(c)) { goto L_124680c; }
    g_addsub_rs(c, 0x1603fu);
    if (COND_EQ(c)) { goto L_124690c; }
    g_addsub_rs(c, 0x1683fu);
    if (COND_NE(c)) { goto L_124698c; }
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246764ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246a98; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246774:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246784u);
    g_addsub_rs(c, 0x1681fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246774; }
    goto L_1246a9c;
L_1246798:;
    c->x[8] = (uint32_t)(0x2d500000u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_LE(c)) { goto L_12468bc; }
    c->x[8] = (uint32_t)(0x2d500000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_EQ(c)) { goto L_1246a54; }
    g_addsub_rs(c, 0x15c3fu);
    if (COND_EQ(c)) { goto L_1246aac; }
    c->x[23] = (uint32_t)(0x5d480000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x8u);
    g_addsub_rs(c, 0x15c3fu);
    if (COND_NE(c)) { goto L_1246b70; }
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12467d8ull; f_170b474(c);
    g_ldp64_d(c, 0xd4f38u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_1246c58; }
    c->x[22] = (uint32_t)(0u | 0u);
L_12467e8:;
    g_ldst_s(c, 0x105f00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12467f8u);
    g_addsub_rs(c, 0x15c1fu);
    g_csel(c, 0x20dad6u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12467e8; }
    goto L_1246c5c;
L_124680c:;
    g_addsub_rs(c, 0x1643fu);
    if (COND_EQ(c)) { goto L_124694c; }
    g_addsub_rs(c, 0x15c3fu);
    if (COND_NE(c)) { goto L_124698c; }
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246828ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246c1c; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246838:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246848u);
    g_addsub_rs(c, 0x15c1fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246838; }
    goto L_1246c20;
L_124685c:;
    c->x[8] = (uint32_t)(0x8000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xeu);
    g_addsub_rs(c, 0x1203fu);
    if (COND_EQ(c)) { goto L_1246aec; }
    c->x[23] = (uint32_t)(0xc000000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x15c3fu);
    if (COND_NE(c)) { goto L_1246b70; }
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246888ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246a98; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246898:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12468a8u);
    g_addsub_rs(c, 0x15c1fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246898; }
    goto L_1246a9c;
L_12468bc:;
    g_addsub_rs(c, 0x1683fu);
    if (COND_EQ(c)) { goto L_1246b30; }
    g_addsub_rs(c, 0x1643fu);
    if (COND_NE(c)) { goto L_1246b70; }
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12468d8ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246bc8; }
    c->x[19] = (uint32_t)(0u | 0u);
L_12468e8:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12468f8u);
    g_addsub_rs(c, 0x1641fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12468e8; }
    goto L_1246bcc;
L_124690c:;
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246918ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246c30; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246928:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246938u);
    g_addsub_rs(c, 0x1601fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246928; }
    goto L_1246c34;
L_124694c:;
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246958ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246a98; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246968:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246978u);
    g_addsub_rs(c, 0x1641fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246968; }
    goto L_1246a9c;
L_124698c:;
    if (((c->x[1] >> 29) & 1) == 0) { goto L_1246dfc; }
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x124699cull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246d38; }
    c->x[19] = (uint32_t)(0u | 0u);
L_12469ac:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12469bcu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 29) & 0x1u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[19]);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12469ac; }
    goto L_1246d3c;
L_12469d0:;
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12469dcull; f_170b474(c);
    g_ldp64_d(c, 0xd4ef6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_1246ca4; }
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x3ffu);
L_12469f0:;
    g_ldst_s(c, 0x105ec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246a00u);
    g_addsub_rs(c, 0x1541fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12469f0; }
    goto L_1246ca8;
L_1246a14:;
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246a20ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246a98; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246a30:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246a40u);
    g_addsub_rs(c, 0x15c1fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246a30; }
    goto L_1246a9c;
L_1246a54:;
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246a60ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246a98; }
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x150000u);
L_1246a74:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246a84u);
    g_addsub_rs(c, 0x15c1fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246a74; }
    goto L_1246a9c;
L_1246a98:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246a9c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246aa4ull; f_170b478(c);
    c->x[8] = (uint32_t)(0u | 0x10u);
    goto L_1246e04;
L_1246aac:;
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246ab8ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246cb8; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246ac8:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246ad8u);
    g_addsub_rs(c, 0x15c1fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246ac8; }
    goto L_1246cbc;
L_1246aec:;
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246af8ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ef5u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_1246ccc; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246b08:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246b18u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x6u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246b08; }
    goto L_1246cd0;
L_1246b30:;
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246b3cull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246bc8; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246b4c:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246b5cu);
    g_addsub_rs(c, 0x1681fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246b4c; }
    goto L_1246bcc;
L_1246b70:;
    if (((c->x[1] >> 29) & 1) != 0) { goto L_1246bdc; }
    if (((c->x[1] >> 30) & 1) != 0) { goto L_1246cf8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & (uint32_t)c->x[21]);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_1246d60; }
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246b90ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ef6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_1246e30; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246ba0:;
    g_ldst_s(c, 0x105ec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246bb0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[21]);
    g_addsub_rs(c, 0x1551fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246ba0; }
    goto L_1246e34;
L_1246bc8:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246bcc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246bd4ull; f_170b478(c);
    c->x[8] = (uint32_t)(0x1au);
    goto L_1246e04;
L_1246bdc:;
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246be8ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246d4c; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246bf8:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246c08u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 29) & 0x1u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[19]);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246bf8; }
    goto L_1246d50;
L_1246c1c:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246c20:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246c28ull; f_170b478(c);
    c->x[8] = (uint32_t)(0x16u);
    goto L_1246e04;
L_1246c30:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246c34:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246c3cull; f_170b478(c);
    c->x[8] = (uint32_t)(0x23u);
    goto L_1246e04;
L_1246c44:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246c48:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246c50ull; f_170b478(c);
    c->x[8] = (uint32_t)(0x32u);
    goto L_1246e04;
L_1246c58:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1246c5c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246c64ull; f_170b478(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246c6cull; f_170b474(c);
    g_ldp64_d(c, 0xd4f17u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_EQ(c)) { goto L_1246ce0; }
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x7fbu);
L_1246c80:;
    g_ldst_s(c, 0x105ee0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246c90u);
    g_addsub_rs(c, 0x1541fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246c80; }
    goto L_1246ce4;
L_1246ca4:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246ca8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246cb0ull; f_170b478(c);
    c->x[8] = (uint32_t)(0xdu);
    goto L_1246e04;
L_1246cb8:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246cbc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246cc4ull; f_170b478(c);
    c->x[8] = (uint32_t)(0u | 0x1eu);
    goto L_1246e04;
L_1246ccc:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246cd0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246cd8ull; f_170b478(c);
    c->x[8] = (uint32_t)(0u | 0x40u);
    goto L_1246e04;
L_1246ce0:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246ce4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246cecull; f_170b478(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1246e04;
L_1246cf8:;
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246d04ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1246d38; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246d14:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246d24u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 30) & 0x1u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[19]);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246d14; }
    goto L_1246d3c;
L_1246d38:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246d3c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246d44ull; f_170b478(c);
    c->x[8] = (uint32_t)(0x46u);
    goto L_1246e04;
L_1246d4c:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246d50:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246d58ull; f_170b478(c);
    c->x[8] = (uint32_t)(0x5au);
    goto L_1246e04;
L_1246d60:;
    c->x[21] = (uint32_t)(0xa800000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & (uint32_t)c->x[21]);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_1246db4; }
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246d7cull; f_170b474(c);
    g_ldp64_d(c, 0xd4ef6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_1246e44; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246d8c:;
    g_ldst_s(c, 0x105ec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246d9cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[21]);
    g_addsub_rs(c, 0x1551fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246d8c; }
    goto L_1246e48;
L_1246db4:;
    g_addsub_rs(c, 0x1583fu);
    if (COND_NE(c)) { goto L_1246dfc; }
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246dc8ull; f_170b474(c);
    g_ldp64_d(c, 0xd4ef5u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_1246e58; }
    c->x[19] = (uint32_t)(0u | 0u);
L_1246dd8:;
    g_ldst_s(c, 0x105ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1246de8u);
    g_addsub_rs(c, 0x1581fu);
    g_csel(c, 0x20ce73u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246dd8; }
    goto L_1246e5c;
L_1246dfc:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
L_1246e04:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1227fu);
    g_ldp64_d(c, 0x117fddu);
    g_csel(c, 0x257fe8u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_1246e30:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246e34:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246e3cull; f_170b478(c);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    __asm__ volatile("" ::: "memory"); goto L_1246e04;
L_1246e44:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246e48:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246e50ull; f_170b478(c);
    c->x[8] = (uint32_t)(0xfau);
    __asm__ volatile("" ::: "memory"); goto L_1246e04;
L_1246e58:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1246e5c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1246e64ull; f_170b478(c);
    c->x[8] = (uint32_t)(0x28u);
    __asm__ volatile("" ::: "memory"); goto L_1246e04;
}
void f_1246e6c(Cpu *c) {
    FN_ENTER(0x1246e6cull);
L_1246e6c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1246e74(Cpu *c) {
    FN_ENTER(0x1246e74ull);
L_1246e74:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_addi64(c, 0x383e8u);
    g_stp32_d(c, 0x197ca7u);
    g_stp32_d(c, 0xd7c86u);
    g_stp32_d(c, 0x137c43u);
    g_st32_u(c, 0x2fe1u);
    g_st64_u(c, 0xbe0u);
    c->x[30] = 0x1246eb0ull; f_12436e0(c);
    g_ldp64_d(c, 0xf7d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_12471f8; }
    g_ld32_u(c, 0x13a8u);
    c->x[25] = (uint32_t)(0x8000000u);
    c->x[19] = (uint32_t)(0xc800000u);
    c->x[20] = (uint32_t)(0xc000000u);
    c->x[24] = (uint32_t)(0xa100000u);
    g_st32_u(c, 0xfe8u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x800000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x1u);
    g_st32_u(c, 0x23e8u);
    goto L_1247070;
L_1246ee8:;
    g_ld32_u(c, 0x15f88u);
    g_ld32_u(c, 0x37e9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_1246f70; }
    g_ld32_u(c, 0x33e9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_1246f70; }
    g_ld32_u(c, 0x16788u);
    g_ld32_u(c, 0x1be9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_1246f70; }
    g_ld32_u(c, 0xfe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_1246f70; }
    g_ld64_u(c, 0x23f6u);
    g_addi64(c, 0x102f5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1247044; }
L_1246f30:;
    g_ldp64_d(c, 0x15528u);
    g_ldst_s(c, 0x1f81ea0u);
    g_stp64_d(c, 0x157ffu);
    g_stp64_d(c, 0xfd5528u);
    if (c->x[0] == 0) { goto L_1246f48; }
    c->x[30] = 0x1246f48ull; f_1993698(c);
L_1246f48:;
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246f30; }
    g_ld64_u(c, 0x23e8u);
    c->x[9] = (uint64_t)(c->x[21] - c->x[8]);
    g_addsub_is(c, 0x20d3fu);
    if (COND_EQ(c)) { goto L_12471e0; }
    g_addi64(c, 0x106b6u);
    g_mov64(c, 0x115u);
    goto L_1247048;
L_1246f70:;
    g_ld32_u(c, 0x23e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1251fu);
    g_ld32_u(c, 0x2fe9u);
    g_csel(c, 0x20ffe8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)~(uint32_t)c->x[26]);
    g_csel(c, 0x207fe9u);
    if (((c->x[10] >> 0) & 1) == 0) { goto L_1246fc8; }
    g_ld32_u(c, 0x2beau);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[9]);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1246fc8; }
    g_ld32_u(c, 0x27eau);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] ^ 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[9]);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1246fc8; }
    g_ld32_u(c, 0x1fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1246fc8; }
    g_addi64(c, 0x102f7u);
    goto L_12471e0;
L_1246fc8:;
    g_ld64_u(c, 0x23f6u);
    g_addi64(c, 0x102f5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1247018; }
L_1246fd8:;
    g_ldp64_d(c, 0x15528u);
    g_ldst_s(c, 0x1f81ea0u);
    g_stp64_d(c, 0x157ffu);
    g_stp64_d(c, 0xfd5528u);
    if (c->x[0] == 0) { goto L_1246ff0; }
    c->x[30] = 0x1246ff0ull; f_1993698(c);
L_1246ff0:;
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246fd8; }
    g_ld64_u(c, 0x23e8u);
    c->x[9] = (uint64_t)(c->x[21] - c->x[8]);
    g_addsub_is(c, 0x20d3fu);
    if (COND_EQ(c)) { goto L_12471e0; }
    g_addi64(c, 0x106b6u);
    g_mov64(c, 0x115u);
    goto L_124701c;
L_1247018:;
    g_mov64(c, 0x2f6u);
L_124701c:;
    g_addi64(c, 0x106a8u);
    g_st64_u(c, 0x23e8u);
    g_ldst_s(c, 0x1f81ea0u);
    if (c->x[0] == 0) { goto L_1247034; }
    c->x[30] = 0x1247030ull; f_1993698(c);
    g_ld64_u(c, 0x23e8u);
L_1247034:;
    g_addsub_rs(c, 0x1d91fu);
    g_mov64(c, 0x115u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_124701c; }
    goto L_12471e0;
L_1247044:;
    g_mov64(c, 0x2f6u);
L_1247048:;
    g_addi64(c, 0x106a8u);
    g_st64_u(c, 0x23e8u);
    g_ldst_s(c, 0x1f81ea0u);
    if (c->x[0] == 0) { goto L_1247060; }
    c->x[30] = 0x124705cull; f_1993698(c);
    g_ld64_u(c, 0x23e8u);
L_1247060:;
    g_addsub_rs(c, 0x1d91fu);
    g_mov64(c, 0x115u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1247048; }
    goto L_12471e0;
L_1247070:;
    g_ldp64_d(c, 0x15f7cu);
    if (c->x[27] == 0) { goto L_1247080; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x1247080ull; f_19936c8(c);
L_1247080:;
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x380u);
    rt_blr(c, 8, 0x1247090u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1611fu);
    if (COND_NE(c)) { goto L_12470a4; }
    c->x[26] = (uint32_t)(0u | 0x1u);
    goto L_12470bc;
L_12470a4:;
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x380u);
    rt_blr(c, 8, 0x12470b4u);
    g_addsub_rs(c, 0x1501fu);
    g_csel(c, 0x20fffau);
L_12470bc:;
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x380u);
    rt_blr(c, 8, 0x12470ccu);
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x3108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x380u);
    rt_blr(c, 8, 0x12470e0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x700000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_12470f8; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1247110;
L_12470f8:;
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x380u);
    rt_blr(c, 8, 0x1247108u);
    g_addsub_rs(c, 0x1641fu);
    g_csel(c, 0x20fff6u);
L_1247110:;
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x380u);
    rt_blr(c, 8, 0x1247120u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[19]);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_EQ(c)) { goto L_1247168; }
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x380u);
    rt_blr(c, 8, 0x124713cu);
    c->x[8] = (uint32_t)(0xd000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_EQ(c)) { goto L_1247168; }
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x380u);
    rt_blr(c, 8, 0x124715cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x6u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1246ee8; }
L_1247168:;
    g_ld64_u(c, 0x23f6u);
    g_addi64(c, 0x102f5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_12471b8; }
L_1247178:;
    g_ldp64_d(c, 0x15528u);
    g_ldst_s(c, 0x1f81ea0u);
    g_stp64_d(c, 0x157ffu);
    g_stp64_d(c, 0xfd5528u);
    if (c->x[0] == 0) { goto L_1247190; }
    c->x[30] = 0x1247190ull; f_1993698(c);
L_1247190:;
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1247178; }
    g_ld64_u(c, 0x23e8u);
    c->x[9] = (uint64_t)(c->x[21] - c->x[8]);
    g_addsub_is(c, 0x20d3fu);
    if (COND_EQ(c)) { goto L_12471e0; }
    g_addi64(c, 0x106b6u);
    g_mov64(c, 0x115u);
    goto L_12471bc;
L_12471b8:;
    g_mov64(c, 0x2f6u);
L_12471bc:;
    g_addi64(c, 0x106a8u);
    g_st64_u(c, 0x23e8u);
    g_ldst_s(c, 0x1f81ea0u);
    if (c->x[0] == 0) { goto L_12471d4; }
    c->x[30] = 0x12471d0ull; f_1993698(c);
    g_ld64_u(c, 0x23e8u);
L_12471d4:;
    g_addsub_rs(c, 0x1d91fu);
    g_mov64(c, 0x115u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12471bc; }
L_12471e0:;
    if (c->x[27] == 0) { goto L_12471ec; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x12471ecull; f_1993698(c);
L_12471ec:;
    g_ld64_u(c, 0x23e8u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1247070; }
L_12471f8:;
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10108u);
    g_addi64(c, 0x383e1u);
    rt_blr(c, 8, 0x124720cu);
    g_ld64_u(c, 0x1ff3u);
    if (c->x[19] == 0) { goto L_1247250; }
    g_ld64_u(c, 0x23e8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1247248; }
L_1247220:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x23e9u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_1247238; }
    c->x[30] = 0x1247234ull; f_1993698(c);
    g_ld64_u(c, 0x23e9u);
L_1247238:;
    g_addsub_rs(c, 0x1cd3fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1247220; }
    g_ld64_u(c, 0x1ff3u);
L_1247248:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1247250ull; f_19935d8(c);
L_1247250:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1247270(Cpu *c) {
    FN_ENTER(0x1247270ull);
L_1247270:;
    return;
}
void f_1247274(Cpu *c) {
    FN_ENTER(0x1247274ull);
L_1247274:;
    return;
}
void f_1247278(Cpu *c) {
    FN_ENTER(0x1247278ull);
L_1247278:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1247280(Cpu *c) {
    FN_ENTER(0x1247280ull);
L_1247280:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1247288(Cpu *c) {
    FN_ENTER(0x1247288ull);
L_1247288:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1247290(Cpu *c) {
    FN_ENTER(0x1247290ull);
L_1247290:;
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
    if (c->x[8] == 0) { goto L_12472d4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12472d0ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_12472d4:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_124735c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_12473e4; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_124736c; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1247320ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1247344ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1247358ull; f_1993678(c);
    c->x[30] = 0x124735cull; f_1993688(c);
L_124735c:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_124736c:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1247374ull; f_19935a8(c);
L_1247374:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_12473a4; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_12473a4:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_12473cc; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_12473cc:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_12473e4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1247374;
}
void f_12473ec(Cpu *c) {
    FN_ENTER(0x12473ecull);
L_12473ec:;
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
    if (c->x[8] == 0) { goto L_1247434; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1247430ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_1247434:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_12474bc; }
    g_ld64_u(c, 0x677u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d9u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[25] == 0) { goto L_12475ec; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_12474cc; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1247480ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12474a4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12474b8ull; f_1993678(c);
    c->x[30] = 0x12474bcull; f_1993688(c);
L_12474bc:;
    g_ld64_u(c, 0x677u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[25] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_12474cc:;
    c->x[0] = (uint64_t)(ROR64(c->x[25], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x12474d4ull; f_19935a8(c);
    g_mov64(c, 0x16u);
L_12474d8:;
    g_ld64_u(c, 0x2a8u);
    c->x[24] = (uint64_t)(c->x[22] + (c->x[24] << 4));
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x700u);
    if (c->x[0] == 0) { goto L_12474f8; }
    c->x[30] = 0x12474f4ull; f_19936c8(c);
    g_ldp64_d(c, 0x14ef4u);
L_12474f8:;
    c->x[8] = (uint64_t)(c->x[22] + (c->x[25] << 4));
    g_addi64(c, 0x10309u);
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { goto L_1247580; }
    g_addi64(c, 0x106eau);
    c->x[10] = (uint64_t)(c->x[10] - c->x[20]);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x1ull);
    if (c->x[12] == 0) { goto L_1247560; }
    g_addi64(c, 0x154du);
    g_addi64(c, 0x206ebu);
    c->x[12] = (uint64_t)(c->x[13] - c->x[12]);
L_124752c:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_124752c; }
    g_addi64(c, 0x20177u);
L_1247560:;
    if (c->x[10] == 0) { goto L_124757c; }
    g_ldst_s(c, 0x1f01eeau);
    g_ldst_s(c, 0x1f00f0au);
    g_ldst_s(c, 0x1f81eeau);
    g_ldst_s(c, 0x1f80f0au);
    g_addi64(c, 0x10718u);
    g_stp64_d(c, 0xfd5fffu);
L_124757c:;
    g_ldp64_d(c, 0x14ef4u);
L_1247580:;
    g_stp64_d(c, 0x14d38u);
    g_addsub_rs(c, 0x1d2ffu);
    g_st64_u(c, 0xa68u);
    if (COND_EQ(c)) { goto L_12475ac; }
L_1247590:;
    g_ldst_s(c, 0x1f81ee0u);
    g_addi64(c, 0x106f3u);
    if (c->x[0] == 0) { goto L_12475a0; }
    c->x[30] = 0x12475a0ull; f_1993698(c);
L_12475a0:;
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x277u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1247590; }
L_12475ac:;
    if (c->x[20] == 0) { goto L_12475d0; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_19935d8(c));
L_12475d0:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_12475ec:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_12474d8;
}
void f_12475f4(Cpu *c) {
    FN_ENTER(0x12475f4ull);
L_12475f4:;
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
    if (c->x[8] == 0) { goto L_1247638; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1247634ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_1247638:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_12476c0; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_1247748; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_12476d0; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1247684ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12476a8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12476bcull; f_1993678(c);
    c->x[30] = 0x12476c0ull; f_1993688(c);
L_12476c0:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_12476d0:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12476d8ull; f_19935a8(c);
L_12476d8:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_1247708; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_1247708:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_1247730; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_1247730:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1247748:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_12476d8;
}
void f_1247750(Cpu *c) {
    FN_ENTER(0x1247750ull);
L_1247750:;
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
    if (c->x[8] == 0) { goto L_1247794; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1247790ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_1247794:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_124781c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_12478a4; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_124782c; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12477e0ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1247804ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1247818ull; f_1993678(c);
    c->x[30] = 0x124781cull; f_1993688(c);
L_124781c:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_124782c:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1247834ull; f_19935a8(c);
L_1247834:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_1247864; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_1247864:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_124788c; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_124788c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_12478a4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1247834;
}
void f_12478ac(Cpu *c) {
    FN_ENTER(0x12478acull);
L_12478ac:;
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
    if (c->x[8] == 0) { goto L_12478f0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12478ecull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_12478f0:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1247978; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_1247a00; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1247988; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x124793cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1247960ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1247974ull; f_1993678(c);
    c->x[30] = 0x1247978ull; f_1993688(c);
L_1247978:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1247988:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1247990ull; f_19935a8(c);
L_1247990:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_12479c0; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_12479c0:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_12479e8; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_12479e8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1247a00:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1247990;
}
void f_1247a08(Cpu *c) {
    FN_ENTER(0x1247a08ull);
L_1247a08:;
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
    if (c->x[8] == 0) { goto L_1247a50; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1247a4cull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_1247a50:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1247ad8; }
    g_ld64_u(c, 0x677u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d9u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[25] == 0) { goto L_1247c08; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_1247ae8; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1247a9cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1247ac0ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1247ad4ull; f_1993678(c);
    c->x[30] = 0x1247ad8ull; f_1993688(c);
L_1247ad8:;
    g_ld64_u(c, 0x677u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[25] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_1247ae8:;
    c->x[0] = (uint64_t)(ROR64(c->x[25], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x1247af0ull; f_19935a8(c);
    g_mov64(c, 0x16u);
L_1247af4:;
    g_ld64_u(c, 0x2a8u);
    c->x[24] = (uint64_t)(c->x[22] + (c->x[24] << 4));
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x700u);
    if (c->x[0] == 0) { goto L_1247b14; }
    c->x[30] = 0x1247b10ull; f_19936c8(c);
    g_ldp64_d(c, 0x14ef4u);
L_1247b14:;
    c->x[8] = (uint64_t)(c->x[22] + (c->x[25] << 4));
    g_addi64(c, 0x10309u);
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { goto L_1247b9c; }
    g_addi64(c, 0x106eau);
    c->x[10] = (uint64_t)(c->x[10] - c->x[20]);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x1ull);
    if (c->x[12] == 0) { goto L_1247b7c; }
    g_addi64(c, 0x154du);
    g_addi64(c, 0x206ebu);
    c->x[12] = (uint64_t)(c->x[13] - c->x[12]);
L_1247b48:;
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
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1247b48; }
    g_addi64(c, 0x20177u);
L_1247b7c:;
    if (c->x[10] == 0) { goto L_1247b98; }
    g_ldst_s(c, 0x1f01eeau);
    g_ldst_s(c, 0x1f00f0au);
    g_ldst_s(c, 0x1f81eeau);
    g_ldst_s(c, 0x1f80f0au);
    g_addi64(c, 0x10718u);
    g_stp64_d(c, 0xfd5fffu);
L_1247b98:;
    g_ldp64_d(c, 0x14ef4u);
L_1247b9c:;
    g_stp64_d(c, 0x14d38u);
    g_addsub_rs(c, 0x1d2ffu);
    g_st64_u(c, 0xa68u);
    if (COND_EQ(c)) { goto L_1247bc8; }
L_1247bac:;
    g_ldst_s(c, 0x1f81ee0u);
    g_addi64(c, 0x106f3u);
    if (c->x[0] == 0) { goto L_1247bbc; }
    c->x[30] = 0x1247bbcull; f_1993698(c);
L_1247bbc:;
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x277u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1247bac; }
L_1247bc8:;
    if (c->x[20] == 0) { goto L_1247bec; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_19935d8(c));
L_1247bec:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_1247c08:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1247af4;
}
void f_1247c10(Cpu *c) {
    FN_ENTER(0x1247c10ull);
L_1247c10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1247c24ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1247c34(Cpu *c) {
    FN_ENTER(0x1247c34ull);
L_1247c34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc13u);
    if (c->x[19] == 0) { goto L_1247c60; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1247c50ull; f_11ae0f4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
L_1247c60:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1247c6c(Cpu *c) {
    FN_ENTER(0x1247c6cull);
L_1247c6c:;
    c->x[9] = (uint64_t)(0x25f0000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x65929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_1247c88(Cpu *c) {
    FN_ENTER(0x1247c88ull);
L_1247c88:;
    TAIL_CALL(f_19935d8(c));
}
void f_1247c8c(Cpu *c) {
    FN_ENTER(0x1247c8cull);
L_1247c8c:;
    g_ld32_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 12));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[8] >> 20));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[9] >> 7));
    g_ld64_u(c, 0x40cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[9] >> 4));
    if (c->x[12] == 0) { goto L_1247cd0; }
    g_addi64(c, 0x158du);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[14] = (uint64_t)(c->x[13] & c->x[12]);
    if (c->x[14] == 0) { goto L_1247cd8; }
    g_addsub_rs(c, 0x1b13fu);
    g_mov64(c, 0x12au);
    if (COND_CC(c)) { goto L_1247cdc; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[12]));
    c->x[10] = (uint64_t)(c->x[9] - c->x[10] * c->x[12]);
    goto L_1247cdc;
L_1247cd0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1247cd8:;
    c->x[10] = (uint64_t)(c->x[9] & c->x[13]);
L_1247cdc:;
    g_ld64_u(c, 0xbu);
    g_ldst_x(c, 0x5ba96bu);
    if (c->x[11] == 0) { goto L_1247d40; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_1247d48; }
    if (c->x[14] == 0) { goto L_1247d50; }
L_1247cf4:;
    g_ld64_u(c, 0x56du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_1247d24; }
    g_addsub_rs(c, 0x1b1bfu);
    g_mov64(c, 0x1aeu);
    if (COND_CC(c)) { goto L_1247d14; }
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[12]));
    c->x[14] = (uint64_t)(c->x[13] - c->x[14] * c->x[12]);
L_1247d14:;
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { goto L_1247d98; }
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_NE(c)) { goto L_1247d30; }
L_1247d24:;
    g_ld32_u(c, 0x116du);
    g_addsub_rs(c, 0x121bfu);
    if (COND_EQ(c)) { goto L_1247d90; }
L_1247d30:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1247cf4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1247d40:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1247d48:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1247d50:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1247d54:;
    g_ld64_u(c, 0x56cu);
    c->x[14] = (uint64_t)(c->x[12] & c->x[13]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) (void)subs64(c, c->x[14], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1247d88; }
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_1247d7c; }
    g_ld32_u(c, 0x116cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_EQ(c)) { goto L_1247d90; }
L_1247d7c:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1247d54; }
    goto L_1247d94;
L_1247d88:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1247d90:;
    g_mov64(c, 0x160u);
L_1247d94:;
    return;
L_1247d98:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1247da0(Cpu *c) {
    FN_ENTER(0x1247da0ull);
L_1247da0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x261fb80ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1247dbcull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1247dc4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1247dccull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1247dd4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1247ddcull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1247de4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
