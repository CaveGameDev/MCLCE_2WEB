// [chunk] render_1834910.c (render): guest 0x1834910..0x184a728, 500 functions, was main_106.c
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
void f_10184ac(Cpu *c);
void f_1030558(Cpu *c);
void f_119c028(Cpu *c);
void f_13b9ff4(Cpu *c);
void f_1547ea4(Cpu *c);
void f_1547eb8(Cpu *c);
void f_1597334(Cpu *c);
void f_15c2870(Cpu *c);
void f_170b390(Cpu *c);
void f_170b474(Cpu *c);
void f_170b478(Cpu *c);
void f_170babc(Cpu *c);
void f_170f834(Cpu *c);
void f_170f84c(Cpu *c);
void f_1823ef8(Cpu *c);
void f_182b70c(Cpu *c);
void f_182ba38(Cpu *c);
void f_182bc74(Cpu *c);
void f_182c278(Cpu *c);
void f_182d278(Cpu *c);
void f_182e278(Cpu *c);
void f_18321f8(Cpu *c);
void f_18344b4(Cpu *c);
void f_1835094(Cpu *c);
void f_1835244(Cpu *c);
void f_18357e4(Cpu *c);
void f_1835cd0(Cpu *c);
void f_183677c(Cpu *c);
void f_1836bcc(Cpu *c);
void f_1836dac(Cpu *c);
void f_1836f8c(Cpu *c);
void f_183716c(Cpu *c);
void f_183734c(Cpu *c);
void f_183743c(Cpu *c);
void f_1837490(Cpu *c);
void f_18378d0(Cpu *c);
void f_1838640(Cpu *c);
void f_1838648(Cpu *c);
void f_1838650(Cpu *c);
void f_1838660(Cpu *c);
void f_1838678(Cpu *c);
void f_1838688(Cpu *c);
void f_1838690(Cpu *c);
void f_18386b4(Cpu *c);
void f_183894c(Cpu *c);
void f_183896c(Cpu *c);
void f_1838990(Cpu *c);
void f_18389b4(Cpu *c);
void f_18389c4(Cpu *c);
void f_18389d8(Cpu *c);
void f_1838c40(Cpu *c);
void f_1838c50(Cpu *c);
void f_1838c58(Cpu *c);
void f_1838c90(Cpu *c);
void f_1838c98(Cpu *c);
void f_1838ca0(Cpu *c);
void f_1838cb8(Cpu *c);
void f_1838cf4(Cpu *c);
void f_1838cfc(Cpu *c);
void f_1838f10(Cpu *c);
void f_1839088(Cpu *c);
void f_1839390(Cpu *c);
void f_183940c(Cpu *c);
void f_1839488(Cpu *c);
void f_183c6d4(Cpu *c);
void f_183c718(Cpu *c);
void f_183c7a8(Cpu *c);
void f_183c928(Cpu *c);
void f_183cbc4(Cpu *c);
void f_183cfdc(Cpu *c);
void f_183d090(Cpu *c);
void f_183d154(Cpu *c);
void f_183d37c(Cpu *c);
void f_183d974(Cpu *c);
void f_183dde0(Cpu *c);
void f_183de40(Cpu *c);
void f_183e0b8(Cpu *c);
void f_183e0c0(Cpu *c);
void f_183e0d4(Cpu *c);
void f_183e24c(Cpu *c);
void f_183e548(Cpu *c);
void f_183e58c(Cpu *c);
void f_183e7cc(Cpu *c);
void f_183eb4c(Cpu *c);
void f_183ec38(Cpu *c);
void f_183ef68(Cpu *c);
void f_183f1c4(Cpu *c);
void f_183f56c(Cpu *c);
void f_183f778(Cpu *c);
void f_183fdec(Cpu *c);
void f_183ffa0(Cpu *c);
void f_184011c(Cpu *c);
void f_1840744(Cpu *c);
void f_18408d0(Cpu *c);
void f_1840a68(Cpu *c);
void f_1840d80(Cpu *c);
void f_184128c(Cpu *c);
void f_184144c(Cpu *c);
void f_18417d0(Cpu *c);
void f_18419dc(Cpu *c);
void f_1841ce4(Cpu *c);
void f_1842520(Cpu *c);
void f_18428c0(Cpu *c);
void f_1842e7c(Cpu *c);
void f_1843160(Cpu *c);
void f_1843394(Cpu *c);
void f_1843528(Cpu *c);
void f_1843678(Cpu *c);
void f_18438e8(Cpu *c);
void f_18439bc(Cpu *c);
void f_1843f44(Cpu *c);
void f_184404c(Cpu *c);
void f_184452c(Cpu *c);
void f_18449d0(Cpu *c);
void f_1844be4(Cpu *c);
void f_1844e04(Cpu *c);
void f_1845020(Cpu *c);
void f_18451f4(Cpu *c);
void f_184534c(Cpu *c);
void f_18454f0(Cpu *c);
void f_18456c0(Cpu *c);
void f_1845984(Cpu *c);
void f_1845de4(Cpu *c);
void f_184612c(Cpu *c);
void f_184621c(Cpu *c);
void f_184684c(Cpu *c);
void f_1846b6c(Cpu *c);
void f_1846bd0(Cpu *c);
void f_1847490(Cpu *c);
void f_1847904(Cpu *c);
void f_1847c90(Cpu *c);
void f_1847f08(Cpu *c);
void f_1848128(Cpu *c);
void f_1848498(Cpu *c);
void f_1848880(Cpu *c);
void f_1848f18(Cpu *c);
void f_1849068(Cpu *c);
void f_1849250(Cpu *c);
void f_18494b8(Cpu *c);
void f_184a3d0(Cpu *c);
void f_184b56c(Cpu *c);
void f_184b8fc(Cpu *c);
void f_184ba40(Cpu *c);
void f_184c5c8(Cpu *c);
void f_184c5d8(Cpu *c);
void f_184cc2c(Cpu *c);
void f_184cf60(Cpu *c);
void f_184d3c8(Cpu *c);
void f_1850c04(Cpu *c);
void f_1851d2c(Cpu *c);
void f_1852ec8(Cpu *c);
void f_1856a98(Cpu *c);
void f_1856e48(Cpu *c);
void f_18719a4(Cpu *c);
void f_1893088(Cpu *c);
void f_18dc6c8(Cpu *c);
void f_18dc750(Cpu *c);
void f_18dc7dc(Cpu *c);
void f_18dc848(Cpu *c);
void f_18e3074(Cpu *c);
void f_18e30fc(Cpu *c);
void f_18e3558(Cpu *c);
void f_18e3614(Cpu *c);
void f_18e700c(Cpu *c);
void f_18e7118(Cpu *c);
void f_18e7214(Cpu *c);
void f_18ea008(Cpu *c);
void f_18ec764(Cpu *c);
void f_18f1590(Cpu *c);
void f_18f1ad8(Cpu *c);
void f_18f34ac(Cpu *c);
void f_18f3598(Cpu *c);
void f_18f388c(Cpu *c);
void f_191e030(Cpu *c);
void f_191e0f8(Cpu *c);
void f_191e308(Cpu *c);
void f_191e8dc(Cpu *c);
void f_191e9e4(Cpu *c);
void f_191f7b8(Cpu *c);
void f_191fbb0(Cpu *c);
void f_191febc(Cpu *c);
void f_1920ccc(Cpu *c);
void f_1920d9c(Cpu *c);
void f_1920e80(Cpu *c);
void f_1920efc(Cpu *c);
void f_1920fb4(Cpu *c);
void f_1921030(Cpu *c);
void f_19211ec(Cpu *c);
void f_19215e4(Cpu *c);
void f_19216f0(Cpu *c);
void f_19217a8(Cpu *c);
void f_1921860(Cpu *c);
void f_1921958(Cpu *c);
void f_1921a24(Cpu *c);
void f_1921aa0(Cpu *c);
void f_1921e88(Cpu *c);
void f_1921fd4(Cpu *c);
void f_19220f4(Cpu *c);
void f_1922424(Cpu *c);
void f_19226a8(Cpu *c);
void f_192b74c(Cpu *c);
void f_19345d4(Cpu *c);
void f_1934750(Cpu *c);
void f_19349fc(Cpu *c);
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
void f_19937b8(Cpu *c);
void f_19937c8(Cpu *c);
void f_19937d8(Cpu *c);
void f_19937f8(Cpu *c);
void f_1993818(Cpu *c);
void f_19938c8(Cpu *c);
void f_1993938(Cpu *c);
void f_1993a28(Cpu *c);
void f_1993ae8(Cpu *c);
void f_1993af8(Cpu *c);
void f_1993b68(Cpu *c);
void f_1993b78(Cpu *c);
void f_1993bf8(Cpu *c);
void f_1993d18(Cpu *c);
void f_1993d38(Cpu *c);
void f_1993d88(Cpu *c);
void f_1993db8(Cpu *c);
void f_1993e88(Cpu *c);
void f_1993e98(Cpu *c);
void f_1993fb8(Cpu *c);
void f_1994038(Cpu *c);
void f_1994048(Cpu *c);
void f_1994058(Cpu *c);
void f_19940c8(Cpu *c);
void f_19940d8(Cpu *c);
void f_1994108(Cpu *c);
void f_1994158(Cpu *c);
void f_1994168(Cpu *c);
void f_19941c8(Cpu *c);
void f_19941d8(Cpu *c);
void f_1994258(Cpu *c);
void f_19943e8(Cpu *c);
void f_1994838(Cpu *c);
void f_1994848(Cpu *c);
void f_1994858(Cpu *c);
void f_1994868(Cpu *c);
void f_1994878(Cpu *c);
void f_1994898(Cpu *c);
void f_1994978(Cpu *c);
void f_1994a18(Cpu *c);
void f_1994a28(Cpu *c);
void f_1994a38(Cpu *c);
void f_1994a48(Cpu *c);
void f_1994a58(Cpu *c);
void f_1994a68(Cpu *c);
void f_1994a78(Cpu *c);
void f_1994a88(Cpu *c);
void f_1994a98(Cpu *c);
void f_1994aa8(Cpu *c);
void f_1994ab8(Cpu *c);
void f_1994ac8(Cpu *c);
void f_1994ad8(Cpu *c);
void f_1994ae8(Cpu *c);
void f_1994af8(Cpu *c);
void f_1994b08(Cpu *c);
void f_1994b18(Cpu *c);
void f_1994b28(Cpu *c);
void f_1994b38(Cpu *c);
void f_1994b48(Cpu *c);
void f_1994b58(Cpu *c);
void f_1994b68(Cpu *c);
void f_1994b78(Cpu *c);
void f_1834910(Cpu *c) {
    FN_ENTER(0x1834910ull);
L_1834910:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x3607ffu);
    g_mov64(c, 0x16u);
    g_ld8_u(c, 0x3992c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1834ab0; }
    g_addi64(c, 0x403f3u);
    g_addi64(c, 0x8274u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1834950ull; f_183743c(c);
    g_addi64(c, 0x28260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x183495cull; f_183743c(c);
    g_addi64(c, 0x48260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1834968ull; f_183743c(c);
    g_addi64(c, 0x68260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1834974ull; f_183743c(c);
    g_st64_u(c, 0x7f6u);
    c->x[9] = (uint64_t)(0x25ee000ull);
    c->x[10] = (uint64_t)(0x2e7e000ull);
    g_ld32_u(c, 0x1726c8u);
    g_ld64_u(c, 0x4bd29u);
    g_ld32_u(c, 0x4894au);
    g_ld64_u(c, 0x136u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)~(uint32_t)c->x[10]);
    g_addi64(c, 0x283eau);
    c->x[27] = (uint64_t)(c->x[10] | 0x4ull);
    g_addi64(c, 0x103eau);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xdc277u);
    g_addi64(c, 0x88278u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint32_t)(0x15u);
    g_st32_u(c, 0x43e8u);
    c->x[28] = (uint64_t)(c->x[10] | 0x4ull);
    goto L_18349d4;
L_18349c0:;
    g_ld32_u(c, 0x43e8u);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x20294u);
    g_addi64(c, 0x902f7u);
    g_addi64(c, 0x15318u);
L_18349d4:;
    c->x[9] = (uint64_t)(c->x[21] & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_1834a90; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5508u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x1834a00u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x1834a14u);
    g_mov64(c, 0x1au);
    g_stp64_d(c, 0xd7fffu);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x1834a24ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x1834a34ull; f_19935f8(c);
    g_ld8_u(c, 0xa3e8u);
    g_ld64_u(c, 0x1fe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82761u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1834a4cull; f_1993e98(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9509u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x1834a64u);
    g_ld8_u(c, 0x43e8u);
    g_ld64_u(c, 0x13e9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82781u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x1834a80ull; f_1993b78(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1834a88ull; f_1993608(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1834a90ull; f_1993608(c);
L_1834a90:;
    g_addsub_is(c, 0x6ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18349c0; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x9401u);
    c->x[4] = (uint32_t)(0x320u);
    c->x[2] = (uint32_t)(0u | 0xfeu);
    g_addi64(c, 0x403e3u);
    c->x[30] = 0x1834ab0ull; f_18357e4(c);
L_1834ab0:;
    g_addi64(c, 0x3603ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_1834ad0(Cpu *c) {
    FN_ENTER(0x1834ad0ull);
L_1834ad0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x46668u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] == 0) { goto L_1834c04; }
    g_addi64(c, 0xf20274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1834b08ull; f_170b474(c);
    c->x[8] = (uint32_t)(0x1011u);
    c->x[25] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld8_u(c, 0x328u);
    g_ld64_u(c, 0x926au);
    g_addi64(c, 0xf40275u);
    c->x[26] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfffffffu);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_1834b2c:;
    g_ld64_u(c, 0x100bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { goto L_1834b48; }
    g_ld8_u(c, 0x3440bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xfu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_1834cfc; }
L_1834b48:;
    g_addi64(c, 0x135au);
    g_addi64(c, 0xd8000u);
    g_addsub_rs(c, 0x1a75fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1834b2c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1834b60ull; f_170b478(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1834b74u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9908u);
    g_mov64(c, 0x14u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1834b90u);
    g_addsub_is(c, 0xe9fu);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x207fe8u);
    g_csel(c, 0x26a9u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x2514u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9908u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1834bbcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9908u);
    g_addsub_is(c, 0xc1fu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    g_csel(c, 0x205294u);
    rt_blr(c, 8, 0x1834bd8u);
    g_ld64_r(c, 8, 0x25f7b10u);
    g_addsub_is(c, 0xc1fu);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb108u);
    g_csel(c, 0x205289u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x24ffe1u);
    rt_blr(c, 8, 0x1834c00u);
    goto L_1834cf4;
L_1834c04:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[23] & 31));
    g_ld32_u(c, 0x172668u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[20]);
    if ((uint32_t)c->x[9] == 0) { goto L_1834cf4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)~(uint32_t)c->x[20]);
    g_st32_u(c, 0x172668u);
    g_st32_u(c, 0x3f4u);
    g_ld8_u(c, 0x399268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1834c44; }
    g_ld64_u(c, 0x9661u);
    c->x[2] = (uint32_t)(0xfdu);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1834c44ull; f_18357e4(c);
L_1834c44:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1834c50ull; f_18321f8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1834c64u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9908u);
    g_mov64(c, 0x15u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1834c80u);
    g_addsub_is(c, 0xebfu);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x207fe8u);
    g_csel(c, 0x2689u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x2515u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9908u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1834cacu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9908u);
    g_addsub_is(c, 0xc1fu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    g_csel(c, 0x2056b5u);
    rt_blr(c, 8, 0x1834cc8u);
    g_ld64_r(c, 8, 0x25f7b10u);
    g_addsub_is(c, 0xc1fu);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb108u);
    g_csel(c, 0x2056a9u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x24ffe1u);
    rt_blr(c, 8, 0x1834cf0u);
    goto L_1834e14;
L_1834cf4:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_1834e14;
L_1834cfc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0xfu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xfu) | (ROR32((uint32_t)c->x[9], 28) & 0xfffffff0u)) & 0xffffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_st8_u(c, 0x328u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xfu);
    g_addsub_rs(c, 0x1215fu);
    if (COND_GT(c)) { goto L_1834d48; }
    c->x[23] = (uint32_t)(0xd2u);
L_1834d1c:;
    g_addi64(c, 0xd8018u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x328u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfffffffu);
    g_addi64(c, 0x135au);
    (void)(subs64(c, c->x[26], (uint64_t)((uint64_t)(uint32_t)c->x[8])));
    g_mov64(c, 0x300u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1834d1c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
L_1834d48:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[2] = (uint32_t)(0xd8u);
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[2]);
    g_addi64(c, 0xf40100u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1834d6cull; f_18344b4(c);
    g_ld8_u(c, 0x328u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfffffffu);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 3));
    g_st64_u(c, 0xb591fu);
    g_ld8_u(c, 0x399268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1834e08; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1834d8cull; f_170b474(c);
    g_ld8_u(c, 0x46668u);
    if ((uint32_t)c->x[8] == 0) { goto L_1834de8; }
    g_addi64(c, 0xf40276u);
    c->x[23] = (uint32_t)(0x2d5u);
L_1834d9c:;
    g_ldst_x(c, 0x5bde60u);
    if (c->x[0] == 0) { goto L_1834dcc; }
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x1834dacull; f_183896c(c);
    g_ld8_u(c, 0x63e8u);
    g_st8_u(c, 0x62c8u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0xac8u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x6c8u);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x2c8u);
L_1834dcc:;
    g_ld8_u(c, 0x328u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfffffffu);
    g_addi64(c, 0x2d56e9u);
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0xd82d6u);
    (void)(subs64(c, c->x[9], (uint64_t)((uint64_t)(uint32_t)c->x[8])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1834d9c; }
L_1834de8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1834df0ull; f_170b478(c);
    c->x[4] = (uint32_t)(0x6c0u);
    c->x[2] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x1834e08ull; f_18357e4(c);
L_1834e08:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1834e10ull; f_170b478(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1834e14:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1834e34(Cpu *c) {
    FN_ENTER(0x1834e34ull);
L_1834e34:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x2bf9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xb2277u);
    g_ld64_u(c, 0xb2668u);
    g_mov64(c, 0x75u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_1834eec; }
    g_addsub_is(c, 0x4adfu);
    if (COND_NE(c)) { goto L_1834ebc; }
L_1834e78:;
    g_ld64_u(c, 0x2e9u);
    g_ld32_u(c, 0x12au);
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_1834eac; }
    g_ld8_u(c, 0x346abu);
    g_ld32_u(c, 0xd2au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xfu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1834eac; }
    g_ld64_u(c, 0x929u);
    g_ld64_u(c, 0x12aau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_183502c; }
L_1834eac:;
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1834e78; }
    goto L_1834eec;
L_1834ebc:;
    g_ld64_u(c, 0x2e9u);
    g_ld32_u(c, 0x12au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_NE(c)) { goto L_1834ee0; }
    g_ld8_u(c, 0x346aau);
    g_ld32_u(c, 0xd29u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_183502c; }
L_1834ee0:;
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1834ebc; }
L_1834eec:;
    g_addi64(c, 0x303e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1834ef8ull; f_183743c(c);
    g_addsub_is(c, 0x2adfu);
    if (COND_EQ(c)) { goto L_1834f0c; }
    if ((uint32_t)c->x[22] != 0) { goto L_1834f84; }
    g_ld8_u(c, 0x46668u);
    if ((uint32_t)c->x[8] == 0) { goto L_1834f84; }
L_1834f0c:;
    g_ld64_r(c, 8, 0x25ee978u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x2b9u);
    g_ldst_s(c, 0xd1d329u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & 0xfu);
    g_addi64(c, 0x303e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_addi64(c, 0x303f7u);
    rt_blr(c, 8, 0x1834f40u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1834f4cull; f_183743c(c);
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x1834f58ull; f_18378d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1834f8c; }
    g_ld64_u(c, 0x308u);
    g_ld8_u(c, 0x329u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & 0xfu);
    g_ld64_u(c, 0x5508u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x300u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x303f7u);
    rt_blr(c, 8, 0x1834f80u);
    goto L_1834f8c;
L_1834f84:;
    g_addi64(c, 0xd12b9u);
    g_mov64(c, 0x2b7u);
L_1834f8c:;
    c->x[0] = (uint32_t)(0x1d0u);
    c->x[30] = 0x1834f94ull; f_19935a8(c);
    g_ld8_u(c, 0x328u);
    g_ld64_u(c, 0x12a4u);
    g_addi64(c, 0x282a7u);
    g_ld8_u(c, 0x46663u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2e6u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addi64(c, 0x402a8u);
    g_mov64(c, 0x18u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1834fc4ull; f_18386b4(c);
    g_ld8_u(c, 0x342b5u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1834fd0ull; f_18389b4(c);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1834fdcull; f_18389c4(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1834fe8ull; f_1835094(c);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[20] << 3));
    g_st64_u(c, 0xb5518u);
    g_ld64_u(c, 0x8660u);
    if (c->x[0] == 0) { goto L_1835008; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x1835008u);
L_1835008:;
    g_ld8_u(c, 0x46668u);
    if ((uint32_t)c->x[8] != 0) { goto L_1835078; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1835018ull; f_1838660(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1835078; }
    g_ld32_u(c, 0x13668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x13668u);
    goto L_1835078;
L_183502c:;
    g_ld64_u(c, 0x2f5u);
    g_addi64(c, 0x82e1u);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[22] == 0) { goto L_183504c; }
    g_mov64(c, 0x2e0u);
    hle_memmove(c);
    g_ld64_u(c, 0xb2668u);
L_183504c:;
    c->x[9] = (uint64_t)(c->x[23] + (c->x[22] << 3));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1835070; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xb2668u);
L_1835070:;
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[20] << 3));
    g_st64_u(c, 0xb5515u);
L_1835078:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x2bf9u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1835094(Cpu *c) {
    FN_ENTER(0x1835094ull);
L_1835094:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0x17d0u);
    c->x[19] = (uint64_t)(c->x[20] + c->x[8]);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0xff5u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18350c4ull; f_170b474(c);
    g_ld64_u(c, 0xbfe88u);
    g_ld64_u(c, 0xc0289u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18350e8; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0xbfe88u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xbfe88u);
    goto L_18350f8;
L_18350e8:;
    c->x[8] = (uint32_t)(0x17f0u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x18350f8ull; f_1823ef8(c);
L_18350f8:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x1835100ull; f_1838660(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1835124; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x183510cull; f_1838688(c);
    c->x[9] = (uint64_t)(0x2e7e000ull);
    g_ld32_u(c, 0x4892au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[0] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x48928u);
L_1835124:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x183512cull; f_1838660(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1835228; }
    g_ld64_u(c, 0xfe0u);
    g_addi64(c, 0xe8295u);
    c->x[30] = 0x183513cull; f_1838650(c);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x183514cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x183515cull; f_19935f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1835168ull; f_182c278(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1835174ull; f_1993608(c);
    g_addi64(c, 0xf0288u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_1835204; }
    g_ld64_u(c, 0x6c9u);
    if (c->x[9] == 0) { goto L_1835198; }
L_1835188:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1835188; }
    goto L_18351c4;
L_1835198:;
    g_mov64(c, 0x2c9u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_EQ(c)) { goto L_18351c4; }
L_18351ac:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18351ac; }
L_18351c4:;
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_18351d4; }
    g_st64_u(c, 0x2a8u);
L_18351d4:;
    g_ldp64_d(c, 0x3d5100u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0x7e88u);
    c->x[30] = 0x18351e8ull; f_119c028(c);
    g_addi64(c, 0x382c0u);
    g_addi64(c, 0x202d4u);
    c->x[30] = 0x18351f4ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18351fcull; f_1993608(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1835204ull; f_19935d8(c);
L_1835204:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x183520cull; f_1838650(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x1835218ull; f_1838648(c);
    g_stp64_d(c, 0x17c14u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1835228ull; f_182d278(c);
L_1835228:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1835230ull; f_170b478(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1835244(Cpu *c) {
    FN_ENTER(0x1835244ull);
L_1835244:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0x1738u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x1835270ull; f_170b474(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1835278ull; f_183894c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1835284ull; f_18389b4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x183528cull; f_183894c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1835298ull; f_170b478(c);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_18352dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18352dc; }
    g_ld64_u(c, 0x8660u);
    if (c->x[0] == 0) { goto L_18352bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18352bcu);
L_18352bc:;
    g_ld8_u(c, 0x46668u);
    if ((uint32_t)c->x[8] != 0) { goto L_18352dc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18352ccull; f_1838660(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18352dc; }
    g_ld32_u(c, 0x13668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x13668u);
L_18352dc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18352f0(Cpu *c) {
    FN_ENTER(0x18352f0ull);
L_18352f0:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0xf2029au);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x3bu);
    c->x[30] = 0x183532cull; f_170b474(c);
    c->x[8] = (uint32_t)(0x1011u);
    c->x[22] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld32_u(c, 0x2a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1835380; }
    g_addi64(c, 0xf40298u);
    g_addi64(c, 0x82b9u);
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
L_1835348:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1835354ull; f_18378d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1835360; }
    g_ld8_u(c, 0x6308u);
    if (((c->x[8] >> 1) & 1) == 0) { goto L_18354a4; }
L_1835360:;
    g_ld8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfffffffu);
    g_addi64(c, 0x1273u);
    g_addi64(c, 0xd8318u);
    g_addi64(c, 0x20339u);
    (void)(subs64(c, c->x[19], (uint64_t)((uint64_t)(uint32_t)c->x[8])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1835348; }
    g_ld32_u(c, 0x2a8u);
L_1835380:;
    if (((c->x[8] >> 1) & 1) == 0) { goto L_18353c8; }
    g_addi64(c, 0xf40298u);
    g_addi64(c, 0x82b9u);
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
L_1835390:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x183539cull; f_18378d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18353a8; }
    g_ld8_u(c, 0x6308u);
    if (((c->x[8] >> 1) & 1) == 0) { goto L_18354a4; }
L_18353a8:;
    g_ld8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfffffffu);
    g_addi64(c, 0x1273u);
    g_addi64(c, 0xd8318u);
    g_addi64(c, 0x20339u);
    (void)(subs64(c, c->x[19], (uint64_t)((uint64_t)(uint32_t)c->x[8])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1835390; }
    g_ld32_u(c, 0x2a8u);
L_18353c8:;
    if (((c->x[8] >> 2) & 1) == 0) { goto L_1835410; }
    g_addi64(c, 0xf40298u);
    g_addi64(c, 0x82b9u);
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
L_18353d8:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x18353e4ull; f_18378d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18353f0; }
    g_ld8_u(c, 0x6308u);
    if (((c->x[8] >> 1) & 1) == 0) { goto L_18354a4; }
L_18353f0:;
    g_ld8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfffffffu);
    g_addi64(c, 0x1273u);
    g_addi64(c, 0xd8318u);
    g_addi64(c, 0x20339u);
    (void)(subs64(c, c->x[19], (uint64_t)((uint64_t)(uint32_t)c->x[8])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18353d8; }
    g_ld32_u(c, 0x2a8u);
L_1835410:;
    if (((c->x[8] >> 3) & 1) != 0) { goto L_183541c; }
    g_ld8_u(c, 0x2c9u);
    goto L_1835460;
L_183541c:;
    g_addi64(c, 0xf40298u);
    g_addi64(c, 0x82b9u);
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
L_1835428:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1835434ull; f_18378d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1835440; }
    g_ld8_u(c, 0x6308u);
    if (((c->x[8] >> 1) & 1) == 0) { goto L_18354a4; }
L_1835440:;
    g_ld8_u(c, 0x2c9u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 4) & 0xfffffffu);
    g_addi64(c, 0x1273u);
    g_addi64(c, 0xd8318u);
    g_addi64(c, 0x20339u);
    (void)(subs64(c, c->x[19], (uint64_t)((uint64_t)(uint32_t)c->x[8])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1835428; }
    g_ld32_u(c, 0x2a8u);
L_1835460:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x1u);
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 3) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] >> 4));
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[30] = 0x1835490ull; f_15c2870(c);
    g_addsub_rs(c, 0x1027fu);
    if (COND_LE(c)) { goto L_18354c0; }
    if (c->x[23] == 0) { goto L_18354b0; }
    g_st32_u(c, 0x2ffu);
    goto L_18354b0;
L_18354a4:;
    if (c->x[23] == 0) { goto L_18354b0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2e8u);
L_18354b0:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x18354b8ull; f_170b478(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18357ac;
L_18354c0:;
    g_addi64(c, 0xf40289u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1bfbu);
    g_stp64_d(c, 0x57f49u);
    c->x[9] = (uint32_t)(0xf60u);
L_18354d4:;
    g_ldst_x(c, 0x1ba68au);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_EQ(c)) { goto L_1835504; }
    g_ld8_u(c, 0x2cau);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 4) & 0xfffffffu);
    (void)(subs64(c, c->x[8], (uint64_t)((uint64_t)(uint32_t)c->x[10])));
    g_addi64(c, 0x1108u);
    g_addi64(c, 0xd8129u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18354d4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_183555c;
L_1835504:;
    g_ld8_u(c, 0x2c9u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 4) & 0xfffffffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_183555c; }
    c->x[12] = (uint32_t)(0xd8u);
    c->x[12] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[12]));
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addi64(c, 0x156bu);
    g_addi64(c, 0xf6018cu);
L_1835534:;
    g_ld64_u(c, 0x18du);
    g_addsub_rs(c, 0x1edbfu);
    if (COND_NE(c)) { goto L_1835558; }
    g_addi64(c, 0x1129u);
    c->x[13] = (uint64_t)(c->x[11] + c->x[9]);
    g_addi64(c, 0xd818cu);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1835534; }
    goto L_183555c;
L_1835558:;
    c->x[14] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
L_183555c:;
    c->x[8] = (uint32_t)(0x1018u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0xd2u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_stp64_d(c, 0x97ec8u);
L_1835570:;
    g_ld32_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_18356f8; }
    g_ld8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfffffffu);
    g_addsub_rs(c, 0x1391fu);
    if (COND_GE(c)) { goto L_18355a4; }
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[14] & 0xffffffffull));
    g_mov64(c, 0x1dau);
    goto L_18355e4;
L_18355a4:;
    g_ld64_u(c, 0x13e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[10] = (uint32_t)(0xd8u);
    c->x[0] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[10]);
    g_addi64(c, 0x111au);
    g_mov64(c, 0x1d6u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[14] & 0xffffffffull));
L_18355c0:;
    g_addi64(c, 0xd8413u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x362u);
    g_addi64(c, 0x175au);
    hle_memcpy(c);
    g_addsub_rs(c, 0x1df5fu);
    g_mov64(c, 0x260u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_18355c0; }
    g_mov64(c, 0x2dau);
L_18355e4:;
    c->x[28] = (uint64_t)(c->x[21] + (c->x[24] << 5));
    g_ldst_s(c, 0x8df88u);
    c->x[9] = (uint32_t)(0xd8u);
    c->x[19] = (uint64_t)(c->x[20] + c->x[23] * c->x[9]);
    g_ld8_u(c, 0x6389u);
    g_st8_u(c, 0x3d6269u);
    g_ld64_u(c, 0xb89u);
    g_st64_u(c, 0x7aa69u);
    g_ld64_u(c, 0x789u);
    g_st64_u(c, 0x7a268u);
    g_st64_u(c, 0x7a669u);
    g_ld8_u(c, 0x397288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st8_u(c, 0x397289u);
    c->x[9] = (uint32_t)(0x1010u);
    g_ldst_x(c, 0x182668u);
    g_mov64(c, 0x299u);
    g_mov64(c, 0x2b4u);
    g_ld64_u(c, 0x1bf5u);
    c->x[8] = (uint32_t)(0x1011u);
    g_mov64(c, 0x109u);
    g_addi64(c, 0xf80260u);
    g_st64_u(c, 0x7b275u);
    g_ldst_x(c, 0x1a2668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xf0u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffffff0u) | ((((uint32_t)c->x[8] & 0xfffffff0u) | ((uint32_t)c->x[24] & 0xfu)) & 0xfu));
    g_ldst_x(c, 0x182668u);
    c->x[8] = (uint32_t)(0x90u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[24] * c->x[8]);
    g_addi64(c, 0xdc101u);
    g_st64_u(c, 0x1fe0u);
    c->x[30] = 0x1835664ull; f_1993e98(c);
    c->x[2] = (uint32_t)(0x15u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[24] * c->x[2]);
    g_addi64(c, 0xf68273u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x88101u);
    c->x[30] = 0x183567cull; f_1993d18(c);
    g_ld64_u(c, 0x17f6u);
    g_ld8_u(c, 0x2c8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xf0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x10u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffffff0u) | ((uint32_t)c->x[8] & 0xfu)) & 0xfu));
    g_st8_u(c, 0x2c9u);
    g_ld64_u(c, 0xbfb28u);
    g_ldst_x(c, 0x5be101u);
    g_mov64(c, 0x320u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[30] = 0x18356a8ull; f_1835244(c);
    c->x[0] = (uint32_t)(0x1d0u);
    c->x[30] = 0x18356b0ull; f_19935a8(c);
    g_ld64_u(c, 0x1fe8u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2a4u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x386u);
    g_mov64(c, 0x267u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x357u);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x295u);
    g_mov64(c, 0x334u);
    c->x[30] = 0x18356e8ull; f_18386b4(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x18356f4ull; f_1835094(c);
    g_mov64(c, 0x2eeu);
L_18356f8:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x8f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1835570; }
    c->x[1] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1835710ull; f_18344b4(c);
    g_ld64_u(c, 0xff7u);
    g_ld8_u(c, 0x399288u);
    if ((uint32_t)c->x[8] != 0) { goto L_18357a0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1835724ull; f_170b474(c);
    g_ld8_u(c, 0x46688u);
    if ((uint32_t)c->x[8] == 0) { goto L_1835780; }
    g_addi64(c, 0xf40293u);
    c->x[21] = (uint32_t)(0x2d5u);
L_1835734:;
    g_ldst_x(c, 0x5bd680u);
    if (c->x[0] == 0) { goto L_1835764; }
    g_addi64(c, 0x403e8u);
    c->x[30] = 0x1835744ull; f_183896c(c);
    g_ld8_u(c, 0x163e8u);
    g_st8_u(c, 0x6268u);
    g_ld64_u(c, 0x2be8u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x27e8u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x23e8u);
    g_st64_u(c, 0x268u);
L_1835764:;
    g_ld8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfffffffu);
    g_addi64(c, 0x2d56a9u);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0xd8273u);
    (void)(subs64(c, c->x[9], (uint64_t)((uint64_t)(uint32_t)c->x[8])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1835734; }
L_1835780:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1835788ull; f_170b478(c);
    g_ld64_u(c, 0xbe3u);
    c->x[4] = (uint32_t)(0x6c0u);
    c->x[2] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18357a0ull; f_18357e4(c);
L_18357a0:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18357a8ull; f_170b478(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18357ac:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_18357cc(Cpu *c) {
    FN_ENTER(0x18357ccull);
L_18357cc:;
    g_ld64_u(c, 0x8400u);
    if (c->x[0] == 0) { goto L_18357e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x905u);
    TAIL_CALL(rt_br(c, 5));
L_18357e0:;
    return;
}
void f_18357e4(Cpu *c) {
    FN_ENTER(0x18357e4ull);
L_18357e4:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0x1688u);
    c->x[20] = (uint64_t)(c->x[19] + c->x[8]);
    g_mov64(c, 0x280u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x79u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x1835820ull; f_170b474(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x183582cull; f_170f834(c);
    g_mov64(c, 0x17u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x321u);
    g_ldst_s(c, 0x1401au);
    hle_memcpy(c);
    g_ld64_u(c, 0xb3669u);
    g_ld64_u(c, 0xb3268u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint32_t)(0xaau);
    c->x[11] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    g_addsub_is(c, 0xd5fu);
    g_ld64_u(c, 0xb426au);
    g_addi64(c, 0x156bu);
    g_csel(c, 0x82fecu);
    g_ld64_u(c, 0xb3e6bu);
    c->x[13] = (uint64_t)(c->x[10] + c->x[11]);
    g_addsub_rs(c, 0x1b59fu);
    if (COND_NE(c)) { goto L_1835894; }
    c->x[8] = (uint32_t)(0x1658u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x1835884ull; f_183677c(c);
    g_ld64_u(c, 0xb426au);
    g_ld64_u(c, 0xb3e6bu);
    g_ld64_u(c, 0xb3268u);
    g_ld64_u(c, 0xb3669u);
L_1835894:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18358c8; }
    c->x[9] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[10] = (uint64_t)(0ull | 0xc0c0c0c0c0c0c0c0ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xc0c1ull);
    c->x[10] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 7) & 0x1ffffffffffffffull);
    c->x[11] = (uint32_t)(0xaau);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[11]);
    g_ldst_x(c, 0x5ba908u);
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    goto L_18358cc;
L_18358c8:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18358cc:;
    g_stp64_d(c, 0x122f5u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x1116u);
    g_ld64_u(c, 0xb4268u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xb4268u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_170b478(c));
}
void f_18358fc(Cpu *c) {
    FN_ENTER(0x18358fcull);
L_18358fc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x20u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    c->x[30] = 0x1835924ull; f_1838688(c);
    g_ld64_u(c, 0xaa1u);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18357e4(c));
}
void f_1835948(Cpu *c) {
    FN_ENTER(0x1835948ull);
L_1835948:;
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x1011u);
    c->x[10] = (uint32_t)(0x16a8u);
    g_ldst_x(c, 0x1a2509u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 4) & 0xfffffffu);
L_1835964:;
    g_ldst_x(c, 0x5b810au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_1835980; }
    g_addsub_rs(c, 0x1a41fu);
    g_addi64(c, 0x1000u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1835964; }
    c->x[0] = (uint32_t)(0u | 0u);
L_1835980:;
    return;
}
void f_1835984(Cpu *c) {
    FN_ENTER(0x1835984ull);
L_1835984:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0x1738u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_mov64(c, 0x2c0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    c->x[30] = 0x18359b4ull; f_170b474(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18359bcull; f_183894c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18359ccull; f_18389c4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18359d4ull; f_183894c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18359e0ull; f_170b478(c);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1835a24; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1835a24; }
    g_ld64_u(c, 0x8660u);
    if (c->x[0] == 0) { goto L_1835a04; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1835a04u);
L_1835a04:;
    g_ld8_u(c, 0x46668u);
    if ((uint32_t)c->x[8] != 0) { goto L_1835a24; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1835a14ull; f_1838660(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1835a24; }
    g_ld32_u(c, 0x13668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x13668u);
L_1835a24:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1835a38(Cpu *c) {
    FN_ENTER(0x1835a38ull);
L_1835a38:;
    c->x[8] = 0x2e7e490ull;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xbd003u);
    g_st64_u(c, 0xbd404u);
    g_st64_u(c, 0xbd802u);
    g_st8_u(c, 0xd09u);
    g_st32_u(c, 0x501u);
    return;
}
void f_1835a5c(Cpu *c) {
    FN_ENTER(0x1835a5cull);
L_1835a5c:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x399269u);
    c->x[8] = (uint32_t)(0x28c70000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x7600u);
    if ((uint32_t)c->x[9] == 0) { goto L_1835ae8; }
    c->x[9] = (uint32_t)(0x1828u);
    c->x[1] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x182a7fu);
    g_st32_u(c, 0x183268u);
    g_st32_u(c, 0x18367fu);
    g_st32_u(c, 0x182e69u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_st32_u(c, 0x183a7fu);
    g_st64_u(c, 0xc2a7fu);
    g_st64_u(c, 0xc267fu);
    g_ld64_u(c, 0x4bd08u);
    g_st64_u(c, 0xc227fu);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x11502u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(rt_br(c, 2));
L_1835ae8:;
    g_ld64_r(c, 9, 0x25fb1b8u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1835bc0; }
    g_ld64_r(c, 10, 0x25fb218u);
    g_ld64_u(c, 0x140u);
    if (c->x[0] == 0) { goto L_1835bc0; }
    g_ld64_u(c, 0xb026au);
    g_ld32_u(c, 0xfd57u);
    g_ld64_u(c, 0x8156u);
    g_ld16_u(c, 0x158u);
    g_ld32_u(c, 0x10955u);
    c->x[10] = (uint64_t)(0ull | 0x200000002ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x1ull);
    g_st64_u(c, 0xc166au);
    g_ld8_u(c, 0x5112au);
    c->x[10] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    g_ld32_u(c, 0x1614au);
    g_st32_u(c, 0x183268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x183668u);
    g_st32_u(c, 0x183a6au);
    g_ld64_u(c, 0x7921u);
    c->x[20] = (uint32_t)(0x1828u);
    c->x[30] = 0x1835b50ull; f_18ec764(c);
    if (c->x[0] == 0) { goto L_1835bc0; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[22], 8) & 0xffu);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    c->x[8] = (uint32_t)(0x1840u);
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x83e8u);
    c->x[25] = (uint64_t)(ROR64(c->x[22], 32) & 0xfull);
    c->x[26] = (uint64_t)(ROR64(c->x[22], 36) & 0xfull);
    c->x[20] = (uint64_t)(c->x[19] + c->x[20]);
    c->x[30] = 0x1835b78ull; f_18ea008(c);
    c->x[8] = (uint32_t)(0x184eu);
    g_st32_u(c, 0x184a77u);
    g_st16_u(c, 0x309a78u);
    g_ldst_x(c, 0x182276u);
    c->x[8] = (uint32_t)(0x184fu);
    g_ldst_x(c, 0x182279u);
    c->x[8] = (uint32_t)(0x1850u);
    g_ldst_x(c, 0x18227au);
    c->x[8] = (uint32_t)(0x1851u);
    g_ldst_x(c, 0x18227bu);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_st32_u(c, 0x185675u);
    g_ld64_u(c, 0x4bd08u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x11508u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1835bc0u);
L_1835bc0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_1835bdc(Cpu *c) {
    FN_ENTER(0x1835bdcull);
L_1835bdc:;
    g_ld32_u(c, 0x11008u);
    g_addsub_is(c, 0x891fu);
    c->x[9] = (uint32_t)(0x32u);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x9u); else c->nzcv = 0x40000000ull;
    c->x[8] = (uint32_t)(0x64u);
    g_csel(c, 0x2120u);
    return;
}
void f_1835bf8(Cpu *c) {
    FN_ENTER(0x1835bf8ull);
L_1835bf8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x1835c08ull; f_1994978(c);
    g_ld64_r(c, 19, 0x25f8c58u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x268u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1835c3c; }
    g_ld64_r(c, 8, 0x25ee978u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1835c38u);
    g_ld8_u(c, 0x268u);
L_1835c3c:;
    g_ld64_r(c, 9, 0x25fb280u);
    g_st8_u(c, 0x128u);
    g_ld64_r(c, 8, 0x25fb2d8u);
    g_st8_u(c, 0x11fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1835c60(Cpu *c) {
    FN_ENTER(0x1835c60ull);
L_1835c60:;
    g_ld64_r(c, 9, 0x25fb2d8u);
    c->x[10] = (uint64_t)(0x2e7e000ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x49014au);
    g_st8_u(c, 0x128u);
    g_ld8_u(c, 0x949u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1835c9c; }
    g_ld64_r(c, 9, 0x25fb0e8u);
    g_st8_u(c, 0x128u);
    g_ld64_r(c, 9, 0x25fb288u);
    g_st8_u(c, 0x128u);
L_1835c9c:;
    return;
}
void f_1835ca0(Cpu *c) {
    FN_ENTER(0x1835ca0ull);
L_1835ca0:;
    return;
}
void f_1835ca4(Cpu *c) {
    FN_ENTER(0x1835ca4ull);
L_1835ca4:;
    g_ld64_r(c, 8, 0x25fb2a0u);
    g_ld8_u(c, 0x100u);
    return;
}
void f_1835cb4(Cpu *c) {
    FN_ENTER(0x1835cb4ull);
L_1835cb4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1835cbc(Cpu *c) {
    FN_ENTER(0x1835cbcull);
L_1835cbc:;
    g_ld64_r(c, 8, 0x25fb300u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x109u);
    return;
}
void f_1835cd0(Cpu *c) {
    FN_ENTER(0x1835cd0ull);
L_1835cd0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x13529u);
    g_ld64_u(c, 0xc4a6cu);
    g_ld64_u(c, 0xc3e68u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x269u);
    c->x[9] = (uint64_t)(ROR64(c->x[12], 7) & 0x1ffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0x1fffffffffffff8ull);
    c->x[10] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0xc4269u);
    g_addsub_rs(c, 0x1a129u);
    if (COND_EQ(c)) { goto L_1835d48; }
    g_ld64_u(c, 0xc4e6eu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[12]);
    g_ld64_u(c, 0x14bu);
    c->x[13] = (uint64_t)(c->x[12] & 0x3ffull);
    c->x[12] = (uint64_t)(ROR64(c->x[14], 7) & 0x1ffffffffffffffull);
    c->x[12] = (uint64_t)(c->x[12] & 0x1fffffffffffff8ull);
    g_ldst_x(c, 0x1bb10fu);
    c->x[11] = (uint64_t)(c->x[11] + (c->x[13] << 2));
    c->x[13] = (uint32_t)(0x1898u);
    c->x[12] = (uint64_t)(c->x[19] + c->x[13]);
    c->x[13] = (uint64_t)(c->x[14] & 0x3ffull);
    c->x[13] = (uint64_t)(c->x[15] + (c->x[13] << 2));
    goto L_1835d60;
L_1835d48:;
    c->x[12] = (uint32_t)(0x1898u);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(c->x[19] + c->x[12]);
    goto L_1835d60;
L_1835d5c:;
    g_ldst_s(c, 0x8dd4bu);
L_1835d60:;
    g_addsub_rs(c, 0x1b57fu);
    if (COND_EQ(c)) { goto L_1835d80; }
    g_ld64_u(c, 0x14eu);
    g_addi64(c, 0x416bu);
    c->x[14] = (uint64_t)(c->x[11] - c->x[14]);
    g_addsub_is(c, 0x3ddfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1835d60; }
    __asm__ volatile("" ::: "memory"); goto L_1835d5c;
L_1835d80:;
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_st64_u(c, 0x19fu);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CC(c)) { goto L_1835db8; }
L_1835d90:;
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1835d98ull; f_19935d8(c);
    g_ld64_u(c, 0xc3e68u);
    g_ld64_u(c, 0xc4269u);
    g_addi64(c, 0x8108u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_st64_u(c, 0xc3e68u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_1835d90; }
L_1835db8:;
    g_addsub_is(c, 0x4d3fu);
    if (COND_EQ(c)) { goto L_1835dd0; }
    g_addsub_is(c, 0x2d3fu);
    if (COND_NE(c)) { goto L_1835dd8; }
    c->x[8] = (uint32_t)(0u | 0x200u);
    goto L_1835dd4;
L_1835dd0:;
    c->x[8] = (uint32_t)(0u | 0x400u);
L_1835dd4:;
    g_st64_u(c, 0xc4a68u);
L_1835dd8:;
    g_ld64_u(c, 0xc3e74u);
    g_ld64_u(c, 0xc4275u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_1835e20; }
L_1835de8:;
    g_ldst_s(c, 0x85e80u);
    c->x[30] = 0x1835df0ull; f_19935d8(c);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1835de8; }
    g_ld64_u(c, 0xc3e69u);
    g_ld64_u(c, 0xc4268u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1835e20; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xc4268u);
L_1835e20:;
    g_ld64_u(c, 0xc3a60u);
    if (c->x[0] == 0) { goto L_1835e2c; }
    c->x[30] = 0x1835e2cull; f_19935d8(c);
L_1835e2c:;
    g_ld64_u(c, 0xc0660u);
    if (c->x[0] == 0) { goto L_1835e5c; }
    g_ld64_u(c, 0xc0a68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1835e58; }
    g_addi64(c, 0x10509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xc0a68u);
L_1835e58:;
    c->x[30] = 0x1835e5cull; f_19935d8(c);
L_1835e5c:;
    g_ld64_u(c, 0xbfa60u);
    if (c->x[0] == 0) { goto L_1835e8c; }
    g_ld64_u(c, 0xbfe68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1835e88; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xbfe68u);
L_1835e88:;
    c->x[30] = 0x1835e8cull; f_19935d8(c);
L_1835e8c:;
    g_ld64_u(c, 0xbde60u);
    if (c->x[0] == 0) { goto L_1835ed4; }
    g_ld64_u(c, 0xbe268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1835ed0; }
    c->x[10] = (uint64_t)(0xe38e000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x38e300000000ull);
    g_addi64(c, 0x48509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x8e380000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xe38full);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] ^ (c->x[9] >> 6));
    c->x[10] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_st64_u(c, 0xbe268u);
L_1835ed0:;
    c->x[30] = 0x1835ed4ull; f_19935d8(c);
L_1835ed4:;
    g_ld64_u(c, 0xb3e6cu);
    c->x[13] = (uint64_t)(0ull | 0xc0c0c0c0c0c0c0c0ull);
    c->x[13] = (uint64_t)((c->x[13] & 0xffffffffffff0000ull) | 0xc0c1ull);
    c->x[11] = (uint64_t)(umulh64(c->x[12], c->x[13]));
    g_ld64_u(c, 0xb3268u);
    c->x[9] = (uint64_t)(ROR64(c->x[11], 4) & 0xfffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffffffff8ull);
    c->x[10] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0xb3669u);
    g_addsub_rs(c, 0x1a129u);
    if (COND_EQ(c)) { goto L_1835f40; }
    g_ld64_u(c, 0xb4271u);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 7) & 0x1ffffffffffffffull);
    c->x[15] = (uint32_t)(0xaau);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11] * c->x[15]);
    c->x[16] = (uint32_t)(0u | 0x18u);
    c->x[17] = (uint64_t)(c->x[17] + c->x[12]);
    c->x[12] = (uint64_t)(umulh64(c->x[17], c->x[13]));
    c->x[13] = (uint64_t)(ROR64(c->x[12], 7) & 0x1ffffffffffffffull);
    g_ld64_u(c, 0x14eu);
    g_ldst_x(c, 0x5bb512u);
    c->x[13] = (uint64_t)(c->x[17] - c->x[13] * c->x[15]);
    c->x[11] = (uint64_t)(c->x[14] + c->x[11] * c->x[16]);
    c->x[14] = (uint32_t)(0x1680u);
    c->x[12] = (uint64_t)(c->x[19] + c->x[14]);
    c->x[13] = (uint64_t)(c->x[18] + c->x[13] * c->x[16]);
    goto L_1835f58;
L_1835f40:;
    c->x[12] = (uint32_t)(0x1680u);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(c->x[19] + c->x[12]);
    goto L_1835f58;
L_1835f54:;
    g_ldst_s(c, 0x8dd4bu);
L_1835f58:;
    g_addsub_rs(c, 0x1b57fu);
    if (COND_EQ(c)) { goto L_1835f78; }
    g_ld64_u(c, 0x14eu);
    g_addi64(c, 0x1816bu);
    c->x[14] = (uint64_t)(c->x[11] - c->x[14]);
    g_addsub_is(c, 0x1fe0ddfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1835f58; }
    __asm__ volatile("" ::: "memory"); goto L_1835f54;
L_1835f78:;
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_st64_u(c, 0x19fu);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CC(c)) { goto L_1835fb0; }
L_1835f88:;
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1835f90ull; f_19935d8(c);
    g_ld64_u(c, 0xb3268u);
    g_ld64_u(c, 0xb3669u);
    g_addi64(c, 0x8108u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_st64_u(c, 0xb3268u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_1835f88; }
L_1835fb0:;
    g_addsub_is(c, 0x4d3fu);
    if (COND_EQ(c)) { goto L_1835fc8; }
    g_addsub_is(c, 0x2d3fu);
    if (COND_NE(c)) { goto L_1835fd0; }
    c->x[8] = (uint32_t)(0x55u);
    goto L_1835fcc;
L_1835fc8:;
    c->x[8] = (uint32_t)(0xaau);
L_1835fcc:;
    g_st64_u(c, 0xb3e68u);
L_1835fd0:;
    g_ld64_u(c, 0xb3274u);
    g_ld64_u(c, 0xb3675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_1836018; }
L_1835fe0:;
    g_ldst_s(c, 0x85e80u);
    c->x[30] = 0x1835fe8ull; f_19935d8(c);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1835fe0; }
    g_ld64_u(c, 0xb3269u);
    g_ld64_u(c, 0xb3668u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1836018; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xb3668u);
L_1836018:;
    g_ld64_u(c, 0xb2e60u);
    if (c->x[0] == 0) { goto L_1836024; }
    c->x[30] = 0x1836024ull; f_19935d8(c);
L_1836024:;
    g_ld64_u(c, 0xb2260u);
    if (c->x[0] == 0) { goto L_1836054; }
    g_ld64_u(c, 0xb2668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1836050; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xb2668u);
L_1836050:;
    c->x[30] = 0x1836054ull; f_19935d8(c);
L_1836054:;
    g_addi64(c, 0x138260u);
    c->x[30] = 0x183605cull; f_1893088(c);
    g_ld64_u(c, 0x7a61u);
    g_addi64(c, 0xe8260u);
    c->x[30] = 0x1836068ull; f_182bc74(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_182b70c(c));
}
void f_183607c(Cpu *c) {
    FN_ENTER(0x183607cull);
L_183607c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1836090ull; f_1835cd0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_18360a0(Cpu *c) {
    FN_ENTER(0x18360a0ull);
L_18360a0:;
    g_ld8_u(c, 0x32000u);
    return;
}
void f_18360a8(Cpu *c) {
    FN_ENTER(0x18360a8ull);
L_18360a8:;
    return;
}
void f_18360ac(Cpu *c) {
    FN_ENTER(0x18360acull);
L_18360ac:;
    TAIL_CALL(f_183c718(c));
}
void f_18360b0(Cpu *c) {
    FN_ENTER(0x18360b0ull);
L_18360b0:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_18360b8(Cpu *c) {
    FN_ENTER(0x18360b8ull);
L_18360b8:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_18360c0(Cpu *c) {
    FN_ENTER(0x18360c0ull);
L_18360c0:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[21]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x276u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[22]);
    g_addsub_rs(c, 0x25a71fu);
    if (COND_LS(c)) { goto L_1836194; }
    if (c->x[22] == 0) { goto L_1836148; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_1836134; }
L_1836110:;
    g_addi64(c, 0x10500u);
    g_st64_u(c, 0x660u);
    g_ldst_s(c, 0x1f01d08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1836124u);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1836110; }
    g_ld64_u(c, 0x276u);
L_1836134:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x183613cull; f_183e58c(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
L_1836148:;
    c->x[9] = (uint64_t)(ROR64(c->x[24], 60) & 0xfull);
    if (c->x[9] == 0) { goto L_1836160; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1836158ull; f_1993648(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x269u);
L_1836160:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffeull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_1836228; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1e11fu);
    g_csel(c, 0x9a316u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_183622c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1836190ull; f_1993648(c);
    goto L_183622c;
L_1836194:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(c->x[21] + c->x[8]);
    g_addsub_rs(c, 0x1eb1fu);
    g_csel(c, 0xc52f9u);
    goto L_18361c4;
L_18361b0:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18361bcull; f_183fdec(c);
    g_addi64(c, 0x102b5u);
    g_addi64(c, 0x102d6u);
L_18361c4:;
    g_addsub_rs(c, 0x1d73fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18361b0; }
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_LS(c)) { goto L_1836218; }
    g_addsub_rs(c, 0x1d33fu);
    if (COND_EQ(c)) { goto L_183626c; }
    g_ld64_u(c, 0x660u);
L_18361e0:;
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18361e8ull; f_18417d0(c);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1de9fu);
    g_addi64(c, 0x10100u);
    g_st64_u(c, 0x660u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18361e0; }
    goto L_183626c;
L_1836204:;
    g_addi64(c, 0x10500u);
    g_st64_u(c, 0x660u);
    g_ldst_s(c, 0x1f01d08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1836218u);
L_1836218:;
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1836204; }
    goto L_183626c;
L_1836228:;
    c->x[22] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_183622c:;
    c->x[22] = (uint64_t)(ROR64(c->x[22], 60) & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1836238ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22]);
    g_stp64_d(c, 0x14c00u);
    g_st64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_183626c; }
L_183624c:;
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1836254ull; f_18417d0(c);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1d69fu);
    g_addi64(c, 0x10100u);
    g_st64_u(c, 0x660u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_183624c; }
L_183626c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_1836284(Cpu *c) {
    FN_ENTER(0x1836284ull);
L_1836284:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x260u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[23] = (uint64_t)(c->x[20] - c->x[21]);
    c->x[9] = (uint64_t)(c->x[8] - c->x[0]);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_LS(c)) { goto L_18362ec; }
    if (c->x[0] == 0) { goto L_18362e0; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_18362d0; }
    g_st64_u(c, 0x660u);
L_18362d0:;
    c->x[30] = 0x18362d4ull; f_183e58c(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
L_18362e0:;
    if (((c->x[23] >> 63) & 1) != 0) { goto L_1836360; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1836370;
L_18362ec:;
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(c->x[21] + c->x[9]);
    g_addsub_rs(c, 0x1a6ffu);
    g_csel(c, 0xc5108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_1836318; }
L_1836308:;
    g_ldst_s(c, 0x152aau);
    g_addsub_rs(c, 0x1d51fu);
    g_ldst_s(c, 0x1400au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1836308; }
L_1836318:;
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_LS(c)) { goto L_183634c; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_18363e8; }
    g_ld64_u(c, 0x669u);
L_183632c:;
    g_ldst_s(c, 0x1510au);
    g_st8_u(c, 0x12au);
    g_ld64_u(c, 0x669u);
    g_addsub_rs(c, 0x1a29fu);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x669u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_183632c; }
    goto L_18363e8;
L_183634c:;
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_18363e8; }
    g_st64_u(c, 0x660u);
    goto L_18363e8;
L_1836360:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1836368ull; f_1993648(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x269u);
L_1836370:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0x3ffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_HI(c)) { goto L_18363ac; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0xeffu);
    g_csel(c, 0x25ffe8u);
    g_addsub_rs(c, 0x1dd3fu);
    g_csel(c, 0x95d36u);
    if (COND_CS(c)) { goto L_18363b0; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18363b0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18363a4ull; f_1993648(c);
    g_mov64(c, 0x2f6u);
    goto L_18363b0;
L_18363ac:;
    c->x[22] = (uint64_t)(0ull | 0x7fffffffffffffffull);
L_18363b0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18363b8ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22]);
    g_stp64_d(c, 0x14c00u);
    g_st64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_18363e8; }
L_18363cc:;
    g_ldst_s(c, 0x152a8u);
    g_st8_u(c, 0x8u);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d69fu);
    g_addi64(c, 0x1100u);
    g_st64_u(c, 0x660u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18363cc; }
L_18363e8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18363fc(Cpu *c) {
    FN_ENTER(0x18363fcull);
L_18363fc:;
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_1836410; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1836410:;
    return;
}
void f_1836414(Cpu *c) {
    FN_ENTER(0x1836414ull);
L_1836414:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1836438; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1836438u);
L_1836438:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1836448(Cpu *c) {
    FN_ENTER(0x1836448ull);
L_1836448:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[23] = (uint64_t)(0x8e38000000000000ull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffff0000ffffffffull) | 0xe38e00000000ull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffff0000ffffull) | 0x38e30000ull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | 0x8e39ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[9] = (uint64_t)(0ull | 0x1ull);
    c->x[24] = (uint64_t)(c->x[9] + c->x[8] * c->x[23]);
    c->x[22] = (uint64_t)(0x38e000000000000ull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffff0000ffffffffull) | 0x38e300000000ull);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffff0000ffffull) | 0x8e380000ull);
    g_mov64(c, 0x35u);
    c->x[22] = (uint64_t)((c->x[22] & 0xffffffffffff0000ull) | 0xe38eull);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_LS(c)) { goto L_18364b4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18364b0ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_18364b4:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    c->x[9] = (uint64_t)(0x1c7000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x1c7100000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xc71c0000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x71c7ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1836550; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1e11fu);
    g_csel(c, 0x9a319u);
    g_ld64_u(c, 0x678u);
    c->x[8] = (uint64_t)(c->x[24] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    if (c->x[25] == 0) { goto L_1836610; }
    g_addsub_rs(c, 0x1db3fu);
    if (COND_LS(c)) { goto L_1836564; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1836514ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1836538ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x183654cull; f_1993678(c);
    c->x[30] = 0x1836550ull; f_1993688(c);
L_1836550:;
    g_ld64_u(c, 0x678u);
    c->x[8] = (uint64_t)(c->x[24] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    g_mov64(c, 0x2d9u);
L_1836564:;
    c->x[8] = (uint32_t)(0x48u);
    c->x[0] = (uint64_t)(0ull + c->x[25] * c->x[8]);
    c->x[30] = 0x1836570ull; f_19935a8(c);
L_1836570:;
    c->x[22] = (uint32_t)(0x48u);
    c->x[23] = (uint64_t)(c->x[0] + c->x[23] * c->x[22]);
    c->x[25] = (uint64_t)(c->x[0] + c->x[25] * c->x[22]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(0xf1c7000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x1c7100000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xc71c0000ull);
    c->x[2] = (uint64_t)(c->x[24] - c->x[20]);
    g_addsub_is(c, 0x2c5fu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x71c7ull);
    c->x[8] = (uint64_t)(smulh64(c->x[2], c->x[8]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    c->x[21] = (uint64_t)(c->x[23] + c->x[8] * c->x[22]);
    g_addi64(c, 0x482fau);
    if (COND_LT(c)) { goto L_18365c8; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_18365c8:;
    g_stp64_d(c, 0x14f55u);
    g_st64_u(c, 0xa79u);
    if (c->x[20] == 0) { goto L_18365f4; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_19935d8(c));
L_18365f4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
L_1836610:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_1836570;
}
void f_1836618(Cpu *c) {
    FN_ENTER(0x1836618ull);
L_1836618:;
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
    if (c->x[8] == 0) { goto L_183665c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1836658ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_183665c:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_18366e4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d8u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[24] == 0) { goto L_1836774; }
    c->x[8] = (uint64_t)(ROR64(c->x[24], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_18366f4; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18366a8ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18366ccull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x18366e0ull; f_1993678(c);
    c->x[30] = 0x18366e4ull; f_1993688(c);
L_18366e4:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_18366f4:;
    c->x[0] = (uint64_t)(ROR64(c->x[24], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x18366fcull; f_19935a8(c);
L_18366fc:;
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
    if (COND_LT(c)) { goto L_1836734; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_1836734:;
    g_stp64_d(c, 0x14ef5u);
    g_st64_u(c, 0xa78u);
    if (c->x[20] == 0) { goto L_183675c; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_183675c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1836774:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_18366fc;
}
void f_183677c(Cpu *c) {
    FN_ENTER(0x183677cull);
L_183677c:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1268u);
    g_addsub_is(c, 0x154d08u);
    if (COND_CC(c)) { goto L_1836838; }
    g_ldp64_d(c, 0x34f19u);
    g_st64_u(c, 0x1268u);
    g_mov64(c, 0x334u);
    g_ldst_s(c, 0x85e97u);
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0x674u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { goto L_1836b20; }
    g_ld64_u(c, 0x275u);
    g_addsub_rs(c, 0x1d689u);
    if (COND_HI(c)) { goto L_1836898; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_1836b80; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x2c0u);
    c->x[26] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x1836804ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[26]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[22]);
    g_addsub_rs(c, 0x1e29fu);
    if (COND_EQ(c)) { goto L_18369e4; }
    g_addi64(c, 0x1070au);
    c->x[12] = (uint64_t)(c->x[10] - c->x[25]);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d9fu);
    if (COND_CS(c)) { goto L_18369ec; }
    g_mov64(c, 0x118u);
    goto L_1836a28;
L_1836838:;
    g_ldp64_d(c, 0x14d6au);
    g_ldp64_d(c, 0x54d28u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[11]);
    c->x[10] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_rs(c, 0x1aabfu);
    if (COND_CS(c)) { goto L_18368e4; }
    c->x[0] = (uint32_t)(0u | 0xff0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_18369cc; }
    c->x[30] = 0x1836860ull; f_19935a8(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1836870ull; f_1836dac(c);
    g_ldp64_d(c, 0x34f19u);
    g_mov64(c, 0x334u);
    g_ldst_s(c, 0x85e97u);
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0x674u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { goto L_1836b20; }
    g_ld64_u(c, 0x275u);
    g_addsub_rs(c, 0x1d689u);
    if (COND_LS(c)) { goto L_1836a44; }
L_1836898:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[21] = (uint64_t)(c->x[20] - (c->x[8] << 3));
    c->x[2] = (uint64_t)(c->x[24] - c->x[20]);
    c->x[22] = (uint64_t)(0ull - c->x[8]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[24] == 0) { goto L_18368d4; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memmove(c);
    g_ld64_u(c, 0x674u);
L_18368d4:;
    c->x[24] = (uint64_t)(c->x[21] + (c->x[24] << 3));
    c->x[8] = (uint64_t)(c->x[20] + (c->x[22] << 3));
    g_stp64_d(c, 0x34f08u);
    goto L_1836b20;
L_18368e4:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[10], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    g_addi64(c, 0x18269u);
    g_stp64_d(c, 0x97d3fu);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_1836b4c; }
    c->x[20] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1836910ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[21]);
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x37d00u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[20]);
    c->x[0] = (uint32_t)(0u | 0xff0u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x183692cull; f_19935a8(c);
    g_st64_u(c, 0x1be0u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x183693cull; f_1836f8c(c);
    g_ldp64_d(c, 0x34e88u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1836968; }
L_1836948:;
    g_addi64(c, 0x8694u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1836958ull; f_183716c(c);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1836948; }
    g_ld64_u(c, 0xa74u);
L_1836968:;
    g_ld64_u(c, 0x7e9u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0xbe9u);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xbe8u);
    g_st64_u(c, 0xa69u);
    g_st64_u(c, 0xff4u);
    g_ld64_u(c, 0xe69u);
    g_ld64_u(c, 0x13eau);
    g_st64_u(c, 0xe6au);
    g_st64_u(c, 0x13e9u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_18369c0; }
    g_addi64(c, 0x8689u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_st64_u(c, 0xfe8u);
L_18369c0:;
    if (c->x[0] == 0) { goto L_1836b30; }
    c->x[30] = 0x18369c8ull; f_19935d8(c);
    goto L_1836b30;
L_18369cc:;
    c->x[30] = 0x18369d0ull; f_19935a8(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18369e0ull; f_1836bcc(c);
    goto L_1836b30;
L_18369e4:;
    g_mov64(c, 0x118u);
    goto L_1836b08;
L_18369ec:;
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
    g_mov64(c, 0x118u);
L_18369f8:;
    g_ld64_u(c, 0x28cu);
    g_st64_u(c, 0x30cu);
    g_ld64_u(c, 0x68cu);
    g_st64_u(c, 0x70cu);
    g_ld64_u(c, 0xa8cu);
    g_st64_u(c, 0xb0cu);
    g_ld64_u(c, 0xe8cu);
    g_st64_u(c, 0xf0cu);
    g_addi64(c, 0x20318u);
    g_addi64(c, 0x20294u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18369f8; }
L_1836a28:;
    if (c->x[10] == 0) { goto L_1836b04; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1836a30:;
    g_ldst_s(c, 0x85e8bu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84f0bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1836a30; }
    goto L_1836b04;
L_1836a44:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_1836b80; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x2c0u);
    c->x[26] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x1836a74ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[26]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[22]);
    g_addsub_rs(c, 0x1e29fu);
    if (COND_EQ(c)) { goto L_1836aa8; }
    g_addi64(c, 0x1070au);
    c->x[12] = (uint64_t)(c->x[10] - c->x[25]);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d9fu);
    if (COND_CS(c)) { goto L_1836ab0; }
    g_mov64(c, 0x118u);
    goto L_1836aec;
L_1836aa8:;
    g_mov64(c, 0x118u);
    goto L_1836b08;
L_1836ab0:;
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
    g_mov64(c, 0x118u);
L_1836abc:;
    g_ld64_u(c, 0x28cu);
    g_st64_u(c, 0x30cu);
    g_ld64_u(c, 0x68cu);
    g_st64_u(c, 0x70cu);
    g_ld64_u(c, 0xa8cu);
    g_st64_u(c, 0xb0cu);
    g_ld64_u(c, 0xe8cu);
    g_st64_u(c, 0xf0cu);
    g_addi64(c, 0x20318u);
    g_addi64(c, 0x20294u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1836abc; }
L_1836aec:;
    if (c->x[10] == 0) { goto L_1836b04; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1836af4:;
    g_ldst_s(c, 0x85e8bu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84f0bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1836af4; }
L_1836b04:;
    g_ld64_u(c, 0x275u);
L_1836b08:;
    g_stp64_d(c, 0x14d00u);
    g_stp64_d(c, 0x54d38u);
    if (c->x[21] == 0) { goto L_1836b20; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1836b1cull; f_19935d8(c);
    g_ld64_u(c, 0xa78u);
L_1836b20:;
    g_st64_u(c, 0x317u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xa68u);
L_1836b30:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
L_1836b4c:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1836b5cull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1be8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x303e0u);
    goto L_1836bb0;
L_1836b80:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1836b90ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x83e0u);
L_1836bb0:;
    c->x[30] = 0x1836bb4ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1836bc8ull; f_1993678(c);
    c->x[30] = 0x1836bccull; f_1993688(c);
    TAIL_CALL(f_1836bcc(c));
}
void f_1836bcc(Cpu *c) {
    FN_ENTER(0x1836bccull);
L_1836bcc:;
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
    if (COND_NE(c)) { goto L_1836d30; }
    g_ldp64_d(c, 0x14eb6u);
    g_addsub_rs(c, 0x1daa9u);
    if (COND_LS(c)) { goto L_1836c54; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[22] = (uint64_t)(c->x[21] - (c->x[8] << 3));
    c->x[2] = (uint64_t)(c->x[24] - c->x[21]);
    c->x[23] = (uint64_t)(0ull - c->x[8]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[24] == 0) { goto L_1836c44; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    hle_memmove(c);
    g_ld64_u(c, 0x675u);
L_1836c44:;
    c->x[24] = (uint64_t)(c->x[22] + (c->x[24] << 3));
    c->x[8] = (uint64_t)(c->x[21] + (c->x[23] << 3));
    g_stp64_d(c, 0x34f08u);
    goto L_1836d30;
L_1836c54:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_1836d60; }
    c->x[23] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x2e0u);
    c->x[25] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x1836c84ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[25]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[23]);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_EQ(c)) { goto L_1836cb8; }
    g_addi64(c, 0x870au);
    c->x[12] = (uint64_t)(c->x[10] - c->x[21]);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d9fu);
    if (COND_CS(c)) { goto L_1836cc0; }
    g_mov64(c, 0x118u);
    goto L_1836cfc;
L_1836cb8:;
    g_mov64(c, 0x118u);
    goto L_1836d18;
L_1836cc0:;
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
    g_mov64(c, 0x118u);
L_1836ccc:;
    g_ld64_u(c, 0x2acu);
    g_st64_u(c, 0x30cu);
    g_ld64_u(c, 0x6acu);
    g_st64_u(c, 0x70cu);
    g_ld64_u(c, 0xaacu);
    g_st64_u(c, 0xb0cu);
    g_ld64_u(c, 0xeacu);
    g_st64_u(c, 0xf0cu);
    g_addi64(c, 0x20318u);
    g_addi64(c, 0x202b5u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1836ccc; }
L_1836cfc:;
    if (c->x[10] == 0) { goto L_1836d14; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1836d04:;
    g_ldst_s(c, 0x85eabu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84f0bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1836d04; }
L_1836d14:;
    g_ld64_u(c, 0x276u);
L_1836d18:;
    g_stp64_d(c, 0x14d00u);
    g_stp64_d(c, 0x54d38u);
    if (c->x[22] == 0) { goto L_1836d30; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1836d2cull; f_19935d8(c);
    g_ld64_u(c, 0xa78u);
L_1836d30:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_1836d60:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1836d70ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1836d94ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1836da8ull; f_1993678(c);
    c->x[30] = 0x1836dacull; f_1993688(c);
    TAIL_CALL(f_1836dac(c));
}
void f_1836dac(Cpu *c) {
    FN_ENTER(0x1836dacull);
L_1836dac:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14ea8u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_1836de0; }
    g_mov64(c, 0x2b6u);
    goto L_1836f14;
L_1836de0:;
    g_ldp64_d(c, 0x54d38u);
    g_addsub_rs(c, 0x1a71fu);
    if (COND_CS(c)) { goto L_1836e38; }
    c->x[8] = (uint64_t)(c->x[9] - c->x[24]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[22] = (uint64_t)(c->x[24] + (c->x[23] << 3));
    c->x[2] = (uint64_t)(c->x[24] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[8] == 0) { goto L_1836e2c; }
    c->x[22] = (uint64_t)(c->x[22] - (c->x[8] << 3));
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    hle_memmove(c);
    g_ld64_u(c, 0xa78u);
L_1836e2c:;
    c->x[8] = (uint64_t)(c->x[24] + (c->x[23] << 3));
    g_stp64_d(c, 0x34d16u);
    goto L_1836f14;
L_1836e38:;
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_1836f40; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x6129u);
    g_mov64(c, 0x2e0u);
    c->x[22] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x1836e6cull; f_19935a8(c);
    c->x[22] = (uint64_t)(c->x[0] + c->x[22]);
    g_mov64(c, 0x2c9u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[23]);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_EQ(c)) { goto L_1836efc; }
    g_addi64(c, 0x8709u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[11], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d7fu);
    if (COND_CS(c)) { goto L_1836ea4; }
    g_mov64(c, 0x2c9u);
    goto L_1836ee0;
L_1836ea4:;
    g_addi64(c, 0x154bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    g_mov64(c, 0x2c9u);
L_1836eb0:;
    g_ld64_u(c, 0x2acu);
    g_st64_u(c, 0x12cu);
    g_ld64_u(c, 0x6acu);
    g_st64_u(c, 0x52cu);
    g_ld64_u(c, 0xaacu);
    g_st64_u(c, 0x92cu);
    g_ld64_u(c, 0xeacu);
    g_st64_u(c, 0xd2cu);
    g_addi64(c, 0x20129u);
    g_addi64(c, 0x202b5u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1836eb0; }
L_1836ee0:;
    if (c->x[10] == 0) { goto L_1836ef8; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1836ee8:;
    g_ldst_s(c, 0x85eabu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84d2bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1836ee8; }
L_1836ef8:;
    g_ld64_u(c, 0x275u);
L_1836efc:;
    g_stp64_d(c, 0x14ec0u);
    g_stp64_d(c, 0x54d09u);
    if (c->x[21] == 0) { goto L_1836f14; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1836f10ull; f_19935d8(c);
    g_ld64_u(c, 0x676u);
L_1836f14:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1f80ec8u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8508u);
    g_st64_u(c, 0x668u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1836f40:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1836f50ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1836f74ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1836f88ull; f_1993678(c);
    c->x[30] = 0x1836f8cull; f_1993688(c);
    TAIL_CALL(f_1836f8c(c));
}
void f_1836f8c(Cpu *c) {
    FN_ENTER(0x1836f8cull);
L_1836f8c:;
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
    if (COND_NE(c)) { goto L_18370f0; }
    g_ldp64_d(c, 0x14eb6u);
    g_addsub_rs(c, 0x1daa9u);
    if (COND_LS(c)) { goto L_1837014; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[22] = (uint64_t)(c->x[21] - (c->x[8] << 3));
    c->x[2] = (uint64_t)(c->x[24] - c->x[21]);
    c->x[23] = (uint64_t)(0ull - c->x[8]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[24] == 0) { goto L_1837004; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    hle_memmove(c);
    g_ld64_u(c, 0x675u);
L_1837004:;
    c->x[24] = (uint64_t)(c->x[22] + (c->x[24] << 3));
    c->x[8] = (uint64_t)(c->x[21] + (c->x[23] << 3));
    g_stp64_d(c, 0x34f08u);
    goto L_18370f0;
L_1837014:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_1837120; }
    c->x[23] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x2e0u);
    c->x[25] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x1837044ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[25]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[23]);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_EQ(c)) { goto L_1837078; }
    g_addi64(c, 0x870au);
    c->x[12] = (uint64_t)(c->x[10] - c->x[21]);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d9fu);
    if (COND_CS(c)) { goto L_1837080; }
    g_mov64(c, 0x118u);
    goto L_18370bc;
L_1837078:;
    g_mov64(c, 0x118u);
    goto L_18370d8;
L_1837080:;
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
    g_mov64(c, 0x118u);
L_183708c:;
    g_ld64_u(c, 0x2acu);
    g_st64_u(c, 0x30cu);
    g_ld64_u(c, 0x6acu);
    g_st64_u(c, 0x70cu);
    g_ld64_u(c, 0xaacu);
    g_st64_u(c, 0xb0cu);
    g_ld64_u(c, 0xeacu);
    g_st64_u(c, 0xf0cu);
    g_addi64(c, 0x20318u);
    g_addi64(c, 0x202b5u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_183708c; }
L_18370bc:;
    if (c->x[10] == 0) { goto L_18370d4; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_18370c4:;
    g_ldst_s(c, 0x85eabu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84f0bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18370c4; }
L_18370d4:;
    g_ld64_u(c, 0x276u);
L_18370d8:;
    g_stp64_d(c, 0x14d00u);
    g_stp64_d(c, 0x54d38u);
    if (c->x[22] == 0) { goto L_18370f0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18370ecull; f_19935d8(c);
    g_ld64_u(c, 0xa78u);
L_18370f0:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x308u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_1837120:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1837130ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1837154ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1837168ull; f_1993678(c);
    c->x[30] = 0x183716cull; f_1993688(c);
    TAIL_CALL(f_183716c(c));
}
void f_183716c(Cpu *c) {
    FN_ENTER(0x183716cull);
L_183716c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14ea8u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_18371a0; }
    g_mov64(c, 0x2b6u);
    goto L_18372d4;
L_18371a0:;
    g_ldp64_d(c, 0x54d38u);
    g_addsub_rs(c, 0x1a71fu);
    if (COND_CS(c)) { goto L_18371f8; }
    c->x[8] = (uint64_t)(c->x[9] - c->x[24]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1109u);
    g_addi64(c, 0x210au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x2da148u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[22] = (uint64_t)(c->x[24] + (c->x[23] << 3));
    c->x[2] = (uint64_t)(c->x[24] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[8] == 0) { goto L_18371ec; }
    c->x[22] = (uint64_t)(c->x[22] - (c->x[8] << 3));
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    hle_memmove(c);
    g_ld64_u(c, 0xa78u);
L_18371ec:;
    c->x[8] = (uint64_t)(c->x[24] + (c->x[23] << 3));
    g_stp64_d(c, 0x34d16u);
    goto L_18372d4;
L_18371f8:;
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0x7ull);
    if (c->x[9] != 0) { goto L_1837300; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x6129u);
    g_mov64(c, 0x2e0u);
    c->x[22] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[30] = 0x183722cull; f_19935a8(c);
    c->x[22] = (uint64_t)(c->x[0] + c->x[22]);
    g_mov64(c, 0x2c9u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[23]);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_EQ(c)) { goto L_18372bc; }
    g_addi64(c, 0x8709u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[11], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30d7fu);
    if (COND_CS(c)) { goto L_1837264; }
    g_mov64(c, 0x2c9u);
    goto L_18372a0;
L_1837264:;
    g_addi64(c, 0x154bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    g_mov64(c, 0x2c9u);
L_1837270:;
    g_ld64_u(c, 0x2acu);
    g_st64_u(c, 0x12cu);
    g_ld64_u(c, 0x6acu);
    g_st64_u(c, 0x52cu);
    g_ld64_u(c, 0xaacu);
    g_st64_u(c, 0x92cu);
    g_ld64_u(c, 0xeacu);
    g_st64_u(c, 0xd2cu);
    g_addi64(c, 0x20129u);
    g_addi64(c, 0x202b5u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1837270; }
L_18372a0:;
    if (c->x[10] == 0) { goto L_18372b8; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_18372a8:;
    g_ldst_s(c, 0x85eabu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84d2bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18372a8; }
L_18372b8:;
    g_ld64_u(c, 0x275u);
L_18372bc:;
    g_stp64_d(c, 0x14ec0u);
    g_stp64_d(c, 0x54d09u);
    if (c->x[21] == 0) { goto L_18372d4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18372d0ull; f_19935d8(c);
    g_ld64_u(c, 0x676u);
L_18372d4:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x1f80ec8u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8508u);
    g_st64_u(c, 0x668u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1837300:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1837310ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1837334ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1837348ull; f_1993678(c);
    c->x[30] = 0x183734cull; f_1993688(c);
    TAIL_CALL(f_183734c(c));
}
void f_183734c(Cpu *c) {
    FN_ENTER(0x183734cull);
L_183734c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint64_t)(0x2e7e000ull);
    g_ld8_u(c, 0x156268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1837388; }
    c->x[0] = 0x1fd7000ull;
    c->x[30] = 0x1837370ull; f_1994a18(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    g_st8_u(c, 0x156268u);
    if ((uint32_t)c->x[0] == 0) { goto L_1837388; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    goto L_183738c;
L_1837388:;
    c->x[0] = (uint32_t)(0u | 0u);
L_183738c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1837398(Cpu *c) {
    FN_ENTER(0x1837398ull);
L_1837398:;
    c->x[8] = (uint64_t)(0x2e7e000ull);
    g_ld8_u(c, 0x156109u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18373c8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_st8_u(c, 0x15611fu);
    c->x[30] = 0x18373b8ull; f_1994a28(c);
    g_ldp64_d(c, 0x4ffddu);
    if ((uint32_t)c->x[0] == 0) { goto L_18373c8; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    return;
L_18373c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18373d0(Cpu *c) {
    FN_ENTER(0x18373d0ull);
L_18373d0:;
    g_ldp64_d(c, 0x10549u);
    c->x[8] = (uint32_t)(0x9e370000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x79b9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 58) & 0xffffffffffffffc0ull);
    c->x[11] = (uint64_t)(c->x[11] + (c->x[9] >> 2));
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[9] = (uint64_t)(c->x[10] ^ c->x[9]);
    g_ld8_u(c, 0x602au);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 58) & 0xffffffffffffffc0ull);
    c->x[12] = (uint64_t)(c->x[12] + (c->x[9] >> 2));
    c->x[11] = (uint64_t)(c->x[10] & 0x1ull);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    c->x[9] = (uint64_t)(c->x[11] ^ c->x[9]);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 1) & 0x1u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 2) & 0x3u);
    c->x[11] = (uint64_t)((c->x[11] & 0x0ull) | (((c->x[11] & 0x3full) | (ROR64(c->x[9], 58) & 0xffffffffffffffc0ull)) & 0xffffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[11] + (c->x[9] >> 2));
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    c->x[9] = (uint64_t)(c->x[11] ^ c->x[9]);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0x3full) | (ROR64(c->x[9], 58) & 0xffffffffffffffc0ull)) & 0xffffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[10] + (c->x[9] >> 2));
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[0] = (uint64_t)(c->x[8] ^ c->x[9]);
    return;
}
void f_183743c(Cpu *c) {
    FN_ENTER(0x183743cull);
L_183743c:;
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103ffu);
    return;
}
void f_1837448(Cpu *c) {
    FN_ENTER(0x1837448ull);
L_1837448:;
    c->x[8] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_ld64_u(c, 0x429u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffffffcu) | ((((uint32_t)c->x[10] & 0xfffffffdu) | (ROR32((uint32_t)c->x[8], 31) & 0x2u)) & 0x3u));
    g_ld8_u(c, 0x6008u);
    g_st64_u(c, 0x409u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x802u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    g_st8_u(c, 0x6008u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff3u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffffff0u) | ((((uint32_t)c->x[8] & 0xfffffff3u) | (ROR32((uint32_t)c->x[5], 30) & 0xcu)) & 0xfu));
    (void)(logic32(c, (uint32_t)c->x[4] & 0x1u));
    g_csel(c, 0x2148u);
    g_st64_u(c, 0x9u);
    g_st8_u(c, 0x6008u);
    return;
}
void f_1837490(Cpu *c) {
    FN_ENTER(0x1837490ull);
L_1837490:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x1a07ffu);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x13e0u);
    g_addi64(c, 0x703e0u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x18374ccull; f_1993af8(c);
    c->x[2] = (uint32_t)(0x12u);
    g_addi64(c, 0x583e0u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x18374e4ull; f_1993af8(c);
    c->x[2] = (uint32_t)(0x23u);
    g_addi64(c, 0x403e0u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x18374fcull; f_1993af8(c);
    c->x[2] = (uint32_t)(0x34u);
    g_addi64(c, 0x283e0u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x1837514ull; f_1993af8(c);
    g_ld64_r(c, 8, 0x25ec300u);
    g_addi64(c, 0x903e9u);
    g_addi64(c, 0x78134u);
    g_addi64(c, 0x10135u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x40108u);
    g_mov64(c, 0x13cu);
    g_addi64(c, 0x903f3u);
    g_st64_u(c, 0x87e8u);
    g_stp64_d(c, 0x257fe9u);
    g_stp64_d(c, 0x57d1cu);
    c->x[30] = 0x1837550ull; f_19937c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0xcbffu);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x19be8u);
    g_ld64_r(c, 8, 0x25ec308u);
    g_addi64(c, 0x18119u);
    g_addi64(c, 0x4011au);
    g_st64_u(c, 0x4bf9u);
    g_st64_u(c, 0x87fau);
    c->x[30] = 0x183757cull; f_19937d8(c);
    g_ld64_r(c, 8, 0x25ea8d0u);
    g_addi64(c, 0x1011bu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x3d7fffu);
    g_addi64(c, 0x50278u);
    g_stp64_d(c, 0x397fffu);
    g_st64_u(c, 0x53fbu);
    g_st32_u(c, 0x103e8u);
    c->x[30] = 0x18375acull; f_10184ac(c);
    g_ld64_u(c, 0x4be8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x909u);
    c->x[10] = (uint32_t)(0xffffffb5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x8u);
    g_addi64(c, 0x903e0u);
    g_addi64(c, 0x883e1u);
    g_st32_u(c, 0x909u);
    c->x[30] = 0x18375d8ull; f_1993b68(c);
    g_ld64_u(c, 0x47f3u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x4bf9u);
    g_st64_u(c, 0x87fau);
    g_st64_u(c, 0x53fbu);
    c->x[30] = 0x18375f0ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18375f8ull; f_19937f8(c);
    g_ld64_r(c, 8, 0x25ec310u);
    g_addi64(c, 0x8101u);
    g_addi64(c, 0x903e0u);
    g_mov64(c, 0x37u);
    g_st64_u(c, 0x7f7u);
    c->x[30] = 0x1837614ull; f_1993938(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x183761cull; f_1993818(c);
    g_ld64_u(c, 0x13f6u);
    g_st64_u(c, 0x2d3u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x257ffcu);
    g_ld64_u(c, 0xffcu);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x87fcu);
    c->x[30] = 0x183763cull; f_19937c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xcbffu);
    g_st32_u(c, 0x19be8u);
    g_st64_u(c, 0x4bf9u);
    g_st64_u(c, 0x87fau);
    c->x[30] = 0x1837658ull; f_19937d8(c);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x53fbu);
    g_stp64_d(c, 0x3d7fffu);
    g_stp64_d(c, 0x397fffu);
    g_st32_u(c, 0x103e8u);
    c->x[30] = 0x1837678ull; f_10184ac(c);
    g_ld64_u(c, 0x4be8u);
    g_ldst_s(c, 0x1e81d08u);
    g_addi64(c, 0x903e9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld32_u(c, 0x909u);
    c->x[10] = (uint32_t)(0xffffffb5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x8u);
    g_addi64(c, 0x903e0u);
    g_addi64(c, 0x883e1u);
    g_st32_u(c, 0x909u);
    c->x[30] = 0x18376a8ull; f_1993b68(c);
    g_ld64_u(c, 0x47f3u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x4bf9u);
    g_st64_u(c, 0x87fau);
    g_st64_u(c, 0x53fbu);
    c->x[30] = 0x18376c0ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18376c8ull; f_19937f8(c);
    g_addi64(c, 0x903e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18376d4ull; f_1993938(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18376dcull; f_1993818(c);
    g_st64_u(c, 0x6d3u);
    g_ld64_u(c, 0xbf7u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x87fcu);
    g_stp64_d(c, 0x257ff7u);
    c->x[30] = 0x18376f8ull; f_19937c8(c);
    c->x[22] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xcbffu);
    g_st32_u(c, 0x19bf6u);
    g_st64_u(c, 0x4bf9u);
    g_st64_u(c, 0x87fau);
    c->x[30] = 0x1837714ull; f_19937d8(c);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x53fbu);
    g_stp64_d(c, 0x3d7fffu);
    g_stp64_d(c, 0x397fffu);
    g_st32_u(c, 0x103e8u);
    c->x[30] = 0x1837734ull; f_10184ac(c);
    g_ld64_u(c, 0x4be8u);
    g_ldst_s(c, 0x1e81d08u);
    g_addi64(c, 0x903e9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld32_u(c, 0x909u);
    c->x[10] = (uint32_t)(0xffffffb5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x8u);
    g_addi64(c, 0x903e0u);
    g_addi64(c, 0x883e1u);
    g_st32_u(c, 0x909u);
    c->x[30] = 0x1837764ull; f_1993b68(c);
    g_mov64(c, 0x313u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x4bf9u);
    g_st64_u(c, 0x87fau);
    g_st64_u(c, 0x53fbu);
    c->x[30] = 0x183777cull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1837784ull; f_19937f8(c);
    g_ld64_u(c, 0x7f6u);
    g_addi64(c, 0x903e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1837794ull; f_1993938(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x183779cull; f_1993818(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x87fcu);
    g_stp64_d(c, 0x257ff7u);
    c->x[30] = 0x18377b0ull; f_19937c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xcbffu);
    g_st32_u(c, 0x19be8u);
    g_st64_u(c, 0x4bf9u);
    g_st64_u(c, 0x87fau);
    c->x[30] = 0x18377ccull; f_19937d8(c);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x53fbu);
    g_stp64_d(c, 0x3d7fffu);
    g_stp64_d(c, 0x397fffu);
    g_st32_u(c, 0x103e8u);
    c->x[30] = 0x18377ecull; f_10184ac(c);
    g_ld64_u(c, 0x4be8u);
    g_ldst_s(c, 0x1e81d08u);
    g_addi64(c, 0x903e9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld32_u(c, 0x909u);
    c->x[10] = (uint32_t)(0xffffffb5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x8u);
    g_addi64(c, 0x903e0u);
    g_addi64(c, 0x883e1u);
    g_st32_u(c, 0x909u);
    c->x[30] = 0x183781cull; f_1993bf8(c);
    g_ld32_u(c, 0x8bf8u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x4bf9u);
    g_st64_u(c, 0x87fau);
    g_st64_u(c, 0x53fbu);
    c->x[30] = 0x1837834ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x183783cull; f_19937f8(c);
    g_addi64(c, 0x903e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1837848ull; f_1993938(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1837850ull; f_1993818(c);
    g_ld64_u(c, 0x13ecu);
    g_ld8_u(c, 0x6188u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[24], 1) & 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffffcu) | ((((uint32_t)c->x[11] & 0xfffffffdu) | (ROR32((uint32_t)c->x[10], 31) & 0x2u)) & 0x3u));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[24], 1) & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[8]);
    g_st8_u(c, 0x6188u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_1837880; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff3u);
    goto L_1837888;
L_1837880:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[24], 2) & 0x3fffffffu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffffff0u) | ((((uint32_t)c->x[8] & 0xfffffff3u) | (ROR32((uint32_t)c->x[9], 30) & 0xcu)) & 0xfu));
L_1837888:;
    g_addi64(c, 0x283e0u);
    g_st8_u(c, 0x6188u);
    g_st64_u(c, 0x99fu);
    c->x[30] = 0x1837898ull; f_1993608(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x18378a0ull; f_1993608(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x18378a8ull; f_1993608(c);
    g_addi64(c, 0x703e0u);
    c->x[30] = 0x18378b0ull; f_1993608(c);
    g_addi64(c, 0x1a03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_18378d0(Cpu *c) {
    FN_ENTER(0x18378d0ull);
L_18378d0:;
    g_ld64_u(c, 0x808u);
    if (c->x[8] == 0) { goto L_18378f0; }
    g_ld64_u(c, 0x829u);
    if (c->x[9] == 0) { goto L_18378f0; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1837910; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18378f0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1837934; }
    g_ld64_u(c, 0x408u);
    g_ld64_u(c, 0x429u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1837944; }
L_1837910:;
    g_ld8_u(c, 0x6008u);
    g_ld8_u(c, 0x6029u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 1) & 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_183793c; }
    if ((uint32_t)c->x[10] != 0) { goto L_183794c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1837934:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_183793c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1837944:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_183794c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[8] & 0xcu));
    g_csel(c, 0x20ffe0u);
    return;
}
void f_183795c(Cpu *c) {
    FN_ENTER(0x183795cull);
L_183795c:;
    g_ld64_u(c, 0x808u);
    if (c->x[8] == 0) { goto L_183797c; }
    g_ld64_u(c, 0x829u);
    if (c->x[9] == 0) { goto L_183797c; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_183799c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_183797c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18379d0; }
    g_ld64_u(c, 0x408u);
    g_ld64_u(c, 0x429u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18379e0; }
L_183799c:;
    g_ld8_u(c, 0x6009u);
    g_ld8_u(c, 0x602au);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 1) & 0x1u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 1) & 0x1u);
    g_addsub_rs(c, 0x12d1fu);
    if (COND_NE(c)) { goto L_18379d8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)(0u | 0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0xcu));
    g_csel(c, 0x207fe9u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x2560u);
    return;
L_18379d0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_18379d8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_18379e0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18379e8(Cpu *c) {
    FN_ENTER(0x18379e8ull);
L_18379e8:;
    g_addi64(c, 0x1207ffu);
    g_stp64_d(c, 0x417e7cu);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x6008u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_1837a20; }
    g_ldp64_d(c, 0x10083u);
    c->x[2] = 0x1cdea40ull;
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1837a1cull; f_19938c8(c);
    goto L_1837a38;
L_1837a20:;
    c->x[2] = (uint64_t)(0x1cde000ull);
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0xa1c042u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1837a38ull; f_19938c8(c);
L_1837a38:;
    g_addi64(c, 0x3e0u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x1837a48ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1837a58ull; f_19935f8(c);
    g_ldp64_d(c, 0x457fddu);
    g_ldp64_d(c, 0x417e7cu);
    g_addi64(c, 0x1203ffu);
    return;
}
void f_1837a68(Cpu *c) {
    FN_ENTER(0x1837a68ull);
L_1837a68:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x6268u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_1837abc; }
    g_ld64_r(c, 8, 0x25ee978u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15908u);
    rt_blr(c, 8, 0x1837a98u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1837abc; }
    g_ld64_u(c, 0x408u);
    g_ld64_u(c, 0x669u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
    goto L_1837ac0;
L_1837abc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1837ac0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1837acc(Cpu *c) {
    FN_ENTER(0x1837accull);
L_1837acc:;
    g_addi64(c, 0x1807ffu);
    g_st64_u(c, 0xa3fcu);
    g_stp64_d(c, 0x557eb6u);
    g_stp64_d(c, 0x597e74u);
    g_stp64_d(c, 0x5d7fddu);
    g_addi64(c, 0x1703fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x6288u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xfffffffcu) | ((((uint32_t)c->x[22] & 0xfffffffdu) | (ROR32((uint32_t)c->x[10], 31) & 0x2u)) & 0x3u));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1837b0c; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] | ((uint32_t)c->x[9] << 2));
L_1837b0c:;
    if (((c->x[8] >> 1) & 1) != 0) { goto L_1837b64; }
    g_ld64_r(c, 8, 0x25ee978u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x15908u);
    rt_blr(c, 8, 0x1837b28u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x284u);
    g_addsub_rs(c, 0x1911fu);
    if (COND_NE(c)) { goto L_1837b68; }
    g_ld64_u(c, 0x409u);
    g_ld64_u(c, 0x685u);
    c->x[10] = (uint64_t)(0x1cea000ull);
    c->x[11] = (uint64_t)(0x1cea000ull);
    g_addi64(c, 0xbb614au);
    g_addi64(c, 0xbb416bu);
    g_addi64(c, 0x403f5u);
    g_addsub_rs(c, 0x1953fu);
    g_csel(c, 0x82963u);
    g_mov64(c, 0x104u);
    goto L_1837b78;
L_1837b64:;
    g_ld64_u(c, 0x284u);
L_1837b68:;
    g_ld64_u(c, 0x685u);
    c->x[3] = (uint64_t)(0x1cea000ull);
    g_addi64(c, 0x403f5u);
    g_addi64(c, 0xbb6063u);
L_1837b78:;
    g_ld64_u(c, 0xa86u);
    c->x[2] = (uint64_t)(0x1cde000ull);
    c->x[7] = (uint32_t)((uint32_t)c->x[22] & 0xffu);
    g_addi64(c, 0xa7c042u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1837b94ull; f_19938c8(c);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1837ba4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1837bb4ull; f_19935f8(c);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1837bc0ull; f_1837490(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1837bc8ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x1837bd8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1837be8ull; f_19935f8(c);
    g_ldp64_d(c, 0x5d7fddu);
    g_ld64_u(c, 0xa3fcu);
    g_ldp64_d(c, 0x597e74u);
    g_ldp64_d(c, 0x557eb6u);
    g_addi64(c, 0x1803ffu);
    return;
}
void f_1837c00(Cpu *c) {
    FN_ENTER(0x1837c00ull);
L_1837c00:;
    g_ld64_r(c, 8, 0x25fb310u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x503ffu);
    g_st64_u(c, 0x8u);
    return;
}
void f_1837c18(Cpu *c) {
    FN_ENTER(0x1837c18ull);
L_1837c18:;
    g_addi64(c, 0x1307ffu);
    g_st64_u(c, 0x83fcu);
    g_stp64_d(c, 0x457e74u);
    g_stp64_d(c, 0x497fddu);
    g_addi64(c, 0x1203fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x25fb318u);
    c->x[1] = 0x1ceabb8ull;
    c->x[30] = 0x1837c44ull; f_192b74c(c);
    c->x[30] = 0x1837c48ull; f_191e030(c);
    c->x[0] = (uint32_t)(0xbb80u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x60u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1837c60ull; f_191e8dc(c);
    g_st64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1837d00; }
    g_ld64_r(c, 0, 0x25fb320u);
    c->x[30] = 0x1837c74ull; f_1921a24(c);
    g_ld64_u(c, 0xa60u);
    fp_imm_s(c, 0, 0x3f800000u);
    c->x[30] = 0x1837c80ull; f_1921fd4(c);
    g_ld64_u(c, 0xa60u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    c->x[3] = (uint32_t)(0u | 0x40000u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1837c94ull; f_1921860(c);
    if (c->x[0] == 0) { goto L_1837cf8; }
    g_ld64_r(c, 2, 0x25fb328u);
    c->x[1] = 0x1ceabc1ull;
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f4u);
    c->x[30] = 0x1837cb4ull; f_1993ae8(c);
    g_addi64(c, 0x3e0u);
    hle_strlen(c);
    c->x[9] = 0x1ceabcaull;
    c->x[8] = (uint64_t)(c->x[20] + c->x[0]);
    g_ldp64_d(c, 0x1252au);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x411fu);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x1837ce0ull; f_1921958(c);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1837d14; }
    c->x[0] = 0x1ceabdbull;
    c->x[30] = 0x1837cf4ull; f_1921aa0(c);
    goto L_1837d24;
L_1837cf8:;
    g_ld64_u(c, 0xa60u);
    c->x[30] = 0x1837d00ull; f_191e9e4(c);
L_1837d00:;
    g_ldp64_d(c, 0x497fddu);
    g_ld64_u(c, 0x83fcu);
    g_ldp64_d(c, 0x457e74u);
    g_addi64(c, 0x1303ffu);
    TAIL_CALL(f_191e0f8(c));
L_1837d14:;
    c->x[30] = 0x1837d18ull; f_191e308(c);
    g_ld64_u(c, 0xa60u);
    c->x[30] = 0x1837d20ull; f_191e9e4(c);
    c->x[30] = 0x1837d24ull; f_191e0f8(c);
L_1837d24:;
    g_ldp64_d(c, 0x497fddu);
    g_ld64_u(c, 0x83fcu);
    g_ldp64_d(c, 0x457e74u);
    g_addi64(c, 0x1303ffu);
    return;
}
void f_1837d38(Cpu *c) {
    FN_ENTER(0x1837d38ull);
L_1837d38:;
    TAIL_CALL(f_191e308(c));
}
void f_1837d3c(Cpu *c) {
    FN_ENTER(0x1837d3cull);
L_1837d3c:;
    g_addi64(c, 0xe07ffu);
    v_st_u(c, 0x24feau);
    v_stp_p(c, 0x9b7d09u);
    g_st64_u(c, 0x57f7u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x16u);
    g_st8_u(c, 0xbfu);
    g_ld64_u(c, 0xac0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    v_bin_p(c, 0x394a8u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x39089u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c6au | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x35u);
    c->x[30] = 0x1837d84ull; f_1922424(c);
    fp_imm_s(c, 3, 0u);
    g_ld64_u(c, 0xac0u);
    fp_imm_s(c, 4, 0x3f800000u);
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1837da4ull; f_19226a8(c);
    c->x[30] = 0x1837da8ull; f_19216f0(c);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x487a1u);
    g_addi64(c, 0x303e5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1b80fa8u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1837dccull; f_19215e4(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1837f1c; }
    g_ld64_r(c, 22, 0x25fb330u);
    fp_imm_s(c, 8, 0x3f800000u);
    g_addi64(c, 0x143f7u);
L_1837de0:;
    g_ld32_u(c, 0x67e8u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_1837e78; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1837ea0; }
    g_ld64_u(c, 0x2fe1u);
    g_addi64(c, 0x2c3e2u);
    g_addi64(c, 0x283e3u);
    g_addi64(c, 0x243e4u);
    g_addi64(c, 0x203e5u);
    g_addi64(c, 0x1c3e6u);
    g_addi64(c, 0x183e7u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x3f7u);
    rt_blr(c, 20, 0x1837e1cu);
    g_ld64_u(c, 0x27e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1837e28ull; f_1920ccc(c);
    v_ld_u(c, 0x12be0u);
    fp_cmp_p(c, 0x400u);
    if (COND_EQ(c)) { goto L_1837e3c; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x1837e3cull; f_191f7b8(c);
L_1837e3c:;
    g_ld64_u(c, 0x27e0u);
    g_ld8_u(c, 0xb3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1837ee4; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1837e50ull; f_191fbb0(c);
    v_ld_u(c, 0x14be0u);
    g_ld64_u(c, 0x27e0u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1837e64ull; f_1921e88(c);
    v_ldp_p(c, 0x397c01u);
    v_ld_u(c, 0xcbe2u);
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x1837e74ull; f_19220f4(c);
    goto L_1837eec;
L_1837e78:;
    g_ld64_u(c, 0x2fe1u);
    g_addi64(c, 0x183e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x283e4u);
    g_addi64(c, 0x243e5u);
    g_addi64(c, 0x203e6u);
    g_addi64(c, 0x1c3e7u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 19, 0x1837e9cu);
    goto L_1837efc;
L_1837ea0:;
    g_ld64_u(c, 0x2fe1u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x283e4u);
    g_addi64(c, 0x243e5u);
    g_addi64(c, 0x203e6u);
    g_addi64(c, 0x1c3e7u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 19, 0x1837ec4u);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1837edc; }
    v_ldp_p(c, 0x497c01u);
    v_ld_u(c, 0x10be2u);
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x1837edcull; f_19220f4(c);
L_1837edc:;
    v_ld_u(c, 0xebe0u);
    goto L_1837ef0;
L_1837ee4:;
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1837eecull; f_191fbb0(c);
L_1837eec:;
    v_ld_u(c, 0xabe0u);
L_1837ef0:;
    g_ld64_u(c, 0x27e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1837efcull; f_191febc(c);
L_1837efc:;
    g_addi64(c, 0x487a1u);
    g_addi64(c, 0x303e5u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1837f18ull; f_19215e4(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_1837de0; }
L_1837f1c:;
    c->x[30] = 0x1837f20ull; f_19217a8(c);
    v_ldp_p(c, 0x9b7d09u);
    v_ld_u(c, 0x24feau);
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x57f7u);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_1837f40(Cpu *c) {
    FN_ENTER(0x1837f40ull);
L_1837f40:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x250901u);
    fp_cmp_p(c, 0x23u);
    if (COND_NE(c)) { goto L_1837f58; }
    fp_imm_s(c, 0, 0x3f800000u);
    return;
L_1837f58:;
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 2, 0u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_MAX << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MIN << 15));
    return;
}
void f_1837f74(Cpu *c) {
    FN_ENTER(0x1837f74ull);
L_1837f74:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x1837f94ull; f_19345d4(c);
    g_st32_u(c, 0xfe0u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1837facull; f_1934750(c);
    g_ld32_u(c, 0xfe0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1837fb8ull; f_19349fc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1837fc8(Cpu *c) {
    FN_ENTER(0x1837fc8ull);
L_1837fc8:;
    g_addi64(c, 0x1207ffu);
    g_stp64_d(c, 0x417e7cu);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    g_mov64(c, 0x28u);
    c->x[1] = (uint64_t)(0x1cea000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xbc1021u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x1837ff4ull; f_1993ae8(c);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1838004ull; f_1920d9c(c);
    g_st64_u(c, 0xe60u);
    g_ldp64_d(c, 0x457fddu);
    g_ldp64_d(c, 0x417e7cu);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_addi64(c, 0x1203ffu);
    return;
}
void f_1838020(Cpu *c) {
    FN_ENTER(0x1838020ull);
L_1838020:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e9u);
    g_addi64(c, 0x143e2u);
    g_addi64(c, 0x147a3u);
    g_st64_u(c, 0x3e9u);
    g_addi64(c, 0x187a4u);
    g_addi64(c, 0x1c7a5u);
    g_addi64(c, 0x203e6u);
    g_addi64(c, 0x1c3e7u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x1838064u);
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x183806cull; f_1920efc(c);
    g_ld64_r(c, 1, 0x25fb330u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x183807cull; f_1920ccc(c);
    g_ld8_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18380b8; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1838090ull; f_191fbb0(c);
    v_ld_s(c, 0xf60ba0u);
    fp_imm_s(c, 1, 0x3f800000u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18380a4ull; f_1921e88(c);
    v_ld_s(c, 0xf20ba0u);
    v_ldp_p(c, 0x397c22u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18380b4ull; f_19220f4(c);
    goto L_18380c4;
L_18380b8:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18380c4ull; f_191fbb0(c);
L_18380c4:;
    v_ld_s(c, 0xf40ba0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18380d0ull; f_191f7b8(c);
    v_ld_u(c, 0xcbe0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x280u);
    c->x[30] = 0x18380e0ull; f_191febc(c);
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x18380e8ull; f_1920fb4(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18380f8(Cpu *c) {
    FN_ENTER(0x18380f8ull);
L_18380f8:;
    v_st_s(c, 0xf06fe8u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xc00u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1838110ull; f_1920efc(c);
    g_ldp64_d(c, 0x57fddu);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x102fe8u);
    TAIL_CALL(f_191febc(c));
}
void f_1838124(Cpu *c) {
    FN_ENTER(0x1838124ull);
L_1838124:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1838140ull; f_1921030(c);
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x1838148ull; f_1920e80(c);
    g_st64_u(c, 0xe7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1838158(Cpu *c) {
    FN_ENTER(0x1838158ull);
L_1838158:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x43e2u);
    g_addi64(c, 0x47a4u);
    g_addi64(c, 0x87a5u);
    g_addi64(c, 0xc3e6u);
    g_addi64(c, 0x83e7u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1838194u);
    g_ld8_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18381b0; }
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x18381a4ull; f_1920efc(c);
    v_ldp_p(c, 0x3f17401u);
    v_ld_u(c, 0x6be2u);
    c->x[30] = 0x18381b0ull; f_19220f4(c);
L_18381b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18381c0(Cpu *c) {
    FN_ENTER(0x18381c0ull);
L_18381c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_18381fc; }
    c->x[30] = 0x18381dcull; f_19211ec(c);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_18381f8; }
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x18381ecull; f_1920e80(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe7fu);
    goto L_18381fc;
L_18381f8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18381fc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1838208(Cpu *c) {
    FN_ENTER(0x1838208ull);
L_1838208:;
    TAIL_CALL(f_191e0f8(c));
}
void f_183820c(Cpu *c) {
    FN_ENTER(0x183820cull);
L_183820c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1838220ull; f_1547ea4(c);
    g_st8_u(c, 0x527fu);
    g_ld64_r(c, 8, 0x25fb338u);
    g_st8_u(c, 0x5a7fu);
    g_st32_u(c, 0x127fu);
    g_addi64(c, 0x10108u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x5e69u);
    g_stp64_d(c, 0x14fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1838250(Cpu *c) {
    FN_ENTER(0x1838250ull);
L_1838250:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x5808u);
    return;
}
void f_183825c(Cpu *c) {
    FN_ENTER(0x183825cull);
L_183825c:;
    g_st32_u(c, 0x801u);
    return;
}
void f_1838264(Cpu *c) {
    FN_ENTER(0x1838264ull);
L_1838264:;
    g_ld8_u(c, 0x5800u);
    return;
}
void f_183826c(Cpu *c) {
    FN_ENTER(0x183826cull);
L_183826c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1838280ull; f_1547eb8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1838290(Cpu *c) {
    FN_ENTER(0x1838290ull);
L_1838290:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x18382a8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25fb340u);
    g_addi64(c, 0x10108u);
    g_ldp64_d(c, 0x57fddu);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x10268u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18382c8(Cpu *c) {
    FN_ENTER(0x18382c8ull);
L_18382c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    c->x[30] = 0x18382d8ull; f_1838640(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18382e0(Cpu *c) {
    FN_ENTER(0x18382e0ull);
L_18382e0:;
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x421u);
    c->x[4] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    TAIL_CALL(f_18389d8(c));
}
void f_18382f0(Cpu *c) {
    FN_ENTER(0x18382f0ull);
L_18382f0:;
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x421u);
    TAIL_CALL(f_1838690(c));
}
void f_18382fc(Cpu *c) {
    FN_ENTER(0x18382fcull);
L_18382fc:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1838c40(c));
}
void f_1838304(Cpu *c) {
    FN_ENTER(0x1838304ull);
L_1838304:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1838c90(c));
}
void f_183830c(Cpu *c) {
    FN_ENTER(0x183830cull);
L_183830c:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1838c98(c));
}
void f_1838314(Cpu *c) {
    FN_ENTER(0x1838314ull);
L_1838314:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_183831c(Cpu *c) {
    FN_ENTER(0x183831cull);
L_183831c:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1838678(c));
}
void f_1838324(Cpu *c) {
    FN_ENTER(0x1838324ull);
L_1838324:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x400u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x183833cull; f_183896c(c);
    g_ld8_u(c, 0x63e8u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1838350(Cpu *c) {
    FN_ENTER(0x1838350ull);
L_1838350:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1838660(c));
}
void f_1838358(Cpu *c) {
    FN_ENTER(0x1838358ull);
L_1838358:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1838ca0(c));
}
void f_1838360(Cpu *c) {
    FN_ENTER(0x1838360ull);
L_1838360:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1838cf4(c));
}
void f_1838368(Cpu *c) {
    FN_ENTER(0x1838368ull);
L_1838368:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1838cfc(c));
}
void f_1838370(Cpu *c) {
    FN_ENTER(0x1838370ull);
L_1838370:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1838cb8(c));
}
void f_1838378(Cpu *c) {
    FN_ENTER(0x1838378ull);
L_1838378:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1838380(Cpu *c) {
    FN_ENTER(0x1838380ull);
L_1838380:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1838688(c));
}
void f_1838388(Cpu *c) {
    FN_ENTER(0x1838388ull);
L_1838388:;
    g_st64_u(c, 0x801u);
    return;
}
void f_1838390(Cpu *c) {
    FN_ENTER(0x1838390ull);
L_1838390:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_1838398(Cpu *c) {
    FN_ENTER(0x1838398ull);
L_1838398:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1838650(c));
}
void f_18383a0(Cpu *c) {
    FN_ENTER(0x18383a0ull);
L_18383a0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x18383c0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18383d0; }
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x18383ccull; f_1838648(c);
    goto L_18383e0;
L_18383d0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18383e0u);
L_18383e0:;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x18383f0ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_1838408(Cpu *c) {
    FN_ENTER(0x1838408ull);
L_1838408:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_183896c(c));
}
void f_1838410(Cpu *c) {
    FN_ENTER(0x1838410ull);
L_1838410:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc28u);
    g_ld64_u(c, 0x400u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x28u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1838448ull; f_1838990(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1838454(Cpu *c) {
    FN_ENTER(0x1838454ull);
L_1838454:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1838468ull; f_13b9ff4(c);
    g_st64_u(c, 0xe60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1838478(Cpu *c) {
    FN_ENTER(0x1838478ull);
L_1838478:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_18384a0; }
    c->x[30] = 0x1838494ull; f_13b9ff4(c);
    g_ld32_u(c, 0x1a68u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    goto L_18384a4;
L_18384a0:;
    c->x[0] = (uint32_t)(0u | 0x7fffffffu);
L_18384a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18384b0(Cpu *c) {
    FN_ENTER(0x18384b0ull);
L_18384b0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18384b8(Cpu *c) {
    FN_ENTER(0x18384b8ull);
L_18384b8:;
    TAIL_CALL(f_19935d8(c));
}
void f_18384bc(Cpu *c) {
    FN_ENTER(0x18384bcull);
L_18384bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18384c4(Cpu *c) {
    FN_ENTER(0x18384c4ull);
L_18384c4:;
    return;
}
void f_18384c8(Cpu *c) {
    FN_ENTER(0x18384c8ull);
L_18384c8:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_18384d0(Cpu *c) {
    FN_ENTER(0x18384d0ull);
L_18384d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2e7e560ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x18384ecull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x18384f4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x18384fcull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1838504ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x183850cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1838514ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1838524(Cpu *c) {
    FN_ENTER(0x1838524ull);
L_1838524:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2e7e000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x560273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1838554ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1838564ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1838580ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1838590ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x18385acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18385bcull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x18385d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18385e8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1838600ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1838610ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x18384d0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1838640(Cpu *c) {
    FN_ENTER(0x1838640ull);
L_1838640:;
    g_ld8_u(c, 0x6000u);
    return;
}
void f_1838648(Cpu *c) {
    FN_ENTER(0x1838648ull);
L_1838648:;
    g_addi64(c, 0x48000u);
    return;
}
void f_1838650(Cpu *c) {
    FN_ENTER(0x1838650ull);
L_1838650:;
    g_addi64(c, 0xf0000u);
    return;
}
void f_1838658(Cpu *c) {
    FN_ENTER(0x1838658ull);
L_1838658:;
    g_addi64(c, 0xd8000u);
    return;
}
void f_1838660(Cpu *c) {
    FN_ENTER(0x1838660ull);
L_1838660:;
    g_ld32_u(c, 0x8u);
    g_ld8_u(c, 0x1009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1838678(Cpu *c) {
    FN_ENTER(0x1838678ull);
L_1838678:;
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1838688(Cpu *c) {
    FN_ENTER(0x1838688ull);
L_1838688:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_1838690(Cpu *c) {
    FN_ENTER(0x1838690ull);
L_1838690:;
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x829u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_18386a4(Cpu *c) {
    FN_ENTER(0x18386a4ull);
L_18386a4:;
    g_ld64_u(c, 0xa400u);
    return;
}
void f_18386ac(Cpu *c) {
    FN_ENTER(0x18386acull);
L_18386ac:;
    g_st64_u(c, 0xa401u);
    return;
}
void f_18386b4(Cpu *c) {
    FN_ENTER(0x18386b4ull);
L_18386b4:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xbbcu);
    g_mov64(c, 0x3bu);
    g_addi64(c, 0x20275u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0xf6u);
    g_mov64(c, 0xd4u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x98u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x1838704ull; f_183743c(c);
    g_stp32_d(c, 0x54effu);
    g_addi64(c, 0x48277u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0x1u);
    c->x[2] = (uint32_t)(0x90u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x6d4fffu);
    g_st64_u(c, 0xa78u);
    g_stp64_d(c, 0x694fffu);
    g_st32_u(c, 0x27au);
    g_st8_u(c, 0x1268u);
    g_st64_u(c, 0x227bu);
    g_st64_u(c, 0xa67fu);
    g_st64_u(c, 0xe27fu);
    g_stp64_d(c, 0x654fffu);
    hle_memset(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x1838750ull; f_1993e98(c);
    g_mov64(c, 0x277u);
    c->x[24] = (uint32_t)(0x15u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0xd8ceffu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x302u);
    g_ldst_s(c, 0xd0effu);
    g_st64_u(c, 0x6ffu);
    c->x[30] = 0x1838774ull; f_1993d18(c);
    g_addi64(c, 0x182f9u);
    c->x[2] = (uint32_t)(0x54u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x1838798ull; f_1993db8(c);
    g_st64_u(c, 0x7affu);
    if (c->x[20] == 0) { goto L_18387c4; }
    g_ld64_u(c, 0xe88u);
    g_st64_u(c, 0xea8u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x6a8u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x2a8u);
    goto L_18387cc;
L_18387c4:;
    g_stp64_d(c, 0x557ffu);
    g_stp64_d(c, 0x157ffu);
L_18387cc:;
    g_addi64(c, 0x150260u);
    c->x[30] = 0x18387d4ull; f_170b390(c);
    g_addi64(c, 0x170260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_170b390(c));
}
void f_18387f4(Cpu *c) {
    FN_ENTER(0x18387f4ull);
L_18387f4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x150260u);
    c->x[30] = 0x1838810ull; f_170babc(c);
    g_ld64_u(c, 0xda6cu);
    c->x[8] = (uint64_t)(ROR64(c->x[12], 4) & 0xfffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[8] & 0xffffffffffffff8ull);
    g_ldp64_d(c, 0x674d68u);
    c->x[10] = (uint64_t)(c->x[8] + c->x[9]);
    g_addsub_rs(c, 0x1a169u);
    if (COND_EQ(c)) { goto L_183885c; }
    g_ld64_u(c, 0x14bu);
    c->x[13] = (uint64_t)(c->x[12] & 0x7full);
    c->x[11] = (uint64_t)(c->x[11] + (c->x[13] << 5));
    g_ld64_u(c, 0xde6du);
    c->x[13] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[12] = (uint64_t)(ROR64(c->x[13], 4) & 0xfffffffffffffffull);
    c->x[13] = (uint64_t)(c->x[13] & 0x7full);
    c->x[12] = (uint64_t)(c->x[12] & 0xffffffffffffff8ull);
    g_ldst_x(c, 0x1bb10eu);
    g_addi64(c, 0x1b826cu);
    c->x[13] = (uint64_t)(c->x[14] + (c->x[13] << 5));
    goto L_1838870;
L_183885c:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1b826cu);
    goto L_1838870;
L_183886c:;
    g_ldst_s(c, 0x8dd4bu);
L_1838870:;
    g_addsub_rs(c, 0x1b57fu);
    if (COND_EQ(c)) { goto L_1838890; }
    g_ld64_u(c, 0x14eu);
    g_addi64(c, 0x2016bu);
    c->x[14] = (uint64_t)(c->x[11] - c->x[14]);
    g_addsub_is(c, 0x3ddfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1838870; }
    __asm__ volatile("" ::: "memory"); goto L_183886c;
L_1838890:;
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_st64_u(c, 0x19fu);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CC(c)) { goto L_18388c4; }
L_18388a0:;
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18388a8ull; f_19935d8(c);
    g_ldp64_d(c, 0x674d28u);
    g_addi64(c, 0x8108u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_st64_u(c, 0xce68u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_18388a0; }
L_18388c4:;
    g_addsub_is(c, 0x4d3fu);
    if (COND_EQ(c)) { goto L_18388dc; }
    g_addsub_is(c, 0x2d3fu);
    if (COND_NE(c)) { goto L_18388e4; }
    c->x[8] = (uint32_t)(0u | 0x40u);
    goto L_18388e0;
L_18388dc:;
    c->x[8] = (uint32_t)(0u | 0x80u);
L_18388e0:;
    g_st64_u(c, 0xda68u);
L_18388e4:;
    g_ldp64_d(c, 0x674eb4u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_1838924; }
L_18388f0:;
    g_ldst_s(c, 0x85e80u);
    c->x[30] = 0x18388f8ull; f_19935d8(c);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18388f0; }
    g_ldp64_d(c, 0x674d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1838924; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xd268u);
L_1838924:;
    g_ld64_u(c, 0xca60u);
    if (c->x[0] == 0) { goto L_183893c; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
L_183893c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_183894c(Cpu *c) {
    FN_ENTER(0x183894cull);
L_183894c:;
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1838960(Cpu *c) {
    FN_ENTER(0x1838960ull);
L_1838960:;
    g_ld32_u(c, 0x808u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_183896c(Cpu *c) {
    FN_ENTER(0x183896cull);
L_183896c:;
    g_ld64_u(c, 0x1c09u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x1809u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x1409u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1009u);
    g_st64_u(c, 0x109u);
    return;
}
void f_1838990(Cpu *c) {
    FN_ENTER(0x1838990ull);
L_1838990:;
    g_ld8_u(c, 0x6028u);
    g_st8_u(c, 0xe008u);
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0x1808u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x1408u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x1008u);
    return;
}
void f_18389b4(Cpu *c) {
    FN_ENTER(0x18389b4ull);
L_18389b4:;
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    g_st32_u(c, 0x808u);
    return;
}
void f_18389c4(Cpu *c) {
    FN_ENTER(0x18389c4ull);
L_18389c4:;
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st8_u(c, 0x6001u);
    g_st32_u(c, 0x808u);
    return;
}
void f_18389d8(Cpu *c) {
    FN_ENTER(0x18389d8ull);
L_18389d8:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_ld32_u(c, 0x2c8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x12c9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20295au);
    if ((uint32_t)c->x[9] == 0) { goto L_1838aac; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1838b3c; }
    if ((uint32_t)c->x[8] != 0) { goto L_1838b44; }
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1838b5c; }
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1838b44; }
    c->x[24] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    c->x[30] = 0x1838a4cull; f_19935b8(c);
    g_mov64(c, 0x16u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1401au);
    hle_memcpy(c);
    g_ld64_u(c, 0x2260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x1838a80u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1838aa4; }
    g_addi64(c, 0x170274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1838a90ull; f_170b474(c);
    g_ld32_u(c, 0x1c668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x1c668u);
    c->x[30] = 0x1838aa4ull; f_170b478(c);
L_1838aa4:;
    g_mov64(c, 0x2c0u);
    goto L_1838b24;
L_1838aac:;
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1838b44; }
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1838b44; }
    c->x[25] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[25] & 0xffffffffull));
    c->x[30] = 0x1838ac8ull; f_19935b8(c);
    g_mov64(c, 0x18u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1401au);
    hle_memcpy(c);
    g_ld64_u(c, 0x22c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x1838afcu);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1838b20; }
    g_addi64(c, 0x1702d3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1838b0cull; f_170b474(c);
    g_ld32_u(c, 0x1c6c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x1c6c8u);
    c->x[30] = 0x1838b20ull; f_170b478(c);
L_1838b20:;
    g_mov64(c, 0x300u);
L_1838b24:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_19935c8(c));
L_1838b3c:;
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1838b5c; }
L_1838b44:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_1838b5c:;
    g_ld64_u(c, 0x22c0u);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xa905u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(rt_br(c, 5));
}
void f_1838b90(Cpu *c) {
    FN_ENTER(0x1838b90ull);
L_1838b90:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x483fu);
    if (COND_NE(c)) { goto L_1838bf8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1838bb8ull; f_19935b8(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x2a8u);
    g_ld64_u(c, 0x2280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 8, 0x1838be4u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935c8(c));
L_1838bf8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1838c08(Cpu *c) {
    FN_ENTER(0x1838c08ull);
L_1838c08:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x170274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1838c24ull; f_170b474(c);
    g_ld32_u(c, 0x1c668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x1c668u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_170b478(c));
}
void f_1838c40(Cpu *c) {
    FN_ENTER(0x1838c40ull);
L_1838c40:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x2100u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_1839488(c));
}
void f_1838c50(Cpu *c) {
    FN_ENTER(0x1838c50ull);
L_1838c50:;
    g_ld32_u(c, 0x1c000u);
    return;
}
void f_1838c58(Cpu *c) {
    FN_ENTER(0x1838c58ull);
L_1838c58:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x150274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1838c74ull; f_170b474(c);
    g_ld32_u(c, 0x1ba73u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1838c80ull; f_170b478(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1838c90(Cpu *c) {
    FN_ENTER(0x1838c90ull);
L_1838c90:;
    g_ld64_u(c, 0x2000u);
    TAIL_CALL(f_1839390(c));
}
void f_1838c98(Cpu *c) {
    FN_ENTER(0x1838c98ull);
L_1838c98:;
    g_ld64_u(c, 0x2000u);
    TAIL_CALL(f_183940c(c));
}
void f_1838ca0(Cpu *c) {
    FN_ENTER(0x1838ca0ull);
L_1838ca0:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x2100u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xb122u);
    g_mov64(c, 0x101u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1838cb8(Cpu *c) {
    FN_ENTER(0x1838cb8ull);
L_1838cb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x1838cd4ull; f_1597334(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1838ce4; }
    g_ld8_u(c, 0xe268u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_1838ce8;
L_1838ce4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1838ce8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1838cf4(Cpu *c) {
    FN_ENTER(0x1838cf4ull);
L_1838cf4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1838cfc(Cpu *c) {
    FN_ENTER(0x1838cfcull);
L_1838cfc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1838d04(Cpu *c) {
    FN_ENTER(0x1838d04ull);
L_1838d04:;
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1838d10; }
    TAIL_CALL(f_1994a38(c));
L_1838d10:;
    return;
}
void f_1838d14(Cpu *c) {
    FN_ENTER(0x1838d14ull);
L_1838d14:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1838d34ull; f_182e278(c);
    c->x[30] = 0x1838d38ull; f_182e278(c);
    c->x[8] = (uint64_t)(c->x[21] + c->x[20]);
    g_addi64(c, 0x1908u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffff000ull);
    c->x[22] = 0x2e7e610ull;
    g_st64_u(c, 0xed4u);
    g_addsub_is(c, 0x9d1fu);
    c->x[9] = (uint32_t)(0u | 0x4000u);
    g_csel(c, 0x9a134u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1838d64ull; f_19935b8(c);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x382c0u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x12c8u);
    c->x[30] = 0x1838d7cull; f_19941d8(c);
    g_ld64_r(c, 8, 0x25fb348u);
    c->x[9] = (uint64_t)(0x1838000ull);
    c->x[10] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0xf10129u);
    g_ld64_u(c, 0x1a94au);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0xec8u);
    c->x[11] = 0x1838ff4ull;
    g_st64_u(c, 0x14bu);
    if (c->x[8] == 0) { goto L_1838dcc; }
    c->x[30] = 0x1838db0ull; f_182e278(c);
    g_ld64_u(c, 0x1ac8u);
    if (c->x[8] != 0) { goto L_1838dcc; }
    g_ldp64_d(c, 0x55815u);
    g_ld64_u(c, 0x16d4u);
    c->x[30] = 0x1838dc4ull; f_1838f10(c);
    g_stp64_d(c, 0xb5814u);
    g_st64_u(c, 0xad5u);
L_1838dcc:;
    c->x[30] = 0x1838dd0ull; f_18454f0(c);
    g_st32_u(c, 0x6dfu);
    g_ld64_r(c, 8, 0x25fb358u);
    c->x[0] = (uint32_t)(0x230u);
    g_st32_u(c, 0x113u);
    c->x[30] = 0x1838de8ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1838df8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1838df8ull; f_18719a4(c);
L_1838df8:;
    g_st64_u(c, 0x6d3u);
    c->x[30] = 0x1838e00ull; f_183e0c0(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1838e0cull; f_183e0b8(c);
    c->x[30] = 0x1838e10ull; f_183e24c(c);
    g_ld64_u(c, 0x1008u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_st64_u(c, 0x1008u);
    g_st8_u(c, 0x2d3u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1838e34(Cpu *c) {
    FN_ENTER(0x1838e34ull);
L_1838e34:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[30] = 0x1838e4cull; f_182e278(c);
    c->x[8] = (uint64_t)(0x2e7e000ull);
    g_ld8_u(c, 0x184108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1838eec; }
    c->x[21] = 0x2e7e610ull;
    g_ld64_u(c, 0x6a0u);
    if (c->x[0] == 0) { goto L_1838e7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1838e78u);
    g_st64_u(c, 0x6bfu);
L_1838e7c:;
    c->x[30] = 0x1838e80ull; f_18456c0(c);
    g_st32_u(c, 0x6bfu);
    c->x[30] = 0x1838e88ull; f_182e278(c);
    g_ld64_u(c, 0xea8u);
    if (c->x[8] == 0) { goto L_1838ed8; }
    c->x[30] = 0x1838e94ull; f_182e278(c);
    g_ld64_u(c, 0x1ab3u);
    if (c->x[19] == 0) { goto L_1838ed8; }
    g_ld64_u(c, 0x16b6u);
    g_ld64_u(c, 0xab7u);
    c->x[30] = 0x1838ea8ull; f_182e278(c);
    g_addi64(c, 0x382b4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1838eb8ull; f_1994a48(c);
    g_ld64_u(c, 0x16a8u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x16a8u);
    c->x[30] = 0x1838ed0ull; f_1994168(c);
    g_stp64_d(c, 0xb57f6u);
    g_st64_u(c, 0xab7u);
L_1838ed8:;
    g_addi64(c, 0x382a0u);
    c->x[30] = 0x1838ee0ull; f_1994a38(c);
    g_st64_u(c, 0x16bfu);
    g_st64_u(c, 0xabfu);
    g_st8_u(c, 0x2bfu);
L_1838eec:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1838f00(Cpu *c) {
    FN_ENTER(0x1838f00ull);
L_1838f00:;
    c->x[8] = 0x2e7e610ull;
    g_ld64_u(c, 0x500u);
    return;
}
void f_1838f10(Cpu *c) {
    FN_ENTER(0x1838f10ull);
L_1838f10:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1838f2cull; f_182e278(c);
    c->x[30] = 0x1838f30ull; f_182e278(c);
    c->x[22] = 0x2e7e610ull;
    g_addi64(c, 0x382d5u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1838f48ull; f_1994158(c);
    g_mov64(c, 0x14u);
    if (c->x[20] != 0) { goto L_1838fb4; }
    c->x[30] = 0x1838f54ull; f_182e278(c);
    g_ld64_u(c, 0x1ad4u);
    if (c->x[20] == 0) { goto L_1838f98; }
    g_ld64_u(c, 0x16d7u);
    g_ld64_u(c, 0xad8u);
    c->x[30] = 0x1838f68ull; f_182e278(c);
    g_addi64(c, 0x382d5u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1838f78ull; f_1994a48(c);
    g_ld64_u(c, 0x16c8u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x16c8u);
    c->x[30] = 0x1838f90ull; f_1994168(c);
    g_stp64_d(c, 0xb5bf7u);
    g_st64_u(c, 0xad8u);
L_1838f98:;
    c->x[30] = 0x1838f9cull; f_182e278(c);
    g_addi64(c, 0x382d5u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1838facull; f_1994158(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1838fdc; }
L_1838fb4:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1838fc0ull; f_1994a48(c);
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0xac9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[0]);
    g_st64_u(c, 0x16c8u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_1838fdc; }
    g_st64_u(c, 0xac8u);
L_1838fdc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1838ff4(Cpu *c) {
    FN_ENTER(0x1838ff4ull);
L_1838ff4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x183900cull; f_182e278(c);
    c->x[21] = 0x2e7e610ull;
    g_addi64(c, 0x382b4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1839024ull; f_1994a48(c);
    g_ld64_u(c, 0x16a8u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x16a8u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1994168(c));
}
void f_1839048(Cpu *c) {
    FN_ENTER(0x1839048ull);
L_1839048:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x2e7e610ull;
    g_addi64(c, 0x38113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1839068ull; f_19941c8(c);
    c->x[0] = (uint64_t)(0x25fb000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x1b000u);
    g_ld64_u(c, 0xa442u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_100019c(c));
}
void f_1839088(Cpu *c) {
    FN_ENTER(0x1839088ull);
L_1839088:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0xf4u);
    g_mov64(c, 0xdcu);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x97u);
    g_st32_u(c, 0x17e3u);
    g_mov64(c, 0x59u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x18390d0ull; f_182e278(c);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x18390d8ull; f_18dc6c8(c);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x18390e0ull; f_18dc848(c);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18390ecull; f_18f1590(c);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x268u);
    if (c->x[25] == 0) { goto L_1839184; }
    g_ld64_r(c, 21, 0x25fb228u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xbbau);
    g_ld8_u(c, 0xe109u);
    if ((uint32_t)c->x[9] == 0) { goto L_1839118; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1839154;
L_1839118:;
    g_st64_u(c, 0x7fcu);
    g_addi64(c, 0x1011cu);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x183912cull; f_18e3074(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_183913c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x183913cull; f_18f34ac(c);
L_183913c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & 0xffffu);
    c->x[2] = (uint64_t)(c->x[8] | 0x20000000ull);
    g_mov64(c, 0x380u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1839150ull; f_18e30fc(c);
    g_ld64_u(c, 0x7fcu);
L_1839154:;
    g_st32_u(c, 0x320u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x2000u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x1839170ull; f_18e3614(c);
    g_addi64(c, 0x183e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x183917cull; f_18f388c(c);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x268u);
L_1839184:;
    if (c->x[23] == 0) { goto L_1839210; }
    g_ld64_r(c, 21, 0x25fb228u);
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0xe109u);
    if ((uint32_t)c->x[9] == 0) { goto L_18391a4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18391dc;
L_18391a4:;
    g_addi64(c, 0x10119u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x18391b4ull; f_18e3074(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18391c4; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18391c4ull; f_18e700c(c);
L_18391c4:;
    g_ld32_u(c, 0x17e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[2] = (uint64_t)(c->x[8] | 0x30000000ull);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18391dcull; f_18e30fc(c);
L_18391dc:;
    g_st32_u(c, 0x2e0u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x3000u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x18391f8ull; f_18e3614(c);
    g_addi64(c, 0x183e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x1839208ull; f_18e7214(c);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x268u);
L_1839210:;
    if (c->x[20] == 0) { goto L_1839224; }
    g_addi64(c, 0x183e8u);
    rt_blr(c, 20, 0x183921cu);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x268u);
L_1839224:;
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x183922cull; f_18dc7dc(c);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1839254(Cpu *c) {
    FN_ENTER(0x1839254ull);
L_1839254:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0xbbcu);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x58u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x11bu);
    c->x[30] = 0x183929cull; f_182e278(c);
    g_st64_u(c, 0xbbcu);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x302u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2c4u);
    g_mov64(c, 0x2a5u);
    g_mov64(c, 0x286u);
    g_mov64(c, 0x267u);
    g_ldp64_d(c, 0x157fddu);
    g_mov64(c, 0x368u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_1839088(c));
}
void f_18392e0(Cpu *c) {
    FN_ENTER(0x18392e0ull);
L_18392e0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x1839300ull; f_182e278(c);
    g_ld64_r(c, 22, 0x25fb228u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_183936c; }
    if ((uint32_t)c->x[21] == 0) { goto L_183933c; }
    g_addi64(c, 0x10100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0x3000u);
    c->x[30] = 0x1839324ull; f_18e3614(c);
    if (c->x[0] == 0) { goto L_183933c; }
    c->x[30] = 0x183932cull; f_18e7118(c);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x10100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x183933cull; f_18e3558(c);
L_183933c:;
    if ((uint32_t)c->x[20] == 0) { goto L_183936c; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x10100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x1839354ull; f_18e3614(c);
    if (c->x[0] == 0) { goto L_183936c; }
    c->x[30] = 0x183935cull; f_18f3598(c);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x10100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x183936cull; f_18e3558(c);
L_183936c:;
    if (c->x[19] == 0) { goto L_1839374; }
    rt_blr(c, 19, 0x1839374u);
L_1839374:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1839380; }
    c->x[30] = 0x1839380ull; f_18f1ad8(c);
L_1839380:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18dc750(c));
}
void f_1839390(Cpu *c) {
    FN_ENTER(0x1839390ull);
L_1839390:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x18393b0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_18393f4; }
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
L_18393c4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x18393d8u);
    if (c->x[0] == 0) { goto L_18393e4; }
    c->x[30] = 0x18393e0ull; f_1838c50(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[21]);
L_18393e4:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x15a9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18393c4; }
    goto L_18393f8;
L_18393f4:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18393f8:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_183940c(Cpu *c) {
    FN_ENTER(0x183940cull);
L_183940c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x183942cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_1839470; }
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
L_1839440:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x1839454u);
    if (c->x[0] == 0) { goto L_1839460; }
    c->x[30] = 0x183945cull; f_1838c58(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[21]);
L_1839460:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x15a9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1839440; }
    goto L_1839474;
L_1839470:;
    c->x[21] = (uint32_t)(0u | 0u);
L_1839474:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1839488(Cpu *c) {
    FN_ENTER(0x1839488ull);
L_1839488:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8108u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x18394b0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_1839510; }
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
L_18394c4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x18394d8u);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_1839500; }
    g_addsub_rs(c, 0x1cf1fu);
    if (COND_EQ(c)) { goto L_18394f8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18394f4ull; f_1838690(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1839500; }
L_18394f8:;
    g_ld32_u(c, 0x1c708u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
L_1839500:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x15ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18394c4; }
    goto L_1839514;
L_1839510:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1839514:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
static __attribute__((noinline, unused)) void f_183952c_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_183952c_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_183952c_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_183952c_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_183952c_c4(Cpu *c);
static __attribute__((noinline, unused)) void f_183952c_c5(Cpu *c);
static __attribute__((noinline, unused)) void f_183952c_c0(Cpu *c) {
L_183952c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = 0x1ceabf1ull;
    g_mov64(c, 0x14u);
    rt_blr(c, 19, 0x183954cu);
    g_ld64_r(c, 8, 0x25fab98u);
    c->x[1] = 0x1ceac0dull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839568u);
    g_ld64_r(c, 8, 0x25faba0u);
    c->x[1] = 0x1ceac26ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839584u);
    g_ld64_r(c, 8, 0x25faba8u);
    c->x[1] = 0x1ceac3aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18395a0u);
    g_ld64_r(c, 8, 0x25fb368u);
    c->x[1] = 0x1ceac4cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18395bcu);
    g_ld64_r(c, 8, 0x25fb370u);
    c->x[1] = 0x1ce7464ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18395d8u);
    g_ld64_r(c, 8, 0x25fab90u);
    c->x[1] = 0x1ceac63ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18395f4u);
    g_ld64_r(c, 8, 0x25fabb0u);
    c->x[1] = 0x1ceac77ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839610u);
    g_ld64_r(c, 8, 0x25fb378u);
    c->x[1] = 0x1ceaca1ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183962cu);
    g_ld64_r(c, 8, 0x25fb380u);
    c->x[1] = 0x1ceacc5ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839648u);
    g_ld64_r(c, 8, 0x25facb8u);
    c->x[1] = 0x1ceacdfull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839664u);
    g_ld64_r(c, 8, 0x25fb388u);
    c->x[1] = 0x1ceacfcull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839680u);
    g_ld64_r(c, 8, 0x25fb390u);
    c->x[1] = 0x1cead14ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183969cu);
    g_ld64_r(c, 8, 0x25fb398u);
    c->x[1] = 0x1cead32ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18396b8u);
    g_ld64_r(c, 8, 0x25fabb8u);
    c->x[1] = 0x1cead4full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18396d4u);
    g_ld64_r(c, 8, 0x25fb3a0u);
    c->x[1] = 0x1cead65ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18396f0u);
    g_ld64_r(c, 8, 0x25fb3a8u);
    c->x[1] = 0x1cead85ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183970cu);
    g_ld64_r(c, 8, 0x25fb3b0u);
    c->x[1] = 0x1ceada6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839728u);
    g_ld64_r(c, 8, 0x25fb3b8u);
    c->x[1] = 0x1ceadc8ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839744u);
    g_ld64_r(c, 8, 0x25fb3c0u);
    c->x[1] = 0x1ceade8ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839760u);
    g_ld64_r(c, 8, 0x25fb3c8u);
    c->x[1] = 0x1ceae05ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183977cu);
    g_ld64_r(c, 8, 0x25fb3d0u);
    c->x[1] = 0x1ceae1bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839798u);
    g_ld64_r(c, 8, 0x25fb3d8u);
    c->x[1] = 0x1ceae3eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18397b4u);
    g_ld64_r(c, 8, 0x25fb3e0u);
    c->x[1] = 0x1ceae5eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18397d0u);
    g_ld64_r(c, 8, 0x25fb3e8u);
    c->x[1] = 0x1ceae7dull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18397ecu);
    g_ld64_r(c, 8, 0x25fb3f0u);
    c->x[1] = 0x1ceae93ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839808u);
    g_ld64_r(c, 8, 0x25fb3f8u);
    c->x[1] = 0x1ceaea4ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839824u);
    g_ld64_r(c, 8, 0x25fb400u);
    c->x[1] = 0x1ceaec6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839840u);
    g_ld64_r(c, 8, 0x25fb408u);
    c->x[1] = 0x1ceaee8ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183985cu);
    g_ld64_r(c, 8, 0x25fb410u);
    c->x[1] = 0x1ceaf0aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839878u);
    g_ld64_r(c, 8, 0x25fb418u);
    c->x[1] = 0x1ceaf29ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839894u);
    g_ld64_r(c, 8, 0x25fabc8u);
    c->x[1] = 0x1ceaf42ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18398b0u);
    g_ld64_r(c, 8, 0x25fabd0u);
    c->x[1] = 0x1ceaf5dull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18398ccu);
    g_ld64_r(c, 8, 0x25fb420u);
    c->x[1] = 0x1ceaf75ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18398e8u);
    g_ld64_r(c, 8, 0x25fabe0u);
    c->x[1] = 0x1ceaf99ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839904u);
    g_ld64_r(c, 8, 0x25fabd8u);
    c->x[1] = 0x1ceafbdull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839920u);
    g_ld64_r(c, 8, 0x25fb428u);
    c->x[1] = 0x1ceafe1ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183993cu);
    g_ld64_r(c, 8, 0x25fabf0u);
    c->x[1] = 0x1ceb003ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839958u);
    g_ld64_r(c, 8, 0x25fabf8u);
    c->x[1] = 0x1ceb021ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839974u);
    g_ld64_r(c, 8, 0x25fabe8u);
    c->x[1] = 0x1ceb049ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839990u);
    g_ld64_r(c, 8, 0x25fac00u);
    c->x[1] = 0x1ceb05cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18399acu);
    g_ld64_r(c, 8, 0x25fb430u);
    c->x[1] = 0x1ceb06dull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18399c8u);
    g_ld64_r(c, 8, 0x25fb438u);
    c->x[1] = 0x1ceb083ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x18399e4u);
    g_ld64_r(c, 8, 0x25fa9d0u);
    c->x[1] = 0x1ceb09aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839a00u);
    g_ld64_r(c, 8, 0x25fa9e0u);
    c->x[1] = 0x1ceb0a8ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839a1cu);
    g_ld64_r(c, 8, 0x25fb440u);
    c->x[1] = 0x1ceb0b7ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839a38u);
    g_ld64_r(c, 8, 0x25fad20u);
    c->x[1] = 0x1ceb0ceull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839a54u);
    g_ld64_r(c, 8, 0x25fb448u);
    c->x[1] = 0x1ceb0e5ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839a70u);
    g_ld64_r(c, 8, 0x25fac78u);
    c->x[1] = 0x1ceb0ffull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839a8cu);
    g_ld64_r(c, 8, 0x25fac70u);
    c->x[1] = 0x1ceb11bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839aa8u);
    g_ld64_r(c, 8, 0x25fac80u);
    c->x[1] = 0x1ceb13bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839ac4u);
    g_ld64_r(c, 8, 0x25facc0u);
    c->x[1] = 0x1ceb157ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839ae0u);
    g_ld64_r(c, 8, 0x25fb450u);
    c->x[1] = 0x1ceb17aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839afcu);
    g_ld64_r(c, 8, 0x25fb458u);
    c->x[1] = 0x1ceb19aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839b18u);
    g_ld64_r(c, 8, 0x25fb460u);
    c->x[1] = 0x1ceb1bdull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839b34u);
    g_ld64_r(c, 8, 0x25facc8u);
    c->x[1] = 0x1ceb1d1ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839b50u);
    g_ld64_r(c, 8, 0x25fac90u);
    c->x[1] = 0x1ceb1e3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839b6cu);
    g_ld64_r(c, 8, 0x25fb468u);
    c->x[1] = 0x1ceb1faull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839b88u);
    g_ld64_r(c, 8, 0x25facd0u);
    c->x[1] = 0x1ceb212ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839ba4u);
    g_ld64_r(c, 8, 0x25fb470u);
    c->x[1] = 0x1ceb22bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839bc0u);
    g_ld64_r(c, 8, 0x25fb478u);
    c->x[1] = 0x1ceb247ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839bdcu);
    g_ld64_r(c, 8, 0x25fb480u);
    c->x[1] = 0x1ceb263ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839bf8u);
    g_ld64_r(c, 8, 0x25fb488u);
    c->x[1] = 0x1ceb274ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839c14u);
    g_ld64_r(c, 8, 0x25fb490u);
    c->x[1] = 0x1ceb285ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839c30u);
    g_ld64_r(c, 8, 0x25faa60u);
    c->x[1] = 0x1ceb29aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839c4cu);
    g_ld64_r(c, 8, 0x25fb498u);
    c->x[1] = 0x1ceb2adull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839c68u);
    g_ld64_r(c, 8, 0x25fb4a0u);
    c->x[1] = 0x1ceb2c5ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839c84u);
    g_ld64_r(c, 8, 0x25faa68u);
    c->x[1] = 0x1ceb2daull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839ca0u);
    g_ld64_r(c, 8, 0x25fadd8u);
    c->x[1] = 0x1ceb2f8ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839cbcu);
    g_ld64_r(c, 8, 0x25fadd0u);
    c->x[1] = 0x1ceb318ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839cd8u);
    g_ld64_r(c, 8, 0x25fade8u);
    c->x[1] = 0x1ceb337ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839cf4u);
    g_ld64_r(c, 8, 0x25fade0u);
    c->x[1] = 0x1ceb354ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839d10u);
    g_ld64_r(c, 8, 0x25fb4a8u);
    c->x[1] = 0x1ceb372ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839d2cu);
    g_ld64_r(c, 8, 0x25fb4b0u);
    c->x[1] = 0x1ceb38eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839d48u);
    g_ld64_r(c, 8, 0x25fb4b8u);
    c->x[1] = 0x1ceb3abull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839d64u);
    g_ld64_r(c, 8, 0x25fadf0u);
    c->x[1] = 0x1ceb3c3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839d80u);
    g_ld64_r(c, 8, 0x25fb4c0u);
    c->x[1] = 0x1ceb3deull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839d9cu);
    g_ld64_r(c, 8, 0x25fb4c8u);
    c->x[1] = 0x1ceb3f4ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839db8u);
    g_ld64_r(c, 8, 0x25fb4d0u);
    c->x[1] = 0x1ceb405ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839dd4u);
    g_ld64_r(c, 8, 0x25fb4d8u);
    c->x[1] = 0x1ceb423ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839df0u);
    g_ld64_r(c, 8, 0x25fb4e0u);
    c->x[1] = 0x1ceb446ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839e0cu);
    g_ld64_r(c, 8, 0x25fb4e8u);
    c->x[1] = 0x1ceb464ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839e28u);
    g_ld64_r(c, 8, 0x25fb4f0u);
    c->x[1] = 0x1ceb47cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839e44u);
    g_ld64_r(c, 8, 0x25fb4f8u);
    c->x[1] = 0x1ceb491ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839e60u);
    g_ld64_r(c, 8, 0x25fb500u);
    c->x[1] = 0x1ceb4a7ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839e7cu);
    g_ld64_r(c, 8, 0x25fac60u);
    c->x[1] = 0x1ceb4c0ull;
    TAIL_CALL(f_183952c_c1(c));
}
static __attribute__((noinline, unused)) void f_183952c_c1(Cpu *c) {
L_1839e8c:;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839e98u);
    g_ld64_r(c, 8, 0x25fb508u);
    c->x[1] = 0x1ceb4dcull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839eb4u);
    g_ld64_r(c, 8, 0x25fb510u);
    c->x[1] = 0x1ceb4f3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839ed0u);
    g_ld64_r(c, 8, 0x25facb0u);
    c->x[1] = 0x1ceb511ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839eecu);
    g_ld64_r(c, 8, 0x25fb518u);
    c->x[1] = 0x1ceb52dull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839f08u);
    g_ld64_r(c, 8, 0x25fb520u);
    c->x[1] = 0x1ceb549ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839f24u);
    g_ld64_r(c, 8, 0x25fb528u);
    c->x[1] = 0x1ceb567ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839f40u);
    g_ld64_r(c, 8, 0x25fb530u);
    c->x[1] = 0x1ceb57dull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839f5cu);
    g_ld64_r(c, 8, 0x25fac68u);
    c->x[1] = 0x1ceb596ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839f78u);
    g_ld64_r(c, 8, 0x25fb538u);
    c->x[1] = 0x1ceb5b2ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839f94u);
    g_ld64_r(c, 8, 0x25fb540u);
    c->x[1] = 0x1ceb5c9ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839fb0u);
    g_ld64_r(c, 8, 0x25fae90u);
    c->x[1] = 0x1ceb5e7ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839fccu);
    g_ld64_r(c, 8, 0x25fb548u);
    c->x[1] = 0x1ceb60cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1839fe8u);
    g_ld64_r(c, 8, 0x25fb550u);
    c->x[1] = 0x1ceb628ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a004u);
    g_ld64_r(c, 8, 0x25fb558u);
    c->x[1] = 0x1ceb646ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a020u);
    g_ld64_r(c, 8, 0x25fb560u);
    c->x[1] = 0x1ceb65cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a03cu);
    g_ld64_r(c, 8, 0x25faa38u);
    c->x[1] = 0x1ceb676ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a058u);
    g_ld64_r(c, 8, 0x25faa30u);
    c->x[1] = 0x1ceb692ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a074u);
    g_ld64_r(c, 8, 0x25faa40u);
    c->x[1] = 0x1ceb6adull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a090u);
    g_ld64_r(c, 8, 0x25fb568u);
    c->x[1] = 0x1ceb6cbull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a0acu);
    g_ld64_r(c, 8, 0x25fb570u);
    c->x[1] = 0x1ceb6ebull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a0c8u);
    g_ld64_r(c, 8, 0x25fb578u);
    c->x[1] = 0x1ceb703ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a0e4u);
    g_ld64_r(c, 8, 0x25faa48u);
    c->x[1] = 0x1ceb717ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a100u);
    g_ld64_r(c, 8, 0x25fb580u);
    c->x[1] = 0x1ceb72eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a11cu);
    g_ld64_r(c, 8, 0x25fb010u);
    c->x[1] = 0x1ceb740ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a138u);
    g_ld64_r(c, 8, 0x25faa50u);
    c->x[1] = 0x1ceb74dull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a154u);
    g_ld64_r(c, 8, 0x25faa58u);
    c->x[1] = 0x1ceb761ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a170u);
    g_ld64_r(c, 8, 0x25fa9c8u);
    c->x[1] = 0x1ceb77bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a18cu);
    g_ld64_r(c, 8, 0x25fb588u);
    c->x[1] = 0x1ceb79aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a1a8u);
    g_ld64_r(c, 8, 0x25fb590u);
    c->x[1] = 0x1ceb7b1ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a1c4u);
    g_ld64_r(c, 8, 0x25fb598u);
    c->x[1] = 0x1ceb7caull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a1e0u);
    g_ld64_r(c, 8, 0x25fb5a0u);
    c->x[1] = 0x1ceb7dbull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a1fcu);
    g_ld64_r(c, 8, 0x25fb5a8u);
    c->x[1] = 0x1ceb7efull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a218u);
    g_ld64_r(c, 8, 0x25fac10u);
    c->x[1] = 0x1ceb80aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a234u);
    g_ld64_r(c, 8, 0x25fac18u);
    c->x[1] = 0x1ceb827ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a250u);
    g_ld64_r(c, 8, 0x25fac20u);
    c->x[1] = 0x1ceb841ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a26cu);
    g_ld64_r(c, 8, 0x25fac30u);
    c->x[1] = 0x1ceb85cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a288u);
    g_ld64_r(c, 8, 0x25fb5b0u);
    c->x[1] = 0x1ceb876ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a2a4u);
    g_ld64_r(c, 8, 0x25fb5b8u);
    c->x[1] = 0x1ceb891ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a2c0u);
    g_ld64_r(c, 8, 0x25fb5c0u);
    c->x[1] = 0x1ceb8abull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a2dcu);
    g_ld64_r(c, 8, 0x25fb5c8u);
    c->x[1] = 0x1ceb8c6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a2f8u);
    g_ld64_r(c, 8, 0x25fac28u);
    c->x[1] = 0x1ceb8e1ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a314u);
    g_ld64_r(c, 8, 0x25fb5d0u);
    c->x[1] = 0x1ceb8fcull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a330u);
    g_ld64_r(c, 8, 0x25faeb8u);
    c->x[1] = 0x1ceb917ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a34cu);
    g_ld64_r(c, 8, 0x25fac38u);
    c->x[1] = 0x1ceb932ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a368u);
    g_ld64_r(c, 8, 0x25fb5d8u);
    c->x[1] = 0x1ceb94eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a384u);
    g_ld64_r(c, 8, 0x25faec0u);
    c->x[1] = 0x1ceb96aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a3a0u);
    g_ld64_r(c, 8, 0x25fb5e0u);
    c->x[1] = 0x1ceb98full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a3bcu);
    g_ld64_r(c, 8, 0x25fac40u);
    c->x[1] = 0x1ceb9afull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a3d8u);
    g_ld64_r(c, 8, 0x25fac48u);
    c->x[1] = 0x1ceb9d4ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a3f4u);
    g_ld64_r(c, 8, 0x25faca0u);
    c->x[1] = 0x1ceb9f0ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a410u);
    g_ld64_r(c, 8, 0x25fb5e8u);
    c->x[1] = 0x1ceba18ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a42cu);
    g_ld64_r(c, 8, 0x25fb5f0u);
    c->x[1] = 0x1ceba42ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a448u);
    g_ld64_r(c, 8, 0x25fb5f8u);
    c->x[1] = 0x1ceba5dull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a464u);
    g_ld64_r(c, 8, 0x25fb600u);
    c->x[1] = 0x1ceba7full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a480u);
    g_ld64_r(c, 8, 0x25fb608u);
    c->x[1] = 0x1cebaa0ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a49cu);
    g_ld64_r(c, 8, 0x25fb610u);
    c->x[1] = 0x1cebabaull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a4b8u);
    g_ld64_r(c, 8, 0x25fb618u);
    c->x[1] = 0x1cebad5ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a4d4u);
    g_ld64_r(c, 8, 0x25fb620u);
    c->x[1] = 0x1cebaefull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a4f0u);
    g_ld64_r(c, 8, 0x25fb628u);
    c->x[1] = 0x1cebb0aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a50cu);
    g_ld64_r(c, 8, 0x25fb630u);
    c->x[1] = 0x1cebb24ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a528u);
    g_ld64_r(c, 8, 0x25fb638u);
    c->x[1] = 0x1cebb3full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a544u);
    g_ld64_r(c, 8, 0x25fb640u);
    c->x[1] = 0x1cebb5aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a560u);
    g_ld64_r(c, 8, 0x25fb648u);
    c->x[1] = 0x1cebb76ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a57cu);
    g_ld64_r(c, 8, 0x25fb650u);
    c->x[1] = 0x1cebb92ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a598u);
    g_ld64_r(c, 8, 0x25fb658u);
    c->x[1] = 0x1cebbb7ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a5b4u);
    g_ld64_r(c, 8, 0x25fb660u);
    c->x[1] = 0x1cebbdfull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a5d0u);
    g_ld64_r(c, 8, 0x25fb668u);
    c->x[1] = 0x1cebbfaull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a5ecu);
    g_ld64_r(c, 8, 0x25fb670u);
    c->x[1] = 0x1cebc1full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a608u);
    g_ld64_r(c, 8, 0x25fb678u);
    c->x[1] = 0x1cebc41ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a624u);
    g_ld64_r(c, 8, 0x25fb680u);
    c->x[1] = 0x1cebc66ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a640u);
    g_ld64_r(c, 8, 0x25fb688u);
    c->x[1] = 0x1cebc85ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a65cu);
    g_ld64_r(c, 8, 0x25fb690u);
    c->x[1] = 0x1cebca6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a678u);
    g_ld64_r(c, 8, 0x25fae98u);
    c->x[1] = 0x1cebcc0ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a694u);
    g_ld64_r(c, 8, 0x25faea0u);
    c->x[1] = 0x1cebcd8ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a6b0u);
    g_ld64_r(c, 8, 0x25fb698u);
    c->x[1] = 0x1cebcf0ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a6ccu);
    g_ld64_r(c, 8, 0x25fb6a0u);
    c->x[1] = 0x1cebd08ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a6e8u);
    g_ld64_r(c, 8, 0x25fb6a8u);
    c->x[1] = 0x1cebd21ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a704u);
    g_ld64_r(c, 8, 0x25fb6b0u);
    c->x[1] = 0x1cebd43ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a720u);
    g_ld64_r(c, 8, 0x25fb6b8u);
    c->x[1] = 0x1cebd5bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a73cu);
    g_ld64_r(c, 8, 0x25fb6c0u);
    c->x[1] = 0x1cebd73ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a758u);
    g_ld64_r(c, 8, 0x25fb6c8u);
    c->x[1] = 0x1cebd8bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a774u);
    g_ld64_r(c, 8, 0x25fb6d0u);
    c->x[1] = 0x1cebda3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a790u);
    g_ld64_r(c, 8, 0x25fb6d8u);
    c->x[1] = 0x1cebdbcull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a7acu);
    g_ld64_r(c, 8, 0x25fb6e0u);
    c->x[1] = 0x1cebddeull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a7c8u);
    g_ld64_r(c, 8, 0x25fb6e8u);
    c->x[1] = 0x1cebdf6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a7e4u);
    g_ld64_r(c, 8, 0x25fb6f0u);
    TAIL_CALL(f_183952c_c2(c));
}
static __attribute__((noinline, unused)) void f_183952c_c2(Cpu *c) {
L_183a7ec:;
    c->x[1] = 0x1cebe0cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a800u);
    g_ld64_r(c, 8, 0x25faca8u);
    c->x[1] = 0x1cebe21ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a81cu);
    g_ld64_r(c, 8, 0x25fb6f8u);
    c->x[1] = 0x1cebe3full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a838u);
    g_ld64_r(c, 8, 0x25fac98u);
    c->x[1] = 0x1cebe52ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a854u);
    g_ld64_r(c, 8, 0x25fb700u);
    c->x[1] = 0x1cebe6aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a870u);
    g_ld64_r(c, 8, 0x25fb708u);
    c->x[1] = 0x1cebe84ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a88cu);
    g_ld64_r(c, 8, 0x25fb710u);
    c->x[1] = 0x1cebe9cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a8a8u);
    g_ld64_r(c, 8, 0x25fb718u);
    c->x[1] = 0x1cebeafull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a8c4u);
    g_ld64_r(c, 8, 0x25fb720u);
    c->x[1] = 0x1cebec3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a8e0u);
    g_ld64_r(c, 8, 0x25fb728u);
    c->x[1] = 0x1cebed6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a8fcu);
    g_ld64_r(c, 8, 0x25fb730u);
    c->x[1] = 0x1cebeeaull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a918u);
    g_ld64_r(c, 8, 0x25fb738u);
    c->x[1] = 0x1cebefdull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a934u);
    g_ld64_r(c, 8, 0x25fb740u);
    c->x[1] = 0x1cebf11ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a950u);
    g_ld64_r(c, 8, 0x25fb748u);
    c->x[1] = 0x1cebf25ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a96cu);
    g_ld64_r(c, 8, 0x25fb750u);
    c->x[1] = 0x1cebf3aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a988u);
    g_ld64_r(c, 8, 0x25fb758u);
    c->x[1] = 0x1cebf4full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a9a4u);
    g_ld64_r(c, 8, 0x25fb760u);
    c->x[1] = 0x1cebf6dull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a9c0u);
    g_ld64_r(c, 8, 0x25fb768u);
    c->x[1] = 0x1cebf81ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a9dcu);
    g_ld64_r(c, 8, 0x25fb770u);
    c->x[1] = 0x1cebf9dull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183a9f8u);
    g_ld64_r(c, 8, 0x25fb778u);
    c->x[1] = 0x1cebfbbull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183aa14u);
    g_ld64_r(c, 8, 0x25faea8u);
    c->x[1] = 0x1cebfd1ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183aa30u);
    g_ld64_r(c, 8, 0x25fb780u);
    c->x[1] = 0x1cebfe6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183aa4cu);
    g_ld64_r(c, 8, 0x25fb788u);
    c->x[1] = 0x1cebffcull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183aa68u);
    g_ld64_r(c, 8, 0x25fb790u);
    c->x[1] = 0x1cec017ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183aa84u);
    g_ld64_r(c, 8, 0x25fb798u);
    c->x[1] = 0x1cec02full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183aaa0u);
    g_ld64_r(c, 8, 0x25fb7a0u);
    c->x[1] = 0x1cec049ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183aabcu);
    g_ld64_r(c, 8, 0x25fb7a8u);
    c->x[1] = 0x1cec062ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183aad8u);
    g_ld64_r(c, 8, 0x25fb7b0u);
    c->x[1] = 0x1cec074ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183aaf4u);
    g_ld64_r(c, 8, 0x25fb7b8u);
    c->x[1] = 0x1cec089ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ab10u);
    g_ld64_r(c, 8, 0x25fae70u);
    c->x[1] = 0x1cec0a4ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ab2cu);
    g_ld64_r(c, 8, 0x25fae68u);
    c->x[1] = 0x1cec0c1ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ab48u);
    g_ld64_r(c, 8, 0x25fae78u);
    c->x[1] = 0x1cec0e2ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ab64u);
    g_ld64_r(c, 8, 0x25fae80u);
    c->x[1] = 0x1cec0ffull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ab80u);
    g_ld64_r(c, 8, 0x25fb7c0u);
    c->x[1] = 0x1cec11cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ab9cu);
    g_ld64_r(c, 8, 0x25fb7c8u);
    c->x[1] = 0x1cec138ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183abb8u);
    g_ld64_r(c, 8, 0x25fb7d0u);
    c->x[1] = 0x1cec154ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183abd4u);
    g_ld64_r(c, 8, 0x25fb7d8u);
    c->x[1] = 0x1cec174ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183abf0u);
    g_ld64_r(c, 8, 0x25fb7e0u);
    c->x[1] = 0x1cec195ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ac0cu);
    g_ld64_r(c, 8, 0x25fb7e8u);
    c->x[1] = 0x1cec1b7ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ac28u);
    g_ld64_r(c, 8, 0x25fb7f0u);
    c->x[1] = 0x1cec1d9ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ac44u);
    g_ld64_r(c, 8, 0x25fb7f8u);
    c->x[1] = 0x1cec1fdull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ac60u);
    g_ld64_r(c, 8, 0x25fb800u);
    c->x[1] = 0x1cec21eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ac7cu);
    g_ld64_r(c, 8, 0x25fb808u);
    c->x[1] = 0x1cec23bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ac98u);
    g_ld64_r(c, 8, 0x25fb810u);
    c->x[1] = 0x1cec258ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183acb4u);
    g_ld64_r(c, 8, 0x25fb818u);
    c->x[1] = 0x1cec274ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183acd0u);
    g_ld64_r(c, 8, 0x25fb820u);
    c->x[1] = 0x1cec290ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183acecu);
    g_ld64_r(c, 8, 0x25fb828u);
    c->x[1] = 0x1cec2b0ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ad08u);
    g_ld64_r(c, 8, 0x25fb830u);
    c->x[1] = 0x1cec2d1ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ad24u);
    g_ld64_r(c, 8, 0x25fb838u);
    c->x[1] = 0x1cec2f3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ad40u);
    g_ld64_r(c, 8, 0x25fb840u);
    c->x[1] = 0x1cec315ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ad5cu);
    g_ld64_r(c, 8, 0x25fb848u);
    c->x[1] = 0x1cec339ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ad78u);
    g_ld64_r(c, 8, 0x25fae88u);
    c->x[1] = 0x1cec34eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ad94u);
    g_ld64_r(c, 8, 0x25fb850u);
    c->x[1] = 0x1cec361ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183adb0u);
    g_ld64_r(c, 8, 0x25fb858u);
    c->x[1] = 0x1cec379ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183adccu);
    g_ld64_r(c, 8, 0x25fb860u);
    c->x[1] = 0x1cec393ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ade8u);
    g_ld64_r(c, 8, 0x25fb868u);
    c->x[1] = 0x1cec3a9ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ae04u);
    g_ld64_r(c, 8, 0x25fb870u);
    c->x[1] = 0x1cec3bfull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ae20u);
    g_ld64_r(c, 8, 0x25fb878u);
    c->x[1] = 0x1cec3d4ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ae3cu);
    g_ld64_r(c, 8, 0x25fb880u);
    c->x[1] = 0x1cec3e9ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ae58u);
    g_ld64_r(c, 8, 0x25fb888u);
    c->x[1] = 0x1cec402ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ae74u);
    g_ld64_r(c, 8, 0x25fb890u);
    c->x[1] = 0x1cec41cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ae90u);
    g_ld64_r(c, 8, 0x25fb898u);
    c->x[1] = 0x1cec437ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183aeacu);
    g_ld64_r(c, 8, 0x25fb8a0u);
    c->x[1] = 0x1cec452ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183aec8u);
    g_ld64_r(c, 8, 0x25fb8a8u);
    c->x[1] = 0x1cec46full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183aee4u);
    g_ld64_r(c, 8, 0x25fb8b0u);
    c->x[1] = 0x1cec481ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183af00u);
    g_ld64_r(c, 8, 0x25fb8b8u);
    c->x[1] = 0x1cec496ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183af1cu);
    g_ld64_r(c, 8, 0x25fab40u);
    c->x[1] = 0x1cec4afull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183af38u);
    g_ld64_r(c, 8, 0x25fad60u);
    c->x[1] = 0x1cec4cbull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183af54u);
    g_ld64_r(c, 8, 0x25fad50u);
    c->x[1] = 0x1cec4e5ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183af70u);
    g_ld64_r(c, 8, 0x25fb8c0u);
    c->x[1] = 0x1cec503ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183af8cu);
    g_ld64_r(c, 8, 0x25fb8c8u);
    c->x[1] = 0x1cec520ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183afa8u);
    g_ld64_r(c, 8, 0x25fb8d0u);
    c->x[1] = 0x1cec540ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183afc4u);
    g_ld64_r(c, 8, 0x25fb8d8u);
    c->x[1] = 0x1cec569ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183afe0u);
    g_ld64_r(c, 8, 0x25fb8e0u);
    c->x[1] = 0x1cec58full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183affcu);
    g_ld64_r(c, 8, 0x25fb8e8u);
    c->x[1] = 0x1cec5abull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b018u);
    g_ld64_r(c, 8, 0x25fb8f0u);
    c->x[1] = 0x1cec5c5ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b034u);
    g_ld64_r(c, 8, 0x25fb8f8u);
    c->x[1] = 0x1cec5e3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b050u);
    g_ld64_r(c, 8, 0x25fb900u);
    c->x[1] = 0x1cec600ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b06cu);
    g_ld64_r(c, 8, 0x25fb908u);
    c->x[1] = 0x1cec620ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b088u);
    g_ld64_r(c, 8, 0x25fb910u);
    c->x[1] = 0x1cec649ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b0a4u);
    g_ld64_r(c, 8, 0x25fb918u);
    c->x[1] = 0x1cec66full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b0c0u);
    g_ld64_r(c, 8, 0x25fab60u);
    c->x[1] = 0x1cec688ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b0dcu);
    g_ld64_r(c, 8, 0x25fad68u);
    c->x[1] = 0x1cec6a4ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b0f8u);
    g_ld64_r(c, 8, 0x25fb920u);
    c->x[1] = 0x1cec6bcull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b114u);
    g_ld64_r(c, 8, 0x25fae00u);
    c->x[1] = 0x1cec6d6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b130u);
    g_ld64_r(c, 8, 0x25fb928u);
    c->x[1] = 0x1cec6f2ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b14cu);
    TAIL_CALL(f_183952c_c3(c));
}
static __attribute__((noinline, unused)) void f_183952c_c3(Cpu *c) {
L_183b14c:;
    g_ld64_r(c, 8, 0x25fb930u);
    c->x[1] = 0x1cec70aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b168u);
    g_ld64_r(c, 8, 0x25fb938u);
    c->x[1] = 0x1cec724ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b184u);
    g_ld64_r(c, 8, 0x25fab70u);
    c->x[1] = 0x1cec743ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b1a0u);
    g_ld64_r(c, 8, 0x25fad40u);
    c->x[1] = 0x1cec765ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b1bcu);
    g_ld64_r(c, 8, 0x25fb940u);
    c->x[1] = 0x1cec787ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b1d8u);
    g_ld64_r(c, 8, 0x25fb948u);
    c->x[1] = 0x1cec7a6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b1f4u);
    g_ld64_r(c, 8, 0x25fb950u);
    c->x[1] = 0x1cec7ceull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b210u);
    g_ld64_r(c, 8, 0x25fb958u);
    c->x[1] = 0x1cec7ecull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b22cu);
    g_ld64_r(c, 8, 0x25fb960u);
    c->x[1] = 0x1cec818ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b248u);
    g_ld64_r(c, 8, 0x25fb968u);
    c->x[1] = 0x1cec844ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b264u);
    g_ld64_r(c, 8, 0x25fb970u);
    c->x[1] = 0x1cec86cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b280u);
    g_ld64_r(c, 8, 0x25fb978u);
    c->x[1] = 0x1cec88aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b29cu);
    g_ld64_r(c, 8, 0x25fb980u);
    c->x[1] = 0x1cec8b6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b2b8u);
    g_ld64_r(c, 8, 0x25fb988u);
    c->x[1] = 0x1cec8e2ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b2d4u);
    g_ld64_r(c, 8, 0x25fb990u);
    c->x[1] = 0x1cec906ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b2f0u);
    g_ld64_r(c, 8, 0x25fb998u);
    c->x[1] = 0x1cec92aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b30cu);
    g_ld64_r(c, 8, 0x25fb9a0u);
    c->x[1] = 0x1cec957ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b328u);
    g_ld64_r(c, 8, 0x25fb9a8u);
    c->x[1] = 0x1cec984ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b344u);
    g_ld64_r(c, 8, 0x25fb9b0u);
    c->x[1] = 0x1cec9b0ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b360u);
    g_ld64_r(c, 8, 0x25fb9b8u);
    c->x[1] = 0x1cec9dcull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b37cu);
    g_ld64_r(c, 8, 0x25fb9c0u);
    c->x[1] = 0x1ceca08ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b398u);
    g_ld64_r(c, 8, 0x25fb9c8u);
    c->x[1] = 0x1ceca34ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b3b4u);
    g_ld64_r(c, 8, 0x25fb9d0u);
    c->x[1] = 0x1ceca60ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b3d0u);
    g_ld64_r(c, 8, 0x25fb9d8u);
    c->x[1] = 0x1ceca8cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b3ecu);
    g_ld64_r(c, 8, 0x25fb9e0u);
    c->x[1] = 0x1cecab6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b408u);
    g_ld64_r(c, 8, 0x25fb9e8u);
    c->x[1] = 0x1cecae6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b424u);
    g_ld64_r(c, 8, 0x25fb9f0u);
    c->x[1] = 0x1cecb16ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b440u);
    g_ld64_r(c, 8, 0x25fb9f8u);
    c->x[1] = 0x1cecb3cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b45cu);
    g_ld64_r(c, 8, 0x25fab68u);
    c->x[1] = 0x1cecb57ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b478u);
    g_ld64_r(c, 8, 0x25fad78u);
    c->x[1] = 0x1cecb72ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b494u);
    g_ld64_r(c, 8, 0x25fae08u);
    c->x[1] = 0x1cecb8eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b4b0u);
    g_ld64_r(c, 8, 0x25fba00u);
    c->x[1] = 0x1cecbacull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b4ccu);
    g_ld64_r(c, 8, 0x25fae18u);
    c->x[1] = 0x1cecbd3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b4e8u);
    g_ld64_r(c, 8, 0x25fba08u);
    c->x[1] = 0x1cecbeeull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b504u);
    g_ld64_r(c, 8, 0x25fba10u);
    c->x[1] = 0x1cecc0aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b520u);
    g_ld64_r(c, 8, 0x25fba18u);
    c->x[1] = 0x1cecc28ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b53cu);
    g_ld64_r(c, 8, 0x25fba20u);
    c->x[1] = 0x1cecc4full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b558u);
    g_ld64_r(c, 8, 0x25fab48u);
    c->x[1] = 0x1cecc6full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b574u);
    g_ld64_r(c, 8, 0x25fab50u);
    c->x[1] = 0x1cecc96ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b590u);
    g_ld64_r(c, 8, 0x25fad70u);
    c->x[1] = 0x1ceccbeull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b5acu);
    g_ld64_r(c, 8, 0x25fab58u);
    c->x[1] = 0x1ceccdfull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b5c8u);
    g_ld64_r(c, 8, 0x25fae48u);
    c->x[1] = 0x1cecd08ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b5e4u);
    g_ld64_r(c, 8, 0x25fae38u);
    c->x[1] = 0x1cecd2bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b600u);
    g_ld64_r(c, 8, 0x25fae40u);
    c->x[1] = 0x1cecd4cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b61cu);
    g_ld64_r(c, 8, 0x25fba28u);
    c->x[1] = 0x1cecd73ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b638u);
    g_ld64_r(c, 8, 0x25fba30u);
    c->x[1] = 0x1cecd9bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b654u);
    g_ld64_r(c, 8, 0x25fba38u);
    c->x[1] = 0x1cecdbcull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b670u);
    g_ld64_r(c, 8, 0x25fba40u);
    c->x[1] = 0x1cecde5ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b68cu);
    g_ld64_r(c, 8, 0x25fba48u);
    c->x[1] = 0x1cece08ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b6a8u);
    g_ld64_r(c, 8, 0x25fba50u);
    c->x[1] = 0x1cece29ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b6c4u);
    g_ld64_r(c, 8, 0x25fab28u);
    c->x[1] = 0x1cece49ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b6e0u);
    g_ld64_r(c, 8, 0x25fab38u);
    c->x[1] = 0x1cece67ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b6fcu);
    g_ld64_r(c, 8, 0x25fab30u);
    c->x[1] = 0x1cece8aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b718u);
    g_ld64_r(c, 8, 0x25fba58u);
    c->x[1] = 0x1cecea8ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b734u);
    g_ld64_r(c, 8, 0x25fba60u);
    c->x[1] = 0x1cececbull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b750u);
    g_ld64_r(c, 8, 0x25faf00u);
    c->x[1] = 0x1ceceebull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b76cu);
    g_ld64_r(c, 8, 0x25faf08u);
    c->x[1] = 0x1cecf09ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b788u);
    g_ld64_r(c, 8, 0x25fba68u);
    c->x[1] = 0x1cecf28ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b7a4u);
    g_ld64_r(c, 8, 0x25fba70u);
    c->x[1] = 0x1cecf46ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b7c0u);
    g_ld64_r(c, 8, 0x25fba78u);
    c->x[1] = 0x1cecf65ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b7dcu);
    g_ld64_r(c, 8, 0x25fac08u);
    c->x[1] = 0x1cecf80ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b7f8u);
    g_ld64_r(c, 8, 0x25fba80u);
    c->x[1] = 0x1cecf99ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b814u);
    g_ld64_r(c, 8, 0x25fba88u);
    c->x[1] = 0x1cecfb7ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b830u);
    g_ld64_r(c, 8, 0x25fba90u);
    c->x[1] = 0x1cecfd9ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b84cu);
    g_ld64_r(c, 8, 0x25fba98u);
    c->x[1] = 0x1cecfffull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b868u);
    g_ld64_r(c, 8, 0x25fa9f0u);
    c->x[1] = 0x1ced020ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b884u);
    g_ld64_r(c, 8, 0x25fa9f8u);
    c->x[1] = 0x1ced041ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b8a0u);
    g_ld64_r(c, 8, 0x25fbaa0u);
    c->x[1] = 0x1ced066ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b8bcu);
    g_ld64_r(c, 8, 0x25fbaa8u);
    c->x[1] = 0x1ced08bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b8d8u);
    g_ld64_r(c, 8, 0x25fbab0u);
    c->x[1] = 0x1ced0b0ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b8f4u);
    g_ld64_r(c, 8, 0x25fbab8u);
    c->x[1] = 0x1ced0d5ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b910u);
    g_ld64_r(c, 8, 0x25fbac0u);
    c->x[1] = 0x1ced0faull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b92cu);
    g_ld64_r(c, 8, 0x25fbac8u);
    c->x[1] = 0x1ced11full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b948u);
    g_ld64_r(c, 8, 0x25faa00u);
    c->x[1] = 0x1ced13eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b964u);
    g_ld64_r(c, 8, 0x25fa9c0u);
    c->x[1] = 0x1ced15bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b980u);
    g_ld64_r(c, 8, 0x25fbad0u);
    c->x[1] = 0x1ced178ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b99cu);
    g_ld64_r(c, 8, 0x25fbad8u);
    c->x[1] = 0x1ced195ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b9b8u);
    g_ld64_r(c, 8, 0x25fad58u);
    c->x[1] = 0x1ced1b4ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b9d4u);
    g_ld64_r(c, 8, 0x25fad48u);
    c->x[1] = 0x1ced1d9ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183b9f0u);
    g_ld64_r(c, 8, 0x25facf8u);
    c->x[1] = 0x1ced1f8ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ba0cu);
    g_ld64_r(c, 8, 0x25fbae0u);
    c->x[1] = 0x1ced21dull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ba28u);
    g_ld64_r(c, 8, 0x25facf0u);
    c->x[1] = 0x1ced23eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ba44u);
    g_ld64_r(c, 8, 0x25face8u);
    c->x[1] = 0x1ced264ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ba60u);
    g_ld64_r(c, 8, 0x25faef8u);
    c->x[1] = 0x1ced28aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ba7cu);
    g_ld64_r(c, 8, 0x25faf10u);
    c->x[1] = 0x1ced2b0ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183ba98u);
    g_ld64_r(c, 8, 0x25face0u);
    c->x[1] = 0x1ced2ccull;
    g_st64_u(c, 0x100u);
    TAIL_CALL(f_183952c_c4(c));
}
static __attribute__((noinline, unused)) void f_183952c_c4(Cpu *c) {
L_183baac:;
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bab4u);
    g_ld64_r(c, 8, 0x25faf18u);
    c->x[1] = 0x1ced2edull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bad0u);
    g_ld64_r(c, 8, 0x25fbae8u);
    c->x[1] = 0x1ced30full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183baecu);
    g_ld64_r(c, 8, 0x25fa9b8u);
    c->x[1] = 0x1ced331ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bb08u);
    g_ld64_r(c, 8, 0x25fbaf0u);
    c->x[1] = 0x1ced354ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bb24u);
    g_ld64_r(c, 8, 0x25fbaf8u);
    c->x[1] = 0x1ced380ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bb40u);
    g_ld64_r(c, 8, 0x25fbb00u);
    c->x[1] = 0x1ced3adull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bb5cu);
    g_ld64_r(c, 8, 0x25fbb08u);
    c->x[1] = 0x1ced3cfull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bb78u);
    g_ld64_r(c, 8, 0x25fbb10u);
    c->x[1] = 0x1ced3f2ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bb94u);
    g_ld64_r(c, 8, 0x25fad10u);
    c->x[1] = 0x1ced40eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bbb0u);
    g_ld64_r(c, 8, 0x25fbb18u);
    c->x[1] = 0x1ced42bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bbccu);
    g_ld64_r(c, 8, 0x25fbb20u);
    c->x[1] = 0x1ced445ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bbe8u);
    g_ld64_r(c, 8, 0x25fbb28u);
    c->x[1] = 0x1ced460ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bc04u);
    g_ld64_r(c, 8, 0x25fbb30u);
    c->x[1] = 0x1ced47dull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bc20u);
    g_ld64_r(c, 8, 0x25fbb38u);
    c->x[1] = 0x1ced4a8ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bc3cu);
    g_ld64_r(c, 8, 0x25fbb40u);
    c->x[1] = 0x1ced4d3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bc58u);
    g_ld64_r(c, 8, 0x25fbb48u);
    c->x[1] = 0x1ced4f7ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bc74u);
    g_ld64_r(c, 8, 0x25fbb50u);
    c->x[1] = 0x1ced51eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bc90u);
    g_ld64_r(c, 8, 0x25fbb58u);
    c->x[1] = 0x1ced543ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bcacu);
    g_ld64_r(c, 8, 0x25fbb60u);
    c->x[1] = 0x1ced56aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bcc8u);
    g_ld64_r(c, 8, 0x25fbb68u);
    c->x[1] = 0x1ced592ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bce4u);
    g_ld64_r(c, 8, 0x25fbb70u);
    c->x[1] = 0x1ced5b8ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bd00u);
    g_ld64_r(c, 8, 0x25fad18u);
    c->x[1] = 0x1ced5d3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bd1cu);
    g_ld64_r(c, 8, 0x25fbb78u);
    c->x[1] = 0x1ced5f0ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bd38u);
    g_ld64_r(c, 8, 0x25fbb80u);
    c->x[1] = 0x1ced617ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bd54u);
    g_ld64_r(c, 8, 0x25fbb88u);
    c->x[1] = 0x1ced63bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bd70u);
    g_ld64_r(c, 8, 0x25fbb90u);
    c->x[1] = 0x1ced661ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bd8cu);
    g_ld64_r(c, 8, 0x25fbb98u);
    c->x[1] = 0x1ced684ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bda8u);
    g_ld64_r(c, 8, 0x25fbba0u);
    c->x[1] = 0x1ced6a9ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bdc4u);
    g_ld64_r(c, 8, 0x25fbba8u);
    c->x[1] = 0x1ced6d6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bde0u);
    g_ld64_r(c, 8, 0x25fbbb0u);
    c->x[1] = 0x1ced705ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bdfcu);
    g_ld64_r(c, 8, 0x25fad28u);
    c->x[1] = 0x1ced720ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183be18u);
    g_ld64_r(c, 8, 0x25fbbb8u);
    c->x[1] = 0x1ced73cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183be34u);
    g_ld64_r(c, 8, 0x25fbbc0u);
    c->x[1] = 0x1ced759ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183be50u);
    g_ld64_r(c, 8, 0x25fad30u);
    c->x[1] = 0x1ced77bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183be6cu);
    g_ld64_r(c, 8, 0x25fbbc8u);
    c->x[1] = 0x1ced79bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183be88u);
    g_ld64_r(c, 8, 0x25fbbd0u);
    c->x[1] = 0x1ced7c3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bea4u);
    g_ld64_r(c, 8, 0x25fad00u);
    c->x[1] = 0x1ced7dfull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bec0u);
    g_ld64_r(c, 8, 0x25fbbd8u);
    c->x[1] = 0x1ced7fcull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bedcu);
    g_ld64_r(c, 8, 0x25fbbe0u);
    c->x[1] = 0x1ced820ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bef8u);
    g_ld64_r(c, 8, 0x25fad08u);
    c->x[1] = 0x1ced83bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bf14u);
    g_ld64_r(c, 8, 0x25fbbe8u);
    c->x[1] = 0x1ced857ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bf30u);
    g_ld64_r(c, 8, 0x25fae28u);
    c->x[1] = 0x1ced875ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bf4cu);
    g_ld64_r(c, 8, 0x25fae30u);
    c->x[1] = 0x1ced894ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bf68u);
    g_ld64_r(c, 8, 0x25fbbf0u);
    c->x[1] = 0x1ced8b3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bf84u);
    g_ld64_r(c, 8, 0x25fbbf8u);
    c->x[1] = 0x1ced8d7ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bfa0u);
    g_ld64_r(c, 8, 0x25fbc00u);
    c->x[1] = 0x1ced8fdull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bfbcu);
    g_ld64_r(c, 8, 0x25fae58u);
    c->x[1] = 0x1ced921ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bfd8u);
    g_ld64_r(c, 8, 0x25fae50u);
    c->x[1] = 0x1ced940ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183bff4u);
    g_ld64_r(c, 8, 0x25fae60u);
    c->x[1] = 0x1ced95eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c010u);
    g_ld64_r(c, 8, 0x25fadf8u);
    c->x[1] = 0x1ced97cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c02cu);
    g_ld64_r(c, 8, 0x25fbc08u);
    c->x[1] = 0x1ced999ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c048u);
    g_ld64_r(c, 8, 0x25fbc10u);
    c->x[1] = 0x1ced9b6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c064u);
    g_ld64_r(c, 8, 0x25fae20u);
    c->x[1] = 0x1ced9dcull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c080u);
    g_ld64_r(c, 8, 0x25fae10u);
    c->x[1] = 0x1ced9f8ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c09cu);
    g_ld64_r(c, 8, 0x25fbc18u);
    c->x[1] = 0x1ceda16ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c0b8u);
    g_ld64_r(c, 8, 0x25fbc20u);
    c->x[1] = 0x1ceda3bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c0d4u);
    g_ld64_r(c, 8, 0x25fbc28u);
    c->x[1] = 0x1ceda59ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c0f0u);
    g_ld64_r(c, 8, 0x25fbc30u);
    c->x[1] = 0x1ceda85ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c10cu);
    g_ld64_r(c, 8, 0x25fbc38u);
    c->x[1] = 0x1cedab1ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c128u);
    g_ld64_r(c, 8, 0x25fbc40u);
    c->x[1] = 0x1cedadaull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c144u);
    g_ld64_r(c, 8, 0x25faec8u);
    c->x[1] = 0x1cedafeull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c160u);
    g_ld64_r(c, 8, 0x25fad38u);
    c->x[1] = 0x1cedb22ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c17cu);
    g_ld64_r(c, 8, 0x25fbc48u);
    c->x[1] = 0x1cedb47ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c198u);
    g_ld64_r(c, 8, 0x25fbc50u);
    c->x[1] = 0x1cedb6aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c1b4u);
    g_ld64_r(c, 8, 0x25fbc58u);
    c->x[1] = 0x1cedb86ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c1d0u);
    g_ld64_r(c, 8, 0x25fbc60u);
    c->x[1] = 0x1cedba3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c1ecu);
    g_ld64_r(c, 8, 0x25fbc68u);
    c->x[1] = 0x1cedbc1ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c208u);
    g_ld64_r(c, 8, 0x25fbc70u);
    c->x[1] = 0x1cedbe0ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c224u);
    g_ld64_r(c, 8, 0x25fbc78u);
    c->x[1] = 0x1cedc04ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c240u);
    g_ld64_r(c, 8, 0x25fbc80u);
    c->x[1] = 0x1cedc22ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c25cu);
    g_ld64_r(c, 8, 0x25fbc88u);
    c->x[1] = 0x1cedc3full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c278u);
    g_ld64_r(c, 8, 0x25fbc90u);
    c->x[1] = 0x1cedc5bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c294u);
    g_ld64_r(c, 8, 0x25fbc98u);
    c->x[1] = 0x1cedc7bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c2b0u);
    g_ld64_r(c, 8, 0x25fbca0u);
    c->x[1] = 0x1cedca6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c2ccu);
    g_ld64_r(c, 8, 0x25faa20u);
    c->x[1] = 0x1cedcc7ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c2e8u);
    g_ld64_r(c, 8, 0x25fbca8u);
    c->x[1] = 0x1cedce4ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c304u);
    g_ld64_r(c, 8, 0x25fbcb0u);
    c->x[1] = 0x1cedd08ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c320u);
    g_ld64_r(c, 8, 0x25fbcb8u);
    c->x[1] = 0x1cedd23ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c33cu);
    g_ld64_r(c, 8, 0x25fbcc0u);
    c->x[1] = 0x1cedd43ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c358u);
    g_ld64_r(c, 8, 0x25faa08u);
    c->x[1] = 0x1cedd5bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c374u);
    g_ld64_r(c, 8, 0x25fbcc8u);
    c->x[1] = 0x1cedd74ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c390u);
    g_ld64_r(c, 8, 0x25fbcd0u);
    c->x[1] = 0x1cedd8eull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c3acu);
    g_ld64_r(c, 8, 0x25faa10u);
    c->x[1] = 0x1ceddadull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c3c8u);
    g_ld64_r(c, 8, 0x25faa18u);
    c->x[1] = 0x1ceddccull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c3e4u);
    g_ld64_r(c, 8, 0x25fbcd8u);
    c->x[1] = 0x1ceddf3ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c400u);
    g_ld64_r(c, 8, 0x25fbce0u);
    c->x[1] = (uint64_t)(0x1ced000ull);
    TAIL_CALL(f_183952c_c5(c));
}
static __attribute__((noinline, unused)) void f_183952c_c5(Cpu *c) {
L_183c40c:;
    g_addi64(c, 0xe11021u);
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c41cu);
    g_ld64_r(c, 8, 0x25fbce8u);
    c->x[1] = 0x1cede32ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c438u);
    g_ld64_r(c, 8, 0x25fbcf0u);
    c->x[1] = 0x1cede53ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c454u);
    g_ld64_r(c, 8, 0x25fbcf8u);
    c->x[1] = 0x1cede76ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c470u);
    g_ld64_r(c, 8, 0x25fbd00u);
    c->x[1] = 0x1cede97ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c48cu);
    g_ld64_r(c, 8, 0x25fbd08u);
    c->x[1] = 0x1cedebaull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c4a8u);
    g_ld64_r(c, 8, 0x25fbd10u);
    c->x[1] = 0x1ceded6ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c4c4u);
    g_ld64_r(c, 8, 0x25fbd18u);
    c->x[1] = 0x1cedef5ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c4e0u);
    g_ld64_r(c, 8, 0x25fbd20u);
    c->x[1] = 0x1cedf1bull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c4fcu);
    g_ld64_r(c, 8, 0x25fbd28u);
    c->x[1] = 0x1cedf47ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c518u);
    g_ld64_r(c, 8, 0x25fbd30u);
    c->x[1] = 0x1cedf6aull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c534u);
    g_ld64_r(c, 8, 0x25fbd38u);
    c->x[1] = 0x1cedf8full;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c550u);
    g_ld64_r(c, 8, 0x25fbd40u);
    c->x[1] = 0x1cedfb5ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c56cu);
    g_ld64_r(c, 8, 0x25fad80u);
    c->x[1] = 0x1cedfd4ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c588u);
    g_ld64_r(c, 8, 0x25fad88u);
    c->x[1] = 0x1cedff2ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c5a4u);
    g_ld64_r(c, 8, 0x25fbd48u);
    c->x[1] = 0x1cee012ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c5c0u);
    g_ld64_r(c, 8, 0x25fbd50u);
    c->x[1] = 0x1cee034ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c5dcu);
    g_ld64_r(c, 8, 0x25fbd58u);
    c->x[1] = 0x1cee056ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c5f8u);
    g_ld64_r(c, 8, 0x25fbd60u);
    c->x[1] = 0x1cee07cull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c614u);
    g_ld64_r(c, 8, 0x25fa9b0u);
    c->x[1] = 0x1cee098ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c630u);
    g_ld64_r(c, 8, 0x25fabc0u);
    c->x[1] = 0x1cee0aaull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c64cu);
    g_ld64_r(c, 8, 0x25fbd68u);
    c->x[1] = 0x1cee0baull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c668u);
    g_ld64_r(c, 8, 0x25fbd70u);
    c->x[1] = 0x1cee0cfull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c684u);
    g_ld64_r(c, 8, 0x25fa9d8u);
    c->x[1] = 0x1cee0e1ull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c6a0u);
    g_ld64_r(c, 8, 0x25fa9e8u);
    c->x[1] = 0x1cee0edull;
    g_st64_u(c, 0x100u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x183c6bcu);
    g_ld64_r(c, 8, 0x25facd8u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_183952c(Cpu *c) {
    FN_ENTER(0x183952cull);
    TAIL_CALL(f_183952c_c0(c));
}
void f_183c6d4(Cpu *c) {
    FN_ENTER(0x183c6d4ull);
L_183c6d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x17008u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183c6fc; }
    rt_blr(c, 8, 0x183c6f8u);
    goto L_183c700;
L_183c6fc:;
    c->x[30] = 0x183c700ull; f_170f834(c);
L_183c700:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x104c08u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_183c718(Cpu *c) {
    FN_ENTER(0x183c718ull);
L_183c718:;
    if (c->x[0] == 0) { goto L_183c728; }
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_183c72c; }
    TAIL_CALL(rt_br(c, 1));
L_183c728:;
    return;
L_183c72c:;
    TAIL_CALL(f_170f84c(c));
}
void f_183c730(Cpu *c) {
    FN_ENTER(0x183c730ull);
L_183c730:;
    g_ld64_r(c, 8, 0x25fbd78u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_183c7a4; }
    g_ld64_u(c, 0x1009u);
L_183c754:;
    g_ldp64_d(c, 0x3298bu);
    if (c->x[12] == 0) { goto L_183c760; }
    g_st64_u(c, 0x58bu);
L_183c760:;
    g_st64_u(c, 0x95fu);
    if (c->x[11] == 0) { goto L_183c76c; }
    g_st64_u(c, 0x96cu);
L_183c76c:;
    g_st64_u(c, 0x55fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_183c780; }
    g_st64_u(c, 0x40bu);
L_183c780:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_183c790; }
    g_st64_u(c, 0x80cu);
L_183c790:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_183c754; }
    g_st64_u(c, 0x1009u);
L_183c7a4:;
    return;
}
void f_183c7a8(Cpu *c) {
    FN_ENTER(0x183c7a8ull);
L_183c7a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x67fu);
    g_ld64_r(c, 8, 0x25fbd80u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x54d1fu);
    g_ld64_u(c, 0x434u);
    if (c->x[20] == 0) { goto L_183c814; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183c81c; }
    rt_blr(c, 8, 0x183c810u);
    goto L_183c820;
L_183c814:;
    g_st64_u(c, 0x127fu);
    goto L_183c8a8;
L_183c81c:;
    c->x[30] = 0x183c820ull; f_170f834(c);
L_183c820:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x1268u);
    if (COND_CC(c)) { goto L_183c868; }
L_183c848:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_183c870; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_183c848; }
    goto L_183c874;
L_183c868:;
    if (c->x[21] != 0) { goto L_183c874; }
    goto L_183c8a8;
L_183c870:;
    g_mov64(c, 0x2a9u);
L_183c874:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_183c894; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_183c888:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183c888; }
L_183c894:;
    if (c->x[10] == 0) { goto L_183c8a8; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_183c89c:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183c89c; }
L_183c8a8:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp64_d(c, 0xb4fe8u);
    g_ld64_r(c, 20, 0x25fbd90u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x183c8ccu);
    g_ld64_r(c, 8, 0x25fbd98u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_183c8f8; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x533u);
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xa69u);
    goto L_183c8fc;
L_183c8f8:;
    g_st64_u(c, 0x513u);
L_183c8fc:;
    g_ld64_u(c, 0x1109u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x913u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x1109u);
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_183c928(Cpu *c) {
    FN_ENTER(0x183c928ull);
L_183c928:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbd80u);
    g_ld64_r(c, 20, 0x25fbd90u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x183c960u);
    g_ld64_r(c, 8, 0x25fbd98u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_183c98c; }
L_183c97c:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[19]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_183c97c; }
L_183c98c:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_183c9dc; }
    g_ldp64_d(c, 0x3254bu);
    if (c->x[10] == 0) { goto L_183c9a0; }
    g_st64_u(c, 0x54bu);
L_183c9a0:;
    g_st64_u(c, 0x93fu);
    if (c->x[11] == 0) { goto L_183c9ac; }
    g_st64_u(c, 0x96au);
L_183c9ac:;
    g_st64_u(c, 0x53fu);
    g_ld64_u(c, 0x50cu);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_183c9c0; }
    g_st64_u(c, 0x50bu);
L_183c9c0:;
    g_ld64_u(c, 0x90bu);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_NE(c)) { goto L_183c9d0; }
    g_st64_u(c, 0x90au);
L_183c9d0:;
    g_ld64_u(c, 0x1109u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x1109u);
L_183c9dc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x183c9ecu);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xe68u);
    if (c->x[0] == 0) { goto L_183ca18; }
    g_ldst_s(c, 0x1ecdc01u);
    if (c->x[1] == 0) { goto L_183ca24; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_183ca18:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_183ca24:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_170f84c(c));
}
void f_183ca30(Cpu *c) {
    FN_ENTER(0x183ca30ull);
L_183ca30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x183ca44ull; f_183c928(c);
    if (c->x[19] == 0) { goto L_183ca60; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_183ca6c; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_183ca60:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_183ca6c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_183ca7c(Cpu *c) {
    FN_ENTER(0x183ca7cull);
L_183ca7c:;
    g_ldp64_d(c, 0xf0128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[1]);
    g_addi64(c, 0x1129u);
    g_stp64_d(c, 0xf0128u);
    g_ld64_u(c, 0x1408u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_LS(c)) { goto L_183ca9c; }
    g_st64_u(c, 0x1401u);
L_183ca9c:;
    g_ld64_u(c, 0x1808u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_CS(c)) { goto L_183caac; }
    g_st64_u(c, 0x1801u);
L_183caac:;
    return;
}
void f_183cab0(Cpu *c) {
    FN_ENTER(0x183cab0ull);
L_183cab0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6d108u);
    g_ld64_u(c, 0x6c529u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x14d28u);
    g_ld64_u(c, 0x434u);
    if (c->x[20] == 0) { goto L_183cb14; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183cb1c; }
    rt_blr(c, 8, 0x183cb10u);
    goto L_183cb20;
L_183cb14:;
    g_st64_u(c, 0xa7fu);
    goto L_183cba8;
L_183cb1c:;
    c->x[30] = 0x183cb20ull; f_170f834(c);
L_183cb20:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0xa68u);
    if (COND_CC(c)) { goto L_183cb68; }
L_183cb48:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_183cb70; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_183cb48; }
    goto L_183cb74;
L_183cb68:;
    if (c->x[21] != 0) { goto L_183cb74; }
    goto L_183cba8;
L_183cb70:;
    g_mov64(c, 0x2a9u);
L_183cb74:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_183cb94; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_183cb88:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183cb88; }
L_183cb94:;
    if (c->x[10] == 0) { goto L_183cba8; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_183cb9c:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183cb9c; }
L_183cba8:;
    g_ldst_s(c, 0x20ce7fu);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1f80e73u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_183cbc4(Cpu *c) {
    FN_ENTER(0x183cbc4ull);
L_183cbc4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fbda0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x18de97u);
    g_addi64(c, 0x8296u);
    goto L_183cc78;
L_183cbfc:;
    g_ld64_u(c, 0x16f5u);
    if (c->x[21] == 0) { goto L_183cc30; }
    g_addi64(c, 0x502a0u);
    c->x[30] = 0x183cc0cull; f_183c928(c);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x183cc14ull; f_183c928(c);
    g_ldst_s(c, 0x1f0dea8u);
    if (c->x[8] == 0) { goto L_183cc28; }
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x183cc24u);
    goto L_183cc30;
L_183cc28:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x183cc30ull; f_170f84c(c);
L_183cc30:;
    g_ld64_u(c, 0x6e8u);
    if (c->x[8] == 0) { goto L_183cc48; }
L_183cc38:;
    g_mov64(c, 0x117u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_183cc38; }
    goto L_183cc78;
L_183cc48:;
    g_mov64(c, 0x2e8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1dd5fu);
    g_mov64(c, 0x137u);
    if (COND_EQ(c)) { goto L_183cc78; }
L_183cc60:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd17u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_183cc60; }
L_183cc78:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_183cbfc; }
    g_ld64_u(c, 0x1261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x183cc8cull; f_184612c(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xe76u);
    g_stp64_d(c, 0x94fffu);
    c->x[30] = 0x183cca0ull; f_184612c(c);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x668u);
    if (c->x[0] == 0) { goto L_183ccd4; }
    g_ldst_s(c, 0x1ecdc01u);
    if (c->x[1] == 0) { goto L_183cce8; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 1));
L_183ccd4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_183cce8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_170f84c(c));
}
void f_183ccfc(Cpu *c) {
    FN_ENTER(0x183ccfcull);
L_183ccfc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x183cd10ull; f_183cbc4(c);
    if (c->x[19] == 0) { goto L_183cd2c; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_183cd38; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_183cd2c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_183cd38:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_183cd48(Cpu *c) {
    FN_ENTER(0x183cd48ull);
L_183cd48:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x278u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldst_s(c, 0x20df09u);
    if (c->x[9] == 0) { goto L_183cdc8; }
    g_mov64(c, 0x308u);
L_183cd80:;
    g_ld32_u(c, 0x212au);
    g_addsub_rs(c, 0x1515fu);
    if (COND_CS(c)) { goto L_183cd98; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183cd80; }
    goto L_183cda4;
L_183cd98:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183cd80; }
L_183cda4:;
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_183cdc8; }
    g_ld32_u(c, 0x2109u);
    g_addsub_rs(c, 0x1513fu);
    if (COND_HI(c)) { goto L_183cdc8; }
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_183cdc8; }
    g_ld64_u(c, 0x1515u);
    goto L_183cfb8;
L_183cdc8:;
    g_ld64_r(c, 23, 0x25fbd88u);
    c->x[0] = 0x1ce0aeeull;
    g_addi64(c, 0x102e8u);
    g_st64_u(c, 0x3e8u);
    hle_strlen(c);
    g_ld64_r(c, 26, 0x25fb348u);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x348u);
    if (c->x[8] == 0) { goto L_183ce08; }
    rt_blr(c, 8, 0x183ce04u);
    goto L_183ce0c;
L_183ce08:;
    c->x[30] = 0x183ce0cull; f_170f834(c);
L_183ce0c:;
    g_ld64_r(c, 25, 0x25fb350u);
    g_ld64_u(c, 0x328u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    g_st64_u(c, 0x7e8u);
    g_addsub_is(c, 0x2ebfu);
    if (COND_LS(c)) { goto L_183ce38; }
    g_mov64(c, 0x2aau);
    goto L_183ce40;
L_183ce38:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    if (c->x[21] == 0) { goto L_183ce74; }
L_183ce40:;
    g_addi64(c, 0x154bu);
    c->x[9] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_183ce60; }
    c->x[10] = (uint64_t)(c->x[9] - c->x[10]);
L_183ce54:;
    g_addi64(c, 0x414au);
    g_ldst_s(c, 0x4491fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_183ce54; }
L_183ce60:;
    if (c->x[9] == 0) { goto L_183ce74; }
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_183ce68:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183ce68; }
L_183ce74:;
    g_ld64_u(c, 0xa62u);
    c->x[1] = 0x1cee0feull;
    g_addi64(c, 0x3e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x183ce8cull; f_183cfdc(c);
    g_ld64_u(c, 0x348u);
    if (c->x[8] == 0) { goto L_183cea0; }
    c->x[0] = (uint32_t)(0xa8u);
    rt_blr(c, 8, 0x183ce9cu);
    goto L_183cea8;
L_183cea0:;
    c->x[0] = (uint32_t)(0xa8u);
    c->x[30] = 0x183cea8ull; f_170f834(c);
L_183cea8:;
    g_ld64_u(c, 0x328u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e1u);
    g_ldst_s(c, 0x104ea8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x183cec0ull; f_183d090(c);
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_183cf10; }
    g_addi64(c, 0x2027bu);
    goto L_183ced8;
L_183ced0:;
    g_mov64(c, 0x11bu);
    g_mov64(c, 0x128u);
L_183ced8:;
    g_ld32_u(c, 0x2109u);
    g_addsub_rs(c, 0x1513fu);
    if (COND_LS(c)) { goto L_183cef0; }
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183ced0; }
    goto L_183cf18;
L_183cef0:;
    if (COND_CS(c)) { goto L_183cf08; }
    g_mov64(c, 0x11bu);
    g_ldst_s(c, 0x8df69u);
    if (c->x[9] == 0) { goto L_183cf08; }
    g_mov64(c, 0x128u);
    __asm__ volatile("" ::: "memory"); goto L_183ced8;
L_183cf08:;
    g_mov64(c, 0x118u);
    goto L_183cf20;
L_183cf10:;
    g_mov64(c, 0x31bu);
    goto L_183cf20;
L_183cf18:;
    g_mov64(c, 0x118u);
    g_mov64(c, 0x11bu);
L_183cf20:;
    g_ld64_u(c, 0x376u);
    if (c->x[22] != 0) { goto L_183cf90; }
    g_ld64_u(c, 0x348u);
    if (c->x[8] == 0) { goto L_183cf3c; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x183cf38u);
    goto L_183cf44;
L_183cf3c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x183cf44ull; f_170f834(c);
L_183cf44:;
    g_ld64_u(c, 0x328u);
    g_mov64(c, 0x16u);
    g_st32_u(c, 0x32d4u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x1edfu);
    g_ldst_s(c, 0x10cedfu);
    g_stp64_d(c, 0x35b1fu);
    g_st64_u(c, 0x376u);
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2c1u);
    if (c->x[8] == 0) { goto L_183cf7c; }
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0x361u);
L_183cf7c:;
    g_ld64_u(c, 0x1260u);
    c->x[30] = 0x183cf84ull; f_1030558(c);
    g_ld64_u(c, 0x1668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1668u);
L_183cf90:;
    g_st64_u(c, 0x16d5u);
    g_ld64_u(c, 0x7e0u);
    g_addi64(c, 0x102e8u);
    g_st64_u(c, 0x3e8u);
    if (c->x[0] == 0) { goto L_183cfb8; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_183cfb4; }
    rt_blr(c, 8, 0x183cfb0u);
    goto L_183cfb8;
L_183cfb4:;
    c->x[30] = 0x183cfb8ull; f_170f84c(c);
L_183cfb8:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_183cfdc(Cpu *c) {
    FN_ENTER(0x183cfdcull);
L_183cfdc:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x1f07ffu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_stp64_d(c, 0x297ce6u);
    g_ldst_s(c, 0x1ec0ba9u);
    c->x[9] = (uint32_t)(0xffffffd0u);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x1e80ba9u);
    g_addi64(c, 0x3e9u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x80129u);
    g_stp64_d(c, 0x217c62u);
    g_addi64(c, 0xd03e0u);
    c->x[1] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0xb03e3u);
    g_ldst_s(c, 0x1e00fa9u);
    g_addi64(c, 0x803e9u);
    g_addi64(c, 0x30129u);
    g_ldst_s(c, 0x1d80fa9u);
    g_addi64(c, 0x103a9u);
    g_mov64(c, 0x102u);
    g_ldst_s(c, 0x1d00fa9u);
    g_ldst_s(c, 0x1e81fa9u);
    g_st64_u(c, 0x67e9u);
    g_ldst_s(c, 0x1e01fa9u);
    g_stp64_d(c, 0x257ca4u);
    v_stp_p(c, 0x357ce6u);
    g_st64_u(c, 0x63e9u);
    g_ldst_s(c, 0x1d81fa9u);
    g_st64_u(c, 0x5fe9u);
    g_ldst_s(c, 0x1d01fa9u);
    v_stp_p(c, 0x257ca4u);
    g_st64_u(c, 0x5be9u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x183d074ull; f_1994a58(c);
    g_addi64(c, 0xd03e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x183d080ull; f_1840a68(c);
    g_addi64(c, 0x1f03ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_183d090(Cpu *c) {
    FN_ENTER(0x183d090ull);
L_183d090:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x1cee000ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x104021u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x8295u);
    c->x[30] = 0x183d0c4ull; f_183d154(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x183d0d0ull; f_183c7a8(c);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_ld64_u(c, 0x7e0u);
    g_addi64(c, 0x10115u);
    g_st64_u(c, 0x3f5u);
    if (c->x[0] == 0) { goto L_183d0fc; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_183d0f8; }
    rt_blr(c, 8, 0x183d0f4u);
    goto L_183d0fc;
L_183d0f8:;
    c->x[30] = 0x183d0fcull; f_170f84c(c);
L_183d0fc:;
    c->x[1] = 0x1cee10eull;
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x50294u);
    c->x[30] = 0x183d114ull; f_183d154(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x183d120ull; f_183c7a8(c);
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x3f5u);
    if (c->x[0] == 0) { goto L_183d140; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_183d13c; }
    rt_blr(c, 8, 0x183d138u);
    goto L_183d140;
L_183d13c:;
    c->x[30] = 0x183d140ull; f_170f84c(c);
L_183d140:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_183d154(Cpu *c) {
    FN_ENTER(0x183d154ull);
L_183d154:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x6a0u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_183d1bc; }
    hle_strlen(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_183d1bc; }
    if (c->x[20] == 0) { goto L_183d1fc; }
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_183d1fc; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_mov64(c, 0x4u);
    g_ld64_u(c, 0x6a1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x283u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2c2u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18428c0(c));
L_183d1bc:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_183d240; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183d248; }
    rt_blr(c, 8, 0x183d1f8u);
    goto L_183d24c;
L_183d1fc:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x6b4u);
    if (c->x[20] == 0) { goto L_183d2d8; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183d2e0; }
    rt_blr(c, 8, 0x183d23cu);
    goto L_183d2e4;
L_183d240:;
    g_st64_u(c, 0x67fu);
    goto L_183d36c;
L_183d248:;
    c->x[30] = 0x183d24cull; f_170f834(c);
L_183d24c:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x668u);
    if (COND_CC(c)) { goto L_183d294; }
L_183d274:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_183d29c; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_183d274; }
    goto L_183d2a0;
L_183d294:;
    if (c->x[21] != 0) { goto L_183d2a0; }
    goto L_183d36c;
L_183d29c:;
    g_mov64(c, 0x2a9u);
L_183d2a0:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_183d2c0; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_183d2b4:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183d2b4; }
L_183d2c0:;
    if (c->x[10] == 0) { goto L_183d36c; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_183d2c8:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183d2c8; }
    goto L_183d36c;
L_183d2d8:;
    g_st64_u(c, 0x67fu);
    goto L_183d36c;
L_183d2e0:;
    c->x[30] = 0x183d2e4ull; f_170f834(c);
L_183d2e4:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x668u);
    if (COND_CC(c)) { goto L_183d32c; }
L_183d30c:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_183d334; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_183d30c; }
    goto L_183d338;
L_183d32c:;
    if (c->x[21] != 0) { goto L_183d338; }
    goto L_183d36c;
L_183d334:;
    g_mov64(c, 0x2a9u);
L_183d338:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_183d358; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_183d34c:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183d34c; }
L_183d358:;
    if (c->x[10] == 0) { goto L_183d36c; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_183d360:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183d360; }
L_183d36c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_183d37c(Cpu *c) {
    FN_ENTER(0x183d37cull);
L_183d37c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6d508u);
    g_ld64_u(c, 0x6d929u);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x10280u);
    g_stp64_d(c, 0x15128u);
    c->x[30] = 0x183d3bcull; f_1994038(c);
    g_ld64_r(c, 8, 0x25fbdb8u);
    g_st8_u(c, 0xe29fu);
    g_st32_u(c, 0x3e93u);
    g_st64_u(c, 0x229fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1a88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_183d3e4(Cpu *c) {
    FN_ENTER(0x183d3e4ull);
L_183d3e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbda8u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x183d418u);
    g_ld64_r(c, 8, 0x25fbdb0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x688u);
    g_addi64(c, 0x10288u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x100u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x183d43cull; f_1994038(c);
    g_ld64_r(c, 8, 0x25fbdb8u);
    g_st8_u(c, 0xe29fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1a88u);
    g_ld32_u(c, 0x3e68u);
    g_st32_u(c, 0x3e88u);
    g_st64_u(c, 0x229fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_183d468(Cpu *c) {
    FN_ENTER(0x183d468ull);
L_183d468:;
    return;
}
void f_183d46c(Cpu *c) {
    FN_ENTER(0x183d46cull);
L_183d46c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6d508u);
    g_ld64_u(c, 0x6d929u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x14d28u);
    c->x[30] = 0x183d4a0ull; f_19940c8(c);
    if (c->x[19] == 0) { goto L_183d4bc; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_183d4c8; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_183d4bc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_183d4c8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_183d4d8(Cpu *c) {
    FN_ENTER(0x183d4d8ull);
L_183d4d8:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_183d4e0(Cpu *c) {
    FN_ENTER(0x183d4e0ull);
L_183d4e0:;
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    return;
}
void f_183d4ec(Cpu *c) {
    FN_ENTER(0x183d4ecull);
L_183d4ec:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[2], 10) & 0xffc00000u);
    c->x[9] = (uint64_t)(c->x[8] & 0x3c00000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffff0000000000ull) | (((c->x[9] & 0xffffff0003ffffffull) | (ROR64(c->x[1], 38) & 0xfffc000000ull)) & 0xffffffffffull));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[3], 15) & 0xfffe0000u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffc00000ull) | (((c->x[9] & 0xffffffffffc00000ull) | (c->x[10] & 0x3fffffull)) & 0x3fffffull));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[4], 20) & 0xfffff000u);
    c->x[9] = (uint64_t)((c->x[9] & 0xfffffffffffe0000ull) | (((c->x[9] & 0xfffffffffffe0000ull) | (c->x[11] & 0x1ffffull)) & 0x1ffffull));
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[5], 26) & 0xffffffc0u);
    c->x[9] = (uint64_t)((c->x[9] & 0xfffffffffffff000ull) | (((c->x[9] & 0xfffffffffffff000ull) | (c->x[12] & 0xfffull)) & 0xfffull));
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffffffc0ull) | (((c->x[9] & 0xffffffffffffffc0ull) | (c->x[6] & 0x3full)) & 0x3full));
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    g_addsub_is(c, 0xed891fu);
    c->x[8] = (uint64_t)(c->x[9] & 0xfffffcffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] | 0x10000000000ull);
    g_csel(c, 0x9a509u);
    g_st64_u(c, 0x9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x3c93fu);
    if (COND_HI(c)) { goto L_183d558; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[1], 4) & 0xfffu);
    g_addsub_is(c, 0x4e093fu);
    if (COND_HI(c)) { goto L_183d558; }
    c->x[9] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x1893fu);
    if (COND_CC(c)) { goto L_183d570; }
L_183d558:;
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25fbdc0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x8u);
L_183d570:;
    return;
}
void f_183d574(Cpu *c) {
    FN_ENTER(0x183d574ull);
L_183d574:;
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    return;
}
void f_183d580(Cpu *c) {
    FN_ENTER(0x183d580ull);
L_183d580:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_183d588(Cpu *c) {
    FN_ENTER(0x183d588ull);
L_183d588:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_183d590(Cpu *c) {
    FN_ENTER(0x183d590ull);
L_183d590:;
    g_ld64_u(c, 0xcu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[12], 22) & 0xfu);
    g_addsub_is(c, 0x693fu);
    c->x[13] = (uint32_t)(0xfffff82fu);
    c->x[8] = (uint64_t)(ROR64(c->x[12], 26) & 0x3fffull);
    g_csel(c, 0x21b5aau);
    c->x[14] = (uint32_t)(0u | 0xfffffffdu);
    c->x[17] = (uint32_t)(0x9u);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[12], 17) & 0x1fu);
    c->x[15] = (uint32_t)(0x190u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    g_csel(c, 0x1ba28u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)(0x51eb0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x851fu);
    c->x[5] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[4] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[11] = (uint64_t)(ROR64(c->x[5], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[5] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[5], 37) & 0x7ffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    c->x[18] = (uint32_t)(0x64u);
    c->x[2] = (uint32_t)((uint32_t)c->x[4] - (uint32_t)c->x[9] * (uint32_t)c->x[18]);
    c->x[9] = (uint32_t)(0x20000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3ab1u);
    if (((c->x[4] >> 31) & 1) == 0) { goto L_183d620; }
    c->x[5] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[5] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[5], 39) & 0x1ffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[5] + (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[4] - (uint32_t)c->x[11] * (uint32_t)c->x[15]);
    if ((uint32_t)c->x[11] == 0) { goto L_183d620; }
    if ((uint32_t)c->x[2] == 0) { goto L_183d61c; }
    c->x[11] = (uint64_t)(ROR64(c->x[12], 26) & 0x3fffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x3u));
    g_csel(c, 0x20ffe3u);
    goto L_183d620;
L_183d61c:;
    c->x[3] = (uint32_t)(0u | 0u);
L_183d620:;
    g_ldst_s(c, 0x1d0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    c->x[4] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[4] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[5] = (uint64_t)(ROR64(c->x[4], 63) & 0x1ull);
    c->x[4] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[4] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[4], 37) & 0x7ffffffull));
    c->x[4] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[5]);
    g_ld64_u(c, 0x27u);
    c->x[1] = (uint32_t)(0u + (uint32_t)c->x[4] * (uint32_t)c->x[9]);
    c->x[4] = (uint32_t)(0x99u);
    c->x[19] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[0] * (uint32_t)c->x[4]);
    c->x[5] = (uint32_t)(0x66660000u);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0x6667u);
    c->x[6] = (uint32_t)(0x5b5u);
    c->x[2] = (uint32_t)(0u + (uint32_t)c->x[2] * (uint32_t)c->x[6]);
    c->x[19] = (uint32_t)((uint32_t)c->x[2] + 0x3u);
    c->x[20] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[5]));
    g_addsub_is(c, 0x83fu);
    c->x[0] = (uint64_t)(c->x[7] & 0x3full);
    c->x[22] = (uint64_t)(ROR64(c->x[20], 63) & 0x1ull);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 63) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[20], 33) & 0x7fffffffull));
    c->x[23] = (uint32_t)((uint32_t)c->x[1] + 0x3u);
    c->x[21] = (uint32_t)(ROR32((uint32_t)c->x[7], 22) & 0xfu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[22]);
    g_csel(c, 0x586f6u);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x58a62u);
    c->x[19] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)((int32_t)(uint32_t)c->x[22] >> 2));
    g_addsub_is(c, 0x6abfu);
    c->x[16] = (uint64_t)(ROR64(c->x[7], 12) & 0x1full);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[20]);
    c->x[22] = (uint64_t)(ROR64(c->x[7], 26) & 0x3fffull);
    g_csel(c, 0x21b5b4u);
    g_csel(c, 0x1ba2du);
    c->x[3] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[3]);
    c->x[19] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[22]);
    c->x[22] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[19] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[21]);
    c->x[21] = (uint64_t)(ROR64(c->x[22], 63) & 0x1ull);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[22], 37) & 0x7ffffffull));
    c->x[2] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)((int32_t)(uint32_t)c->x[2] >> 2));
    c->x[2] = (uint32_t)((uint32_t)c->x[2] + 0x3au);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[7], 17) & 0x1fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[21]);
    c->x[17] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[14] * (uint32_t)c->x[18]);
    c->x[10] = (uint64_t)(c->x[12] & 0x3full);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 6) & 0x3full);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 12) & 0x1full);
    c->x[1] = (uint64_t)(ROR64(c->x[7], 6) & 0x3full);
    c->x[14] = (uint32_t)(0u | 0x1u);
    if (((c->x[19] >> 31) & 1) == 0) { goto L_183d720; }
    c->x[18] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[22], 39) & 0x1ffffffull));
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[21]);
    c->x[15] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[18] * (uint32_t)c->x[15]);
    if ((uint32_t)c->x[15] == 0) { goto L_183d720; }
    if ((uint32_t)c->x[17] == 0) { goto L_183d71c; }
    c->x[14] = (uint64_t)(ROR64(c->x[7], 26) & 0x3fffffffffull);
    c->x[14] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[14]);
    (void)(logic32(c, (uint32_t)c->x[14] & 0x3u));
    g_csel(c, 0x20ffeeu);
    goto L_183d720;
L_183d71c:;
    c->x[14] = (uint32_t)(0u | 0u);
L_183d720:;
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[19] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_ldp64_d(c, 0x97e74u);
    c->x[15] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[8], 37) & 0x7ffffffull));
    c->x[11] = (uint64_t)(c->x[11] - c->x[1]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    c->x[12] = (uint64_t)(c->x[12] - c->x[16]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[15]);
    g_ldp64_d(c, 0x57eb6u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a128u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[17] * (uint32_t)c->x[6]);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)((int32_t)(uint32_t)c->x[8] >> 2));
    c->x[15] = (uint32_t)((uint32_t)c->x[9] + 0x3u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a5e9u);
    c->x[15] = (uint32_t)(0u | 0x2u);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[13] * (uint32_t)c->x[4]);
    c->x[13] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[13] * (int64_t)(int32_t)(uint32_t)c->x[5]));
    c->x[15] = (uint64_t)(ROR64(c->x[13], 63) & 0x1ull);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 63) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[13], 33) & 0x7fffffffull));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[15]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)(0u | 0x3cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)(0xe10u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((int32_t)(uint32_t)c->x[9] >> 2));
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5180u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11] * c->x[13]);
    c->x[12] = (uint64_t)(0ull + c->x[12] * c->x[14]);
    c->x[8] = (uint64_t)(c->x[2] - (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    c->x[9] = (uint32_t)(0x3e8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ldst_s(c, 0x305ff7u);
    return;
}
void f_183d7c4(Cpu *c) {
    FN_ENTER(0x183d7c4ull);
L_183d7c4:;
    g_ld64_u(c, 0xfu);
    c->x[8] = (uint64_t)(c->x[15] & 0x3full);
    c->x[9] = (uint64_t)(ROR64(c->x[15], 6) & 0x3full);
    c->x[10] = (uint32_t)(0u | 0x3cu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[15], 22) & 0xfu);
    c->x[9] = (uint64_t)(ROR64(c->x[15], 12) & 0x1full);
    c->x[10] = (uint32_t)(0xe10u);
    g_addsub_is(c, 0x697fu);
    c->x[12] = (uint32_t)(0xfffff82fu);
    g_csel(c, 0x21b190u);
    c->x[13] = (uint32_t)(0x9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    c->x[10] = (uint64_t)(ROR64(c->x[15], 26) & 0x3fffull);
    c->x[14] = (uint32_t)(0x51eb0000u);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffff0000u) | 0x851fu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[15], 17) & 0x1fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0u | 0xfffffffdu);
    c->x[18] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[14]));
    g_csel(c, 0x1a9aau);
    c->x[13] = (uint32_t)(0x64u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[17] = (uint64_t)(ROR64(c->x[18], 63) & 0x1ull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[18] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[18], 37) & 0x7ffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[17]);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11] * (uint32_t)c->x[13]);
    c->x[11] = (uint32_t)(0u | 0x1u);
    if (((c->x[12] >> 31) & 1) == 0) { goto L_183d874; }
    c->x[18] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[18] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[18], 39) & 0x1ffffffull));
    c->x[15] = (uint64_t)(ROR64(c->x[15], 26) & 0x3fffffffffull);
    c->x[17] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[17]);
    c->x[18] = (uint32_t)(0x190u);
    c->x[17] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[17] * (uint32_t)c->x[18]);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    c->x[0] = (uint32_t)(0u | 0u);
    (void)(logic32(c, (uint32_t)c->x[15] & 0x3u));
    g_csel(c, 0x20ffefu);
    g_addsub_is(c, 0x9bfu);
    g_csel(c, 0x3410u);
    g_csel(c, 0x3c0fu);
    g_addsub_is(c, 0xa3fu);
    g_csel(c, 0x41adu);
    g_csel(c, 0x3d6bu);
L_183d874:;
    c->x[12] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[14]));
    c->x[14] = (uint64_t)(ROR64(c->x[12], 63) & 0x1ull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[12], 37) & 0x7ffffffull));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)(0x20000u);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffff0000u) | 0x3ab1u);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] + 0x3u);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x5b1ccu);
    c->x[14] = (uint32_t)(0x5b5u);
    c->x[13] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] + 0x3u);
    g_addsub_is(c, 0x9bfu);
    g_csel(c, 0x5b5cdu);
    c->x[14] = (uint32_t)(0x99u);
    c->x[15] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[10] * (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)(0x66660000u);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffff0000u) | 0x6667u);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[10] * (int64_t)(int32_t)(uint32_t)c->x[14]));
    c->x[14] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[10], 33) & 0x7fffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((int32_t)(uint32_t)c->x[12] >> 2));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[14]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((int32_t)(uint32_t)c->x[13] >> 2));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x3au);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x5180u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    return;
}
void f_183d8f8(Cpu *c) {
    FN_ENTER(0x183d8f8ull);
L_183d8f8:;
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 26) & 0x3fffull);
    return;
}
void f_183d904(Cpu *c) {
    FN_ENTER(0x183d904ull);
L_183d904:;
    g_ld32_u(c, 0x8u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 22) & 0xfu);
    return;
}
void f_183d910(Cpu *c) {
    FN_ENTER(0x183d910ull);
L_183d910:;
    g_ld32_u(c, 0x8u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 17) & 0x1fu);
    return;
}
void f_183d91c(Cpu *c) {
    FN_ENTER(0x183d91cull);
L_183d91c:;
    g_ld32_u(c, 0x8u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 12) & 0x1fu);
    return;
}
void f_183d928(Cpu *c) {
    FN_ENTER(0x183d928ull);
L_183d928:;
    g_ld32_u(c, 0x8u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 6) & 0x3fu);
    return;
}
void f_183d934(Cpu *c) {
    FN_ENTER(0x183d934ull);
L_183d934:;
    g_ld32_u(c, 0x8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    return;
}
void f_183d940(Cpu *c) {
    FN_ENTER(0x183d940ull);
L_183d940:;
    g_ld8_u(c, 0x1408u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x3u));
    g_csel(c, 0x20ffe0u);
    return;
}
void f_183d950(Cpu *c) {
    FN_ENTER(0x183d950ull);
L_183d950:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6e129u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffcffffffffffull);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_183d974(Cpu *c) {
    FN_ENTER(0x183d974ull);
L_183d974:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] != 0) { goto L_183d998; }
    c->x[20] = 0x1cefe9bull;
L_183d998:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x12a1u);
    c->x[30] = 0x183d9b0ull; f_1842e7c(c);
    g_ld64_u(c, 0xe60u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x183d9bcull; f_1993a28(c);
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_st64_u(c, 0xe68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_183d9dc(Cpu *c) {
    FN_ENTER(0x183d9dcull);
L_183d9dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x183d9f4ull; f_1994108(c);
    if ((uint32_t)c->x[0] == 0) { goto L_183da0c; }
    g_ld64_r(c, 8, 0x25fbdc0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x108u);
    goto L_183dbbc;
L_183da0c:;
    g_ld64_u(c, 0x7e8u);
    c->x[10] = (uint64_t)(0x1845000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xc8a000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xce510000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2957ull);
    c->x[10] = (uint64_t)(smulh64(c->x[8], c->x[10]));
    c->x[12] = (uint32_t)(0x260000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x4965u);
    c->x[13] = (uint32_t)(0x396b0000u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0x6bdu);
    c->x[9] = (uint32_t)(0x20000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3ab1u);
    c->x[11] = (uint32_t)(0xb7bb0000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xe2ddu);
    c->x[14] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[14]);
    c->x[14] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[12], 30) & 0xfffffffcu);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[10] * (int64_t)(int32_t)(uint32_t)c->x[13]));
    c->x[13] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((int32_t)(uint32_t)c->x[13] >> 15));
    c->x[13] = (uint64_t)(0x91a000000000000ull);
    c->x[13] = (uint64_t)((c->x[13] & 0xffff0000ffffffffull) | 0x2b3c00000000ull);
    c->x[13] = (uint64_t)((c->x[13] & 0xffffffff0000ffffull) | 0x4d5e0000ull);
    c->x[13] = (uint64_t)((c->x[13] & 0xffffffffffff0000ull) | 0x6f81ull);
    c->x[16] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    c->x[13] = (uint64_t)(umulh64(c->x[16], c->x[13]));
    c->x[14] = (uint64_t)((c->x[14] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 3) & 0x1fffffffffffffffull);
    c->x[14] = (uint64_t)(umulh64(c->x[13], c->x[14]));
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[15] = (uint32_t)(0u | 0x18u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 4) & 0xfffffffffffffffull);
    c->x[13] = (uint64_t)(c->x[13] - c->x[14] * c->x[15]);
    c->x[14] = (uint32_t)((uint32_t)c->x[9] + 0x3u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x6u);
    g_addsub_is(c, 0x9dfu);
    g_csel(c, 0x5b929u);
    c->x[14] = (uint32_t)(0x50u);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)((int32_t)(uint32_t)c->x[9] >> 2));
    c->x[12] = (uint32_t)(0xfa0u);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0xfa0u);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0xfffff000u) | (ROR32((uint32_t)c->x[11], 20) & 0xfffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[11] >> 31));
    c->x[12] = (uint32_t)(0x5b5u);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[12]);
    c->x[16] = (uint32_t)(0x64u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10] * (uint32_t)c->x[16]);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + 0x3u);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x5b16bu);
    c->x[12] = (uint32_t)(0x98fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)((int32_t)(uint32_t)c->x[11] >> 2));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1fu);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[14]);
    c->x[15] = (uint32_t)(0x1ac80000u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | 0x3d19u);
    c->x[14] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[11] * (int64_t)(int32_t)(uint32_t)c->x[15]));
    c->x[15] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffffffull);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 63) & 0x1ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)((int32_t)(uint32_t)c->x[15] >> 8));
    c->x[15] = (uint32_t)(0x9bd20000u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | 0xd7d7u);
    c->x[15] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[11] * (int64_t)(int32_t)(uint32_t)c->x[15]));
    c->x[15] = (uint64_t)(ROR64(c->x[15], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[11]);
    c->x[15] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0xfffc0000u) | (ROR32((uint32_t)c->x[11], 14) & 0x3ffffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[15] + ((uint32_t)c->x[11] >> 31));
    c->x[15] = (uint32_t)(0xfffffff4u);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[14] * (uint32_t)c->x[12]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[11] * (uint32_t)c->x[15]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(0x66660000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x6667u);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[15] = (uint64_t)(0ull | 0x8888888888888888ull);
    c->x[12] = (uint32_t)(0xffffecdcu);
    c->x[15] = (uint64_t)((c->x[15] & 0xffffffffffff0000ull) | 0x8889ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    c->x[12] = (uint64_t)(ROR64(c->x[11], 63) & 0x1ull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 37) & 0x7ffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[12] = (uint64_t)(umulh64(c->x[8], c->x[15]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(0u | 0x3cu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 15) & 0xfffe0000u);
    c->x[9] = (uint64_t)(c->x[9] & 0x3e0000ull);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 5) & 0x7ffffffffffffffull);
    c->x[15] = (uint64_t)(umulh64(c->x[12], c->x[15]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[12] * c->x[11]);
    c->x[8] = (uint64_t)(c->x[8] | (c->x[13] << 12));
    c->x[15] = (uint64_t)(ROR64(c->x[15], 5) & 0x7ffffffffffffffull);
    c->x[15] = (uint64_t)(c->x[12] - c->x[15] * c->x[11]);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 10) & 0xffc00000u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 38) & 0xfffc000000ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x800000u);
    c->x[14] = (uint64_t)(c->x[14] & 0x3c00000ull);
    c->x[8] = (uint64_t)(c->x[8] | (c->x[15] << 6));
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] | c->x[14]);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
L_183dbbc:;
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_183dbcc(Cpu *c) {
    FN_ENTER(0x183dbccull);
L_183dbcc:;
    g_ld32_u(c, 0x8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_183dd60; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0x7ffu);
    c->x[9] = (uint32_t)(0xffffffffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0xe09bfu);
    if (COND_HI(c)) { goto L_183dd48; }
    c->x[14] = 0x1d2afd8ull;
    c->x[12] = (uint32_t)(0x7ffdffffu);
    g_ldst_x(c, 0x5d35cdu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[14]);
    c->x[11] = (uint32_t)(0x7ff9ffffu);
    c->x[10] = (uint32_t)(0x7f8effffu);
    { uint64_t jt_ = c->x[13]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x183dc08u: goto L_183dc08; case 0x183dc1cu: goto L_183dc1c; case 0x183dc2cu: goto L_183dc2c; case 0x183dc7cu: goto L_183dc7c; case 0x183dc90u: goto L_183dc90; case 0x183dca4u: goto L_183dca4; case 0x183dcb4u: goto L_183dcb4; case 0x183dcc8u: goto L_183dcc8; case 0x183dcd8u: goto L_183dcd8; case 0x183dce8u: goto L_183dce8; case 0x183dcfcu: goto L_183dcfc; case 0x183dd0cu: goto L_183dd0c; case 0x183dd1cu: goto L_183dd1c; case 0x183dd2cu: goto L_183dd2c; case 0x183dd48u: goto L_183dd48; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_183dc08:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10000u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0x64u);
    goto L_183dd3c;
L_183dc1c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0xc8u);
    goto L_183dd3c;
L_183dc2c:;
    c->x[9] = (uint32_t)(0x80030000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x64u);
    c->x[10] = (uint32_t)(0x7ffc0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xff4du);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] + 0x64u);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] + 0x51u);
    g_addsub_rs(c, 0x1351fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    g_csel(c, 0x5a9cau);
    c->x[12] = (uint32_t)(0x12cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + 0xb2u);
    c->x[15] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x12cu);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x53d69u);
    g_csel(c, 0x5298au);
    g_csel(c, 0x539a8u);
    goto L_183dd3c;
L_183dc7c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x20000u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x190u);
    goto L_183dd3c;
L_183dc90:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10000u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x1f4u);
    goto L_183dd3c;
L_183dca4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0x258u);
    goto L_183dd3c;
L_183dcb4:;
    c->x[9] = (uint32_t)(0x7f9b0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0x2bcu);
    goto L_183dd3c;
L_183dcc8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x44cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0xa0000u);
    goto L_183dd38;
L_183dcd8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x4b0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x80000u);
    goto L_183dd38;
L_183dce8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x50000u);
    c->x[10] = (uint32_t)(0x5dcu);
    goto L_183dd3c;
L_183dcfc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x708u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x20000u);
    goto L_183dd38;
L_183dd0c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x76cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10000u);
    goto L_183dd38;
L_183dd1c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x7d0u);
    goto L_183dd3c;
L_183dd2c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x320u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x90000u);
L_183dd38:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_183dd3c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] == 0) { goto L_183dd60; }
L_183dd48:;
    c->x[8] = (uint32_t)(0x15f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xde20u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a900u);
    return;
L_183dd60:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_183dd68(Cpu *c) {
    FN_ENTER(0x183dd68ull);
L_183dd68:;
    c->x[8] = (uint32_t)(0xd1b70000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1759u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[0] * (uint64_t)(uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 45) & 0x7ffffull);
    c->x[9] = (uint32_t)(0x2710u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffull) | (ROR64(c->x[9], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    g_mov64(c, 0x100u);
    return;
}
void f_183dd8c(Cpu *c) {
    FN_ENTER(0x183dd8cull);
L_183dd8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_183ddbc; }
    g_mov64(c, 0x268u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x183ddb8ull; f_1843394(c);
    goto L_183ddc4;
L_183ddbc:;
    g_mov64(c, 0x268u);
    c->x[30] = 0x183ddc4ull; f_1843528(c);
L_183ddc4:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6e929u);
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x128u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_183dde0(Cpu *c) {
    FN_ENTER(0x183dde0ull);
L_183dde0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    g_ld64_r(c, 19, 0x25fbdd8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x20100u);
    g_addi64(c, 0x47a1u);
    g_st32_u(c, 0xbe3u);
    c->x[30] = 0x183de0cull; f_1843678(c);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0xa0100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x183de1cull; f_1843678(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_183de28(Cpu *c) {
    FN_ENTER(0x183de28ull);
L_183de28:;
    if ((uint32_t)c->x[0] == 0) { goto L_183de3c; }
    c->x[8] = (uint32_t)(0xf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4240u);
    c->x[0] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[0] * (uint64_t)(uint32_t)c->x[8]);
    TAIL_CALL(f_19940d8(c));
L_183de3c:;
    TAIL_CALL(f_1993fb8(c));
}
void f_183de40(Cpu *c) {
    FN_ENTER(0x183de40ull);
L_183de40:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbde0u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1a694u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_183de80; }
    c->x[0] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x183de7cu);
    goto L_183de88;
L_183de80:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x183de88ull; f_170f834(c);
L_183de88:;
    g_ld64_r(c, 21, 0x25fb350u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25fbde8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x10cc08u);
    g_ld64_r(c, 8, 0x25fbdf0u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x408u);
    g_st64_u(c, 0x660u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_183ded0; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x183deccu);
    goto L_183ded8;
L_183ded0:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x183ded8ull; f_170f834(c);
L_183ded8:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6fd29u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0x10128u);
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x10cea8u);
    g_stp64_d(c, 0x357ffu);
    g_st16_u(c, 0x32bfu);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_183df20; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x183df1cull; f_1843394(c);
    goto L_183df28;
L_183df20:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x183df28ull; f_1843528(c);
L_183df28:;
    g_ld64_r(c, 8, 0x25fbdd0u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    g_st32_u(c, 0x3a89u);
    g_st64_u(c, 0x1a9fu);
    g_stp64_d(c, 0x54ff5u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_183df54(Cpu *c) {
    FN_ENTER(0x183df54ull);
L_183df54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6f108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_183df88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x183df88u);
L_183df88:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_183df9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x183df9cu);
L_183df9c:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_183dfb8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_183dfb8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_183dfc4(Cpu *c) {
    FN_ENTER(0x183dfc4ull);
L_183dfc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6f108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_183dff8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x183dff8u);
L_183dff8:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_183e00c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x183e00cu);
L_183e00c:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_183e028; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_183e028:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_183e034(Cpu *c) {
    FN_ENTER(0x183e034ull);
L_183e034:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6f108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_183e068; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x183e068u);
L_183e068:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_183e07c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x183e07cu);
L_183e07c:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_183e090; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x183e090u);
L_183e090:;
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_183e0a8; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_183e0a8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_183e0b8(Cpu *c) {
    FN_ENTER(0x183e0b8ull);
L_183e0b8:;
    g_st32_u(c, 0x2001u);
    return;
}
void f_183e0c0(Cpu *c) {
    FN_ENTER(0x183e0c0ull);
L_183e0c0:;
    g_ld64_r(c, 8, 0x25fbdd8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x1a0100u);
    return;
}
void f_183e0d4(Cpu *c) {
    FN_ENTER(0x183e0d4ull);
L_183e0d4:;
    g_addi64(c, 0x1607ffu);
    g_st64_u(c, 0x93fcu);
    g_stp64_d(c, 0x4d7eb6u);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    if (c->x[8] == 0) { goto L_183e234; }
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_183e11c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x183e118u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_183e234; }
L_183e11c:;
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_183e234; }
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0xfeu);
    rt_blr(c, 8, 0x183e14cu);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0xfeu);
    rt_blr(c, 8, 0x183e164u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0xfeu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c3u);
    rt_blr(c, 8, 0x183e180u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0xfeu);
    rt_blr(c, 8, 0x183e198u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0xfeu);
    rt_blr(c, 8, 0x183e1b0u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0xfeu);
    rt_blr(c, 8, 0x183e1c8u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xea9u);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x3e4u);
    g_ld64_u(c, 0x1d08u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0xaa9u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x6a9u);
    g_st64_u(c, 0x7e9u);
    g_ld64_u(c, 0x2a9u);
    g_mov64(c, 0x283u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x183e208u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0xfeu);
    rt_blr(c, 8, 0x183e220u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x203e1u);
    rt_blr(c, 8, 0x183e234u);
L_183e234:;
    g_ldp64_d(c, 0x557fddu);
    g_ld64_u(c, 0x93fcu);
    g_ldp64_d(c, 0x517e74u);
    g_ldp64_d(c, 0x4d7eb6u);
    g_addi64(c, 0x1603ffu);
    return;
}
void f_183e24c(Cpu *c) {
    FN_ENTER(0x183e24cull);
L_183e24c:;
    g_ld64_r(c, 8, 0x25fbdd8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x1c8100u);
    return;
}
void f_183e260(Cpu *c) {
    FN_ENTER(0x183e260ull);
L_183e260:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0xc87fu);
    if (COND_NE(c)) { goto L_183e290; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_183e290:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_183e2ac; }
    c->x[9] = 0x25d8c90ull;
    g_ldst_x(c, 0x73a135u);
    goto L_183e2b4;
L_183e2ac:;
    c->x[21] = 0x1ceaa8aull;
L_183e2b4:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
    c->x[0] = (uint64_t)(c->x[20] + c->x[0]);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[19] & 0xffffffffull));
    c->x[2] = (uint64_t)(0x1cee000ull);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x175042u);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a3u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1993d88(c));
}
void f_183e2e0(Cpu *c) {
    FN_ENTER(0x183e2e0ull);
L_183e2e0:;
    { c->x[0] = rt_ticks(); return; }
}
void f_183e2e4(Cpu *c) {
    FN_ENTER(0x183e2e4ull);
L_183e2e4:;
    return;
}
void f_183e2e8(Cpu *c) {
    FN_ENTER(0x183e2e8ull);
L_183e2e8:;
    if (c->x[0] == 0) { goto L_183e2f8; }
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_183e2fc; }
    TAIL_CALL(rt_br(c, 1));
L_183e2f8:;
    return;
L_183e2fc:;
    TAIL_CALL(f_170f84c(c));
}
void f_183e300(Cpu *c) {
    FN_ENTER(0x183e300ull);
L_183e300:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6f108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_183e334; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x183e334u);
L_183e334:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_183e348; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x183e348u);
L_183e348:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_183e35c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x183e35cu);
L_183e35c:;
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_183e374; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_183e374:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_183e384(Cpu *c) {
    FN_ENTER(0x183e384ull);
L_183e384:;
    g_addi64(c, 0x1107ffu);
    g_st64_u(c, 0x7bfcu);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_stp64_d(c, 0x297ce6u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[8] = (uint32_t)(0xffffffd0u);
    g_ldst_s(c, 0x1e80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1e00fa8u);
    g_addi64(c, 0x803e8u);
    g_stp64_d(c, 0x217c62u);
    g_addi64(c, 0x507a2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1d80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1d00fa8u);
    g_ldst_s(c, 0x1e81fa8u);
    g_ldst_s(c, 0x1c80fa8u);
    g_ldst_s(c, 0x1e01fa8u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1c00fa8u);
    g_ldst_s(c, 0x1d81fa8u);
    g_stp64_d(c, 0x257ca4u);
    g_ldst_s(c, 0x1b80fa8u);
    g_ldst_s(c, 0x1d01fa8u);
    g_ldst_s(c, 0x1b00fa8u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x183e40cull; f_183e0d4(c);
    g_ldp64_d(c, 0x417fddu);
    g_ld64_u(c, 0x7bfcu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_183e41c(Cpu *c) {
    FN_ENTER(0x183e41cull);
L_183e41c:;
    g_addi64(c, 0x1107ffu);
    g_st64_u(c, 0x7bfcu);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_stp64_d(c, 0x297ce6u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[8] = (uint32_t)(0xffffffd0u);
    g_ldst_s(c, 0x1e80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1e00fa8u);
    g_addi64(c, 0x803e8u);
    g_stp64_d(c, 0x217c62u);
    g_addi64(c, 0x507a2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1d80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1d00fa8u);
    g_ldst_s(c, 0x1e81fa8u);
    g_ldst_s(c, 0x1c80fa8u);
    g_ldst_s(c, 0x1e01fa8u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1c00fa8u);
    g_ldst_s(c, 0x1d81fa8u);
    g_stp64_d(c, 0x257ca4u);
    g_ldst_s(c, 0x1b80fa8u);
    g_ldst_s(c, 0x1d01fa8u);
    g_ldst_s(c, 0x1b00fa8u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x183e4a4ull; f_183e0d4(c);
    g_ldp64_d(c, 0x417fddu);
    g_ld64_u(c, 0x7bfcu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_183e4b4(Cpu *c) {
    FN_ENTER(0x183e4b4ull);
L_183e4b4:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_183e4bc(Cpu *c) {
    FN_ENTER(0x183e4bcull);
L_183e4bc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[9] = (uint32_t)(0x2fu);
    g_st32_u(c, 0x3e9u);
    c->x[9] = (uint64_t)(0x1cee000ull);
    g_stp64_d(c, 0xd7fffu);
    g_addi64(c, 0x179129u);
    g_st64_u(c, 0x7e9u);
    c->x[9] = 0x1cee1cbull;
    g_st64_u(c, 0xbe9u);
    c->x[9] = (uint64_t)(0x1ce0000ull);
    g_mov64(c, 0x28u);
    c->x[1] = 0x1cdebc6ull;
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x102u);
    g_st8_u(c, 0xa3ffu);
    g_addi64(c, 0xaee129u);
    g_st64_u(c, 0xfe9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x117fe9u);
    c->x[30] = 0x183e51cull; f_19943e8(c);
    g_ldp64_d(c, 0x117fddu);
    g_addi64(c, 0x503ffu);
    return;
}
void f_183e528(Cpu *c) {
    FN_ENTER(0x183e528ull);
L_183e528:;
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6d508u);
    g_ld64_u(c, 0x6d929u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x48128u);
    TAIL_CALL(f_19940c8(c));
}
void f_183e548(Cpu *c) {
    FN_ENTER(0x183e548ull);
L_183e548:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x17008u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183e570; }
    rt_blr(c, 8, 0x183e56cu);
    goto L_183e574;
L_183e570:;
    c->x[30] = 0x183e574ull; f_170f834(c);
L_183e574:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x104c08u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_183e58c(Cpu *c) {
    FN_ENTER(0x183e58cull);
L_183e58c:;
    if (c->x[0] == 0) { goto L_183e59c; }
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_183e5a0; }
    TAIL_CALL(rt_br(c, 1));
L_183e59c:;
    return;
L_183e5a0:;
    TAIL_CALL(f_170f84c(c));
}
void f_183e5a4(Cpu *c) {
    FN_ENTER(0x183e5a4ull);
L_183e5a4:;
    g_ld64_r(c, 9, 0x25fbdd8u);
    g_ld64_u(c, 0x129u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x230120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_1994158(c));
}
void f_183e5c0(Cpu *c) {
    FN_ENTER(0x183e5c0ull);
L_183e5c0:;
    g_ld64_r(c, 9, 0x25fbdd8u);
    g_ld64_u(c, 0x129u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x230120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_1994168(c));
}
void f_183e5dc(Cpu *c) {
    FN_ENTER(0x183e5dcull);
L_183e5dc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1e68u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    g_ld8_u(c, 0x6268u);
    g_st32_u(c, 0x1e74u);
    if ((uint32_t)c->x[8] == 0) { goto L_183e628; }
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_LS(c)) { goto L_183e684; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x2274u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_LS(c)) { goto L_183e684; }
    g_st32_u(c, 0x2674u);
    goto L_183e684;
L_183e628:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6268u);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_183e650; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x183e64cull; f_1843394(c);
    goto L_183e658;
L_183e650:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x183e658ull; f_1843528(c);
L_183e658:;
    fp_fromint_s(c, 0, (uint32_t)c->x[20], 32, 1, 0);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2a74u);
    g_stp32_d(c, 0xf4e94u);
    v_st_u(c, 0x24a60u);
    g_st32_u(c, 0x4e69u);
    g_st32_u(c, 0x4268u);
L_183e684:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_183e694(Cpu *c) {
    FN_ENTER(0x183e694ull);
L_183e694:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1e68u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    g_ld8_u(c, 0x6268u);
    g_st32_u(c, 0x1e74u);
    if ((uint32_t)c->x[8] == 0) { goto L_183e6d0; }
    g_ld32_u(c, 0x2a68u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CS(c)) { goto L_183e72c; }
    g_st32_u(c, 0x2a74u);
    goto L_183e72c;
L_183e6d0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6268u);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_183e6f8; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x183e6f4ull; f_1843394(c);
    goto L_183e700;
L_183e6f8:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x183e700ull; f_1843528(c);
L_183e700:;
    fp_fromint_s(c, 0, (uint32_t)c->x[20], 32, 1, 0);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2a74u);
    g_stp32_d(c, 0xf4e94u);
    v_st_u(c, 0x24a60u);
    g_st32_u(c, 0x4e69u);
    g_st32_u(c, 0x4268u);
L_183e72c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_183e73c(Cpu *c) {
    FN_ENTER(0x183e73cull);
L_183e73c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0xeu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x183e754ull; f_1851d2c(c);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_stp64_d(c, 0x114d1fu);
    g_ld64_r(c, 8, 0x25fbe00u);
    g_st32_u(c, 0x5a7fu);
    g_stp64_d(c, 0x94fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xd4fffu);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x2a68u);
    g_st8_u(c, 0x1727fu);
    g_stp64_d(c, 0x194fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_183e794(Cpu *c) {
    FN_ENTER(0x183e794ull);
L_183e794:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbe00u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x227fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x183e7bcull; f_183e7cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1850c04(c));
}
void f_183e7cc(Cpu *c) {
    FN_ENTER(0x183e7ccull);
L_183e7cc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 19, 0x25fbe08u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x183e7fcu);
    g_ld64_u(c, 0x2288u);
    if (c->x[8] != 0) { goto L_183eac0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x183e814u);
    g_ld64_r(c, 21, 0x25fbdd8u);
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x8a116u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x183e834u);
    if ((uint32_t)c->x[22] == 0) { goto L_183eac0; }
    c->x[30] = 0x183e83cull; f_183eb4c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_183eac0; }
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_addi64(c, 0x182f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_183e890; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x183e86cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_183e890; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_183e8b8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10116u);
L_183e890:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_183e8e0; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_183e8e0; }
    g_ld64_u(c, 0x7500u);
    if (c->x[0] == 0) { goto L_183e8e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    rt_blr(c, 8, 0x183e8b4u);
    goto L_183e8e0;
L_183e8b8:;
    c->x[8] = (uint32_t)(0u | 0xe0000003u);
    g_stp32_d(c, 0x57d1fu);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x20100u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x183e8d0ull; f_1843678(c);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0xa0100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x183e8e0ull; f_1843678(c);
L_183e8e0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x183e8e8ull; f_183ec38(c);
    g_ld64_u(c, 0x3695u);
    if (c->x[21] == 0) { goto L_183e9c0; }
    g_ld8_u(c, 0x62a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_183e9a0; }
    g_ldp64_d(c, 0x15540u);
    g_st8_u(c, 0x62bfu);
    if (c->x[10] == 0) { goto L_183e91c; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_183e924; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_183e950;
L_183e91c:;
    if (c->x[0] != 0) { goto L_183e970; }
    goto L_183e984;
L_183e924:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addi64(c, 0xf000bu);
L_183e930:;
    g_ldst_s(c, 0x1300d7fu);
    g_ldst_s(c, 0x1980d7fu);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x17fu);
    g_st64_u(c, 0x357fu);
    g_addi64(c, 0x1a016bu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_183e930; }
L_183e950:;
    if (c->x[8] == 0) { goto L_183e970; }
    c->x[10] = (uint32_t)(0x68u);
    c->x[9] = (uint64_t)(c->x[0] + c->x[9] * c->x[10]);
    g_addi64(c, 0x20129u);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_183e964:;
    g_addi64(c, 0x1108u);
    g_ldst_s(c, 0x684d3fu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_183e964; }
L_183e970:;
    g_ldst_s(c, 0x1e8dc08u);
    if (c->x[8] == 0) { goto L_183e980; }
    rt_blr(c, 8, 0x183e97cu);
    goto L_183e984;
L_183e980:;
    c->x[30] = 0x183e984ull; f_170f84c(c);
L_183e984:;
    g_ld64_u(c, 0x12a0u);
    g_st64_u(c, 0x2bfu);
    if (c->x[0] == 0) { goto L_183e9a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x183e99cu);
    g_st64_u(c, 0x12bfu);
L_183e9a0:;
    g_ld64_u(c, 0x3680u);
    if (c->x[0] == 0) { goto L_183e9c0; }
    g_ldst_s(c, 0x1f0dc08u);
    if (c->x[8] == 0) { goto L_183e9b8; }
    rt_blr(c, 8, 0x183e9b4u);
    goto L_183e9bc;
L_183e9b8:;
    c->x[30] = 0x183e9bcull; f_170f84c(c);
L_183e9bc:;
    g_st64_u(c, 0x369fu);
L_183e9c0:;
    g_ld64_u(c, 0x3295u);
    if (c->x[21] == 0) { goto L_183ea98; }
    g_ld8_u(c, 0x62a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_183ea78; }
    g_ldp64_d(c, 0x15540u);
    g_st8_u(c, 0x62bfu);
    if (c->x[10] == 0) { goto L_183e9f4; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_183e9fc; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_183ea28;
L_183e9f4:;
    if (c->x[0] != 0) { goto L_183ea48; }
    goto L_183ea5c;
L_183e9fc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addi64(c, 0xf000bu);
L_183ea08:;
    g_ldst_s(c, 0x1300d7fu);
    g_ldst_s(c, 0x1980d7fu);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x17fu);
    g_st64_u(c, 0x357fu);
    g_addi64(c, 0x1a016bu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_183ea08; }
L_183ea28:;
    if (c->x[8] == 0) { goto L_183ea48; }
    c->x[10] = (uint32_t)(0x68u);
    c->x[9] = (uint64_t)(c->x[0] + c->x[9] * c->x[10]);
    g_addi64(c, 0x20129u);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_183ea3c:;
    g_addi64(c, 0x1108u);
    g_ldst_s(c, 0x684d3fu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_183ea3c; }
L_183ea48:;
    g_ldst_s(c, 0x1e8dc08u);
    if (c->x[8] == 0) { goto L_183ea58; }
    rt_blr(c, 8, 0x183ea54u);
    goto L_183ea5c;
L_183ea58:;
    c->x[30] = 0x183ea5cull; f_170f84c(c);
L_183ea5c:;
    g_ld64_u(c, 0x12a0u);
    g_st64_u(c, 0x2bfu);
    if (c->x[0] == 0) { goto L_183ea78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x183ea74u);
    g_st64_u(c, 0x12bfu);
L_183ea78:;
    g_ld64_u(c, 0x3280u);
    if (c->x[0] == 0) { goto L_183ea98; }
    g_ldst_s(c, 0x1f0dc08u);
    if (c->x[8] == 0) { goto L_183ea90; }
    rt_blr(c, 8, 0x183ea8cu);
    goto L_183ea94;
L_183ea90:;
    c->x[30] = 0x183ea94ull; f_170f84c(c);
L_183ea94:;
    g_st64_u(c, 0x329fu);
L_183ea98:;
    g_ld64_u(c, 0x1a80u);
    if (c->x[0] == 0) { goto L_183eab4; }
    g_ldst_s(c, 0x1f0dc08u);
    if (c->x[8] == 0) { goto L_183eab0; }
    rt_blr(c, 8, 0x183eaacu);
    goto L_183eab4;
L_183eab0:;
    c->x[30] = 0x183eab4ull; f_170f84c(c);
L_183eab4:;
    g_stp64_d(c, 0xb53ffu);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0x1729fu);
L_183eac0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x183ead0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_183eae4(Cpu *c) {
    FN_ENTER(0x183eae4ull);
L_183eae4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbe00u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x227fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x183eb0cull; f_183e7cc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x183eb14ull; f_1850c04(c);
    if (c->x[19] == 0) { goto L_183eb30; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_183eb3c; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_183eb30:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_183eb3c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_183eb4c(Cpu *c) {
    FN_ENTER(0x183eb4cull);
L_183eb4c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 19, 0x25fbe08u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x183eb74u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x802b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_183ebc4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x183eba0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_183ebc4; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_183ebdc; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x78114u);
L_183ebc4:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_183ec10; }
    g_ld8_u(c, 0x17108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207ff4u);
    goto L_183ec14;
L_183ebdc:;
    c->x[8] = (uint32_t)(0u | 0xe0000003u);
    g_st32_u(c, 0xfe8u);
    g_ld64_r(c, 20, 0x25fbdd8u);
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x20100u);
    g_addi64(c, 0xc3e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x183ec00ull; f_1843678(c);
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0xa0100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x183ec10ull; f_1843678(c);
L_183ec10:;
    c->x[20] = (uint32_t)(0u | 0u);
L_183ec14:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x183ec24u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_183ec38(Cpu *c) {
    FN_ENTER(0x183ec38ull);
L_183ec38:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x33f9u);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3275u);
    if (c->x[21] == 0) { goto L_183ed68; }
    g_stp64_d(c, 0x37fffu);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x12a8u);
    g_ld64_u(c, 0x70ad6u);
    g_ld8_u(c, 0x2c9u);
    g_addsub_is(c, 0xd1fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_183ec8c; }
    g_addi64(c, 0x8100u);
    c->x[30] = 0x183ec8cull; f_1994048(c);
L_183ec8c:;
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_183ed10; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0x68u);
    goto L_183ecb4;
L_183ecac:;
    g_ldp64_d(c, 0x57f34u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
L_183ecb4:;
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    g_ld64_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x28101u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_addsub_rs(c, 0x1e69fu);
    if (COND_EQ(c)) { goto L_183ecf4; }
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    g_addi64(c, 0x40288u);
    g_st64_u(c, 0xbe8u);
    goto L_183ed00;
L_183ecf4:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x183ed00ull; f_184621c(c);
L_183ed00:;
    g_ld64_u(c, 0x6a9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_183ecac; }
L_183ed10:;
    g_ld64_u(c, 0x12a8u);
    if (c->x[8] == 0) { goto L_183ed28; }
    g_ld8_u(c, 0x2c9u);
    if ((uint32_t)c->x[9] != 0) { goto L_183ed28; }
    g_addi64(c, 0x8100u);
    c->x[30] = 0x183ed28ull; f_1994058(c);
L_183ed28:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_183ed68; }
    g_ld64_u(c, 0xbe8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_183ed54; }
    g_addi64(c, 0x40509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffffffffc0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xbe8u);
L_183ed54:;
    g_ldst_s(c, 0x1f0dc08u);
    if (c->x[8] == 0) { goto L_183ed64; }
    rt_blr(c, 8, 0x183ed60u);
    goto L_183ed68;
L_183ed64:;
    c->x[30] = 0x183ed68ull; f_170f84c(c);
L_183ed68:;
    g_ld64_u(c, 0x3674u);
    if (c->x[20] == 0) { goto L_183ee6c; }
    g_stp64_d(c, 0x37fffu);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x1288u);
    g_ld64_u(c, 0x70ab5u);
    g_ld8_u(c, 0x2a9u);
    g_addsub_is(c, 0xd1fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_183ed9c; }
    g_addi64(c, 0x8100u);
    c->x[30] = 0x183ed9cull; f_1994048(c);
L_183ed9c:;
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_183ee14; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[23] = (uint32_t)(0x68u);
L_183edb0:;
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x28101u);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x57d13u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_183edf4; }
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    g_addi64(c, 0x40268u);
    g_st64_u(c, 0xbe8u);
    goto L_183ee00;
L_183edf4:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x183ee00ull; f_184621c(c);
L_183ee00:;
    g_ld64_u(c, 0x689u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_183edb0; }
L_183ee14:;
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_183ee2c; }
    g_ld8_u(c, 0x2a9u);
    if ((uint32_t)c->x[9] != 0) { goto L_183ee2c; }
    g_addi64(c, 0x8100u);
    c->x[30] = 0x183ee2cull; f_1994058(c);
L_183ee2c:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_183ee6c; }
    g_ld64_u(c, 0xbe8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_183ee58; }
    g_addi64(c, 0x40509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffffffffc0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xbe8u);
L_183ee58:;
    g_ldst_s(c, 0x1f0dc08u);
    if (c->x[8] == 0) { goto L_183ee68; }
    rt_blr(c, 8, 0x183ee64u);
    goto L_183ee6c;
L_183ee68:;
    c->x[30] = 0x183ee6cull; f_170f84c(c);
L_183ee6c:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x33f9u);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_183ee88(Cpu *c) {
    FN_ENTER(0x183ee88ull);
L_183ee88:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fbe08u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x183eeb0u);
    g_ld64_u(c, 0x2268u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x2268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_183eed4(Cpu *c) {
    FN_ENTER(0x183eed4ull);
L_183eed4:;
    g_ld64_u(c, 0x3008u);
    if (c->x[8] == 0) { goto L_183eee4; }
    g_ld64_u(c, 0x900u);
    return;
L_183eee4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_183eeec(Cpu *c) {
    FN_ENTER(0x183eeecull);
L_183eeec:;
    g_ld64_u(c, 0x300au);
    if (c->x[10] == 0) { goto L_183ef08; }
    g_ld64_u(c, 0x948u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_CS(c)) { goto L_183ef10; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_183ef08:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_183ef10:;
    g_ld64_u(c, 0x548u);
    if (c->x[8] == 0) { goto L_183ef48; }
    g_ld64_u(c, 0x14au);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1014au);
L_183ef24:;
    g_ld64_u(c, 0x140u);
    g_addsub_rs(c, 0x1841fu);
    if (COND_CS(c)) { goto L_183ef50; }
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x6814au);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_183ef24; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_183ef48:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_183ef50:;
    return;
}
void f_183ef54(Cpu *c) {
    FN_ENTER(0x183ef54ull);
L_183ef54:;
    g_ld64_u(c, 0x3000u);
    if (c->x[0] == 0) { goto L_183ef60; }
    TAIL_CALL(f_183ef68(c));
L_183ef60:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_183ef68(Cpu *c) {
    FN_ENTER(0x183ef68ull);
L_183ef68:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_183ef98; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_183f050;
L_183ef98:;
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x70ad6u);
    if (c->x[8] == 0) { goto L_183efb8; }
    g_ld8_u(c, 0x2c9u);
    if ((uint32_t)c->x[9] != 0) { goto L_183efb8; }
    g_addi64(c, 0x8100u);
    c->x[30] = 0x183efb8ull; f_1994048(c);
L_183efb8:;
    g_ldp64_d(c, 0x14d28u);
    if (c->x[9] == 0) { goto L_183f00c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1010cu);
L_183efcc:;
    g_ld64_u(c, 0x18du);
    g_addsub_rs(c, 0x1d5bfu);
    if (COND_CC(c)) { goto L_183effc; }
    g_ldst_s(c, 0x1f81d8eu);
    g_addi64(c, 0x171adu);
    c->x[13] = (uint64_t)(c->x[13] & 0xfffffffffffffff8ull);
    c->x[13] = (uint64_t)(udiv64(c->x[14], c->x[13]));
    g_ld64_u(c, 0x58eu);
    c->x[13] = (uint64_t)(c->x[13] - c->x[14]);
    c->x[11] = (uint64_t)(c->x[13] + c->x[11]);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CS(c)) { goto L_183f030; }
L_183effc:;
    g_addi64(c, 0x114au);
    g_addi64(c, 0x6818cu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_183efcc; }
L_183f00c:;
    c->x[10] = (uint32_t)(0x68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_ldst_s(c, 0x1f81d09u);
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1f80d09u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x6668u);
    goto L_183f038;
L_183f030:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x667fu);
L_183f038:;
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_183f050; }
    g_ld8_u(c, 0x2c9u);
    if ((uint32_t)c->x[9] != 0) { goto L_183f050; }
    g_addi64(c, 0x8100u);
    c->x[30] = 0x183f050ull; f_1994058(c);
L_183f050:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_183f064(Cpu *c) {
    FN_ENTER(0x183f064ull);
L_183f064:;
    g_ld64_u(c, 0x1002u);
    if (c->x[2] == 0) { goto L_183f074; }
    g_mov64(c, 0x20u);
    TAIL_CALL(rt_br(c, 2));
L_183f074:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x17028u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183f09c; }
    rt_blr(c, 8, 0x183f098u);
    goto L_183f0a0;
L_183f09c:;
    c->x[30] = 0x183f0a0ull; f_170f834(c);
L_183f0a0:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x104c08u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_183f0b8(Cpu *c) {
    FN_ENTER(0x183f0b8ull);
L_183f0b8:;
    g_ld64_r(c, 8, 0x25fbdb0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    TAIL_CALL(f_19940c8(c));
}
void f_183f0cc(Cpu *c) {
    FN_ENTER(0x183f0ccull);
L_183f0cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbdb0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x84c08u);
    c->x[30] = 0x183f0f0ull; f_19940c8(c);
    if (c->x[19] == 0) { goto L_183f10c; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_183f118; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_183f10c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_183f118:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_183f128(Cpu *c) {
    FN_ENTER(0x183f128ull);
L_183f128:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbe18u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1cee30full;
    g_addi64(c, 0x10109u);
    g_mov64(c, 0x268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ldst_s(c, 0x84d09u);
    c->x[30] = 0x183f15cull; f_183f1c4(c);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183f178; }
    c->x[0] = (uint32_t)(0x28u);
    rt_blr(c, 8, 0x183f174u);
    goto L_183f180;
L_183f178:;
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x183f180ull; f_170f834(c);
L_183f180:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    g_ldst_s(c, 0x10cc1fu);
    g_st64_u(c, 0x41fu);
    g_st8_u(c, 0x401fu);
    g_st32_u(c, 0x2a74u);
    g_stp64_d(c, 0x74fe0u);
    g_st64_u(c, 0x1a7fu);
    g_st8_u(c, 0xe27fu);
    g_st8_u(c, 0xea7fu);
    g_st32_u(c, 0x3e68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_183f1c4(Cpu *c) {
    FN_ENTER(0x183f1c4ull);
L_183f1c4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if (c->x[20] == 0) { goto L_183f22c; }
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_183f22c; }
    g_ld64_u(c, 0x6a0u);
    if (c->x[0] == 0) { goto L_183f270; }
    hle_strlen(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_183f270; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_ld64_u(c, 0x6a3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2c4u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18428c0(c));
L_183f22c:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x6b4u);
    if (c->x[20] == 0) { goto L_183f2ac; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183f2b4; }
    rt_blr(c, 8, 0x183f26cu);
    goto L_183f2b8;
L_183f270:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183f344; }
    rt_blr(c, 8, 0x183f2a8u);
    goto L_183f348;
L_183f2ac:;
    g_st64_u(c, 0x67fu);
    goto L_183f3d0;
L_183f2b4:;
    c->x[30] = 0x183f2b8ull; f_170f834(c);
L_183f2b8:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x668u);
    if (COND_CC(c)) { goto L_183f300; }
L_183f2e0:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_183f308; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_183f2e0; }
    goto L_183f30c;
L_183f300:;
    if (c->x[21] != 0) { goto L_183f30c; }
    goto L_183f3d0;
L_183f308:;
    g_mov64(c, 0x2a9u);
L_183f30c:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_183f32c; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_183f320:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183f320; }
L_183f32c:;
    if (c->x[10] == 0) { goto L_183f3d0; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_183f334:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183f334; }
    goto L_183f3d0;
L_183f344:;
    c->x[30] = 0x183f348ull; f_170f834(c);
L_183f348:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x668u);
    if (COND_CC(c)) { goto L_183f390; }
L_183f370:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_183f398; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_183f370; }
    goto L_183f39c;
L_183f390:;
    if (c->x[21] != 0) { goto L_183f39c; }
    goto L_183f3d0;
L_183f398:;
    g_mov64(c, 0x2a9u);
L_183f39c:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_183f3bc; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_183f3b0:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183f3b0; }
L_183f3bc:;
    if (c->x[10] == 0) { goto L_183f3d0; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_183f3c4:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183f3c4; }
L_183f3d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_183f3e0(Cpu *c) {
    FN_ENTER(0x183f3e0ull);
L_183f3e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x183f3f4ull; f_1845984(c);
    if (c->x[19] == 0) { goto L_183f410; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_183f41c; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_183f410:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_183f41c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_183f42c(Cpu *c) {
    FN_ENTER(0x183f42cull);
L_183f42c:;
    TAIL_CALL(f_1994838(c));
}
void f_183f430(Cpu *c) {
    FN_ENTER(0x183f430ull);
L_183f430:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbdd8u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x120100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x183f45cull; f_183f56c(c);
    g_ld64_u(c, 0x7f3u);
    g_ld64_u(c, 0xe68u);
    g_ld32_u(c, 0x2a61u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x183f470ull; f_1994898(c);
    c->x[30] = 0x183f474ull; f_1994838(c);
    g_st8_u(c, 0xea7fu);
    g_st64_u(c, 0x1260u);
    g_ld64_r(c, 20, 0x25fbe20u);
    c->x[9] = (uint64_t)(lda32(c, c->x[20]));
    c->x[8] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_183f4a8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[20], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_183f4ac; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_183f4b0;
L_183f4a8:;
    c->excl_addr = ~0ull;
L_183f4ac:;
    c->x[9] = (uint32_t)(0u | 0u);
L_183f4b0:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_183f4e4; }
L_183f4b4:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_183f4d4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_183f4d8; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_183f4dc;
L_183f4d4:;
    c->excl_addr = ~0ull;
L_183f4d8:;
    c->x[10] = (uint32_t)(0u | 0u);
L_183f4dc:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_183f4b4; }
L_183f4e4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x183f4f4u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xea68u);
    c->x[9] = (uint64_t)(lda32(c, c->x[20]));
    c->x[8] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_183f520; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    { uint32_t st = stx32(c, c->x[20], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_183f524; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_183f528;
L_183f520:;
    c->excl_addr = ~0ull;
L_183f524:;
    c->x[9] = (uint32_t)(0u | 0u);
L_183f528:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_183f55c; }
L_183f52c:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_183f54c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_183f550; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_183f554;
L_183f54c:;
    c->excl_addr = ~0ull;
L_183f550:;
    c->x[10] = (uint32_t)(0u | 0u);
L_183f554:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_183f52c; }
L_183f55c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_183f56c(Cpu *c) {
    FN_ENTER(0x183f56cull);
L_183f56c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x35u);
    g_ldst_s(c, 0x20de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x183f5a0u);
    g_ld64_u(c, 0x2b7u);
    c->x[30] = 0x183f5a8ull; f_1994838(c);
    g_mov64(c, 0x278u);
    g_ldst_s(c, 0x70df19u);
    g_mov64(c, 0x15u);
    if (c->x[25] == 0) { goto L_183f5fc; }
    g_addi64(c, 0x70278u);
    goto L_183f5c8;
L_183f5c0:;
    g_mov64(c, 0x338u);
    g_mov64(c, 0x119u);
L_183f5c8:;
    g_ld64_u(c, 0x1328u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_183f5e0; }
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_183f5c0; }
    goto L_183f604;
L_183f5e0:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_183f608; }
    g_mov64(c, 0x338u);
    g_ldst_s(c, 0x8df08u);
    if (c->x[8] == 0) { goto L_183f608; }
    g_mov64(c, 0x119u);
    __asm__ volatile("" ::: "memory"); goto L_183f5c8;
L_183f5fc:;
    g_mov64(c, 0x319u);
    goto L_183f608;
L_183f604:;
    g_mov64(c, 0x338u);
L_183f608:;
    g_ld64_u(c, 0x316u);
    if (c->x[22] != 0) { goto L_183f684; }
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183f62c; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x183f628u);
    goto L_183f634;
L_183f62c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x183f634ull; f_170f834(c);
L_183f634:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0x2c8u);
    g_stp64_d(c, 0xd5bf5u);
    g_ldst_s(c, 0x10cedfu);
    g_stp64_d(c, 0x35b3fu);
    g_st64_u(c, 0x316u);
    g_ld64_u(c, 0x3668u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2c1u);
    if (c->x[8] == 0) { goto L_183f670; }
    g_st64_u(c, 0x3668u);
    g_ld64_u(c, 0x301u);
L_183f670:;
    g_ld64_u(c, 0x3a60u);
    c->x[30] = 0x183f678ull; f_1030558(c);
    g_ld64_u(c, 0x3e68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x3e68u);
L_183f684:;
    g_st64_u(c, 0x16d7u);
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x183f698u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_183f6b4(Cpu *c) {
    FN_ENTER(0x183f6b4ull);
L_183f6b4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbe28u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0xc3fu);
    g_csel(c, 0x80508u);
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183f72c; }
    c->x[8] = (uint32_t)(0xe0000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xeu);
    g_st32_u(c, 0xfe8u);
    g_ld64_r(c, 19, 0x25fbdd8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x20100u);
    g_addi64(c, 0xc3e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x183f714ull; f_1843678(c);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0xa0100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x183f724ull; f_1843678(c);
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_183f764;
L_183f72c:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0xe67fu);
    g_st8_u(c, 0xe274u);
    c->x[30] = 0x183f740ull; f_183f778(c);
    g_ld8_u(c, 0xe668u);
    if ((uint32_t)c->x[8] != 0) { goto L_183f764; }
    c->x[20] = (uint32_t)(0xf0000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x4240u);
L_183f750:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x183f758ull; f_19940d8(c);
    g_ld8_u(c, 0xe668u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_183f750; }
    c->x[20] = (uint32_t)(0u | 0x1u);
L_183f764:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_183f778(Cpu *c) {
    FN_ENTER(0x183f778ull);
L_183f778:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(0x2e7f000ull);
    g_ld8_u(c, 0x166109u);
    g_ld64_u(c, 0xe68u);
    if ((uint32_t)c->x[9] != 0) { goto L_183f7f4; }
    g_ld64_u(c, 0x509u);
    if (c->x[9] != 0) { goto L_183f7f4; }
    g_ld64_u(c, 0x1a68u);
    c->x[9] = (uint32_t)(0x101au);
    g_addi64(c, 0xfff114u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183f7d0; }
    rt_blr(c, 8, 0x183f7ccu);
    goto L_183f7d4;
L_183f7d0:;
    c->x[30] = 0x183f7d4ull; f_170f834(c);
L_183f7d4:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x8u);
    g_st32_u(c, 0x1014u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x14009u);
    g_st64_u(c, 0x509u);
L_183f7f4:;
    g_ld64_u(c, 0x100u);
    if (c->x[0] != 0) { goto L_183f838; }
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183f818; }
    c->x[0] = (uint32_t)(0x1d0u);
    rt_blr(c, 8, 0x183f814u);
    goto L_183f820;
L_183f818:;
    c->x[0] = (uint32_t)(0x1d0u);
    c->x[30] = 0x183f820ull; f_170f834(c);
L_183f820:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x104c08u);
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0x100u);
L_183f838:;
    g_ld64_u(c, 0x509u);
    g_st8_u(c, 0x411fu);
    c->x[1] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x3e66u);
    g_ld64_u(c, 0x1a64u);
    c->x[8] = (uint64_t)(c->x[9] & 0xfffull);
    g_ld32_u(c, 0x2a65u);
    g_ld64_u(c, 0x71821u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_addi64(c, 0x1903u);
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x262u);
    g_addsub_rs(c, 0x120dfu);
    if (COND_NE(c)) { goto L_183f878; }
    c->x[30] = 0x183f874ull; f_1994848(c);
    goto L_183f87c;
L_183f878:;
    c->x[30] = 0x183f87cull; f_1994a68(c);
L_183f87c:;
    if ((uint32_t)c->x[0] == 0) { goto L_183f89c; }
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_183f8d4; }
    g_ldst_s(c, 0x1f0dc08u);
    if (c->x[8] == 0) { goto L_183f8d0; }
    rt_blr(c, 8, 0x183f898u);
    goto L_183f8d4;
L_183f89c:;
    g_ld64_u(c, 0xa75u);
    if (c->x[21] == 0) { goto L_183f8e4; }
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1016u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183f8ec; }
    rt_blr(c, 8, 0x183f8ccu);
    goto L_183f8f0;
L_183f8d0:;
    c->x[30] = 0x183f8d4ull; f_170f84c(c);
L_183f8d4:;
    g_ld64_u(c, 0xe68u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x11fu);
    goto L_183f9d8;
L_183f8e4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_183f978;
L_183f8ec:;
    c->x[30] = 0x183f8f0ull; f_170f834(c);
L_183f8f0:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x14014u);
    g_st32_u(c, 0x1016u);
    g_st64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x288u);
    g_addsub_is(c, 0x4edfu);
    if (COND_CC(c)) { goto L_183f938; }
L_183f918:;
    g_ld8_u(c, 0x2aau);
    if ((uint32_t)c->x[10] == 0) { goto L_183f940; }
    g_addi64(c, 0x16d6u);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x2edfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_183f918; }
    goto L_183f944;
L_183f938:;
    if (c->x[22] != 0) { goto L_183f944; }
    goto L_183f978;
L_183f940:;
    g_mov64(c, 0x2c9u);
L_183f944:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_183f964; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_183f958:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183f958; }
L_183f964:;
    if (c->x[10] == 0) { goto L_183f978; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_183f96c:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183f96c; }
L_183f978:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addsub_is(c, 0x42c1fu);
    if (COND_CC(c)) { goto L_183f98c; }
    g_st8_u(c, 0x7e9fu);
L_183f98c:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x183f99cull; f_1994858(c);
    if (c->x[20] == 0) { goto L_183f9bc; }
    g_ldst_s(c, 0x1ecde88u);
    if (c->x[8] == 0) { goto L_183f9b4; }
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x183f9b0u);
    goto L_183f9bc;
L_183f9b4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x183f9bcull; f_170f84c(c);
L_183f9bc:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x183f9c8ull; f_1994878(c);
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x108u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1268u);
L_183f9d8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_183f9e8(Cpu *c) {
    FN_ENTER(0x183f9e8ull);
L_183f9e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x413u);
    g_mov64(c, 0x34u);
    if (c->x[19] == 0) { goto L_183fa30; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183fa38; }
    rt_blr(c, 8, 0x183fa2cu);
    goto L_183fa3c;
L_183fa30:;
    g_st64_u(c, 0x29fu);
    goto L_183fac4;
L_183fa38:;
    c->x[30] = 0x183fa3cull; f_170f834(c);
L_183fa3c:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x288u);
    if (COND_CC(c)) { goto L_183fa84; }
L_183fa64:;
    g_ld8_u(c, 0x26au);
    if ((uint32_t)c->x[10] == 0) { goto L_183fa8c; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1273u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_183fa64; }
    goto L_183fa90;
L_183fa84:;
    if (c->x[21] != 0) { goto L_183fa90; }
    goto L_183fac4;
L_183fa8c:;
    g_mov64(c, 0x2a9u);
L_183fa90:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_183fab0; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_183faa4:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183faa4; }
L_183fab0:;
    if (c->x[10] == 0) { goto L_183fac4; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_183fab8:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183fab8; }
L_183fac4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_183fad4(Cpu *c) {
    FN_ENTER(0x183fad4ull);
L_183fad4:;
    if (c->x[0] == 0) { goto L_183fae4; }
    g_ldst_s(c, 0x1ecdc01u);
    if (c->x[1] == 0) { goto L_183fae8; }
    TAIL_CALL(rt_br(c, 1));
L_183fae4:;
    return;
L_183fae8:;
    TAIL_CALL(f_170f84c(c));
}
void f_183faec(Cpu *c) {
    FN_ENTER(0x183faecull);
L_183faec:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_183fcfc; }
    c->x[20] = (uint32_t)(0x5f50000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xe100u);
    g_addsub_is(c, 0x22bfu);
    if (COND_EQ(c)) { goto L_183fb48; }
    g_ld64_r(c, 22, 0x25fbdc8u);
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_183fbd8; }
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x183fb44ull; f_1843394(c);
    goto L_183fbe0;
L_183fb48:;
    g_ld8_u(c, 0xea68u);
    if ((uint32_t)c->x[8] != 0) { goto L_183fc74; }
    c->x[21] = (uint64_t)(0x25fb000ull);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6e6b5u);
    g_ld64_u(c, 0x6ead6u);
L_183fb60:;
    g_ld8_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_183fb78; }
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x183fb74ull; f_1843394(c);
    goto L_183fb80;
L_183fb78:;
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x183fb80ull; f_1843528(c);
L_183fb80:;
    g_ld64_u(c, 0x3f7u);
    g_st64_u(c, 0x2d7u);
L_183fb88:;
    g_ld8_u(c, 0xea68u);
    if ((uint32_t)c->x[8] != 0) { goto L_183fbcc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x183fb98ull; f_19940d8(c);
    g_ld8_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_183fbb0; }
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x183fbacull; f_1843394(c);
    goto L_183fbb8;
L_183fbb0:;
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x183fbb8ull; f_1843528(c);
L_183fbb8:;
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[23]);
    g_addsub_is(c, 0xca91fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_183fb88; }
L_183fbcc:;
    g_ld8_u(c, 0xea68u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_183fb60; }
    goto L_183fc74;
L_183fbd8:;
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x183fbe0ull; f_1843528(c);
L_183fbe0:;
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x3f8u);
    g_ld64_u(c, 0x6eaf7u);
    g_st64_u(c, 0x2f8u);
    if ((uint32_t)c->x[21] == 0) { goto L_183fc3c; }
L_183fbf4:;
    g_ld8_u(c, 0xea68u);
    if ((uint32_t)c->x[8] != 0) { goto L_183fc6c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x183fc04ull; f_19940d8(c);
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_183fc1c; }
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x183fc18ull; f_1843394(c);
    goto L_183fc24;
L_183fc1c:;
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x183fc24ull; f_1843528(c);
L_183fc24:;
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x2e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1551fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_183fbf4; }
    goto L_183fc6c;
L_183fc3c:;
    g_ld8_u(c, 0xea68u);
    if ((uint32_t)c->x[8] != 0) { goto L_183fc6c; }
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_183fc5c; }
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x183fc58ull; f_1843394(c);
    goto L_183fc64;
L_183fc5c:;
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x183fc64ull; f_1843528(c);
L_183fc64:;
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x2e8u);
L_183fc6c:;
    g_ld8_u(c, 0xea68u);
    if ((uint32_t)c->x[8] == 0) { goto L_183fcb0; }
L_183fc74:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x183fc80ull; f_1994a78(c);
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x183fc8cull; f_1994868(c);
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x100u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4109u);
    if (c->x[0] == 0) { goto L_183fcf4; }
    g_ldst_s(c, 0x1f0dc08u);
    if (c->x[8] == 0) { goto L_183fcf0; }
    rt_blr(c, 8, 0x183fcacu);
    goto L_183fcf4;
L_183fcb0:;
    c->x[8] = (uint32_t)(0xe0000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcu);
    g_st32_u(c, 0x3e8u);
    g_ld64_r(c, 19, 0x25fbdd8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x20100u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x183fcd8ull; f_1843678(c);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0xa0100u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x183fce8ull; f_1843678(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_183fd00;
L_183fcf0:;
    c->x[30] = 0x183fcf4ull; f_170f84c(c);
L_183fcf4:;
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0x11fu);
L_183fcfc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_183fd00:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_183fd18(Cpu *c) {
    FN_ENTER(0x183fd18ull);
L_183fd18:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x1008u);
    return;
}
void f_183fd24(Cpu *c) {
    FN_ENTER(0x183fd24ull);
L_183fd24:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xe68u);
    if ((uint32_t)c->x[8] == 0) { goto L_183fd5c; }
    g_ld32_u(c, 0x1e68u);
    if ((uint32_t)c->x[8] == 0) { goto L_183fd58; }
    c->x[9] = (uint32_t)(0xf0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4240u);
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[30] = 0x183fd54ull; f_19940d8(c);
    goto L_183fd5c;
L_183fd58:;
    c->x[30] = 0x183fd5cull; f_1993fb8(c);
L_183fd5c:;
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_183fd7c; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x183fd78ull; f_1843394(c);
    goto L_183fd84;
L_183fd7c:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x183fd84ull; f_1843528(c);
L_183fd84:;
    g_ld64_r(c, 8, 0x25fbdd0u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    g_ldp32_d(c, 0x74d48u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_st32_u(c, 0x1a69u);
    if ((uint32_t)c->x[8] == 0) { goto L_183fdb4; }
    g_addsub_rs(c, 0x1213fu);
    if (COND_LS(c)) { goto L_183fdd0; }
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_183fdd0; }
L_183fdb4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xc268u);
    g_ld16_u(c, 0x1268u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_183fdd0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_183fdd4;
L_183fdd0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_183fdd4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_183fde0(Cpu *c) {
    FN_ENTER(0x183fde0ull);
L_183fde0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe408u);
    return;
}
void f_183fdec(Cpu *c) {
    FN_ENTER(0x183fdecull);
L_183fdec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_183fef4; }
    if (c->x[0] == 0) { goto L_183fe2c; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_183fe28; }
    rt_blr(c, 8, 0x183fe24u);
    goto L_183fe2c;
L_183fe28:;
    c->x[30] = 0x183fe2cull; f_170f84c(c);
L_183fe2c:;
    g_ld64_u(c, 0x694u);
    if (c->x[20] == 0) { goto L_183fe60; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_183fe68; }
    rt_blr(c, 8, 0x183fe5cu);
    goto L_183fe6c;
L_183fe60:;
    g_st64_u(c, 0x67fu);
    goto L_183fef4;
L_183fe68:;
    c->x[30] = 0x183fe6cull; f_170f834(c);
L_183fe6c:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x668u);
    if (COND_CC(c)) { goto L_183feb4; }
L_183fe94:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_183febc; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_183fe94; }
    goto L_183fec0;
L_183feb4:;
    if (c->x[21] != 0) { goto L_183fec0; }
    goto L_183fef4;
L_183febc:;
    g_mov64(c, 0x2a9u);
L_183fec0:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_183fee0; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_183fed4:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183fed4; }
L_183fee0:;
    if (c->x[10] == 0) { goto L_183fef4; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_183fee8:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_183fee8; }
L_183fef4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_183ff08(Cpu *c) {
    FN_ENTER(0x183ff08ull);
L_183ff08:;
    g_st8_u(c, 0x3fu);
    return;
}
void f_183ff10(Cpu *c) {
    FN_ENTER(0x183ff10ull);
L_183ff10:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    hle_strlen(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[1] = (uint64_t)(c->x[8] - c->x[0]);
    if (c->x[1] == 0) { goto L_183ff58; }
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint64_t)(0x1ce6000ull);
    c->x[3] = (uint64_t)(0x1cee000ull);
    c->x[0] = (uint64_t)(c->x[19] + c->x[0]);
    g_addi64(c, 0x57c042u);
    g_addi64(c, 0x314063u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993d88(c));
L_183ff58:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_183ff64(Cpu *c) {
    FN_ENTER(0x183ff64ull);
L_183ff64:;
    return;
}
void f_183ff68(Cpu *c) {
    FN_ENTER(0x183ff68ull);
L_183ff68:;
    return;
}
void f_183ff6c(Cpu *c) {
    FN_ENTER(0x183ff6cull);
L_183ff6c:;
    return;
}
void f_183ff70(Cpu *c) {
    FN_ENTER(0x183ff70ull);
L_183ff70:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_183ff78(Cpu *c) {
    FN_ENTER(0x183ff78ull);
L_183ff78:;
    return;
}
void f_183ff7c(Cpu *c) {
    FN_ENTER(0x183ff7cull);
L_183ff7c:;
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    g_st32_u(c, 0x808u);
    return;
}
void f_183ff8c(Cpu *c) {
    FN_ENTER(0x183ff8cull);
L_183ff8c:;
    g_ld32_u(c, 0x808u);
    g_addsub_rs(c, 0x10508u);
    g_csel(c, 0x47d08u);
    g_st32_u(c, 0x808u);
    return;
}
void f_183ffa0(Cpu *c) {
    FN_ENTER(0x183ffa0ull);
L_183ffa0:;
    g_addi64(c, 0xb07ffu);
    v_stp_p(c, 0x357ce6u);
    g_stp64_d(c, 0x297ce6u);
    g_stp64_d(c, 0x257ca4u);
    g_stp64_d(c, 0x217c62u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_183ffc8(Cpu *c) {
    FN_ENTER(0x183ffc8ull);
L_183ffc8:;
    c->x[8] = (uint32_t)(0x10000u);
    g_addsub_is(c, 0x83fu);
    c->x[9] = (uint32_t)(0x1105u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdcdu);
    g_csel(c, 0x52au);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9c009u);
    g_stp32_d(c, 0x1016au);
    c->x[10] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x9c00au);
L_183fff4:;
    g_ldst_x(c, 0x532409u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    g_ldst_x(c, 0x512809u);
    g_ld32_u(c, 0x9c009u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x9c00au);
    g_addsub_is(c, 0x4e095fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_183fff4; }
    return;
}
void f_1840018(Cpu *c) {
    FN_ENTER(0x1840018ull);
L_1840018:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 20, 0x25fbe38u);
    g_ld8_u(c, 0x288u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] != 0) { goto L_18400cc; }
    c->x[21] = (uint32_t)(0x10000u);
    g_addi64(c, 0xc3e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xdcdu);
    g_st32_u(c, 0xfffu);
    c->x[22] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x184005cull; f_1994a88(c);
    g_ld32_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[10] = (uint32_t)(0x1105u);
    g_ld64_u(c, 0x72108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x2549u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[21]);
    c->x[11] = (uint32_t)(0x1c580000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x7629u);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[11]);
    g_stp32_d(c, 0x12149u);
    c->x[10] = (uint32_t)(0xa6ff0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xb3d5u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x9c109u);
    g_st32_u(c, 0x9c116u);
    g_stp32_d(c, 0x5214bu);
L_18400a4:;
    g_ldst_x(c, 0x532509u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[21]);
    g_ldst_x(c, 0x515909u);
    g_ld32_u(c, 0x9c109u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x9c116u);
    g_addsub_is(c, 0x4e0adfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18400a4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x288u);
L_18400cc:;
    g_ld64_r(c, 0, 0x25fbe40u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18400dcull; f_184011c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18400f0(Cpu *c) {
    FN_ENTER(0x18400f0ull);
L_18400f0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x184010cull; f_1994a88(c);
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_184011c(Cpu *c) {
    FN_ENTER(0x184011cull);
L_184011c:;
    if ((uint32_t)c->x[1] == 0) { goto L_1840284; }
    g_ld32_u(c, 0x9c008u);
    g_addsub_is(c, 0x4e091fu);
    if (COND_CC(c)) { goto L_1840248; }
    g_addsub_is(c, 0x4e291fu);
    if (COND_NE(c)) { goto L_1840188; }
    c->x[9] = (uint64_t)(0x11ef000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xe20100000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x1105ull);
    g_st64_u(c, 0x9u);
    c->x[9] = (uint32_t)(0x6d930000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7cdu);
    c->x[10] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xdcdu);
    g_st32_u(c, 0x9c008u);
    g_st32_u(c, 0x809u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x9c009u);
L_1840168:;
    g_ldst_x(c, 0x532008u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[10]);
    g_ldst_x(c, 0x512408u);
    g_ld32_u(c, 0x9c008u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x9c009u);
    g_addsub_is(c, 0x4e093fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1840168; }
L_1840188:;
    g_ld32_u(c, 0x9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1840190:;
    c->x[10] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x80000000u);
    g_ld32_u(c, 0x549u);
    c->x[13] = (uint64_t)(c->x[9] & 0x1ull);
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 2));
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & 0x7ffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[11]);
    g_ld32_u(c, 0x6354cu);
    g_ld32_u(c, 0x9c5adu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] ^ ((uint32_t)c->x[11] >> 1));
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x718d1fu);
    g_st32_u(c, 0x14bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1840190; }
    g_ld32_u(c, 0x38c09u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18401d4:;
    c->x[10] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x80000000u);
    g_ld32_u(c, 0x39149u);
    c->x[13] = (uint64_t)(c->x[9] & 0x1ull);
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 2));
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & 0x7ffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[11]);
    g_ld32_u(c, 0x14cu);
    g_ld32_u(c, 0x9c5adu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] ^ ((uint32_t)c->x[11] >> 1));
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0xc6091fu);
    g_st32_u(c, 0x38d4bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18401d4; }
    g_ld32_u(c, 0xau);
    g_ld32_u(c, 0x9bc09u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7ffffffeu);
    c->x[10] = (uint64_t)(c->x[10] & 0x1ull);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[10] << 2));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x80000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[9]);
    g_ld32_u(c, 0x6300bu);
    g_ld32_u(c, 0x9c54au);
    g_st32_u(c, 0x9c01fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[9] >> 1));
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x9bc09u);
L_1840248:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x9c009u);
    c->x[9] = (uint32_t)(0x9d2c0000u);
    g_ldst_x(c, 0x532008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 11));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5680u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & ((uint32_t)c->x[8] << 7));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0xefc60000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & ((uint32_t)c->x[8] << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 18));
    c->x[9] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[1]));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[1]);
    return;
L_1840284:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_184028c(Cpu *c) {
    FN_ENTER(0x184028cull);
L_184028c:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 19, 0x25fbe38u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_ld8_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1840344; }
    c->x[20] = (uint32_t)(0x10000u);
    g_addi64(c, 0xc3e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xdcdu);
    g_st32_u(c, 0xfffu);
    c->x[21] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18402d4ull; f_1994a88(c);
    g_ld32_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[10] = (uint32_t)(0x1105u);
    g_ld64_u(c, 0x72108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x2549u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[20]);
    c->x[11] = (uint32_t)(0x1c580000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x7629u);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[11]);
    g_stp32_d(c, 0x12149u);
    c->x[10] = (uint32_t)(0xa6ff0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xb3d5u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x9c109u);
    g_st32_u(c, 0x9c115u);
    g_stp32_d(c, 0x5214bu);
L_184031c:;
    g_ldst_x(c, 0x532509u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[20]);
    g_ldst_x(c, 0x515509u);
    g_ld32_u(c, 0x9c109u);
    c->x[21] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x9c115u);
    g_addsub_is(c, 0x4e0abfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_184031c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x268u);
L_1840344:;
    fp_cmp_p(c, 0x408u);
    if (COND_LE(c)) { goto L_1840374; }
    g_ld64_r(c, 0, 0x25fbe40u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    c->x[30] = 0x184035cull; f_184011c(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 1, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x396901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2020u | ((uint32_t)FOP_MUL << 15));
    goto L_1840378;
L_1840374:;
    fp_imm_s(c, 0, 0u);
L_1840378:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xff5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1840390(Cpu *c) {
    FN_ENTER(0x1840390ull);
L_1840390:;
    return;
}
void f_1840394(Cpu *c) {
    FN_ENTER(0x1840394ull);
L_1840394:;
    g_ld64_r(c, 8, 0x25fbe48u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1840408; }
    g_ld64_u(c, 0x1009u);
L_18403b8:;
    g_ldp64_d(c, 0x3298bu);
    if (c->x[12] == 0) { goto L_18403c4; }
    g_st64_u(c, 0x58bu);
L_18403c4:;
    g_st64_u(c, 0x95fu);
    if (c->x[11] == 0) { goto L_18403d0; }
    g_st64_u(c, 0x96cu);
L_18403d0:;
    g_st64_u(c, 0x55fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_18403e4; }
    g_st64_u(c, 0x40bu);
L_18403e4:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_18403f4; }
    g_st64_u(c, 0x80cu);
L_18403f4:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18403b8; }
    g_st64_u(c, 0x1009u);
L_1840408:;
    return;
}
void f_184040c(Cpu *c) {
    FN_ENTER(0x184040cull);
L_184040c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 8, 0x25fbe50u);
    g_st64_u(c, 0xa7fu);
    g_ld64_r(c, 22, 0x25fbd88u);
    g_st64_u(c, 0x227fu);
    g_addi64(c, 0x10108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_stp64_d(c, 0x14fe8u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x2a68u);
    if (c->x[21] == 0) { goto L_1840488; }
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1017u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1840490; }
    rt_blr(c, 8, 0x1840484u);
    goto L_1840494;
L_1840488:;
    g_st64_u(c, 0x2e7fu);
    goto L_184051c;
L_1840490:;
    c->x[30] = 0x1840494ull; f_170f834(c);
L_1840494:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1017u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4effu);
    g_st64_u(c, 0x2e68u);
    if (COND_CC(c)) { goto L_18404dc; }
L_18404bc:;
    g_ld8_u(c, 0x2aau);
    if ((uint32_t)c->x[10] == 0) { goto L_18404e4; }
    g_addi64(c, 0x16f7u);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x2effu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_18404bc; }
    goto L_18404e8;
L_18404dc:;
    if (c->x[23] != 0) { goto L_18404e8; }
    goto L_184051c;
L_18404e4:;
    g_mov64(c, 0x2e9u);
L_18404e8:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1840508; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_18404fc:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18404fc; }
L_1840508:;
    if (c->x[10] == 0) { goto L_184051c; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_1840510:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1840510; }
L_184051c:;
    c->x[0] = (uint64_t)(0x1ce0000ull);
    g_addi64(c, 0x102c8u);
    g_addi64(c, 0xaee000u);
    g_st64_u(c, 0x3a68u);
    hle_strlen(c);
    g_ld64_r(c, 21, 0x25fb348u);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1018u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1840554; }
    rt_blr(c, 8, 0x1840550u);
    goto L_1840558;
L_1840554:;
    c->x[30] = 0x1840558ull; f_170f834(c);
L_1840558:;
    g_ld64_r(c, 23, 0x25fb350u);
    g_ld64_u(c, 0x2e8u);
    g_st32_u(c, 0x1018u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    g_st64_u(c, 0x3e68u);
    g_addsub_is(c, 0x2f1fu);
    if (COND_LS(c)) { goto L_1840584; }
    g_mov64(c, 0x30au);
    goto L_184058c;
L_1840584:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    if (c->x[24] == 0) { goto L_18405c0; }
L_184058c:;
    g_addi64(c, 0x154bu);
    c->x[9] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_18405ac; }
    c->x[10] = (uint64_t)(c->x[9] - c->x[10]);
L_18405a0:;
    g_addi64(c, 0x414au);
    g_ldst_s(c, 0x4491fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18405a0; }
L_18405ac:;
    if (c->x[9] == 0) { goto L_18405c0; }
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_18405b4:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18405b4; }
L_18405c0:;
    c->x[0] = (uint64_t)(0x1ce0000ull);
    g_addi64(c, 0x102c8u);
    g_addi64(c, 0xaee000u);
    g_st64_u(c, 0x4268u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1016u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18405f0; }
    rt_blr(c, 8, 0x18405ecu);
    goto L_18405f4;
L_18405f0:;
    c->x[30] = 0x18405f4ull; f_170f834(c);
L_18405f4:;
    g_ld64_u(c, 0x2e8u);
    g_st32_u(c, 0x1016u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    g_st64_u(c, 0x4668u);
    g_addsub_is(c, 0x2edfu);
    if (COND_LS(c)) { goto L_1840618; }
    g_mov64(c, 0x2cau);
    goto L_1840620;
L_1840618:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    if (c->x[22] == 0) { goto L_1840654; }
L_1840620:;
    g_addi64(c, 0x154bu);
    c->x[9] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1840640; }
    c->x[10] = (uint64_t)(c->x[9] - c->x[10]);
L_1840634:;
    g_addi64(c, 0x414au);
    g_ldst_s(c, 0x4491fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1840634; }
L_1840640:;
    if (c->x[9] == 0) { goto L_1840654; }
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1840648:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1840648; }
L_1840654:;
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1840674; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1840670ull; f_1843394(c);
    goto L_184067c;
L_1840674:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x184067cull; f_1843528(c);
L_184067c:;
    g_ld64_r(c, 8, 0x25fbdd0u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_st8_u(c, 0x1827fu);
    g_stp64_d(c, 0x74fffu);
    g_stp32_d(c, 0x254e9fu);
    g_stp64_d(c, 0xf4d3fu);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_stp64_d(c, 0xb4fe8u);
    g_ld64_u(c, 0x72e94u);
    g_mov64(c, 0x280u);
    g_st16_u(c, 0xc67fu);
    g_st64_u(c, 0x367fu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18406c4u);
    g_ld64_r(c, 8, 0x25fbe60u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_18406f0; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x533u);
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xa69u);
    goto L_18406f4;
L_18406f0:;
    g_st64_u(c, 0x513u);
L_18406f4:;
    g_ld64_u(c, 0x1109u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x913u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x1109u);
    g_ld64_r(c, 8, 0x25fbe68u);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x6669u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x109u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x184072cu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1840744(Cpu *c) {
    FN_ENTER(0x1840744ull);
L_1840744:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbe50u);
    g_ld64_r(c, 20, 0x25fbe58u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1840780u);
    g_ld64_r(c, 8, 0x25fbe60u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_184081c; }
L_1840798:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_18407b8; }
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_EQ(c)) { goto L_18407b8; }
L_18407a8:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[19]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18407a8; }
L_18407b8:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_184080c; }
    g_ldp64_d(c, 0x3254bu);
    if (c->x[10] == 0) { goto L_18407cc; }
    g_st64_u(c, 0x54bu);
L_18407cc:;
    g_st64_u(c, 0x93fu);
    if (c->x[11] == 0) { goto L_18407d8; }
    g_st64_u(c, 0x96au);
L_18407d8:;
    g_st64_u(c, 0x53fu);
    g_ld64_u(c, 0x50cu);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_18407ec; }
    g_st64_u(c, 0x50bu);
L_18407ec:;
    g_ld64_u(c, 0x90cu);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_18407fc; }
    g_st64_u(c, 0x90au);
L_18407fc:;
    g_ldp64_d(c, 0x7212au);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x1109u);
    goto L_1840810;
L_184080c:;
    g_mov64(c, 0x12bu);
L_1840810:;
    g_addsub_rs(c, 0x1a97fu);
    g_mov64(c, 0x169u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1840798; }
L_184081c:;
    g_ld8_u(c, 0x18268u);
    if ((uint32_t)c->x[8] == 0) { goto L_184082c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x184082cull; f_18408d0(c);
L_184082c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184083cu);
    g_ld64_r(c, 20, 0x25fbd88u);
    g_ld64_u(c, 0x4660u);
    g_addi64(c, 0x10295u);
    g_st64_u(c, 0x4275u);
    if (c->x[0] == 0) { goto L_1840868; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1840864; }
    rt_blr(c, 8, 0x1840860u);
    goto L_1840868;
L_1840864:;
    c->x[30] = 0x1840868ull; f_170f84c(c);
L_1840868:;
    g_ld64_u(c, 0x3e60u);
    g_st64_u(c, 0x3a75u);
    if (c->x[0] == 0) { goto L_1840888; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1840884; }
    rt_blr(c, 8, 0x1840880u);
    goto L_1840888;
L_1840884:;
    c->x[30] = 0x1840888ull; f_170f84c(c);
L_1840888:;
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x10288u);
    g_st64_u(c, 0x2a68u);
    if (c->x[0] == 0) { goto L_18408b0; }
    g_ldst_s(c, 0x1ecdc01u);
    if (c->x[1] == 0) { goto L_18408c0; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_18408b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_18408c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_170f84c(c));
}
void f_18408d0(Cpu *c) {
    FN_ENTER(0x18408d0ull);
L_18408d0:;
    g_addi64(c, 0x307ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x4a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1840a08; }
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1840910; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184090cull; f_1843394(c);
    goto L_1840918;
L_1840910:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1840918ull; f_1843528(c);
L_1840918:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    g_ld32_u(c, 0x4269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1840a08; }
    g_ld64_u(c, 0x1262u);
    c->x[10] = (uint64_t)(0x20c4000000000000ull);
    c->x[1] = (uint64_t)(0x1cee000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x9ba500000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xe3530000ull);
    g_addi64(c, 0x658021u);
    fp_fromint_s(c, 8, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xf7cfull);
    v_ld_u(c, 0x206901u);
    c->x[9] = (uint64_t)(ROR64(c->x[2], 3) & 0x1fffffffffffffffull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 4) & 0xfffffffffffffffull);
    c->x[0] = (uint32_t)(0u | 0x2u);
    fp_fromint_s(c, 0, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    c->x[30] = 0x1840984ull; f_183ffa0(c);
    g_ld32_u(c, 0x4a62u);
    fp_fromint_s(c, 0, (uint32_t)c->x[2], 32, 1, 0);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x196901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1020u);
    c->x[1] = 0x1cee680ull;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18409b0ull; f_183ffa0(c);
    g_ld32_u(c, 0x2a62u);
    c->x[1] = 0x1cee6a4ull;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18409c4ull; f_183ffa0(c);
    g_ld32_u(c, 0x3262u);
    c->x[1] = 0x1cee6bcull;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18409d8ull; f_183ffa0(c);
    g_ld32_u(c, 0x2268u);
    g_ld32_u(c, 0x4a69u);
    c->x[2] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    c->x[1] = 0x1cee6d4ull;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18409f4ull; f_183ffa0(c);
    g_ld32_u(c, 0x3a62u);
    c->x[1] = 0x1cee6ecull;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x1840a08ull; f_183ffa0(c);
L_1840a08:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xff3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1840a1c(Cpu *c) {
    FN_ENTER(0x1840a1cull);
L_1840a1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1840a30ull; f_1840744(c);
    if (c->x[19] == 0) { goto L_1840a4c; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_1840a58; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_1840a4c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_1840a58:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_1840a68(Cpu *c) {
    FN_ENTER(0x1840a68ull);
L_1840a68:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1840b68; }
    if (c->x[0] == 0) { goto L_1840aa4; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1840aa0; }
    rt_blr(c, 8, 0x1840a9cu);
    goto L_1840aa4;
L_1840aa0:;
    c->x[30] = 0x1840aa4ull; f_170f84c(c);
L_1840aa4:;
    if (c->x[20] == 0) { goto L_1840ad4; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1840adc; }
    rt_blr(c, 8, 0x1840ad0u);
    goto L_1840ae0;
L_1840ad4:;
    g_st64_u(c, 0x67fu);
    goto L_1840b68;
L_1840adc:;
    c->x[30] = 0x1840ae0ull; f_170f834(c);
L_1840ae0:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x668u);
    if (COND_CC(c)) { goto L_1840b28; }
L_1840b08:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_1840b30; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_1840b08; }
    goto L_1840b34;
L_1840b28:;
    if (c->x[21] != 0) { goto L_1840b34; }
    goto L_1840b68;
L_1840b30:;
    g_mov64(c, 0x2a9u);
L_1840b34:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1840b54; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_1840b48:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1840b48; }
L_1840b54:;
    if (c->x[10] == 0) { goto L_1840b68; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_1840b5c:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1840b5c; }
L_1840b68:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1840b7c(Cpu *c) {
    FN_ENTER(0x1840b7cull);
L_1840b7c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1e68u);
    g_ld64_u(c, 0x1269u);
    c->x[22] = (uint64_t)(c->x[8] - c->x[9]);
    g_ld64_u(c, 0x668u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addsub_rs(c, 0x1d2dfu);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    if (COND_LS(c)) { goto L_1840bdc; }
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ld64_u(c, 0x1a68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20]);
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0x1268u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20]);
    g_st64_u(c, 0x1268u);
    goto L_1840c30;
L_1840bdc:;
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ldp64_d(c, 0xd4d28u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0x1268u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[10] = (uint64_t)(udiv64(c->x[8], c->x[9]));
    c->x[20] = (uint64_t)(c->x[20] - c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[10] * c->x[9]);
    g_st64_u(c, 0x1268u);
    if (c->x[20] == 0) { goto L_1840c30; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint64_t)(c->x[21] + c->x[22]);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ld64_u(c, 0x1a68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20]);
    g_st64_u(c, 0x1a68u);
    g_st64_u(c, 0x1274u);
L_1840c30:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1840c40(Cpu *c) {
    FN_ENTER(0x1840c40ull);
L_1840c40:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1e88u);
    g_ld64_u(c, 0x1689u);
    c->x[22] = (uint64_t)(c->x[8] - c->x[9]);
    g_ld64_u(c, 0x688u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1d6dfu);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    if (COND_LS(c)) { goto L_1840c84; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    goto L_1840ca0;
L_1840c84:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    c->x[2] = (uint64_t)(c->x[21] - c->x[22]);
    if (c->x[2] == 0) { goto L_1840cb0; }
    g_ld64_u(c, 0x681u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[22]);
L_1840ca0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(hle_memcpy(c));
L_1840cb0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1840cc0(Cpu *c) {
    FN_ENTER(0x1840cc0ull);
L_1840cc0:;
    g_ldp64_d(c, 0xb0128u);
    g_ld64_u(c, 0x1c0au);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[1]);
    c->x[11] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[11] * c->x[10]);
    g_st64_u(c, 0x1408u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[1]);
    g_st64_u(c, 0x1808u);
    return;
}
void f_1840ce4(Cpu *c) {
    FN_ENTER(0x1840ce4ull);
L_1840ce4:;
    g_stp64_d(c, 0xb03ffu);
    g_st64_u(c, 0x101fu);
    return;
}
void f_1840cf0(Cpu *c) {
    FN_ENTER(0x1840cf0ull);
L_1840cf0:;
    c->x[9] = (uint32_t)(0x99080000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xb0dfu);
    g_st32_u(c, 0x9c809u);
    c->x[9] = (uint64_t)(0ull | 0x1000100010001ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x0ull);
    c->x[10] = (uint32_t)(0x1c580000u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdcdu);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xdcd00000000ull);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x7629u);
    g_st32_u(c, 0x80au);
    c->x[10] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x9u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x9c41fu);
    g_st32_u(c, 0x9c009u);
    g_st32_u(c, 0x9c00au);
L_1840d34:;
    g_ldst_x(c, 0x532409u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    g_ldst_x(c, 0x512809u);
    g_ld32_u(c, 0x9c009u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x9c00au);
    g_addsub_is(c, 0x4e095fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1840d34; }
    return;
}
void f_1840d58(Cpu *c) {
    FN_ENTER(0x1840d58ull);
L_1840d58:;
    return;
}
void f_1840d5c(Cpu *c) {
    FN_ENTER(0x1840d5cull);
L_1840d5c:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_st32_u(c, 0x8u);
    c->x[8] = 0x1cee704ull;
    g_st64_u(c, 0x408u);
    c->x[8] = (uint32_t)(0x5fu);
    g_st32_u(c, 0x1008u);
    return;
}
void f_1840d80(Cpu *c) {
    FN_ENTER(0x1840d80ull);
L_1840d80:;
    g_ld32_u(c, 0x28u);
    c->x[9] = 0x1cee704ull;
    g_st64_u(c, 0x409u);
    g_st32_u(c, 0x8u);
    c->x[8] = (uint32_t)(0x66u);
    g_st32_u(c, 0x1008u);
    return;
}
void f_1840da0(Cpu *c) {
    FN_ENTER(0x1840da0ull);
L_1840da0:;
    g_ld8_u(c, 0x2au);
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    c->x[9] = (uint32_t)(0u | 0x10001u);
    g_addsub_is(c, 0x95fu);
    c->x[11] = 0x1cee704ull;
    g_st64_u(c, 0x40bu);
    g_csel(c, 0xa128u);
    g_st32_u(c, 0x8u);
    c->x[8] = (uint32_t)(0x74u);
    g_st32_u(c, 0x1008u);
    return;
}
void f_1840dd4(Cpu *c) {
    FN_ENTER(0x1840dd4ull);
L_1840dd4:;
    g_ld32_u(c, 0x8u);
    g_ld32_u(c, 0x29u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1840de8(Cpu *c) {
    FN_ENTER(0x1840de8ull);
L_1840de8:;
    g_ld32_u(c, 0x8u);
    g_ld8_u(c, 0x29u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1840e04(Cpu *c) {
    FN_ENTER(0x1840e04ull);
L_1840e04:;
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x25ffe0u);
    return;
}
void f_1840e14(Cpu *c) {
    FN_ENTER(0x1840e14ull);
L_1840e14:;
    g_ld8_u(c, 0x2bu);
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    c->x[10] = (uint32_t)(0u | 0x10001u);
    g_addsub_is(c, 0x97fu);
    c->x[9] = 0x1cee704ull;
    g_st64_u(c, 0x409u);
    g_csel(c, 0xa148u);
    g_st32_u(c, 0x8u);
    c->x[8] = (uint32_t)(0x97u);
    g_st32_u(c, 0x1008u);
    return;
}
void f_1840e48(Cpu *c) {
    FN_ENTER(0x1840e48ull);
L_1840e48:;
    g_ld32_u(c, 0x28u);
    g_st32_u(c, 0x8u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x408u);
    g_ld32_u(c, 0x1028u);
    g_st32_u(c, 0x1008u);
    return;
}
void f_1840e64(Cpu *c) {
    FN_ENTER(0x1840e64ull);
L_1840e64:;
    g_ld32_u(c, 0x8u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_1840e88; }
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint32_t)(0x3e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8132u);
    g_csel(c, 0x87d00u);
    return;
L_1840e88:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0x7ffu);
    c->x[9] = (uint32_t)(0xffffffffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0xe09bfu);
    if (COND_HI(c)) { goto L_1840ff8; }
    c->x[14] = 0x1d2b19cull;
    c->x[12] = (uint32_t)(0x7ffdffffu);
    g_ldst_x(c, 0x5d35cdu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[14]);
    c->x[11] = (uint32_t)(0x7ff9ffffu);
    c->x[10] = (uint32_t)(0x7f8effffu);
    { uint64_t jt_ = c->x[13]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1840ebcu: goto L_1840ebc; case 0x1840ed0u: goto L_1840ed0; case 0x1840ee0u: goto L_1840ee0; case 0x1840f30u: goto L_1840f30; case 0x1840f44u: goto L_1840f44; case 0x1840f58u: goto L_1840f58; case 0x1840f68u: goto L_1840f68; case 0x1840f7cu: goto L_1840f7c; case 0x1840f8cu: goto L_1840f8c; case 0x1840f9cu: goto L_1840f9c; case 0x1840fb0u: goto L_1840fb0; case 0x1840fc0u: goto L_1840fc0; case 0x1840fd0u: goto L_1840fd0; case 0x1840fe0u: goto L_1840fe0; case 0x1840ff8u: goto L_1840ff8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1840ebc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10000u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0x64u);
    goto L_1840ff0;
L_1840ed0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0xc8u);
    goto L_1840ff0;
L_1840ee0:;
    c->x[9] = (uint32_t)(0x80030000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x64u);
    c->x[10] = (uint32_t)(0x7ffc0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xff4du);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] + 0x64u);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] + 0x51u);
    g_addsub_rs(c, 0x1351fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    g_csel(c, 0x5a9cau);
    c->x[12] = (uint32_t)(0x12cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + 0xb2u);
    c->x[15] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x12cu);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x53d69u);
    g_csel(c, 0x5298au);
    g_csel(c, 0x539a8u);
    goto L_1840ff0;
L_1840f30:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x20000u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x190u);
    goto L_1840ff0;
L_1840f44:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10000u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x1f4u);
    goto L_1840ff0;
L_1840f58:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0x258u);
    goto L_1840ff0;
L_1840f68:;
    c->x[9] = (uint32_t)(0x7f9b0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0x2bcu);
    goto L_1840ff0;
L_1840f7c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x44cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0xa0000u);
    goto L_1840fec;
L_1840f8c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x4b0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x80000u);
    goto L_1840fec;
L_1840f9c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x50000u);
    c->x[10] = (uint32_t)(0x5dcu);
    goto L_1840ff0;
L_1840fb0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x708u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x20000u);
    goto L_1840fec;
L_1840fc0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x76cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10000u);
    goto L_1840fec;
L_1840fd0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x7d0u);
    goto L_1840ff0;
L_1840fe0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x320u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x90000u);
L_1840fec:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_1840ff0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
L_1840ff8:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a7e8u);
    c->x[0] = (uint32_t)(0x132u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0x0u) | ((((uint32_t)c->x[0] & 0x1ffu) | (ROR32((uint32_t)c->x[8], 23) & 0xfffffe00u)) & 0xffffffffu));
    return;
}
void f_184100c(Cpu *c) {
    FN_ENTER(0x184100cull);
L_184100c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x8013u);
    c->x[9] = (uint64_t)(lda32(c, c->x[19]));
    c->x[8] = (uint64_t)(ldx32(c, c->x[19]));
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1841040; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[19], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1841044; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_1841048;
L_1841040:;
    c->excl_addr = ~0ull;
L_1841044:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1841048:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_184107c; }
L_184104c:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[19]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_184106c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    { uint32_t st = stx32(c, c->x[19], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1841070; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1841074;
L_184106c:;
    c->excl_addr = ~0ull;
L_1841070:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1841074:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_184104c; }
L_184107c:;
    g_ld64_u(c, 0x0u);
    g_addi64(c, 0x10021u);
    g_addsub_is(c, 0x205fu);
    if (COND_EQ(c)) { goto L_18410a0; }
    c->x[8] = (uint32_t)(0xf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4240u);
    c->x[2] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[2] * (uint64_t)(uint32_t)c->x[8]);
    c->x[30] = 0x184109cull; f_1994a98(c);
    goto L_18410a4;
L_18410a0:;
    c->x[30] = 0x18410a4ull; f_1994aa8(c);
L_18410a4:;
    c->x[9] = (uint64_t)(lda32(c, c->x[19]));
    c->x[8] = (uint64_t)(ldx32(c, c->x[19]));
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18410c8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    { uint32_t st = stx32(c, c->x[19], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18410cc; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_18410d0;
L_18410c8:;
    c->excl_addr = ~0ull;
L_18410cc:;
    c->x[9] = (uint32_t)(0u | 0u);
L_18410d0:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_1841104; }
L_18410d4:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[19]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_18410f4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    { uint32_t st = stx32(c, c->x[19], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18410f8; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_18410fc;
L_18410f4:;
    c->excl_addr = ~0ull;
L_18410f8:;
    c->x[10] = (uint32_t)(0u | 0u);
L_18410fc:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_18410d4; }
L_1841104:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1841114(Cpu *c) {
    FN_ENTER(0x1841114ull);
L_1841114:;
    g_ld8_u(c, 0x3008u);
    g_ld64_u(c, 0x0u);
    if ((uint32_t)c->x[8] == 0) { goto L_1841124; }
    TAIL_CALL(f_1994ab8(c));
L_1841124:;
    TAIL_CALL(f_1994ac8(c));
}
void f_1841128(Cpu *c) {
    FN_ENTER(0x1841128ull);
L_1841128:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x17008u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1841150; }
    rt_blr(c, 8, 0x184114cu);
    goto L_1841154;
L_1841150:;
    c->x[30] = 0x1841154ull; f_170f834(c);
L_1841154:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x104c08u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_184116c(Cpu *c) {
    FN_ENTER(0x184116cull);
L_184116c:;
    if (c->x[0] == 0) { goto L_184117c; }
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_1841180; }
    TAIL_CALL(rt_br(c, 1));
L_184117c:;
    return;
L_1841180:;
    TAIL_CALL(f_170f84c(c));
}
void f_1841184(Cpu *c) {
    FN_ENTER(0x1841184ull);
L_1841184:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[1] == 0) { goto L_18411b0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18411a0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_18411b0:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x802b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1841200; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18411dcull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1841200; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1841258; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x78114u);
L_1841200:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1501u);
    if (c->x[1] == 0) { goto L_1841220; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_1841220:;
    g_addi64(c, 0x17268u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1841240; }
    rt_blr(c, 8, 0x184123cu);
    goto L_1841244;
L_1841240:;
    c->x[30] = 0x1841244ull; f_170f834(c);
L_1841244:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x104c08u);
    __asm__ volatile("" ::: "memory"); goto L_18411a0;
L_1841258:;
    c->x[8] = (uint32_t)(0u | 0xe0000003u);
    g_st32_u(c, 0xfe8u);
    g_ld64_r(c, 19, 0x25fbdd8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x20100u);
    g_addi64(c, 0xc3e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x184127cull; f_1843678(c);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0xa0100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x184128cull; f_1843678(c);
    TAIL_CALL(f_184128c(c));
}
void f_184128c(Cpu *c) {
    FN_ENTER(0x184128cull);
L_184128c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbe70u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xa7fu);
    g_st32_u(c, 0x1e61u);
    g_st32_u(c, 0xe62u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18412d8; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18412d4ull; f_1843394(c);
    goto L_18412e0;
L_18412d8:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18412e0ull; f_1843528(c);
L_18412e0:;
    g_ld64_r(c, 8, 0x25fbdd0u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x1268u);
    c->x[8] = (uint64_t)(0ull | 0x800000000ull);
    g_st64_u(c, 0xa69u);
    g_st32_u(c, 0x1a7fu);
    g_st32_u(c, 0x227fu);
    g_st8_u(c, 0xc27fu);
    g_st64_u(c, 0x1668u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_184131c(Cpu *c) {
    FN_ENTER(0x184131cull);
L_184131c:;
    return;
}
void f_1841320(Cpu *c) {
    FN_ENTER(0x1841320ull);
L_1841320:;
    if (c->x[0] == 0) { goto L_1841330; }
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_1841334; }
    TAIL_CALL(rt_br(c, 1));
L_1841330:;
    return;
L_1841334:;
    TAIL_CALL(f_170f84c(c));
}
void f_1841338(Cpu *c) {
    FN_ENTER(0x1841338ull);
L_1841338:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xe68u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_1841374; }
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_184137c; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1841370ull; f_1843394(c);
    goto L_1841384;
L_1841374:;
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_18413a8;
L_184137c:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1841384ull; f_1843528(c);
L_1841384:;
    g_ld64_r(c, 8, 0x25fbdd0u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    g_ldp32_d(c, 0x74d48u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x12508u);
    g_st32_u(c, 0x1a69u);
    g_csel(c, 0x47d00u);
L_18413a8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18413b4(Cpu *c) {
    FN_ENTER(0x18413b4ull);
L_18413b4:;
    g_ld8_u(c, 0xcu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[12] == 0) { goto L_1841438; }
    c->x[10] = (uint64_t)(0xf0ff000000000000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x3ull);
L_18413d0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[12] + 0x3eu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x3a91fu);
    if (COND_HI(c)) { goto L_18413e8; }
    g_addi64(c, 0x1000u);
    goto L_1841428;
L_18413e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & 0xf0u);
    g_addsub_is(c, 0x1c091fu);
    if (COND_NE(c)) { goto L_18413fc; }
    g_addi64(c, 0x2000u);
    goto L_1841428;
L_18413fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & 0xfcu);
    g_addsub_is(c, 0x1f091fu);
    if (COND_EQ(c)) { goto L_1841440; }
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] - 0xc0u);
    g_addsub_is(c, 0x7e99fu);
    if (COND_HI(c)) { goto L_1841428; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(c->x[9] << (c->x[12] & 63));
    c->x[12] = (uint64_t)(c->x[12] & c->x[10]);
    if (c->x[12] != 0) { goto L_1841438; }
L_1841428:;
    g_ldst_s(c, 0x1d00cu);
    g_addi64(c, 0x116bu);
    g_mov64(c, 0x168u);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18413d0; }
L_1841438:;
    g_mov64(c, 0x100u);
    return;
L_1841440:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
}
void f_184144c(Cpu *c) {
    FN_ENTER(0x184144cull);
L_184144c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_18414c0; }
    g_ld16_u(c, 0x269u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[9] == 0) { goto L_18414a0; }
    g_addi64(c, 0x2268u);
    c->x[21] = (uint32_t)(0u | 0x1u);
L_184147c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0xffe93fu);
    g_addi64(c, 0x32aau);
    g_addi64(c, 0x22abu);
    g_csel(c, 0xc2d4au);
    g_addsub_is(c, 0xfe93fu);
    g_ldst_s(c, 0x25509u);
    g_csel(c, 0x2c5555u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184147c; }
L_18414a0:;
    g_addi64(c, 0x1b2a8u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18414cc; }
    rt_blr(c, 8, 0x18414bcu);
    goto L_18414d0;
L_18414c0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x29fu);
    goto L_18415e8;
L_18414cc:;
    c->x[30] = 0x18414d0ull; f_170f834(c);
L_18414d0:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x288u);
    if (c->x[21] == 0) { goto L_18415cc; }
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x16adu);
    if (c->x[13] == 0) { goto L_18415d4; }
    g_ld16_u(c, 0x26eu);
    if ((uint32_t)c->x[14] == 0) { goto L_18415d4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x226bu);
    g_mov64(c, 0x10au);
L_1841514:;
    c->x[12] = (uint32_t)((uint32_t)c->x[14] & 0xffffu);
    g_addsub_is(c, 0xfe99fu);
    if (COND_HI(c)) { goto L_1841534; }
    c->x[12] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x15adu);
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1414eu);
    goto L_18415b8;
L_1841534:;
    g_addsub_is(c, 0xffe99fu);
    if (COND_HI(c)) { goto L_184154c; }
    g_addsub_is(c, 0x4dafu);
    if (COND_CS(c)) { goto L_184155c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18415b8;
L_184154c:;
    g_addsub_is(c, 0x6dafu);
    if (COND_CS(c)) { goto L_1841584; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18415b8;
L_184155c:;
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[14], 6) & 0x3ffffffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] | 0xc0u);
    g_st8_u(c, 0x14du);
    c->x[13] = (uint32_t)(0u | 0x80u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffffffc0u) | ((((uint32_t)c->x[13] & 0xffffffc0u) | ((uint32_t)c->x[14] & 0x3fu)) & 0x3fu));
    c->x[12] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x2129u);
    g_st8_u(c, 0x54du);
    g_addi64(c, 0x214au);
    goto L_18415b4;
L_1841584:;
    c->x[13] = (uint32_t)(0u | 0x80u);
    c->x[16] = (uint32_t)(0u | 0x80u);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[14], 12) & 0xfffffu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffffffc0u) | ((((uint32_t)c->x[13] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[14], 6) & 0xfc00003fu)) & 0x3fu));
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xffffffc0u) | ((((uint32_t)c->x[16] & 0xffffffc0u) | ((uint32_t)c->x[14] & 0x3fu)) & 0x3fu));
    c->x[17] = (uint32_t)((uint32_t)c->x[17] | 0xe0u);
    c->x[12] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x151u);
    g_st8_u(c, 0x950u);
    g_st8_u(c, 0x54du);
    g_addi64(c, 0x314au);
    g_addi64(c, 0x3129u);
L_18415b4:;
    g_mov64(c, 0x1edu);
L_18415b8:;
    g_ldst_s(c, 0x2556eu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_18415d8; }
    if (c->x[13] == 0) { goto L_18415d8; }
    if ((uint32_t)c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_1841514; }
    goto L_18415d8;
L_18415cc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18415e8;
L_18415d4:;
    g_mov64(c, 0x10au);
L_18415d8:;
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x28a7e0u);
    g_csel(c, 0x8a908u);
    g_st8_u(c, 0x11fu);
L_18415e8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18415f8(Cpu *c) {
    FN_ENTER(0x18415f8ull);
L_18415f8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1ce0aeeull;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1014u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1841648; }
    rt_blr(c, 8, 0x1841644u);
    goto L_184164c;
L_1841648:;
    c->x[30] = 0x184164cull; f_170f834(c);
L_184164c:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1014u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    g_st64_u(c, 0x668u);
    g_addsub_is(c, 0x2e9fu);
    if (COND_LS(c)) { goto L_1841678; }
    g_mov64(c, 0x28au);
    goto L_1841680;
L_1841678:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    if (c->x[20] == 0) { goto L_18416b4; }
L_1841680:;
    g_addi64(c, 0x154bu);
    c->x[9] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_18416a0; }
    c->x[10] = (uint64_t)(c->x[9] - c->x[10]);
L_1841694:;
    g_addi64(c, 0x414au);
    g_ldst_s(c, 0x4491fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1841694; }
L_18416a0:;
    if (c->x[9] == 0) { goto L_18416b4; }
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_18416a8:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18416a8; }
L_18416b4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18416c0(Cpu *c) {
    FN_ENTER(0x18416c0ull);
L_18416c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    if (c->x[19] == 0) { goto L_1841718; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1841720; }
    rt_blr(c, 8, 0x1841714u);
    goto L_1841724;
L_1841718:;
    g_st64_u(c, 0x69fu);
    goto L_18417ac;
L_1841720:;
    c->x[30] = 0x1841724ull; f_170f834(c);
L_1841724:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x688u);
    if (COND_CC(c)) { goto L_184176c; }
L_184174c:;
    g_ld8_u(c, 0x26au);
    if ((uint32_t)c->x[10] == 0) { goto L_1841774; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1273u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_184174c; }
    goto L_1841778;
L_184176c:;
    if (c->x[21] != 0) { goto L_1841778; }
    goto L_18417ac;
L_1841774:;
    g_mov64(c, 0x2a9u);
L_1841778:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1841798; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_184178c:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184178c; }
L_1841798:;
    if (c->x[10] == 0) { goto L_18417ac; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_18417a0:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18417a0; }
L_18417ac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18417bc(Cpu *c) {
    FN_ENTER(0x18417bcull);
L_18417bc:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    TAIL_CALL(f_184144c(c));
}
void f_18417d0(Cpu *c) {
    FN_ENTER(0x18417d0ull);
L_18417d0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x433u);
    if (c->x[19] == 0) { goto L_1841828; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1841830; }
    rt_blr(c, 8, 0x1841824u);
    goto L_1841834;
L_1841828:;
    g_st64_u(c, 0x69fu);
    goto L_18418bc;
L_1841830:;
    c->x[30] = 0x1841834ull; f_170f834(c);
L_1841834:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x688u);
    if (COND_CC(c)) { goto L_184187c; }
L_184185c:;
    g_ld8_u(c, 0x26au);
    if ((uint32_t)c->x[10] == 0) { goto L_1841884; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1273u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_184185c; }
    goto L_1841888;
L_184187c:;
    if (c->x[21] != 0) { goto L_1841888; }
    goto L_18418bc;
L_1841884:;
    g_mov64(c, 0x2a9u);
L_1841888:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_18418a8; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_184189c:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184189c; }
L_18418a8:;
    if (c->x[10] == 0) { goto L_18418bc; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_18418b0:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18418b0; }
L_18418bc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18418cc(Cpu *c) {
    FN_ENTER(0x18418ccull);
L_18418cc:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_18418f0; }
    g_ldst_s(c, 0x1ecdc01u);
    if (c->x[1] == 0) { goto L_18418f4; }
    TAIL_CALL(rt_br(c, 1));
L_18418f0:;
    return;
L_18418f4:;
    TAIL_CALL(f_170f84c(c));
}
void f_18418f8(Cpu *c) {
    FN_ENTER(0x18418f8ull);
L_18418f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6c508u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1841934; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1841930; }
    rt_blr(c, 8, 0x184192cu);
    goto L_1841934;
L_1841930:;
    c->x[30] = 0x1841934ull; f_170f84c(c);
L_1841934:;
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_184194c; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_184194c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_184195c(Cpu *c) {
    FN_ENTER(0x184195cull);
L_184195c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addsub_rs(c, 0x1841fu);
    if (COND_EQ(c)) { goto L_1841990; }
    if (c->x[0] == 0) { goto L_184199c; }
    if (c->x[1] != 0) { goto L_18419bc; }
    c->x[8] = 0x1ce0aeeull;
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_18419d0; }
    c->x[1] = 0x1ce0aeeull;
    goto L_18419bc;
L_1841990:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_184199c:;
    c->x[8] = 0x1ce0aeeull;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_18419c8; }
    if (c->x[1] == 0) { goto L_18419c8; }
    c->x[0] = 0x1ce0aeeull;
L_18419bc:;
    hle_strcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
L_18419c8:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_18419d0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18419dc(Cpu *c) {
    FN_ENTER(0x18419dcull);
L_18419dc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x681u);
    g_addsub_rs(c, 0x1841fu);
    if (COND_EQ(c)) { goto L_1841a1c; }
    if (c->x[0] == 0) { goto L_1841a24; }
    if (c->x[1] == 0) { goto L_1841a64; }
    hle_strcmp(c);
    c->x[21] = (uint32_t)(ROR32((uint32_t)c->x[0], 31) & 0x1u);
    goto L_1841c2c;
L_1841a1c:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1841c2c;
L_1841a24:;
    g_ld64_r(c, 22, 0x25fbd88u);
    c->x[0] = 0x1ce0aeeull;
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0xbe8u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1841aa4; }
    rt_blr(c, 8, 0x1841a60u);
    goto L_1841aa8;
L_1841a64:;
    g_ld64_r(c, 22, 0x25fbd88u);
    c->x[0] = 0x1ce0aeeull;
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x3e8u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1841b34; }
    rt_blr(c, 8, 0x1841aa0u);
    goto L_1841b38;
L_1841aa4:;
    c->x[30] = 0x1841aa8ull; f_170f834(c);
L_1841aa8:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x14013u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0xff3u);
    g_addsub_is(c, 0x2ebfu);
    if (COND_LS(c)) { goto L_1841ad4; }
    g_mov64(c, 0x2a9u);
    goto L_1841adc;
L_1841ad4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (c->x[21] == 0) { goto L_1841bc4; }
L_1841adc:;
    g_addi64(c, 0x152au);
    c->x[8] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d5fu);
    if (COND_CC(c)) { goto L_1841afc; }
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
L_1841af0:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x44a7fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1841af0; }
L_1841afc:;
    if (c->x[8] == 0) { goto L_1841b10; }
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1841b04:;
    g_addi64(c, 0x1108u);
    g_ldst_s(c, 0x1427fu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1841b04; }
L_1841b10:;
    g_ld64_u(c, 0xff3u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1841b20ull; f_18419dc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0xbe8u);
    if (c->x[19] != 0) { goto L_1841bdc; }
    goto L_1841c2c;
L_1841b34:;
    c->x[30] = 0x1841b38ull; f_170f834(c);
L_1841b38:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x14014u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x7f4u);
    g_addsub_is(c, 0x2ebfu);
    if (COND_LS(c)) { goto L_1841b64; }
    g_mov64(c, 0x2a9u);
    goto L_1841b6c;
L_1841b64:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (c->x[21] == 0) { goto L_1841bf8; }
L_1841b6c:;
    g_addi64(c, 0x152au);
    c->x[8] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d5fu);
    if (COND_CC(c)) { goto L_1841b8c; }
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
L_1841b80:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x44a9fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1841b80; }
L_1841b8c:;
    if (c->x[8] == 0) { goto L_1841ba0; }
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1841b94:;
    g_addi64(c, 0x1108u);
    g_ldst_s(c, 0x1429fu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1841b94; }
L_1841ba0:;
    g_ld64_u(c, 0x7f4u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1841bb0ull; f_18419dc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x3e8u);
    if (c->x[20] != 0) { goto L_1841c10; }
    goto L_1841c2c;
L_1841bc4:;
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1841bd0ull; f_18419dc(c);
    g_addi64(c, 0x102c8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st64_u(c, 0xbe8u);
L_1841bdc:;
    g_ldst_s(c, 0x1ecde68u);
    if (c->x[8] == 0) { goto L_1841bf0; }
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1841becu);
    goto L_1841c2c;
L_1841bf0:;
    g_mov64(c, 0x260u);
    goto L_1841c28;
L_1841bf8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1841c04ull; f_18419dc(c);
    g_addi64(c, 0x102c8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st64_u(c, 0x3e8u);
L_1841c10:;
    g_ldst_s(c, 0x1ecde88u);
    if (c->x[8] == 0) { goto L_1841c24; }
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1841c20u);
    goto L_1841c2c;
L_1841c24:;
    g_mov64(c, 0x280u);
L_1841c28:;
    c->x[30] = 0x1841c2cull; f_170f84c(c);
L_1841c2c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1841c44(Cpu *c) {
    FN_ENTER(0x1841c44ull);
L_1841c44:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3f4u);
    c->x[30] = 0x1841c64ull; f_1841ce4(c);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_1841c88; }
    g_ld64_u(c, 0x7f4u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1841cb4; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1841cb0; }
    rt_blr(c, 8, 0x1841c84u);
    goto L_1841cb4;
L_1841c88:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    if (c->x[0] == 0) { goto L_1841cc8; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1841cdc; }
    rt_blr(c, 8, 0x1841cacu);
    goto L_1841cc8;
L_1841cb0:;
    c->x[30] = 0x1841cb4ull; f_170f84c(c);
L_1841cb4:;
    g_st64_u(c, 0x674u);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17fe8u);
L_1841cc8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1841cdc:;
    c->x[30] = 0x1841ce0ull; f_170f84c(c);
    __asm__ volatile("" ::: "memory"); goto L_1841cc8;
}
void f_1841ce4(Cpu *c) {
    FN_ENTER(0x1841ce4ull);
L_1841ce4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x6a0u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_1841d4c; }
    hle_strlen(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1841d4c; }
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_1841d90; }
    hle_strlen(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_1841d90; }
    g_ld64_u(c, 0x6a1u);
    g_ld64_u(c, 0x683u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2c2u);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x104u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18428c0(c));
L_1841d4c:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x694u);
    if (c->x[20] == 0) { goto L_1841dd4; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1841ddc; }
    rt_blr(c, 8, 0x1841d8cu);
    goto L_1841de0;
L_1841d90:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x6b4u);
    if (c->x[20] == 0) { goto L_1841e6c; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1841e74; }
    rt_blr(c, 8, 0x1841dd0u);
    goto L_1841e78;
L_1841dd4:;
    g_st64_u(c, 0x67fu);
    goto L_1841f00;
L_1841ddc:;
    c->x[30] = 0x1841de0ull; f_170f834(c);
L_1841de0:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x668u);
    if (COND_CC(c)) { goto L_1841e28; }
L_1841e08:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_1841e30; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_1841e08; }
    goto L_1841e34;
L_1841e28:;
    if (c->x[21] != 0) { goto L_1841e34; }
    goto L_1841f00;
L_1841e30:;
    g_mov64(c, 0x2a9u);
L_1841e34:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1841e54; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_1841e48:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1841e48; }
L_1841e54:;
    if (c->x[10] == 0) { goto L_1841f00; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_1841e5c:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1841e5c; }
    goto L_1841f00;
L_1841e6c:;
    g_st64_u(c, 0x67fu);
    goto L_1841f00;
L_1841e74:;
    c->x[30] = 0x1841e78ull; f_170f834(c);
L_1841e78:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x668u);
    if (COND_CC(c)) { goto L_1841ec0; }
L_1841ea0:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_1841ec8; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_1841ea0; }
    goto L_1841ecc;
L_1841ec0:;
    if (c->x[21] != 0) { goto L_1841ecc; }
    goto L_1841f00;
L_1841ec8:;
    g_mov64(c, 0x2a9u);
L_1841ecc:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1841eec; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_1841ee0:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1841ee0; }
L_1841eec:;
    if (c->x[10] == 0) { goto L_1841f00; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_1841ef4:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1841ef4; }
L_1841f00:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1841f10(Cpu *c) {
    FN_ENTER(0x1841f10ull);
L_1841f10:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x114u);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_mov64(c, 0x13u);
    c->x[0] = 0x1ce0aeeull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0x288u);
    hle_strlen(c);
    g_ld64_r(c, 22, 0x25fb348u);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1018u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1841f70; }
    rt_blr(c, 8, 0x1841f6cu);
    goto L_1841f74;
L_1841f70:;
    c->x[30] = 0x1841f74ull; f_170f834(c);
L_1841f74:;
    g_ld64_r(c, 23, 0x25fb350u);
    g_ld64_u(c, 0x2e8u);
    g_st32_u(c, 0x1018u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    g_st64_u(c, 0x688u);
    g_addsub_is(c, 0x2f1fu);
    if (COND_LS(c)) { goto L_1841fa0; }
    g_mov64(c, 0x30au);
    goto L_1841fa8;
L_1841fa0:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    if (c->x[24] == 0) { goto L_1841fdc; }
L_1841fa8:;
    g_addi64(c, 0x154bu);
    c->x[9] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1841fc8; }
    c->x[10] = (uint64_t)(c->x[9] - c->x[10]);
L_1841fbc:;
    g_addi64(c, 0x414au);
    g_ldst_s(c, 0x4491fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1841fbc; }
L_1841fc8:;
    if (c->x[9] == 0) { goto L_1841fdc; }
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1841fd0:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1841fd0; }
L_1841fdc:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1841fe8; }
    hle_strlen(c);
L_1841fe8:;
    g_addsub_rs(c, 0x1d41fu);
    g_csel(c, 0x9d415u);
    g_ld64_u(c, 0x680u);
    g_addi64(c, 0x12b8u);
    if (c->x[0] == 0) { goto L_1842010; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_184200c; }
    rt_blr(c, 8, 0x1842008u);
    goto L_1842010;
L_184200c:;
    c->x[30] = 0x1842010ull; f_170f84c(c);
L_1842010:;
    g_addi64(c, 0x1c2a8u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1842028; }
    rt_blr(c, 8, 0x1842024u);
    goto L_184202c;
L_1842028:;
    c->x[30] = 0x184202cull; f_170f834(c);
L_184202c:;
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x14016u);
    g_st32_u(c, 0x1018u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x696u);
    g_st8_u(c, 0x501fu);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_ldst_x(c, 0x1856dfu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_184206c(Cpu *c) {
    FN_ENTER(0x184206cull);
L_184206c:;
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_1842078; }
    TAIL_CALL(hle_strlen(c));
L_1842078:;
    return;
}
void f_184207c(Cpu *c) {
    FN_ENTER(0x184207cull);
L_184207c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x34u);
    if (c->x[0] == 0) { goto L_18420ac; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_18420a8; }
    rt_blr(c, 8, 0x18420a4u);
    goto L_18420ac;
L_18420a8:;
    c->x[30] = 0x18420acull; f_170f84c(c);
L_18420ac:;
    g_addi64(c, 0x1b288u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18420cc; }
    rt_blr(c, 8, 0x18420c8u);
    goto L_18420d0;
L_18420cc:;
    c->x[30] = 0x18420d0ull; f_170f834(c);
L_18420d0:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1014u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    g_st64_u(c, 0x668u);
    g_st8_u(c, 0x501fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18420fc(Cpu *c) {
    FN_ENTER(0x18420fcull);
L_18420fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x680u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_184212c; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1842128; }
    rt_blr(c, 8, 0x1842124u);
    goto L_184212c;
L_1842128:;
    c->x[30] = 0x184212cull; f_170f84c(c);
L_184212c:;
    g_st64_u(c, 0x693u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184213c(Cpu *c) {
    FN_ENTER(0x184213cull);
L_184213c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x414u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1009u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_1842188; }
L_1842168:;
    g_ld8_u(c, 0x26au);
    if ((uint32_t)c->x[10] == 0) { goto L_1842190; }
    g_addi64(c, 0x1529u);
    g_addi64(c, 0x1273u);
    g_addsub_is(c, 0x2d3fu);
    g_ldst_s(c, 0x1428au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_1842168; }
    goto L_1842194;
L_1842188:;
    if (c->x[9] != 0) { goto L_1842194; }
    goto L_18421c8;
L_1842190:;
    g_mov64(c, 0x128u);
L_1842194:;
    g_addi64(c, 0x150au);
    c->x[9] = (uint64_t)(c->x[8] & 0x3ull);
    g_addsub_is(c, 0x6d5fu);
    if (COND_CC(c)) { goto L_18421b4; }
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
L_18421a8:;
    g_addi64(c, 0x4108u);
    g_ldst_s(c, 0x44a9fu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18421a8; }
L_18421b4:;
    if (c->x[9] == 0) { goto L_18421c8; }
    c->x[8] = (uint64_t)(0ull - c->x[9]);
L_18421bc:;
    g_addi64(c, 0x1108u);
    g_ldst_s(c, 0x1429fu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18421bc; }
L_18421c8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18421d4(Cpu *c) {
    FN_ENTER(0x18421d4ull);
L_18421d4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0xffffffffu);
    if (c->x[20] == 0) { goto L_184224c; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_184224c; }
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_1842248; }
    c->x[0] = (uint32_t)(0xffffffffu);
    if (((c->x[21] >> 31) & 1) != 0) { goto L_184224c; }
    g_ld8_u(c, 0x289u);
    if ((uint32_t)c->x[9] == 0) { goto L_184224c; }
    g_mov64(c, 0x100u);
    hle_strlen(c);
    g_addsub_rs(c, 0x1541fu);
    if (COND_LE(c)) { goto L_1842248; }
    g_ld64_u(c, 0x668u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[21]);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1842238ull; f_1993d38(c);
    if (c->x[0] == 0) { goto L_1842248; }
    g_ld32_u(c, 0xa68u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    goto L_184224c;
L_1842248:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_184224c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_184225c(Cpu *c) {
    FN_ENTER(0x184225cull);
L_184225c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    c->x[20] = (uint32_t)(0xffffffffu);
    if (c->x[21] == 0) { goto L_1842498; }
    g_ld64_u(c, 0x416u);
    if (c->x[22] == 0) { goto L_1842498; }
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18422c4; }
    g_ld8_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18422c4; }
    g_mov64(c, 0x2c0u);
    hle_strlen(c);
    g_ld64_r(c, 23, 0x25fb348u);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1019u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_18422cc; }
    rt_blr(c, 8, 0x18422c0u);
    goto L_18422d0;
L_18422c4:;
    c->x[20] = (uint32_t)(0xffffffffu);
    goto L_1842498;
L_18422cc:;
    c->x[30] = 0x18422d0ull; f_170f834(c);
L_18422d0:;
    g_ld64_r(c, 24, 0x25fb350u);
    g_ld64_u(c, 0x308u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x14274u);
    g_st32_u(c, 0x1279u);
    g_st64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x288u);
    g_addsub_is(c, 0x4f3fu);
    if (COND_CC(c)) { goto L_184231c; }
L_18422fc:;
    g_ld8_u(c, 0x2cau);
    if ((uint32_t)c->x[10] == 0) { goto L_1842324; }
    g_addi64(c, 0x1739u);
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x2f3fu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_18422fc; }
    goto L_1842328;
L_184231c:;
    if (c->x[25] != 0) { goto L_1842328; }
    goto L_184235c;
L_1842324:;
    g_mov64(c, 0x329u);
L_1842328:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1842348; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_184233c:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184233c; }
L_1842348:;
    if (c->x[10] == 0) { goto L_184235c; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_1842350:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842350; }
L_184235c:;
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_184237c; }
    g_addi64(c, 0x15276u);
L_1842368:;
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[30] = 0x1842370ull; f_1994ad8(c);
    g_ldst_s(c, 0x1ff02c0u);
    g_ldst_s(c, 0x152c8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842368; }
L_184237c:;
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1019u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_18423a0; }
    rt_blr(c, 8, 0x184239cu);
    goto L_18423a4;
L_18423a0:;
    c->x[30] = 0x18423a4ull; f_170f834(c);
L_18423a4:;
    g_ld64_u(c, 0x308u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x142d7u);
    g_st32_u(c, 0x12d9u);
    g_st64_u(c, 0x2c8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e8u);
    g_addsub_is(c, 0x4f3fu);
    if (COND_CC(c)) { goto L_18423e8; }
L_18423c8:;
    g_ld8_u(c, 0x2aau);
    if ((uint32_t)c->x[10] == 0) { goto L_18423f0; }
    g_addi64(c, 0x1739u);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x2f3fu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_18423c8; }
    goto L_18423f4;
L_18423e8:;
    if (c->x[25] != 0) { goto L_18423f4; }
    goto L_1842428;
L_18423f0:;
    g_mov64(c, 0x329u);
L_18423f4:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1842414; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_1842408:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842408; }
L_1842414:;
    if (c->x[10] == 0) { goto L_1842428; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_184241c:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184241c; }
L_1842428:;
    g_ld8_u(c, 0x2e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1842448; }
    g_addi64(c, 0x152d5u);
L_1842434:;
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[30] = 0x184243cull; f_1994ad8(c);
    g_ldst_s(c, 0x1ff02a0u);
    g_ldst_s(c, 0x152a8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842434; }
L_1842448:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1842454ull; f_1993d38(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[20]);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x10fd14u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1842474; }
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1842470u);
    goto L_184247c;
L_1842474:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x184247cull; f_170f84c(c);
L_184247c:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_1842490; }
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184248cu);
    goto L_1842498;
L_1842490:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1842498ull; f_170f84c(c);
L_1842498:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18424b4(Cpu *c) {
    FN_ENTER(0x18424b4ull);
L_18424b4:;
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_18424fc; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_addi64(c, 0x2029u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0x3ull) | (ROR64(c->x[9], 62) & 0xfffffffffffffffcull)) & 0xffffffffffffffffull));
    g_st64_u(c, 0x7e0u);
    if (c->x[2] == 0) { goto L_1842514; }
    g_addsub_rs(c, 0x18c1fu);
    if (COND_LS(c)) { goto L_1842504; }
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_1842514;
L_18424fc:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_1842504:;
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x1842510ull; f_1842520(c);
    g_ld64_u(c, 0x7e0u);
L_1842514:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1842520(Cpu *c) {
    FN_ENTER(0x1842520ull);
L_1842520:;
    if (c->x[2] == 0) { goto L_18425cc; }
    g_addi64(c, 0x107ffu);
    c->x[8] = (uint32_t)(0u | 0u);
    if (c->x[1] == 0) { goto L_1842790; }
    g_ld64_r(c, 10, 0x25fbe78u);
L_1842538:;
    g_ld8_u(c, 0xbu);
    g_addsub_is(c, 0x2c3fu);
    if (COND_EQ(c)) { goto L_18425f4; }
    g_ld8_u(c, 0x409u);
    g_st8_u(c, 0x27e9u);
    g_addsub_is(c, 0x4c3fu);
    if (COND_EQ(c)) { goto L_18425fc; }
    g_ld8_u(c, 0x80cu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[9], 4) & 0xfffffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[11], 2) & 0x3fffffffu);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffffffc0u) | ((((uint32_t)c->x[14] & 0xffffffcfu) | (ROR32((uint32_t)c->x[11], 28) & 0x30u)) & 0x3fu));
    g_st8_u(c, 0x33edu);
    g_addi64(c, 0x3000u);
    g_ldst_x(c, 0x12354du);
    g_st8_u(c, 0x37eeu);
    g_ldst_x(c, 0x12394fu);
    c->x[14] = (uint64_t)(ROR64(c->x[12], 6) & 0x3ffffffull);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffffffc0u) | ((((uint32_t)c->x[14] & 0xffffffc3u) | (ROR32((uint32_t)c->x[9], 30) & 0x3cu)) & 0x3fu));
    g_st8_u(c, 0x2becu);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] & 0x3fu);
    c->x[12] = (uint64_t)(c->x[12] & 0x3full);
    g_ldst_x(c, 0x1a314cu);
    g_st8_u(c, 0x3fe9u);
    g_st8_u(c, 0x3beeu);
    g_addi64(c, 0x3421u);
    g_ldst_x(c, 0x10204du);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x123949u);
    g_ldst_x(c, 0x10344fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_ldst_x(c, 0x103449u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_ldst_x(c, 0x10244cu);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842538; }
    g_st8_u(c, 0x23ebu);
    goto L_1842790;
L_18425cc:;
    if (c->x[3] == 0) { goto L_1842798; }
    c->x[9] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_addi64(c, 0x2028u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)((c->x[9] & 0x0ull) | (((c->x[9] & 0x3ull) | (ROR64(c->x[8], 62) & 0xfffffffffffffffcull)) & 0xffffffffffffffffull));
    g_st64_u(c, 0x69u);
    return;
L_18425f4:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_1842600;
L_18425fc:;
    c->x[9] = (uint32_t)(0u | 0x2u);
L_1842600:;
    c->x[12] = (uint32_t)(0u | 0x2u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x699fu);
    g_st8_u(c, 0x23ebu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] ^ 0x3u);
    g_mov64(c, 0x12cu);
    if (COND_CC(c)) { goto L_1842644; }
    g_addi64(c, 0x83edu);
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint64_t)(c->x[13] + c->x[9]);
L_1842628:;
    g_ldst_x(c, 0x1831bfu);
    c->x[14] = (uint64_t)(c->x[13] + c->x[12]);
    g_addi64(c, 0x418cu);
    g_st8_u(c, 0x5dfu);
    g_st16_u(c, 0x5dfu);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842628; }
    c->x[12] = (uint64_t)(c->x[9] + c->x[12]);
L_1842644:;
    if ((uint32_t)c->x[11] == 0) { goto L_184265c; }
    g_addi64(c, 0x83edu);
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
L_1842650:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_ldst_s(c, 0x1419fu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842650; }
L_184265c:;
    g_ld32_u(c, 0xbecu);
    g_ld8_u(c, 0x27ebu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 2) & 0x3fu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[12], 22) & 0x3u);
    g_st8_u(c, 0x33edu);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffffffc0u) | ((((uint32_t)c->x[14] & 0xffffffc3u) | (ROR32((uint32_t)c->x[11], 30) & 0x3cu)) & 0x3fu));
    g_ldst_x(c, 0x12354du);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[12], 28) & 0x30u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffff0u) | ((((uint32_t)c->x[11] & 0xffff0u) | (ROR32((uint32_t)c->x[12], 12) & 0xfff0000fu)) & 0xfu));
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0x3fu);
    g_st8_u(c, 0x3beeu);
    g_st8_u(c, 0x37ebu);
    g_st8_u(c, 0x3fecu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_x(c, 0x10204du);
    c->x[13] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x293fu);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[8]);
    if (COND_EQ(c)) { goto L_1842700; }
    c->x[16] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    g_addi64(c, 0x120fu);
    g_addi64(c, 0x2210u);
    g_addi64(c, 0xc3f1u);
L_18426c4:;
    c->x[18] = (uint64_t)(c->x[17] + c->x[13]);
    g_ld8_u(c, 0x640u);
    c->x[1] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[13]);
    g_ldst_x(c, 0x1a0140u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x2u);
    g_ldst_x(c, 0x100440u);
    g_ld8_u(c, 0xa52u);
    g_ldst_x(c, 0x1a4952u);
    c->x[0] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[13]);
    g_addi64(c, 0x21adu);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_x(c, 0x100052u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18426c4; }
    g_addi64(c, 0x11adu);
    c->x[14] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[12]);
L_1842700:;
    c->x[12] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[11] == 0) { goto L_184271c; }
    g_addi64(c, 0xc3e8u);
    g_ldst_x(c, 0x1a3508u);
    g_ldst_x(c, 0x1a2148u);
    c->x[10] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    g_ldst_x(c, 0x102848u);
L_184271c:;
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x695fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ 0x3u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[12]);
    if (COND_CC(c)) { goto L_184276c; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0x3du);
L_184273c:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x4u);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[13] + 0x2u);
    g_ldst_x(c, 0x10384bu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] + 0x3u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x4u);
    g_ldst_x(c, 0x103c4bu);
    g_ldst_x(c, 0x10384bu);
    g_ldst_x(c, 0x10344bu);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_184273c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[10]);
L_184276c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x4u);
    if ((uint32_t)c->x[8] == 0) { goto L_184278c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[12] = (uint32_t)(0x3du);
L_184277c:;
    g_ldst_x(c, 0x102c4cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184277c; }
L_184278c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
L_1842790:;
    g_ldst_x(c, 0x10205fu);
    g_addi64(c, 0x103ffu);
L_1842798:;
    return;
}
void f_184279c(Cpu *c) {
    FN_ENTER(0x184279cull);
L_184279c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x414u);
    if (c->x[20] == 0) { goto L_18427e0; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18427e8; }
    rt_blr(c, 8, 0x18427dcu);
    goto L_18427ec;
L_18427e0:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_1842874;
L_18427e8:;
    c->x[30] = 0x18427ecull; f_170f834(c);
L_18427ec:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x14013u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x268u);
    g_addsub_is(c, 0x4ebfu);
    if (COND_CC(c)) { goto L_1842834; }
L_1842814:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_184283c; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_1842814; }
    goto L_1842840;
L_1842834:;
    if (c->x[21] != 0) { goto L_1842840; }
    goto L_1842874;
L_184283c:;
    g_mov64(c, 0x2a9u);
L_1842840:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1842860; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_1842854:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842854; }
L_1842860:;
    if (c->x[10] == 0) { goto L_1842874; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_1842868:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842868; }
L_1842874:;
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1842888ull; f_1994ae8(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_18428ac; }
    g_ldst_s(c, 0x1ecde68u);
    if (c->x[8] == 0) { goto L_18428a4; }
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18428a0u);
    goto L_18428ac;
L_18428a4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18428acull; f_170f84c(c);
L_18428ac:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18428c0(Cpu *c) {
    FN_ENTER(0x18428c0ull);
L_18428c0:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_mov64(c, 0x16u);
    c->x[0] = 0x1ce0aeeull;
    g_mov64(c, 0x35u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_st64_u(c, 0x2c8u);
    hle_strlen(c);
    g_ld64_r(c, 24, 0x25fb348u);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x101au);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_184292c; }
    rt_blr(c, 8, 0x1842928u);
    goto L_1842930;
L_184292c:;
    c->x[30] = 0x1842930ull; f_170f834(c);
L_1842930:;
    g_ld64_r(c, 25, 0x25fb350u);
    g_ld64_u(c, 0x328u);
    g_st32_u(c, 0x101au);
    g_addsub_is(c, 0x2f5fu);
    g_ldst_s(c, 0x144c08u);
    g_st64_u(c, 0x6c0u);
    if (COND_LS(c)) { goto L_1842958; }
    g_mov64(c, 0x349u);
    goto L_1842960;
L_1842958:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (c->x[26] == 0) { goto L_18429a8; }
L_1842960:;
    g_addi64(c, 0x152au);
    c->x[8] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d5fu);
    if (COND_CC(c)) { goto L_1842980; }
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
L_1842974:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4481fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842974; }
L_1842980:;
    if (c->x[8] == 0) { goto L_1842994; }
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_1842988:;
    g_addi64(c, 0x1108u);
    g_ldst_s(c, 0x1401fu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842988; }
L_1842994:;
    g_ld64_u(c, 0x6c0u);
    c->x[26] = (uint64_t)(c->x[23] + c->x[20]);
    g_addi64(c, 0x1357u);
    if (c->x[0] != 0) { goto L_18429b0; }
    goto L_18429c4;
L_18429a8:;
    c->x[26] = (uint64_t)(c->x[23] + c->x[20]);
    g_addi64(c, 0x1357u);
L_18429b0:;
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_18429c0; }
    rt_blr(c, 8, 0x18429bcu);
    goto L_18429c4;
L_18429c0:;
    c->x[30] = 0x18429c4ull; f_170f84c(c);
L_18429c4:;
    g_addi64(c, 0x1c348u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_18429dc; }
    rt_blr(c, 8, 0x18429d8u);
    goto L_18429e0;
L_18429dc:;
    c->x[30] = 0x18429e0ull; f_170f834(c);
L_18429e0:;
    g_ld64_u(c, 0x328u);
    g_st32_u(c, 0x1017u);
    g_addi64(c, 0x14017u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x6d7u);
    g_st8_u(c, 0x501fu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1842a04ull; f_1993a28(c);
    c->x[0] = (uint64_t)(c->x[23] + c->x[20]);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_1993a28(c));
}
void f_1842a24(Cpu *c) {
    FN_ENTER(0x1842a24ull);
L_1842a24:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x421u);
    c->x[30] = 0x1842a34ull; f_183d974(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1842a3c(Cpu *c) {
    FN_ENTER(0x1842a3cull);
L_1842a3c:;
    g_mov64(c, 0x8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_1993a28(c));
}
void f_1842a4c(Cpu *c) {
    FN_ENTER(0x1842a4cull);
L_1842a4c:;
    g_mov64(c, 0x8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_1993a28(c));
}
void f_1842a5c(Cpu *c) {
    FN_ENTER(0x1842a5cull);
L_1842a5c:;
    if (c->x[2] == 0) { goto L_1842ab0; }
    g_addsub_is(c, 0x485fu);
    if (COND_LT(c)) { goto L_1842aac; }
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1842aac; }
L_1842a70:;
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    if (((c->x[9] >> 31) & 1) == 0) { goto L_1842a94; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xe0u);
    g_addsub_is(c, 0x18093fu);
    if (COND_NE(c)) { goto L_1842aac; }
    g_ldst_s(c, 0x1d009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 6));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x80u);
L_1842a94:;
    g_ldst_s(c, 0x14028u);
    g_ldst_s(c, 0x1d008u);
    g_addsub_is(c, 0x685fu);
    if (COND_LT(c)) { goto L_1842aac; }
    c->x[2] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842a70; }
L_1842aac:;
    g_st8_u(c, 0x3fu);
L_1842ab0:;
    return;
}
void f_1842ab4(Cpu *c) {
    FN_ENTER(0x1842ab4ull);
L_1842ab4:;
    if (c->x[2] == 0) { goto L_1842b1c; }
    g_addsub_is(c, 0x485fu);
    if (COND_LT(c)) { goto L_1842b18; }
    g_ld8_u(c, 0x9u);
    if ((uint32_t)c->x[9] == 0) { goto L_1842b18; }
    g_addi64(c, 0x1008u);
L_1842acc:;
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[9] & 0xffu));
    if (((c->x[10] >> 31) & 1) != 0) { goto L_1842ae0; }
    c->x[2] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_st8_u(c, 0x29u);
    goto L_1842b04;
L_1842ae0:;
    g_addsub_is(c, 0x685fu);
    if (COND_LT(c)) { goto L_1842b18; }
    c->x[11] = (uint32_t)(0u | 0x80u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0x3ffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | 0xc0u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0xffffffc0u) | ((uint32_t)c->x[9] & 0x3fu)) & 0x3fu));
    c->x[2] = (uint32_t)((uint32_t)c->x[2] - 0x2u);
    g_st8_u(c, 0x2au);
    g_ldst_s(c, 0x1c02bu);
L_1842b04:;
    g_ldst_s(c, 0x15109u);
    g_addi64(c, 0x1021u);
    g_addsub_is(c, 0x485fu);
    if (COND_LT(c)) { goto L_1842b18; }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842acc; }
L_1842b18:;
    g_st8_u(c, 0x3fu);
L_1842b1c:;
    return;
}
void f_1842b20(Cpu *c) {
    FN_ENTER(0x1842b20ull);
L_1842b20:;
    if (c->x[2] == 0) { goto L_1842b68; }
    g_addi64(c, 0x1008u);
L_1842b28:;
    g_ldst_s(c, 0x1ff1109u);
    g_ldst_s(c, 0x2510bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x41u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] + 0xd0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x9u);
    g_addsub_is(c, 0xc95fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - 0x41u);
    g_csel(c, 0x1b129u);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0xd0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x37u);
    g_addsub_is(c, 0xc95fu);
    g_csel(c, 0x1b16au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | ((uint32_t)c->x[9] << 4));
    g_addi64(c, 0x1442u);
    g_ldst_s(c, 0x14029u);
    if (c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842b28; }
L_1842b68:;
    return;
}
void f_1842b6c(Cpu *c) {
    FN_ENTER(0x1842b6cull);
L_1842b6c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint64_t)(c->x[1] + (c->x[1] << 1));
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x14e9fu);
    if (c->x[20] == 0) { goto L_1842bc8; }
    g_addi64(c, 0x1b288u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1842ba8; }
    rt_blr(c, 8, 0x1842ba4u);
    goto L_1842bac;
L_1842ba8:;
    c->x[30] = 0x1842bacull; f_170f834(c);
L_1842bac:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    g_st32_u(c, 0x1014u);
    g_st64_u(c, 0x268u);
L_1842bc8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1842bd4(Cpu *c) {
    FN_ENTER(0x1842bd4ull);
L_1842bd4:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_1842be8; }
    g_ldst_s(c, 0x1ecdc01u);
    if (c->x[1] == 0) { goto L_1842bec; }
    TAIL_CALL(rt_br(c, 1));
L_1842be8:;
    return;
L_1842bec:;
    TAIL_CALL(f_170f84c(c));
}
void f_1842bf0(Cpu *c) {
    FN_ENTER(0x1842bf0ull);
L_1842bf0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    if (c->x[0] == 0) { goto L_1842c28; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1842c24; }
    rt_blr(c, 8, 0x1842c20u);
    goto L_1842c28;
L_1842c24:;
    c->x[30] = 0x1842c28ull; f_170f84c(c);
L_1842c28:;
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)((c->x[22] & 0x0ull) | (((c->x[22] & 0x1ull) | (ROR64(c->x[0], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
    g_addi64(c, 0x1b2c8u);
    g_st64_u(c, 0x676u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1842c5c; }
    rt_blr(c, 8, 0x1842c58u);
    goto L_1842c60;
L_1842c5c:;
    c->x[30] = 0x1842c60ull; f_170f834(c);
L_1842c60:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x8u);
    g_st32_u(c, 0x1016u);
    g_ld64_u(c, 0x669u);
    g_addi64(c, 0x14008u);
    g_st64_u(c, 0x268u);
    if (c->x[9] == 0) { goto L_1842ce8; }
    g_addsub_is(c, 0x493fu);
    if (COND_LT(c)) { goto L_1842ce4; }
    g_ld8_u(c, 0x2abu);
    if ((uint32_t)c->x[11] == 0) { goto L_1842ce4; }
    g_addi64(c, 0x12aau);
L_1842c98:;
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[11] & 0xffu));
    if (((c->x[12] >> 31) & 1) != 0) { goto L_1842cac; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st8_u(c, 0x10bu);
    goto L_1842cd0;
L_1842cac:;
    g_addsub_is(c, 0x693fu);
    if (COND_LT(c)) { goto L_1842ce4; }
    c->x[13] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 6) & 0x3ffffffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | 0xc0u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffffffc0u) | ((((uint32_t)c->x[13] & 0xffffffc0u) | ((uint32_t)c->x[11] & 0x3fu)) & 0x3fu));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_st8_u(c, 0x10cu);
    g_ldst_s(c, 0x1c10du);
L_1842cd0:;
    g_ldst_s(c, 0x1514bu);
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x493fu);
    if (COND_LT(c)) { goto L_1842ce4; }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842c98; }
L_1842ce4:;
    g_st8_u(c, 0x11fu);
L_1842ce8:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1842cf8; }
    g_ldp64_d(c, 0x14d28u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_s(c, 0x1ff011fu);
L_1842cf8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1842d08(Cpu *c) {
    FN_ENTER(0x1842d08ull);
L_1842d08:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_1842d74; }
    g_addsub_is(c, 0x291fu);
    g_mov64(c, 0x29u);
    if (COND_EQ(c)) { goto L_1842d70; }
    g_ld64_u(c, 0xau);
    g_ld8_u(c, 0x14bu);
    g_mov64(c, 0x29u);
    if ((uint32_t)c->x[11] == 0) { goto L_1842d70; }
    c->x[12] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    g_mov64(c, 0x29u);
L_1842d34:;
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[11] & 0xffu));
    if (((c->x[13] >> 31) & 1) == 0) { goto L_1842d58; }
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0xe0u);
    g_addsub_is(c, 0x1809bfu);
    if (COND_NE(c)) { goto L_1842d70; }
    g_ldst_s(c, 0x1d14du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + ((uint32_t)c->x[11] << 6));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x80u);
L_1842d58:;
    g_ldst_s(c, 0x1412bu);
    g_ldst_s(c, 0x1d14bu);
    g_addsub_is(c, 0x699fu);
    if (COND_LT(c)) { goto L_1842d70; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1842d34; }
L_1842d70:;
    g_st8_u(c, 0x13fu);
L_1842d74:;
    if (((c->x[3] >> 0) & 1) == 0) { goto L_1842d80; }
    c->x[8] = (uint64_t)(c->x[1] + c->x[8]);
    g_ldst_s(c, 0x1ff011fu);
L_1842d80:;
    return;
}
void f_1842d84(Cpu *c) {
    FN_ENTER(0x1842d84ull);
L_1842d84:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_1842d8c(Cpu *c) {
    FN_ENTER(0x1842d8cull);
L_1842d8c:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1842d94(Cpu *c) {
    FN_ENTER(0x1842d94ull);
L_1842d94:;
    g_ld64_r(c, 8, 0x25fbe80u);
    g_addi64(c, 0x2000au);
    g_st8_u(c, 0x4801fu);
    g_addi64(c, 0x10108u);
    c->x[9] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x10148u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x801fu);
    g_stp64_d(c, 0x50149u);
    g_st8_u(c, 0x48408u);
    g_st8_u(c, 0x48808u);
    return;
}
void f_1842dc8(Cpu *c) {
    FN_ENTER(0x1842dc8ull);
L_1842dc8:;
    g_ld64_r(c, 9, 0x25fbe80u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x500u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x109u);
    g_addi64(c, 0x20108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1842df8; }
    g_ldst_s(c, 0x1ecdc01u);
    if (c->x[1] == 0) { goto L_1842dfc; }
    TAIL_CALL(rt_br(c, 1));
L_1842df8:;
    return;
L_1842dfc:;
    TAIL_CALL(f_170f84c(c));
}
void f_1842e00(Cpu *c) {
    FN_ENTER(0x1842e00ull);
L_1842e00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbe80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x20268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1842e44; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1842e40; }
    rt_blr(c, 8, 0x1842e3cu);
    goto L_1842e44;
L_1842e40:;
    c->x[30] = 0x1842e44ull; f_170f84c(c);
L_1842e44:;
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_1842e5c; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_1842e5c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_1842e6c(Cpu *c) {
    FN_ENTER(0x1842e6cull);
L_1842e6c:;
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0x409u);
    c->x[0] = (uint64_t)(c->x[8] - c->x[9]);
    return;
}
void f_1842e7c(Cpu *c) {
    FN_ENTER(0x1842e7cull);
L_1842e7c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x55116u);
    g_ld64_u(c, 0x693u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[1]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[19]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_LS(c)) { goto L_1842f44; }
    c->x[21] = (uint64_t)(c->x[8] - c->x[19]);
    c->x[8] = (uint64_t)(c->x[21] + c->x[1]);
    goto L_1842eb8;
L_1842eb4:;
    c->x[22] = (uint64_t)(c->x[22] + (c->x[22] >> 1));
L_1842eb8:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1842eb4; }
    g_addi64(c, 0x1b2c8u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1842ee0; }
    rt_blr(c, 8, 0x1842edcu);
    goto L_1842ee4;
L_1842ee0:;
    c->x[30] = 0x1842ee4ull; f_170f834(c);
L_1842ee4:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x14008u);
    g_st32_u(c, 0x1016u);
    g_st64_u(c, 0x9u);
    g_addi64(c, 0x12a2u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x352c8u);
    hle_memcpy(c);
    g_ld64_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_st64_u(c, 0xe88u);
    g_addi64(c, 0x20288u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1842f44; }
    g_ldst_s(c, 0x1ecde61u);
    if (c->x[1] == 0) { goto L_1842f54; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_1842f44:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_1842f54:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_170f84c(c));
}
void f_1842f68(Cpu *c) {
    FN_ENTER(0x1842f68ull);
L_1842f68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1842f84ull; f_1842e7c(c);
    g_ld32_u(c, 0x12268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_1842fbc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xff00u);
    if ((uint32_t)c->x[9] == 0) { goto L_1842fc8; }
    g_ld64_u(c, 0xe60u);
    c->x[1] = 0x1cefe98ull;
    c->x[30] = 0x1842fa8ull; f_1993e88(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0xe68u);
    g_ld8_u(c, 0x48e68u);
    goto L_1842fcc;
L_1842fbc:;
    c->x[2] = 0x1cefe90ull;
    goto L_1842fe4;
L_1842fc8:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
L_1842fcc:;
    c->x[9] = (uint64_t)(0x1cef000ull);
    c->x[10] = (uint64_t)(0x1ce6000ull);
    g_addi64(c, 0xe8b129u);
    g_addi64(c, 0x57414au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82542u);
L_1842fe4:;
    g_ld64_u(c, 0xe60u);
    c->x[3] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1842ff4ull; f_1993d88(c);
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xe68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1843010(Cpu *c) {
    FN_ENTER(0x1843010ull);
L_1843010:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x184302cull; f_1842e7c(c);
    g_ld32_u(c, 0x12268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_1843064; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xff00u);
    if ((uint32_t)c->x[9] == 0) { goto L_1843070; }
    g_ld64_u(c, 0xe60u);
    c->x[1] = 0x1cefe98ull;
    c->x[30] = 0x1843050ull; f_1993e88(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0xe68u);
    g_ld8_u(c, 0x48e68u);
    goto L_1843074;
L_1843064:;
    c->x[2] = 0x1cefe90ull;
    goto L_184308c;
L_1843070:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
L_1843074:;
    c->x[9] = (uint64_t)(0x1cef000ull);
    c->x[10] = (uint64_t)(0x1ce6000ull);
    g_addi64(c, 0xe93129u);
    g_addi64(c, 0x57414au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82542u);
L_184308c:;
    g_ld64_u(c, 0xe60u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x184309cull; f_1993d88(c);
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xe68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18430b8(Cpu *c) {
    FN_ENTER(0x18430b8ull);
L_18430b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18430d4ull; f_1842e7c(c);
    g_ld32_u(c, 0x12268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_184310c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xff00u);
    if ((uint32_t)c->x[9] == 0) { goto L_1843118; }
    g_ld64_u(c, 0xe60u);
    c->x[1] = 0x1cefe98ull;
    c->x[30] = 0x18430f8ull; f_1993e88(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0xe68u);
    g_ld8_u(c, 0x48e68u);
    goto L_184311c;
L_184310c:;
    c->x[2] = 0x1ce6571ull;
    goto L_1843134;
L_1843118:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
L_184311c:;
    c->x[9] = (uint64_t)(0x1cef000ull);
    c->x[10] = (uint64_t)(0x1ce6000ull);
    g_addi64(c, 0xe93129u);
    g_addi64(c, 0x57414au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82542u);
L_1843134:;
    g_ld64_u(c, 0xe60u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1843144ull; f_1993d88(c);
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xe68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1843160(Cpu *c) {
    FN_ENTER(0x1843160ull);
L_1843160:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x48a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_184318c; }
    if (((c->x[1] >> 0) & 1) == 0) { goto L_18431d4; }
    c->x[20] = 0x1ce0906ull;
    goto L_18431dc;
L_184318c:;
    c->x[20] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184319cull; f_1842e7c(c);
    g_ld32_u(c, 0x12268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_184320c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xff00u);
    if ((uint32_t)c->x[9] == 0) { goto L_1843218; }
    g_ld64_u(c, 0xe60u);
    c->x[1] = 0x1cefe98ull;
    c->x[30] = 0x18431c0ull; f_1993e88(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0xe68u);
    g_ld8_u(c, 0x48e68u);
    goto L_184321c;
L_18431d4:;
    c->x[20] = 0x1ce7365ull;
L_18431dc:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x12a1u);
    c->x[30] = 0x18431f4ull; f_1842e7c(c);
    g_ld64_u(c, 0xe60u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1843200ull; f_1993a28(c);
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    goto L_184324c;
L_184320c:;
    c->x[2] = 0x1ce6571ull;
    goto L_1843234;
L_1843218:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
L_184321c:;
    c->x[9] = (uint64_t)(0x1cef000ull);
    c->x[10] = (uint64_t)(0x1ce6000ull);
    g_addi64(c, 0xe93129u);
    g_addi64(c, 0x57414au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82542u);
L_1843234:;
    g_ld64_u(c, 0xe60u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1843244ull; f_1993d88(c);
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
L_184324c:;
    g_st64_u(c, 0xe68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1843264(Cpu *c) {
    FN_ENTER(0x1843264ull);
L_1843264:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1843280ull; f_1842e7c(c);
    g_ld64_u(c, 0xe60u);
    g_ld8_u(c, 0x48668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18432a4; }
    c->x[1] = 0x1cefe98ull;
    c->x[30] = 0x1843298ull; f_1993e88(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x2100u);
    g_st64_u(c, 0xe60u);
L_18432a4:;
    c->x[2] = 0x1cefea5ull;
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x18432b8ull; f_1993d88(c);
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xe68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18432d4(Cpu *c) {
    FN_ENTER(0x18432d4ull);
L_18432d4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18432f0ull; f_1842e7c(c);
    g_ld32_u(c, 0x12268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_1843328; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xff00u);
    if ((uint32_t)c->x[9] == 0) { goto L_1843334; }
    g_ld64_u(c, 0xe60u);
    c->x[1] = 0x1cefe98ull;
    c->x[30] = 0x1843314ull; f_1993e88(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0xe68u);
    g_ld8_u(c, 0x48e68u);
    goto L_1843338;
L_1843328:;
    c->x[2] = 0x1cefeb4ull;
    goto L_1843350;
L_1843334:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
L_1843338:;
    c->x[9] = (uint64_t)(0x1cef000ull);
    c->x[10] = (uint64_t)(0x1ce7000ull);
    g_addi64(c, 0xeac129u);
    g_addi64(c, 0x1f114au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82542u);
L_1843350:;
    g_ld64_u(c, 0xe60u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x1843360ull; f_1993d88(c);
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xe68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184337c(Cpu *c) {
    FN_ENTER(0x184337cull);
L_184337c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x48008u);
    g_st8_u(c, 0x48c08u);
    return;
}
void f_184338c(Cpu *c) {
    FN_ENTER(0x184338cull);
L_184338c:;
    g_st8_u(c, 0x4841fu);
    return;
}
void f_1843394(Cpu *c) {
    FN_ENTER(0x1843394ull);
L_1843394:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = 0x2e800a0ull;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x382c0u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18433f8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18433ccu); }
    if ((uint32_t)c->x[0] == 0) { goto L_18433f8; }
    g_mov64(c, 0x2d5u);
    c->x[0] = (uint64_t)(0x25fb000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ldst_s(c, 0x30cebfu);
    g_ld64_u(c, 0x74400u);
    g_ld64_u(c, 0xa442u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18433f0ull; f_100019c(c);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x18433f8ull; f_19937b8(c);
L_18433f8:;
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x1ad7u);
    g_ld64_u(c, 0x74ab5u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x2b8u);
    g_ld64_u(c, 0x74d08u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_184342c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1843428u);
    goto L_1843444;
L_184342c:;
    c->x[0] = rt_ticks();
    c->x[8] = (uint32_t)(0x3e8u);
    c->x[25] = (uint64_t)(0ull + c->x[0] * c->x[8]);
    c->x[30] = 0x184343cull; f_1994af8(c);
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[0]));
    g_st64_u(c, 0x7e8u);
L_1843444:;
    g_ld64_r(c, 8, 0x25fbea0u);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_1843460; }
    if (((c->x[24] >> 63) & 1) != 0) { goto L_1843480; }
    g_ld64_u(c, 0x7e8u);
    goto L_1843498;
L_1843460:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x7e8u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_st64_u(c, 0x1ac9u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x2a8u);
    goto L_1843510;
L_1843480:;
    g_ld64_u(c, 0x7e8u);
    c->x[9] = (uint64_t)(0ull - c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1843498; }
    if (((c->x[20] >> 0) & 1) != 0) { goto L_18434a8; }
    goto L_18434c0;
L_1843498:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[24]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CS(c)) { goto L_18434b4; }
    if (((c->x[20] >> 0) & 1) == 0) { goto L_18434c0; }
L_18434a8:;
    g_addi64(c, 0x12e9u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_st64_u(c, 0x2a8u);
L_18434b4:;
    g_st64_u(c, 0x1ac9u);
    g_st64_u(c, 0x269u);
    goto L_1843510;
L_18434c0:;
    g_ld64_r(c, 20, 0x25fbea8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18434d8u);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18434f8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x268u);
    c->x[30] = 0x18434f4ull; f_1843394(c);
    goto L_1843500;
L_18434f8:;
    g_mov64(c, 0x268u);
    c->x[30] = 0x1843500ull; f_1843528(c);
L_1843500:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1843510u);
L_1843510:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1843528(Cpu *c) {
    FN_ENTER(0x1843528ull);
L_1843528:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fbea0u);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_1843574; }
    g_ld64_r(c, 8, 0x25fbe98u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18435a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x184356cu);
    g_ld64_u(c, 0x7e8u);
    goto L_18435bc;
L_1843574:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x109u);
    g_ld64_r(c, 8, 0x25fbe98u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18435d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x184359cu);
    g_ld64_u(c, 0x3e8u);
    goto L_18435ec;
L_18435a4:;
    c->x[0] = rt_ticks();
    c->x[8] = (uint32_t)(0x3e8u);
    c->x[20] = (uint64_t)(0ull + c->x[0] * c->x[8]);
    c->x[30] = 0x18435b4ull; f_1994af8(c);
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[0]));
    g_st64_u(c, 0x7e8u);
L_18435bc:;
    g_ld64_r(c, 9, 0x25fbe90u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x268u);
    goto L_1843604;
L_18435d4:;
    c->x[0] = rt_ticks();
    c->x[8] = (uint32_t)(0x3e8u);
    c->x[20] = (uint64_t)(0ull + c->x[0] * c->x[8]);
    c->x[30] = 0x18435e4ull; f_1994af8(c);
    c->x[8] = (uint64_t)(udiv64(c->x[20], c->x[0]));
    g_st64_u(c, 0x3e8u);
L_18435ec:;
    g_ld64_r(c, 10, 0x25fbe90u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_st64_u(c, 0x148u);
    g_st64_u(c, 0x269u);
L_1843604:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1843614(Cpu *c) {
    FN_ENTER(0x1843614ull);
L_1843614:;
    g_ld64_r(c, 8, 0x25fbeb0u);
    g_ld64_r(c, 9, 0x25fbeb8u);
    g_st64_u(c, 0x81fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld32_u(c, 0x808u);
    g_ldst_x(c, 0x59a13fu);
    return;
}
void f_184363c(Cpu *c) {
    FN_ENTER(0x184363cull);
L_184363c:;
    g_ld64_r(c, 8, 0x25fbeb0u);
    g_ld64_r(c, 9, 0x25fbeb8u);
    g_st64_u(c, 0x81fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld32_u(c, 0x808u);
    g_ldst_x(c, 0x59a13fu);
    if (c->x[0] == 0) { goto L_1843670; }
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_1843674; }
    TAIL_CALL(rt_br(c, 1));
L_1843670:;
    return;
L_1843674:;
    TAIL_CALL(f_170f84c(c));
}
void f_1843678(Cpu *c) {
    FN_ENTER(0x1843678ull);
L_1843678:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_mov64(c, 0x35u);
    g_ldst_s(c, 0x20de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18436acu);
    g_ld32_u(c, 0x2b7u);
    c->x[30] = 0x18436b4ull; f_1994838(c);
    g_mov64(c, 0x278u);
    g_ldst_s(c, 0x70df19u);
    g_mov64(c, 0x15u);
    if (c->x[25] == 0) { goto L_1843708; }
    g_addi64(c, 0x70278u);
    goto L_18436d4;
L_18436cc:;
    g_mov64(c, 0x338u);
    g_mov64(c, 0x119u);
L_18436d4:;
    g_ld64_u(c, 0x1328u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_18436ec; }
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18436cc; }
    goto L_1843710;
L_18436ec:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_1843714; }
    g_mov64(c, 0x338u);
    g_ldst_s(c, 0x8df08u);
    if (c->x[8] == 0) { goto L_1843714; }
    g_mov64(c, 0x119u);
    __asm__ volatile("" ::: "memory"); goto L_18436d4;
L_1843708:;
    g_mov64(c, 0x319u);
    goto L_1843714;
L_1843710:;
    g_mov64(c, 0x338u);
L_1843714:;
    g_ld64_u(c, 0x316u);
    if (c->x[22] != 0) { goto L_1843794; }
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1843738; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x1843734u);
    goto L_1843740;
L_1843738:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1843740ull; f_170f834(c);
L_1843740:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x1ad5u);
    g_st32_u(c, 0x3adfu);
    g_ldst_s(c, 0x10cedfu);
    g_stp64_d(c, 0x35b3fu);
    g_st64_u(c, 0x316u);
    g_ld64_u(c, 0x3668u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2c1u);
    if (c->x[8] == 0) { goto L_1843780; }
    g_st64_u(c, 0x3668u);
    g_ld64_u(c, 0x301u);
L_1843780:;
    g_ld64_u(c, 0x3a60u);
    c->x[30] = 0x1843788ull; f_1030558(c);
    g_ld64_u(c, 0x3e68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x3e68u);
L_1843794:;
    g_st32_u(c, 0x2ad7u);
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18437a8u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18437c4(Cpu *c) {
    FN_ENTER(0x18437c4ull);
L_18437c4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2b3u);
    g_mov64(c, 0x36u);
    g_ldst_s(c, 0x20de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18437f0u);
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x70dd00u);
    if (c->x[0] == 0) { goto L_18438cc; }
    g_mov64(c, 0x114u);
    g_mov64(c, 0x9u);
L_1843804:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_CS(c)) { goto L_184381c; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1843804; }
    goto L_1843828;
L_184381c:;
    g_mov64(c, 0x134u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1843804; }
L_1843828:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_18438cc; }
    g_ld64_u(c, 0x1289u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_HI(c)) { goto L_18438cc; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_18438cc; }
    g_ld64_u(c, 0x689u);
    if (c->x[9] == 0) { goto L_184385c; }
L_184384c:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184384c; }
    goto L_1843888;
L_184385c:;
    g_mov64(c, 0x289u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_EQ(c)) { goto L_1843888; }
L_1843870:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1843870; }
L_1843888:;
    g_ld64_u(c, 0x36a9u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_NE(c)) { goto L_1843898; }
    g_st64_u(c, 0x36a8u);
L_1843898:;
    g_ld64_u(c, 0x3ea8u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x3ea8u);
    c->x[30] = 0x18438acull; f_119c028(c);
    if (c->x[20] == 0) { goto L_18438cc; }
    g_ldst_s(c, 0x1f0de88u);
    if (c->x[8] == 0) { goto L_18438c4; }
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18438c0u);
    goto L_18438cc;
L_18438c4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18438ccull; f_170f84c(c);
L_18438cc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18438e8(Cpu *c) {
    FN_ENTER(0x18438e8ull);
L_18438e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x20de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1843910u);
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_18439a0; }
L_1843918:;
    g_ld64_u(c, 0x3695u);
    g_ld64_u(c, 0x6aau);
    if (c->x[10] == 0) { goto L_1843934; }
L_1843924:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x12au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1843924; }
    goto L_1843960;
L_1843934:;
    g_mov64(c, 0x2aau);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1d57fu);
    if (COND_EQ(c)) { goto L_1843960; }
L_1843948:;
    g_ld64_u(c, 0x14bu);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1843948; }
L_1843960:;
    g_ld64_u(c, 0x3a80u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x3689u);
    g_st64_u(c, 0x3e88u);
    c->x[30] = 0x1843978ull; f_119c028(c);
    if (c->x[21] == 0) { goto L_1843998; }
    g_ldst_s(c, 0x1f0dea8u);
    if (c->x[8] == 0) { goto L_1843990; }
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x184398cu);
    goto L_1843998;
L_1843990:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1843998ull; f_170f84c(c);
L_1843998:;
    g_ld64_u(c, 0x3e88u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1843918; }
L_18439a0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18439bc(Cpu *c) {
    FN_ENTER(0x18439bcull);
L_18439bc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbec0u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x766d6u);
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1843a40; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x30de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1843a04u);
    g_ldst_s(c, 0x1e01e95u);
    g_ldst_s(c, 0x1f01e88u);
    goto L_1843a28;
L_1843a10:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1843a20u);
    g_ld64_u(c, 0x6b5u);
    g_ld64_u(c, 0x1268u);
L_1843a28:;
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1843a10; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1843a40u);
L_1843a40:;
    g_st8_u(c, 0x2dfu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6d508u);
    g_ld64_u(c, 0x6d929u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x40260u);
    g_stp64_d(c, 0xd4d28u);
    c->x[30] = 0x1843a68ull; f_19940c8(c);
    g_ld64_r(c, 8, 0x25fbed0u);
    g_ld64_u(c, 0xa6au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1843adc; }
    g_ld64_u(c, 0x1669u);
L_1843a8c:;
    g_ldp64_d(c, 0x3298bu);
    if (c->x[12] == 0) { goto L_1843a98; }
    g_st64_u(c, 0x58bu);
L_1843a98:;
    g_st64_u(c, 0x95fu);
    if (c->x[11] == 0) { goto L_1843aa4; }
    g_st64_u(c, 0x96cu);
L_1843aa4:;
    g_st64_u(c, 0x55fu);
    g_ld64_u(c, 0xa6du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1843ab8; }
    g_st64_u(c, 0xa6bu);
L_1843ab8:;
    g_ld64_u(c, 0xe6du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1843ac8; }
    g_st64_u(c, 0xe6cu);
L_1843ac8:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1843a8c; }
    g_st64_u(c, 0x1669u);
L_1843adc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1843aec(Cpu *c) {
    FN_ENTER(0x1843aecull);
L_1843aec:;
    g_ld64_r(c, 8, 0x25fbed0u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1843b60; }
    g_ld64_u(c, 0x1009u);
L_1843b10:;
    g_ldp64_d(c, 0x3298bu);
    if (c->x[12] == 0) { goto L_1843b1c; }
    g_st64_u(c, 0x58bu);
L_1843b1c:;
    g_st64_u(c, 0x95fu);
    if (c->x[11] == 0) { goto L_1843b28; }
    g_st64_u(c, 0x96cu);
L_1843b28:;
    g_st64_u(c, 0x55fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1843b3c; }
    g_st64_u(c, 0x40bu);
L_1843b3c:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1843b4c; }
    g_st64_u(c, 0x80cu);
L_1843b4c:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1843b10; }
    g_st64_u(c, 0x1009u);
L_1843b60:;
    return;
}
void f_1843b64(Cpu *c) {
    FN_ENTER(0x1843b64ull);
L_1843b64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1843b78ull; f_18439bc(c);
    if (c->x[19] == 0) { goto L_1843b94; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_1843ba0; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_1843b94:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_1843ba0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_1843bb0(Cpu *c) {
    FN_ENTER(0x1843bb0ull);
L_1843bb0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbed8u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xa7fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    g_ld64_r(c, 8, 0x25fbec8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1843c2c; }
    c->x[8] = 0x2e800a0ull;
    g_ld64_u(c, 0x2115u);
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x30de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1843c08u);
    g_ldst_s(c, 0x1e01e88u);
    g_ldst_s(c, 0x1f01e89u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1843c3c; }
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0x513u);
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0xa68u);
    goto L_1843c40;
L_1843c2c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_1843c3c:;
    g_st64_u(c, 0xab3u);
L_1843c40:;
    g_ldp64_d(c, 0xb5528u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xeb3u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x16a8u);
    g_ld64_u(c, 0xd21u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1843c68(Cpu *c) {
    FN_ENTER(0x1843c68ull);
L_1843c68:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbed8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fbec8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1843d6c; }
    c->x[8] = 0x2e800a0ull;
    g_ld64_u(c, 0x2115u);
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x30de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1843cbcu);
    g_ldst_s(c, 0x1e01e88u);
    g_ldst_s(c, 0x1f01e89u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1843d50; }
L_1843ccc:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1843cec; }
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1843cec; }
L_1843cdc:;
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[19]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1843cdc; }
L_1843cec:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1843d40; }
    g_ldp64_d(c, 0x3212au);
    if (c->x[9] == 0) { goto L_1843d00; }
    g_st64_u(c, 0x52au);
L_1843d00:;
    g_st64_u(c, 0x91fu);
    if (c->x[10] == 0) { goto L_1843d0c; }
    g_st64_u(c, 0x949u);
L_1843d0c:;
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0xaabu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1843d20; }
    g_st64_u(c, 0xaaau);
L_1843d20:;
    g_ld64_u(c, 0xeabu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1843d30; }
    g_st64_u(c, 0xea9u);
L_1843d30:;
    g_ldp64_d(c, 0x95509u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x16a8u);
    goto L_1843d44;
L_1843d40:;
    g_mov64(c, 0x10au);
L_1843d44:;
    g_addsub_rs(c, 0x1a55fu);
    g_mov64(c, 0x148u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1843ccc; }
L_1843d50:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_1843d6c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1843d7c(Cpu *c) {
    FN_ENTER(0x1843d7cull);
L_1843d7c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbed8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fbec8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1843e78; }
    c->x[8] = 0x2e800a0ull;
    g_ld64_u(c, 0x2115u);
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x30de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1843dd0u);
    g_ldst_s(c, 0x1e01e88u);
    g_ldst_s(c, 0x1f01e89u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1843e64; }
L_1843de0:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1843e00; }
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1843e00; }
L_1843df0:;
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[19]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1843df0; }
L_1843e00:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1843e54; }
    g_ldp64_d(c, 0x3212au);
    if (c->x[9] == 0) { goto L_1843e14; }
    g_st64_u(c, 0x52au);
L_1843e14:;
    g_st64_u(c, 0x91fu);
    if (c->x[10] == 0) { goto L_1843e20; }
    g_st64_u(c, 0x949u);
L_1843e20:;
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0xaabu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1843e34; }
    g_st64_u(c, 0xaaau);
L_1843e34:;
    g_ld64_u(c, 0xeabu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1843e44; }
    g_st64_u(c, 0xea9u);
L_1843e44:;
    g_ldp64_d(c, 0x95509u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x16a8u);
    goto L_1843e58;
L_1843e54:;
    g_mov64(c, 0x10au);
L_1843e58:;
    g_addsub_rs(c, 0x1a55fu);
    g_mov64(c, 0x148u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1843de0; }
L_1843e64:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1843e74u);
    if (c->x[19] == 0) { goto L_1843ea8; }
L_1843e78:;
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_1843e94; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_1843e94:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_170f84c(c));
L_1843ea8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1843eb8(Cpu *c) {
    FN_ENTER(0x1843eb8ull);
L_1843eb8:;
    TAIL_CALL(f_1994838(c));
}
void f_1843ebc(Cpu *c) {
    FN_ENTER(0x1843ebcull);
L_1843ebc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x113u);
    g_addsub_is(c, 0x229fu);
    if (COND_EQ(c)) { goto L_1843efc; }
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1843f04; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1843ef8ull; f_1843394(c);
    goto L_1843f0c;
L_1843efc:;
    g_st64_u(c, 0x27fu);
    goto L_1843f34;
L_1843f04:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1843f0cull; f_1843528(c);
L_1843f0c:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[20]);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x80000000u));
    g_st64_u(c, 0x128u);
    c->x[9] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[20]);
    c->x[8] = (uint64_t)(c->x[8] - (uint64_t)(int64_t)(int32_t)c->x[10]);
    g_csel(c, 0x82128u);
    g_st64_u(c, 0x268u);
L_1843f34:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1843f44(Cpu *c) {
    FN_ENTER(0x1843f44ull);
L_1843f44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_1843f7c; }
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1843f84; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1843f78ull; f_1843394(c);
    goto L_1843f8c;
L_1843f7c:;
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_1843fac;
L_1843f84:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1843f8cull; f_1843528(c);
L_1843f8c:;
    g_ld64_r(c, 8, 0x25fbdd0u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x268u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x4abe0u);
L_1843fac:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1843fb8(Cpu *c) {
    FN_ENTER(0x1843fb8ull);
L_1843fb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6f108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1843fec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1843fecu);
L_1843fec:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1844000; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1844000u);
L_1844000:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_1844014; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1844014u);
L_1844014:;
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_184402c; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_184402c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_184403c(Cpu *c) {
    FN_ENTER(0x184403cull);
L_184403c:;
    g_st32_u(c, 0x81fu);
    return;
}
void f_1844044(Cpu *c) {
    FN_ENTER(0x1844044ull);
L_1844044:;
    g_st32_u(c, 0x81fu);
    TAIL_CALL(f_184404c(c));
}
void f_184404c(Cpu *c) {
    FN_ENTER(0x184404cull);
L_184404c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_1844200; }
    g_ld32_u(c, 0xa68u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_1844094; }
    g_ld64_u(c, 0x260u);
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1844090; }
    rt_blr(c, 8, 0x184408cu);
    goto L_1844094;
L_1844090:;
    c->x[30] = 0x1844094ull; f_170f84c(c);
L_1844094:;
    g_ld32_u(c, 0xa88u);
    g_st32_u(c, 0xa68u);
    g_ld32_u(c, 0xa88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_1844200; }
    c->x[9] = 0x1d2b360ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x18440c0u: goto L_18440c0; case 0x18440ccu: goto L_18440cc; case 0x18440d8u: goto L_18440d8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_18440c0:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x268u);
    goto L_1844200;
L_18440cc:;
    g_ld8_u(c, 0x288u);
    g_st8_u(c, 0x268u);
    goto L_1844200;
L_18440d8:;
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18440e4ull; f_184452c(c);
    g_ld64_u(c, 0x7f4u);
    if (c->x[20] == 0) { goto L_1844118; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1844130; }
    rt_blr(c, 8, 0x1844114u);
    goto L_1844134;
L_1844118:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_st64_u(c, 0x27fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    goto L_1844200;
L_1844130:;
    c->x[30] = 0x1844134ull; f_170f834(c);
L_1844134:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x268u);
    if (COND_CC(c)) { goto L_184417c; }
L_184415c:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_1844194; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_184415c; }
    goto L_1844198;
L_184417c:;
    if (c->x[21] != 0) { goto L_1844198; }
    g_ld64_r(c, 8, 0x25fbd88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    goto L_18441e4;
L_1844194:;
    g_mov64(c, 0x2a9u);
L_1844198:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_18441b8; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_18441ac:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18441ac; }
L_18441b8:;
    if (c->x[10] == 0) { goto L_18441cc; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_18441c0:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18441c0; }
L_18441cc:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_ld64_u(c, 0x7f4u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    if (c->x[20] == 0) { goto L_1844200; }
L_18441e4:;
    g_ldst_s(c, 0x1ecde88u);
    if (c->x[8] == 0) { goto L_18441f8; }
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18441f4u);
    goto L_1844200;
L_18441f8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1844200ull; f_170f84c(c);
L_1844200:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1844218(Cpu *c) {
    FN_ENTER(0x1844218ull);
L_1844218:;
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_1844234; }
    g_ld64_u(c, 0x0u);
    g_ldst_s(c, 0x1ecdc01u);
    if (c->x[1] == 0) { goto L_1844238; }
    TAIL_CALL(rt_br(c, 1));
L_1844234:;
    return;
L_1844238:;
    TAIL_CALL(f_170f84c(c));
}
void f_184423c(Cpu *c) {
    FN_ENTER(0x184423cull);
L_184423c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1u);
    g_st32_u(c, 0x808u);
    return;
}
void f_184424c(Cpu *c) {
    FN_ENTER(0x184424cull);
L_184424c:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st64_u(c, 0x1u);
    g_st32_u(c, 0x808u);
    return;
}
void f_184425c(Cpu *c) {
    FN_ENTER(0x184425cull);
L_184425c:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x808u);
    return;
}
void f_1844270(Cpu *c) {
    FN_ENTER(0x1844270ull);
L_1844270:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x808u);
    return;
}
void f_1844284(Cpu *c) {
    FN_ENTER(0x1844284ull);
L_1844284:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0xc00u);
    g_st32_u(c, 0x808u);
    return;
}
void f_1844294(Cpu *c) {
    FN_ENTER(0x1844294ull);
L_1844294:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x808u);
    return;
}
void f_18442a8(Cpu *c) {
    FN_ENTER(0x18442a8ull);
L_18442a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x434u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_18442f0; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18442f8; }
    rt_blr(c, 8, 0x18442ecu);
    goto L_18442fc;
L_18442f0:;
    g_st64_u(c, 0x27fu);
    goto L_1844384;
L_18442f8:;
    c->x[30] = 0x18442fcull; f_170f834(c);
L_18442fc:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x268u);
    if (COND_CC(c)) { goto L_1844344; }
L_1844324:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_184434c; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_1844324; }
    goto L_1844350;
L_1844344:;
    if (c->x[21] != 0) { goto L_1844350; }
    goto L_1844384;
L_184434c:;
    g_mov64(c, 0x2a9u);
L_1844350:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1844370; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_1844364:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1844364; }
L_1844370:;
    if (c->x[10] == 0) { goto L_1844384; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_1844378:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1844378; }
L_1844384:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xa68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_184439c(Cpu *c) {
    FN_ENTER(0x184439cull);
L_184439c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_18443e4; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18443ec; }
    rt_blr(c, 8, 0x18443e0u);
    goto L_18443f0;
L_18443e4:;
    g_st64_u(c, 0x27fu);
    goto L_1844478;
L_18443ec:;
    c->x[30] = 0x18443f0ull; f_170f834(c);
L_18443f0:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x268u);
    if (COND_CC(c)) { goto L_1844438; }
L_1844418:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_1844440; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_1844418; }
    goto L_1844444;
L_1844438:;
    if (c->x[21] != 0) { goto L_1844444; }
    goto L_1844478;
L_1844440:;
    g_mov64(c, 0x2a9u);
L_1844444:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1844464; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_1844458:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1844458; }
L_1844464:;
    if (c->x[10] == 0) { goto L_1844478; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_184446c:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184446c; }
L_1844478:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xa68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1844490(Cpu *c) {
    FN_ENTER(0x1844490ull);
L_1844490:;
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x808u);
    return;
}
void f_18444a4(Cpu *c) {
    FN_ENTER(0x18444a4ull);
L_18444a4:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_18444ac(Cpu *c) {
    FN_ENTER(0x18444acull);
L_18444ac:;
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0xc91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x1u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18444c4; }
    g_ld64_u(c, 0x0u);
    return;
L_18444c4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18444cc(Cpu *c) {
    FN_ENTER(0x18444ccull);
L_18444cc:;
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0xc91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x1u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18444e4; }
    g_ld64_u(c, 0x0u);
    return;
L_18444e4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18444ec(Cpu *c) {
    FN_ENTER(0x18444ecull);
L_18444ec:;
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1844500; }
    v_ld_u(c, 0xc00u);
    return;
L_1844500:;
    fp_imm_d(c, 0, 0ull);
    return;
}
void f_1844508(Cpu *c) {
    FN_ENTER(0x1844508ull);
L_1844508:;
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_1844524; }
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
L_1844524:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_184452c(Cpu *c) {
    FN_ENTER(0x184452cull);
L_184452c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_1844590; }
    g_ld64_r(c, 8, 0x25fbd88u);
    g_ld64_u(c, 0x14u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18445d0; }
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1844648; }
    rt_blr(c, 8, 0x184458cu);
    goto L_184464c;
L_1844590:;
    g_ld64_r(c, 8, 0x25fbd88u);
    c->x[0] = 0x1ce0aeeull;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1014u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18445d8; }
    rt_blr(c, 8, 0x18445ccu);
    goto L_18445dc;
L_18445d0:;
    g_st64_u(c, 0x67fu);
    goto L_18446d4;
L_18445d8:;
    c->x[30] = 0x18445dcull; f_170f834(c);
L_18445dc:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1014u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    g_st64_u(c, 0x668u);
    g_addsub_is(c, 0x2e9fu);
    if (COND_LS(c)) { goto L_1844608; }
    g_mov64(c, 0x28au);
    goto L_1844610;
L_1844608:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    if (c->x[20] == 0) { goto L_18446d4; }
L_1844610:;
    g_addi64(c, 0x154bu);
    c->x[9] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1844630; }
    c->x[10] = (uint64_t)(c->x[9] - c->x[10]);
L_1844624:;
    g_addi64(c, 0x414au);
    g_ldst_s(c, 0x4491fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1844624; }
L_1844630:;
    if (c->x[9] == 0) { goto L_18446d4; }
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1844638:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1844638; }
    goto L_18446d4;
L_1844648:;
    c->x[30] = 0x184464cull; f_170f834(c);
L_184464c:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4ebfu);
    g_st64_u(c, 0x668u);
    if (COND_CC(c)) { goto L_1844694; }
L_1844674:;
    g_ld8_u(c, 0x28au);
    if ((uint32_t)c->x[10] == 0) { goto L_184469c; }
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x2ebfu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_1844674; }
    goto L_18446a0;
L_1844694:;
    if (c->x[21] != 0) { goto L_18446a0; }
    goto L_18446d4;
L_184469c:;
    g_mov64(c, 0x2a9u);
L_18446a0:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_18446c0; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_18446b4:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18446b4; }
L_18446c0:;
    if (c->x[10] == 0) { goto L_18446d4; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_18446c8:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18446c8; }
L_18446d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18446e4(Cpu *c) {
    FN_ENTER(0x18446e4ull);
L_18446e4:;
    g_ld32_u(c, 0x809u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_18446fc; }
    g_ld64_u(c, 0x9u);
    g_st64_u(c, 0x109u);
    return;
L_18446fc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x109u);
    return;
}
void f_1844708(Cpu *c) {
    FN_ENTER(0x1844708ull);
L_1844708:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_1844780; }
    g_ld32_u(c, 0xa68u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_1844748; }
    g_ld64_u(c, 0x260u);
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1844744; }
    rt_blr(c, 8, 0x1844740u);
    goto L_1844748;
L_1844744:;
    c->x[30] = 0x1844748ull; f_170f84c(c);
L_1844748:;
    g_ld32_u(c, 0xa88u);
    g_st32_u(c, 0xa68u);
    g_ld32_u(c, 0xa88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_184477c; }
    c->x[9] = 0x1d2b378ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1844774u: goto L_1844774; case 0x1844790u: goto L_1844790; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1844774:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x268u);
L_184477c:;
    g_st32_u(c, 0xa9fu);
L_1844780:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1844790:;
    g_ld8_u(c, 0x288u);
    g_st8_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_184477c;
}
void f_184479c(Cpu *c) {
    FN_ENTER(0x184479cull);
L_184479c:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld32_u(c, 0x828u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0xc91fu);
    if (COND_HI(c)) { goto L_18449a8; }
    c->x[9] = 0x1d2b390ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x18447d8u: goto L_18447d8; case 0x1844810u: goto L_1844810; case 0x1844838u: goto L_1844838; case 0x1844864u: goto L_1844864; case 0x1844874u: goto L_1844874; case 0x18448b8u: goto L_18448b8; case 0x184491cu: goto L_184491c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_18447d8:;
    c->x[20] = 0x1ceff4cull;
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x12a1u);
    c->x[30] = 0x18447f8ull; f_1842e7c(c);
    g_ld64_u(c, 0xe60u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1844804ull; f_1993a28(c);
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    goto L_18449a4;
L_1844810:;
    g_ld64_u(c, 0x34u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1844820ull; f_1842e7c(c);
    g_ld32_u(c, 0x12268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] != 0) { goto L_1844938; }
    c->x[2] = 0x1ce6577ull;
    goto L_184498c;
L_1844838:;
    v_ld_u(c, 0xc28u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1844848ull; f_1842e7c(c);
    g_ld64_u(c, 0xe60u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[2] = 0x1cefea2ull;
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1844860ull; f_1993d88(c);
    goto L_184499c;
L_1844864:;
    g_ld8_u(c, 0x21u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1844870ull; f_1843160(c);
    goto L_18449a8;
L_1844874:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x1844880ull; f_184452c(c);
    g_ld64_u(c, 0xbf4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1844890ull; f_183d974(c);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    if (c->x[20] == 0) { goto L_18449a8; }
    g_ldst_s(c, 0x1ecde88u);
    if (c->x[8] == 0) { goto L_18449c4; }
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18448b4u);
    goto L_18449a8;
L_18448b8:;
    g_ld64_u(c, 0x28u);
    c->x[2] = 0x1cee136ull;
    c->x[3] = (uint64_t)(ROR64(c->x[8], 26) & 0x3fffull);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[8], 22) & 0xfu);
    c->x[5] = (uint32_t)(ROR32((uint32_t)c->x[8], 17) & 0x1fu);
    c->x[6] = (uint32_t)(ROR32((uint32_t)c->x[8], 12) & 0x1fu);
    c->x[7] = (uint32_t)(ROR32((uint32_t)c->x[8], 6) & 0x3fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x18u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x18448ecull; f_1993d88(c);
    g_addi64(c, 0x83e0u);
    hle_strlen(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x1281u);
    c->x[30] = 0x1844904ull; f_1842e7c(c);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1844910ull; f_1993a28(c);
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20]);
    goto L_18449a4;
L_184491c:;
    g_ld64_u(c, 0x34u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184492cull; f_1842e7c(c);
    g_ld32_u(c, 0x12268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_1844984; }
L_1844938:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xff00u);
    if ((uint32_t)c->x[9] == 0) { goto L_1844964; }
    g_ld64_u(c, 0xe60u);
    c->x[1] = 0x1cefe98ull;
    c->x[30] = 0x1844950ull; f_1993e88(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0xe68u);
    g_ld8_u(c, 0x48e68u);
    goto L_1844968;
L_1844964:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
L_1844968:;
    c->x[9] = (uint64_t)(0x1cef000ull);
    c->x[10] = (uint64_t)(0x1ce7000ull);
    g_addi64(c, 0xeac129u);
    g_addi64(c, 0x1f114au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82542u);
    goto L_184498c;
L_1844984:;
    c->x[2] = 0x1cefeb4ull;
L_184498c:;
    g_ld64_u(c, 0xe60u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x184499cull; f_1993d88(c);
L_184499c:;
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
L_18449a4:;
    g_st64_u(c, 0xe68u);
L_18449a8:;
    v_ld_u(c, 0x8fe8u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x17f5u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_18449c4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18449ccull; f_170f84c(c);
    __asm__ volatile("" ::: "memory"); goto L_18449a8;
}
void f_18449d0(Cpu *c) {
    FN_ENTER(0x18449d0ull);
L_18449d0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    c->x[11] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x77529u);
    g_ld64_u(c, 0x6c56bu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x1ce0000ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x826cu);
    g_mov64(c, 0x274u);
    g_addi64(c, 0xaee000u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_addi64(c, 0x10169u);
    stl32(c, c->x[12], c->x[10]);
    g_st8_u(c, 0x327fu);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x10ce89u);
    hle_strlen(c);
    g_ld64_r(c, 23, 0x25fb348u);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1844a60; }
    rt_blr(c, 8, 0x1844a5cu);
    goto L_1844a64;
L_1844a60:;
    c->x[30] = 0x1844a64ull; f_170f834(c);
L_1844a64:;
    g_ld64_r(c, 24, 0x25fb350u);
    g_ld64_u(c, 0x308u);
    g_st32_u(c, 0x1015u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    g_st64_u(c, 0xe68u);
    g_addsub_is(c, 0x2ebfu);
    if (COND_LS(c)) { goto L_1844a90; }
    g_mov64(c, 0x2aau);
    goto L_1844a98;
L_1844a90:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    if (c->x[21] == 0) { goto L_1844acc; }
L_1844a98:;
    g_addi64(c, 0x154bu);
    c->x[9] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1844ab8; }
    c->x[10] = (uint64_t)(c->x[9] - c->x[10]);
L_1844aac:;
    g_addi64(c, 0x414au);
    g_ldst_s(c, 0x4491fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1844aac; }
L_1844ab8:;
    if (c->x[9] == 0) { goto L_1844acc; }
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_1844ac0:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1844ac0; }
L_1844acc:;
    c->x[21] = (uint32_t)(0x40000u);
    g_addi64(c, 0x20260u);
    g_addi64(c, 0x83e1u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x1010u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1844ae4ull; f_1844be4(c);
    g_addi64(c, 0xa0260u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1844af4ull; f_1844be4(c);
    g_addi64(c, 0x120260u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1844b04ull; f_1844e04(c);
    g_addi64(c, 0x1a0260u);
    c->x[30] = 0x1844b0cull; f_183de40(c);
    g_ld64_r(c, 8, 0x25fbef0u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x1c269u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x1c8260u);
    g_st8_u(c, 0x7127fu);
    g_st64_u(c, 0xd268u);
    c->x[30] = 0x1844b30ull; f_183de40(c);
    g_ld64_r(c, 8, 0x25fbef8u);
    g_addi64(c, 0x10108u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1f0260u);
    g_st64_u(c, 0xe668u);
    g_st64_u(c, 0xf679u);
    c->x[30] = 0x1844b50ull; f_184c5c8(c);
    g_addi64(c, 0x230276u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x10a7fu);
    g_st64_u(c, 0x10e7fu);
    g_st64_u(c, 0x1127fu);
    g_st8_u(c, 0x8a279u);
    c->x[30] = 0x1844b6cull; f_19941c8(c);
    g_st64_u(c, 0x13e7fu);
    c->x[30] = 0x1844b74ull; f_1994258(c);
    g_ld64_r(c, 8, 0x25fbe10u);
    c->x[1] = 0x1ceff56ull;
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x11fu);
    c->x[30] = 0x1844b90ull; f_1840a68(c);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1844ba4; }
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1844ba0u);
    goto L_1844bac;
L_1844ba4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1844bacull; f_170f834(c);
L_1844bac:;
    g_ld64_u(c, 0x309u);
    g_mov64(c, 0x8u);
    c->x[2] = (uint32_t)(0u | 0x40000u);
    g_ldst_s(c, 0x104d09u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x13e68u);
    c->x[30] = 0x1844bccull; f_19941d8(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1844be4(Cpu *c) {
    FN_ENTER(0x1844be4ull);
L_1844be4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x67fu);
    g_ld64_r(c, 8, 0x25fbed8u);
    g_st64_u(c, 0xa7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fbec8u);
    g_ld8_u(c, 0x108u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_1844c8c; }
    c->x[8] = 0x2e800a0ull;
    g_ld64_u(c, 0x2116u);
    g_mov64(c, 0x2d5u);
    g_ldst_s(c, 0x30dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1844c48u);
    g_ldst_s(c, 0x1e01ea8u);
    g_ldst_s(c, 0x1f01ea9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1844c6c; }
    g_ld64_u(c, 0xec8u);
    g_st64_u(c, 0x513u);
    g_ld64_u(c, 0xec8u);
    g_st64_u(c, 0xa68u);
    goto L_1844c70;
L_1844c6c:;
    g_st64_u(c, 0xad3u);
L_1844c70:;
    g_ldp64_d(c, 0xb5928u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xed3u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x16c8u);
    g_ld64_u(c, 0xd28u);
    rt_blr(c, 8, 0x1844c8cu);
L_1844c8c:;
    g_ld64_r(c, 8, 0x25fbf00u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    c->x[10] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6d529u);
    g_ld64_u(c, 0x6d94au);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld32_u(c, 0x288u);
    g_addi64(c, 0x1014au);
    g_addi64(c, 0x30260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1a68u);
    g_stp64_d(c, 0x94d49u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1844cd4ull; f_1994038(c);
    g_ld64_r(c, 8, 0x25fbdb8u);
    g_st8_u(c, 0x1627fu);
    g_st32_u(c, 0x5e75u);
    g_st64_u(c, 0x327fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a68u);
    g_ld64_r(c, 8, 0x25fbf08u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x277u);
    g_st64_u(c, 0x1268u);
    g_ldst_s(c, 0x70ceffu);
    g_st64_u(c, 0x6ffu);
    g_ldst_s(c, 0x1f80ef7u);
    g_ld32_u(c, 0x296u);
    c->x[30] = 0x1844d18ull; f_1994838(c);
    g_ld64_u(c, 0x2f8u);
    g_mov64(c, 0x14u);
    if (c->x[24] != 0) { goto L_1844d34; }
    g_mov64(c, 0x2f8u);
    goto L_1844d6c;
L_1844d2c:;
    g_mov64(c, 0x317u);
    g_mov64(c, 0x118u);
L_1844d34:;
    g_ld64_u(c, 0x1308u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_CS(c)) { goto L_1844d4c; }
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1844d2c; }
    goto L_1844d68;
L_1844d4c:;
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CS(c)) { goto L_1844d6c; }
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x8dee8u);
    if (c->x[8] == 0) { goto L_1844d6c; }
    g_mov64(c, 0x118u);
    __asm__ volatile("" ::: "memory"); goto L_1844d34;
L_1844d68:;
    g_mov64(c, 0x317u);
L_1844d6c:;
    g_ld64_u(c, 0x2f5u);
    if (c->x[21] != 0) { goto L_1844dec; }
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1844d90; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x1844d8cu);
    goto L_1844d98;
L_1844d90:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1844d98ull; f_170f834(c);
L_1844d98:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x1ab4u);
    g_st32_u(c, 0x3abfu);
    g_ldst_s(c, 0x10cebfu);
    g_stp64_d(c, 0x3571fu);
    g_st64_u(c, 0x2f5u);
    g_ld64_u(c, 0x3668u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a1u);
    if (c->x[8] == 0) { goto L_1844dd8; }
    g_st64_u(c, 0x3668u);
    g_ld64_u(c, 0x2e1u);
L_1844dd8:;
    g_ld64_u(c, 0x3a60u);
    c->x[30] = 0x1844de0ull; f_1030558(c);
    g_ld64_u(c, 0x3e68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x3e68u);
L_1844dec:;
    g_st32_u(c, 0x2ab6u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1844e04(Cpu *c) {
    FN_ENTER(0x1844e04ull);
L_1844e04:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x67fu);
    g_ld64_r(c, 8, 0x25fbed8u);
    g_st64_u(c, 0xa7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fbec8u);
    g_ld8_u(c, 0x108u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_1844eac; }
    c->x[8] = 0x2e800a0ull;
    g_ld64_u(c, 0x2116u);
    g_mov64(c, 0x2d5u);
    g_ldst_s(c, 0x30dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1844e68u);
    g_ldst_s(c, 0x1e01ea8u);
    g_ldst_s(c, 0x1f01ea9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1844e8c; }
    g_ld64_u(c, 0xec8u);
    g_st64_u(c, 0x513u);
    g_ld64_u(c, 0xec8u);
    g_st64_u(c, 0xa68u);
    goto L_1844e90;
L_1844e8c:;
    g_st64_u(c, 0xad3u);
L_1844e90:;
    g_ldp64_d(c, 0xb5928u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xed3u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x16c8u);
    g_ld64_u(c, 0xd28u);
    rt_blr(c, 8, 0x1844eacu);
L_1844eac:;
    g_ld64_r(c, 8, 0x25fbf10u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    c->x[10] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6d529u);
    g_ld64_u(c, 0x6d94au);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x288u);
    g_stp64_d(c, 0x74d28u);
    g_addi64(c, 0x10148u);
    g_addi64(c, 0x30260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1668u);
    c->x[30] = 0x1844ef4ull; f_1994038(c);
    g_ld64_r(c, 8, 0x25fbdb8u);
    g_st8_u(c, 0x1627fu);
    g_st32_u(c, 0x5e75u);
    g_st64_u(c, 0x327fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a68u);
    g_ld64_r(c, 8, 0x25fbf08u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x277u);
    g_st64_u(c, 0x1268u);
    g_ldst_s(c, 0x70ceffu);
    g_st64_u(c, 0x6ffu);
    g_ldst_s(c, 0x1f80ef7u);
    g_ld64_u(c, 0x296u);
    c->x[30] = 0x1844f38ull; f_1994838(c);
    g_ld64_u(c, 0x2f8u);
    g_mov64(c, 0x14u);
    if (c->x[24] != 0) { goto L_1844f54; }
    g_mov64(c, 0x2f8u);
    goto L_1844f8c;
L_1844f4c:;
    g_mov64(c, 0x317u);
    g_mov64(c, 0x118u);
L_1844f54:;
    g_ld64_u(c, 0x1308u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_CS(c)) { goto L_1844f6c; }
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1844f4c; }
    goto L_1844f88;
L_1844f6c:;
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CS(c)) { goto L_1844f8c; }
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x8dee8u);
    if (c->x[8] == 0) { goto L_1844f8c; }
    g_mov64(c, 0x118u);
    __asm__ volatile("" ::: "memory"); goto L_1844f54;
L_1844f88:;
    g_mov64(c, 0x317u);
L_1844f8c:;
    g_ld64_u(c, 0x2f5u);
    if (c->x[21] != 0) { goto L_1845008; }
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1844fb0; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x1844facu);
    goto L_1844fb8;
L_1844fb0:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1844fb8ull; f_170f834(c);
L_1844fb8:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0xd57f4u);
    g_ldst_s(c, 0x10cebfu);
    g_stp64_d(c, 0x3571fu);
    g_st64_u(c, 0x2f5u);
    g_ld64_u(c, 0x3668u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a1u);
    if (c->x[8] == 0) { goto L_1844ff4; }
    g_st64_u(c, 0x3668u);
    g_ld64_u(c, 0x2e1u);
L_1844ff4:;
    g_ld64_u(c, 0x3a60u);
    c->x[30] = 0x1844ffcull; f_1030558(c);
    g_ld64_u(c, 0x3e68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x3e68u);
L_1845008:;
    g_st64_u(c, 0x16b6u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1845020(Cpu *c) {
    FN_ENTER(0x1845020ull);
L_1845020:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbee8u);
    g_mov64(c, 0x13u);
    c->x[20] = 0x2e800a0ull;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1845058u);
    g_ld64_r(c, 8, 0x25fbdd8u);
    g_st64_u(c, 0x11fu);
    c->x[30] = 0x1845068ull; f_1994b08(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1845078u);
    g_ld64_u(c, 0x13e68u);
    g_addi64(c, 0x230274u);
    if (c->x[8] == 0) { goto L_18450ac; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x184508cull; f_1994a38(c);
    g_ld64_u(c, 0x13e60u);
    if (c->x[0] == 0) { goto L_18450a8; }
    g_ldst_s(c, 0x1f0dc08u);
    if (c->x[8] == 0) { goto L_18450a4; }
    rt_blr(c, 8, 0x18450a0u);
    goto L_18450a8;
L_18450a4:;
    c->x[30] = 0x18450a8ull; f_170f84c(c);
L_18450a8:;
    g_st64_u(c, 0x13e7fu);
L_18450ac:;
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18450bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18450bcull; f_1994a38(c);
L_18450bc:;
    g_ld64_u(c, 0x10a60u);
    if (c->x[0] == 0) { goto L_18450fc; }
    g_ld64_u(c, 0x10e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_18450e8; }
    g_addi64(c, 0x10509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x10e68u);
L_18450e8:;
    g_ldst_s(c, 0x1f0dc08u);
    if (c->x[8] == 0) { goto L_18450f8; }
    rt_blr(c, 8, 0x18450f4u);
    goto L_18450fc;
L_18450f8:;
    c->x[30] = 0x18450fcull; f_170f84c(c);
L_18450fc:;
    g_addi64(c, 0x1f0260u);
    c->x[30] = 0x1845104ull; f_184c5d8(c);
    g_ld64_r(c, 20, 0x25fbde0u);
    g_ld64_u(c, 0xee60u);
    g_addi64(c, 0x10288u);
    g_st64_u(c, 0xe668u);
    if (c->x[0] == 0) { goto L_1845128; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1845128u);
L_1845128:;
    g_ld64_u(c, 0xea60u);
    if (c->x[0] == 0) { goto L_184513c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184513cu);
L_184513c:;
    g_ld64_u(c, 0xf260u);
    if (c->x[0] == 0) { goto L_1845150; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1845150u);
L_1845150:;
    g_ld64_u(c, 0xda60u);
    g_addi64(c, 0x10288u);
    g_st64_u(c, 0xd268u);
    if (c->x[0] == 0) { goto L_184516c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184516cu);
L_184516c:;
    g_ld64_u(c, 0xd660u);
    if (c->x[0] == 0) { goto L_1845180; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1845180u);
L_1845180:;
    g_ld64_u(c, 0xde60u);
    if (c->x[0] == 0) { goto L_1845194; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1845194u);
L_1845194:;
    g_addi64(c, 0x120260u);
    c->x[30] = 0x184519cull; f_18451f4(c);
    g_addi64(c, 0xa0260u);
    c->x[30] = 0x18451a4ull; f_184534c(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x18451acull; f_184534c(c);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_18451d8; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_18451d4; }
    rt_blr(c, 8, 0x18451d0u);
    goto L_18451d8;
L_18451d4:;
    c->x[30] = 0x18451d8ull; f_170f84c(c);
L_18451d8:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18451f4(Cpu *c) {
    FN_ENTER(0x18451f4ull);
L_18451f4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbf10u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x184521cull; f_184684c(c);
    g_ld64_u(c, 0x3a61u);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x1845228ull; f_1846bd0(c);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6d508u);
    g_ld64_u(c, 0x6d929u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x30260u);
    g_stp64_d(c, 0x94d28u);
    c->x[30] = 0x184524cull; f_19940c8(c);
    g_ld64_r(c, 8, 0x25fbed8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fbec8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_184533c; }
    c->x[8] = 0x2e800a0ull;
    g_ld64_u(c, 0x2115u);
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x30de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184528cu);
    g_ldst_s(c, 0x1e01e88u);
    g_ldst_s(c, 0x1f01e89u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1845320; }
L_184529c:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18452bc; }
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_18452bc; }
L_18452ac:;
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[19]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18452ac; }
L_18452bc:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1845310; }
    g_ldp64_d(c, 0x3212au);
    if (c->x[9] == 0) { goto L_18452d0; }
    g_st64_u(c, 0x52au);
L_18452d0:;
    g_st64_u(c, 0x91fu);
    if (c->x[10] == 0) { goto L_18452dc; }
    g_st64_u(c, 0x949u);
L_18452dc:;
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0xaabu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_18452f0; }
    g_st64_u(c, 0xaaau);
L_18452f0:;
    g_ld64_u(c, 0xeabu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1845300; }
    g_st64_u(c, 0xea9u);
L_1845300:;
    g_ldp64_d(c, 0x95509u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x16a8u);
    goto L_1845314;
L_1845310:;
    g_mov64(c, 0x10au);
L_1845314:;
    g_addsub_rs(c, 0x1a55fu);
    g_mov64(c, 0x148u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184529c; }
L_1845320:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_184533c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_184534c(Cpu *c) {
    FN_ENTER(0x184534cull);
L_184534c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbf00u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1845374ull; f_18438e8(c);
    g_ld64_u(c, 0x3a61u);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x1845380ull; f_1846b6c(c);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6d508u);
    g_ld64_u(c, 0x6d929u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x30260u);
    g_stp64_d(c, 0x94d28u);
    c->x[30] = 0x18453a4ull; f_19940c8(c);
    g_ld64_r(c, 8, 0x25fbed8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fbec8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1845494; }
    c->x[8] = 0x2e800a0ull;
    g_ld64_u(c, 0x2115u);
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x30de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18453e4u);
    g_ldst_s(c, 0x1e01e88u);
    g_ldst_s(c, 0x1f01e89u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1845478; }
L_18453f4:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1845414; }
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1845414; }
L_1845404:;
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[19]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1845404; }
L_1845414:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1845468; }
    g_ldp64_d(c, 0x3212au);
    if (c->x[9] == 0) { goto L_1845428; }
    g_st64_u(c, 0x52au);
L_1845428:;
    g_st64_u(c, 0x91fu);
    if (c->x[10] == 0) { goto L_1845434; }
    g_st64_u(c, 0x949u);
L_1845434:;
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0xaabu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1845448; }
    g_st64_u(c, 0xaaau);
L_1845448:;
    g_ld64_u(c, 0xeabu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1845458; }
    g_st64_u(c, 0xea9u);
L_1845458:;
    g_ldp64_d(c, 0x95509u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x16a8u);
    goto L_184546c;
L_1845468:;
    g_mov64(c, 0x10au);
L_184546c:;
    g_addsub_rs(c, 0x1a55fu);
    g_mov64(c, 0x148u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18453f4; }
L_1845478:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_1845494:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18454a4(Cpu *c) {
    FN_ENTER(0x18454a4ull);
L_18454a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18454b8ull; f_1845020(c);
    if (c->x[19] == 0) { goto L_18454d4; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_18454e0; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_18454d4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18454e0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_18454f0(Cpu *c) {
    FN_ENTER(0x18454f0ull);
L_18454f0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = 0x2e800a0ull;
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x78dc08u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x184551cu);
    c->x[0] = 0x1ede5f4ull;
    c->x[30] = 0x1845528ull; f_1994b18(c);
    g_ld64_r(c, 21, 0x25fbdd8u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1845560; }
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_184557c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1845580; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1845584;
L_1845560:;
    g_ld64_r(c, 22, 0x25fb348u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_18455bc; }
    c->x[0] = (uint32_t)(0x88u);
    rt_blr(c, 8, 0x1845578u);
    goto L_18455c4;
L_184557c:;
    c->excl_addr = ~0ull;
L_1845580:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1845584:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18456a0; }
L_1845588:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_18455a8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18455ac; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18455b0;
L_18455a8:;
    c->excl_addr = ~0ull;
L_18455ac:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18455b0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1845588; }
    goto L_18456a0;
L_18455bc:;
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x18455c4ull; f_170f834(c);
L_18455c4:;
    g_ld64_r(c, 23, 0x25fb350u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x76108u);
    g_ld64_u(c, 0x76929u);
    g_ld64_u(c, 0x2eau);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x28au);
    c->x[10] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x10108u);
    g_ld64_u(c, 0x6d54au);
    g_ldst_s(c, 0x10ce88u);
    g_ld64_r(c, 8, 0x25fbdb0u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x1014au);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x40280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xb515fu);
    g_st64_u(c, 0x1e88u);
    g_stp64_d(c, 0x353e9u);
    g_stp64_d(c, 0x753ffu);
    c->x[30] = 0x1845630ull; f_1994038(c);
    g_ld64_r(c, 8, 0x25fbdb8u);
    g_st8_u(c, 0x1a29fu);
    g_st32_u(c, 0x6e98u);
    g_st64_u(c, 0x3a9fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3288u);
    g_ld64_r(c, 8, 0x25fbf08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1a88u);
    g_ld64_r(c, 8, 0x25fbec8u);
    g_st8_u(c, 0x118u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x2274u);
    if (c->x[8] == 0) { goto L_1845680; }
    c->x[0] = (uint32_t)(0x290u);
    rt_blr(c, 8, 0x184567cu);
    goto L_1845688;
L_1845680:;
    c->x[0] = (uint32_t)(0x290u);
    c->x[30] = 0x1845688ull; f_170f834(c);
L_1845688:;
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x104e88u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184569cull; f_18449d0(c);
    g_st64_u(c, 0x2b4u);
L_18456a0:;
    g_ldst_s(c, 0x78de68u);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0xd7fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18456c0(Cpu *c) {
    FN_ENTER(0x18456c0ull);
L_18456c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x2e800a0ull;
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x78dc08u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18456e8u);
    g_ld64_r(c, 20, 0x25fbdd8u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18457ac; }
    g_addi64(c, 0x8108u);
    c->x[21] = (uint64_t)(lda32(c, c->x[8]));
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_184572c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1845730; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1845734;
L_184572c:;
    c->excl_addr = ~0ull;
L_1845730:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1845734:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1845768; }
L_1845738:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1845758; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_184575c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1845760;
L_1845758:;
    c->excl_addr = ~0ull;
L_184575c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1845760:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1845738; }
L_1845768:;
    if ((uint32_t)c->x[9] != 0) { goto L_1845788; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1845788; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1845788u);
L_1845788:;
    g_addsub_is(c, 0x2abfu);
    if (COND_NE(c)) { goto L_18457ac; }
    g_ld64_u(c, 0x2260u);
    g_st64_u(c, 0x29fu);
    if (c->x[0] == 0) { goto L_18457a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18457a8u);
L_18457a8:;
    g_st64_u(c, 0x227fu);
L_18457ac:;
    g_ldst_s(c, 0x78de68u);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18457c8(Cpu *c) {
    FN_ENTER(0x18457c8ull);
L_18457c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2e800a0ull;
    g_ldst_s(c, 0x78de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18457ecu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1845804(Cpu *c) {
    FN_ENTER(0x1845804ull);
L_1845804:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_1845834; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    rt_blr(c, 8, 0x1845830u);
    goto L_184583c;
L_1845834:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x184583cull; f_170f834(c);
L_184583c:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x8268u);
    g_ldst_s(c, 0x10cc1fu);
    g_st64_u(c, 0x260u);
    stl32(c, c->x[8], 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_st8_u(c, 0x3268u);
    g_ld64_u(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1994b28(c));
}
void f_1845874(Cpu *c) {
    FN_ENTER(0x1845874ull);
L_1845874:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x275u);
    c->x[20] = (uint32_t)(0xf0000u);
    g_ldst_s(c, 0x85ea0u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x4240u);
    c->x[30] = 0x184589cull; f_1994ab8(c);
    c->x[8] = (uint64_t)(lda32(c, c->x[21]));
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18458b0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18458b0ull; f_19940d8(c);
L_18458b0:;
    g_addi64(c, 0x8268u);
    c->x[21] = (uint64_t)(lda32(c, c->x[8]));
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_1845904; }
L_18458c0:;
    g_ld64_u(c, 0x260u);
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18458d4; }
    c->x[30] = 0x18458d0ull; f_1994ab8(c);
    goto L_18458d8;
L_18458d4:;
    c->x[30] = 0x18458d8ull; f_1994ac8(c);
L_18458d8:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18458c0; }
    g_addi64(c, 0x8275u);
    c->x[8] = (uint64_t)(lda32(c, c->x[21]));
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_18458f8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18458f8ull; f_19940d8(c);
L_18458f8:;
    c->x[21] = (uint64_t)(lda32(c, c->x[21]));
    g_addsub_is(c, 0xabfu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_18458c0; }
L_1845904:;
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x184590cull; f_1994b38(c);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_184592c; }
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_184593c; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_184592c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_184593c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_170f84c(c));
}
void f_184594c(Cpu *c) {
    FN_ENTER(0x184594cull);
L_184594c:;
    g_ld64_r(c, 8, 0x25fbe10u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1845960; }
    return;
L_1845960:;
    g_addi64(c, 0x10000u);
    TAIL_CALL(f_1994048(c));
}
void f_1845968(Cpu *c) {
    FN_ENTER(0x1845968ull);
L_1845968:;
    g_ld64_r(c, 8, 0x25fbe10u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_184597c; }
    return;
L_184597c:;
    g_addi64(c, 0x10000u);
    TAIL_CALL(f_1994058(c));
}
void f_1845984(Cpu *c) {
    FN_ENTER(0x1845984ull);
L_1845984:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fbe18u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld8_u(c, 0xe268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1845a28; }
    g_ld64_r(c, 8, 0x25fbec8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1845a28; }
    c->x[8] = 0x2e800a0ull;
    g_ld64_u(c, 0x2117u);
    g_mov64(c, 0x2f4u);
    g_ld64_u(c, 0x1275u);
    g_ldst_s(c, 0x30de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18459e8u);
    g_ldst_s(c, 0x1e01e96u);
    g_ldst_s(c, 0x1f01e88u);
    goto L_1845a10;
L_18459f4:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x1845a08u);
    g_ld64_u(c, 0x6d6u);
    g_ld64_u(c, 0x12e8u);
L_1845a10:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18459f4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1845a28u);
L_1845a28:;
    g_ld64_u(c, 0xe74u);
    if (c->x[20] == 0) { goto L_1845aa8; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_1845a6c; }
    g_ld8_u(c, 0x4288u);
    if ((uint32_t)c->x[8] != 0) { goto L_1845a54; }
    c->x[30] = 0x1845a44ull; f_1994a78(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x1845a4cull; f_1994868(c);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_1845a68; }
L_1845a54:;
    g_ldst_s(c, 0x1f0dc08u);
    if (c->x[8] == 0) { goto L_1845a64; }
    rt_blr(c, 8, 0x1845a60u);
    goto L_1845a68;
L_1845a64:;
    c->x[30] = 0x1845a68ull; f_170f84c(c);
L_1845a68:;
    g_st64_u(c, 0x29fu);
L_1845a6c:;
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_1845a8c; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1845a84; }
    rt_blr(c, 8, 0x1845a80u);
    goto L_1845a88;
L_1845a84:;
    c->x[30] = 0x1845a88ull; f_170f84c(c);
L_1845a88:;
    g_st64_u(c, 0x69fu);
L_1845a8c:;
    g_ldst_s(c, 0x1f0de88u);
    if (c->x[8] == 0) { goto L_1845aa0; }
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1845a9cu);
    goto L_1845aa8;
L_1845aa0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1845aa8ull; f_170f84c(c);
L_1845aa8:;
    g_st64_u(c, 0xe7fu);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x668u);
    if (c->x[0] == 0) { goto L_1845ae0; }
    g_ldst_s(c, 0x1ecdc01u);
    if (c->x[1] == 0) { goto L_1845af4; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 1));
L_1845ae0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_1845af4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_170f84c(c));
}
void f_1845b08(Cpu *c) {
    FN_ENTER(0x1845b08ull);
L_1845b08:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fbf18u);
    g_ld64_r(c, 9, 0x25fbd88u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xa7fu);
    g_addi64(c, 0x10108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_stp64_d(c, 0x14fe8u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x1a68u);
    if (c->x[22] == 0) { goto L_1845b80; }
    g_mov64(c, 0x2c0u);
    hle_strlen(c);
    g_addi64(c, 0x1c008u);
    g_addi64(c, 0x1017u);
    c->x[0] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1845b88; }
    rt_blr(c, 8, 0x1845b7cu);
    goto L_1845b8c;
L_1845b80:;
    g_st64_u(c, 0x1e7fu);
    goto L_1845c14;
L_1845b88:;
    c->x[30] = 0x1845b8cull; f_170f834(c);
L_1845b8c:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0x1017u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x14008u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4effu);
    g_st64_u(c, 0x1e68u);
    if (COND_CC(c)) { goto L_1845bd4; }
L_1845bb4:;
    g_ld8_u(c, 0x2cau);
    if ((uint32_t)c->x[10] == 0) { goto L_1845bdc; }
    g_addi64(c, 0x16f7u);
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x2effu);
    g_ldst_s(c, 0x1410au);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_1845bb4; }
    goto L_1845be0;
L_1845bd4:;
    if (c->x[23] != 0) { goto L_1845be0; }
    goto L_1845c14;
L_1845bdc:;
    g_mov64(c, 0x2e9u);
L_1845be0:;
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_1845c00; }
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_1845bf4:;
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x4491fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1845bf4; }
L_1845c00:;
    if (c->x[10] == 0) { goto L_1845c14; }
    c->x[9] = (uint64_t)(0ull - c->x[10]);
L_1845c08:;
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x1411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1845c08; }
L_1845c14:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_st32_u(c, 0x4675u);
    g_st32_u(c, 0x1e7fu);
    g_st8_u(c, 0x6268u);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1845c44; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1845c40ull; f_1843394(c);
    goto L_1845c4c;
L_1845c44:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1845c4cull; f_1843528(c);
L_1845c4c:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    g_st64_u(c, 0x127fu);
    g_st32_u(c, 0x2a7fu);
    g_st32_u(c, 0x1e7fu);
    g_ld64_r(c, 10, 0x25fbf20u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_stp32_d(c, 0x254d3fu);
    g_st32_u(c, 0x4268u);
    g_ld8_u(c, 0x148u);
    if ((uint32_t)c->x[8] != 0) { goto L_1845d3c; }
    c->x[21] = 0x2e800a0ull;
    g_addi64(c, 0x482a0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1845ce8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x1845c9cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_1845ce8; }
    g_ld64_r(c, 8, 0x25fbf28u);
    g_mov64(c, 0x2b4u);
    c->x[0] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ldst_s(c, 0x50ce88u);
    g_stp64_d(c, 0x353ffu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_stp64_d(c, 0x753ffu);
    g_ld64_u(c, 0x79d08u);
    g_st8_u(c, 0x11fu);
    g_ld64_u(c, 0x79800u);
    g_ld64_u(c, 0xa442u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1845ce0ull; f_100019c(c);
    g_addi64(c, 0x8680u);
    c->x[30] = 0x1845ce8ull; f_19937b8(c);
L_1845ce8:;
    g_ld64_r(c, 8, 0x25fbf38u);
    g_ld8_u(c, 0x109u);
    g_addi64(c, 0x502a8u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x87d08u);
    if ((uint32_t)c->x[9] != 0) { goto L_1845d3c; }
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_1845d28; }
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0x533u);
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xa69u);
    goto L_1845d2c;
L_1845d28:;
    g_st64_u(c, 0x513u);
L_1845d2c:;
    g_ld64_u(c, 0x1109u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0x913u);
    g_st64_u(c, 0x1109u);
L_1845d3c:;
    g_ld64_r(c, 8, 0x25fbf40u);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x5269u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldp64_d(c, 0x57eb6u);
    g_st32_u(c, 0x109u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1845d68(Cpu *c) {
    FN_ENTER(0x1845d68ull);
L_1845d68:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbf18u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fbf20u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1845da0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1845da0ull; f_1845de4(c);
L_1845da0:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_ld64_u(c, 0x1e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1a68u);
    if (c->x[0] == 0) { goto L_1845dcc; }
    g_ldst_s(c, 0x1ecdc01u);
    if (c->x[1] == 0) { goto L_1845dd8; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_1845dcc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_1845dd8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_1845de4(Cpu *c) {
    FN_ENTER(0x1845de4ull);
L_1845de4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x2e800a0ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x482a0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1845e5c; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x1845e10u); }
    if ((uint32_t)c->x[0] == 0) { goto L_1845e5c; }
    g_ld64_r(c, 8, 0x25fbf28u);
    g_mov64(c, 0x2b4u);
    c->x[0] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ldst_s(c, 0x50ce88u);
    g_stp64_d(c, 0x353ffu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_stp64_d(c, 0x753ffu);
    g_ld64_u(c, 0x79d08u);
    g_st8_u(c, 0x11fu);
    g_ld64_u(c, 0x79800u);
    g_ld64_u(c, 0xa442u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1845e54ull; f_100019c(c);
    g_addi64(c, 0x8680u);
    c->x[30] = 0x1845e5cull; f_19937b8(c);
L_1845e5c:;
    g_ld64_r(c, 8, 0x25fbf38u);
    g_ld8_u(c, 0x109u);
    g_addi64(c, 0x502a8u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x87d08u);
    if ((uint32_t)c->x[9] != 0) { goto L_1845eec; }
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_1845e9c; }
L_1845e8c:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[19]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1845e8c; }
L_1845e9c:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_1845eec; }
    g_ldp64_d(c, 0x3254bu);
    if (c->x[10] == 0) { goto L_1845eb0; }
    g_st64_u(c, 0x54bu);
L_1845eb0:;
    g_st64_u(c, 0x93fu);
    if (c->x[11] == 0) { goto L_1845ebc; }
    g_st64_u(c, 0x96au);
L_1845ebc:;
    g_st64_u(c, 0x53fu);
    g_ld64_u(c, 0x50cu);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_1845ed0; }
    g_st64_u(c, 0x50bu);
L_1845ed0:;
    g_ld64_u(c, 0x90bu);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_NE(c)) { goto L_1845ee0; }
    g_st64_u(c, 0x90au);
L_1845ee0:;
    g_ld64_u(c, 0x1109u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x1109u);
L_1845eec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1845efc(Cpu *c) {
    FN_ENTER(0x1845efcull);
L_1845efc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbf18u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fbf20u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1845f34; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1845f34ull; f_1845de4(c);
L_1845f34:;
    g_ld64_r(c, 8, 0x25fbd88u);
    g_ld64_u(c, 0x1e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1a68u);
    if (c->x[0] == 0) { goto L_1845f60; }
    g_ldst_s(c, 0x1ecdc08u);
    if (c->x[8] == 0) { goto L_1845f5c; }
    rt_blr(c, 8, 0x1845f58u);
    goto L_1845f60;
L_1845f5c:;
    c->x[30] = 0x1845f60ull; f_170f84c(c);
L_1845f60:;
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_1845f78; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_1845f78:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_1845f88(Cpu *c) {
    FN_ENTER(0x1845f88ull);
L_1845f88:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x6268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st32_u(c, 0x1e74u);
    if ((uint32_t)c->x[8] == 0) { goto L_1845fe0; }
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_CS(c)) { goto L_1845fcc; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x2274u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_CS(c)) { goto L_1845fcc; }
    g_st32_u(c, 0x2674u);
L_1845fcc:;
    g_ld32_u(c, 0x2a68u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CS(c)) { goto L_184603c; }
    g_st32_u(c, 0x2a74u);
    goto L_184603c;
L_1845fe0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6268u);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1846008; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1846004ull; f_1843394(c);
    goto L_1846010;
L_1846008:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1846010ull; f_1843528(c);
L_1846010:;
    fp_fromint_s(c, 0, (uint32_t)c->x[20], 32, 1, 0);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0x2a74u);
    g_stp32_d(c, 0xf4e94u);
    v_st_u(c, 0x24a60u);
    g_st32_u(c, 0x4e69u);
    g_st32_u(c, 0x4268u);
L_184603c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_184604c(Cpu *c) {
    FN_ENTER(0x184604cull);
L_184604c:;
    g_ld32_u(c, 0x1c00u);
    return;
}
void f_1846054(Cpu *c) {
    FN_ENTER(0x1846054ull);
L_1846054:;
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[10] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x79d08u);
    g_ld64_u(c, 0x7954au);
    g_st8_u(c, 0x109u);
    g_addi64(c, 0x10148u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_18460d8; }
    g_ld64_u(c, 0x1009u);
L_1846088:;
    g_ldp64_d(c, 0x3298bu);
    if (c->x[12] == 0) { goto L_1846094; }
    g_st64_u(c, 0x58bu);
L_1846094:;
    g_st64_u(c, 0x95fu);
    if (c->x[11] == 0) { goto L_18460a0; }
    g_st64_u(c, 0x96cu);
L_18460a0:;
    g_st64_u(c, 0x55fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_18460b4; }
    g_st64_u(c, 0x40bu);
L_18460b4:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_18460c4; }
    g_st64_u(c, 0x80cu);
L_18460c4:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1846088; }
    g_st64_u(c, 0x1009u);
L_18460d8:;
    return;
}
void f_18460dc(Cpu *c) {
    FN_ENTER(0x18460dcull);
L_18460dc:;
    if (c->x[0] == 0) { goto L_18460ec; }
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_18460f0; }
    TAIL_CALL(rt_br(c, 1));
L_18460ec:;
    return;
L_18460f0:;
    TAIL_CALL(f_170f84c(c));
}
void f_18460f4(Cpu *c) {
    FN_ENTER(0x18460f4ull);
L_18460f4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18460fc(Cpu *c) {
    FN_ENTER(0x18460fcull);
L_18460fc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1846104(Cpu *c) {
    FN_ENTER(0x1846104ull);
L_1846104:;
    return;
}
void f_1846108(Cpu *c) {
    FN_ENTER(0x1846108ull);
L_1846108:;
    if (c->x[0] == 0) { goto L_1846118; }
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_184611c; }
    TAIL_CALL(rt_br(c, 1));
L_1846118:;
    return;
L_184611c:;
    TAIL_CALL(f_170f84c(c));
}
void f_1846120(Cpu *c) {
    FN_ENTER(0x1846120ull);
L_1846120:;
    return;
}
void f_1846124(Cpu *c) {
    FN_ENTER(0x1846124ull);
L_1846124:;
    return;
}
void f_1846128(Cpu *c) {
    FN_ENTER(0x1846128ull);
L_1846128:;
    return;
}
void f_184612c(Cpu *c) {
    FN_ENTER(0x184612cull);
L_184612c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1846174; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1846150ull; f_184612c(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184615cull; f_184612c(c);
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_1846180; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_1846174:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1846180:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_170f84c(c));
}
void f_1846190(Cpu *c) {
    FN_ENTER(0x1846190ull);
L_1846190:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6d508u);
    g_ld64_u(c, 0x6d929u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x14d28u);
    c->x[30] = 0x18461c4ull; f_19940c8(c);
    if (c->x[19] == 0) { goto L_18461e0; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_18461ec; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_18461e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18461ec:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_18461fc(Cpu *c) {
    FN_ENTER(0x18461fcull);
L_18461fc:;
    g_addi64(c, 0x10000u);
    TAIL_CALL(f_1994048(c));
}
void f_1846204(Cpu *c) {
    FN_ENTER(0x1846204ull);
L_1846204:;
    g_addi64(c, 0x10000u);
    TAIL_CALL(f_1994058(c));
}
void f_184620c(Cpu *c) {
    FN_ENTER(0x184620cull);
L_184620c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1846214(Cpu *c) {
    FN_ENTER(0x1846214ull);
L_1846214:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_184621c(Cpu *c) {
    FN_ENTER(0x184621cull);
L_184621c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfc00000000000000ull) | (ROR64(c->x[9], 6) & 0x3ffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1134u);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 58) & 0x3full);
    if (c->x[9] == 0) { goto L_1846260; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x184625cull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_1846260:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfc00000000000000ull) | (ROR64(c->x[9], 6) & 0x3ffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0x1ffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_184629c; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1d13fu);
    g_csel(c, 0x9a696u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfc00000000000000ull) | (ROR64(c->x[8], 6) & 0x3ffffffffffffffull));
    if (c->x[22] != 0) { goto L_18462ac; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18462e0;
L_184629c:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfc00000000000000ull) | (ROR64(c->x[8], 6) & 0x3ffffffffffffffull));
    c->x[22] = (uint64_t)(0ull | 0x3ffffffffffffffull);
L_18462ac:;
    g_ld64_r(c, 8, 0x25fb348u);
    g_ld64_u(c, 0x108u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0x3full) | (ROR64(c->x[22], 58) & 0xffffffffffffffc0ull)) & 0xffffffffffffffffull));
    if (c->x[8] == 0) { goto L_18462cc; }
    rt_blr(c, 8, 0x18462c8u);
    goto L_18462d0;
L_18462cc:;
    c->x[30] = 0x18462d0ull; f_170f834(c);
L_18462d0:;
    g_ld64_r(c, 8, 0x25fb350u);
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x104c08u);
L_18462e0:;
    c->x[20] = (uint64_t)(c->x[0] + (c->x[20] << 6));
    c->x[22] = (uint64_t)(c->x[0] + (c->x[22] << 6));
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x14d00u);
    g_addi64(c, 0x40297u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_18463f4; }
    g_addi64(c, 0x40509u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(ROR64(c->x[10], 6) & 0x3ffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[24] = (uint64_t)(c->x[11] & 0x7ull);
    g_addsub_is(c, 0x380d5fu);
    if (COND_CC(c)) { goto L_18463c4; }
    g_addi64(c, 0x200515u);
    g_addi64(c, 0x1708u);
    c->x[25] = (uint64_t)(c->x[8] - c->x[9]);
L_1846330:;
    g_addi64(c, 0x40680u);
    g_addi64(c, 0x1c02a1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_addi64(c, 0x80680u);
    g_addi64(c, 0x1802a1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_addi64(c, 0xc0680u);
    g_addi64(c, 0x1402a1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_addi64(c, 0x100680u);
    g_addi64(c, 0x1002a1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_addi64(c, 0x140680u);
    g_addi64(c, 0xc02a1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_addi64(c, 0x180680u);
    g_addi64(c, 0x802a1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_addi64(c, 0x1c0680u);
    g_addi64(c, 0x402a1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_addi64(c, 0x200694u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_addi64(c, 0x2006b5u);
    g_addi64(c, 0x8339u);
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_1846330; }
    g_addi64(c, 0x2002a8u);
L_18463c4:;
    if (c->x[24] == 0) { goto L_18463f0; }
    g_addi64(c, 0x40515u);
    c->x[24] = (uint64_t)(0ull - c->x[24]);
L_18463d0:;
    g_addi64(c, 0x40680u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_addi64(c, 0x40694u);
    g_addi64(c, 0x406b5u);
    g_addi64(c, 0x1318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_18463d0; }
L_18463f0:;
    g_ld64_u(c, 0x260u);
L_18463f4:;
    g_stp64_d(c, 0x14ef4u);
    g_st64_u(c, 0xa76u);
    if (c->x[0] == 0) { goto L_1846420; }
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_1846438; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(rt_br(c, 1));
L_1846420:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1846438:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_170f84c(c));
}
void f_1846450(Cpu *c) {
    FN_ENTER(0x1846450ull);
L_1846450:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6d508u);
    g_ld64_u(c, 0x6d929u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x14d28u);
    c->x[30] = 0x1846484ull; f_19940c8(c);
    if (c->x[19] == 0) { goto L_18464a0; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_18464ac; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_18464a0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18464ac:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_18464bc(Cpu *c) {
    FN_ENTER(0x18464bcull);
L_18464bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18464c4(Cpu *c) {
    FN_ENTER(0x18464c4ull);
L_18464c4:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_18464d8(Cpu *c) {
    FN_ENTER(0x18464d8ull);
L_18464d8:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    if (c->x[0] == 0) { goto L_18464f8; }
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_18464fc; }
    TAIL_CALL(rt_br(c, 1));
L_18464f8:;
    return;
L_18464fc:;
    TAIL_CALL(f_170f84c(c));
}
void f_1846500(Cpu *c) {
    FN_ENTER(0x1846500ull);
L_1846500:;
    g_ld64_r(c, 8, 0x25fbd78u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1846574; }
    g_ld64_u(c, 0x1009u);
L_1846524:;
    g_ldp64_d(c, 0x3298bu);
    if (c->x[12] == 0) { goto L_1846530; }
    g_st64_u(c, 0x58bu);
L_1846530:;
    g_st64_u(c, 0x95fu);
    if (c->x[11] == 0) { goto L_184653c; }
    g_st64_u(c, 0x96cu);
L_184653c:;
    g_st64_u(c, 0x55fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1846550; }
    g_st64_u(c, 0x40bu);
L_1846550:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1846560; }
    g_st64_u(c, 0x80cu);
L_1846560:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1846524; }
    g_st64_u(c, 0x1009u);
L_1846574:;
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_1846580; }
    TAIL_CALL(rt_br(c, 1));
L_1846580:;
    TAIL_CALL(f_170f84c(c));
}
void f_1846584(Cpu *c) {
    FN_ENTER(0x1846584ull);
L_1846584:;
    g_ld64_r(c, 8, 0x25fbe48u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_18465f8; }
    g_ld64_u(c, 0x1009u);
L_18465a8:;
    g_ldp64_d(c, 0x3298bu);
    if (c->x[12] == 0) { goto L_18465b4; }
    g_st64_u(c, 0x58bu);
L_18465b4:;
    g_st64_u(c, 0x95fu);
    if (c->x[11] == 0) { goto L_18465c0; }
    g_st64_u(c, 0x96cu);
L_18465c0:;
    g_st64_u(c, 0x55fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_18465d4; }
    g_st64_u(c, 0x40bu);
L_18465d4:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_18465e4; }
    g_st64_u(c, 0x80cu);
L_18465e4:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18465a8; }
    g_st64_u(c, 0x1009u);
L_18465f8:;
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_1846604; }
    TAIL_CALL(rt_br(c, 1));
L_1846604:;
    TAIL_CALL(f_170f84c(c));
}
void f_1846608(Cpu *c) {
    FN_ENTER(0x1846608ull);
L_1846608:;
    g_ld64_r(c, 8, 0x25fbed0u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_184667c; }
    g_ld64_u(c, 0x1009u);
L_184662c:;
    g_ldp64_d(c, 0x3298bu);
    if (c->x[12] == 0) { goto L_1846638; }
    g_st64_u(c, 0x58bu);
L_1846638:;
    g_st64_u(c, 0x95fu);
    if (c->x[11] == 0) { goto L_1846644; }
    g_st64_u(c, 0x96cu);
L_1846644:;
    g_st64_u(c, 0x55fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1846658; }
    g_st64_u(c, 0x40bu);
L_1846658:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1846668; }
    g_st64_u(c, 0x80cu);
L_1846668:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184662c; }
    g_st64_u(c, 0x1009u);
L_184667c:;
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_1846688; }
    TAIL_CALL(rt_br(c, 1));
L_1846688:;
    TAIL_CALL(f_170f84c(c));
}
void f_184668c(Cpu *c) {
    FN_ENTER(0x184668cull);
L_184668c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18466a0ull; f_184534c(c);
    if (c->x[19] == 0) { goto L_18466bc; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_18466c8; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_18466bc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18466c8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_18466d8(Cpu *c) {
    FN_ENTER(0x18466d8ull);
L_18466d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x20de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1846700u);
    c->x[30] = 0x1846704ull; f_1994838(c);
    g_mov64(c, 0x289u);
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x70dd20u);
    if (c->x[0] == 0) { goto L_18467e4; }
    g_mov64(c, 0x135u);
    g_mov64(c, 0xau);
L_184671c:;
    g_ld64_u(c, 0x114bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CS(c)) { goto L_1846734; }
    g_ld64_u(c, 0x54au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_184671c; }
    goto L_1846740;
L_1846734:;
    g_mov64(c, 0x155u);
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_184671c; }
L_1846740:;
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { goto L_18467e4; }
    g_ld64_u(c, 0x12aau);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CC(c)) { goto L_18467e4; }
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { goto L_18467e4; }
    g_ld64_u(c, 0x6a9u);
    if (c->x[9] == 0) { goto L_1846774; }
L_1846764:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1846764; }
    goto L_18467a0;
L_1846774:;
    g_mov64(c, 0x2a9u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_18467a0; }
L_1846788:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1846788; }
L_18467a0:;
    g_ld64_u(c, 0x3689u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { goto L_18467b0; }
    g_st64_u(c, 0x3688u);
L_18467b0:;
    g_ld64_u(c, 0x3e88u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x3e88u);
    c->x[30] = 0x18467c4ull; f_119c028(c);
    if (c->x[21] == 0) { goto L_18467e4; }
    g_ldst_s(c, 0x1f0dea8u);
    if (c->x[8] == 0) { goto L_18467dc; }
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18467d8u);
    goto L_18467e4;
L_18467dc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18467e4ull; f_170f84c(c);
L_18467e4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1846800(Cpu *c) {
    FN_ENTER(0x1846800ull);
L_1846800:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1846814ull; f_18451f4(c);
    if (c->x[19] == 0) { goto L_1846830; }
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_184683c; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_1846830:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_184683c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170f84c(c));
}
void f_184684c(Cpu *c) {
    FN_ENTER(0x184684cull);
L_184684c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x20de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1846874u);
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_1846904; }
L_184687c:;
    g_ld64_u(c, 0x3695u);
    g_ld64_u(c, 0x6aau);
    if (c->x[10] == 0) { goto L_1846898; }
L_1846888:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x12au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1846888; }
    goto L_18468c4;
L_1846898:;
    g_mov64(c, 0x2aau);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1d57fu);
    if (COND_EQ(c)) { goto L_18468c4; }
L_18468ac:;
    g_ld64_u(c, 0x14bu);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18468ac; }
L_18468c4:;
    g_ld64_u(c, 0x3a80u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x3689u);
    g_st64_u(c, 0x3e88u);
    c->x[30] = 0x18468dcull; f_119c028(c);
    if (c->x[21] == 0) { goto L_18468fc; }
    g_ldst_s(c, 0x1f0dea8u);
    if (c->x[8] == 0) { goto L_18468f4; }
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18468f0u);
    goto L_18468fc;
L_18468f4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18468fcull; f_170f84c(c);
L_18468fc:;
    g_ld64_u(c, 0x3e88u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184687c; }
L_1846904:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1846920(Cpu *c) {
    FN_ENTER(0x1846920ull);
L_1846920:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x20de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1846948u);
    c->x[30] = 0x184694cull; f_1994838(c);
    g_mov64(c, 0x289u);
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x70dd20u);
    if (c->x[0] == 0) { goto L_1846a2c; }
    g_mov64(c, 0x135u);
    g_mov64(c, 0xau);
L_1846964:;
    g_ld64_u(c, 0x114bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CS(c)) { goto L_184697c; }
    g_ld64_u(c, 0x54au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1846964; }
    goto L_1846988;
L_184697c:;
    g_mov64(c, 0x155u);
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1846964; }
L_1846988:;
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { goto L_1846a2c; }
    g_ld64_u(c, 0x12aau);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CC(c)) { goto L_1846a2c; }
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { goto L_1846a2c; }
    g_ld64_u(c, 0x6a9u);
    if (c->x[9] == 0) { goto L_18469bc; }
L_18469ac:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18469ac; }
    goto L_18469e8;
L_18469bc:;
    g_mov64(c, 0x2a9u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_18469e8; }
L_18469d0:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18469d0; }
L_18469e8:;
    g_ld64_u(c, 0x3689u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { goto L_18469f8; }
    g_st64_u(c, 0x3688u);
L_18469f8:;
    g_ld64_u(c, 0x3e88u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x3e88u);
    c->x[30] = 0x1846a0cull; f_119c028(c);
    if (c->x[21] == 0) { goto L_1846a2c; }
    g_ldst_s(c, 0x1f0dea8u);
    if (c->x[8] == 0) { goto L_1846a24; }
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1846a20u);
    goto L_1846a2c;
L_1846a24:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1846a2cull; f_170f84c(c);
L_1846a2c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1846a48(Cpu *c) {
    FN_ENTER(0x1846a48ull);
L_1846a48:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2b3u);
    g_mov64(c, 0x36u);
    g_ldst_s(c, 0x20de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1846a74u);
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x70dd00u);
    if (c->x[0] == 0) { goto L_1846b50; }
    g_mov64(c, 0x114u);
    g_mov64(c, 0x9u);
L_1846a88:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_CS(c)) { goto L_1846aa0; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1846a88; }
    goto L_1846aac;
L_1846aa0:;
    g_mov64(c, 0x134u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1846a88; }
L_1846aac:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1846b50; }
    g_ld64_u(c, 0x1289u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_HI(c)) { goto L_1846b50; }
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_1846b50; }
    g_ld64_u(c, 0x689u);
    if (c->x[9] == 0) { goto L_1846ae0; }
L_1846ad0:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1846ad0; }
    goto L_1846b0c;
L_1846ae0:;
    g_mov64(c, 0x289u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_EQ(c)) { goto L_1846b0c; }
L_1846af4:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1846af4; }
L_1846b0c:;
    g_ld64_u(c, 0x36a9u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_NE(c)) { goto L_1846b1c; }
    g_st64_u(c, 0x36a8u);
L_1846b1c:;
    g_ld64_u(c, 0x3ea8u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x3ea8u);
    c->x[30] = 0x1846b30ull; f_119c028(c);
    if (c->x[20] == 0) { goto L_1846b50; }
    g_ldst_s(c, 0x1f0de88u);
    if (c->x[8] == 0) { goto L_1846b48; }
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1846b44u);
    goto L_1846b50;
L_1846b48:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1846b50ull; f_170f84c(c);
L_1846b50:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1846b6c(Cpu *c) {
    FN_ENTER(0x1846b6cull);
L_1846b6c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1846bb4; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1846b90ull; f_1846b6c(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1846b9cull; f_1846b6c(c);
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_1846bc0; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_1846bb4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1846bc0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_170f84c(c));
}
void f_1846bd0(Cpu *c) {
    FN_ENTER(0x1846bd0ull);
L_1846bd0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1846c18; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1846bf4ull; f_1846bd0(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1846c00ull; f_1846bd0(c);
    g_ldst_s(c, 0x1f0de61u);
    if (c->x[1] == 0) { goto L_1846c24; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_1846c18:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1846c24:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_170f84c(c));
}
void f_1846c34(Cpu *c) {
    FN_ENTER(0x1846c34ull);
L_1846c34:;
    g_ld64_r(c, 8, 0x25fbf28u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1846ca8; }
    g_ld64_u(c, 0x1009u);
L_1846c58:;
    g_ldp64_d(c, 0x3298bu);
    if (c->x[12] == 0) { goto L_1846c64; }
    g_st64_u(c, 0x58bu);
L_1846c64:;
    g_st64_u(c, 0x95fu);
    if (c->x[11] == 0) { goto L_1846c70; }
    g_st64_u(c, 0x96cu);
L_1846c70:;
    g_st64_u(c, 0x55fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1846c84; }
    g_st64_u(c, 0x40bu);
L_1846c84:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1846c94; }
    g_st64_u(c, 0x80cu);
L_1846c94:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1846c58; }
    g_st64_u(c, 0x1009u);
L_1846ca8:;
    return;
}
void f_1846cac(Cpu *c) {
    FN_ENTER(0x1846cacull);
L_1846cac:;
    g_ld64_r(c, 8, 0x25fbf28u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1846d20; }
    g_ld64_u(c, 0x1009u);
L_1846cd0:;
    g_ldp64_d(c, 0x3298bu);
    if (c->x[12] == 0) { goto L_1846cdc; }
    g_st64_u(c, 0x58bu);
L_1846cdc:;
    g_st64_u(c, 0x95fu);
    if (c->x[11] == 0) { goto L_1846ce8; }
    g_st64_u(c, 0x96cu);
L_1846ce8:;
    g_st64_u(c, 0x55fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1846cfc; }
    g_st64_u(c, 0x40bu);
L_1846cfc:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1846d0c; }
    g_st64_u(c, 0x80cu);
L_1846d0c:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1846cd0; }
    g_st64_u(c, 0x1009u);
L_1846d20:;
    g_ldst_s(c, 0x1f0dc01u);
    if (c->x[1] == 0) { goto L_1846d2c; }
    TAIL_CALL(rt_br(c, 1));
L_1846d2c:;
    TAIL_CALL(f_170f84c(c));
}
void f_1846d30(Cpu *c) {
    FN_ENTER(0x1846d30ull);
L_1846d30:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25fbd78u);
    g_ld64_r(c, 1, 0x25fbd98u);
    g_stp64_d(c, 0x507ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x107e8u);
    g_st64_u(c, 0x103fu);
    c->x[0] = (uint64_t)(0x25fb000ull);
    c->x[20] = (uint64_t)(0x25ea000ull);
    c->x[28] = (uint32_t)(0x10000u);
    c->x[28] = (uint32_t)(((uint32_t)c->x[28] & 0xffff0000u) | 0xdcdu);
    g_ld64_u(c, 0x7a400u);
    g_ld64_u(c, 0xa694u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1846d8cull; f_100019c(c);
    g_ld64_r(c, 8, 0x25fbda8u);
    g_ld64_r(c, 19, 0x25fbd90u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x10119u);
    g_ld64_r(c, 8, 0x25fbdb0u);
    g_addi64(c, 0x1011au);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x14f59u);
    c->x[30] = 0x1846dc0ull; f_1994038(c);
    g_ld64_r(c, 8, 0x25fbdb8u);
    g_st8_u(c, 0xe27fu);
    g_st32_u(c, 0x467fu);
    g_addi64(c, 0x1011bu);
    c->x[8] = (uint32_t)(0u | 0x20000000u);
    g_st64_u(c, 0x1a7bu);
    g_ldst_s(c, 0x3c0e68u);
    g_ld64_r(c, 21, 0x25fbf50u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1846df8ull; f_100019c(c);
    c->x[19] = 0x2e800a0ull;
    g_mov64(c, 0x276u);
    g_ldst_s(c, 0x8cedfu);
    g_ld64_r(c, 23, 0x25fbe88u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1846e20ull; f_100019c(c);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x9c00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x3f3f0000ull);
    g_ld64_u(c, 0x6e108u);
    g_mov64(c, 0x278u);
    g_mov64(c, 0x2e0u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x7efbull);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x116u);
    g_ldst_s(c, 0x10cf09u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1846e50ull; f_100019c(c);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[22] = (uint64_t)(0x25fb000ull);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x7ad08u);
    g_ld64_u(c, 0x706d6u);
    g_addi64(c, 0x102c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x118u);
    g_stp64_d(c, 0x15b59u);
    c->x[30] = 0x1846e78ull; f_1994038(c);
    c->x[8] = (uint32_t)(0u | 0x20000000u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x1adbu);
    g_st8_u(c, 0xe2dfu);
    g_ldst_s(c, 0x3c0ec8u);
    g_st32_u(c, 0x46dfu);
    c->x[30] = 0x1846e9cull; f_100019c(c);
    g_ld64_r(c, 1, 0x25fbe20u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x282u);
    stl32(c, c->x[1], 0ull);
    c->x[30] = 0x1846eb4ull; f_100019c(c);
    g_ld64_r(c, 8, 0x25fbeb0u);
    c->x[1] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7b021u);
    g_ld64_u(c, 0x7b529u);
    g_st64_u(c, 0x829u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0x83fu);
    c->x[0] = (uint64_t)(0x25fb000ull);
    g_st64_u(c, 0x28u);
    g_ld64_r(c, 8, 0x25fbeb8u);
    g_st64_u(c, 0x101u);
    g_ld64_u(c, 0x7b800u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1846ef8ull; f_100019c(c);
    g_ld64_r(c, 8, 0x25fbe40u);
    c->x[11] = (uint64_t)(0xa6ff000000000000ull);
    c->x[10] = (uint64_t)(0ull | 0x1000100010001ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0xb3d500000000ull);
    c->x[9] = (uint32_t)(0x99080000u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x0ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff0000ffffull) | 0x1c580000ull);
    g_st32_u(c, 0x9c51fu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xb0dfu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xdcd00000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x7629ull);
    c->x[12] = (uint32_t)(0x6ab90000u);
    g_st32_u(c, 0x9c909u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0xd291u);
    g_stp64_d(c, 0x1216au);
    c->x[10] = (uint32_t)(0x5u);
    g_st32_u(c, 0x9c109u);
    g_st32_u(c, 0x110cu);
    g_st32_u(c, 0x9c10au);
L_1846f4c:;
    g_ldst_x(c, 0x532509u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[28]);
    g_ldst_x(c, 0x512909u);
    g_ld32_u(c, 0x9c109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x9c10au);
    g_addsub_is(c, 0x4e095fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1846f4c; }
    c->x[0] = (uint64_t)(0x25fb000ull);
    c->x[1] = (uint64_t)(0x25fb000ull);
    c->x[20] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x7bc00u);
    g_ld64_u(c, 0x72021u);
    g_ld64_u(c, 0xa694u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1846f8cull; f_100019c(c);
    g_ld64_r(c, 8, 0x25fbe48u);
    g_ld64_r(c, 1, 0x25fbe60u);
    g_stp64_d(c, 0x507ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x107e8u);
    g_st64_u(c, 0x103fu);
    g_ld64_r(c, 0, 0x25fbf80u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1846fbcull; f_100019c(c);
    g_ld64_r(c, 8, 0x25fbda8u);
    g_addi64(c, 0x10117u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x72eb5u);
    g_ld64_u(c, 0x6d908u);
    g_addi64(c, 0x10118u);
    g_addi64(c, 0x102a0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x15717u);
    c->x[30] = 0x1846ff4ull; f_1994038(c);
    g_ld64_r(c, 8, 0x25fbdb8u);
    g_st8_u(c, 0xe2bfu);
    g_st32_u(c, 0x46bfu);
    g_addi64(c, 0x1011au);
    c->x[8] = (uint32_t)(0u | 0x20000000u);
    g_st64_u(c, 0x1abau);
    g_ldst_s(c, 0x3c0ea8u);
    g_ld64_r(c, 22, 0x25fbf50u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x184702cull; f_100019c(c);
    g_ld64_r(c, 21, 0x25fbea8u);
    g_addi64(c, 0x102a0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x15717u);
    c->x[30] = 0x1847048ull; f_1994038(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x1abau);
    g_st8_u(c, 0xe2bfu);
    g_ldst_s(c, 0x3c0eb9u);
    g_st32_u(c, 0x46bfu);
    c->x[30] = 0x1847068ull; f_100019c(c);
    g_ldst_s(c, 0x78ce77u);
    g_addi64(c, 0x10260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x678u);
    c->x[30] = 0x1847080ull; f_1994038(c);
    g_st64_u(c, 0x1a7au);
    g_st8_u(c, 0xe27fu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_stp32_d(c, 0x1f4ff9u);
    g_ld64_u(c, 0x78508u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0x467fu);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_100019c(c));
}
void f_18470c8(Cpu *c) {
    FN_ENTER(0x18470c8ull);
L_18470c8:;
    return;
}
void f_18470cc(Cpu *c) {
    FN_ENTER(0x18470ccull);
L_18470cc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (c->x[19] == 0) { goto L_1847144; }
    g_ldp64_d(c, 0x75408u);
    g_addsub_is(c, 0x247fu);
    g_csel(c, 0x80d16u);
    c->x[9] = (uint64_t)(c->x[22] + c->x[19]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) (void)subs64(c, c->x[22], c->x[8]); else c->nzcv = 0x20000000ull;
    g_csel(c, 0xc2137u);
    g_ld64_u(c, 0x16a8u);
    c->x[1] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[30] = 0x1847118ull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1847124ull; f_184ba40(c);
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x16a9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0xeb7u);
    hle_memcpy(c);
L_1847144:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_184715c(Cpu *c) {
    FN_ENTER(0x184715cull);
L_184715c:;
    g_ld64_r(c, 8, 0x25fbf88u);
    g_st8_u(c, 0x401fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xc08u);
    g_ld64_r(c, 9, 0x25fbf90u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x2000au);
    stl32(c, c->x[10], c->x[8]);
    g_st8_u(c, 0x901fu);
    g_stp64_d(c, 0xb03ffu);
    g_addi64(c, 0x10128u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_st64_u(c, 0xc08u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_stp64_d(c, 0xf011fu);
    g_ld64_u(c, 0x7cd29u);
    c->x[8] = (uint32_t)(0u | 0x40u);
    g_st64_u(c, 0x2408u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x8u);
    return;
}
void f_18471c8(Cpu *c) {
    FN_ENTER(0x18471c8ull);
L_18471c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbf88u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c929u);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0xe68u);
    if (c->x[0] == 0) { goto L_1847214; }
    g_ld64_u(c, 0x1a68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1847210; }
    g_st64_u(c, 0x1a60u);
L_1847210:;
    c->x[30] = 0x1847214ull; f_183e58c(c);
L_1847214:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xe68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1847230(Cpu *c) {
    FN_ENTER(0x1847230ull);
L_1847230:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbf88u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c929u);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0xe68u);
    if (c->x[0] == 0) { goto L_184727c; }
    g_ld64_u(c, 0x1a68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1847278; }
    g_st64_u(c, 0x1a60u);
L_1847278:;
    c->x[30] = 0x184727cull; f_183e58c(c);
L_184727c:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xe68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1847298(Cpu *c) {
    FN_ENTER(0x1847298ull);
L_1847298:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbf88u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c929u);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0xe68u);
    if (c->x[0] == 0) { goto L_18472e4; }
    g_ld64_u(c, 0x1a68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_18472e0; }
    g_st64_u(c, 0x1a60u);
L_18472e0:;
    c->x[30] = 0x18472e4ull; f_183e58c(c);
L_18472e4:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xe68u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1847304(Cpu *c) {
    FN_ENTER(0x1847304ull);
L_1847304:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0xb4d28u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x823f4u);
    c->x[21] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x82ebfu);
    if (COND_CC(c)) { goto L_1847390; }
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x63ffu);
    g_st8_u(c, 0x1e3ffu);
    g_addi64(c, 0x83f6u);
    c->x[30] = 0x184734cull; f_1994b48(c);
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1847388; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_addi64(c, 0x83f7u);
    c->x[30] = 0x1847368ull; f_1994b58(c);
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1847388; }
    g_addi64(c, 0x602e1u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1847380ull; f_1994b68(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e3e8u);
L_1847388:;
    g_addi64(c, 0x602d4u);
    c->x[21] = (uint32_t)(0u | 0x10u);
L_1847390:;
    g_addi64(c, 0x50276u);
    c->x[23] = (uint32_t)(0x41u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    hle_memset(c);
    g_addi64(c, 0x91278u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    hle_memset(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0x36u);
    c->x[10] = (uint32_t)(0x5cu);
L_18473e8:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x1108u);
    g_ld8_u(c, 0x1416cu);
    g_ld8_u(c, 0x2456du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[9]);
    g_st8_u(c, 0x1416cu);
    g_st8_u(c, 0x2456du);
    g_addsub_is(c, 0x80d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18473e8; }
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1847428(Cpu *c) {
    FN_ENTER(0x1847428ull);
L_1847428:;
    g_ldp64_d(c, 0x50128u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_1847438(Cpu *c) {
    FN_ENTER(0x1847438ull);
L_1847438:;
    g_ldp64_d(c, 0x50128u);
    c->x[0] = (uint64_t)(c->x[9] - c->x[8]);
    return;
}
void f_1847444(Cpu *c) {
    FN_ENTER(0x1847444ull);
L_1847444:;
    g_ld8_u(c, 0x1c008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1847450; }
    return;
L_1847450:;
    TAIL_CALL(f_1994b58(c));
}
void f_1847454(Cpu *c) {
    FN_ENTER(0x1847454ull);
L_1847454:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1c268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1847484; }
    g_addi64(c, 0x60261u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184747cull; f_1994b68(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1c268u);
L_1847484:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1847490(Cpu *c) {
    FN_ENTER(0x1847490ull);
L_1847490:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x43f7u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_st32_u(c, 0x63ffu);
    g_mov64(c, 0x37u);
    g_st8_u(c, 0x1e3ffu);
    c->x[30] = 0x18474ccull; f_1994b48(c);
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18474e4; }
    g_addi64(c, 0x50281u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x18474e4ull; f_1994b58(c);
L_18474e4:;
    if (c->x[21] == 0) { goto L_1847518; }
L_18474e8:;
    g_ld64_u(c, 0x2e1u);
    if (c->x[1] == 0) { goto L_1847508; }
    g_ld64_u(c, 0x2c2u);
    if (c->x[2] == 0) { goto L_1847508; }
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1847508; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1847508ull; f_1994b58(c);
L_1847508:;
    g_addi64(c, 0x82f7u);
    g_addi64(c, 0x82d6u);
    g_addi64(c, 0x16b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18474e8; }
L_1847518:;
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_184753c; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x60101u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1847534ull; f_1994b68(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e3e8u);
L_184753c:;
    g_ld8_u(c, 0x1c268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1847590; }
    g_addi64(c, 0x91281u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1847554ull; f_1994b58(c);
    g_ld8_u(c, 0x1c268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1847590; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x60101u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1847570ull; f_1994b58(c);
    g_ld8_u(c, 0x1c268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1847590; }
    g_addi64(c, 0x60261u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1847588ull; f_1994b68(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1c268u);
L_1847590:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_18475a8(Cpu *c) {
    FN_ENTER(0x18475a8ull);
L_18475a8:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_st32_u(c, 0x73ffu);
    g_st8_u(c, 0x223ffu);
    g_addi64(c, 0x183f6u);
    c->x[30] = 0x18475dcull; f_1994b48(c);
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x1689u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x184760cull; f_1847490(c);
    g_ldp64_d(c, 0x74c15u);
    g_addi64(c, 0x102a8u);
    g_addsub_rs(c, 0x1d51fu);
    g_addi64(c, 0x602d4u);
    g_csel(c, 0xc5516u);
    g_ld64_u(c, 0x1668u);
    c->x[1] = (uint64_t)(c->x[22] + c->x[8]);
    c->x[30] = 0x184762cull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1847638ull; f_184ba40(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x1669u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xe76u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1847670(Cpu *c) {
    FN_ENTER(0x1847670ull);
L_1847670:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_st32_u(c, 0x63ffu);
    g_mov64(c, 0x36u);
    g_st8_u(c, 0x1e3ffu);
    g_addi64(c, 0x83f8u);
    c->x[30] = 0x18476b0ull; f_1994b48(c);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x18476c8ull; f_1847490(c);
    g_addi64(c, 0x60301u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x10u);
    hle_memcpy(c);
    g_st64_u(c, 0xa74u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_18476fc(Cpu *c) {
    FN_ENTER(0x18476fcull);
L_18476fc:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x43f7u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_st32_u(c, 0x63ffu);
    g_st8_u(c, 0x1e3ffu);
    g_addi64(c, 0x83f7u);
    c->x[30] = 0x1847738ull; f_1994b48(c);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x1847750ull; f_1847490(c);
    g_addi64(c, 0x602e1u);
    g_addi64(c, 0x247a0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    hle_memcpy(c);
    g_ldst_s(c, 0x1dc1ba0u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_184777c(Cpu *c) {
    FN_ENTER(0x184777cull);
L_184777c:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
}
void f_1847784(Cpu *c) {
    FN_ENTER(0x1847784ull);
L_1847784:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x18477b0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18478e8; }
    g_ld8_u(c, 0x4288u);
    if ((uint32_t)c->x[8] != 0) { goto L_18477d0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18477ccu);
    g_st8_u(c, 0x4280u);
L_18477d0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18477e0u);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x8129u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[9], c->x[8]);
    g_st8_u(c, 0x53ffu);
    g_ld64_u(c, 0x7d2d6u);
    g_st64_u(c, 0x1bffu);
    g_st8_u(c, 0xe3ffu);
    g_addi64(c, 0x102c8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x83e0u);
    g_stp64_d(c, 0x97c3fu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x184782cull; f_184b56c(c);
    g_st64_u(c, 0xfe0u);
    g_ldst_s(c, 0x3907ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x184784cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_ld8_u(c, 0x4295u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1847860u);
    (void)(subs32(c, (uint32_t)c->x[21], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[0]))));
    if (COND_CS(c)) { goto L_1847874; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1847874ull; f_1847904(c);
L_1847874:;
    g_ld64_u(c, 0x13f4u);
    if (c->x[20] == 0) { goto L_18478d0; }
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x1be9u);
    c->x[21] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldp64_d(c, 0x74c17u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[20]);
    g_addsub_rs(c, 0x1dd1fu);
    g_csel(c, 0xc5d18u);
    g_ld64_u(c, 0x1668u);
    c->x[1] = (uint64_t)(c->x[24] + c->x[8]);
    c->x[30] = 0x18478a4ull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18478b0ull; f_184ba40(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x1669u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0xe78u);
    hle_memcpy(c);
L_18478d0:;
    g_ld64_u(c, 0xfe0u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18478e0ull; f_183e58c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18478ec;
L_18478e8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18478ec:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1847904(Cpu *c) {
    FN_ENTER(0x1847904ull);
L_1847904:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld8_u(c, 0x4276u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1847938u);
    (void)(subs32(c, (uint32_t)c->x[22], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[0]))));
    if (COND_CS(c)) { goto L_1847a34; }
    c->x[25] = (uint64_t)(0ull | 0xccccccccccccccccull);
    g_addi64(c, 0x18297u);
    c->x[24] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[21] = (uint32_t)(0x5u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0xcccdull);
L_1847954:;
    g_ld64_u(c, 0x1288u);
    if (c->x[8] != 0) { goto L_184796c; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1847968ull; f_184ba40(c);
    g_ld64_u(c, 0x1288u);
L_184796c:;
    g_ld64_u(c, 0x1689u);
    c->x[9] = (uint64_t)(c->x[22] + c->x[9]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_1847994; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[25]));
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1847994ull; f_184ba40(c);
L_1847994:;
    g_ld64_u(c, 0x2e8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_HI(c)) { goto L_18479a8; }
    g_addi64(c, 0x12c8u);
    g_st64_u(c, 0x2e8u);
L_18479a8:;
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x427cu);
    g_addi64(c, 0x179bu);
    g_ldst_x(c, 0x1a593au);
    g_ld64_u(c, 0x1289u);
    if (c->x[9] != 0) { goto L_18479d8; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18479d4ull; f_184ba40(c);
    g_ldp64_d(c, 0x95109u);
L_18479d8:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { goto L_18479fc; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[25]));
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18479fcull; f_184ba40(c);
L_18479fc:;
    g_ld64_u(c, 0x2e8u);
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_HI(c)) { goto L_1847a0c; }
    g_st64_u(c, 0x2fcu);
L_1847a0c:;
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x1689u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_x(c, 0x1a6d09u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[26]);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x15b1fu);
    g_ldst_x(c, 0x186d09u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1847954; }
    goto L_1847a38;
L_1847a34:;
    g_addi64(c, 0x18297u);
L_1847a38:;
    g_ld8_u(c, 0x4268u);
    g_st64_u(c, 0x2e8u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_1847a5c(Cpu *c) {
    FN_ENTER(0x1847a5cull);
L_1847a5c:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1847a90u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1847ac0; }
    g_ld8_u(c, 0x4260u);
    if ((uint32_t)c->x[0] != 0) { goto L_1847ab0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1847aacu);
    g_st8_u(c, 0x4260u);
L_1847ab0:;
    g_ld64_u(c, 0xe88u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    (void)(subs64(c, c->x[8], (uint64_t)((uint64_t)(uint32_t)c->x[9])));
    if (COND_CS(c)) { goto L_1847ac8; }
L_1847ac0:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1847c6c;
L_1847ac8:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10118u);
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x8108u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1ff8u);
    stl32(c, c->x[8], c->x[25]);
    g_ld64_r(c, 23, 0x25fbfa0u);
    c->x[8] = (uint64_t)(0x25d8000ull);
    g_ld64_u(c, 0x7a501u);
    g_st64_u(c, 0x2bffu);
    g_stp64_d(c, 0x177fe1u);
    g_addi64(c, 0x102fau);
    g_addi64(c, 0x383e0u);
    g_st8_u(c, 0x113ffu);
    g_st8_u(c, 0x1a3ffu);
    g_st64_u(c, 0x1ffau);
    c->x[30] = 0x1847b18ull; f_184b56c(c);
    g_st64_u(c, 0x27e0u);
    g_ldst_s(c, 0x6907ffu);
    g_ld64_u(c, 0xe88u);
    g_ld8_u(c, 0x4275u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    g_st64_u(c, 0xe88u);
    if (c->x[21] == 0) { goto L_1847b8c; }
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0x168au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_ldp64_d(c, 0x157c1bu);
    c->x[22] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[27] + c->x[21]);
    g_addsub_rs(c, 0x1ed1fu);
    g_csel(c, 0xc6d1cu);
    g_ld64_u(c, 0x33e8u);
    c->x[1] = (uint64_t)(c->x[28] + c->x[8]);
    c->x[30] = 0x1847b60ull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1847b6cull; f_184ba40(c);
    g_ld64_u(c, 0x27e8u);
    g_ld64_u(c, 0x33e9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[27]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0x2bfcu);
    hle_memcpy(c);
L_1847b8c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1847b9cu);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3f8u);
    stl32(c, c->x[8], c->x[25]);
    g_st8_u(c, 0x33ffu);
    g_st64_u(c, 0x3fau);
    g_st64_u(c, 0x17ffu);
    g_st8_u(c, 0xc3ffu);
    g_stp64_d(c, 0x77c3fu);
    c->x[30] = 0x1847bccull; f_184b56c(c);
    g_st64_u(c, 0xbe0u);
    g_ldst_s(c, 0x3107ffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1847becu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_ld8_u(c, 0x4274u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1847c00u);
    (void)(subs32(c, (uint32_t)c->x[20], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[0]))));
    if (COND_CS(c)) { goto L_1847c14; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1847c14ull; f_1847904(c);
L_1847c14:;
    g_ld64_u(c, 0x2be2u);
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_NE(c)) { goto L_1847c4c; }
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x17e9u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x27f4u);
    g_ld64_u(c, 0x33e8u);
    c->x[1] = (uint64_t)(c->x[20] + c->x[8]);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20fff3u);
    goto L_1847c54;
L_1847c4c:;
    g_ld64_u(c, 0x27f4u);
    c->x[19] = (uint32_t)(0u | 0u);
L_1847c54:;
    g_ld64_u(c, 0xbe0u);
    g_addi64(c, 0x102e8u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1847c64ull; f_183e58c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1847c6cull; f_183e58c(c);
L_1847c6c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_1847c90(Cpu *c) {
    FN_ENTER(0x1847c90ull);
L_1847c90:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10118u);
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x8108u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1ff8u);
    stl32(c, c->x[8], c->x[25]);
    g_ld64_r(c, 23, 0x25fbfa0u);
    g_st8_u(c, 0x113ffu);
    g_addi64(c, 0x102fau);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x383e0u);
    g_st64_u(c, 0x1ffau);
    g_ld64_u(c, 0x12c1u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st8_u(c, 0x1a3ffu);
    g_st64_u(c, 0x2fe1u);
    c->x[30] = 0x1847d04ull; f_184b56c(c);
    g_st64_u(c, 0x27e0u);
    g_ld64_u(c, 0xec8u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0x2be8u);
    g_st64_u(c, 0x33ffu);
    c->x[30] = 0x1847d20ull; f_1847f08(c);
    g_ld32_u(c, 0x32c8u);
    c->x[9] = (uint32_t)(0xfbu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_st8_u(c, 0x1a3e9u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st8_u(c, 0x1a7e9u);
    g_st8_u(c, 0x1abe8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1847d50u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3f8u);
    stl32(c, c->x[8], c->x[25]);
    g_st8_u(c, 0x33ffu);
    g_st64_u(c, 0x3fau);
    g_st64_u(c, 0x17ffu);
    g_st8_u(c, 0xc3ffu);
    g_stp64_d(c, 0x77c3fu);
    c->x[30] = 0x1847d80ull; f_184b56c(c);
    g_st64_u(c, 0xbe0u);
    g_ldst_s(c, 0x3107ffu);
    if ((uint32_t)c->x[20] == 0) { goto L_1847dd0; }
L_1847d8c:;
    g_ld8_u(c, 0xc3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x4u);
    g_st64_u(c, 0xfffu);
    g_st64_u(c, 0x17ffu);
    g_ldst_s(c, 0x3107ffu);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0xc3e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1847dbcu);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1847dc8ull; f_1847f08(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1847d8c; }
L_1847dd0:;
    g_addi64(c, 0x8268u);
    g_ldp64_d(c, 0x137eb6u);
    g_ld64_u(c, 0x33fau);
    g_st64_u(c, 0x278u);
    stl32(c, c->x[8], c->x[25]);
    g_ld64_r(c, 8, 0x25fbf90u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x10108u);
    g_st8_u(c, 0x327fu);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x353ffu);
    if (c->x[21] == 0) { goto L_1847ed0; }
    if (((c->x[21] >> 63) & 1) == 0) { goto L_1847e14; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1847e14ull; f_1993648(c);
L_1847e14:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1847e1cull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[21]);
    g_st64_u(c, 0x1268u);
    c->x[8] = (uint64_t)(c->x[21] & 0x1ull);
    g_stp64_d(c, 0x54c00u);
    g_addsub_is(c, 0x2ebfu);
    if (COND_EQ(c)) { goto L_1847e60; }
    c->x[9] = (uint64_t)(c->x[8] - c->x[21]);
L_1847e38:;
    g_st8_u(c, 0x1fu);
    g_ld64_u(c, 0xe6au);
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xe6bu);
    g_st8_u(c, 0x55fu);
    g_ld64_u(c, 0xe6au);
    g_addi64(c, 0x1140u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0xe60u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1847e38; }
L_1847e60:;
    if (c->x[8] == 0) { goto L_1847e74; }
    g_st8_u(c, 0x1fu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1847e74:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[26]);
    c->x[9] = (uint64_t)(c->x[21] & 0x1ull);
    g_addsub_is(c, 0x2ebfu);
    if (COND_NE(c)) { goto L_1847e8c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1847ec0;
L_1847e8c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[21] - c->x[9]);
L_1847e94:;
    c->x[12] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld8_u(c, 0x18du);
    g_ld64_u(c, 0x28eu);
    g_ldst_x(c, 0x1829cdu);
    g_ld64_u(c, 0x28du);
    g_ld8_u(c, 0x58cu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[10]);
    g_addi64(c, 0x214au);
    g_st8_u(c, 0x5acu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1847e94; }
L_1847ec0:;
    if (c->x[9] == 0) { goto L_1847ed0; }
    g_ldst_x(c, 0x1a2908u);
    g_ld64_u(c, 0x289u);
    g_ldst_x(c, 0x182928u);
L_1847ed0:;
    g_ld64_u(c, 0xbe0u);
    g_addi64(c, 0x102f3u);
    g_st64_u(c, 0x3f3u);
    c->x[30] = 0x1847ee0ull; f_183e58c(c);
    g_ld64_u(c, 0x27e0u);
    g_st64_u(c, 0x1ff3u);
    c->x[30] = 0x1847eecull; f_183e58c(c);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1847f08(Cpu *c) {
    FN_ENTER(0x1847f08ull);
L_1847f08:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_1847ff8; }
    g_ld64_u(c, 0xe88u);
    g_ld64_u(c, 0x1689u);
    g_st64_u(c, 0xe7fu);
    g_st64_u(c, 0x167fu);
    g_ldst_s(c, 0x31067fu);
    c->x[21] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0xc268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x4u);
    g_st8_u(c, 0xc268u);
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LS(c)) { goto L_1847f68; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1847f68ull; f_184ba40(c);
L_1847f68:;
    if (c->x[21] == 0) { goto L_1847fb8; }
    g_ldp64_d(c, 0x74c17u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[21]);
    g_addsub_rs(c, 0x1dd1fu);
    g_csel(c, 0xc5d18u);
    g_ld64_u(c, 0x1668u);
    g_ld64_u(c, 0xa96u);
    c->x[1] = (uint64_t)(c->x[24] + c->x[8]);
    c->x[30] = 0x1847f8cull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1847f98ull; f_184ba40(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x1669u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0xe78u);
    hle_memcpy(c);
L_1847fb8:;
    g_ld64_u(c, 0x1688u);
    g_ld64_u(c, 0xe69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_ld64_u(c, 0x166au);
    g_st64_u(c, 0x1668u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld8_u(c, 0xc26au);
    g_st64_u(c, 0xe69u);
    g_ld16_u(c, 0x6288u);
    c->x[9] = (uint32_t)(0xfbu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x4u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    g_st8_u(c, 0xc269u);
    g_st8_u(c, 0xc668u);
L_1847ff8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1848010(Cpu *c) {
    FN_ENTER(0x1848010ull);
L_1848010:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x115u);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8108u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[9]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0x53ffu);
    g_st64_u(c, 0x13ffu);
    g_st8_u(c, 0xe3ffu);
    g_addi64(c, 0x10118u);
    c->x[8] = (uint64_t)(0x25d8000ull);
    g_mov64(c, 0x36u);
    g_ld64_u(c, 0x7a501u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0x7f8u);
    g_stp64_d(c, 0xb7fe1u);
    c->x[30] = 0x184808cull; f_184b56c(c);
    g_st64_u(c, 0xfe0u);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x3907ffu);
    hle_strlen(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18480ec; }
    g_ldp64_d(c, 0x97c19u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[23]);
    g_addsub_rs(c, 0x1e51fu);
    g_csel(c, 0xc651au);
    g_ld64_u(c, 0x1be8u);
    c->x[1] = (uint64_t)(c->x[26] + c->x[8]);
    c->x[30] = 0x18480c0ull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18480ccull; f_184ba40(c);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x1be9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[25]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    g_st64_u(c, 0x13fau);
    hle_memcpy(c);
L_18480ec:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1848100ull; f_1847c90(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0x7f8u);
    c->x[30] = 0x184810cull; f_183e58c(c);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1848128(Cpu *c) {
    FN_ENTER(0x1848128ull);
L_1848128:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x9au);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x3cu);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x282f3u);
    if ((uint32_t)c->x[8] == 0) { goto L_18481b8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1848194ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18481b8; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18481d0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20113u);
L_18481b8:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_18481e8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18481e8; }
    g_ld64_u(c, 0x913u);
    goto L_18481ec;
L_18481d0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18481e8ull; f_183dde0(c);
L_18481e8:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_18481ec:;
    g_ldst_s(c, 0x78de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18481fcu);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1848204ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_184839c; }
    g_stp32_d(c, 0x57e96u);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x483e8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x27f4u);
    stl32(c, c->x[8], c->x[21]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0x153ffu);
    g_addi64(c, 0x10116u);
    g_st64_u(c, 0x27f6u);
    g_ld64_u(c, 0x1361u);
    g_addi64(c, 0x483e0u);
    g_st8_u(c, 0x1e3ffu);
    g_st64_u(c, 0x37e1u);
    c->x[30] = 0x1848258ull; f_184b56c(c);
    g_st64_u(c, 0x2fe0u);
    g_ld64_u(c, 0xf68u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x361u);
    g_st64_u(c, 0x33e8u);
    g_st64_u(c, 0x3bffu);
    c->x[30] = 0x1848274ull; f_1847f08(c);
    g_ld32_u(c, 0x3368u);
    c->x[27] = (uint32_t)(0xfbu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[27]);
    g_st8_u(c, 0x1e3e9u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st8_u(c, 0x1ebe8u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8108u);
    g_st8_u(c, 0x1e7e9u);
    g_st64_u(c, 0xbf4u);
    stl32(c, c->x[8], c->x[21]);
    g_st8_u(c, 0x73ffu);
    g_st64_u(c, 0xbf6u);
    g_ld64_u(c, 0x1341u);
    g_addi64(c, 0x103e0u);
    g_st8_u(c, 0x103ffu);
    g_st64_u(c, 0x1be1u);
    c->x[30] = 0x18482c0ull; f_184b56c(c);
    g_st64_u(c, 0x13e0u);
    g_ld64_u(c, 0xf48u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x341u);
    g_st64_u(c, 0x17e8u);
    g_st64_u(c, 0x1fffu);
    c->x[30] = 0x18482dcull; f_1847f08(c);
    g_ld32_u(c, 0x3348u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[27]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[0] = (uint32_t)(0x128u);
    g_st8_u(c, 0x103e9u);
    g_st8_u(c, 0x107eau);
    g_st8_u(c, 0x10be8u);
    c->x[30] = 0x1848300ull; f_183c6d4(c);
    g_mov64(c, 0x1bu);
    c->x[26] = (uint64_t)(0ull | 0ull);
    if (c->x[27] == 0) { goto L_1848334; }
    g_ld32_u(c, 0x6322u);
    g_ldp32_d(c, 0x57ce5u);
    g_addi64(c, 0x483e4u);
    g_addi64(c, 0x103e6u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x383u);
    g_st64_u(c, 0x3f8u);
    c->x[30] = 0x1848330ull; f_1848880(c);
    g_mov64(c, 0x37au);
L_1848334:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1848384; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1848360ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1848384; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18483a4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1848384:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18483bc; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18483bc; }
    g_ld64_u(c, 0x914u);
    goto L_18483c0;
L_184839c:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_1848464;
L_18483a4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18483bcull; f_183dde0(c);
L_18483bc:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_18483c0:;
    g_ld64_r(c, 8, 0x25fbfa8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_184842c; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0xc0dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18483e4u);
    g_mov64(c, 0x296u);
    g_ldst_s(c, 0x30dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18483f8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1848408ull; f_1852ec8(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1848418u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1848428u);
    goto L_184843c;
L_184842c:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184843cull; f_1852ec8(c);
L_184843c:;
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_ld64_u(c, 0x13e0u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0xbf4u);
    c->x[30] = 0x1848454ull; f_183e58c(c);
    g_ld64_u(c, 0x2fe0u);
    g_st64_u(c, 0x27f4u);
    c->x[30] = 0x1848460ull; f_183e58c(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1848464:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1848474u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_1848498(Cpu *c) {
    FN_ENTER(0x1848498ull);
L_1848498:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_18484fc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18484d8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18484fc; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1848514; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_18484fc:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_184852c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_184852c; }
    g_ld64_u(c, 0x914u);
    goto L_1848530;
L_1848514:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184852cull; f_183dde0(c);
L_184852c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1848530:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1848540u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1848548ull; f_184d3c8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_184855c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1848554ull; f_184cf60(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_1848560;
L_184855c:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1848560:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1848570u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1848584(Cpu *c) {
    FN_ENTER(0x1848584ull);
L_1848584:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fbfa8u);
    g_ld8_u(c, 0x108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_184861c; }
    g_mov64(c, 0x296u);
    g_ldst_s(c, 0xc0dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18485c8u);
    g_mov64(c, 0x297u);
    g_ldst_s(c, 0x30dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18485dcu);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18485ecull; f_1852ec8(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18485fcu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 1));
L_184861c:;
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1852ec8(c));
}
void f_184863c(Cpu *c) {
    FN_ENTER(0x184863cull);
L_184863c:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_stp64_d(c, 0x37c20u);
    g_ld64_r(c, 9, 0x25fbee0u);
    g_addi64(c, 0x583e8u);
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x583e0u);
    g_addi64(c, 0x1013cu);
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2ffcu);
    stl32(c, c->x[8], c->x[19]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0x193ffu);
    g_st64_u(c, 0x3bffu);
    g_st8_u(c, 0x223ffu);
    g_addi64(c, 0x10114u);
    c->x[8] = (uint64_t)(0x25d8000ull);
    g_ld64_u(c, 0x7a501u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd5u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x99u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x5au);
    g_st64_u(c, 0x2ff4u);
    g_stp64_d(c, 0x1f7fe1u);
    c->x[30] = 0x18486c8ull; f_184b56c(c);
    g_st64_u(c, 0x37e0u);
    g_mov64(c, 0x340u);
    g_ldst_s(c, 0x8907ffu);
    hle_strlen(c);
    g_mov64(c, 0x1bu);
    if (c->x[27] == 0) { goto L_184874c; }
    g_st64_u(c, 0x3f5u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x1d7c17u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[27]);
    g_addsub_rs(c, 0x1dd1fu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_csel(c, 0xc5d18u);
    g_ld64_u(c, 0x43e8u);
    c->x[1] = (uint64_t)(c->x[24] + c->x[8]);
    c->x[30] = 0x184870cull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x1848718ull; f_184ba40(c);
    g_ld64_u(c, 0x37e8u);
    g_ld64_u(c, 0x43e9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[23]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0x3f5u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x362u);
    g_st64_u(c, 0x3bf8u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[19] = (uint32_t)(0u | 0x1u);
    hle_memcpy(c);
L_184874c:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x13fcu);
    stl32(c, c->x[8], c->x[19]);
    c->x[8] = (uint64_t)(0x25d8000ull);
    g_ld64_u(c, 0x7a501u);
    g_addi64(c, 0x203e0u);
    g_st8_u(c, 0xb3ffu);
    g_st64_u(c, 0x13f4u);
    g_stp64_d(c, 0xf7c3fu);
    g_st64_u(c, 0x27ffu);
    g_st8_u(c, 0x143ffu);
    c->x[30] = 0x1848780ull; f_184b56c(c);
    g_st64_u(c, 0x1be0u);
    g_ldst_s(c, 0x5107ffu);
    if (c->x[25] == 0) { goto L_1848814; }
    if ((uint32_t)c->x[24] == 0) { goto L_1848814; }
    c->x[8] = (uint64_t)(ROR64(c->x[25], 8) & 0xffffffffffffffull);
    g_st8_u(c, 0x67e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 16) & 0xffffffffffffull);
    g_ldp64_d(c, 0xf7c13u);
    g_st8_u(c, 0x6be8u);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 24) & 0xffffffffffull);
    g_st8_u(c, 0x6fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_st8_u(c, 0x73e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 40) & 0xffffffull);
    g_st8_u(c, 0x77e9u);
    g_addi64(c, 0x8269u);
    g_st8_u(c, 0x7be8u);
    g_ld64_u(c, 0x27e8u);
    g_addsub_rs(c, 0x1cd3fu);
    g_csel(c, 0xc4d34u);
    c->x[10] = (uint64_t)(ROR64(c->x[25], 56) & 0xffull);
    g_st8_u(c, 0x7feau);
    c->x[1] = (uint64_t)(c->x[20] + c->x[8]);
    g_st8_u(c, 0x63f9u);
    c->x[30] = 0x18487e8ull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18487f4ull; f_184ba40(c);
    g_ld64_u(c, 0x1be8u);
    g_ld64_u(c, 0x27e9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[19]);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_st64_u(c, 0x1ff4u);
    hle_memcpy(c);
L_1848814:;
    g_ldp64_d(c, 0x37c20u);
    g_addi64(c, 0x583e2u);
    g_addi64(c, 0x203e4u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2a6u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x1848834ull; f_1848128(c);
    g_ld64_r(c, 8, 0x25fbfa0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1be0u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x13f4u);
    c->x[30] = 0x1848850ull; f_183e58c(c);
    g_ld64_u(c, 0x37e0u);
    g_st64_u(c, 0x2ff4u);
    c->x[30] = 0x184885cull; f_183e58c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_1848880(Cpu *c) {
    FN_ENTER(0x1848880ull);
L_1848880:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_st32_u(c, 0x7e7u);
    g_st64_u(c, 0x7e6u);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_mov64(c, 0x13u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x278u);
    g_addi64(c, 0x1011bu);
    g_addi64(c, 0x8268u);
    g_st64_u(c, 0x27bu);
    stl32(c, c->x[8], c->x[26]);
    g_st8_u(c, 0x327fu);
    g_stp64_d(c, 0x54fffu);
    g_st32_u(c, 0x327fu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[23] = (uint64_t)(0x25d8000ull);
    g_ld64_u(c, 0xbbcu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    g_st32_u(c, 0x3a61u);
    g_st64_u(c, 0x2a7fu);
    g_st64_u(c, 0x227fu);
    g_st32_u(c, 0x4a7fu);
    g_st64_u(c, 0x167fu);
    g_st8_u(c, 0x1627fu);
    g_st8_u(c, 0x1667au);
    g_ld64_u(c, 0x7d908u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x70268u);
    g_st8_u(c, 0x827fu);
    g_st32_u(c, 0x5e62u);
    g_st64_u(c, 0x3263u);
    g_ldst_s(c, 0x68cf1bu);
    g_mov64(c, 0x300u);
    stl32(c, c->x[8], c->x[26]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_addi64(c, 0x10115u);
    g_st8_u(c, 0x1d27fu);
    g_st64_u(c, 0x315u);
    g_ld64_u(c, 0x7a6e1u);
    g_st64_u(c, 0x4a7fu);
    g_st8_u(c, 0x2627fu);
    g_stp64_d(c, 0x214c3fu);
    c->x[30] = 0x1848958ull; f_184b56c(c);
    g_mov64(c, 0x279u);
    g_st64_u(c, 0x3e60u);
    g_st8_u(c, 0x2667fu);
    g_st8_u(c, 0x26a7fu);
    g_addi64(c, 0xa8268u);
    g_ldst_s(c, 0xa0cf3bu);
    stl32(c, c->x[8], c->x[26]);
    g_mov64(c, 0x320u);
    g_st8_u(c, 0x2b27fu);
    g_st64_u(c, 0x335u);
    g_ld64_u(c, 0x7a6e1u);
    g_st64_u(c, 0x667fu);
    g_st8_u(c, 0x3427fu);
    g_stp64_d(c, 0x2f4c3fu);
    c->x[30] = 0x1848994ull; f_184b56c(c);
    g_st64_u(c, 0x5a60u);
    g_st8_u(c, 0x3467fu);
    g_st8_u(c, 0x34a7fu);
    g_stp32_d(c, 0x6d4edfu);
    g_ld32_u(c, 0x7e8u);
    g_mov64(c, 0x276u);
    g_st64_u(c, 0x767cu);
    g_st32_u(c, 0xe268u);
    g_ldst_s(c, 0xf0cedbu);
    g_addi64(c, 0x82c8u);
    stl32(c, c->x[8], c->x[26]);
    g_st8_u(c, 0x32dfu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2d5u);
    g_ld64_u(c, 0x7a6e1u);
    g_st64_u(c, 0x16dfu);
    g_st8_u(c, 0xc2dfu);
    g_stp64_d(c, 0x7583fu);
    c->x[30] = 0x18489e0ull; f_184b56c(c);
    g_st64_u(c, 0xac0u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x3106dfu);
    c->x[30] = 0x18489f4ull; f_1847f08(c);
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1848a00ull; f_1847f08(c);
    g_ld64_u(c, 0xe95u);
    if (c->x[21] == 0) { goto L_1848a5c; }
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x1689u);
    c->x[20] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldp64_d(c, 0x434c17u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[21]);
    g_addsub_rs(c, 0x1dd1fu);
    g_csel(c, 0xc5d18u);
    g_ld64_u(c, 0x8e68u);
    c->x[1] = (uint64_t)(c->x[24] + c->x[8]);
    c->x[30] = 0x1848a30ull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1848a3cull; f_184ba40(c);
    g_ld64_u(c, 0x8268u);
    g_ld64_u(c, 0x8e69u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0x8678u);
    hle_memcpy(c);
L_1848a5c:;
    g_st8_u(c, 0x1667fu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1848a80(Cpu *c) {
    FN_ENTER(0x1848a80ull);
L_1848a80:;
    g_ld64_r(c, 9, 0x25fbee0u);
    g_addi64(c, 0x10129u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x9u);
    g_addi64(c, 0x8009u);
    stl32(c, c->x[9], c->x[8]);
    g_ld64_r(c, 9, 0x25fbfb8u);
    g_st8_u(c, 0x301fu);
    g_stp64_d(c, 0x503ffu);
    g_st32_u(c, 0x301fu);
    g_st32_u(c, 0x3801u);
    g_st64_u(c, 0x281fu);
    g_st64_u(c, 0x201fu);
    g_st32_u(c, 0x481fu);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x141fu);
    g_st8_u(c, 0x1601fu);
    g_st8_u(c, 0x16408u);
    g_st8_u(c, 0x801fu);
    return;
}
void f_1848adc(Cpu *c) {
    FN_ENTER(0x1848adcull);
L_1848adc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7d908u);
    g_ld64_u(c, 0x3260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1848b14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1848b14u);
L_1848b14:;
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_ld64_u(c, 0x8260u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x7a74u);
    c->x[30] = 0x1848b2cull; f_183e58c(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_u(c, 0x5a60u);
    g_st64_u(c, 0x5274u);
    g_addi64(c, 0x10115u);
    g_st64_u(c, 0x7a75u);
    c->x[30] = 0x1848b48ull; f_183e58c(c);
    g_ld64_u(c, 0x3e60u);
    g_st64_u(c, 0x5275u);
    g_st64_u(c, 0x3674u);
    c->x[30] = 0x1848b58ull; f_183e58c(c);
    g_st64_u(c, 0x3675u);
    g_st64_u(c, 0x275u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1848b70(Cpu *c) {
    FN_ENTER(0x1848b70ull);
L_1848b70:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7d908u);
    g_ld64_u(c, 0x3260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1848ba8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1848ba8u);
L_1848ba8:;
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_ld64_u(c, 0x8260u);
    g_addi64(c, 0x10114u);
    g_st64_u(c, 0x7a74u);
    c->x[30] = 0x1848bc0ull; f_183e58c(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_u(c, 0x5a60u);
    g_st64_u(c, 0x5274u);
    g_addi64(c, 0x10115u);
    g_st64_u(c, 0x7a75u);
    c->x[30] = 0x1848bdcull; f_183e58c(c);
    g_ld64_u(c, 0x3e60u);
    g_st64_u(c, 0x5275u);
    g_st64_u(c, 0x3674u);
    c->x[30] = 0x1848becull; f_183e58c(c);
    g_st64_u(c, 0x3675u);
    g_st64_u(c, 0x275u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1848c08(Cpu *c) {
    FN_ENTER(0x1848c08ull);
L_1848c08:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x33f9u);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x1848c38u);
    g_ld64_r(c, 22, 0x25fbee0u);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x8108u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x102c9u);
    g_st64_u(c, 0x17e9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[9]);
    g_st8_u(c, 0xd3ffu);
    g_ld64_u(c, 0x7d2f7u);
    g_st64_u(c, 0x2bffu);
    g_st8_u(c, 0x163ffu);
    g_addi64(c, 0x102e8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x283e0u);
    g_stp64_d(c, 0x117c3fu);
    g_st64_u(c, 0x17e8u);
    c->x[30] = 0x1848c84ull; f_184b56c(c);
    g_st64_u(c, 0x1fe0u);
    g_ldst_s(c, 0x5907ffu);
    g_ld64_u(c, 0x6e68u);
    g_addi64(c, 0x68274u);
L_1848c94:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_1848d10; }
    g_ld8_u(c, 0x163e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x4u);
    g_st64_u(c, 0x23ffu);
    g_st64_u(c, 0x2bffu);
    g_ldst_s(c, 0x5907ffu);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x281u);
    g_st8_u(c, 0x163e8u);
    g_ld64_u(c, 0x3260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1848cd0u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1848cdcull; f_1847f08(c);
    g_ld32_u(c, 0xda68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xda68u);
    g_ld64_u(c, 0x2a68u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1848cf8ull; f_1843f44(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1848d0c; }
    g_ld64_u(c, 0x6e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1848c94; }
    goto L_1848d10;
L_1848d0c:;
    g_ld32_u(c, 0xda68u);
L_1848d10:;
    g_ld32_u(c, 0xde69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1848dac; }
    g_ld64_u(c, 0x5e75u);
    if (c->x[21] == 0) { goto L_1848de0; }
    g_ld32_u(c, 0xe268u);
    g_stp32_d(c, 0x6d4d1fu);
    g_ld64_u(c, 0x5a68u);
    g_ld64_u(c, 0x6669u);
    g_ldp64_d(c, 0x214c18u);
    c->x[22] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[8] = (uint64_t)(c->x[24] + c->x[21]);
    g_addsub_rs(c, 0x1e11fu);
    g_csel(c, 0xc6119u);
    g_ld64_u(c, 0x4a68u);
    c->x[1] = (uint64_t)(c->x[25] + c->x[8]);
    c->x[30] = 0x1848d54ull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1848d60ull; f_184ba40(c);
    g_ld64_u(c, 0x3e68u);
    g_ld64_u(c, 0x4a69u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0x4279u);
    hle_memcpy(c);
    g_ld8_u(c, 0x34268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x4u);
    g_st8_u(c, 0x34268u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x5e7fu);
    g_st64_u(c, 0x667fu);
    g_ldst_s(c, 0xd1067fu);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1848da8u);
    goto L_1848db4;
L_1848dac:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2268u);
L_1848db4:;
    g_ld64_u(c, 0x1fe0u);
    g_addi64(c, 0x102e8u);
    g_st64_u(c, 0x17e8u);
    c->x[30] = 0x1848dc4ull; f_183e58c(c);
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x33f9u);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_1848de0:;
    g_addi64(c, 0x102c9u);
    g_addi64(c, 0x3e8u);
    g_ld64_u(c, 0x4a78u);
    g_ldp64_d(c, 0x1f4e99u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3e9u);
    g_addi64(c, 0x8109u);
    stl32(c, c->x[9], c->x[10]);
    g_ld64_r(c, 9, 0x25fbf90u);
    g_st8_u(c, 0x33ffu);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x13ffu);
    g_addi64(c, 0x10135u);
    g_st64_u(c, 0x3f5u);
    if (c->x[20] == 0) { goto L_1848ee8; }
    if (((c->x[20] >> 63) & 1) == 0) { goto L_1848e2c; }
    g_addi64(c, 0x10100u);
    c->x[30] = 0x1848e2cull; f_1993648(c);
L_1848e2c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1848e34ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[20]);
    g_st64_u(c, 0x13e8u);
    c->x[8] = (uint64_t)(c->x[20] & 0x1ull);
    g_stp64_d(c, 0x57c00u);
    g_addsub_is(c, 0x2e9fu);
    if (COND_EQ(c)) { goto L_1848e78; }
    c->x[9] = (uint64_t)(c->x[8] - c->x[20]);
L_1848e50:;
    g_st8_u(c, 0x1fu);
    g_ld64_u(c, 0xfeau);
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xfebu);
    g_st8_u(c, 0x55fu);
    g_ld64_u(c, 0xfeau);
    g_addi64(c, 0x1140u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0xfe0u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1848e50; }
L_1848e78:;
    if (c->x[8] == 0) { goto L_1848e8c; }
    g_st8_u(c, 0x1fu);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xfe8u);
L_1848e8c:;
    c->x[8] = (uint64_t)(c->x[25] + c->x[24]);
    c->x[9] = (uint64_t)(c->x[20] & 0x1ull);
    g_addsub_is(c, 0x2e9fu);
    if (COND_NE(c)) { goto L_1848ea4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1848ed8;
L_1848ea4:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_1848eac:;
    c->x[12] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld8_u(c, 0x18du);
    g_ld64_u(c, 0xbeeu);
    g_ldst_x(c, 0x1829cdu);
    g_ld64_u(c, 0xbedu);
    g_ld8_u(c, 0x58cu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[10]);
    g_addi64(c, 0x214au);
    g_st8_u(c, 0x5acu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1848eac; }
L_1848ed8:;
    if (c->x[9] == 0) { goto L_1848ee8; }
    g_ldst_x(c, 0x1a2908u);
    g_ld64_u(c, 0xbe9u);
    g_ldst_x(c, 0x182928u);
L_1848ee8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1848ef4ull; f_1848f18(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x3f5u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1848db4; }
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1848f10; }
    g_st64_u(c, 0xfe0u);
L_1848f10:;
    c->x[30] = 0x1848f14ull; f_183e58c(c);
    __asm__ volatile("" ::: "memory"); goto L_1848db4;
}
void f_1848f18(Cpu *c) {
    FN_ENTER(0x1848f18ull);
L_1848f18:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_1848f84; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1848f60ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1848f84; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1849050; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_1848f84:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd09u);
    g_ld32_u(c, 0x5e68u);
    g_ldst_s(c, 0x38dd2bu);
    if (c->x[11] == 0) { goto L_1849020; }
    g_mov64(c, 0x12au);
L_1848fa0:;
    g_ld32_u(c, 0x216cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_CS(c)) { goto L_1848fb8; }
    g_ld64_u(c, 0x56bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1848fa0; }
    goto L_1848fc4;
L_1848fb8:;
    g_mov64(c, 0x16au);
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1848fa0; }
L_1848fc4:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_1849020; }
    g_ld32_u(c, 0x2149u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_HI(c)) { goto L_1849020; }
    g_ld64_u(c, 0x1555u);
    if (c->x[21] == 0) { goto L_1849020; }
    g_ld64_u(c, 0x7668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1848ff8; }
    g_ldp64_d(c, 0x55041u);
    g_addi64(c, 0x10100u);
    c->x[30] = 0x1848ff8ull; f_1856a98(c);
L_1848ff8:;
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x184900cull; f_1840d80(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1849020ull; f_184cc2c(c);
L_1849020:;
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x4268u);
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_184903c; }
    g_addi64(c, 0x30261u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184903cu);
L_184903c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_1849050:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1849068ull; f_183dde0(c);
    TAIL_CALL(f_1849068(c));
}
void f_1849068(Cpu *c) {
    FN_ENTER(0x1849068ull);
L_1849068:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x210028u);
    return;
}
void f_1849074(Cpu *c) {
    FN_ENTER(0x1849074ull);
L_1849074:;
    g_ldst_s(c, 0x38dc08u);
    if (c->x[8] == 0) { goto L_18490c8; }
    g_mov64(c, 0x9u);
L_1849080:;
    g_ld32_u(c, 0x210au);
    g_addsub_rs(c, 0x1055fu);
    if (COND_CS(c)) { goto L_1849098; }
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1849080; }
    goto L_18490a4;
L_1849098:;
    g_mov64(c, 0x109u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1849080; }
L_18490a4:;
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_18490d0; }
    g_ld32_u(c, 0x212au);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addsub_rs(c, 0x1055fu);
    if (COND_HI(c)) { goto L_18490c8; }
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_18490c8; }
    g_ld64_u(c, 0x1528u);
L_18490c8:;
    g_mov64(c, 0x100u);
    return;
L_18490d0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
}
void f_18490dc(Cpu *c) {
    FN_ENTER(0x18490dcull);
L_18490dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_1849104; }
    g_ldp64_d(c, 0x50448u);
    g_addi64(c, 0x10260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x1849104ull; f_1856a98(c);
L_1849104:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1849114(Cpu *c) {
    FN_ENTER(0x1849114ull);
L_1849114:;
    g_ld64_u(c, 0x1402u);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x4008u);
    if (c->x[2] == 0) { goto L_184912c; }
    g_addi64(c, 0x30001u);
    TAIL_CALL(rt_br(c, 2));
L_184912c:;
    return;
}
void f_1849130(Cpu *c) {
    FN_ENTER(0x1849130ull);
L_1849130:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x23f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8108u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[9]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0x53ffu);
    g_st64_u(c, 0x13ffu);
    g_st8_u(c, 0xe3ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint64_t)(0x25d8000ull);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x7a501u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x56u);
    g_stp64_d(c, 0xb7fe1u);
    c->x[30] = 0x18491acull; f_184b56c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xff7u);
    g_ldst_s(c, 0x3907ffu);
    hle_strlen(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_1849210; }
    g_ldp64_d(c, 0x97c19u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[24]);
    g_addsub_rs(c, 0x1e51fu);
    g_csel(c, 0xc6517u);
    g_ld64_u(c, 0x1be8u);
    c->x[1] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[30] = 0x18491e4ull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18491f0ull; f_184ba40(c);
    g_st64_u(c, 0x13f7u);
    g_ld64_u(c, 0xff7u);
    g_ld64_u(c, 0x1be8u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[25]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
L_1849210:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x1849224ull; f_1849250(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1849230ull; f_183e58c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x23f9u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1849250(Cpu *c) {
    FN_ENTER(0x1849250ull);
L_1849250:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2b3u);
    g_mov64(c, 0x74u);
    g_ldst_s(c, 0x38de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x1849288u);
    g_mov64(c, 0x2a9u);
    g_ldst_s(c, 0x10dd2au);
    if (c->x[10] == 0) { goto L_184930c; }
    g_mov64(c, 0x128u);
L_1849298:;
    g_ld64_u(c, 0x114bu);
    g_addsub_rs(c, 0x1d97fu);
    if (COND_CS(c)) { goto L_18492b0; }
    g_ld64_u(c, 0x54au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1849298; }
    goto L_18492bc;
L_18492b0:;
    g_mov64(c, 0x148u);
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1849298; }
L_18492bc:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_184930c; }
    g_ld64_u(c, 0x110au);
    c->x[24] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_HI(c)) { goto L_1849310; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1849310; }
    g_ld64_u(c, 0x2102u);
    g_ld64_u(c, 0xee9u);
    g_addsub_rs(c, 0x1a45fu);
    if (COND_NE(c)) { goto L_184930c; }
    g_ld64_u(c, 0xae9u);
    g_ld64_u(c, 0x16eau);
    c->x[0] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld64_u(c, 0x1d09u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1849338; }
L_184930c:;
    c->x[24] = (uint32_t)(0u | 0u);
L_1849310:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1849320u);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_1849338:;
    g_ldst_s(c, 0x28dea9u);
    if (c->x[9] == 0) { goto L_184937c; }
    g_mov64(c, 0x2a8u);
L_1849344:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_CS(c)) { goto L_184935c; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1849344; }
    goto L_1849368;
L_184935c:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1849344; }
L_1849368:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_184937c; }
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_LS(c)) { goto L_1849380; }
L_184937c:;
    g_mov64(c, 0x2a8u);
L_1849380:;
    g_addi64(c, 0x28109u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_1849398; }
    g_ldp64_d(c, 0xf2041u);
    g_addi64(c, 0x10280u);
    c->x[30] = 0x1849398ull; f_1856a98(c);
L_1849398:;
    c->x[24] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1849310;
}
void f_18493a0(Cpu *c) {
    FN_ENTER(0x18493a0ull);
L_18493a0:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8108u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[9]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0x53ffu);
    g_st64_u(c, 0x13ffu);
    g_st8_u(c, 0xe3ffu);
    g_addi64(c, 0x10118u);
    c->x[8] = (uint64_t)(0x25d8000ull);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x7a501u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x56u);
    g_st64_u(c, 0x7f8u);
    g_stp64_d(c, 0xb7fe1u);
    c->x[30] = 0x184941cull; f_184b56c(c);
    g_st64_u(c, 0xfe0u);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x3907ffu);
    hle_strlen(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_184947c; }
    g_ldp64_d(c, 0x97c19u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[23]);
    g_addsub_rs(c, 0x1e51fu);
    g_csel(c, 0xc651au);
    g_ld64_u(c, 0x1be8u);
    c->x[1] = (uint64_t)(c->x[26] + c->x[8]);
    c->x[30] = 0x1849450ull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x184945cull; f_184ba40(c);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x1be9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[25]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    g_st64_u(c, 0x13fau);
    hle_memcpy(c);
L_184947c:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x1849490ull; f_18494b8(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0x7f8u);
    c->x[30] = 0x184949cull; f_183e58c(c);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_18494b8(Cpu *c) {
    FN_ENTER(0x18494b8ull);
L_18494b8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x7e1u);
    g_mov64(c, 0x2b3u);
    g_ldst_s(c, 0x38de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    rt_blr(c, 8, 0x18494f4u);
    c->x[2] = (uint64_t)(0x1d2c000ull);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10042u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0xfe8u);
    g_addi64(c, 0x183e3u);
    g_addi64(c, 0x103e4u);
    c->x[30] = 0x1849518ull; f_1856e48(c);
    g_addi64(c, 0x28000u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1849524ull; f_1847f08(c);
    g_mov64(c, 0x2b7u);
    g_ldst_s(c, 0x28def8u);
    if (c->x[24] == 0) { goto L_1849578; }
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x282b7u);
    goto L_1849544;
L_184953c:;
    g_mov64(c, 0x317u);
    g_mov64(c, 0x138u);
L_1849544:;
    g_ld64_u(c, 0x1309u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_184955c; }
    g_ld64_u(c, 0x309u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184953c; }
    goto L_1849580;
L_184955c:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_1849584; }
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x8dee9u);
    if (c->x[9] == 0) { goto L_1849584; }
    g_mov64(c, 0x138u);
    __asm__ volatile("" ::: "memory"); goto L_1849544;
L_1849578:;
    g_mov64(c, 0x2f8u);
    goto L_1849584;
L_1849580:;
    g_mov64(c, 0x317u);
L_1849584:;
    g_ld64_u(c, 0x2f6u);
    if (c->x[22] != 0) { goto L_184960c; }
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x1849594ull; f_183e548(c);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x77129u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2c1u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x95928u);
    g_addi64(c, 0x302c8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[9]);
    g_st8_u(c, 0xd2dfu);
    g_ld64_r(c, 8, 0x25fbf90u);
    g_st64_u(c, 0x26dfu);
    g_stp64_d(c, 0xf5bffu);
    g_st64_u(c, 0xad8u);
    g_stp64_d(c, 0x15bffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x16c8u);
    g_st64_u(c, 0x2f6u);
    g_ld64_u(c, 0x12a8u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18495f8; }
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x2e1u);
L_18495f8:;
    g_ld64_u(c, 0x16a0u);
    c->x[30] = 0x1849600ull; f_1030558(c);
    g_ld64_u(c, 0x1aa8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1aa8u);
L_184960c:;
    g_addi64(c, 0x282c8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1849624; }
    g_ldp64_d(c, 0x55041u);
    g_addi64(c, 0x382c0u);
    c->x[30] = 0x1849624ull; f_1856a98(c);
L_1849624:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1849634u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_184964c(Cpu *c) {
    FN_ENTER(0x184964cull);
L_184964c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbf88u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c929u);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0xe68u);
    if (c->x[0] == 0) { goto L_1849698; }
    g_ld64_u(c, 0x1a68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1849694; }
    g_st64_u(c, 0x1a60u);
L_1849694:;
    c->x[30] = 0x1849698ull; f_183e58c(c);
L_1849698:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xe68u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18496b8(Cpu *c) {
    FN_ENTER(0x18496b8ull);
L_18496b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x226au);
    g_ldp64_d(c, 0x52041u);
    c->x[9] = (uint64_t)(c->x[2] - c->x[1]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_18496e8; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1849724;
L_18496e8:;
    g_ld64_u(c, 0x266au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { goto L_18496fc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1849724;
L_18496fc:;
    g_addi64(c, 0x18269u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1849710; }
    g_addi64(c, 0x28260u);
    c->x[30] = 0x1849710ull; f_1856a98(c);
L_1849710:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1849720u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1849724:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1849730(Cpu *c) {
    FN_ENTER(0x1849730ull);
L_1849730:;
    g_ldp64_d(c, 0xb0128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_ld64_u(c, 0x2009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_184974c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_184974c:;
    g_ld64_u(c, 0x2409u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x247fe0u);
    return;
}
void f_184975c(Cpu *c) {
    FN_ENTER(0x184975cull);
L_184975c:;
    g_st32_u(c, 0x581fu);
    g_st8_u(c, 0x1c01fu);
    TAIL_CALL(f_1994b48(c));
}
void f_1849768(Cpu *c) {
    FN_ENTER(0x1849768ull);
L_1849768:;
    g_ld64_r(c, 8, 0x25fbfc0u);
    g_st8_u(c, 0x401fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_1849780(Cpu *c) {
    FN_ENTER(0x1849780ull);
L_1849780:;
    TAIL_CALL(f_183c718(c));
}
void f_1849784(Cpu *c) {
    FN_ENTER(0x1849784ull);
L_1849784:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_st32_u(c, 0x63ffu);
    g_st8_u(c, 0x1e3ffu);
    g_addi64(c, 0x83f5u);
    c->x[30] = 0x18497b4ull; f_1994b48(c);
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18497f4; }
    g_ldp64_d(c, 0x55048u);
    g_ld64_u(c, 0x1689u);
    g_addi64(c, 0x83f4u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18497d4ull; f_1994b58(c);
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18497f4; }
    g_addi64(c, 0x60281u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x18497ecull; f_1994b68(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e3e8u);
L_18497f4:;
    g_addi64(c, 0x602b4u);
    g_ldp64_d(c, 0x74c15u);
    g_addi64(c, 0x102a8u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0xc5516u);
    g_ld64_u(c, 0x1668u);
    c->x[1] = (uint64_t)(c->x[22] + c->x[8]);
    c->x[30] = 0x1849814ull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1849820ull; f_184ba40(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x1669u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xe76u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1849858(Cpu *c) {
    FN_ENTER(0x1849858ull);
L_1849858:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x43f7u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_st32_u(c, 0x63ffu);
    g_st8_u(c, 0x1e3ffu);
    g_addi64(c, 0x83f7u);
    c->x[30] = 0x1849894ull; f_1994b48(c);
    if (c->x[20] == 0) { goto L_18498c8; }
L_1849898:;
    g_ld64_u(c, 0x2c1u);
    if (c->x[1] == 0) { goto L_18498b8; }
    g_ld64_u(c, 0x2a2u);
    if (c->x[2] == 0) { goto L_18498b8; }
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18498b8; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18498b8ull; f_1994b58(c);
L_18498b8:;
    g_addi64(c, 0x1694u);
    g_addi64(c, 0x82b5u);
    g_addi64(c, 0x82d6u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1849898; }
L_18498c8:;
    g_ld8_u(c, 0x1e3e8u);
    g_addi64(c, 0x602f4u);
    if ((uint32_t)c->x[8] != 0) { goto L_18498ec; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18498e4ull; f_1994b68(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e3e8u);
L_18498ec:;
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[21] = (uint32_t)(0u | 0x10u);
    hle_memcpy(c);
    g_st64_u(c, 0xa75u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x257eb6u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1849920(Cpu *c) {
    FN_ENTER(0x1849920ull);
L_1849920:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_st32_u(c, 0x63ffu);
    g_st8_u(c, 0x1e3ffu);
    g_addi64(c, 0x83f6u);
    c->x[30] = 0x1849954ull; f_1994b48(c);
    if (c->x[19] == 0) { goto L_1849988; }
L_1849958:;
    g_ld64_u(c, 0x2a1u);
    if (c->x[1] == 0) { goto L_1849978; }
    g_ld64_u(c, 0x282u);
    if (c->x[2] == 0) { goto L_1849978; }
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1849978; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1849978ull; f_1994b58(c);
L_1849978:;
    g_addi64(c, 0x1673u);
    g_addi64(c, 0x8294u);
    g_addi64(c, 0x82b5u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_1849958; }
L_1849988:;
    g_ld8_u(c, 0x1e3e8u);
    g_addi64(c, 0x602d3u);
    if ((uint32_t)c->x[8] != 0) { goto L_18499ac; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18499a4ull; f_1994b68(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e3e8u);
L_18499ac:;
    g_addi64(c, 0x43e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x261u);
    hle_memcpy(c);
    g_ld32_u(c, 0x7e0u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18499d4(Cpu *c) {
    FN_ENTER(0x18499d4ull);
L_18499d4:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
}
void f_18499dc(Cpu *c) {
    FN_ENTER(0x18499dcull);
L_18499dc:;
    g_ld64_r(c, 8, 0x25fbf88u);
    g_st8_u(c, 0x401fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xc08u);
    g_ld64_r(c, 9, 0x25fbf90u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x2000au);
    stl32(c, c->x[10], c->x[8]);
    g_st8_u(c, 0x901fu);
    g_stp64_d(c, 0xb03ffu);
    g_addi64(c, 0x10128u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_st64_u(c, 0xc08u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_stp64_d(c, 0xf011fu);
    g_ld64_u(c, 0x7e529u);
    c->x[8] = (uint32_t)(0u | 0x40u);
    g_st64_u(c, 0x2408u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x8u);
    return;
}
void f_1849a48(Cpu *c) {
    FN_ENTER(0x1849a48ull);
L_1849a48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbf88u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c929u);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0xe68u);
    if (c->x[0] == 0) { goto L_1849a94; }
    g_ld64_u(c, 0x1a68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1849a90; }
    g_st64_u(c, 0x1a60u);
L_1849a90:;
    c->x[30] = 0x1849a94ull; f_183e58c(c);
L_1849a94:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xe68u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1849ab4(Cpu *c) {
    FN_ENTER(0x1849ab4ull);
L_1849ab4:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_st32_u(c, 0x63ffu);
    g_mov64(c, 0x38u);
    g_st8_u(c, 0x1e3ffu);
    c->x[30] = 0x1849af0ull; f_1994b48(c);
    g_ldp64_d(c, 0xb5128u);
    c->x[21] = (uint64_t)(c->x[9] - c->x[8]);
    if (c->x[22] == 0) { goto L_1849b2c; }
L_1849afc:;
    g_ld64_u(c, 0x301u);
    if (c->x[1] == 0) { goto L_1849b1c; }
    g_ld64_u(c, 0x2e2u);
    if (c->x[2] == 0) { goto L_1849b1c; }
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1849b1c; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1849b1cull; f_1994b58(c);
L_1849b1c:;
    g_addi64(c, 0x16d6u);
    g_addi64(c, 0x82f7u);
    g_addi64(c, 0x8318u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1849afc; }
L_1849b2c:;
    if (c->x[21] == 0) { goto L_1849b50; }
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1849b58; }
    g_ldp64_d(c, 0xb5128u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x823e1u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1849b50ull; f_1994b58(c);
L_1849b50:;
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1849b64; }
L_1849b58:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x60114u);
    goto L_1849b84;
L_1849b64:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x60114u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1849b7cull; f_1994b68(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e3e8u);
L_1849b84:;
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[21] = (uint32_t)(0u | 0x10u);
    hle_memcpy(c);
    g_st64_u(c, 0xa75u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1849bb8(Cpu *c) {
    FN_ENTER(0x1849bb8ull);
L_1849bb8:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    g_st32_u(c, 0x63ffu);
    g_st8_u(c, 0x1e3ffu);
    c->x[30] = 0x1849be8ull; f_1994b48(c);
    g_ldp64_d(c, 0xb5128u);
    g_ld64_u(c, 0xec2u);
    c->x[21] = (uint64_t)(c->x[9] - c->x[8]);
    if (c->x[2] == 0) { goto L_1849c18; }
    g_ld64_u(c, 0xac8u);
    g_ld64_u(c, 0x16c9u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    if (c->x[1] == 0) { goto L_1849c18; }
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1849c18; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1849c18ull; f_1994b58(c);
L_1849c18:;
    if (c->x[21] == 0) { goto L_1849c3c; }
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1849c44; }
    g_ldp64_d(c, 0xb5128u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x823e1u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1849c3cull; f_1994b58(c);
L_1849c3c:;
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1849c50; }
L_1849c44:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x60114u);
    goto L_1849c70;
L_1849c50:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x60114u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1849c68ull; f_1994b68(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e3e8u);
L_1849c70:;
    g_ldp64_d(c, 0x74c15u);
    g_addi64(c, 0x102a8u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0xc5516u);
    g_ld64_u(c, 0x1668u);
    c->x[1] = (uint64_t)(c->x[22] + c->x[8]);
    c->x[30] = 0x1849c8cull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1849c98ull; f_184ba40(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x1669u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xe76u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1849cd0(Cpu *c) {
    FN_ENTER(0x1849cd0ull);
L_1849cd0:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x43f7u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_st32_u(c, 0x63ffu);
    g_st8_u(c, 0x1e3ffu);
    c->x[30] = 0x1849d08ull; f_1994b48(c);
    g_ldp64_d(c, 0xb4d28u);
    c->x[20] = (uint64_t)(c->x[9] - c->x[8]);
    if (c->x[21] == 0) { goto L_1849d44; }
L_1849d14:;
    g_ld64_u(c, 0x2e1u);
    if (c->x[1] == 0) { goto L_1849d34; }
    g_ld64_u(c, 0x2c2u);
    if (c->x[2] == 0) { goto L_1849d34; }
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1849d34; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1849d34ull; f_1994b58(c);
L_1849d34:;
    g_addi64(c, 0x16b5u);
    g_addi64(c, 0x82d6u);
    g_addi64(c, 0x82f7u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1849d14; }
L_1849d44:;
    if (c->x[20] == 0) { goto L_1849d68; }
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1849d70; }
    g_ldp64_d(c, 0xb4d28u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x823e1u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1849d68ull; f_1994b58(c);
L_1849d68:;
    g_ld8_u(c, 0x1e3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1849d7c; }
L_1849d70:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x60113u);
    goto L_1849d9c;
L_1849d7c:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x60113u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1849d94ull; f_1994b68(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e3e8u);
L_1849d9c:;
    g_addi64(c, 0x247a0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x261u);
    hle_memcpy(c);
    g_ldst_s(c, 0x1dc1ba0u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1849dc8(Cpu *c) {
    FN_ENTER(0x1849dc8ull);
L_1849dc8:;
    TAIL_CALL(f_1994b78(c));
}
void f_1849dcc(Cpu *c) {
    FN_ENTER(0x1849dccull);
L_1849dcc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbfd0u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c929u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_1849e18; }
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1849e14; }
    g_st64_u(c, 0x1660u);
L_1849e14:;
    c->x[30] = 0x1849e18ull; f_183e58c(c);
L_1849e18:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1849e34(Cpu *c) {
    FN_ENTER(0x1849e34ull);
L_1849e34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbfd0u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c929u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_1849e80; }
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1849e7c; }
    g_st64_u(c, 0x1660u);
L_1849e7c:;
    c->x[30] = 0x1849e80ull; f_183e58c(c);
L_1849e80:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1849ea0(Cpu *c) {
    FN_ENTER(0x1849ea0ull);
L_1849ea0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1e6au);
    g_ldp64_d(c, 0x52041u);
    c->x[9] = (uint64_t)(c->x[2] - c->x[1]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1849ed0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1849f0c;
L_1849ed0:;
    g_ld64_u(c, 0x226au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { goto L_1849ee4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1849f0c;
L_1849ee4:;
    g_addi64(c, 0x10269u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1849ef8; }
    g_addi64(c, 0x20260u);
    c->x[30] = 0x1849ef8ull; f_1856a98(c);
L_1849ef8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1849f08u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1849f0c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1849f18(Cpu *c) {
    FN_ENTER(0x1849f18ull);
L_1849f18:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 9, 0x25fbee0u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x7e9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[9]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0x53ffu);
    g_st64_u(c, 0x13ffu);
    g_st8_u(c, 0xe3ffu);
    g_addi64(c, 0x10115u);
    c->x[8] = (uint64_t)(0x25d8000ull);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x7a501u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0xb7fe1u);
    c->x[30] = 0x1849f84ull; f_184b56c(c);
    g_st64_u(c, 0xfe0u);
    g_ldst_s(c, 0x3907ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1849fa4u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[20] != 0) { goto L_1849fb8; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1849fb8ull; f_1847f08(c);
L_1849fb8:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0x7f5u);
    c->x[30] = 0x1849fc4ull; f_183e58c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x23f5u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1849fdc(Cpu *c) {
    FN_ENTER(0x1849fdcull);
L_1849fdc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_184a090; }
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8108u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[9]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0x53ffu);
    g_st64_u(c, 0x13ffu);
    g_st8_u(c, 0xe3ffu);
    g_addi64(c, 0x10115u);
    c->x[8] = (uint64_t)(0x25d8000ull);
    g_ld64_u(c, 0x7a501u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0xb7fe1u);
    c->x[30] = 0x184a04cull; f_184b56c(c);
    g_st64_u(c, 0xfe0u);
    g_ldst_s(c, 0x3907ffu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x184a06cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[20] != 0) { goto L_184a080; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184a080ull; f_1847f08(c);
L_184a080:;
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0x7f5u);
    c->x[30] = 0x184a08cull; f_183e58c(c);
    goto L_184a094;
L_184a090:;
    c->x[20] = (uint32_t)(0u | 0x3u);
L_184a094:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x23f5u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_184a0ac(Cpu *c) {
    FN_ENTER(0x184a0acull);
L_184a0ac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = 0x1ceffcfull;
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    hle_strlen(c);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_CS(c)) { goto L_184a0ec; }
    c->x[1] = 0x1ceffcfull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x184a0e4ull; f_1993a28(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_184a0f0;
L_184a0ec:;
    c->x[0] = (uint32_t)(0u | 0u);
L_184a0f0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184a0fc(Cpu *c) {
    FN_ENTER(0x184a0fcull);
L_184a0fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbfd0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18269u);
    c->x[0] = (uint32_t)(0x48u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa68u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[9], c->x[8]);
    g_ld64_r(c, 9, 0x25fbf90u);
    g_st8_u(c, 0x727fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x94fffu);
    g_st64_u(c, 0xa69u);
    c->x[9] = (uint32_t)(0x5u);
    g_stp64_d(c, 0xd4d3fu);
    c->x[9] = (uint32_t)(0u | 0x40u);
    g_st64_u(c, 0x2269u);
    g_ld64_r(c, 9, 0x25fbfd8u);
    g_st8_u(c, 0x92a68u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x269u);
    c->x[30] = 0x184a17cull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_184a19c; }
    c->x[1] = (uint32_t)(0u | 0x20000000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184a198ull; f_183d37c(c);
    g_mov64(c, 0x288u);
L_184a19c:;
    c->x[0] = (uint32_t)(0x5u);
    g_st64_u(c, 0x12a68u);
    c->x[30] = 0x184a1a8ull; f_183e548(c);
    c->x[8] = (uint32_t)(0x4d260000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4443u);
    g_st32_u(c, 0x288u);
    c->x[8] = (uint32_t)(0x4cu);
    g_st8_u(c, 0x1288u);
    g_ld64_u(c, 0x1e68u);
    g_addsub_is(c, 0xad1fu);
    if (COND_HI(c)) { goto L_184a1f8; }
    g_ld64_u(c, 0x2268u);
    g_addsub_is(c, 0xad1fu);
    if (COND_CC(c)) { goto L_184a1f8; }
    g_addi64(c, 0x5282u);
    g_addi64(c, 0x20260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x184a1e8ull; f_1856a98(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184a1f8u);
L_184a1f8:;
    if (c->x[20] == 0) { goto L_184a20c; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_184a20c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184a218(Cpu *c) {
    FN_ENTER(0x184a218ull);
L_184a218:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7ed08u);
    g_ld64_u(c, 0x12a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_184a24c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184a24cu);
L_184a24c:;
    g_ld64_r(c, 8, 0x25fbfd0u);
    g_ld64_r(c, 9, 0x25fbf90u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_184a288; }
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_184a284; }
    g_st64_u(c, 0x1660u);
L_184a284:;
    c->x[30] = 0x184a288ull; f_183e58c(c);
L_184a288:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_184a2a4(Cpu *c) {
    FN_ENTER(0x184a2a4ull);
L_184a2a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7ed08u);
    g_ld64_u(c, 0x12a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_184a2d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184a2d8u);
L_184a2d8:;
    g_ld64_r(c, 8, 0x25fbfd0u);
    g_ld64_r(c, 9, 0x25fbf90u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_184a314; }
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_184a310; }
    g_st64_u(c, 0x1660u);
L_184a310:;
    c->x[30] = 0x184a314ull; f_183e58c(c);
L_184a314:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_184a334(Cpu *c) {
    FN_ENTER(0x184a334ull);
L_184a334:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_184a338:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_st8_u(c, 0x12128u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x2108u);
    g_st8_u(c, 0x1252au);
    g_addsub_is(c, 0x200d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184a338; }
    g_ldp64_d(c, 0x9018bu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_st16_u(c, 0x4901fu);
    g_addsub_rs(c, 0x1b17fu);
    g_csel(c, 0x82feau);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
    g_addi64(c, 0x4800cu);
L_184a378:;
    c->x[13] = (uint64_t)(c->x[13] & 0xffull);
    g_ldst_x(c, 0x1a354eu);
    g_ldst_x(c, 0x1a218fu);
    c->x[9] = (uint64_t)(c->x[14] + (uint64_t)(uint32_t)c->x[9]);
    c->x[14] = (uint64_t)(c->x[9] + c->x[15]);
    c->x[9] = (uint32_t)((uint32_t)c->x[14] & 0xffu);
    c->x[14] = (uint64_t)(c->x[0] + (uint64_t)(uint8_t)c->x[14]);
    g_ld8_u(c, 0x121d0u);
    g_addi64(c, 0x11adu);
    g_ldst_x(c, 0x182190u);
    g_st8_u(c, 0x121cfu);
    c->x[14] = (uint64_t)(udiv64(c->x[13], c->x[11]));
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x200d1fu);
    c->x[13] = (uint64_t)(c->x[13] - c->x[14] * c->x[11]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184a378; }
    g_addi64(c, 0x148008u);
    g_st16_u(c, 0x4901fu);
    g_addi64(c, 0x48001u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x100u);
    TAIL_CALL(hle_memcpy(c));
}
void f_184a3d0(Cpu *c) {
    FN_ENTER(0x184a3d0ull);
L_184a3d0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x12ad3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x184a404u);
    g_ldp64_d(c, 0x95928u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_184a4b0; }
    g_ld8_u(c, 0x92ac8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184a438; }
    g_addi64(c, 0x1482c0u);
    g_addi64(c, 0x482c1u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x2492d7u);
    g_addi64(c, 0x2482d8u);
    g_st16_u(c, 0x492dfu);
    hle_memcpy(c);
    goto L_184a440;
L_184a438:;
    g_addi64(c, 0x2482d8u);
    g_addi64(c, 0x2492d7u);
L_184a440:;
    g_ld16_u(c, 0x309u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    if (c->x[20] == 0) { goto L_184a4a8; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_184a454:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addi64(c, 0x1482cdu);
    g_ldst_x(c, 0x1a31aeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)((uint64_t)(uint8_t)c->x[8]));
    c->x[15] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_ldst_x(c, 0x1a3db0u);
    g_ldst_x(c, 0x1831b0u);
    g_ldst_x(c, 0x183daeu);
    g_ldst_x(c, 0x1a31acu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[14]);
    c->x[12] = (uint64_t)(c->x[12] & 0xffull);
    g_ldst_x(c, 0x1a31acu);
    g_ldst_x(c, 0x1a2aadu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[12]);
    g_ldst_x(c, 0x182aacu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_184a454; }
L_184a4a8:;
    g_st8_u(c, 0x309u);
    g_st8_u(c, 0x2e8u);
L_184a4b0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(rt_br(c, 1));
}
void f_184a4d0(Cpu *c) {
    FN_ENTER(0x184a4d0ull);
L_184a4d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1428u);
    g_ldp64_d(c, 0x50449u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[30] = 0x184a4e8ull; f_184a3d0(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_184a4f4(Cpu *c) {
    FN_ENTER(0x184a4f4ull);
L_184a4f4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184a510ull; f_1847f08(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x184a524u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184a534(Cpu *c) {
    FN_ENTER(0x184a534ull);
L_184a534:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1428u);
    g_ldp64_d(c, 0x50449u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[30] = 0x184a54cull; f_184a3d0(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_184a558(Cpu *c) {
    FN_ENTER(0x184a558ull);
L_184a558:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184a574ull; f_1847f08(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x184a588u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184a598(Cpu *c) {
    FN_ENTER(0x184a598ull);
L_184a598:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x12a95u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x184a5c4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_st8_u(c, 0x92a88u);
    g_ld64_u(c, 0x2a8u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_184a5e8(Cpu *c) {
    FN_ENTER(0x184a5e8ull);
L_184a5e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbfe0u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x184a610ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_184a66c; }
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0x8288u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[9]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0x329fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint64_t)(0x25d8000ull);
    g_ld64_u(c, 0x7a501u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x7503fu);
    g_st64_u(c, 0x169fu);
    g_st8_u(c, 0xc29fu);
    c->x[30] = 0x184a664ull; f_184b56c(c);
    g_st64_u(c, 0xa80u);
    g_ldst_s(c, 0x31069fu);
L_184a66c:;
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_st8_u(c, 0x227fu);
    g_st64_u(c, 0x167fu);
    g_stp64_d(c, 0x54ff4u);
    g_st32_u(c, 0x2268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184a68c(Cpu *c) {
    FN_ENTER(0x184a68cull);
L_184a68c:;
    g_st64_u(c, 0x801u);
    g_ld64_r(c, 8, 0x25fbfe0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x8028u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_184a6c8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184a6cc; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_184a6d0;
L_184a6c8:;
    c->excl_addr = ~0ull;
L_184a6cc:;
    c->x[10] = (uint32_t)(0u | 0u);
L_184a6d0:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_184a704; }
L_184a6d4:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_184a6f4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184a6f8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184a6fc;
L_184a6f4:;
    c->excl_addr = ~0ull;
L_184a6f8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184a6fc:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_184a6d4; }
L_184a704:;
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x2008u);
    g_ld64_u(c, 0x808u);
    g_st8_u(c, 0x201fu);
    g_st64_u(c, 0xc1fu);
    g_ld64_u(c, 0xd08u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_st64_u(c, 0x1408u);
    return;
}
void f_184a728(Cpu *c) {
    FN_ENTER(0x184a728ull);
L_184a728:;
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0xd08u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_st64_u(c, 0x1408u);
    return;
}
