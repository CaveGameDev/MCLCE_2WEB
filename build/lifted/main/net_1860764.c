// [chunk] net_1860764.c (net): guest 0x1860764..0x1876668, 500 functions, was main_108.c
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
void f_1030558(Cpu *c);
void f_119c028(Cpu *c);
void f_182ba38(Cpu *c);
void f_183c6d4(Cpu *c);
void f_183c718(Cpu *c);
void f_183ca7c(Cpu *c);
void f_183cd48(Cpu *c);
void f_183cfdc(Cpu *c);
void f_183d37c(Cpu *c);
void f_183d4d8(Cpu *c);
void f_183d4e0(Cpu *c);
void f_183d574(Cpu *c);
void f_183d580(Cpu *c);
void f_183d590(Cpu *c);
void f_183d7c4(Cpu *c);
void f_183d974(Cpu *c);
void f_183d9dc(Cpu *c);
void f_183dbcc(Cpu *c);
void f_183dd68(Cpu *c);
void f_183dd8c(Cpu *c);
void f_183dde0(Cpu *c);
void f_183e548(Cpu *c);
void f_183e58c(Cpu *c);
void f_183fdec(Cpu *c);
void f_183ffa0(Cpu *c);
void f_1840018(Cpu *c);
void f_1840a68(Cpu *c);
void f_1840d5c(Cpu *c);
void f_1840d80(Cpu *c);
void f_1840de8(Cpu *c);
void f_1840e04(Cpu *c);
void f_1840e48(Cpu *c);
void f_1841128(Cpu *c);
void f_18415f8(Cpu *c);
void f_18416c0(Cpu *c);
void f_18417d0(Cpu *c);
void f_18418cc(Cpu *c);
void f_184195c(Cpu *c);
void f_18419dc(Cpu *c);
void f_184206c(Cpu *c);
void f_184207c(Cpu *c);
void f_1842a24(Cpu *c);
void f_1842a5c(Cpu *c);
void f_1842b6c(Cpu *c);
void f_1842bd4(Cpu *c);
void f_1842bf0(Cpu *c);
void f_1842d08(Cpu *c);
void f_1842d84(Cpu *c);
void f_1842d8c(Cpu *c);
void f_1842d94(Cpu *c);
void f_1842dc8(Cpu *c);
void f_1842e6c(Cpu *c);
void f_1842f68(Cpu *c);
void f_1843010(Cpu *c);
void f_18430b8(Cpu *c);
void f_1843264(Cpu *c);
void f_18432d4(Cpu *c);
void f_184337c(Cpu *c);
void f_184338c(Cpu *c);
void f_1843ebc(Cpu *c);
void f_1843f44(Cpu *c);
void f_184403c(Cpu *c);
void f_1844044(Cpu *c);
void f_184404c(Cpu *c);
void f_1844218(Cpu *c);
void f_184423c(Cpu *c);
void f_184424c(Cpu *c);
void f_1844284(Cpu *c);
void f_1844294(Cpu *c);
void f_18442a8(Cpu *c);
void f_1844490(Cpu *c);
void f_18444a4(Cpu *c);
void f_18444ac(Cpu *c);
void f_18444cc(Cpu *c);
void f_18444ec(Cpu *c);
void f_1844508(Cpu *c);
void f_184452c(Cpu *c);
void f_18446e4(Cpu *c);
void f_1844708(Cpu *c);
void f_1845b08(Cpu *c);
void f_18470cc(Cpu *c);
void f_1848498(Cpu *c);
void f_1848584(Cpu *c);
void f_1848a80(Cpu *c);
void f_1849068(Cpu *c);
void f_1849074(Cpu *c);
void f_18490dc(Cpu *c);
void f_1849114(Cpu *c);
void f_1849130(Cpu *c);
void f_18493a0(Cpu *c);
void f_184a5e8(Cpu *c);
void f_184a68c(Cpu *c);
void f_184a728(Cpu *c);
void f_184a73c(Cpu *c);
void f_184b0e8(Cpu *c);
void f_184b240(Cpu *c);
void f_184b24c(Cpu *c);
void f_184b258(Cpu *c);
void f_184b2b8(Cpu *c);
void f_184b460(Cpu *c);
void f_184b52c(Cpu *c);
void f_184b538(Cpu *c);
void f_184b854(Cpu *c);
void f_184c1d4(Cpu *c);
void f_184c1fc(Cpu *c);
void f_184c280(Cpu *c);
void f_184c4f8(Cpu *c);
void f_184c57c(Cpu *c);
void f_184c630(Cpu *c);
void f_184c6dc(Cpu *c);
void f_184cbe0(Cpu *c);
void f_184cbec(Cpu *c);
void f_184cc2c(Cpu *c);
void f_184cf20(Cpu *c);
void f_184d2c8(Cpu *c);
void f_184d4f8(Cpu *c);
void f_184d89c(Cpu *c);
void f_184edc0(Cpu *c);
void f_184f1ac(Cpu *c);
void f_184f228(Cpu *c);
void f_184f23c(Cpu *c);
void f_184f28c(Cpu *c);
void f_184f298(Cpu *c);
void f_184f390(Cpu *c);
void f_184f3e4(Cpu *c);
void f_184f3f0(Cpu *c);
void f_184f418(Cpu *c);
void f_184f4b8(Cpu *c);
void f_184faec(Cpu *c);
void f_18506e4(Cpu *c);
void f_1850878(Cpu *c);
void f_18509cc(Cpu *c);
void f_1850c04(Cpu *c);
void f_1850e88(Cpu *c);
void f_1850f60(Cpu *c);
void f_1850f6c(Cpu *c);
void f_1850f78(Cpu *c);
void f_1850f88(Cpu *c);
void f_1850fc4(Cpu *c);
void f_185128c(Cpu *c);
void f_1851394(Cpu *c);
void f_1851458(Cpu *c);
void f_18514bc(Cpu *c);
void f_1851684(Cpu *c);
void f_18516a0(Cpu *c);
void f_1851734(Cpu *c);
void f_1851bb4(Cpu *c);
void f_1851c44(Cpu *c);
void f_1851d10(Cpu *c);
void f_1851d24(Cpu *c);
void f_1851d2c(Cpu *c);
void f_1851ef8(Cpu *c);
void f_1851f9c(Cpu *c);
void f_1852124(Cpu *c);
void f_1855240(Cpu *c);
void f_1855268(Cpu *c);
void f_185682c(Cpu *c);
void f_1858070(Cpu *c);
void f_18580f0(Cpu *c);
void f_1858498(Cpu *c);
void f_18585e8(Cpu *c);
void f_185863c(Cpu *c);
void f_1858644(Cpu *c);
void f_185878c(Cpu *c);
void f_18588e4(Cpu *c);
void f_1858980(Cpu *c);
void f_1858c10(Cpu *c);
void f_1859060(Cpu *c);
void f_1859200(Cpu *c);
void f_1859468(Cpu *c);
void f_1859470(Cpu *c);
void f_18594c8(Cpu *c);
void f_18594f0(Cpu *c);
void f_1859538(Cpu *c);
void f_18595b8(Cpu *c);
void f_18595cc(Cpu *c);
void f_1859630(Cpu *c);
void f_1859790(Cpu *c);
void f_1859b18(Cpu *c);
void f_1859b48(Cpu *c);
void f_1859b78(Cpu *c);
void f_1859bb4(Cpu *c);
void f_1859c20(Cpu *c);
void f_1859cc4(Cpu *c);
void f_1859d90(Cpu *c);
void f_1859dc8(Cpu *c);
void f_1859fd4(Cpu *c);
void f_185a0a8(Cpu *c);
void f_185a918(Cpu *c);
void f_185a9f4(Cpu *c);
void f_185b18c(Cpu *c);
void f_185b668(Cpu *c);
void f_185b754(Cpu *c);
void f_185b93c(Cpu *c);
void f_185bb1c(Cpu *c);
void f_185c240(Cpu *c);
void f_185c2a4(Cpu *c);
void f_185c378(Cpu *c);
void f_185c400(Cpu *c);
void f_185c4ac(Cpu *c);
void f_185c708(Cpu *c);
void f_185c788(Cpu *c);
void f_185c82c(Cpu *c);
void f_185c864(Cpu *c);
void f_185cea0(Cpu *c);
void f_185cf88(Cpu *c);
void f_185d3b0(Cpu *c);
void f_185d680(Cpu *c);
void f_185d900(Cpu *c);
void f_185dbf8(Cpu *c);
void f_185ddf8(Cpu *c);
void f_185e1c0(Cpu *c);
void f_185e1f0(Cpu *c);
void f_185e3e0(Cpu *c);
void f_185e6b0(Cpu *c);
void f_185edc8(Cpu *c);
void f_185edd8(Cpu *c);
void f_185edec(Cpu *c);
void f_185ee3c(Cpu *c);
void f_185ee50(Cpu *c);
void f_185ee88(Cpu *c);
void f_185eef8(Cpu *c);
void f_185f030(Cpu *c);
void f_185f0f8(Cpu *c);
void f_185f100(Cpu *c);
void f_185f7bc(Cpu *c);
void f_185fae0(Cpu *c);
void f_185fdf8(Cpu *c);
void f_18603a8(Cpu *c);
void f_18603ac(Cpu *c);
void f_1860764(Cpu *c);
void f_1860aec(Cpu *c);
void f_1860b4c(Cpu *c);
void f_1860c20(Cpu *c);
void f_1860d30(Cpu *c);
void f_1860f88(Cpu *c);
void f_1861d70(Cpu *c);
void f_1862b10(Cpu *c);
void f_1862ca4(Cpu *c);
void f_1862d30(Cpu *c);
void f_1862d68(Cpu *c);
void f_1862fa0(Cpu *c);
void f_186311c(Cpu *c);
void f_18631cc(Cpu *c);
void f_1863710(Cpu *c);
void f_18637ec(Cpu *c);
void f_1863af8(Cpu *c);
void f_1863dd0(Cpu *c);
void f_1863e64(Cpu *c);
void f_1863f5c(Cpu *c);
void f_186439c(Cpu *c);
void f_18644cc(Cpu *c);
void f_18648b0(Cpu *c);
void f_1864b24(Cpu *c);
void f_1864d30(Cpu *c);
void f_1864e2c(Cpu *c);
void f_1864fd0(Cpu *c);
void f_18652b4(Cpu *c);
void f_1865350(Cpu *c);
void f_18654bc(Cpu *c);
void f_18654c0(Cpu *c);
void f_1865740(Cpu *c);
void f_1865890(Cpu *c);
void f_1865e20(Cpu *c);
void f_1865e30(Cpu *c);
void f_1865eec(Cpu *c);
void f_1866004(Cpu *c);
void f_186623c(Cpu *c);
void f_1866484(Cpu *c);
void f_18664a4(Cpu *c);
void f_186678c(Cpu *c);
void f_18667ac(Cpu *c);
void f_18667cc(Cpu *c);
void f_18668e4(Cpu *c);
void f_1866b54(Cpu *c);
void f_1866c0c(Cpu *c);
void f_1866cb4(Cpu *c);
void f_186724c(Cpu *c);
void f_186744c(Cpu *c);
void f_18676c8(Cpu *c);
void f_18677fc(Cpu *c);
void f_1867d5c(Cpu *c);
void f_1868550(Cpu *c);
void f_1868730(Cpu *c);
void f_18688dc(Cpu *c);
void f_1868e50(Cpu *c);
void f_1869224(Cpu *c);
void f_18693f4(Cpu *c);
void f_1869724(Cpu *c);
void f_1869a80(Cpu *c);
void f_186a3f0(Cpu *c);
void f_186ae4c(Cpu *c);
void f_186b374(Cpu *c);
void f_186b4a0(Cpu *c);
void f_186bc58(Cpu *c);
void f_186bfc4(Cpu *c);
void f_186c0c0(Cpu *c);
void f_186c2a4(Cpu *c);
void f_186c3fc(Cpu *c);
void f_186c624(Cpu *c);
void f_186c754(Cpu *c);
void f_186ca44(Cpu *c);
void f_186ca98(Cpu *c);
void f_186cb30(Cpu *c);
void f_186cbbc(Cpu *c);
void f_186cc08(Cpu *c);
void f_186ccfc(Cpu *c);
void f_186cd90(Cpu *c);
void f_186d020(Cpu *c);
void f_186d168(Cpu *c);
void f_186d26c(Cpu *c);
void f_186d3a0(Cpu *c);
void f_186d720(Cpu *c);
void f_186d908(Cpu *c);
void f_186da7c(Cpu *c);
void f_186dd8c(Cpu *c);
void f_186e008(Cpu *c);
void f_186eae0(Cpu *c);
void f_186f18c(Cpu *c);
void f_186f274(Cpu *c);
void f_186f9c0(Cpu *c);
void f_186fa0c(Cpu *c);
void f_186fa58(Cpu *c);
void f_186fbbc(Cpu *c);
void f_1870268(Cpu *c);
void f_18702e4(Cpu *c);
void f_1870468(Cpu *c);
void f_1870ad8(Cpu *c);
void f_1870ba0(Cpu *c);
void f_1870be4(Cpu *c);
void f_1870c80(Cpu *c);
void f_1871bbc(Cpu *c);
void f_1871de4(Cpu *c);
void f_187238c(Cpu *c);
void f_18724bc(Cpu *c);
void f_1872580(Cpu *c);
void f_1872a58(Cpu *c);
void f_1872b88(Cpu *c);
void f_1872f34(Cpu *c);
void f_1873058(Cpu *c);
void f_18730c8(Cpu *c);
void f_18734d0(Cpu *c);
void f_18739a4(Cpu *c);
void f_1873f38(Cpu *c);
void f_18740fc(Cpu *c);
void f_18742b4(Cpu *c);
void f_18743ac(Cpu *c);
void f_187458c(Cpu *c);
void f_18747b8(Cpu *c);
void f_1874980(Cpu *c);
void f_1874bd0(Cpu *c);
void f_1874dfc(Cpu *c);
void f_1874fd4(Cpu *c);
void f_1875184(Cpu *c);
void f_18754e8(Cpu *c);
void f_187564c(Cpu *c);
void f_18768c4(Cpu *c);
void f_194ee5c(Cpu *c);
void f_194f2c0(Cpu *c);
void f_194f318(Cpu *c);
void f_194f518(Cpu *c);
void f_194f520(Cpu *c);
void f_194f528(Cpu *c);
void f_194f538(Cpu *c);
void f_194fd34(Cpu *c);
void f_194fe00(Cpu *c);
void f_1950018(Cpu *c);
void f_1950334(Cpu *c);
void f_19504b0(Cpu *c);
void f_19504f4(Cpu *c);
void f_19506bc(Cpu *c);
void f_1950840(Cpu *c);
void f_1950854(Cpu *c);
void f_1950b38(Cpu *c);
void f_1950c00(Cpu *c);
void f_1950f14(Cpu *c);
void f_1950f78(Cpu *c);
void f_19512d0(Cpu *c);
void f_19513e8(Cpu *c);
void f_19513fc(Cpu *c);
void f_19514b4(Cpu *c);
void f_1951690(Cpu *c);
void f_1951770(Cpu *c);
void f_1951878(Cpu *c);
void f_19518d8(Cpu *c);
void f_1951974(Cpu *c);
void f_19532e0(Cpu *c);
void f_19557e4(Cpu *c);
void f_1955b40(Cpu *c);
void f_1955c64(Cpu *c);
void f_1956450(Cpu *c);
void f_1956598(Cpu *c);
void f_1956630(Cpu *c);
void f_19566c8(Cpu *c);
void f_1956760(Cpu *c);
void f_19567c0(Cpu *c);
void f_1957b48(Cpu *c);
void f_1957ea8(Cpu *c);
void f_195c0cc(Cpu *c);
void f_195c104(Cpu *c);
void f_195da9c(Cpu *c);
void f_195e5dc(Cpu *c);
void f_195e5e4(Cpu *c);
void f_195e8d8(Cpu *c);
void f_195e9c0(Cpu *c);
void f_1960264(Cpu *c);
void f_19609ac(Cpu *c);
void f_1960a10(Cpu *c);
void f_1960ab8(Cpu *c);
void f_1960b3c(Cpu *c);
void f_1960c30(Cpu *c);
void f_1960e08(Cpu *c);
void f_1961688(Cpu *c);
void f_19616b8(Cpu *c);
void f_1961938(Cpu *c);
void f_1961958(Cpu *c);
void f_1961988(Cpu *c);
void f_1961998(Cpu *c);
void f_19619c4(Cpu *c);
void f_1961a10(Cpu *c);
void f_1961a5c(Cpu *c);
void f_1961a88(Cpu *c);
void f_1961ab4(Cpu *c);
void f_1961ae0(Cpu *c);
void f_1961b00(Cpu *c);
void f_1961b78(Cpu *c);
void f_1961c38(Cpu *c);
void f_1961c58(Cpu *c);
void f_1961c84(Cpu *c);
void f_1961f80(Cpu *c);
void f_19620c8(Cpu *c);
void f_19630d8(Cpu *c);
void f_19697f0(Cpu *c);
void f_19935b8(Cpu *c);
void f_19935d8(Cpu *c);
void f_1993648(Cpu *c);
void f_1993a28(Cpu *c);
void f_1993d08(Cpu *c);
void f_1993d88(Cpu *c);
void f_1994448(Cpu *c);
void f_1994b18(Cpu *c);
void f_1994ba8(Cpu *c);
void f_1994bb8(Cpu *c);
void f_1994bc8(Cpu *c);
void f_1994bd8(Cpu *c);
void f_1994be8(Cpu *c);
void f_1994bf8(Cpu *c);
void f_1994c08(Cpu *c);
void f_1994c18(Cpu *c);
void f_1994c28(Cpu *c);
void f_1994c38(Cpu *c);
void f_1994c48(Cpu *c);
void f_1994c58(Cpu *c);
void f_1860764(Cpu *c) {
    FN_ENTER(0x1860764ull);
L_1860764:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_18607a4; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1860788ull; f_1860764(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1860794ull; f_1860764(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_18607a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18607b0(Cpu *c) {
    FN_ENTER(0x18607b0ull);
L_18607b0:;
    g_ld64_r(c, 8, 0x25fc278u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x1000u);
    if (c->x[0] == 0) { goto L_18607d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_18607d4:;
    return;
}
void f_18607d8(Cpu *c) {
    FN_ENTER(0x18607d8ull);
L_18607d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x13d08u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_186080c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186080cu);
L_186080c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186081c(Cpu *c) {
    FN_ENTER(0x186081cull);
L_186081c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x13d08u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1860850; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1860850u);
L_1860850:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1860860(Cpu *c) {
    FN_ENTER(0x1860860ull);
L_1860860:;
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_1860874; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1860874:;
    return;
}
void f_1860878(Cpu *c) {
    FN_ENTER(0x1860878ull);
L_1860878:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_186089c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186089cu);
L_186089c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18608ac(Cpu *c) {
    FN_ENTER(0x18608acull);
L_18608ac:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (c->x[8] == 0) { goto L_1860aa0; }
    g_ldp64_d(c, 0x14d28u);
    g_addi64(c, 0x8278u);
    g_st64_u(c, 0x278u);
    g_st64_u(c, 0x93fu);
    g_stp64_d(c, 0x34fffu);
    g_ld64_u(c, 0x509u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x82519u);
    if (c->x[25] == 0) { goto L_1860aa0; }
L_18608fc:;
    g_mov64(c, 0x336u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1860ac4; }
    g_addi64(c, 0x202d7u);
    g_addi64(c, 0x202a1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1860918ull; f_183fdec(c);
    g_addi64(c, 0x302c0u);
    g_addi64(c, 0x302a1u);
    c->x[30] = 0x1860924ull; f_184404c(c);
    g_ld64_u(c, 0xad9u);
    if (c->x[25] == 0) { goto L_1860974; }
    g_ld64_u(c, 0x328u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_1860958; }
    g_st64_u(c, 0x73fu);
    if (c->x[8] == 0) { goto L_1860974; }
L_1860940:;
    g_mov64(c, 0x119u);
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1860940; }
    g_ld64_u(c, 0x728u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1860940; }
    goto L_1860974;
L_1860958:;
    g_st64_u(c, 0x33fu);
    goto L_186096c;
L_1860960:;
    g_mov64(c, 0x119u);
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1860960; }
L_186096c:;
    g_ld64_u(c, 0x728u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1860960; }
L_1860974:;
    g_ld64_u(c, 0x31au);
    g_mov64(c, 0x309u);
    g_mov64(c, 0x308u);
    if (c->x[26] != 0) { goto L_186098c; }
    goto L_18609c4;
L_1860988:;
    g_mov64(c, 0x13au);
L_186098c:;
    g_addi64(c, 0x20341u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1860998ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18609a8; }
    g_ld64_u(c, 0x349u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1860988; }
    goto L_18609bc;
L_18609a8:;
    g_mov64(c, 0x348u);
    g_ldst_s(c, 0x8dd09u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1860988; }
    g_mov64(c, 0x349u);
    goto L_18609c4;
L_18609bc:;
    g_mov64(c, 0x349u);
    g_mov64(c, 0x348u);
L_18609c4:;
    g_stp64_d(c, 0x15bffu);
    g_st64_u(c, 0xac9u);
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_18609e4; }
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x116u);
L_18609e4:;
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18609f0ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1860a14; }
L_1860a04:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1860a04; }
    goto L_1860a44;
L_1860a14:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    g_mov64(c, 0x135u);
    if (COND_EQ(c)) { goto L_1860a44; }
L_1860a2c:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd15u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1860a2c; }
L_1860a44:;
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_18608fc; }
    goto L_1860aa0;
L_1860a4c:;
    g_addi64(c, 0x202a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1860a58ull; f_1860b4c(c);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1860a70; }
L_1860a60:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1860a60; }
    goto L_1860aa0;
L_1860a70:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    g_mov64(c, 0x135u);
    if (COND_EQ(c)) { goto L_1860aa0; }
L_1860a88:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd15u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1860a88; }
L_1860aa0:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1860a4c; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_1860ac0:;
    g_mov64(c, 0x116u);
L_1860ac4:;
    g_ld64_u(c, 0xac8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1860ac0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_1860aec(c));
}
void f_1860aec(Cpu *c) {
    FN_ENTER(0x1860aecull);
L_1860aec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1860b40; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1860b10ull; f_1860aec(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1860b1cull; f_1860aec(c);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x20274u);
    c->x[30] = 0x1860b28ull; f_1844218(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1860b30ull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1860b40:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1860b4c(Cpu *c) {
    FN_ENTER(0x1860b4cull);
L_1860b4c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x1860b6cull; f_183e548(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20295u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1860b80ull; f_18417d0(c);
    g_addi64(c, 0x30280u);
    g_addi64(c, 0x102c1u);
    c->x[30] = 0x1860b8cull; f_1844044(c);
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x8dd16u);
    if (c->x[22] != 0) { goto L_1860ba4; }
    g_mov64(c, 0x116u);
    goto L_1860bd4;
L_1860ba0:;
    g_mov64(c, 0x136u);
L_1860ba4:;
    g_addi64(c, 0x202c1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1860bb0ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1860bc0; }
    g_ld64_u(c, 0x2c9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1860ba0; }
    goto L_1860bd0;
L_1860bc0:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x8dd09u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1860ba0; }
    goto L_1860bd4;
L_1860bd0:;
    g_mov64(c, 0x2c8u);
L_1860bd4:;
    g_stp64_d(c, 0x153ffu);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xa96u);
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1860bf8; }
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x101u);
L_1860bf8:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1860c00ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa68u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1860c20(Cpu *c) {
    FN_ENTER(0x1860c20ull);
L_1860c20:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1860c60; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1860c44ull; f_1860c20(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1860c50ull; f_1860c20(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1860c60:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1860c6c(Cpu *c) {
    FN_ENTER(0x1860c6cull);
L_1860c6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x14908u);
    g_ld64_u(c, 0x2a61u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x48260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1860c98ull; f_1860aec(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x30260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18418cc(c));
}
void f_1860ca8(Cpu *c) {
    FN_ENTER(0x1860ca8ull);
L_1860ca8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x14908u);
    g_ld64_u(c, 0x2a61u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x48260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1860cd4ull; f_1860aec(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1860cdcull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1860cec(Cpu *c) {
    FN_ENTER(0x1860cecull);
L_1860cec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x14908u);
    g_ld64_u(c, 0x2a61u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x48260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1860d18ull; f_1860aec(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1860d20ull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1860d30(Cpu *c) {
    FN_ENTER(0x1860d30ull);
L_1860d30:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1860d70; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1860d54ull; f_1860d30(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1860d60ull; f_1860d30(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1860d70:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1860d7c(Cpu *c) {
    FN_ENTER(0x1860d7cull);
L_1860d7c:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0xa88u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_1860df4; }
    g_ldp64_d(c, 0x152a8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa9fu);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1860df4; }
L_1860dcc:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b6u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1860de0u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1860de8ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1860dcc; }
L_1860df4:;
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1860e14; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_1860ef0;
L_1860e14:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x138u);
    g_ld8_u(c, 0x52au);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | ((((uint32_t)c->x[24] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    g_st64_u(c, 0xe68u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xff000000u) | ((((uint32_t)c->x[24] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0x0u) | ((((uint32_t)c->x[24] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    if ((uint32_t)c->x[24] == 0) { goto L_1860ef0; }
    g_addi64(c, 0x83e8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x10115u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1c929u);
    g_ld64_u(c, 0x1cd08u);
    g_addi64(c, 0x10139u);
    g_addi64(c, 0x1011au);
    c->x[22] = (uint32_t)(0x98u);
L_1860e70:;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7f9u);
    g_st8_u(c, 0x43ffu);
    c->x[30] = 0x1860e80ull; f_1960a10(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7fau);
    c->x[30] = 0x1860e90ull; f_1859060(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1860e98ull; f_183e548(c);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0xaf9u);
    g_ld8_u(c, 0x43e8u);
    g_addi64(c, 0x202e0u);
    g_mov64(c, 0x2a1u);
    g_st8_u(c, 0x62e8u);
    c->x[30] = 0x1860eb4ull; f_1960c30(c);
    g_ld32_u(c, 0x8be8u);
    g_st32_u(c, 0x92e8u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x35f54u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x517u);
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x297u);
    g_st64_u(c, 0xa88u);
    g_st64_u(c, 0x7f9u);
    c->x[30] = 0x1860ee8ull; f_1960e08(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_1860e70; }
L_1860ef0:;
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_1860f0c(Cpu *c) {
    FN_ENTER(0x1860f0cull);
L_1860f0c:;
    g_ld64_r(c, 8, 0x25fc390u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x104c08u);
    TAIL_CALL(f_1960e08(c));
}
void f_1860f20(Cpu *c) {
    FN_ENTER(0x1860f20ull);
L_1860f20:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc390u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x104c08u);
    c->x[30] = 0x1860f44ull; f_1960e08(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1860f54(Cpu *c) {
    FN_ENTER(0x1860f54ull);
L_1860f54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc390u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x104c08u);
    c->x[30] = 0x1860f78ull; f_1960e08(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1860f88(Cpu *c) {
    FN_ENTER(0x1860f88ull);
L_1860f88:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0xa88u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_1860ff8; }
    g_ldp64_d(c, 0x152a8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa9fu);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1860ff8; }
L_1860fd0:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b6u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1860fe4u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1860fecull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1860fd0; }
L_1860ff8:;
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1861018; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_18610ac;
L_1861018:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x136u);
    g_ld8_u(c, 0x52au);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | ((((uint32_t)c->x[22] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    g_st64_u(c, 0xe68u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xff000000u) | ((((uint32_t)c->x[22] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0x0u) | ((((uint32_t)c->x[22] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    if ((uint32_t)c->x[22] == 0) { goto L_18610ac; }
L_1861050:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1861058ull; f_1960a10(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1861064ull; f_1870ad8(c);
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x186106cull; f_183e548(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x186107cull; f_1960c30(c);
    g_st64_u(c, 0x6b4u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x295u);
    g_st64_u(c, 0xa88u);
    c->x[30] = 0x18610a4ull; f_1960e08(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1861050; }
L_18610ac:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_18610c0(Cpu *c) {
    FN_ENTER(0x18610c0ull);
L_18610c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc360u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x98260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18610ecull; f_1960e08(c);
    g_ld64_u(c, 0x4a68u);
    if (c->x[8] == 0) { goto L_1861130; }
    g_ldp64_d(c, 0x214c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x80274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x4a7fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1861130; }
L_186111c:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1861124ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186111c; }
L_1861130:;
    g_addi64(c, 0x10260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1960e08(c));
}
void f_1861144(Cpu *c) {
    FN_ENTER(0x1861144ull);
L_1861144:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc360u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x98260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1861170ull; f_1960e08(c);
    g_ld64_u(c, 0x4a68u);
    if (c->x[8] == 0) { goto L_18611b4; }
    g_ldp64_d(c, 0x214c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x80274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x4a7fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_18611b4; }
L_18611a0:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x18611a8ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18611a0; }
L_18611b4:;
    g_addi64(c, 0x10260u);
    c->x[30] = 0x18611bcull; f_1960e08(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_18611d0(Cpu *c) {
    FN_ENTER(0x18611d0ull);
L_18611d0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc360u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x98260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18611fcull; f_1960e08(c);
    g_ld64_u(c, 0x4a68u);
    if (c->x[8] == 0) { goto L_1861240; }
    g_ldp64_d(c, 0x214c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x80274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x4a7fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1861240; }
L_186122c:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1861234ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186122c; }
L_1861240:;
    g_addi64(c, 0x10260u);
    c->x[30] = 0x1861248ull; f_1960e08(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_186125c(Cpu *c) {
    FN_ENTER(0x186125cull);
L_186125c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc1f0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1861294ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18612a8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18612b0ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18612b8ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18612c0ull; f_1851d24(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_18612d4(Cpu *c) {
    FN_ENTER(0x18612d4ull);
L_18612d4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fc3a0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_186134c; }
    c->x[0] = (uint64_t)(0x1f00000000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffffffff0000ull) | 0xffe8ull);
    c->x[30] = 0x1861314ull; f_1841128(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_186134c; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[22] = (uint64_t)(0ull | 0x1fffffffe0ull);
    g_ldst_s(c, 0x84e88u);
    g_ld64_r(c, 8, 0x25fc3a8u);
    g_addi64(c, 0x10117u);
L_1861334:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1861340ull; f_1870268(c);
    g_addi64(c, 0x206d6u);
    g_ldst_s(c, 0x204e97u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1861334; }
L_186134c:;
    g_ld64_u(c, 0x2a8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x1861358ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18613c4; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[12] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1d96bu);
    g_ld64_u(c, 0x1d58cu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40269u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x1018cu);
    goto L_1861394;
L_186138c:;
    g_ld64_u(c, 0xa60u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_1861394:;
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 5));
    if (c->x[13] == 0) { goto L_18613b8; }
    g_st64_u(c, 0x1abu);
    g_ld8_u(c, 0x412eu);
    g_st8_u(c, 0x61aeu);
    g_ld64_u(c, 0x52eu);
    g_st64_u(c, 0x9aeu);
    g_ld64_u(c, 0x12eu);
    g_stp64_d(c, 0x135ccu);
L_18613b8:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_186138c; }
L_18613c4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18613d8(Cpu *c) {
    FN_ENTER(0x18613d8ull);
L_18613d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1861458; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1861450; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1861410u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_186144c; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1861424:;
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1861438u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1861424; }
L_186144c:;
    g_ld64_u(c, 0xa60u);
L_1861450:;
    c->x[30] = 0x1861454ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1861458:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1861468(Cpu *c) {
    FN_ENTER(0x1861468ull);
L_1861468:;
    g_ld64_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x14009u);
    g_st8_u(c, 0x6109u);
    g_ld64_u(c, 0x2409u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x2009u);
    g_st64_u(c, 0x509u);
    return;
}
void f_1861490(Cpu *c) {
    FN_ENTER(0x1861490ull);
L_1861490:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1861498(Cpu *c) {
    FN_ENTER(0x1861498ull);
L_1861498:;
    g_st64_u(c, 0x401u);
    return;
}
void f_18614a0(Cpu *c) {
    FN_ENTER(0x18614a0ull);
L_18614a0:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x40dd09u);
    g_ld8_u(c, 0x410au);
    g_ldst_s(c, 0x1f0010au);
    g_ld64_u(c, 0x50au);
    g_stp64_d(c, 0xf92149u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1861528; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_1861528; }
    g_ld8_u(c, 0x410bu);
    g_st8_u(c, 0x614bu);
    g_ld64_u(c, 0x50bu);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10bu);
    g_st64_u(c, 0x54bu);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_1861528; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_18614f8:;
    g_ld64_u(c, 0x80cu);
    g_ld8_u(c, 0x410du);
    c->x[11] = (uint64_t)(c->x[12] + (c->x[11] << 5));
    g_st8_u(c, 0x616du);
    g_ld64_u(c, 0x50cu);
    g_st64_u(c, 0x96cu);
    g_ld64_u(c, 0x10cu);
    g_st64_u(c, 0x56cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18614f8; }
L_1861528:;
    return;
}
void f_186152c(Cpu *c) {
    FN_ENTER(0x186152cull);
L_186152c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc208u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1861564ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1861578u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1861580ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1861588ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1861590ull; f_1851d24(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_18615a4(Cpu *c) {
    FN_ENTER(0x18615a4ull);
L_18615a4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fc3a0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_186161c; }
    c->x[0] = (uint64_t)(0x1f00000000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffffffff0000ull) | 0xffe8ull);
    c->x[30] = 0x18615e4ull; f_1841128(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_186161c; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[22] = (uint64_t)(0ull | 0x1fffffffe0ull);
    g_ldst_s(c, 0x84e88u);
    g_ld64_r(c, 8, 0x25fc3b8u);
    g_addi64(c, 0x10117u);
L_1861604:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1861610ull; f_1870268(c);
    g_addi64(c, 0x206d6u);
    g_ldst_s(c, 0x204e97u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1861604; }
L_186161c:;
    g_ld64_u(c, 0x2a8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x1861628ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1861694; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[12] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1d96bu);
    g_ld64_u(c, 0x1dd8cu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40269u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x1018cu);
    goto L_1861664;
L_186165c:;
    g_ld64_u(c, 0xa60u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_1861664:;
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 5));
    if (c->x[13] == 0) { goto L_1861688; }
    g_st64_u(c, 0x1abu);
    g_ld8_u(c, 0x412eu);
    g_st8_u(c, 0x61aeu);
    g_ld64_u(c, 0x52eu);
    g_st64_u(c, 0x9aeu);
    g_ld64_u(c, 0x12eu);
    g_stp64_d(c, 0x135ccu);
L_1861688:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_186165c; }
L_1861694:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18616a8(Cpu *c) {
    FN_ENTER(0x18616a8ull);
L_18616a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1861728; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1861720; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18616e0u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_186171c; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18616f4:;
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1861708u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18616f4; }
L_186171c:;
    g_ld64_u(c, 0xa60u);
L_1861720:;
    c->x[30] = 0x1861724ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1861728:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1861738(Cpu *c) {
    FN_ENTER(0x1861738ull);
L_1861738:;
    g_ld64_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x14009u);
    g_st8_u(c, 0x6109u);
    g_ld64_u(c, 0x2409u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x2009u);
    g_st64_u(c, 0x509u);
    return;
}
void f_1861760(Cpu *c) {
    FN_ENTER(0x1861760ull);
L_1861760:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1861768(Cpu *c) {
    FN_ENTER(0x1861768ull);
L_1861768:;
    g_st64_u(c, 0x401u);
    return;
}
void f_1861770(Cpu *c) {
    FN_ENTER(0x1861770ull);
L_1861770:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x40dd09u);
    g_ld8_u(c, 0x410au);
    g_ldst_s(c, 0x1f0010au);
    g_ld64_u(c, 0x50au);
    g_stp64_d(c, 0xf92149u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_18617f8; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_18617f8; }
    g_ld8_u(c, 0x410bu);
    g_st8_u(c, 0x614bu);
    g_ld64_u(c, 0x50bu);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10bu);
    g_st64_u(c, 0x54bu);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_18617f8; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_18617c8:;
    g_ld64_u(c, 0x80cu);
    g_ld8_u(c, 0x410du);
    c->x[11] = (uint64_t)(c->x[12] + (c->x[11] << 5));
    g_st8_u(c, 0x616du);
    g_ld64_u(c, 0x50cu);
    g_st64_u(c, 0x96cu);
    g_ld64_u(c, 0x10cu);
    g_st64_u(c, 0x56cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18617c8; }
L_18617f8:;
    return;
}
void f_18617fc(Cpu *c) {
    FN_ENTER(0x18617fcull);
L_18617fc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1135u);
    if (((c->x[21] >> 63) & 1) == 0) { goto L_1861830; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x186182cull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_1861830:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0x3fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1861864; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    g_ld64_u(c, 0x669u);
    c->x[22] = (uint64_t)(c->x[9] - c->x[8]);
    if (c->x[21] != 0) { goto L_1861870; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1861878;
L_1861864:;
    g_ld64_u(c, 0x669u);
    c->x[22] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[21] = (uint64_t)(0ull | 0x7fffffffffffffffull);
L_1861870:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1861878ull; f_183e548(c);
L_1861878:;
    g_ld8_u(c, 0x28bu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[22]);
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x1414bu);
    c->x[8] = (uint64_t)(c->x[0] + c->x[21]);
    g_ldp64_d(c, 0x14d60u);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_18618b0; }
L_1861898:;
    g_ldst_s(c, 0x1ffd16cu);
    g_ldst_s(c, 0x1ff012cu);
    g_addi64(c, 0x1529u);
    g_addsub_rs(c, 0x1ac1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1861898; }
    g_ld64_u(c, 0x260u);
L_18618b0:;
    g_stp64_d(c, 0x14d49u);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_18618cc; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_18618cc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18618dc(Cpu *c) {
    FN_ENTER(0x18618dcull);
L_18618dc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc280u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1861914ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1861928u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1861930ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1861938ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1861940ull; f_1851d24(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1861954(Cpu *c) {
    FN_ENTER(0x1861954ull);
L_1861954:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fc3a0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18619cc; }
    c->x[0] = (uint64_t)(0x1f00000000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffffffff0000ull) | 0xffe8ull);
    c->x[30] = 0x1861994ull; f_1841128(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18619cc; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[22] = (uint64_t)(0ull | 0x1fffffffe0ull);
    g_ldst_s(c, 0x84e88u);
    g_ld64_r(c, 8, 0x25fc3c0u);
    g_addi64(c, 0x10117u);
L_18619b4:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18619c0ull; f_1870268(c);
    g_addi64(c, 0x206d6u);
    g_ldst_s(c, 0x204e97u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18619b4; }
L_18619cc:;
    g_ld64_u(c, 0x2a8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x18619d8ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1861a44; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[12] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1d96bu);
    g_ld64_u(c, 0x1e18cu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40269u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x1018cu);
    goto L_1861a14;
L_1861a0c:;
    g_ld64_u(c, 0xa60u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_1861a14:;
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 5));
    if (c->x[13] == 0) { goto L_1861a38; }
    g_st64_u(c, 0x1abu);
    g_ld8_u(c, 0x412eu);
    g_st8_u(c, 0x61aeu);
    g_ld64_u(c, 0x52eu);
    g_st64_u(c, 0x9aeu);
    g_ld64_u(c, 0x12eu);
    g_stp64_d(c, 0x135ccu);
L_1861a38:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1861a0c; }
L_1861a44:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1861a58(Cpu *c) {
    FN_ENTER(0x1861a58ull);
L_1861a58:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1861ad8; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1861ad0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1861a90u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1861acc; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1861aa4:;
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1861ab8u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1861aa4; }
L_1861acc:;
    g_ld64_u(c, 0xa60u);
L_1861ad0:;
    c->x[30] = 0x1861ad4ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1861ad8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1861ae8(Cpu *c) {
    FN_ENTER(0x1861ae8ull);
L_1861ae8:;
    g_ld64_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x14009u);
    g_st8_u(c, 0x6109u);
    g_ld64_u(c, 0x2409u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x2009u);
    g_st64_u(c, 0x509u);
    return;
}
void f_1861b10(Cpu *c) {
    FN_ENTER(0x1861b10ull);
L_1861b10:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1861b18(Cpu *c) {
    FN_ENTER(0x1861b18ull);
L_1861b18:;
    g_st64_u(c, 0x401u);
    return;
}
void f_1861b20(Cpu *c) {
    FN_ENTER(0x1861b20ull);
L_1861b20:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x40dd09u);
    g_ld8_u(c, 0x410au);
    g_ldst_s(c, 0x1f0010au);
    g_ld64_u(c, 0x50au);
    g_stp64_d(c, 0xf92149u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1861ba8; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_1861ba8; }
    g_ld8_u(c, 0x410bu);
    g_st8_u(c, 0x614bu);
    g_ld64_u(c, 0x50bu);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10bu);
    g_st64_u(c, 0x54bu);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_1861ba8; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_1861b78:;
    g_ld64_u(c, 0x80cu);
    g_ld8_u(c, 0x410du);
    c->x[11] = (uint64_t)(c->x[12] + (c->x[11] << 5));
    g_st8_u(c, 0x616du);
    g_ld64_u(c, 0x50cu);
    g_st64_u(c, 0x96cu);
    g_ld64_u(c, 0x10cu);
    g_st64_u(c, 0x56cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1861b78; }
L_1861ba8:;
    return;
}
void f_1861bac(Cpu *c) {
    FN_ENTER(0x1861bacull);
L_1861bac:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x277u);
    g_mov64(c, 0x74u);
    g_ldst_s(c, 0x8def8u);
    g_mov64(c, 0x35u);
    if (c->x[24] == 0) { goto L_1861c2c; }
    g_addi64(c, 0x8277u);
    goto L_1861be8;
L_1861be0:;
    g_mov64(c, 0x317u);
    g_mov64(c, 0x118u);
L_1861be8:;
    g_addi64(c, 0x20316u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1861bf8ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1861c08; }
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1861be0; }
    goto L_1861c34;
L_1861c08:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1861c14ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1861c38; }
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x8dee8u);
    if (c->x[8] == 0) { goto L_1861c38; }
    g_mov64(c, 0x118u);
    __asm__ volatile("" ::: "memory"); goto L_1861be8;
L_1861c2c:;
    g_mov64(c, 0x2f8u);
    goto L_1861c38;
L_1861c34:;
    g_mov64(c, 0x317u);
L_1861c38:;
    g_ld64_u(c, 0x2f5u);
    if (c->x[21] == 0) { goto L_1861c48; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_1861ca4;
L_1861c48:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1861c50ull; f_183e548(c);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x1861c60ull; f_18417d0(c);
    g_addi64(c, 0x302a0u);
    c->x[30] = 0x1861c68ull; f_184403c(c);
    g_stp64_d(c, 0x157ffu);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xab8u);
    g_st64_u(c, 0x2f5u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1861c8c; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2e1u);
L_1861c8c:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1861c94ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xa68u);
L_1861ca4:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1861cbc(Cpu *c) {
    FN_ENTER(0x1861cbcull);
L_1861cbc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x76u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1861cecull; f_1861d70(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2b4u);
    if (c->x[20] != 0) { goto L_1861d58; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1861d00ull; f_183e548(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1861d10ull; f_18417d0(c);
    g_addi64(c, 0x30280u);
    g_addi64(c, 0x102c1u);
    c->x[30] = 0x1861d1cull; f_1844044(c);
    g_ld64_u(c, 0x7e8u);
    g_stp64_d(c, 0x153ffu);
    g_st64_u(c, 0xa88u);
    g_st64_u(c, 0x2b4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x281u);
    if (c->x[8] == 0) { goto L_1861d44; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2a1u);
L_1861d44:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1861d4cull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa68u);
L_1861d58:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1861d70(Cpu *c) {
    FN_ENTER(0x1861d70ull);
L_1861d70:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    g_addi64(c, 0x82f9u);
    g_addsub_rs(c, 0x1e6dfu);
    if (COND_EQ(c)) { goto L_1861dbc; }
    g_addi64(c, 0x202d8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1861db8ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1861de4; }
L_1861dbc:;
    g_ld64_u(c, 0x2e8u);
    g_addsub_rs(c, 0x1a2dfu);
    g_mov64(c, 0x2d5u);
    if (COND_EQ(c)) { goto L_1861e38; }
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1861e10; }
L_1861dd4:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1861dd4; }
    goto L_1861e28;
L_1861de4:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1861df0ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1861eb4; }
    g_mov64(c, 0x2d5u);
    g_ldst_s(c, 0x8dea8u);
    if (c->x[8] == 0) { goto L_1861ec8; }
L_1861e00:;
    g_mov64(c, 0x118u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1861e00; }
    goto L_1861ef4;
L_1861e10:;
    g_mov64(c, 0x2c8u);
L_1861e14:;
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x2a9u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x2a8u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1861e14; }
L_1861e28:;
    g_addi64(c, 0x202a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1861e34ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1861e4c; }
L_1861e38:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1861ea8; }
    g_st64_u(c, 0x275u);
    g_addi64(c, 0x82b5u);
    goto L_1861f8c;
L_1861e4c:;
    g_ld64_u(c, 0x338u);
    if (c->x[24] == 0) { goto L_1861f84; }
    g_addi64(c, 0x82f5u);
    goto L_1861e64;
L_1861e5c:;
    g_mov64(c, 0x315u);
    g_mov64(c, 0x118u);
L_1861e64:;
    g_addi64(c, 0x20316u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1861e74ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1861e84; }
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1861e5c; }
    goto L_1861f78;
L_1861e84:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1861e90ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1861ec0; }
    g_mov64(c, 0x315u);
    g_ldst_s(c, 0x8dea8u);
    if (c->x[8] == 0) { goto L_1861ec0; }
    g_mov64(c, 0x118u);
    __asm__ volatile("" ::: "memory"); goto L_1861e64;
L_1861ea8:;
    g_st64_u(c, 0x276u);
    g_mov64(c, 0x2d5u);
    goto L_1861f8c;
L_1861eb4:;
    g_st64_u(c, 0x276u);
    g_st64_u(c, 0x2b6u);
    goto L_1861f8c;
L_1861ec0:;
    g_st64_u(c, 0x278u);
    goto L_1861f8c;
L_1861ec8:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x10dd18u);
    g_ld64_u(c, 0x309u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_EQ(c)) { goto L_1861ef4; }
L_1861edc:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd18u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1861edc; }
L_1861ef4:;
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_1861f0c; }
    g_addi64(c, 0x20301u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1861f08ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1861f1c; }
L_1861f0c:;
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] != 0) { goto L_1861f78; }
    g_st64_u(c, 0x276u);
    goto L_1861f8c;
L_1861f1c:;
    g_ld64_u(c, 0x338u);
    if (c->x[24] == 0) { goto L_1861f84; }
    g_addi64(c, 0x82f5u);
    goto L_1861f34;
L_1861f2c:;
    g_mov64(c, 0x315u);
    g_mov64(c, 0x118u);
L_1861f34:;
    g_addi64(c, 0x20316u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1861f44ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1861f54; }
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1861f2c; }
    goto L_1861f78;
L_1861f54:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1861f60ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1861fa8; }
    g_mov64(c, 0x315u);
    g_ldst_s(c, 0x8dea8u);
    if (c->x[8] == 0) { goto L_1861fa8; }
    g_mov64(c, 0x118u);
    __asm__ volatile("" ::: "memory"); goto L_1861f34;
L_1861f78:;
    g_st64_u(c, 0x278u);
    g_mov64(c, 0x315u);
    goto L_1861f8c;
L_1861f84:;
    g_st64_u(c, 0x279u);
    g_mov64(c, 0x335u);
L_1861f8c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1861fa8:;
    g_st64_u(c, 0x278u);
    __asm__ volatile("" ::: "memory"); goto L_1861f8c;
}
void f_1861fb0(Cpu *c) {
    FN_ENTER(0x1861fb0ull);
L_1861fb0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1135u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 61) & 0x7ull);
    if (c->x[9] == 0) { goto L_1861fec; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1861fe8ull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_1861fec:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_1862028; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[21] != 0) { goto L_1862038; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1862040;
L_1862028:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[21] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1862038:;
    c->x[0] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1862040ull; f_183e548(c);
L_1862040:;
    g_ld64_u(c, 0x28bu);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[22] << 3));
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x84d2bu);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 3));
    g_ldp64_d(c, 0x14d60u);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_18620dc; }
    g_addi64(c, 0x856cu);
    c->x[14] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[13] = (uint64_t)(ROR64(c->x[14], 3) & 0x1fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint64_t)(c->x[12] & 0x3ull);
    g_addsub_is(c, 0x30ddfu);
    if (COND_CC(c)) { goto L_18620b8; }
    g_addi64(c, 0x158eu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
    g_mov64(c, 0x14eu);
L_1862088:;
    g_ldst_s(c, 0x1f81d6fu);
    g_ldst_s(c, 0x1f80d4fu);
    g_ldst_s(c, 0x1f01d6au);
    g_ldst_s(c, 0x1f00dcau);
    g_ldst_s(c, 0x1e81d6au);
    g_ldst_s(c, 0x1e80dcau);
    g_ldst_s(c, 0x1e0dd6fu);
    g_addi64(c, 0x205cau);
    g_ldst_s(c, 0x1e00dcfu);
    g_addi64(c, 0x41adu);
    g_mov64(c, 0x14eu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1862088; }
L_18620b8:;
    if (c->x[12] == 0) { goto L_18620d8; }
    g_addi64(c, 0x856bu);
    c->x[12] = (uint64_t)(0ull - c->x[12]);
L_18620c4:;
    g_ldst_s(c, 0x1f85d6du);
    g_ldst_s(c, 0x1f80d4du);
    g_addi64(c, 0x854au);
    g_addi64(c, 0x118cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18620c4; }
L_18620d8:;
    g_ld64_u(c, 0x260u);
L_18620dc:;
    g_stp64_d(c, 0x14d2au);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_18620f8; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_18620f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1862108(Cpu *c) {
    FN_ENTER(0x1862108ull);
L_1862108:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc2a8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1862140ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1862154u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186215cull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1862164ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186216cull; f_1851d24(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1862180(Cpu *c) {
    FN_ENTER(0x1862180ull);
L_1862180:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fc3a0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18621f8; }
    c->x[0] = (uint64_t)(0x1f00000000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffffffff0000ull) | 0xffe8ull);
    c->x[30] = 0x18621c0ull; f_1841128(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18621f8; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[22] = (uint64_t)(0ull | 0x1fffffffe0ull);
    g_ldst_s(c, 0x84e88u);
    g_ld64_r(c, 8, 0x25fc3c8u);
    g_addi64(c, 0x10117u);
L_18621e0:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18621ecull; f_1870268(c);
    g_addi64(c, 0x206d6u);
    g_ldst_s(c, 0x204e97u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18621e0; }
L_18621f8:;
    g_ld64_u(c, 0x2a8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x1862204ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1862270; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[12] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1d96bu);
    g_ld64_u(c, 0x1e58cu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40269u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x1018cu);
    goto L_1862240;
L_1862238:;
    g_ld64_u(c, 0xa60u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_1862240:;
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 5));
    if (c->x[13] == 0) { goto L_1862264; }
    g_st64_u(c, 0x1abu);
    g_ld8_u(c, 0x412eu);
    g_st8_u(c, 0x61aeu);
    g_ld64_u(c, 0x52eu);
    g_st64_u(c, 0x9aeu);
    g_ld64_u(c, 0x12eu);
    g_stp64_d(c, 0x135ccu);
L_1862264:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1862238; }
L_1862270:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1862284(Cpu *c) {
    FN_ENTER(0x1862284ull);
L_1862284:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1862304; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18622fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18622bcu);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_18622f8; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18622d0:;
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18622e4u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18622d0; }
L_18622f8:;
    g_ld64_u(c, 0xa60u);
L_18622fc:;
    c->x[30] = 0x1862300ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1862304:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1862314(Cpu *c) {
    FN_ENTER(0x1862314ull);
L_1862314:;
    g_ld64_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x14009u);
    g_st8_u(c, 0x6109u);
    g_ld64_u(c, 0x2409u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x2009u);
    g_st64_u(c, 0x509u);
    return;
}
void f_186233c(Cpu *c) {
    FN_ENTER(0x186233cull);
L_186233c:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1862344(Cpu *c) {
    FN_ENTER(0x1862344ull);
L_1862344:;
    g_st64_u(c, 0x401u);
    return;
}
void f_186234c(Cpu *c) {
    FN_ENTER(0x186234cull);
L_186234c:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x40dd09u);
    g_ld8_u(c, 0x410au);
    g_ldst_s(c, 0x1f0010au);
    g_ld64_u(c, 0x50au);
    g_stp64_d(c, 0xf92149u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_18623d4; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_18623d4; }
    g_ld8_u(c, 0x410bu);
    g_st8_u(c, 0x614bu);
    g_ld64_u(c, 0x50bu);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10bu);
    g_st64_u(c, 0x54bu);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_18623d4; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_18623a4:;
    g_ld64_u(c, 0x80cu);
    g_ld8_u(c, 0x410du);
    c->x[11] = (uint64_t)(c->x[12] + (c->x[11] << 5));
    g_st8_u(c, 0x616du);
    g_ld64_u(c, 0x50cu);
    g_st64_u(c, 0x96cu);
    g_ld64_u(c, 0x10cu);
    g_st64_u(c, 0x56cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18623a4; }
L_18623d4:;
    return;
}
void f_18623d8(Cpu *c) {
    FN_ENTER(0x18623d8ull);
L_18623d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc318u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1862410ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1862424u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186242cull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1862434ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186243cull; f_1851d24(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1862450(Cpu *c) {
    FN_ENTER(0x1862450ull);
L_1862450:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fc3a0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18624c8; }
    c->x[0] = (uint64_t)(0x1f00000000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffffffff0000ull) | 0xffe8ull);
    c->x[30] = 0x1862490ull; f_1841128(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18624c8; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[22] = (uint64_t)(0ull | 0x1fffffffe0ull);
    g_ldst_s(c, 0x84e88u);
    g_ld64_r(c, 8, 0x25fc3d0u);
    g_addi64(c, 0x10117u);
L_18624b0:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18624bcull; f_1870268(c);
    g_addi64(c, 0x206d6u);
    g_ldst_s(c, 0x204e97u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18624b0; }
L_18624c8:;
    g_ld64_u(c, 0x2a8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x18624d4ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1862540; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[12] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1d96bu);
    g_ld64_u(c, 0x1e98cu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40269u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x1018cu);
    goto L_1862510;
L_1862508:;
    g_ld64_u(c, 0xa60u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_1862510:;
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 5));
    if (c->x[13] == 0) { goto L_1862534; }
    g_st64_u(c, 0x1abu);
    g_ld8_u(c, 0x412eu);
    g_st8_u(c, 0x61aeu);
    g_ld64_u(c, 0x52eu);
    g_st64_u(c, 0x9aeu);
    g_ld64_u(c, 0x12eu);
    g_stp64_d(c, 0x135ccu);
L_1862534:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1862508; }
L_1862540:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1862554(Cpu *c) {
    FN_ENTER(0x1862554ull);
L_1862554:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_18625d4; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18625cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x186258cu);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_18625c8; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18625a0:;
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18625b4u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18625a0; }
L_18625c8:;
    g_ld64_u(c, 0xa60u);
L_18625cc:;
    c->x[30] = 0x18625d0ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_18625d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18625e4(Cpu *c) {
    FN_ENTER(0x18625e4ull);
L_18625e4:;
    g_ld64_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x14009u);
    g_st8_u(c, 0x6109u);
    g_ld64_u(c, 0x2409u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x2009u);
    g_st64_u(c, 0x509u);
    return;
}
void f_186260c(Cpu *c) {
    FN_ENTER(0x186260cull);
L_186260c:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1862614(Cpu *c) {
    FN_ENTER(0x1862614ull);
L_1862614:;
    g_st64_u(c, 0x401u);
    return;
}
void f_186261c(Cpu *c) {
    FN_ENTER(0x186261cull);
L_186261c:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x40dd09u);
    g_ld8_u(c, 0x410au);
    g_ldst_s(c, 0x1f0010au);
    g_ld64_u(c, 0x50au);
    g_stp64_d(c, 0xf92149u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_18626a4; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_18626a4; }
    g_ld8_u(c, 0x410bu);
    g_st8_u(c, 0x614bu);
    g_ld64_u(c, 0x50bu);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10bu);
    g_st64_u(c, 0x54bu);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_18626a4; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_1862674:;
    g_ld64_u(c, 0x80cu);
    g_ld8_u(c, 0x410du);
    c->x[11] = (uint64_t)(c->x[12] + (c->x[11] << 5));
    g_st8_u(c, 0x616du);
    g_ld64_u(c, 0x50cu);
    g_st64_u(c, 0x96cu);
    g_ld64_u(c, 0x10cu);
    g_st64_u(c, 0x56cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1862674; }
L_18626a4:;
    return;
}
void f_18626a8(Cpu *c) {
    FN_ENTER(0x18626a8ull);
L_18626a8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc1d8u);
    g_ld64_r(c, 1, 0x25fc1e8u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x28u);
    c->x[20] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x1ec00u);
    g_ld64_u(c, 0xa694u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x18626e8ull; f_100019c(c);
    c->x[19] = 0x2e806a0ull;
    g_addi64(c, 0x20275u);
    c->x[1] = (uint32_t)(0u | 0x20000000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1862704ull; f_183d37c(c);
    g_ld64_r(c, 0, 0x25fc1d0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1862718ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25fc3e0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1862728ull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fc1f0u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1862744ull; f_1870268(c);
    g_ld64_r(c, 8, 0x25fc3a8u);
    g_addi64(c, 0x10115u);
    g_addi64(c, 0x38280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe95u);
    c->x[30] = 0x1862760ull; f_1870268(c);
    g_ld8_u(c, 0x14288u);
    g_st8_u(c, 0xc288u);
    g_st64_u(c, 0x1e95u);
    g_ldp64_d(c, 0x115128u);
    g_st64_u(c, 0xa9fu);
    g_stp64_d(c, 0x95128u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1862788ull; f_1851bb4(c);
    g_ld64_r(c, 22, 0x25fc3a0u);
    g_ld64_u(c, 0x2c8u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_18627ac; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18627acu);
L_18627ac:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x1f400u);
    g_ld64_u(c, 0x1f021u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x18627c8ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25fc3f0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18627d8ull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fc208u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x18627f4ull; f_1870268(c);
    g_ld64_r(c, 8, 0x25fc3b8u);
    g_addi64(c, 0x10115u);
    g_addi64(c, 0x38280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe95u);
    c->x[30] = 0x1862810ull; f_1870268(c);
    g_ld8_u(c, 0x14288u);
    g_st8_u(c, 0xc288u);
    g_st64_u(c, 0x1e95u);
    g_ldp64_d(c, 0x115128u);
    g_st64_u(c, 0xa9fu);
    g_stp64_d(c, 0x95128u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1862838ull; f_1851bb4(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1862854; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1862854u);
L_1862854:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[20] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x1fc00u);
    g_ld64_u(c, 0x1f821u);
    g_ld64_u(c, 0xa694u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1862874ull; f_100019c(c);
    g_ld64_r(c, 21, 0x25fc230u);
    c->x[1] = 0x1cf06c4ull;
    c->x[3] = (uint32_t)(0xea60u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1862894ull; f_1845b08(c);
    g_ld64_r(c, 0, 0x25fc400u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x18628a8ull; f_100019c(c);
    g_ld64_r(c, 8, 0x25fc408u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x10ce68u);
    c->x[8] = (uint64_t)(0ull | 0x100000001ull);
    g_st64_u(c, 0x668u);
    g_ld64_r(c, 0, 0x25fc410u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x18628d4ull; f_100019c(c);
    g_ld64_r(c, 19, 0x25fc418u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18628e4ull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fc280u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1862900ull; f_1870268(c);
    g_ld64_r(c, 8, 0x25fc3c0u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x38260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe74u);
    c->x[30] = 0x186291cull; f_1870268(c);
    g_ld8_u(c, 0x14268u);
    g_st8_u(c, 0xc268u);
    g_st64_u(c, 0x1e74u);
    g_ldp64_d(c, 0x114d28u);
    g_st64_u(c, 0xa7fu);
    g_stp64_d(c, 0x94d28u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1862944ull; f_1851bb4(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1862960; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1862960u);
L_1862960:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x21000u);
    g_ld64_u(c, 0x20c21u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x186297cull; f_100019c(c);
    g_ld64_r(c, 19, 0x25fc428u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186298cull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fc2a8u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18629a8ull; f_1870268(c);
    g_ld64_r(c, 8, 0x25fc3c8u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x38260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe74u);
    c->x[30] = 0x18629c4ull; f_1870268(c);
    g_ld8_u(c, 0x14268u);
    g_st8_u(c, 0xc268u);
    g_st64_u(c, 0x1e74u);
    g_ldp64_d(c, 0x114d28u);
    g_st64_u(c, 0xa7fu);
    g_stp64_d(c, 0x94d28u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18629ecull; f_1851bb4(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1862a08; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1862a08u);
L_1862a08:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x21800u);
    g_ld64_u(c, 0x21421u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1862a24ull; f_100019c(c);
    g_ld64_r(c, 19, 0x25fc438u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1862a34ull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fc318u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1862a50ull; f_1870268(c);
    g_ld64_r(c, 8, 0x25fc3d0u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x38260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe74u);
    c->x[30] = 0x1862a6cull; f_1870268(c);
    g_ld8_u(c, 0x14268u);
    g_st8_u(c, 0xc268u);
    g_st64_u(c, 0x1e74u);
    g_ldp64_d(c, 0x114d28u);
    g_st64_u(c, 0xa7fu);
    g_stp64_d(c, 0x94d28u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1862a94ull; f_1851bb4(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1862ab0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1862ab0u);
L_1862ab0:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[19] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x22000u);
    g_ld64_u(c, 0x21c21u);
    g_ld64_u(c, 0xa673u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1862ad0ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25fc258u);
    c->x[1] = 0x1cf08f1ull;
    c->x[3] = (uint32_t)(0xea60u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1862af0ull; f_1845b08(c);
    g_ld64_r(c, 0, 0x25fc400u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_100019c(c));
}
void f_1862b10(Cpu *c) {
    FN_ENTER(0x1862b10ull);
L_1862b10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_st32_u(c, 0x801u);
    g_ld64_r(c, 8, 0x25fc448u);
    g_st64_u(c, 0x81fu);
    g_st8_u(c, 0x601fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 20, 0x25fb1d0u);
    c->x[19] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0xee73u);
    g_addi64(c, 0x70275u);
    if ((uint32_t)c->x[8] == 0) { goto L_1862b8c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1862b68ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1862b8c; }
    g_ld64_u(c, 0x4a6au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1862bec; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68115u);
L_1862b8c:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1862c04; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1862c04; }
    g_ld8_u(c, 0x288u);
    g_addi64(c, 0x70274u);
    if ((uint32_t)c->x[8] == 0) { goto L_1862bdc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1862bb8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1862bdc; }
    g_ld64_u(c, 0x4a6au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1862c14; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68114u);
L_1862bdc:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1862c30; }
    g_ld64_u(c, 0x908u);
    goto L_1862c30;
L_1862bec:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1862c04ull; f_183dde0(c);
L_1862c04:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1864e2c(c));
L_1862c14:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1862c2cull; f_183dde0(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1862c30:;
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1862c58; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1862c5c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1862c60;
L_1862c58:;
    c->excl_addr = ~0ull;
L_1862c5c:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1862c60:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1862c94; }
L_1862c64:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1862c84; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1862c88; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1862c8c;
L_1862c84:;
    c->excl_addr = ~0ull;
L_1862c88:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1862c8c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if (((c->x[11] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1862c64; }
L_1862c94:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1862ca4(Cpu *c) {
    FN_ENTER(0x1862ca4ull);
L_1862ca4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x70293u);
    if ((uint32_t)c->x[8] == 0) { goto L_1862d00; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1862cdcull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1862d00; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1862d18; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68113u);
L_1862d00:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x900u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1862d18:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1862d30ull; f_183dde0(c);
    TAIL_CALL(f_1862d30(c));
}
void f_1862d30(Cpu *c) {
    FN_ENTER(0x1862d30ull);
L_1862d30:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1862d4cull; f_1859468(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1862d58ull; f_186c3fc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1862d68(Cpu *c) {
    FN_ENTER(0x1862d68ull);
L_1862d68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x22508u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1862e18; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1862db8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1862dbc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1862dc0;
L_1862db8:;
    c->excl_addr = ~0ull;
L_1862dbc:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1862dc0:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1862df4; }
L_1862dc4:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1862de4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1862de8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1862dec;
L_1862de4:;
    c->excl_addr = ~0ull;
L_1862de8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1862dec:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1862dc4; }
L_1862df4:;
    if ((uint32_t)c->x[9] != 0) { goto L_1862e14; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1862e14; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1862e14u);
L_1862e14:;
    g_st64_u(c, 0xa7fu);
L_1862e18:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x70293u);
    if ((uint32_t)c->x[8] == 0) { goto L_1862e68; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1862e44ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1862e68; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1862e78; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68113u);
L_1862e68:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_1862e90; }
    g_ld64_u(c, 0x900u);
    goto L_1862e94;
L_1862e78:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1862e90ull; f_183dde0(c);
L_1862e90:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1862e94:;
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1862ebc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1862ec0; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1862ec4;
L_1862ebc:;
    c->excl_addr = ~0ull;
L_1862ec0:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1862ec4:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1862ef8; }
L_1862ec8:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1862ee8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1862eec; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1862ef0;
L_1862ee8:;
    c->excl_addr = ~0ull;
L_1862eec:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1862ef0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1862ec8; }
L_1862ef8:;
    if ((uint32_t)c->x[9] != 0) { goto L_1862f04; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1862f10; }
L_1862f04:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1862f10:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1862f2c(Cpu *c) {
    FN_ENTER(0x1862f2cull);
L_1862f2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc450u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1862f64ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1862f78u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1862f80ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1862f88ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1851d24(c));
}
void f_1862f9c(Cpu *c) {
    FN_ENTER(0x1862f9cull);
L_1862f9c:;
    return;
}
void f_1862fa0(Cpu *c) {
    FN_ENTER(0x1862fa0ull);
L_1862fa0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1862fbcull; f_1862b10(c);
    g_ld64_r(c, 8, 0x25fc458u);
    g_st64_u(c, 0x1a7fu);
    g_stp64_d(c, 0x94fffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x360u);
    g_st64_u(c, 0x227fu);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1862fe0ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_1862ff8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1862ff4ull; f_1859b18(c);
    g_mov64(c, 0x288u);
L_1862ff8:;
    c->x[0] = (uint32_t)(0x28u);
    g_st64_u(c, 0x1668u);
    c->x[30] = 0x1863004ull; f_183c6d4(c);
    if (c->x[0] == 0) { goto L_1863018; }
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x10cd1fu);
    g_st64_u(c, 0x408u);
    g_stp64_d(c, 0x7027fu);
L_1863018:;
    g_st64_u(c, 0x1a60u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x1863024ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1863038; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1863038ull; f_185f100(c);
L_1863038:;
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x1274u);
    c->x[30] = 0x1863048ull; f_1859468(c);
    c->x[0] = (uint32_t)(0x7530u);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x1e7fu);
    c->x[30] = 0x1863058ull; f_1843ebc(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x2268u);
    c->x[30] = 0x1863064ull; f_1858070(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x70293u);
    if ((uint32_t)c->x[8] == 0) { goto L_18630b4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1863090ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18630b4; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1863104; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68113u);
L_18630b4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x913u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x18630c8ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18630dc; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18630dcull; f_185f100(c);
L_18630dc:;
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18630e8ull; f_1859468(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18630f4ull; f_186c3fc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_1863104:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186311cull; f_183dde0(c);
    TAIL_CALL(f_186311c(c));
}
void f_186311c(Cpu *c) {
    FN_ENTER(0x186311cull);
L_186311c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x22d08u);
    g_ld64_u(c, 0x1674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1863154; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x186314cull; f_1859b48(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1863154ull; f_183c718(c);
L_1863154:;
    g_ld64_u(c, 0x1a74u);
    if (c->x[20] == 0) { goto L_1863170; }
    g_ld64_u(c, 0xa81u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x1863168ull; f_186f9c0(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1863170ull; f_183c718(c);
L_1863170:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_1863184; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1863184u);
L_1863184:;
    c->x[30] = 0x1863188ull; f_18580f0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1862d68(c));
}
void f_1863198(Cpu *c) {
    FN_ENTER(0x1863198ull);
L_1863198:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18631acull; f_186311c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18631bc(Cpu *c) {
    FN_ENTER(0x18631bcull);
L_18631bc:;
    g_ld64_u(c, 0x1000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5902u);
    TAIL_CALL(rt_br(c, 2));
}
void f_18631cc(Cpu *c) {
    FN_ENTER(0x18631ccull);
L_18631cc:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_st64_u(c, 0xfe6u);
    g_ld64_r(c, 28, 0x25fb1d0u);
    c->x[19] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x3au);
    g_mov64(c, 0x19u);
    g_ld8_u(c, 0x388u);
    g_ld64_u(c, 0xee73u);
    g_mov64(c, 0xf7u);
    g_addi64(c, 0x2827bu);
    if ((uint32_t)c->x[8] == 0) { goto L_186325c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1863238ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186325c; }
    g_ld64_u(c, 0x4a6au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1863274; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x2011bu);
L_186325c:;
    g_ld64_u(c, 0x368u);
    if (c->x[8] == 0) { goto L_186328c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186328c; }
    g_ld64_u(c, 0x91bu);
    goto L_1863290;
L_1863274:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186328cull; f_183dde0(c);
L_186328c:;
    c->x[27] = (uint64_t)(0ull | 0ull);
L_1863290:;
    g_ldst_s(c, 0x78df68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x18632a0u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x18632a8ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1863304; }
    g_ld8_u(c, 0x388u);
    g_addi64(c, 0x2827cu);
    if ((uint32_t)c->x[8] == 0) { goto L_18632ec; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18632c8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18632ec; }
    g_ld64_u(c, 0x4a6au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186330c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x2011cu);
L_18632ec:;
    g_ld64_u(c, 0x388u);
    if (c->x[8] == 0) { goto L_1863324; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1863324; }
    g_ld64_u(c, 0x91cu);
    goto L_1863328;
L_1863304:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1863378;
L_186330c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1863324ull; f_183dde0(c);
L_1863324:;
    c->x[28] = (uint64_t)(0ull | 0ull);
L_1863328:;
    c->x[0] = (uint32_t)(0x2a0u);
    c->x[30] = 0x1863330ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1863364; }
    g_ld64_u(c, 0xba8u);
    g_ld32_u(c, 0x6341u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xfe7u);
    g_mov64(c, 0x322u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x2c4u);
    g_mov64(c, 0x2a5u);
    g_mov64(c, 0x286u);
    g_stp64_d(c, 0x17d17u);
    c->x[30] = 0x1863364ull; f_1863af8(c);
L_1863364:;
    g_mov64(c, 0x380u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1863374ull; f_1848584(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_1863378:;
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x1863388u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18633ac(Cpu *c) {
    FN_ENTER(0x18633acull);
L_18633ac:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x5bf7u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0xb0de89u);
    g_ldst_s(c, 0x1f01e88u);
    g_mov64(c, 0x10bu);
    g_ldst_s(c, 0x10dd6cu);
    if (c->x[12] == 0) { goto L_186345c; }
    g_mov64(c, 0x16au);
L_18633e4:;
    g_ld64_u(c, 0x118du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_CS(c)) { goto L_18633fc; }
    g_ld64_u(c, 0x58cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18633e4; }
    goto L_1863408;
L_18633fc:;
    g_mov64(c, 0x18au);
    g_ld64_u(c, 0x18cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18633e4; }
L_1863408:;
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_EQ(c)) { goto L_186345c; }
    g_ld64_u(c, 0x114bu);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_HI(c)) { goto L_186345c; }
    g_ld64_u(c, 0x1549u);
    if (c->x[9] == 0) { goto L_186345c; }
    g_ld64_u(c, 0x5e68u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x5e68u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1863628; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186362c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1863630;
L_186345c:;
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1863664; }
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1863470ull; f_1956450(c);
    c->x[1] = (uint32_t)(0xau);
    g_addi64(c, 0x403e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1863480ull; f_1859538(c);
    g_ld64_u(c, 0x5268u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0xc0275u);
    g_addi64(c, 0x1b0262u);
    g_addi64(c, 0xa8263u);
    g_addi64(c, 0x178265u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x284u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xa268u);
    c->x[30] = 0x18634b4ull; f_185f7bc(c);
    g_st64_u(c, 0x7f3u);
    g_ld64_r(c, 1, 0x25fc460u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18634d0ull; f_184d4f8(c);
    g_ld64_u(c, 0x5268u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x2914u);
    g_ld32_u(c, 0x9282u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18634f0ull; f_184cbe0(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x18634f8ull; f_19566c8(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x282f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_186354c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1863528ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186354c; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1863564; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_186354c:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_186357c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186357c; }
    g_ld64_u(c, 0x916u);
    goto L_1863580;
L_1863564:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186357cull; f_183dde0(c);
L_186357c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1863580:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1863590u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7909u);
    g_addi64(c, 0x283e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x18635b8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18635c8u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x18635d0ull; f_1840e04(c);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc468u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x37d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x77d1fu);
    c->x[30] = 0x1863600ull; f_184f23c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1863608ull; f_184f28c(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1863610ull; f_1956630(c);
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x5bf7u);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_addi64(c, 0xf03ffu);
    return;
L_1863628:;
    c->excl_addr = ~0ull;
L_186362c:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1863630:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1863664; }
L_1863634:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1863654; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1863658; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186365c;
L_1863654:;
    c->excl_addr = ~0ull;
L_1863658:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186365c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1863634; }
L_1863664:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ld64_u(c, 0x5bf7u);
    g_ldp64_d(c, 0x317eb6u);
    g_addi64(c, 0xf03ffu);
    TAIL_CALL(f_1863710(c));
}
void f_1863680(Cpu *c) {
    FN_ENTER(0x1863680ull);
L_1863680:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc470u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x178260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0xc04e88u);
    c->x[30] = 0x18636acull; f_184b854(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18636b4ull; f_185c4ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_184f228(c));
}
void f_18636c4(Cpu *c) {
    FN_ENTER(0x18636c4ull);
L_18636c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc470u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x178260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0xc04e88u);
    c->x[30] = 0x18636f0ull; f_184b854(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18636f8ull; f_185c4ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1863700ull; f_184f228(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_1863710(Cpu *c) {
    FN_ENTER(0x1863710ull);
L_1863710:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x186372cull; f_1849114(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_186377c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1863758ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186377c; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18637d4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_186377c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0x9a61u);
    c->x[30] = 0x1863790ull; f_1849074(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_18637c0; }
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x18637acull; f_1840d80(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18637c0ull; f_184cc2c(c);
L_18637c0:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_18637d4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18637ecull; f_183dde0(c);
    TAIL_CALL(f_18637ec(c));
}
void f_18637ec(Cpu *c) {
    FN_ENTER(0x18637ecull);
L_18637ec:;
    g_ld64_u(c, 0x20u);
    TAIL_CALL(f_1850f6c(c));
}
void f_18637f4(Cpu *c) {
    FN_ENTER(0x18637f4ull);
L_18637f4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_186380c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_1863814; }
    g_ld64_u(c, 0x2800u);
    return;
L_186380c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1863814:;
    g_ld64_u(c, 0x2c00u);
    return;
}
void f_186381c(Cpu *c) {
    FN_ENTER(0x186381cull);
L_186381c:;
    g_addi64(c, 0x1307ffu);
    g_stp64_d(c, 0x397f3cu);
    g_stp64_d(c, 0x3d7ef8u);
    g_stp64_d(c, 0x417eb6u);
    g_stp64_d(c, 0x457e74u);
    g_stp64_d(c, 0x497fddu);
    g_addi64(c, 0x1203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xd668u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1863ad4; }
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x787aau);
    g_ld64_u(c, 0x77108u);
    g_ld64_u(c, 0x7d129u);
    g_addi64(c, 0x10116u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x8148u);
    g_addi64(c, 0x10134u);
    g_ldst_s(c, 0x1880fb6u);
    stl32(c, c->x[8], c->x[21]);
    g_ldst_s(c, 0x19403bfu);
    g_ldst_s(c, 0x1880fb4u);
    c->x[30] = 0x1863880ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x787a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1863890ull; f_184b538(c);
    g_ld64_u(c, 0x5268u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x1500u);
    g_addi64(c, 0x178261u);
    g_addi64(c, 0x787a2u);
    c->x[30] = 0x18638a8ull; f_1859bb4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18639cc; }
    g_addi64(c, 0x803e0u);
    c->x[30] = 0x18638b4ull; f_1850f88(c);
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x23f6u);
    stl32(c, c->x[8], c->x[21]);
    g_st8_u(c, 0x133ffu);
    g_st64_u(c, 0x23f4u);
    c->x[30] = 0x18638d0ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x403e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18638e0ull; f_184b538(c);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x787a1u);
    c->x[30] = 0x18638ecull; f_184a68c(c);
    g_addi64(c, 0x803e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x18638f8ull; f_1851458(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x103e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x1863908ull; f_184b0e8(c);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x783e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x186391cull; f_184b24c(c);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x403e1u);
    c->x[30] = 0x1863928ull; f_184b2b8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1863930ull; f_183d4d8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1863938ull; f_183d9dc(c);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x1863940ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1863978; }
    g_ld64_u(c, 0x5675u);
    g_ld64_u(c, 0x3ff6u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x186395cull; f_183d4e0(c);
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x803e4u);
    g_addi64(c, 0x3e5u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x1863978ull; f_185eef8(c);
L_1863978:;
    g_ld64_u(c, 0x5276u);
    g_mov64(c, 0x2d7u);
    g_ld64_u(c, 0x3ff8u);
    g_ldst_s(c, 0x10def9u);
    if (c->x[25] == 0) { goto L_18639e0; }
    g_addi64(c, 0x102d7u);
    goto L_186399c;
L_1863994:;
    g_mov64(c, 0x337u);
    g_mov64(c, 0x119u);
L_186399c:;
    g_ld64_u(c, 0x1328u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_LS(c)) { goto L_18639b4; }
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1863994; }
    goto L_18639e8;
L_18639b4:;
    if (COND_CS(c)) { goto L_18639ec; }
    g_mov64(c, 0x337u);
    g_ldst_s(c, 0x8dee8u);
    if (c->x[8] == 0) { goto L_18639ec; }
    g_mov64(c, 0x119u);
    __asm__ volatile("" ::: "memory"); goto L_186399c;
L_18639cc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18639d4ull; f_1863710(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x18639dcull; f_184b854(c);
    goto L_1863adc;
L_18639e0:;
    g_mov64(c, 0x2f9u);
    goto L_18639ec;
L_18639e8:;
    g_mov64(c, 0x337u);
L_18639ec:;
    g_ld64_u(c, 0x2f5u);
    if (c->x[21] != 0) { goto L_1863a3c; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x18639fcull; f_183e548(c);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x957f8u);
    g_stp64_d(c, 0x157ffu);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xab9u);
    g_st64_u(c, 0x2f5u);
    g_ld64_u(c, 0x6c8u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1863a28; }
    g_st64_u(c, 0x6c8u);
    g_ld64_u(c, 0x2e1u);
L_1863a28:;
    g_ld64_u(c, 0xac0u);
    c->x[30] = 0x1863a30ull; f_1030558(c);
    g_ld64_u(c, 0xec8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xec8u);
L_1863a3c:;
    g_st64_u(c, 0x16b4u);
    g_ld64_u(c, 0x5e68u);
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x5e68u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1863a78; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1863a7c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1863a80;
L_1863a78:;
    c->excl_addr = ~0ull;
L_1863a7c:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1863a80:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1863ab4; }
L_1863a84:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1863aa4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1863aa8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1863aac;
L_1863aa4:;
    c->excl_addr = ~0ull;
L_1863aa8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1863aac:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1863a84; }
L_1863ab4:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1863abcull; f_184a73c(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1863ac4ull; f_184b854(c);
    g_addi64(c, 0x803e0u);
    c->x[30] = 0x1863accull; f_1851394(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x1863ad4ull; f_184b854(c);
L_1863ad4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1863adcull; f_1863710(c);
L_1863adc:;
    g_ldp64_d(c, 0x497fddu);
    g_ldp64_d(c, 0x457e74u);
    g_ldp64_d(c, 0x417eb6u);
    g_ldp64_d(c, 0x3d7ef8u);
    g_ldp64_d(c, 0x397f3cu);
    g_addi64(c, 0x1303ffu);
    return;
}
void f_1863af8(Cpu *c) {
    FN_ENTER(0x1863af8ull);
L_1863af8:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ldp64_d(c, 0x5777cu);
    g_mov64(c, 0x59u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0xf6u);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1863b48ull; f_184f1ac(c);
    g_ld64_r(c, 8, 0x25fc478u);
    g_st32_u(c, 0x9a7au);
    g_st64_u(c, 0x5279u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xa8260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1863b68ull; f_184c630(c);
    g_addi64(c, 0x130260u);
    c->x[30] = 0x1863b70ull; f_1850f88(c);
    g_addi64(c, 0x158260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1863b7cull; f_18417d0(c);
    g_addi64(c, 0x190260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xc67bu);
    g_stp64_d(c, 0x5b4effu);
    g_stp64_d(c, 0x5f4edcu);
    c->x[30] = 0x1863b94ull; f_185c400(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x248276u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x12668u);
    g_addi64(c, 0x250268u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[10]);
    g_addi64(c, 0x10128u);
    g_st8_u(c, 0x9527fu);
    g_st64_u(c, 0x12668u);
    c->x[30] = 0x1863bccull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1863bdcull; f_184b538(c);
    g_st64_u(c, 0x14275u);
    c->x[21] = 0x1ce0aeeull;
    g_addi64(c, 0x288260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1863bf4ull; f_18416c0(c);
    g_ld64_r(c, 8, 0x25fc240u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x14e68u);
    hle_strlen(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_addi64(c, 0x5000u);
    c->x[30] = 0x1863c18ull; f_183e548(c);
    g_ldst_s(c, 0x44816u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xb660u);
    c->x[30] = 0x1863c28ull; f_1993a28(c);
    g_ld64_r(c, 8, 0x25fc048u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25fc480u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xff5u);
    g_stp64_d(c, 0x37fe8u);
    c->x[30] = 0x1863c54ull; f_184f23c(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1863c74(Cpu *c) {
    FN_ENTER(0x1863c74ull);
L_1863c74:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x33f5u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5268u);
    g_ld64_u(c, 0x14262u);
    g_ldp64_d(c, 0x5d4ce4u);
    c->x[21] = (uint32_t)(0x80010000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xdu);
    g_addi64(c, 0x158263u);
    g_addi64(c, 0x248265u);
    g_ld64_u(c, 0x1109u);
    g_ld64_u(c, 0x2128u);
    g_st64_u(c, 0x10a68u);
    g_ldp64_d(c, 0x614d06u);
    g_ld64_u(c, 0x1120u);
    g_addi64(c, 0x190274u);
    if (c->x[8] == 0) { goto L_1863cf4; }
    g_addi64(c, 0x288269u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x17d28u);
    c->x[30] = 0x1863cd4ull; f_185fdf8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1863d00; }
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13f5u);
    c->x[30] = 0x1863ce8ull; f_1840d80(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x303e2u);
    goto L_1863db4;
L_1863cf4:;
    g_mov64(c, 0x281u);
    c->x[30] = 0x1863cfcull; f_185fae0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1863d9c; }
L_1863d00:;
    g_ld32_u(c, 0x1a668u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1863d68; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1863d14ull; f_184f28c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1863d1cull; f_183c6d4(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_1863d48; }
    g_ld64_r(c, 9, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc488u);
    c->x[11] = 0x1ce0aeeull;
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x12149u);
L_1863d48:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x33f5u);
    g_ldp64_d(c, 0x217fddu);
    g_mov64(c, 0x102u);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    TAIL_CALL(f_184f298(c));
L_1863d68:;
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc488u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x57d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x97d1fu);
    c->x[30] = 0x1863d98ull; f_184f23c(c);
    goto L_1863dbc;
L_1863d9c:;
    g_addi64(c, 0x387a0u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13f5u);
    c->x[30] = 0x1863dacull; f_1840d80(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x387a2u);
L_1863db4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1863dbcull; f_1863e64(c);
L_1863dbc:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x33f5u);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1863dd0(Cpu *c) {
    FN_ENTER(0x1863dd0ull);
L_1863dd0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc478u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xb668u);
    if (c->x[8] == 0) { goto L_1863e00; }
    g_addi64(c, 0x4500u);
    c->x[30] = 0x1863e00ull; f_183e58c(c);
L_1863e00:;
    g_addi64(c, 0x288260u);
    c->x[30] = 0x1863e08ull; f_18418cc(c);
    g_addi64(c, 0x248260u);
    c->x[30] = 0x1863e10ull; f_184b854(c);
    g_addi64(c, 0x190260u);
    c->x[30] = 0x1863e18ull; f_185c4ac(c);
    g_addi64(c, 0x158260u);
    c->x[30] = 0x1863e20ull; f_18418cc(c);
    g_addi64(c, 0x130260u);
    c->x[30] = 0x1863e28ull; f_1851394(c);
    g_addi64(c, 0xa8260u);
    c->x[30] = 0x1863e30ull; f_184c6dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_184f228(c));
}
void f_1863e40(Cpu *c) {
    FN_ENTER(0x1863e40ull);
L_1863e40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1863e54ull; f_1863dd0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1863e64(Cpu *c) {
    FN_ENTER(0x1863e64ull);
L_1863e64:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x54u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1863e8cull; f_1849114(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_addi64(c, 0x282f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_1863edc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1863eb8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1863edc; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1863f44; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_1863edc:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0x9aa1u);
    c->x[30] = 0x1863ef0ull; f_1849074(c);
    if (c->x[0] == 0) { goto L_1863f2c; }
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ldp64_d(c, 0x37d09u);
    g_addi64(c, 0x183e2u);
    g_stp64_d(c, 0x97d09u);
    g_ld64_u(c, 0x3e8u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x1863f2cull; f_184cc2c(c);
L_1863f2c:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_1863f44:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1863f5cull; f_183dde0(c);
    TAIL_CALL(f_1863f5c(c));
}
void f_1863f5c(Cpu *c) {
    FN_ENTER(0x1863f5cull);
L_1863f5c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1a668u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1863ff0; }
    g_ld64_u(c, 0x14260u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x383e1u);
    g_st8_u(c, 0xe3e8u);
    c->x[30] = 0x1863f90ull; f_1840de8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1864014; }
    g_ld64_u(c, 0x14274u);
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbu);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x1863fb0ull; f_1840d80(c);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1863fbcull; f_1840e48(c);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc490u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xf7d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x137d1fu);
    c->x[30] = 0x1863fecull; f_184f23c(c);
    goto L_186403c;
L_1863ff0:;
    g_ld64_u(c, 0xf668u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0xf268u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xee68u);
    g_st64_u(c, 0x7e8u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x83e2u);
    goto L_1864034;
L_1864014:;
    g_ld64_u(c, 0xf668u);
    g_ld32_u(c, 0x1a661u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0xf268u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0xee68u);
    g_st64_u(c, 0x13e8u);
    g_addi64(c, 0x203e2u);
L_1864034:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x186403cull; f_1863e64(c);
L_186403c:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_186404c(Cpu *c) {
    FN_ENTER(0x186404cull);
L_186404c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x14e60u);
    if (c->x[0] == 0) { goto L_1864080; }
    g_ldp64_d(c, 0x5b4d02u);
    g_ld64_u(c, 0x101u);
    g_addi64(c, 0x130263u);
    c->x[30] = 0x186407cull; f_1849130(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18640b4; }
L_1864080:;
    g_addi64(c, 0x288274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186408cull; f_184206c(c);
    if (c->x[0] == 0) { goto L_18640f8; }
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x130275u);
    c->x[30] = 0x18640a0ull; f_185128c(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18640acull; f_18490dc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18640b4ull; f_1851394(c);
L_18640b4:;
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc498u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x77d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xb7d1fu);
    c->x[30] = 0x18640e4ull; f_184f23c(c);
L_18640e4:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
L_18640f8:;
    g_ld64_r(c, 8, 0x25fc090u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1864138; }
    g_ldp64_d(c, 0x5b4d01u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x130274u);
    c->x[30] = 0x186411cull; f_1859dc8(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1864128ull; f_18490dc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1864130ull; f_1851394(c);
    g_addi64(c, 0xa8274u);
    goto L_1864164;
L_1864138:;
    g_ld64_u(c, 0x5268u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x2108u);
    g_st64_u(c, 0x9668u);
    g_ldp64_d(c, 0x5b4d02u);
    g_ld64_u(c, 0x101u);
    g_addi64(c, 0xa8274u);
    g_addi64(c, 0x130263u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1864160ull; f_1859d90(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18641c0; }
L_1864164:;
    g_ld32_u(c, 0xbe68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18640b4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1864178ull; f_184f28c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1864180ull; f_183c6d4(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_18641ac; }
    g_ld64_r(c, 9, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc498u);
    c->x[11] = 0x1ce0aeeull;
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x12149u);
L_18641ac:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x18641bcull; f_184f298(c);
    __asm__ volatile("" ::: "memory"); goto L_18640e4;
L_18641c0:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18641d8ull; f_1840d80(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18641e8ull; f_1863e64(c);
    __asm__ volatile("" ::: "memory"); goto L_18640e4;
}
void f_18641ec(Cpu *c) {
    FN_ENTER(0x18641ecull);
L_18641ec:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0xbe68u);
    g_ld64_u(c, 0x4929u);
    g_ld8_u(c, 0x129u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_186422c; }
    g_addi64(c, 0x288260u);
    c->x[30] = 0x1864228ull; f_184206c(c);
    if (c->x[0] == 0) { goto L_1864360; }
L_186422c:;
    g_ld64_u(c, 0x5268u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x1500u);
    g_addi64(c, 0x130274u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1864244ull; f_1859b78(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x587aau);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x1a80fa8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[10], c->x[8]);
    g_addi64(c, 0x10128u);
    g_ldst_s(c, 0x1b403bfu);
    g_ldst_s(c, 0x1a80fa8u);
    c->x[30] = 0x186427cull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x587a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186428cull; f_184b538(c);
    g_ld64_u(c, 0x5268u);
    g_ld64_u(c, 0x1108u);
    g_ld64_u(c, 0x1500u);
    g_addi64(c, 0x248261u);
    g_addi64(c, 0x587a2u);
    c->x[30] = 0x18642a4ull; f_1859bb4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1864308; }
    g_ld64_u(c, 0x14e60u);
    if (c->x[0] == 0) { goto L_18642c0; }
    g_ldp64_d(c, 0x5b4d02u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x18642c0ull; f_18493a0(c);
L_18642c0:;
    g_ld64_u(c, 0x14274u);
    c->x[21] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x503e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0bb5u);
    c->x[30] = 0x18642d8ull; f_1840d80(c);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18642e4ull; f_1840e48(c);
    g_ld32_u(c, 0x1a674u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x503e1u);
    g_st32_u(c, 0x53f5u);
    c->x[30] = 0x18642f8ull; f_1840d80(c);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    goto L_1864350;
L_1864308:;
    g_ld64_u(c, 0x14274u);
    c->x[21] = (uint32_t)(0x80030000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x65u);
    g_addi64(c, 0x503e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0bb5u);
    c->x[30] = 0x1864324ull; f_1840d80(c);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1864330ull; f_1840e48(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x5u);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x503e1u);
    g_st32_u(c, 0x53e8u);
    c->x[30] = 0x1864344ull; f_1840d80(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x260u);
L_1864350:;
    c->x[30] = 0x1864354ull; f_1863e64(c);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x186435cull; f_184b854(c);
    goto L_1864388;
L_1864360:;
    g_ld64_u(c, 0x8268u);
    g_ld32_u(c, 0xbe61u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x7e68u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x7a68u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1864388ull; f_1863e64(c);
L_1864388:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_186439c(Cpu *c) {
    FN_ENTER(0x186439cull);
L_186439c:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0xab7u);
    g_mov64(c, 0x54u);
    g_addi64(c, 0x10281u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18643d0ull; f_184b258(c);
    c->x[0] = (uint32_t)(0xffffffffu);
    c->x[30] = 0x18643d8ull; f_1840018(c);
    g_st32_u(c, 0x2c0u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x18643e4ull; f_184a5e8(c);
    g_ld64_u(c, 0x1ea8u);
    g_addi64(c, 0x403e0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1864400ull; f_184b240(c);
    if (c->x[23] == 0) { goto L_1864410; }
    g_ld32_u(c, 0x1ae8u);
    g_st32_u(c, 0xbe8u);
    goto L_1864414;
L_1864410:;
    g_st32_u(c, 0xbffu);
L_1864414:;
    g_addi64(c, 0x403e0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1864428ull; f_184b240(c);
    g_addi64(c, 0x403e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1864440ull; f_184b240(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8108u);
    stl32(c, c->x[8], c->x[23]);
    g_addi64(c, 0x10128u);
    g_st8_u(c, 0x53ffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1864474ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1864484ull; f_184b538(c);
    g_ld64_u(c, 0x16a0u);
    g_ld64_u(c, 0x2be1u);
    g_addi64(c, 0x58283u);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x1864498ull; f_1859c20(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18644a4ull; f_184b258(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18644acull; f_184b854(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x18644b4ull; f_184a73c(c);
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18644cc(Cpu *c) {
    FN_ENTER(0x18644ccull);
L_18644cc:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x2107ffu);
    g_st64_u(c, 0xbe4u);
    c->x[26] = (uint64_t)(0x25fb000ull);
    c->x[27] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7735au);
    g_ld64_u(c, 0x7d37bu);
    g_addi64(c, 0x887a8u);
    g_addi64(c, 0xd03f9u);
    g_addi64(c, 0x10357u);
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x10374u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x18u);
    g_st64_u(c, 0x8737u);
    stl32(c, c->x[8], c->x[28]);
    g_ldst_s(c, 0x18403bfu);
    g_st64_u(c, 0x8734u);
    c->x[30] = 0x186453cull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x887a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186454cull; f_184b538(c);
    g_addi64(c, 0x887a1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1864558ull; f_184b2b8(c);
    g_addi64(c, 0xb87a0u);
    g_addi64(c, 0x887a1u);
    c->x[30] = 0x1864564ull; f_184a68c(c);
    g_addi64(c, 0xf07a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x5337u);
    stl32(c, c->x[8], c->x[28]);
    g_ldst_s(c, 0x11c03bfu);
    g_st64_u(c, 0x5334u);
    c->x[30] = 0x1864580ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0xf07a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1864590ull; f_184b538(c);
    g_addi64(c, 0xb87a0u);
    g_addi64(c, 0xf07a1u);
    c->x[30] = 0x186459cull; f_184b2b8(c);
    g_ld64_u(c, 0x6728u);
    g_ldp64_d(c, 0x2d6449u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x1483e0u);
    c->x[30] = 0x18645b0ull; f_1850fc4(c);
    g_addi64(c, 0x1103e8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x2337u);
    stl32(c, c->x[8], c->x[28]);
    g_st8_u(c, 0x473ffu);
    g_st64_u(c, 0x2334u);
    c->x[30] = 0x18645ccull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x1103e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18645dcull; f_184b538(c);
    g_addi64(c, 0xb87a0u);
    g_addi64(c, 0x1103e1u);
    c->x[30] = 0x18645e8ull; f_184b2b8(c);
    g_ld8_u(c, 0x2308u);
    if ((uint32_t)c->x[8] != 0) { goto L_1864764; }
    g_ldst_s(c, 0x15013a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1864764; }
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x1864600ull; f_183c6d4(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_1864618; }
    g_ld64_u(c, 0x1ec2u);
    g_addi64(c, 0x1103e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1864618ull; f_185ee88(c);
L_1864618:;
    g_ld64_u(c, 0x16c1u);
    g_addi64(c, 0x1483e2u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1864628ull; f_185f030(c);
    g_addi64(c, 0x1083e0u);
    c->x[30] = 0x1864630ull; f_183d4d8(c);
    g_addi64(c, 0x1083e0u);
    c->x[30] = 0x1864638ull; f_183d9dc(c);
    g_addi64(c, 0x802e1u);
    g_addi64(c, 0xd03e0u);
    c->x[30] = 0x1864644ull; f_183d4e0(c);
    g_addi64(c, 0x1083e0u);
    g_addi64(c, 0xd03e1u);
    c->x[30] = 0x1864650ull; f_183d590(c);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd4c1u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_LT(c)) { goto L_1864668; }
    if (c->x[23] != 0) { goto L_1864754; }
    goto L_1864764;
L_1864668:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1864670ull; f_185f0f8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1864750; }
    g_addi64(c, 0xd03e8u);
    g_addi64(c, 0x10354u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x1037bu);
    g_st64_u(c, 0x334u);
    stl32(c, c->x[8], c->x[26]);
    g_st8_u(c, 0x373ffu);
    g_st64_u(c, 0x33bu);
    c->x[30] = 0x186469cull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0xd03e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18646acull; f_184b538(c);
    g_addi64(c, 0xd03e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18646b8ull; f_184b2b8(c);
    g_addi64(c, 0x983e8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4ff4u);
    stl32(c, c->x[8], c->x[26]);
    g_st8_u(c, 0x293ffu);
    g_st64_u(c, 0x4ffbu);
    c->x[30] = 0x18646d4ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x983e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18646e4ull; f_184b538(c);
    g_ld64_u(c, 0x16c0u);
    g_addi64(c, 0x582e3u);
    g_addi64(c, 0xd03e1u);
    g_addi64(c, 0x983e2u);
    c->x[30] = 0x18646f8ull; f_1859cc4(c);
    g_addi64(c, 0x683e0u);
    g_addi64(c, 0x983e1u);
    c->x[30] = 0x1864704ull; f_184a68c(c);
    g_addi64(c, 0x683e0u);
    g_addi64(c, 0x583e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1864718ull; f_184b24c(c);
    g_addi64(c, 0x683e0u);
    g_addi64(c, 0x543e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x186472cull; f_184b24c(c);
    g_addi64(c, 0x683e0u);
    g_addi64(c, 0x643e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1864740ull; f_184b24c(c);
    g_ld8_u(c, 0x1c3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18647e8; }
    if (c->x[23] != 0) { goto L_186484c; }
    goto L_186485c;
L_1864750:;
    if (c->x[23] == 0) { goto L_1864764; }
L_1864754:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1864764u);
L_1864764:;
    g_addi64(c, 0xd03e0u);
    c->x[30] = 0x186476cull; f_184a5e8(c);
    g_addi64(c, 0xd03e0u);
    g_addi64(c, 0x983e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9bffu);
    c->x[30] = 0x1864784ull; f_184b240(c);
    g_ld64_u(c, 0xb21u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1864790ull; f_184b258(c);
    g_addi64(c, 0xd03e0u);
    c->x[30] = 0x1864798ull; f_184a73c(c);
    c->x[21] = (uint32_t)(0u | 0u);
L_186479c:;
    g_addi64(c, 0x1103e0u);
    c->x[30] = 0x18647a4ull; f_184b854(c);
    g_addi64(c, 0x1483e0u);
    c->x[30] = 0x18647acull; f_1851394(c);
    g_addi64(c, 0xf07a0u);
    c->x[30] = 0x18647b4ull; f_184b854(c);
    g_addi64(c, 0xb87a0u);
    c->x[30] = 0x18647bcull; f_184a73c(c);
    g_addi64(c, 0x887a0u);
    c->x[30] = 0x18647c4ull; f_184b854(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addi64(c, 0x2103ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_18647e8:;
    g_ld64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x26e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_186484c; }
    g_ld32_u(c, 0x57e8u);
    g_addi64(c, 0x203e0u);
    g_st32_u(c, 0x2a8u);
    c->x[30] = 0x1864808ull; f_184a5e8(c);
    g_ld32_u(c, 0x67e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x1c3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1fe8u);
    c->x[30] = 0x186482cull; f_184b240(c);
    g_ld64_u(c, 0x1be1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1864838ull; f_184b258(c);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x203e0u);
    g_st64_u(c, 0x117u);
    c->x[30] = 0x1864848ull; f_184a73c(c);
    goto L_1864894;
L_186484c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x186485cu);
L_186485c:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1864864ull; f_184a5e8(c);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x1c3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1fffu);
    c->x[30] = 0x186487cull; f_184b240(c);
    g_ld64_u(c, 0x1be1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1864888ull; f_184b258(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1864890ull; f_184a73c(c);
    c->x[21] = (uint32_t)(0u | 0u);
L_1864894:;
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x186489cull; f_184a73c(c);
    g_addi64(c, 0x983e0u);
    c->x[30] = 0x18648a4ull; f_184b854(c);
    g_addi64(c, 0xd03e0u);
    c->x[30] = 0x18648acull; f_184b854(c);
    __asm__ volatile("" ::: "memory"); goto L_186479c;
}
void f_18648b0(Cpu *c) {
    FN_ENTER(0x18648b0ull);
L_18648b0:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 26, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x348u);
    g_ld64_u(c, 0xef39u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x28337u);
    if ((uint32_t)c->x[8] == 0) { goto L_1864934; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1864910ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1864934; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186494c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_1864934:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1864964; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1864964; }
    g_ld64_u(c, 0x917u);
    goto L_1864968;
L_186494c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1864964ull; f_183dde0(c);
L_1864964:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1864968:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1864978u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1864980ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18649e8; }
    g_ld64_u(c, 0x12c8u);
    g_ld64_u(c, 0x2108u);
    g_st64_u(c, 0x4308u);
    g_ld8_u(c, 0x348u);
    g_addi64(c, 0x2833au);
    if ((uint32_t)c->x[8] == 0) { goto L_18649d0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18649acull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18649d0; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18649f0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x2011au);
L_18649d0:;
    g_ld64_u(c, 0x348u);
    if (c->x[8] == 0) { goto L_1864a08; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1864a08; }
    g_ld64_u(c, 0x919u);
    goto L_1864a0c;
L_18649e8:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1864af0;
L_18649f0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1864a08ull; f_183dde0(c);
L_1864a08:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_1864a0c:;
    c->x[0] = (uint32_t)(0x1c8u);
    c->x[30] = 0x1864a14ull; f_183c6d4(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_1864adc; }
    g_ld32_u(c, 0x631bu);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x1864a30ull; f_184f1ac(c);
    g_ld64_r(c, 8, 0x25fc470u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xc0340u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x348u);
    c->x[30] = 0x1864a4cull; f_185c400(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x178358u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbf48u);
    g_addi64(c, 0x180348u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[10]);
    g_addi64(c, 0x10128u);
    g_st8_u(c, 0x6135fu);
    g_st64_u(c, 0xbf48u);
    c->x[30] = 0x1864a84ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1864a94ull; f_184b538(c);
    g_addi64(c, 0x1b0340u);
    c->x[30] = 0x1864a9cull; f_1840d5c(c);
    g_st32_u(c, 0x9b5bu);
    g_stp64_d(c, 0x296ab6u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x2d6a74u);
    g_mov64(c, 0x340u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x25108u);
    g_ld64_u(c, 0x2529u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x17d09u);
    c->x[8] = 0x1ce0aeeull;
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x1864adcull; f_184f23c(c);
L_1864adc:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1864aecull; f_1848584(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_1864af0:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1864b00u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1864b24(Cpu *c) {
    FN_ENTER(0x1864b24ull);
L_1864b24:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x8276u);
    c->x[10] = (uint64_t)(lda32(c, c->x[22]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[22]));
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1864b64; }
    { uint32_t st = stx32(c, c->x[22], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1864b68; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1864b6c;
L_1864b64:;
    c->excl_addr = ~0ull;
L_1864b68:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1864b6c:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1864ba0; }
L_1864b70:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[22]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1864b90; }
    { uint32_t st = stx32(c, c->x[22], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_1864b94; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1864b98;
L_1864b90:;
    c->excl_addr = ~0ull;
L_1864b94:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1864b98:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1864b70; }
L_1864ba0:;
    if ((uint32_t)c->x[8] != 0) { goto L_1864bc4; }
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1864bc4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1864bc4u);
L_1864bc4:;
    c->x[8] = (uint64_t)(lda32(c, c->x[22]));
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1864cfc; }
    g_mov64(c, 0x289u);
    g_ld64_u(c, 0x2a68u);
    g_ldst_s(c, 0x10dd20u);
    if (c->x[0] == 0) { goto L_1864c90; }
    g_mov64(c, 0x135u);
    g_mov64(c, 0xau);
L_1864be8:;
    g_ld64_u(c, 0x114bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CS(c)) { goto L_1864c00; }
    g_ld64_u(c, 0x54au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1864be8; }
    goto L_1864c0c;
L_1864c00:;
    g_mov64(c, 0x155u);
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1864be8; }
L_1864c0c:;
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { goto L_1864c90; }
    g_ld64_u(c, 0x12a9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { goto L_1864c90; }
    g_ld64_u(c, 0x6a9u);
    if (c->x[9] == 0) { goto L_1864c38; }
L_1864c28:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1864c28; }
    goto L_1864c64;
L_1864c38:;
    g_mov64(c, 0x2a9u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_1864c64; }
L_1864c4c:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1864c4c; }
L_1864c64:;
    g_ld64_u(c, 0x689u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { goto L_1864c74; }
    g_st64_u(c, 0x688u);
L_1864c74:;
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xe88u);
    c->x[30] = 0x1864c88ull; f_119c028(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1864c90ull; f_183e58c(c);
L_1864c90:;
    c->x[10] = (uint64_t)(lda32(c, c->x[22]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[22]));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1864cb4; }
    { uint32_t st = stx32(c, c->x[22], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1864cb8; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1864cbc;
L_1864cb4:;
    c->excl_addr = ~0ull;
L_1864cb8:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1864cbc:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1864cf0; }
L_1864cc0:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[22]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1864ce0; }
    { uint32_t st = stx32(c, c->x[22], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_1864ce4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1864ce8;
L_1864ce0:;
    c->excl_addr = ~0ull;
L_1864ce4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1864ce8:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1864cc0; }
L_1864cf0:;
    if ((uint32_t)c->x[8] != 0) { goto L_1864cfc; }
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1864d0c; }
L_1864cfc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_1864d0c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    g_ld64_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1864d30(Cpu *c) {
    FN_ENTER(0x1864d30ull);
L_1864d30:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc4a8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x20260u);
    g_st32_u(c, 0x127fu);
    g_st8_u(c, 0x627fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1864d60ull; f_184c630(c);
    c->x[8] = (uint32_t)(0x7530u);
    g_st32_u(c, 0xb268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x130260u);
    g_st32_u(c, 0x1127fu);
    g_st8_u(c, 0x4a268u);
    g_stp64_d(c, 0x474fffu);
    c->x[30] = 0x1864d80ull; f_1960a10(c);
    g_st64_u(c, 0x5e7fu);
    c->x[30] = 0x1864d88ull; f_18506e4(c);
    c->x[30] = 0x1864d8cull; f_19506bc(c);
    c->x[30] = 0x1864d90ull; f_1864e2c(c);
    c->x[30] = 0x1864d94ull; f_1950c00(c);
    g_st16_u(c, 0x18260u);
    c->x[0] = (uint32_t)(0xb8u);
    g_st8_u(c, 0x3627fu);
    g_stp64_d(c, 0x334fffu);
    g_st64_u(c, 0x567fu);
    g_stp64_d(c, 0x394fffu);
    g_stp64_d(c, 0x3d4fffu);
    g_stp64_d(c, 0x414fffu);
    c->x[30] = 0x1864db8ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_1864dd4; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1864dd0ull; f_185b668(c);
    g_mov64(c, 0x280u);
L_1864dd4:;
    c->x[1] = (uint32_t)(0u | 0xeu);
    g_st64_u(c, 0x6660u);
    c->x[30] = 0x1864de0ull; f_1859468(c);
    g_ld64_u(c, 0x6660u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x1864decull; f_185a9f4(c);
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x1864df4ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1864e08; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1864e08ull; f_185a918(c);
L_1864e08:;
    c->x[1] = (uint32_t)(0x64u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x6a74u);
    c->x[30] = 0x1864e18ull; f_1859468(c);
    g_ld64_u(c, 0x6a60u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_185a9f4(c));
}
void f_1864e2c(Cpu *c) {
    FN_ENTER(0x1864e2cull);
L_1864e2c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[30] = 0x1864e40ull; f_18506e4(c);
    g_ld64_r(c, 19, 0x25fc008u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1864e58u);
    g_ld64_r(c, 21, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2a8u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x70296u);
    if ((uint32_t)c->x[8] == 0) { goto L_1864ea8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1864e84ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1864ea8; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1864f08; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68116u);
L_1864ea8:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1864f20; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1864f20; }
    g_ld8_u(c, 0x2a8u);
    g_addi64(c, 0x70295u);
    if ((uint32_t)c->x[8] == 0) { goto L_1864ef8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1864ed4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1864ef8; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1864f34; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68115u);
L_1864ef8:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1864f50; }
    g_ld64_u(c, 0x908u);
    goto L_1864f50;
L_1864f08:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1864f20ull; f_183dde0(c);
L_1864f20:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1864f28ull; f_183c6d4(c);
    if (c->x[0] == 0) { goto L_1864fb4; }
    c->x[30] = 0x1864f30ull; f_186c624(c);
    goto L_1864fb4;
L_1864f34:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1864f4cull; f_183dde0(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1864f50:;
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1864f78; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1864f7c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1864f80;
L_1864f78:;
    c->excl_addr = ~0ull;
L_1864f7c:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1864f80:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1864fb4; }
L_1864f84:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1864fa4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1864fa8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1864fac;
L_1864fa4:;
    c->excl_addr = ~0ull;
L_1864fa8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1864fac:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1864f84; }
L_1864fb4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1864fd0(Cpu *c) {
    FN_ENTER(0x1864fd0ull);
L_1864fd0:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_r(c, 8, 0x25fc4a8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x5e68u);
    if (c->x[8] == 0) { goto L_1865078; }
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f4u);
    c->x[30] = 0x1865008ull; f_184c630(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1865010ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1865064; }
    g_ld8_u(c, 0x6268u);
    g_st64_u(c, 0x5674u);
    if ((uint32_t)c->x[8] == 0) { goto L_186505c; }
    g_addi64(c, 0x20274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186502cull; f_184d2c8(c);
    g_ldst_s(c, 0x1e80fb3u);
    g_ld64_r(c, 1, 0x25fc4b0u);
    g_addi64(c, 0x187a2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1865048ull; f_184d4f8(c);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10261u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1865058u);
    goto L_1865064;
L_186505c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1865064ull; f_18664a4(c);
L_1865064:;
    c->x[1] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1865070ull; f_184d89c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1865078ull; f_184c6dc(c);
L_1865078:;
    g_ld64_u(c, 0x8660u);
    if (c->x[0] == 0) { goto L_1865104; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_18650a8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18650ac; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18650b0;
L_18650a8:;
    c->excl_addr = ~0ull;
L_18650ac:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18650b0:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_18650e4; }
L_18650b4:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_18650d4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18650d8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18650dc;
L_18650d4:;
    c->excl_addr = ~0ull;
L_18650d8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_18650dc:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_18650b4; }
L_18650e4:;
    if ((uint32_t)c->x[9] != 0) { goto L_1865104; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1865104; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1865104u);
L_1865104:;
    g_ld64_u(c, 0x7e60u);
    if (c->x[0] == 0) { goto L_1865190; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1865134; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1865138; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186513c;
L_1865134:;
    c->excl_addr = ~0ull;
L_1865138:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186513c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1865170; }
L_1865140:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1865160; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1865164; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1865168;
L_1865160:;
    c->excl_addr = ~0ull;
L_1865164:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1865168:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1865140; }
L_1865170:;
    if ((uint32_t)c->x[9] != 0) { goto L_1865190; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1865190; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1865190u);
L_1865190:;
    g_ld64_u(c, 0x8260u);
    if (c->x[0] == 0) { goto L_1865220; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_18651c0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18651c4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18651c8;
L_18651c0:;
    c->excl_addr = ~0ull;
L_18651c4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18651c8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_18651fc; }
L_18651cc:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_18651ec; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18651f0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18651f4;
L_18651ec:;
    c->excl_addr = ~0ull;
L_18651f0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_18651f4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_18651cc; }
L_18651fc:;
    if ((uint32_t)c->x[9] != 0) { goto L_186521c; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186521c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186521cu);
L_186521c:;
    g_st64_u(c, 0x827fu);
L_1865220:;
    g_ld64_u(c, 0x6660u);
    if (c->x[0] == 0) { goto L_1865234; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1865234u);
L_1865234:;
    g_ld64_u(c, 0x6a60u);
    g_st64_u(c, 0x667fu);
    if (c->x[0] == 0) { goto L_186524c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186524cu);
L_186524c:;
    g_ld64_u(c, 0x8e60u);
    g_st64_u(c, 0x6a7fu);
    g_st64_u(c, 0x567fu);
    if (c->x[0] == 0) { goto L_186526c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1865268u);
    g_st64_u(c, 0x8e7fu);
L_186526c:;
    g_ld64_u(c, 0x9260u);
    if (c->x[0] == 0) { goto L_1865284; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1865280u);
    g_st64_u(c, 0x927fu);
L_1865284:;
    c->x[30] = 0x1865288ull; f_1865350(c);
    c->x[30] = 0x186528cull; f_1950854(c);
    c->x[30] = 0x1865290ull; f_1850878(c);
    g_addi64(c, 0x130260u);
    c->x[30] = 0x1865298ull; f_1960e08(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x18652a0ull; f_184c6dc(c);
    g_st8_u(c, 0x627fu);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18652b4(Cpu *c) {
    FN_ENTER(0x18652b4ull);
L_18652b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18652d4ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1865324; }
    g_ld8_u(c, 0x6268u);
    g_st64_u(c, 0x5674u);
    if ((uint32_t)c->x[8] == 0) { goto L_186533c; }
    g_addi64(c, 0x20275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18652f0ull; f_184d2c8(c);
    g_st64_u(c, 0x7f3u);
    g_ld64_r(c, 1, 0x25fc4b0u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1865310ull; f_184d4f8(c);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10261u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1865320u);
    goto L_1865328;
L_1865324:;
    c->x[20] = (uint32_t)(0u | 0u);
L_1865328:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_186533c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_18664a4(c));
}
void f_1865350(Cpu *c) {
    FN_ENTER(0x1865350ull);
L_1865350:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 19, 0x25fc008u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1865378u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x702b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_18653c8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18653a4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18653c8; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18653d8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68114u);
L_18653c8:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18653f0; }
    g_ld64_u(c, 0x900u);
    goto L_18653f4;
L_18653d8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18653f0ull; f_183dde0(c);
L_18653f0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18653f4:;
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186541c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1865420; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1865424;
L_186541c:;
    c->excl_addr = ~0ull;
L_1865420:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1865424:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1865458; }
L_1865428:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1865448; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186544c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1865450;
L_1865448:;
    c->excl_addr = ~0ull;
L_186544c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1865450:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1865428; }
L_1865458:;
    if ((uint32_t)c->x[9] != 0) { goto L_1865478; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1865478; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1865478u);
L_1865478:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1865488u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1850878(c));
}
void f_1865498(Cpu *c) {
    FN_ENTER(0x1865498ull);
L_1865498:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18654acull; f_1864fd0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18654bc(Cpu *c) {
    FN_ENTER(0x18654bcull);
L_18654bc:;
    TAIL_CALL(f_185ee3c(c));
}
void f_18654c0(Cpu *c) {
    FN_ENTER(0x18654c0ull);
L_18654c0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x282d4u);
    if ((uint32_t)c->x[8] == 0) { goto L_186552c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1865508ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186552c; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1865544; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_186552c:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_186555c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186555c; }
    g_ld64_u(c, 0x914u);
    goto L_1865560;
L_1865544:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186555cull; f_183dde0(c);
L_186555c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1865560:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    c->x[23] = (uint32_t)(0x80030000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xd2u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1865578u);
    g_ld64_u(c, 0x82a8u);
    if (c->x[8] == 0) { goto L_186558c; }
    g_ld32_u(c, 0x4108u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_186570c; }
L_186558c:;
    g_ld64_u(c, 0x7ea8u);
    if (c->x[8] == 0) { goto L_186570c; }
    g_ld32_u(c, 0x4108u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_186570c; }
    g_ld64_u(c, 0x5eb6u);
    if (c->x[22] == 0) { goto L_186570c; }
    g_ld64_u(c, 0x26c8u);
    if (c->x[8] == 0) { goto L_186570c; }
    g_ld64_u(c, 0x1108u);
    if (c->x[8] == 0) { goto L_186570c; }
    g_ld64_u(c, 0x1d15u);
    if (c->x[21] == 0) { goto L_186570c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x18655d4u);
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { goto L_1865664; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1865604; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1865608; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186560c;
L_1865604:;
    c->excl_addr = ~0ull;
L_1865608:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186560c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1865640; }
L_1865610:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1865630; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1865634; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1865638;
L_1865630:;
    c->excl_addr = ~0ull;
L_1865634:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1865638:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1865610; }
L_1865640:;
    if ((uint32_t)c->x[9] != 0) { goto L_1865660; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1865660; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1865660u);
L_1865660:;
    g_st64_u(c, 0xabfu);
L_1865664:;
    g_st64_u(c, 0xab6u);
    g_addi64(c, 0x82c8u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1865690; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1865694; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1865698;
L_1865690:;
    c->excl_addr = ~0ull;
L_1865694:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1865698:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18656cc; }
L_186569c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_18656bc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18656c0; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18656c4;
L_18656bc:;
    c->excl_addr = ~0ull;
L_18656c0:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18656c4:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186569c; }
L_18656cc:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18656dcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186570c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18656f0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_186570c; }
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186570c; }
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_st32_u(c, 0xfe8u);
    goto L_1865710;
L_186570c:;
    g_st32_u(c, 0xff7u);
L_1865710:;
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186571cull; f_1840d80(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186572cu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1865740(Cpu *c) {
    FN_ENTER(0x1865740ull);
L_1865740:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x5c14u);
    if (c->x[20] == 0) { goto L_18657b0; }
    g_ld64_u(c, 0x2688u);
    if (c->x[8] == 0) { goto L_18657b0; }
    g_ld64_u(c, 0x1108u);
    if (c->x[8] == 0) { goto L_18657b0; }
    g_ld64_u(c, 0x1d13u);
    if (c->x[19] == 0) { goto L_18657b4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1865780u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1865824; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_18657c4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18657c8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18657cc;
L_18657b0:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_18657b4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_18657c4:;
    c->excl_addr = ~0ull;
L_18657c8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18657cc:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1865800; }
L_18657d0:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_18657f0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18657f4; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18657f8;
L_18657f0:;
    c->excl_addr = ~0ull;
L_18657f4:;
    c->x[12] = (uint32_t)(0u | 0u);
L_18657f8:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_18657d0; }
L_1865800:;
    if ((uint32_t)c->x[9] != 0) { goto L_1865820; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1865820; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1865820u);
L_1865820:;
    g_st64_u(c, 0xa7fu);
L_1865824:;
    g_st64_u(c, 0xa74u);
    g_addi64(c, 0x8288u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1865850; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1865854; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1865858;
L_1865850:;
    c->excl_addr = ~0ull;
L_1865854:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1865858:;
    if (((c->x[10] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18657b4; }
L_186585c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186587c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1865880; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1865884;
L_186587c:;
    c->excl_addr = ~0ull;
L_1865880:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1865884:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186585c; }
    __asm__ volatile("" ::: "memory"); goto L_18657b4;
}
void f_1865890(Cpu *c) {
    FN_ENTER(0x1865890ull);
L_1865890:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_st64_u(c, 0x2fe3u);
    g_ld64_r(c, 22, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x5cu);
    g_mov64(c, 0x3bu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2c8u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0xfau);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1865920; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18658fcull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1865920; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1865930; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1865920:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1865948; }
    g_ld64_u(c, 0x900u);
    goto L_186594c;
L_1865930:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1865948ull; f_183dde0(c);
L_1865948:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_186594c:;
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1865954ull; f_18509cc(c);
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1865994; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1865970ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1865994; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18659ac; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1865994:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18659c4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18659c4; }
    g_ld64_u(c, 0x914u);
    goto L_18659c8;
L_18659ac:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18659c4ull; f_183dde0(c);
L_18659c4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_18659c8:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18659d8u);
    g_ld64_u(c, 0x8660u);
    if (c->x[0] == 0) { goto L_1865a7c; }
    g_ld32_u(c, 0x4008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_1865a14; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1865a1c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1865a20; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1865a24;
L_1865a14:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1865dec;
L_1865a1c:;
    c->excl_addr = ~0ull;
L_1865a20:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1865a24:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1865a58; }
L_1865a28:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1865a48; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1865a4c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1865a50;
L_1865a48:;
    c->excl_addr = ~0ull;
L_1865a4c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1865a50:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1865a28; }
L_1865a58:;
    if ((uint32_t)c->x[9] != 0) { goto L_1865a78; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1865a78; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1865a78u);
L_1865a78:;
    g_st64_u(c, 0x867fu);
L_1865a7c:;
    g_ld64_u(c, 0x7e60u);
    if (c->x[0] == 0) { goto L_1865b20; }
    g_ld32_u(c, 0x4008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_1865ab8; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1865ac0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1865ac4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1865ac8;
L_1865ab8:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1865dec;
L_1865ac0:;
    c->excl_addr = ~0ull;
L_1865ac4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1865ac8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1865afc; }
L_1865acc:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1865aec; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1865af0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1865af4;
L_1865aec:;
    c->excl_addr = ~0ull;
L_1865af0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1865af4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1865acc; }
L_1865afc:;
    if ((uint32_t)c->x[9] != 0) { goto L_1865b1c; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1865b1c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1865b1cu);
L_1865b1c:;
    g_st64_u(c, 0x7e7fu);
L_1865b20:;
    g_ld64_u(c, 0x8260u);
    if (c->x[0] == 0) { goto L_1865bc4; }
    g_ld32_u(c, 0x4008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_1865b5c; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1865b64; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1865b68; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1865b6c;
L_1865b5c:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1865dec;
L_1865b64:;
    c->excl_addr = ~0ull;
L_1865b68:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1865b6c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1865ba0; }
L_1865b70:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1865b90; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1865b94; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1865b98;
L_1865b90:;
    c->excl_addr = ~0ull;
L_1865b94:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1865b98:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1865b70; }
L_1865ba0:;
    if ((uint32_t)c->x[9] != 0) { goto L_1865bc0; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1865bc0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1865bc0u);
L_1865bc0:;
    g_st64_u(c, 0x827fu);
L_1865bc4:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x1865bccull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1865cf4; }
    g_ld64_u(c, 0x5e68u);
    g_st64_u(c, 0x2bfcu);
    if (c->x[8] != 0) { goto L_1865c48; }
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x1865be4ull; f_183c6d4(c);
    g_mov64(c, 0x1cu);
    if (c->x[28] == 0) { goto L_1865c44; }
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x8389u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x388u);
    stl32(c, c->x[9], c->x[10]);
    g_ld64_r(c, 8, 0x25fc4b8u);
    g_st8_u(c, 0x339fu);
    g_st64_u(c, 0xb9fu);
    g_st32_u(c, 0x1b9fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x20380u);
    g_st64_u(c, 0x388u);
    c->x[30] = 0x1865c2cull; f_18415f8(c);
    c->x[1] = (uint64_t)(0x1ce0000ull);
    g_addi64(c, 0x30380u);
    g_addi64(c, 0xaee021u);
    c->x[30] = 0x1865c3cull; f_18416c0(c);
    g_stp64_d(c, 0x1173ffu);
    g_stp64_d(c, 0x1573ffu);
L_1865c44:;
    g_st64_u(c, 0x5e7cu);
L_1865c48:;
    g_ld32_u(c, 0x11268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1865c58; }
    g_ld32_u(c, 0xb268u);
    g_st32_u(c, 0x11268u);
L_1865c58:;
    c->x[0] = (uint32_t)(0x4a8u);
    c->x[30] = 0x1865c60ull; f_183c6d4(c);
    g_mov64(c, 0x1cu);
    if (c->x[28] == 0) { goto L_1865cfc; }
    g_st32_u(c, 0x4ff7u);
    g_ld64_u(c, 0x2fe1u);
    g_mov64(c, 0x316u);
    g_ldp64_d(c, 0x776f8u);
    g_mov64(c, 0x335u);
    g_ld64_u(c, 0xbb9u);
    g_ld32_u(c, 0x637bu);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1865c8cull; f_18416c0(c);
    g_ld32_u(c, 0x11268u);
    g_ldp64_d(c, 0x394d49u);
    g_ld64_u(c, 0x7a6bu);
    g_stp64_d(c, 0xd7d6au);
    g_st64_u(c, 0x17e9u);
    g_st32_u(c, 0x23e8u);
    g_mov64(c, 0x2a5u);
    g_stp64_d(c, 0x57ef8u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x2c6u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x2be3u);
    g_stp64_d(c, 0x17f3au);
    g_ld64_u(c, 0xeeb5u);
    g_ld64_u(c, 0xead6u);
    g_ld32_u(c, 0x4fe7u);
    g_addi64(c, 0x603e4u);
    g_mov64(c, 0x380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1865ce0ull; f_18688dc(c);
    g_addi64(c, 0x603e0u);
    g_st64_u(c, 0x7e7cu);
    c->x[30] = 0x1865cecull; f_18418cc(c);
    g_ld64_u(c, 0x7e68u);
    goto L_1865d04;
L_1865cf4:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1865dec;
L_1865cfc:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7e7fu);
L_1865d04:;
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1865d2c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1865d30; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1865d34;
L_1865d2c:;
    c->excl_addr = ~0ull;
L_1865d30:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1865d34:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1865d68; }
L_1865d38:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1865d58; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1865d5c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1865d60;
L_1865d58:;
    c->excl_addr = ~0ull;
L_1865d5c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1865d60:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1865d38; }
L_1865d68:;
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x282b6u);
    if ((uint32_t)c->x[8] == 0) { goto L_1865da8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1865d84ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1865da8; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1865dc0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_1865da8:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1865dd8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1865dd8; }
    g_ld64_u(c, 0x900u);
    goto L_1865ddc;
L_1865dc0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1865dd8ull; f_183dde0(c);
L_1865dd8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1865ddc:;
    g_ld64_u(c, 0x7e61u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1865de8ull; f_1848584(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_1865dec:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1865dfcu);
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
void f_1865e20(Cpu *c) {
    FN_ENTER(0x1865e20ull);
L_1865e20:;
    g_ld64_u(c, 0x6400u);
    if (c->x[0] == 0) { goto L_1865e2c; }
    TAIL_CALL(f_185b93c(c));
L_1865e2c:;
    return;
}
void f_1865e30(Cpu *c) {
    FN_ENTER(0x1865e30ull);
L_1865e30:;
    g_ld64_u(c, 0x6400u);
    if (c->x[0] == 0) { goto L_1865e3c; }
    TAIL_CALL(f_185bb1c(c));
L_1865e3c:;
    return;
}
void f_1865e40(Cpu *c) {
    FN_ENTER(0x1865e40ull);
L_1865e40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5e60u);
    if (c->x[0] == 0) { goto L_1865edc; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1865e80; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1865e84; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1865e88;
L_1865e80:;
    c->excl_addr = ~0ull;
L_1865e84:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1865e88:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1865ebc; }
L_1865e8c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1865eac; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1865eb0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1865eb4;
L_1865eac:;
    c->excl_addr = ~0ull;
L_1865eb0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1865eb4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1865e8c; }
L_1865ebc:;
    if ((uint32_t)c->x[9] != 0) { goto L_1865edc; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1865edc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1865edcu);
L_1865edc:;
    g_st64_u(c, 0x5e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1865eec(Cpu *c) {
    FN_ENTER(0x1865eecull);
L_1865eec:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x9282u);
    g_mov64(c, 0x33u);
    if (c->x[2] != 0) { goto L_1865ff0; }
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_1865f5c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1865f38ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1865f5c; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1865f74; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_1865f5c:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1865f8c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1865f8c; }
    g_ld64_u(c, 0x915u);
    goto L_1865f90;
L_1865f74:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1865f8cull; f_183dde0(c);
L_1865f8c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1865f90:;
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1865fa0u);
    g_ld64_u(c, 0x9288u);
    if (c->x[8] != 0) { goto L_1865fdc; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1865fb0ull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1865fd8; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1865fc4ull; f_18514bc(c);
    g_ld64_r(c, 8, 0x25fc4c0u);
    g_st64_u(c, 0x12d4u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
L_1865fd8:;
    g_st64_u(c, 0x9296u);
L_1865fdc:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1865fecu);
    g_ld64_u(c, 0x9282u);
L_1865ff0:;
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18668e4(c));
}
void f_1866004(Cpu *c) {
    FN_ENTER(0x1866004ull);
L_1866004:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x282f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866074; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1866050ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866074; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186608c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_1866074:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_18660a4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18660a4; }
    g_ld64_u(c, 0x916u);
    goto L_18660a8;
L_186608c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18660a4ull; f_183dde0(c);
L_18660a4:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_18660a8:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18660b8u);
    g_ld64_u(c, 0x86a0u);
    if (c->x[0] == 0) { goto L_186615c; }
    g_ld32_u(c, 0x4008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18660f4; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_18660fc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1866100; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1866104;
L_18660f4:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1866214;
L_18660fc:;
    c->excl_addr = ~0ull;
L_1866100:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1866104:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1866138; }
L_1866108:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1866128; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186612c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1866130;
L_1866128:;
    c->excl_addr = ~0ull;
L_186612c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1866130:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1866108; }
L_1866138:;
    if ((uint32_t)c->x[9] != 0) { goto L_1866158; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1866158; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1866158u);
L_1866158:;
    g_st64_u(c, 0x86bfu);
L_186615c:;
    g_ld64_u(c, 0x7ea0u);
    if (c->x[0] == 0) { goto L_1866200; }
    g_ld32_u(c, 0x4008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_1866198; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_18661a0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18661a4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18661a8;
L_1866198:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1866214;
L_18661a0:;
    c->excl_addr = ~0ull;
L_18661a4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18661a8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_18661dc; }
L_18661ac:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_18661cc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18661d0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18661d4;
L_18661cc:;
    c->excl_addr = ~0ull;
L_18661d0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_18661d4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_18661ac; }
L_18661dc:;
    if ((uint32_t)c->x[9] != 0) { goto L_18661fc; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_18661fc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18661fcu);
L_18661fc:;
    g_st64_u(c, 0x7ebfu);
L_1866200:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1866210ull; f_186623c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1866214:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1866224u);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_186623c(Cpu *c) {
    FN_ENTER(0x186623cull);
L_186623c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x8260u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    if (c->x[0] == 0) { goto L_1866300; }
    g_ld32_u(c, 0x4008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_1866298; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_18662a0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18662a4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18662a8;
L_1866298:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_186646c;
L_18662a0:;
    c->excl_addr = ~0ull;
L_18662a4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18662a8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_18662dc; }
L_18662ac:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_18662cc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18662d0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18662d4;
L_18662cc:;
    c->excl_addr = ~0ull;
L_18662d0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_18662d4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_18662ac; }
L_18662dc:;
    if ((uint32_t)c->x[9] != 0) { goto L_18662fc; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_18662fc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18662fcu);
L_18662fc:;
    g_st64_u(c, 0x827fu);
L_1866300:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1866308ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1866364; }
    g_ld64_u(c, 0x5e68u);
    if (c->x[8] == 0) { goto L_186636c; }
    c->x[0] = (uint32_t)(0x148u);
    c->x[30] = 0x186631cull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1866338; }
    g_ld32_u(c, 0x6281u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x1866338ull; f_186b374(c);
L_1866338:;
    g_st64_u(c, 0x8276u);
    g_addi64(c, 0x82c8u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186639c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18663a0; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_18663a4;
L_1866364:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_186646c;
L_186636c:;
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x1866380ull; f_1840d80(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1866398ull; f_184cc2c(c);
    goto L_186646c;
L_186639c:;
    c->excl_addr = ~0ull;
L_18663a0:;
    c->x[10] = (uint32_t)(0u | 0u);
L_18663a4:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18663d8; }
L_18663a8:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_18663c8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18663cc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18663d0;
L_18663c8:;
    c->excl_addr = ~0ull;
L_18663cc:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18663d0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_18663a8; }
L_18663d8:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866428; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1866404ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866428; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1866440; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1866428:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1866458; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1866458; }
    g_ld64_u(c, 0x900u);
    goto L_186645c;
L_1866440:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1866458ull; f_183dde0(c);
L_1866458:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_186645c:;
    g_ld64_u(c, 0x8261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1866468ull; f_1848584(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_186646c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1866484(Cpu *c) {
    FN_ENTER(0x1866484ull);
L_1866484:;
    g_st64_u(c, 0x401u);
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x808u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6008u);
    return;
}
void f_186649c(Cpu *c) {
    FN_ENTER(0x186649cull);
L_186649c:;
    g_ld64_u(c, 0x20u);
    TAIL_CALL(f_18664a4(c));
}
void f_18664a4(Cpu *c) {
    FN_ENTER(0x18664a4ull);
L_18664a4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 23, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2e8u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282d4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866510; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18664ecull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866510; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1866528; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1866510:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1866540; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1866540; }
    g_ld64_u(c, 0x914u);
    goto L_1866544;
L_1866528:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1866540ull; f_183dde0(c);
L_1866540:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1866544:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1866554u);
    g_ld64_u(c, 0x8660u);
    if (c->x[0] == 0) { goto L_18665f8; }
    g_ld32_u(c, 0x4008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_1866590; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1866598; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186659c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18665a0;
L_1866590:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1866760;
L_1866598:;
    c->excl_addr = ~0ull;
L_186659c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18665a0:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_18665d4; }
L_18665a4:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_18665c4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18665c8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18665cc;
L_18665c4:;
    c->excl_addr = ~0ull;
L_18665c8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_18665cc:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_18665a4; }
L_18665d4:;
    if ((uint32_t)c->x[9] != 0) { goto L_18665f4; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_18665f4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18665f4u);
L_18665f4:;
    g_st64_u(c, 0x867fu);
L_18665f8:;
    c->x[0] = (uint32_t)(0x130u);
    c->x[30] = 0x1866600ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1866674; }
    g_ld64_u(c, 0x5668u);
    g_ld32_u(c, 0x6118u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1866620ull; f_184f1ac(c);
    g_ld64_r(c, 8, 0x25fc4c8u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xa82a0u);
    g_st64_u(c, 0x2a8u);
    c->x[30] = 0x1866638ull; f_184c630(c);
    g_st32_u(c, 0xa2b8u);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc4d0u);
    c->x[9] = (uint32_t)(0u | 0x1000u);
    g_stp64_d(c, 0x255669u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17d48u);
    c->x[8] = 0x1ce0aeeull;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x1866674ull; f_184f23c(c);
L_1866674:;
    g_st64_u(c, 0x8675u);
    g_addi64(c, 0x82a8u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_18666a0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18666a4; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_18666a8;
L_18666a0:;
    c->excl_addr = ~0ull;
L_18666a4:;
    c->x[10] = (uint32_t)(0u | 0u);
L_18666a8:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18666dc; }
L_18666ac:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_18666cc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18666d0; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18666d4;
L_18666cc:;
    c->excl_addr = ~0ull;
L_18666d0:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18666d4:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_18666ac; }
L_18666dc:;
    g_ld8_u(c, 0x2e8u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_186671c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18666f8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186671c; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1866734; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_186671c:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_186674c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186674c; }
    g_ld64_u(c, 0x900u);
    goto L_1866750;
L_1866734:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186674cull; f_183dde0(c);
L_186674c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1866750:;
    g_ld64_u(c, 0x8661u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186675cull; f_1848584(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_1866760:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1866770u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_186678c(Cpu *c) {
    FN_ENTER(0x186678cull);
L_186678c:;
    g_ld64_u(c, 0x8408u);
    if (c->x[8] == 0) { goto L_18667a4; }
    g_ld32_u(c, 0x4108u);
    g_addsub_is(c, 0xa91fu);
    g_csel(c, 0x207fe0u);
    return;
L_18667a4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18667ac(Cpu *c) {
    FN_ENTER(0x18667acull);
L_18667ac:;
    g_ld64_u(c, 0x7c08u);
    if (c->x[8] == 0) { goto L_18667c4; }
    g_ld32_u(c, 0x4108u);
    g_addsub_is(c, 0xa91fu);
    g_csel(c, 0x207fe0u);
    return;
L_18667c4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18667cc(Cpu *c) {
    FN_ENTER(0x18667ccull);
L_18667cc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x8e82u);
    g_mov64(c, 0x33u);
    if (c->x[2] != 0) { goto L_18668d0; }
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_186683c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1866818ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186683c; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1866854; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_186683c:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_186686c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186686c; }
    g_ld64_u(c, 0x915u);
    goto L_1866870;
L_1866854:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186686cull; f_183dde0(c);
L_186686c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1866870:;
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1866880u);
    g_ld64_u(c, 0x8e88u);
    if (c->x[8] != 0) { goto L_18668bc; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1866890ull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18668b8; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18668a4ull; f_18514bc(c);
    g_ld64_r(c, 8, 0x25fc4d8u);
    g_st64_u(c, 0x12d4u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
L_18668b8:;
    g_st64_u(c, 0x8e96u);
L_18668bc:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18668ccu);
    g_ld64_u(c, 0x8e82u);
L_18668d0:;
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18668e4(c));
}
void f_18668e4(Cpu *c) {
    FN_ENTER(0x18668e4ull);
L_18668e4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x18669c8ull;
    g_st64_u(c, 0x7e2u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1866914ull; f_184d4f8(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x28293u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866964; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1866940ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866964; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186697c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20113u);
L_1866964:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_1866994; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1866994; }
    g_ld64_u(c, 0x913u);
    goto L_1866998;
L_186697c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1866994ull; f_183dde0(c);
L_1866994:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_1866998:;
    g_ldst_s(c, 0x78de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18669a8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18669b8u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18669c8(Cpu *c) {
    FN_ENTER(0x18669c8ull);
L_18669c8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x28293u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866a24; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1866a00ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866a24; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1866a3c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20113u);
L_1866a24:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_1866a54; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1866a54; }
    g_ld64_u(c, 0x913u);
    goto L_1866a58;
L_1866a3c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1866a54ull; f_183dde0(c);
L_1866a54:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_1866a58:;
    g_ldst_s(c, 0x78de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1866a68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1866a80(Cpu *c) {
    FN_ENTER(0x1866a80ull);
L_1866a80:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5e69u);
    g_ld64_u(c, 0x6668u);
    g_ld64_u(c, 0x92au);
    g_st64_u(c, 0x550au);
    g_ld32_u(c, 0x1929u);
    g_st32_u(c, 0xb109u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x702b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866afc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1866ad8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866afc; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1866b3c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68114u);
L_1866afc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x6661u);
    g_ld64_u(c, 0x1d00u);
    c->x[30] = 0x1866b10ull; f_1868550(c);
    g_ld64_u(c, 0x5e68u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x6a62u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0x64u);
    g_ldp64_d(c, 0x57e74u);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2503u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 3));
L_1866b3c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1866b54ull; f_183dde0(c);
    TAIL_CALL(f_1866b54(c));
}
void f_1866b54(Cpu *c) {
    FN_ENTER(0x1866b54ull);
L_1866b54:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x702b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866bb8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1866b94ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866bb8; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1866bf4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68114u);
L_1866bb8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x6661u);
    g_ld64_u(c, 0x1d00u);
    c->x[30] = 0x1866bccull; f_1868730(c);
    g_ld64_u(c, 0x5e68u);
    g_ldp64_d(c, 0x57e74u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x1500u);
    c->x[1] = (uint32_t)(0x64u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2902u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
L_1866bf4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1866c0cull; f_183dde0(c);
    TAIL_CALL(f_1866c0c(c));
}
void f_1866c0c(Cpu *c) {
    FN_ENTER(0x1866c0cull);
L_1866c0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x27108u);
    g_ld64_u(c, 0x3e61u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x70260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1866c38ull; f_186fa0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_185c82c(c));
}
void f_1866c48(Cpu *c) {
    FN_ENTER(0x1866c48ull);
L_1866c48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x27108u);
    g_ld64_u(c, 0x3e61u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x70260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1866c74ull; f_186fa0c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1866c7cull; f_185c82c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1866c8c(Cpu *c) {
    FN_ENTER(0x1866c8cull);
L_1866c8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x4662u);
    c->x[30] = 0x1866ca4ull; f_1866cb4(c);
    g_st64_u(c, 0x467fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1866cb4(Cpu *c) {
    FN_ENTER(0x1866cb4ull);
L_1866cb4:;
    g_ldst_s(c, 0x1a0cffcu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x1c07ffu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0xc07a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x1866cf0ull; f_1956598(c);
    g_addi64(c, 0xc07a0u);
    g_addi64(c, 0x447a1u);
    g_addi64(c, 0x487a2u);
    c->x[30] = 0x1866d00ull; f_18588e4(c);
    g_ldst_s(c, 0x1b817a1u);
    g_addi64(c, 0x8316u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1866d10ull; f_183cd48(c);
    g_ld64_u(c, 0xe81u);
    g_addi64(c, 0x8000u);
    c->x[30] = 0x1866d1cull; f_183ca7c(c);
    g_ldst_s(c, 0x1bc1ba8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1866e00; }
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x38317u);
    c->x[30] = 0x1866d34ull; f_18585e8(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1866d40ull; f_18516a0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1866d48ull; f_1956450(c);
    g_ldst_s(c, 0x13c03bfu);
    c->x[30] = 0x1866d50ull; f_1859fd4(c);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_ldst_s(c, 0x1b817a1u);
    g_addi64(c, 0xc07a2u);
    g_addi64(c, 0x83e3u);
    g_addi64(c, 0xc47a4u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x265u);
    rt_blr(c, 8, 0x1866d74u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1866d7cull; f_185a0a8(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1866f40; }
    g_ldst_s(c, 0x13c13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866f40; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1866d94ull; f_19566c8(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[26] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef5au);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x28359u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866de8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1866dc4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866de8; }
    g_ld64_u(c, 0x4b4au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1866ec4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20119u);
L_1866de8:;
    g_ld64_u(c, 0x328u);
    if (c->x[8] == 0) { goto L_1866edc; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1866edc; }
    g_ld64_u(c, 0x919u);
    goto L_1866ee0;
L_1866e00:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866e50; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1866e2cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1866e50; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1866e68; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_1866e50:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1866e80; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1866e80; }
    g_ld64_u(c, 0x915u);
    goto L_1866e84;
L_1866e68:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1866e80ull; f_183dde0(c);
L_1866e80:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1866e84:;
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1866e94u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1108u);
    g_ldst_s(c, 0x1b817a1u);
    g_addi64(c, 0xc07a2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x1866eb0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1866ec0u);
    goto L_1866f54;
L_1866ec4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1866edcull; f_183dde0(c);
L_1866edc:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_1866ee0:;
    g_ldst_s(c, 0x78df28u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1866ef0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7909u);
    g_addi64(c, 0xe07a8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x1866f18u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1866f28u);
    g_ldst_s(c, 0x1b817a1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1866f34ull; f_183cd48(c);
    g_ld64_u(c, 0xf01u);
    g_addi64(c, 0x50000u);
    c->x[30] = 0x1866f40ull; f_183ca7c(c);
L_1866f40:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1866f48ull; f_1956630(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1866f54ull; f_1851734(c);
L_1866f54:;
    g_ldst_s(c, 0x14813a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186701c; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1866f64ull; f_1842d94(c);
    c->x[1] = 0x1cf0ddaull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1866f74ull; f_183d974(c);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1866f7cull; f_1843264(c);
    c->x[1] = 0x1cf0e1aull;
    c->x[30] = 0x1866f88ull; f_183d974(c);
    g_ldst_s(c, 0x1b817a1u);
    c->x[30] = 0x1866f90ull; f_18430b8(c);
    c->x[1] = 0x1cf08a5ull;
    c->x[30] = 0x1866f9cull; f_183d974(c);
    g_ld64_u(c, 0xe81u);
    c->x[30] = 0x1866fa4ull; f_18432d4(c);
    c->x[1] = 0x1cf08afull;
    c->x[30] = 0x1866fb0ull; f_183d974(c);
    g_ldp64_d(c, 0x95128u);
    c->x[1] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x1866fbcull; f_18432d4(c);
    if (c->x[19] == 0) { goto L_1867004; }
    c->x[1] = 0x1cf08b6ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1866fd0ull; f_183d974(c);
    g_ld32_u(c, 0x9261u);
    c->x[30] = 0x1866fd8ull; f_1843010(c);
    c->x[1] = 0x1cf08c7ull;
    c->x[30] = 0x1866fe4ull; f_183d974(c);
    g_ld64_u(c, 0x4e61u);
    c->x[30] = 0x1866fecull; f_18432d4(c);
    c->x[1] = 0x1cf08cdull;
    c->x[30] = 0x1866ff8ull; f_183d974(c);
    g_addi64(c, 0x10261u);
    c->x[30] = 0x1867000ull; f_19620c8(c);
    goto L_1867014;
L_1867004:;
    c->x[1] = 0x1cf08d3ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1867014ull; f_183d974(c);
L_1867014:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x186701cull; f_1842dc8(c);
L_186701c:;
    g_addi64(c, 0xc07a0u);
    c->x[30] = 0x1867024ull; f_1956630(c);
    g_addi64(c, 0x1c03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffcu);
    return;
}
void f_1867044(Cpu *c) {
    FN_ENTER(0x1867044ull);
L_1867044:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x4bfbu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[26] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef5au);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x58u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x70359u);
    if ((uint32_t)c->x[8] == 0) { goto L_18670cc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18670a8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18670cc; }
    g_ld64_u(c, 0x4b4au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18670dc; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68119u);
L_18670cc:;
    g_ld64_u(c, 0x328u);
    if (c->x[8] == 0) { goto L_18670f4; }
    g_ld64_u(c, 0x900u);
    goto L_18670f8;
L_18670dc:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18670f4ull; f_183dde0(c);
L_18670f4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18670f8:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1867100ull; f_186724c(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_1867214; }
    c->x[27] = (uint32_t)(0u | 0u);
L_186710c:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x1867114ull; f_185c240(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1867120ull; f_1956450(c);
    g_st8_u(c, 0x2dfu);
    if ((uint32_t)c->x[27] == 0) { goto L_1867164; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x38280u);
    g_st8_u(c, 0x2c8u);
    c->x[30] = 0x1867138ull; f_1851684(c);
    c->x[8] = (uint32_t)(0x80010000u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x83e0u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x447a1u);
    g_ldst_s(c, 0x1bc0ba8u);
    c->x[30] = 0x1867154ull; f_1840d80(c);
    g_addi64(c, 0x402e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1867160ull; f_1840e48(c);
    goto L_18671b8;
L_1867164:;
    g_mov64(c, 0x29bu);
    g_ldst_s(c, 0x90df68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x1867178u);
    g_addi64(c, 0x58760u);
    g_ldst_s(c, 0x1bc0bbfu);
    c->x[30] = 0x1867184ull; f_1851684(c);
    c->x[30] = 0x1867188ull; f_185863c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x203e3u);
    g_addi64(c, 0x447a5u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x2c4u);
    g_mov64(c, 0x2e6u);
    c->x[30] = 0x18671a8ull; f_185c864(c);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x18671b8u);
L_18671b8:;
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18671ec; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18671d0ull; f_185c378(c);
    g_addi64(c, 0x38280u);
    c->x[30] = 0x18671d8ull; f_1851684(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x203e3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18671ecull; f_185c2a4(c);
L_18671ec:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18671f4ull; f_1956630(c);
L_18671f4:;
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x4bfbu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_addi64(c, 0xf03ffu);
    return;
L_1867214:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x1867228u);
    g_mov64(c, 0x1au);
    g_addsub_is(c, 0xf5fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    g_csel(c, 0x20fffbu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186710c; }
    if (c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_186710c; }
    g_st8_u(c, 0x2dfu);
    __asm__ volatile("" ::: "memory"); goto L_18671f4;
}
void f_186724c(Cpu *c) {
    FN_ENTER(0x186724cull);
L_186724c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_18672b4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1867290ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18672b4; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18672cc; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_18672b4:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18672e4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18672e4; }
    g_ld64_u(c, 0x915u);
    goto L_18672e8;
L_18672cc:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18672e4ull; f_183dde0(c);
L_18672e4:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18672e8:;
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18672f8u);
    g_ldst_s(c, 0x48de69u);
    if (c->x[9] == 0) { goto L_1867350; }
    g_mov64(c, 0x268u);
L_1867304:;
    g_ld16_u(c, 0x412au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[20]))));
    if (COND_CS(c)) { goto L_186731c; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1867304; }
    goto L_1867328;
L_186731c:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1867304; }
L_1867328:;
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1867350; }
    g_ld16_u(c, 0x4109u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[20]))));
    if (COND_HI(c)) { goto L_1867354; }
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1867354; }
    g_ld64_u(c, 0x1516u);
    goto L_1867354;
L_1867350:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1867354:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1867364u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1867378(Cpu *c) {
    FN_ENTER(0x1867378ull);
L_1867378:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x702f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_18673e8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18673c4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18673e8; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1867434; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68116u);
L_18673e8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x900u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1867400ull; f_186744c(c);
    if (c->x[0] == 0) { goto L_1867420; }
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1858c10(c));
L_1867420:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_1867434:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186744cull; f_183dde0(c);
    TAIL_CALL(f_186744c(c));
}
void f_186744c(Cpu *c) {
    FN_ENTER(0x186744cull);
L_186744c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x282f4u);
    if ((uint32_t)c->x[8] == 0) { goto L_18674bc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1867498ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18674bc; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18674d4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_18674bc:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18674ec; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18674ec; }
    g_ld64_u(c, 0x914u);
    goto L_18674f0;
L_18674d4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18674ecull; f_183dde0(c);
L_18674ec:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_18674f0:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1867500u);
    g_addi64(c, 0x202c8u);
    g_addi64(c, 0x82c9u);
    g_addsub_is(c, 0x2abfu);
    g_csel(c, 0x82508u);
    g_ldst_s(c, 0x8dd0au);
    if (c->x[10] == 0) { goto L_1867568; }
    g_mov64(c, 0x109u);
L_186751c:;
    g_ld16_u(c, 0x414bu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    if (COND_CS(c)) { goto L_1867534; }
    g_ld64_u(c, 0x54au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_186751c; }
    goto L_1867540;
L_1867534:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_186751c; }
L_1867540:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1867568; }
    g_ld16_u(c, 0x412au);
    c->x[21] = (uint64_t)(0ull | 0ull);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[19]))));
    if (COND_HI(c)) { goto L_186756c; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_186756c; }
    g_ld64_u(c, 0x1535u);
    goto L_186756c;
L_1867568:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_186756c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186757cu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1867594(Cpu *c) {
    FN_ENTER(0x1867594ull);
L_1867594:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 22, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2c8u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_18675f8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18675d4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18675f8; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1867610; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_18675f8:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1867628; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1867628; }
    g_ld64_u(c, 0x914u);
    goto L_186762c;
L_1867610:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1867628ull; f_183dde0(c);
L_1867628:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_186762c:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186763cu);
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x282b6u);
    if ((uint32_t)c->x[8] == 0) { goto L_186767c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1867658ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186767c; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18676b0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_186767c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1867694ull; f_184edc0(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_18676b0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18676c8ull; f_183dde0(c);
    TAIL_CALL(f_18676c8(c));
}
void f_18676c8(Cpu *c) {
    FN_ENTER(0x18676c8ull);
L_18676c8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 22, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2c8u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_186772c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1867708ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186772c; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1867744; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_186772c:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_186775c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186775c; }
    g_ld64_u(c, 0x914u);
    goto L_1867760;
L_1867744:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186775cull; f_183dde0(c);
L_186775c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1867760:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1867770u);
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x282b6u);
    if ((uint32_t)c->x[8] == 0) { goto L_18677b0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186778cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18677b0; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18677e4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_18677b0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18677c8ull; f_184edc0(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_18677e4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18677fcull; f_183dde0(c);
    TAIL_CALL(f_18677fc(c));
}
void f_18677fc(Cpu *c) {
    FN_ENTER(0x18677fcull);
L_18677fc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x53u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x282f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_1867870; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186784cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1867870; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1867888; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_1867870:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_18678a0; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18678a0; }
    g_ld64_u(c, 0x916u);
    goto L_18678a4;
L_1867888:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18678a0ull; f_183dde0(c);
L_18678a0:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_18678a4:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18678b4u);
    g_mov64(c, 0x298u);
    g_ldst_s(c, 0x78df08u);
    if (c->x[8] == 0) { goto L_1867950; }
    g_mov64(c, 0x309u);
    g_mov64(c, 0x10au);
L_18678c8:;
    g_ld16_u(c, 0x414bu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[21]))));
    if (COND_CS(c)) { goto L_18678e0; }
    g_ld64_u(c, 0x54au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18678c8; }
    goto L_18678ec;
L_18678e0:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18678c8; }
L_18678ec:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_EQ(c)) { goto L_186790c; }
    g_ld16_u(c, 0x412au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[21]))));
    if (COND_HI(c)) { goto L_186790c; }
    c->x[23] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_18679c4; }
L_186790c:;
    if (c->x[8] == 0) { goto L_1867950; }
    g_addi64(c, 0x78299u);
    goto L_1867920;
L_1867918:;
    g_mov64(c, 0x119u);
    g_mov64(c, 0x128u);
L_1867920:;
    g_ld16_u(c, 0x4109u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[21]))));
    if (COND_LS(c)) { goto L_1867938; }
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1867918; }
    goto L_1867960;
L_1867938:;
    if (COND_CS(c)) { goto L_1867958; }
    g_mov64(c, 0x119u);
    g_ldst_s(c, 0x8df29u);
    if (c->x[9] == 0) { goto L_1867958; }
    g_mov64(c, 0x128u);
    __asm__ volatile("" ::: "memory"); goto L_1867920;
L_1867950:;
    g_mov64(c, 0x319u);
    goto L_1867968;
L_1867958:;
    g_mov64(c, 0x118u);
    goto L_1867968;
L_1867960:;
    g_mov64(c, 0x118u);
    g_mov64(c, 0x119u);
L_1867968:;
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { goto L_18679bc; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1867978ull; f_183e548(c);
    g_mov64(c, 0x17u);
    g_st16_u(c, 0x42f5u);
    g_st64_u(c, 0x16ffu);
    g_stp64_d(c, 0x15fffu);
    g_mov64(c, 0x2e1u);
    g_st64_u(c, 0xaf8u);
    g_st64_u(c, 0x337u);
    g_ld64_u(c, 0x3a88u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18679a8; }
    g_st64_u(c, 0x3a88u);
    g_ld64_u(c, 0x321u);
L_18679a8:;
    g_ld64_u(c, 0x3e80u);
    c->x[30] = 0x18679b0ull; f_1030558(c);
    g_ld64_u(c, 0x4288u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x4288u);
L_18679bc:;
    g_st64_u(c, 0x16f3u);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_18679c4:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18679d4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18679f0(Cpu *c) {
    FN_ENTER(0x18679f0ull);
L_18679f0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282d4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1867a58; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1867a34ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1867a58; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1867a70; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1867a58:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1867a88; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1867a88; }
    g_ld64_u(c, 0x914u);
    goto L_1867a8c;
L_1867a70:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1867a88ull; f_183dde0(c);
L_1867a88:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1867a8c:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1867a9cu);
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x78dd00u);
    if (c->x[0] == 0) { goto L_1867b60; }
    g_mov64(c, 0x116u);
    g_mov64(c, 0x9u);
L_1867ab0:;
    g_ld16_u(c, 0x412au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[21]))));
    if (COND_CS(c)) { goto L_1867ac8; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1867ab0; }
    goto L_1867ad4;
L_1867ac8:;
    g_mov64(c, 0x136u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1867ab0; }
L_1867ad4:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_1867b60; }
    g_ld16_u(c, 0x42c9u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[21]))));
    if (COND_HI(c)) { goto L_1867b60; }
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_1867b60; }
    g_ld64_u(c, 0x6c9u);
    if (c->x[9] == 0) { goto L_1867b08; }
L_1867af8:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1867af8; }
    goto L_1867b34;
L_1867b08:;
    g_mov64(c, 0x2c9u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_EQ(c)) { goto L_1867b34; }
L_1867b1c:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1867b1c; }
L_1867b34:;
    g_ld64_u(c, 0x3a69u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_1867b44; }
    g_st64_u(c, 0x3a68u);
L_1867b44:;
    g_ld64_u(c, 0x4268u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0x4268u);
    c->x[30] = 0x1867b58ull; f_119c028(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1867b60ull; f_183e58c(c);
L_1867b60:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1867b70u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1867b84(Cpu *c) {
    FN_ENTER(0x1867b84ull);
L_1867b84:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_1867bec; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1867bc8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1867bec; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1867c04; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_1867bec:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1867c1c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1867c1c; }
    g_ld64_u(c, 0x915u);
    goto L_1867c20;
L_1867c04:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1867c1cull; f_183dde0(c);
L_1867c1c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1867c20:;
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1867c30u);
    g_ldst_s(c, 0x78de69u);
    if (c->x[9] == 0) { goto L_1867c88; }
    g_mov64(c, 0x268u);
L_1867c3c:;
    g_ld16_u(c, 0x412au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[20]))));
    if (COND_CS(c)) { goto L_1867c54; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1867c3c; }
    goto L_1867c60;
L_1867c54:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1867c3c; }
L_1867c60:;
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1867c88; }
    g_ld16_u(c, 0x4109u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[20]))));
    if (COND_HI(c)) { goto L_1867c8c; }
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1867c8c; }
    g_ld64_u(c, 0x1516u);
    goto L_1867c8c;
L_1867c88:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1867c8c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1867c9cu);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1867cb0(Cpu *c) {
    FN_ENTER(0x1867cb0ull);
L_1867cb0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1867cb8(Cpu *c) {
    FN_ENTER(0x1867cb8ull);
L_1867cb8:;
    return;
}
void f_1867cbc(Cpu *c) {
    FN_ENTER(0x1867cbcull);
L_1867cbc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1867cc4(Cpu *c) {
    FN_ENTER(0x1867cc4ull);
L_1867cc4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1867ccc(Cpu *c) {
    FN_ENTER(0x1867cccull);
L_1867ccc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(0x80010000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1fc0ba9u);
    c->x[30] = 0x1867cf0ull; f_1840d80(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1867cfc(Cpu *c) {
    FN_ENTER(0x1867cfcull);
L_1867cfc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(0x80010000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1fc0ba9u);
    c->x[30] = 0x1867d20ull; f_1840d80(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1867d2c(Cpu *c) {
    FN_ENTER(0x1867d2cull);
L_1867d2c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(0x80010000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1fc0ba9u);
    c->x[30] = 0x1867d50ull; f_1840d80(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1867d5c(Cpu *c) {
    FN_ENTER(0x1867d5cull);
L_1867d5c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x182b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1867dc0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1867d9cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1867dc0; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1867dd8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10114u);
L_1867dc0:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1867df0; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1867df0; }
    g_ld64_u(c, 0x7502u);
    goto L_1867df4;
L_1867dd8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1867df0ull; f_183dde0(c);
L_1867df0:;
    c->x[2] = (uint64_t)(0ull | 0ull);
L_1867df4:;
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1867e00ull; f_185e1f0(c);
    g_ld64_r(c, 8, 0x25fc4e8u);
    g_st64_u(c, 0x2a7fu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0xb8u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1867e1cull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_1867e70; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1867e30ull; f_185c788(c);
    g_ld64_r(c, 8, 0x25fc4e0u);
    g_mov64(c, 0x289u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x90295u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x288u);
    g_ldst_s(c, 0x78cd3fu);
    g_st64_u(c, 0x429fu);
    g_st64_u(c, 0x3a89u);
    c->x[30] = 0x1867e5cull; f_1855240(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x469fu);
    c->x[30] = 0x1867e6cull; f_1855268(c);
    g_mov64(c, 0x281u);
L_1867e70:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_185ee50(c));
}
void f_1867e84(Cpu *c) {
    FN_ENTER(0x1867e84ull);
L_1867e84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x27508u);
    g_ld64_u(c, 0x2a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1867f34; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1867ed4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1867ed8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1867edc;
L_1867ed4:;
    c->excl_addr = ~0ull;
L_1867ed8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1867edc:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1867f10; }
L_1867ee0:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1867f00; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1867f04; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1867f08;
L_1867f00:;
    c->excl_addr = ~0ull;
L_1867f04:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1867f08:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1867ee0; }
L_1867f10:;
    if ((uint32_t)c->x[9] != 0) { goto L_1867f30; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1867f30; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1867f30u);
L_1867f30:;
    g_st64_u(c, 0x2a7fu);
L_1867f34:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_185e3e0(c));
}
void f_1867f44(Cpu *c) {
    FN_ENTER(0x1867f44ull);
L_1867f44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x27508u);
    g_ld64_u(c, 0x2a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1867ff4; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1867f94; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1867f98; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1867f9c;
L_1867f94:;
    c->excl_addr = ~0ull;
L_1867f98:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1867f9c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1867fd0; }
L_1867fa0:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1867fc0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1867fc4; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1867fc8;
L_1867fc0:;
    c->excl_addr = ~0ull;
L_1867fc4:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1867fc8:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1867fa0; }
L_1867fd0:;
    if ((uint32_t)c->x[9] != 0) { goto L_1867ff0; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1867ff0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1867ff0u);
L_1867ff0:;
    g_st64_u(c, 0x2a7fu);
L_1867ff4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1867ffcull; f_185e3e0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186800c(Cpu *c) {
    FN_ENTER(0x186800cull);
L_186800c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x282f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_186807c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1868058ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186807c; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1868094; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_186807c:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_18680ac; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18680ac; }
    g_ld64_u(c, 0x916u);
    goto L_18680b0;
L_1868094:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18680acull; f_183dde0(c);
L_18680ac:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_18680b0:;
    c->x[0] = (uint32_t)(0u | 0xe0u);
    c->x[30] = 0x18680b8ull; f_183c6d4(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18680d4; }
    g_ld64_u(c, 0x16a1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x18680d4ull; f_1859790(c);
L_18680d4:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_mov64(c, 0x2e1u);
    g_ldp64_d(c, 0x57eb6u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1848584(c));
}
void f_18680f4(Cpu *c) {
    FN_ENTER(0x18680f4ull);
L_18680f4:;
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d02u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1868104(Cpu *c) {
    FN_ENTER(0x1868104ull);
L_1868104:;
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4103u);
    TAIL_CALL(rt_br(c, 3));
}
void f_1868114(Cpu *c) {
    FN_ENTER(0x1868114ull);
L_1868114:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2a80u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_18681b8; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1868158; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186815c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1868160;
L_1868158:;
    c->excl_addr = ~0ull;
L_186815c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1868160:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1868194; }
L_1868164:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1868184; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1868188; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186818c;
L_1868184:;
    c->excl_addr = ~0ull;
L_1868188:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186818c:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1868164; }
L_1868194:;
    if ((uint32_t)c->x[9] != 0) { goto L_18681b4; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_18681b4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18681b4u);
L_18681b4:;
    g_st64_u(c, 0x2a9fu);
L_18681b8:;
    if (c->x[19] == 0) { goto L_1868224; }
    g_st64_u(c, 0x2a93u);
    g_addi64(c, 0x8268u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_18681e8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18681ec; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_18681f0;
L_18681e8:;
    c->excl_addr = ~0ull;
L_18681ec:;
    c->x[10] = (uint32_t)(0u | 0u);
L_18681f0:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1868224; }
L_18681f4:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1868214; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1868218; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186821c;
L_1868214:;
    c->excl_addr = ~0ull;
L_1868218:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186821c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_18681f4; }
L_1868224:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1868230(Cpu *c) {
    FN_ENTER(0x1868230ull);
L_1868230:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc4b8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_1868260; }
    g_st64_u(c, 0x267fu);
L_1868260:;
    c->x[21] = (uint64_t)(0x1ce0000ull);
    g_addi64(c, 0x20274u);
    g_addi64(c, 0xaee2b5u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xa7fu);
    g_st32_u(c, 0x1a7fu);
    g_stp64_d(c, 0x154fffu);
    c->x[30] = 0x1868284ull; f_1840a68(c);
    g_addi64(c, 0x30276u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1868294ull; f_1840a68(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x186829cull; f_18418cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18682a4ull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18682c4(Cpu *c) {
    FN_ENTER(0x18682c4ull);
L_18682c4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc4b8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_18682f4; }
    g_st64_u(c, 0x267fu);
L_18682f4:;
    c->x[21] = (uint64_t)(0x1ce0000ull);
    g_addi64(c, 0x20274u);
    g_addi64(c, 0xaee2b5u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xa7fu);
    g_st32_u(c, 0x1a7fu);
    g_stp64_d(c, 0x154fffu);
    c->x[30] = 0x1868318ull; f_1840a68(c);
    g_addi64(c, 0x30276u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1868328ull; f_1840a68(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1868330ull; f_18418cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1868338ull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183c718(c));
}
void f_186835c(Cpu *c) {
    FN_ENTER(0x186835cull);
L_186835c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x5c17u);
    g_mov64(c, 0x73u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_addi64(c, 0xc0016u);
    goto L_18683ec;
L_1868388:;
    g_ld64_u(c, 0x12e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x18683a4u);
    g_ld64_u(c, 0x6e8u);
    if (c->x[8] == 0) { goto L_18683bc; }
L_18683ac:;
    g_mov64(c, 0x117u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18683ac; }
    goto L_18683ec;
L_18683bc:;
    g_mov64(c, 0x2e8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1dd5fu);
    g_mov64(c, 0x137u);
    if (COND_EQ(c)) { goto L_18683ec; }
L_18683d4:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd17u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18683d4; }
L_18683ec:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1868388; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1868408(Cpu *c) {
    FN_ENTER(0x1868408ull);
L_1868408:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_u(c, 0x4088u);
    g_ld64_u(c, 0x2908u);
    g_ld64_u(c, 0x917u);
    g_ld32_u(c, 0x1918u);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    c->x[30] = 0x1868450ull; f_18595cc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_186850c; }
    g_ld64_r(c, 8, 0x25fc290u);
    g_addi64(c, 0x203fau);
    g_addi64(c, 0x30355u);
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa3fcu);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x1011bu);
    g_st64_u(c, 0x13fbu);
    c->x[30] = 0x1868484ull; f_18415f8(c);
    g_st64_u(c, 0x3bffu);
    g_ld64_r(c, 9, 0x25fc298u);
    g_addi64(c, 0x50348u);
    g_stp64_d(c, 0x197d1fu);
    g_addi64(c, 0x10128u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x3fffu);
    g_st64_u(c, 0x1bffu);
    g_st32_u(c, 0x3bffu);
    g_stp64_d(c, 0x117fffu);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x18684bcull; f_185b18c(c);
    g_ld8_u(c, 0x2328u);
    if ((uint32_t)c->x[8] != 0) { goto L_18684f0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    g_addi64(c, 0x203e3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x18684e0u);
    c->x[1] = (uint32_t)(0x8001u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18684ecull; f_18594c8(c);
    g_st8_u(c, 0x29cu);
L_18684f0:;
    g_ld64_u(c, 0x3be1u);
    g_addi64(c, 0x48340u);
    g_st64_u(c, 0x13fbu);
    c->x[30] = 0x1868500ull; f_1860aec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1868508ull; f_18418cc(c);
    goto L_1868530;
L_186850c:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x203e1u);
    g_st32_u(c, 0x23e8u);
    c->x[30] = 0x1868524ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1868530ull; f_1859630(c);
L_1868530:;
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_1868550(Cpu *c) {
    FN_ENTER(0x1868550ull);
L_1868550:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_18685bc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1868598ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18685bc; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18685d4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_18685bc:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18685ec; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18685ec; }
    g_ld64_u(c, 0x915u);
    goto L_18685f0;
L_18685d4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18685ecull; f_183dde0(c);
L_18685ec:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18685f0:;
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1868600u);
    g_mov64(c, 0x277u);
    g_ldst_s(c, 0xc0dee8u);
    if (c->x[8] == 0) { goto L_186869c; }
    g_mov64(c, 0x2e9u);
    g_mov64(c, 0x10au);
L_1868614:;
    g_ld64_u(c, 0x114bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CS(c)) { goto L_186862c; }
    g_ld64_u(c, 0x54au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1868614; }
    goto L_1868638;
L_186862c:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1868614; }
L_1868638:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_EQ(c)) { goto L_1868658; }
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_HI(c)) { goto L_1868658; }
    c->x[22] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1868708; }
L_1868658:;
    if (c->x[8] == 0) { goto L_186869c; }
    g_addi64(c, 0xc0276u);
    goto L_186866c;
L_1868664:;
    g_mov64(c, 0x116u);
    g_mov64(c, 0x128u);
L_186866c:;
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_LS(c)) { goto L_1868684; }
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1868664; }
    goto L_18686ac;
L_1868684:;
    if (COND_CS(c)) { goto L_18686a4; }
    g_mov64(c, 0x116u);
    g_ldst_s(c, 0x8dec9u);
    if (c->x[9] == 0) { goto L_18686a4; }
    g_mov64(c, 0x128u);
    __asm__ volatile("" ::: "memory"); goto L_186866c;
L_186869c:;
    g_mov64(c, 0x2f6u);
    goto L_18686b4;
L_18686a4:;
    g_mov64(c, 0x117u);
    goto L_18686b4;
L_18686ac:;
    g_mov64(c, 0x117u);
    g_mov64(c, 0x116u);
L_18686b4:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] != 0) { goto L_1868704; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x18686c4ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x1114u);
    g_st64_u(c, 0x917u);
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5e69u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_18686ec; }
    g_st64_u(c, 0x5e69u);
    g_ld64_u(c, 0x2c8u);
L_18686ec:;
    g_ld64_u(c, 0x6260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x18686f8ull; f_1030558(c);
    g_ld64_u(c, 0x6668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x6668u);
L_1868704:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_1868708:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1868718u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1868730(Cpu *c) {
    FN_ENTER(0x1868730ull);
L_1868730:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282d4u);
    if ((uint32_t)c->x[8] == 0) { goto L_186879c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1868778ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186879c; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18687b4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_186879c:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18687cc; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18687cc; }
    g_ld64_u(c, 0x914u);
    goto L_18687d0;
L_18687b4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18687ccull; f_183dde0(c);
L_18687cc:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_18687d0:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18687e0u);
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0xc0dd00u);
    if (c->x[0] == 0) { goto L_1868850; }
    g_mov64(c, 0x116u);
    g_mov64(c, 0x9u);
L_18687f4:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_CS(c)) { goto L_186880c; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18687f4; }
    goto L_1868818;
L_186880c:;
    g_mov64(c, 0x136u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18687f4; }
L_1868818:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_1868850; }
    g_ld64_u(c, 0x12c9u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_HI(c)) { goto L_18688b4; }
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_18688b4; }
    g_ld64_u(c, 0x6c9u);
    if (c->x[9] == 0) { goto L_1868858; }
L_1868840:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1868840; }
    goto L_1868884;
L_1868850:;
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_18688b4;
L_1868858:;
    g_mov64(c, 0x2c9u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_EQ(c)) { goto L_1868884; }
L_186886c:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186886c; }
L_1868884:;
    g_ld64_u(c, 0x5e69u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_1868894; }
    g_st64_u(c, 0x5e68u);
L_1868894:;
    g_ld64_u(c, 0x6668u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0x6668u);
    c->x[30] = 0x18688a8ull; f_119c028(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18688b0ull; f_183e58c(c);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_18688b4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18688c4u);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18688dc(Cpu *c) {
    FN_ENTER(0x18688dcull);
L_18688dc:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld32_u(c, 0x33a8u);
    g_ldp64_d(c, 0x97795u);
    g_ldp64_d(c, 0x57696u);
    g_mov64(c, 0x57u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x203e2u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd9u);
    g_mov64(c, 0x9au);
    g_stp64_d(c, 0x37c65u);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0x1fe8u);
    c->x[30] = 0x1868934ull; f_184f1ac(c);
    g_ld64_r(c, 8, 0x25fc4f0u);
    g_st32_u(c, 0x9a7bu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xa0260u);
    g_mov64(c, 0x341u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1868954ull; f_18417d0(c);
    g_addi64(c, 0xb8260u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1868960ull; f_18416c0(c);
    c->x[25] = 0x1ce0aeeull;
    g_addsub_is(c, 0xedfu);
    g_addi64(c, 0xd0260u);
    g_csel(c, 0x8e6c1u);
    g_st16_u(c, 0x19278u);
    c->x[30] = 0x186897cull; f_18416c0(c);
    g_addi64(c, 0xe8260u);
    g_st64_u(c, 0x7274u);
    c->x[30] = 0x1868988ull; f_184c630(c);
    g_addi64(c, 0x170260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1868994ull; f_185c400(c);
    g_addi64(c, 0x228260u);
    c->x[30] = 0x186899cull; f_1840d5c(c);
    g_addi64(c, 0x240260u);
    c->x[30] = 0x18689a4ull; f_1840d5c(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x258278u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x12e68u);
    g_addi64(c, 0x260268u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[20]);
    g_addi64(c, 0x10128u);
    g_st8_u(c, 0x9927fu);
    g_st64_u(c, 0x12e68u);
    c->x[30] = 0x18689dcull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18689ecull; f_184b538(c);
    g_addi64(c, 0x298260u);
    g_st64_u(c, 0x14a77u);
    c->x[30] = 0x18689f8ull; f_1960a10(c);
    g_ld64_r(c, 8, 0x25fc360u);
    g_st8_u(c, 0xc4274u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x318260u);
    g_st64_u(c, 0x18668u);
    c->x[30] = 0x1868a14ull; f_1960a10(c);
    g_addi64(c, 0x388268u);
    g_addi64(c, 0x3a0260u);
    g_st64_u(c, 0x1c668u);
    g_st64_u(c, 0x1ca68u);
    g_st64_u(c, 0x1ce7fu);
    c->x[30] = 0x1868a2cull; f_1960a10(c);
    g_addi64(c, 0x410260u);
    c->x[30] = 0x1868a34ull; f_183d4d8(c);
    g_ld64_r(c, 8, 0x25fc368u);
    g_ld64_u(c, 0xbe9u);
    g_st64_u(c, 0x20e69u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x21275u);
    g_st64_u(c, 0x2167cu);
    g_st64_u(c, 0x21a7fu);
    g_st64_u(c, 0x21e7fu);
    g_st64_u(c, 0x2227fu);
    g_st64_u(c, 0x18668u);
    g_ld32_u(c, 0x1fe0u);
    g_addi64(c, 0x448268u);
    c->x[30] = 0x1868a6cull; f_1843ebc(c);
    c->x[0] = (uint32_t)(0x48u);
    g_st16_u(c, 0x8a27fu);
    c->x[30] = 0x1868a78ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    if (c->x[21] == 0) { goto L_1868a90; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1868a8cull; f_1862fa0(c);
    g_mov64(c, 0x2b8u);
L_1868a90:;
    g_ld64_r(c, 8, 0x25fc4f8u);
    g_ld64_u(c, 0x1fb7u);
    g_ldp64_d(c, 0x1176b6u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x22e68u);
    c->x[30] = 0x1868ab0ull; f_183c6d4(c);
    if (c->x[0] == 0) { goto L_1868aec; }
    g_ld64_r(c, 8, 0x25fc500u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25fc508u);
    g_addi64(c, 0x8009u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[9], c->x[10]);
    g_addi64(c, 0xc009u);
    stl32(c, c->x[9], c->x[10]);
    g_st64_u(c, 0x818u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
L_1868aec:;
    g_ld64_u(c, 0x7f8u);
    g_st64_u(c, 0x23260u);
    g_addi64(c, 0x468260u);
    c->x[30] = 0x1868afcull; f_19513e8(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x2467fu);
    g_st64_u(c, 0x24a77u);
    g_st64_u(c, 0x24e76u);
    g_st64_u(c, 0x25275u);
    g_st64_u(c, 0x4a68u);
    g_st64_u(c, 0x5a7fu);
    if (c->x[24] == 0) { goto L_1868b5c; }
    g_mov64(c, 0x300u);
    hle_strlen(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_addi64(c, 0x5000u);
    c->x[30] = 0x1868b30ull; f_183e548(c);
    g_ldst_s(c, 0x44814u);
    g_st64_u(c, 0x5a60u);
    g_mov64(c, 0x300u);
    hle_strlen(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x5a60u);
    if (c->x[8] == 0) { goto L_1868b58; }
    g_mov64(c, 0x301u);
    c->x[30] = 0x1868b54ull; f_1993a28(c);
    goto L_1868b5c;
L_1868b58:;
    g_st8_u(c, 0x1fu);
L_1868b5c:;
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_u(c, 0x7269u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x13fu);
    g_st64_u(c, 0x13e8u);
    g_ld64_r(c, 8, 0x25fc510u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x1ff9u);
    g_stp64_d(c, 0xb7fe8u);
    c->x[30] = 0x1868b90ull; f_184f23c(c);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1868bb0(Cpu *c) {
    FN_ENTER(0x1868bb0ull);
L_1868bb0:;
    g_addi64(c, 0x1707ffu);
    g_st64_u(c, 0x9bfcu);
    g_stp64_d(c, 0x517eb6u);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    g_mov64(c, 0x13u);
    c->x[22] = (uint32_t)(0x80010000u);
    g_addi64(c, 0xa0260u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xau);
    c->x[30] = 0x1868bdcull; f_184206c(c);
    if (c->x[0] == 0) { goto L_1868c7c; }
    g_ld64_u(c, 0x5a68u);
    if (c->x[8] == 0) { goto L_1868c94; }
    g_addi64(c, 0xb8274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1868bf4ull; f_184206c(c);
    if (c->x[0] != 0) { goto L_1868c20; }
    g_addi64(c, 0xd0260u);
    c->x[30] = 0x1868c00ull; f_184206c(c);
    if (c->x[0] != 0) { goto L_1868c20; }
    g_addi64(c, 0x787a0u);
    g_addi64(c, 0x403e1u);
    g_st32_u(c, 0x43f6u);
    c->x[30] = 0x1868c14ull; f_1840d80(c);
    g_addi64(c, 0x787a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1868c20ull; f_1869224(c);
L_1868c20:;
    g_ld16_u(c, 0x19268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1868c34; }
    g_addi64(c, 0xd0260u);
    c->x[30] = 0x1868c30ull; f_184206c(c);
    if (c->x[0] == 0) { goto L_1868d68; }
L_1868c34:;
    g_ld64_u(c, 0x6e60u);
    c->x[21] = 0x1ce0aeeull;
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1868c48ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1868cb4; }
    g_ld64_r(c, 8, 0x25fc048u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x23e8u);
    g_ld64_r(c, 8, 0x25fc518u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2ff5u);
    g_stp64_d(c, 0x137fe8u);
    c->x[30] = 0x1868c78ull; f_184f23c(c);
    goto L_1868e18;
L_1868c7c:;
    g_addi64(c, 0x487a0u);
    g_addi64(c, 0x403e1u);
    g_st32_u(c, 0x43f6u);
    c->x[30] = 0x1868c8cull; f_1840d80(c);
    g_addi64(c, 0x487a1u);
    goto L_1868ca8;
L_1868c94:;
    g_addi64(c, 0x607a0u);
    g_addi64(c, 0x403e1u);
    g_st32_u(c, 0x43f6u);
    c->x[30] = 0x1868ca4ull; f_1840d80(c);
    g_addi64(c, 0x607a1u);
L_1868ca8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1868cb0ull; f_1869224(c);
    goto L_1868e18;
L_1868cb4:;
    g_addi64(c, 0xd0261u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1868cc0ull; f_194ee5c(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1868cc8ull; f_194f518(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1868cd4ull; f_18417d0(c);
    g_ld64_u(c, 0x1fe0u);
    c->x[1] = 0x1cf0e28ull;
    c->x[30] = 0x1868ce4ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1868d24; }
    g_ld64_u(c, 0x1fe0u);
    c->x[1] = 0x1cf0e2dull;
    c->x[30] = 0x1868cf8ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1868d24; }
    g_ld64_u(c, 0x1fe0u);
    c->x[1] = 0x1cf0e33ull;
    c->x[30] = 0x1868d0cull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1868d24; }
    g_ld64_u(c, 0x1fe0u);
    c->x[1] = 0x1cf0e36ull;
    c->x[30] = 0x1868d20ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1868e30; }
L_1868d24:;
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1868d2cull; f_194f528(c);
    g_st16_u(c, 0x19260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[8] != 0) { goto L_1868d88; }
    g_ld64_u(c, 0x1fe0u);
    c->x[1] = 0x1cf0e2dull;
    c->x[30] = 0x1868d48ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1868d60; }
    g_ld64_u(c, 0x1fe0u);
    c->x[1] = 0x1cf0e36ull;
    c->x[30] = 0x1868d5cull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1868d80; }
L_1868d60:;
    c->x[8] = (uint32_t)(0x1bbu);
    goto L_1868d84;
L_1868d68:;
    g_addi64(c, 0x907a0u);
    g_addi64(c, 0x403e1u);
    g_st32_u(c, 0x43f6u);
    c->x[30] = 0x1868d78ull; f_1840d80(c);
    g_addi64(c, 0x907a1u);
    __asm__ volatile("" ::: "memory"); goto L_1868ca8;
L_1868d80:;
    c->x[8] = (uint32_t)(0x50u);
L_1868d84:;
    g_st16_u(c, 0x19268u);
L_1868d88:;
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1868d90ull; f_194f520(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1868d9cull; f_18417d0(c);
    g_addi64(c, 0xe8276u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1868da8ull; f_184d2c8(c);
    g_addi64(c, 0x468260u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x1868dbcull; f_19514b4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1868dc4ull; f_184f28c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1868dccull; f_183c6d4(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_1868df0; }
    g_ld64_r(c, 9, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc520u);
    g_stp64_d(c, 0x522bfu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x12149u);
L_1868df0:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x1868e00ull; f_184f298(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1868e08ull; f_18418cc(c);
L_1868e08:;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x1868e10ull; f_18418cc(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x1868e18ull; f_194f2c0(c);
L_1868e18:;
    g_ldp64_d(c, 0x597fddu);
    g_ld64_u(c, 0x9bfcu);
    g_ldp64_d(c, 0x557e74u);
    g_ldp64_d(c, 0x517eb6u);
    g_addi64(c, 0x1703ffu);
    return;
L_1868e30:;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbf6u);
    c->x[30] = 0x1868e40ull; f_1840d80(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1868e4cull; f_1869224(c);
    __asm__ volatile("" ::: "memory"); goto L_1868e08;
}
void f_1868e50(Cpu *c) {
    FN_ENTER(0x1868e50ull);
L_1868e50:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x27908u);
    g_ld64_u(c, 0x21a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1868f04; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1868ea4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1868ea8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1868eac;
L_1868ea4:;
    c->excl_addr = ~0ull;
L_1868ea8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1868eac:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1868ee0; }
L_1868eb0:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1868ed0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1868ed4; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1868ed8;
L_1868ed0:;
    c->excl_addr = ~0ull;
L_1868ed4:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1868ed8:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1868eb0; }
L_1868ee0:;
    if ((uint32_t)c->x[9] != 0) { goto L_1868f00; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1868f00; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1868f00u);
L_1868f00:;
    g_st64_u(c, 0x21a7fu);
L_1868f04:;
    g_ld64_u(c, 0x5a68u);
    if (c->x[8] == 0) { goto L_1868f14; }
    g_addi64(c, 0x4500u);
    c->x[30] = 0x1868f14ull; f_183e58c(c);
L_1868f14:;
    g_addi64(c, 0x468260u);
    c->x[30] = 0x1868f1cull; f_19513fc(c);
    g_ld64_r(c, 8, 0x25fc4f8u);
    g_ld64_u(c, 0x23274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x22e68u);
    if (c->x[20] == 0) { goto L_1869024; }
    g_addi64(c, 0x8288u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1868f5c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1868f60; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1868f64;
L_1868f5c:;
    c->excl_addr = ~0ull;
L_1868f60:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1868f64:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1868f98; }
L_1868f68:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1868f88; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1868f8c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1868f90;
L_1868f88:;
    c->excl_addr = ~0ull;
L_1868f8c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1868f90:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1868f68; }
L_1868f98:;
    if ((uint32_t)c->x[9] != 0) { goto L_1869024; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0xc5ea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1868fb0u);
    c->x[10] = (uint64_t)(lda32(c, c->x[21]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[21]));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1868fd4; }
    { uint32_t st = stx32(c, c->x[21], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1868fd8; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1868fdc;
L_1868fd4:;
    c->excl_addr = ~0ull;
L_1868fd8:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1868fdc:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1869010; }
L_1868fe0:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[21]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1869000; }
    { uint32_t st = stx32(c, c->x[21], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_1869004; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1869008;
L_1869000:;
    c->excl_addr = ~0ull;
L_1869004:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1869008:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1868fe0; }
L_1869010:;
    if ((uint32_t)c->x[8] != 0) { goto L_1869024; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1869024u);
L_1869024:;
    g_ld64_r(c, 8, 0x25fc360u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3a0260u);
    g_st64_u(c, 0x18668u);
    c->x[30] = 0x186903cull; f_1960e08(c);
    g_ld64_u(c, 0x1ce68u);
    if (c->x[8] == 0) { goto L_1869084; }
    g_ld64_u(c, 0x1ca60u);
    g_ld64_u(c, 0x1c668u);
    g_addi64(c, 0x388274u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x1ce7fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1869084; }
L_1869070:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1869078ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1869070; }
L_1869084:;
    g_addi64(c, 0x318260u);
    c->x[30] = 0x186908cull; f_1960e08(c);
    g_addi64(c, 0x298260u);
    c->x[30] = 0x1869094ull; f_1960e08(c);
    g_addi64(c, 0x258260u);
    c->x[30] = 0x186909cull; f_184b854(c);
    g_addi64(c, 0x170260u);
    c->x[30] = 0x18690a4ull; f_185c4ac(c);
    g_addi64(c, 0xe8260u);
    c->x[30] = 0x18690acull; f_184c6dc(c);
    g_addi64(c, 0xd0260u);
    c->x[30] = 0x18690b4ull; f_18418cc(c);
    g_addi64(c, 0xb8260u);
    c->x[30] = 0x18690bcull; f_18418cc(c);
    g_addi64(c, 0xa0260u);
    c->x[30] = 0x18690c4ull; f_18418cc(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_184f228(c));
}
void f_18690d8(Cpu *c) {
    FN_ENTER(0x18690d8ull);
L_18690d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc4f8u);
    g_ld64_u(c, 0x413u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    if (c->x[19] == 0) { goto L_18691dc; }
    g_addi64(c, 0x8268u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1869124; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1869128; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186912c;
L_1869124:;
    c->excl_addr = ~0ull;
L_1869128:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186912c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1869160; }
L_1869130:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1869150; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1869154; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1869158;
L_1869150:;
    c->excl_addr = ~0ull;
L_1869154:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1869158:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1869130; }
L_1869160:;
    if ((uint32_t)c->x[9] != 0) { goto L_18691dc; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0xc5e88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1869178u);
    c->x[10] = (uint64_t)(lda32(c, c->x[20]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[20]));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186919c; }
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18691a0; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_18691a4;
L_186919c:;
    c->excl_addr = ~0ull;
L_18691a0:;
    c->x[10] = (uint32_t)(0u | 0u);
L_18691a4:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18691d8; }
L_18691a8:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[20]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_18691c8; }
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_18691cc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18691d0;
L_18691c8:;
    c->excl_addr = ~0ull;
L_18691cc:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18691d0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_18691a8; }
L_18691d8:;
    if ((uint32_t)c->x[8] == 0) { goto L_18691e8; }
L_18691dc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_18691e8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1869200(Cpu *c) {
    FN_ENTER(0x1869200ull);
L_1869200:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1869214ull; f_1868e50(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1869224(Cpu *c) {
    FN_ENTER(0x1869224ull);
L_1869224:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x240274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1869248ull; f_1840e48(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1869250ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18692dc; }
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d08u);
    if (c->x[8] == 0) { goto L_18692dc; }
    g_addi64(c, 0xe8275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x186926cull; f_184d2c8(c);
    g_ld64_u(c, 0x14a60u);
    g_ld64_u(c, 0x5c02u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x186927cull; f_186623c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18692dc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1869288ull; f_184f28c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1869290ull; f_183c6d4(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_18692bc; }
    g_ld64_r(c, 9, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc528u);
    c->x[11] = 0x1ce0aeeull;
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x12149u);
L_18692bc:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x102u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_184f298(c));
L_18692dc:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_186932c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1869308ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186932c; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18693dc; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_186932c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0x9a61u);
    c->x[30] = 0x1869340ull; f_1849074(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18693c0; }
    g_ld64_u(c, 0x20e60u);
    if (c->x[0] == 0) { goto L_1869358; }
    g_mov64(c, 0x281u);
    c->x[30] = 0x1869358ull; f_1840e48(c);
L_1869358:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1869360ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186939c; }
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0x7269u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x1869398ull; f_184cbec(c);
    goto L_18693c0;
L_186939c:;
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x18693c0ull; f_184cf20(c);
L_18693c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18693c8ull; f_1849114(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_18693dc:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18693f4ull; f_183dde0(c);
    TAIL_CALL(f_18693f4(c));
}
void f_18693f4(Cpu *c) {
    FN_ENTER(0x18693f4ull);
L_18693f4:;
    g_stp64_d(c, 0xedff3cu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x1f07ffu);
    g_ld64_r(c, 8, 0x25fc530u);
    g_ld32_u(c, 0x101u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1869428ull; f_185e1c0(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xc83e0u);
    c->x[30] = 0x1869434ull; f_1842d94(c);
    c->x[1] = 0x1cf0e3aull;
    g_addi64(c, 0xc83e0u);
    c->x[30] = 0x1869444ull; f_183d974(c);
    g_addi64(c, 0xb8261u);
    c->x[30] = 0x186944cull; f_1842a24(c);
    c->x[1] = 0x1cf0e4aull;
    c->x[30] = 0x1869458ull; f_183d974(c);
    g_ld16_u(c, 0x19268u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint16_t)c->x[20]));
    c->x[30] = 0x1869464ull; f_18430b8(c);
    c->x[1] = 0x1cf0e51ull;
    c->x[30] = 0x1869470ull; f_183d974(c);
    c->x[1] = (uint32_t)(0xau);
    c->x[30] = 0x1869478ull; f_18430b8(c);
    c->x[1] = 0x1cf0e5aull;
    c->x[30] = 0x1869484ull; f_183d974(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x186948cull; f_18430b8(c);
    c->x[1] = 0x1cf0e60ull;
    c->x[30] = 0x1869498ull; f_183d974(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18694a0ull; f_18430b8(c);
    g_ld64_u(c, 0x6e60u);
    c->x[20] = 0x1ce0aeeull;
    g_mov64(c, 0x281u);
    c->x[30] = 0x18694b4ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18694d4; }
    c->x[1] = 0x1cf0e67ull;
    g_addi64(c, 0xc83e0u);
    g_addi64(c, 0xd0275u);
    c->x[30] = 0x18694ccull; f_183d974(c);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18694d4ull; f_1842a24(c);
L_18694d4:;
    g_ld64_u(c, 0x6be1u);
    c->x[25] = (uint32_t)(0x80010000u);
    g_addi64(c, 0x583e0u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xdu);
    c->x[30] = 0x18694e8ull; f_1960b3c(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18694f4ull; f_1869724(c);
    if (c->x[0] == 0) { goto L_18695cc; }
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d01u);
    g_st64_u(c, 0x2020u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x1869510u);
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5a61u);
    g_addi64(c, 0x283e0u);
    g_ld64_u(c, 0x5d15u);
    c->x[30] = 0x1869524ull; f_18416c0(c);
    g_addi64(c, 0x302a0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x1869530ull; f_183fdec(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1869538ull; f_18418cc(c);
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0xa0261u);
    g_addi64(c, 0x20100u);
    c->x[30] = 0x186954cull; f_183fdec(c);
    g_addi64(c, 0xe8275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1869558ull; f_184d2c8(c);
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x1917u);
    g_ld64_u(c, 0x22668u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x438278u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x186957cull; f_1843f44(c);
    g_addi64(c, 0x430276u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x583e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x186959cull; f_1869a80(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18695e4; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1869604; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1869608; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186960c;
L_18695cc:;
    g_addi64(c, 0x403e0u);
    g_addi64(c, 0x3c3e1u);
    g_st32_u(c, 0x3ff9u);
    c->x[30] = 0x18695dcull; f_1840d80(c);
    g_addi64(c, 0x403e1u);
    goto L_18695f8;
L_18695e4:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x3c3e1u);
    g_st32_u(c, 0x3ff9u);
    c->x[30] = 0x18695f4ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
L_18695f8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1869600ull; f_1869224(c);
    goto L_1869684;
L_1869604:;
    c->excl_addr = ~0ull;
L_1869608:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186960c:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1869640; }
L_1869610:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1869630; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1869634; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1869638;
L_1869630:;
    c->excl_addr = ~0ull;
L_1869634:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1869638:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1869610; }
L_1869640:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1869648ull; f_184f28c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1869650ull; f_183c6d4(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_1869674; }
    g_ld64_r(c, 9, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc538u);
    g_stp64_d(c, 0x5229fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x12149u);
L_1869674:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x1869684ull; f_184f298(c);
L_1869684:;
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x186968cull; f_1960e08(c);
    g_addi64(c, 0xc83e0u);
    c->x[30] = 0x1869694ull; f_1842dc8(c);
    g_addi64(c, 0x1f03ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3cu);
    return;
}
void f_18696b0(Cpu *c) {
    FN_ENTER(0x18696b0ull);
L_18696b0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld32_u(c, 0xfc08u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18696f8; }
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc518u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x37d28u);
    c->x[8] = 0x1ce0aeeull;
    g_stp64_d(c, 0x77d1fu);
    c->x[30] = 0x18696f4ull; f_184f23c(c);
    goto L_1869718;
L_18696f8:;
    g_ld64_u(c, 0xa008u);
    g_ldst_s(c, 0x1f80fa8u);
    g_ld64_u(c, 0x9c08u);
    g_ldst_s(c, 0x1f00fa8u);
    g_ld64_u(c, 0x9808u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80fa8u);
    c->x[30] = 0x1869718ull; f_1869224(c);
L_1869718:;
    g_ldp64_d(c, 0x117fddu);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1869724(Cpu *c) {
    FN_ENTER(0x1869724ull);
L_1869724:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x24aa8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_1869750; }
    rt_blr(c, 8, 0x1869748u);
    g_mov64(c, 0x13u);
    goto L_1869768;
L_1869750:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x1869758ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1869768; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1869768ull; f_1867d5c(c);
L_1869768:;
    g_ld64_u(c, 0x24ea8u);
    if (c->x[8] == 0) { goto L_1869780; }
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x1869778u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_1869798;
L_1869780:;
    c->x[22] = (uint32_t)(0u | 0xcu);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_1869798; }
    g_ld8_u(c, 0x1146a8u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x2cu);
    g_csel(c, 0xd916u);
L_1869798:;
    g_ld64_u(c, 0x252a8u);
    if (c->x[8] == 0) { goto L_18697b0; }
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    rt_blr(c, 8, 0x18697a8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_18697cc;
L_18697b0:;
    g_ld64_u(c, 0x14aa8u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_18697c0; }
    g_ld16_u(c, 0x18101u);
    goto L_18697cc;
L_18697c0:;
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0x2108u);
    g_ld16_u(c, 0x9901u);
L_18697cc:;
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a102u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18697e4ull; f_185e6b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1869830; }
    if (((c->x[20] >> 0) & 1) != 0) { goto L_1869a6c; }
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x18697f4ull; f_183c6d4(c);
    g_ld64_u(c, 0x232b5u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_1869898; }
    g_addi64(c, 0x82a8u);
    c->x[9] = (uint64_t)(lda32(c, c->x[8]));
    if ((uint32_t)c->x[9] == 0) { goto L_1869898; }
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186985c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1869860; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1869864;
L_1869830:;
    g_ld64_u(c, 0x24aa8u);
    if (c->x[8] != 0) { goto L_1869a6c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1869840ull; f_185edc8(c);
    if (c->x[19] == 0) { goto L_1869a6c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1869854u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_1869a6c;
L_186985c:;
    c->excl_addr = ~0ull;
L_1869860:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1869864:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1869898; }
L_1869868:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1869888; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186988c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1869890;
L_1869888:;
    c->excl_addr = ~0ull;
L_186988c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1869890:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1869868; }
L_1869898:;
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18698a8ull; f_19504f4(c);
    g_ld64_r(c, 8, 0x25fc540u);
    g_ld64_r(c, 9, 0x25fc4f8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0x10128u);
    g_stp64_d(c, 0xb53e8u);
    if (c->x[21] == 0) { goto L_186993c; }
    g_st64_u(c, 0x1a95u);
    g_addi64(c, 0x82a8u);
    c->x[9] = (uint64_t)(lda32(c, c->x[8]));
    if ((uint32_t)c->x[9] == 0) { goto L_186993c; }
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1869900; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1869904; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1869908;
L_1869900:;
    c->excl_addr = ~0ull;
L_1869904:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1869908:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_186993c; }
L_186990c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186992c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1869930; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1869934;
L_186992c:;
    c->excl_addr = ~0ull;
L_1869930:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1869934:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186990c; }
L_186993c:;
    c->x[0] = (uint32_t)(0x98u);
    c->x[30] = 0x1869944ull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1869954; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1869954ull; f_186cc08(c);
L_1869954:;
    g_stp64_d(c, 0xf53f6u);
    g_st64_u(c, 0x269fu);
    if (c->x[21] == 0) { goto L_1869a50; }
    g_addi64(c, 0x82a8u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1869988; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186998c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1869990;
L_1869988:;
    c->excl_addr = ~0ull;
L_186998c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1869990:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_18699c4; }
L_1869994:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_18699b4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18699b8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18699bc;
L_18699b4:;
    c->excl_addr = ~0ull;
L_18699b8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_18699bc:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1869994; }
L_18699c4:;
    if ((uint32_t)c->x[9] != 0) { goto L_1869a50; }
    g_mov64(c, 0x2b6u);
    g_ldst_s(c, 0xc5ec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18699dcu);
    c->x[10] = (uint64_t)(lda32(c, c->x[22]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[22]));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1869a00; }
    { uint32_t st = stx32(c, c->x[22], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1869a04; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1869a08;
L_1869a00:;
    c->excl_addr = ~0ull;
L_1869a04:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1869a08:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1869a3c; }
L_1869a0c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[22]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1869a2c; }
    { uint32_t st = stx32(c, c->x[22], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_1869a30; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1869a34;
L_1869a2c:;
    c->excl_addr = ~0ull;
L_1869a30:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1869a34:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1869a0c; }
L_1869a3c:;
    if ((uint32_t)c->x[8] != 0) { goto L_1869a50; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1869a50u);
L_1869a50:;
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0x2288u);
    g_ld64_r(c, 2, 0x25fc548u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1869a6cull; f_185edec(c);
L_1869a6c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1869a80(Cpu *c) {
    FN_ENTER(0x1869a80ull);
L_1869a80:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x83fau);
    c->x[0] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0xb3u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_stp64_d(c, 0x37f5au);
    c->x[30] = 0x1869ac8ull; f_183e548(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x10320u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1869ad8ull; f_1960c30(c);
    g_st64_u(c, 0x73au);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x328u);
    g_st64_u(c, 0x519u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a5u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x17f33u);
    c->x[30] = 0x1869b1cull; f_194fe00(c);
    g_ld64_u(c, 0xfe8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[8] == 0) { goto L_1869b78; }
    g_ldp64_d(c, 0x37e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1ea9fu);
    if (COND_EQ(c)) { goto L_1869b78; }
    g_addi64(c, 0x83f5u);
L_1869b50:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x696u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1869b64u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1869b6cull; f_183e58c(c);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1869b50; }
L_1869b78:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1869b98(Cpu *c) {
    FN_ENTER(0x1869b98ull);
L_1869b98:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x21a60u);
    if (c->x[0] == 0) { goto L_1869c40; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1869be0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1869be4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1869be8;
L_1869be0:;
    c->excl_addr = ~0ull;
L_1869be4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1869be8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1869c1c; }
L_1869bec:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1869c0c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1869c10; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1869c14;
L_1869c0c:;
    c->excl_addr = ~0ull;
L_1869c10:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1869c14:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1869bec; }
L_1869c1c:;
    if ((uint32_t)c->x[9] != 0) { goto L_1869c3c; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1869c3c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1869c3cu);
L_1869c3c:;
    g_st64_u(c, 0x21a7fu);
L_1869c40:;
    g_ld32_u(c, 0xfe68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1869ca8; }
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d14u);
    g_ld64_u(c, 0x21e68u);
    g_st64_u(c, 0x2a88u);
    g_ld64_u(c, 0x23268u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1869c78u);
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { goto L_1869d40; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1869ce0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1869ce4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1869ce8;
L_1869ca8:;
    g_ld64_u(c, 0x21e60u);
    if (c->x[0] == 0) { goto L_1869cb8; }
    c->x[30] = 0x1869cb4ull; f_1950334(c);
    g_st64_u(c, 0x21e7fu);
L_1869cb8:;
    g_ld64_u(c, 0xa268u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x9e68u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x9a68u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x17e8u);
    c->x[30] = 0x1869cdcull; f_1869224(c);
    goto L_1869ddc;
L_1869ce0:;
    c->excl_addr = ~0ull;
L_1869ce4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1869ce8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1869d1c; }
L_1869cec:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1869d0c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1869d10; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1869d14;
L_1869d0c:;
    c->excl_addr = ~0ull;
L_1869d10:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1869d14:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1869cec; }
L_1869d1c:;
    if ((uint32_t)c->x[9] != 0) { goto L_1869d3c; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1869d3c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1869d3cu);
L_1869d3c:;
    g_st64_u(c, 0xabfu);
L_1869d40:;
    if (c->x[20] == 0) { goto L_1869dac; }
    g_st64_u(c, 0xab4u);
    g_addi64(c, 0x8288u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1869d70; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1869d74; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1869d78;
L_1869d70:;
    c->excl_addr = ~0ull;
L_1869d74:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1869d78:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1869dac; }
L_1869d7c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1869d9c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1869da0; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1869da4;
L_1869d9c:;
    c->excl_addr = ~0ull;
L_1869da0:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1869da4:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1869d7c; }
L_1869dac:;
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc550u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x37d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x77d1fu);
    c->x[30] = 0x1869ddcull; f_184f23c(c);
L_1869ddc:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1869df0(Cpu *c) {
    FN_ENTER(0x1869df0ull);
L_1869df0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x22668u);
    g_ld64_u(c, 0x23269u);
    g_addi64(c, 0x170274u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xfa68u);
    g_ld64_u(c, 0x929u);
    g_ld64_u(c, 0x5a64u);
    g_ld64_u(c, 0x21267u);
    g_ld64_u(c, 0x2166au);
    g_addi64(c, 0xa0263u);
    g_ld64_u(c, 0x1920u);
    g_addi64(c, 0x228262u);
    g_addi64(c, 0x308266u);
    g_addi64(c, 0x38125u);
    g_st64_u(c, 0x2128u);
    g_st64_u(c, 0x3eau);
    c->x[30] = 0x1869e48ull; f_18631cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1869ea4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1869e54ull; f_184f28c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1869e5cull; f_183c6d4(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_1869e88; }
    g_ld64_r(c, 9, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc558u);
    c->x[11] = 0x1ce0aeeull;
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x12149u);
L_1869e88:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x102u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_184f298(c));
L_1869ea4:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdu);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x143e1u);
    g_st32_u(c, 0x17e8u);
    c->x[30] = 0x1869ebcull; f_1840d80(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1869ec8ull; f_1869224(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1869ed8(Cpu *c) {
    FN_ENTER(0x1869ed8ull);
L_1869ed8:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x3bf5u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x114268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1869f18; }
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_addi64(c, 0x387a0u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1869f10ull; f_1840d80(c);
    g_addi64(c, 0x387a1u);
    goto L_1869fe8;
L_1869f18:;
    g_ld32_u(c, 0x18668u);
    g_addi64(c, 0x228274u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1869fac; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1869f30ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1869fcc; }
    g_ld64_u(c, 0x23269u);
    g_ld64_u(c, 0x14a68u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x929u);
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0x1d29u);
    g_st64_u(c, 0x909u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x702b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1869f9c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1869f78ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1869f9c; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186a004; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68114u);
L_1869f9c:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_186a01c; }
    g_ld64_u(c, 0x914u);
    goto L_186a020;
L_1869fac:;
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x23e8u);
    g_addi64(c, 0x403e1u);
    goto L_1869fe8;
L_1869fcc:;
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x17e8u);
    g_addi64(c, 0x283e1u);
L_1869fe8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1869ff0ull; f_1869224(c);
L_1869ff0:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x3bf5u);
    g_ldp64_d(c, 0x217e74u);
    g_addi64(c, 0xa03ffu);
    return;
L_186a004:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186a01cull; f_183dde0(c);
L_186a01c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_186a020:;
    g_addi64(c, 0x410260u);
    c->x[30] = 0x186a028ull; f_183d7c4(c);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x3680u);
    c->x[30] = 0x186a034ull; f_183dd8c(c);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x3289u);
    g_ld64_r(c, 9, 0x25fc560u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x37d28u);
    c->x[8] = 0x1ce0aeeull;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x77d1fu);
    c->x[30] = 0x186a06cull; f_184f23c(c);
    __asm__ volatile("" ::: "memory"); goto L_1869ff0;
}
void f_186a070(Cpu *c) {
    FN_ENTER(0x186a070ull);
L_186a070:;
    g_addi64(c, 0x1b07ffu);
    g_st64_u(c, 0xb3fcu);
    g_stp64_d(c, 0x5d7ef8u);
    g_stp64_d(c, 0x617eb6u);
    g_stp64_d(c, 0x657e74u);
    g_stp64_d(c, 0x697fddu);
    g_addi64(c, 0x1a03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x186a098ull; f_18415f8(c);
    g_addi64(c, 0xc07a0u);
    c->x[30] = 0x186a0a0ull; f_1960a10(c);
    g_addi64(c, 0x318261u);
    g_addi64(c, 0xc07a0u);
    c->x[30] = 0x186a0acull; f_195c104(c);
    g_addi64(c, 0xd03e8u);
    g_addi64(c, 0xc07a0u);
    c->x[30] = 0x186a0b8ull; f_19609ac(c);
    g_ld64_r(c, 8, 0x25fc568u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x6fe0u);
    c->x[30] = 0x186a0ccull; f_184195c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xd03e0u);
    c->x[30] = 0x186a0d8ull; f_18418cc(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_186a14c; }
    g_ld64_u(c, 0x6261u);
    g_addi64(c, 0xc07a0u);
    c->x[30] = 0x186a0e8ull; f_19616b8(c);
    g_addi64(c, 0xc07a0u);
    c->x[30] = 0x186a0f0ull; f_1955b40(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_186a128; }
    g_ld64_r(c, 8, 0x25fc530u);
    g_ld32_u(c, 0x101u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186a110ull; f_185e1c0(c);
    g_ld16_u(c, 0x19268u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint16_t)c->x[0]));
    g_addi64(c, 0xc07a0u);
    c->x[30] = 0x186a120ull; f_19557e4(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x114668u);
L_186a128:;
    g_ld64_u(c, 0x6e60u);
    c->x[1] = 0x1ce0aeeull;
    c->x[30] = 0x186a138ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_186a1bc; }
    g_addi64(c, 0xd0261u);
    g_addi64(c, 0xc07a0u);
    c->x[30] = 0x186a148ull; f_1961b00(c);
    goto L_186a1bc;
L_186a14c:;
    g_addi64(c, 0xd0274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186a158ull; f_184206c(c);
    if (c->x[0] == 0) { goto L_186a1bc; }
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x186a168ull; f_194ee5c(c);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0xc07a0u);
    c->x[30] = 0x186a174ull; f_19609ac(c);
    g_addi64(c, 0xc07a0u);
    c->x[30] = 0x186a17cull; f_1955b40(c);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addi64(c, 0x403e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x186a18cull; f_194f538(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x186a194ull; f_18418cc(c);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x186a1a0ull; f_194f318(c);
    g_addi64(c, 0xc07a0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x186a1acull; f_1961b00(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x186a1b4ull; f_18418cc(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x186a1bcull; f_194f2c0(c);
L_186a1bc:;
    g_ld64_u(c, 0x14a68u);
    g_ld8_u(c, 0x114669u);
    c->x[24] = (uint32_t)(0x80010000u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xdu);
    g_st8_u(c, 0x68109u);
    c->x[30] = 0x186a1dcull; f_1869724(c);
    if (c->x[0] == 0) { goto L_186a214; }
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d01u);
    g_st64_u(c, 0x2420u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x186a1f8u);
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d01u);
    if (c->x[1] == 0) { goto L_186a22c; }
    g_ld64_u(c, 0x2428u);
    if (c->x[8] == 0) { goto L_186a22c; }
    g_ld64_u(c, 0x1100u);
    goto L_186a230;
L_186a214:;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x403e1u);
    g_st32_u(c, 0x43f8u);
    c->x[30] = 0x186a224ull; f_1840d80(c);
    g_addi64(c, 0x183e1u);
    goto L_186a330;
L_186a22c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_186a230:;
    c->x[30] = 0x186a234ull; f_186a3f0(c);
    g_ld64_u(c, 0x23268u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x1d08u);
    c->x[9] = (uint64_t)(0x391000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x391900000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xdf860000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xeeb1ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_186a29c; }
    g_ld64_u(c, 0x14a68u);
    g_ld64_r(c, 9, 0x25fc048u);
    g_ld64_u(c, 0x5d08u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x10129u);
    g_st32_u(c, 0x190au);
    g_ld64_r(c, 8, 0x25fc570u);
    g_stp64_d(c, 0x117d09u);
    c->x[8] = 0x1ce0aeeull;
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x157d1fu);
    c->x[30] = 0x186a298ull; f_184f23c(c);
    goto L_186a3c4;
L_186a29c:;
    g_addi64(c, 0xe8274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186a2a8ull; f_184d2c8(c);
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x1916u);
    g_ld64_u(c, 0x22668u);
    g_addi64(c, 0x387a0u);
    g_addi64(c, 0x440277u);
    g_ldst_s(c, 0x1c80fa8u);
    c->x[30] = 0x186a2ccull; f_1843f44(c);
    g_addi64(c, 0x430275u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xc07a2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2a5u);
    c->x[30] = 0x186a2ecull; f_1869a80(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186a31c; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186a33c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186a340; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186a344;
L_186a31c:;
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x403e1u);
    g_st32_u(c, 0x43f8u);
    c->x[30] = 0x186a32cull; f_1840d80(c);
    g_addi64(c, 0x3e1u);
L_186a330:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x186a338ull; f_1869224(c);
    goto L_186a3c4;
L_186a33c:;
    c->excl_addr = ~0ull;
L_186a340:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186a344:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_186a378; }
L_186a348:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186a368; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186a36c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186a370;
L_186a368:;
    c->excl_addr = ~0ull;
L_186a36c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186a370:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186a348; }
L_186a378:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x186a380ull; f_184f28c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x186a388ull; f_183c6d4(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_186a3b4; }
    g_ld64_r(c, 9, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc578u);
    c->x[11] = 0x1ce0aeeull;
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x12149u);
L_186a3b4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x186a3c4ull; f_184f298(c);
L_186a3c4:;
    g_addi64(c, 0xc07a0u);
    c->x[30] = 0x186a3ccull; f_1960e08(c);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x186a3d4ull; f_18418cc(c);
    g_ldp64_d(c, 0x697fddu);
    g_ld64_u(c, 0xb3fcu);
    g_ldp64_d(c, 0x657e74u);
    g_ldp64_d(c, 0x617eb6u);
    g_ldp64_d(c, 0x5d7ef8u);
    g_addi64(c, 0x1b03ffu);
    return;
}
void f_186a3f0(Cpu *c) {
    FN_ENTER(0x186a3f0ull);
L_186a3f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x2674u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x186a424u);
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { goto L_186a4b4; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186a454; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186a458; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186a45c;
L_186a454:;
    c->excl_addr = ~0ull;
L_186a458:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186a45c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186a490; }
L_186a460:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186a480; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186a484; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186a488;
L_186a480:;
    c->excl_addr = ~0ull;
L_186a484:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186a488:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186a460; }
L_186a490:;
    if ((uint32_t)c->x[9] != 0) { goto L_186a4b0; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186a4b0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186a4b0u);
L_186a4b0:;
    g_st64_u(c, 0xabfu);
L_186a4b4:;
    if (c->x[20] == 0) { goto L_186a520; }
    g_st64_u(c, 0xab4u);
    g_addi64(c, 0x8288u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186a4e4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186a4e8; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186a4ec;
L_186a4e4:;
    c->excl_addr = ~0ull;
L_186a4e8:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186a4ec:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_186a520; }
L_186a4f0:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186a510; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186a514; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186a518;
L_186a510:;
    c->excl_addr = ~0ull;
L_186a514:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186a518:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186a4f0; }
L_186a520:;
    g_ld64_u(c, 0x1e74u);
    g_ld64_u(c, 0x2673u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x186a53cu);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_186a5cc; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186a56c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186a570; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186a574;
L_186a56c:;
    c->excl_addr = ~0ull;
L_186a570:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186a574:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186a5a8; }
L_186a578:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186a598; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186a59c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186a5a0;
L_186a598:;
    c->excl_addr = ~0ull;
L_186a59c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186a5a0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186a578; }
L_186a5a8:;
    if ((uint32_t)c->x[9] != 0) { goto L_186a5c8; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186a5c8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186a5c8u);
L_186a5c8:;
    g_st64_u(c, 0xa9fu);
L_186a5cc:;
    if (c->x[19] == 0) { goto L_186a638; }
    g_st64_u(c, 0xa93u);
    g_addi64(c, 0x8268u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186a5fc; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186a600; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186a604;
L_186a5fc:;
    c->excl_addr = ~0ull;
L_186a600:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186a604:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_186a638; }
L_186a608:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186a628; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186a62c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186a630;
L_186a628:;
    c->excl_addr = ~0ull;
L_186a62c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186a630:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186a608; }
L_186a638:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_186a648(Cpu *c) {
    FN_ENTER(0x186a648ull);
L_186a648:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x23268u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x1d08u);
    c->x[9] = (uint64_t)(0x391000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x391900000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xdf860000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xeeb1ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_186a6ac; }
    g_ld32_u(c, 0x18668u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_186a758; }
    g_addi64(c, 0x228274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186a6a8ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186a778; }
L_186a6ac:;
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d08u);
    g_ld32_u(c, 0x1901u);
    g_addi64(c, 0x298274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186a6c4ull; f_1957b48(c);
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0x901u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186a6d8ull; f_1961958(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186a6e0ull; f_1961c58(c);
    g_ld64_u(c, 0x14a68u);
    g_ld8_u(c, 0x4a109u);
    if ((uint32_t)c->x[9] == 0) { goto L_186a950; }
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0x2508u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld16_u(c, 0x991au);
    g_ld64_u(c, 0xeb39u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x328u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x18315u);
    if ((uint32_t)c->x[8] == 0) { goto L_186a748; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186a724ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186a748; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186a7a0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10115u);
L_186a748:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_186a7b8; }
    g_ld64_u(c, 0x900u);
    goto L_186a7bc;
L_186a758:;
    g_ld64_u(c, 0xe668u);
    g_st64_u(c, 0x2fe8u);
    g_ld64_u(c, 0xe268u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0xde68u);
    g_st64_u(c, 0x27e8u);
    g_addi64(c, 0x483e1u);
    goto L_186a794;
L_186a778:;
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x1be8u);
    g_addi64(c, 0x303e1u);
L_186a794:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x186a79cull; f_1869224(c);
    goto L_186a99c;
L_186a7a0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186a7b8ull; f_183dde0(c);
L_186a7b8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_186a7bc:;
    c->x[30] = 0x186a7c0ull; f_195e5dc(c);
    g_mov64(c, 0x15u);
    g_ldst_s(c, 0x8dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x186a7d4u);
    g_ld64_u(c, 0x2abcu);
    g_addi64(c, 0x482bbu);
    goto L_186a7e4;
L_186a7e0:;
    g_ld64_u(c, 0x79cu);
L_186a7e4:;
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_EQ(c)) { goto L_186a8c8; }
    g_addi64(c, 0x10396u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x186a7f8ull; f_19532e0(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_186a7e0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x186a804ull; f_1961ae0(c);
    if (((c->x[0] >> 1) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_186a7e0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x186a810ull; f_1961c38(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186a81cull; f_1961c38(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186a7e0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x186a82cull; f_1955b40(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_rs(c, 0x1691fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186a7e0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x186a840ull; f_19532e0(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x186a84cull; f_1957b48(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186a854ull; f_1961988(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x186a860ull; f_1961958(c);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x186a86cull; f_19609ac(c);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186a878ull; f_19609ac(c);
    g_ld64_u(c, 0x17e0u);
    g_ld64_u(c, 0x7e1u);
    c->x[30] = 0x186a884ull; f_184195c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x186a890ull; f_18418cc(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x186a898ull; f_18418cc(c);
    if (((c->x[23] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_186a7e0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x186a8a4ull; f_1961ae0(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x186a8b0ull; f_1961ab4(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x186a8b8ull; f_1955b40(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186a8c4ull; f_19557e4(c);
    __asm__ volatile("" ::: "memory"); goto L_186a7e0;
L_186a8c8:;
    g_ld8_u(c, 0x328u);
    g_addi64(c, 0x18316u);
    if ((uint32_t)c->x[8] == 0) { goto L_186a908; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186a8e4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186a908; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186a918; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10116u);
L_186a908:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_186a930; }
    g_ld64_u(c, 0x900u);
    goto L_186a934;
L_186a918:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186a930ull; f_183dde0(c);
L_186a930:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_186a934:;
    g_mov64(c, 0x281u);
    c->x[30] = 0x186a93cull; f_195e5e4(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x186a94cu);
    g_ld64_u(c, 0x14a68u);
L_186a950:;
    g_addi64(c, 0x130100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x186a95cull; f_195c104(c);
    g_ld64_u(c, 0x14a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x186a96cu);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc580u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x186a99cull; f_184f23c(c);
L_186a99c:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_186a9bc(Cpu *c) {
    FN_ENTER(0x186a9bcull);
L_186a9bc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x21a60u);
    if (c->x[0] == 0) { goto L_186aa64; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186aa04; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186aa08; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186aa0c;
L_186aa04:;
    c->excl_addr = ~0ull;
L_186aa08:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186aa0c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186aa40; }
L_186aa10:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186aa30; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186aa34; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186aa38;
L_186aa30:;
    c->excl_addr = ~0ull;
L_186aa34:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186aa38:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186aa10; }
L_186aa40:;
    if ((uint32_t)c->x[9] != 0) { goto L_186aa60; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186aa60; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186aa60u);
L_186aa60:;
    g_st64_u(c, 0x21a7fu);
L_186aa64:;
    g_ld32_u(c, 0xfe68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_186aae0; }
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d15u);
    g_ld64_u(c, 0x22268u);
    g_st64_u(c, 0x2ea8u);
    if (c->x[21] == 0) { goto L_186ab18; }
    g_ld64_u(c, 0x26a8u);
    if (c->x[8] == 0) { goto L_186ab18; }
    g_ld64_u(c, 0x1108u);
    if (c->x[8] == 0) { goto L_186ab18; }
    g_ld64_u(c, 0x1d14u);
    if (c->x[20] == 0) { goto L_186ab1c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x186aab0u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_186abd8; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186ab78; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186ab7c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186ab80;
L_186aae0:;
    g_ld64_u(c, 0x22260u);
    if (c->x[0] == 0) { goto L_186aaf0; }
    c->x[30] = 0x186aaecull; f_1950334(c);
    g_st64_u(c, 0x2227fu);
L_186aaf0:;
    g_ld64_u(c, 0xa268u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x9e68u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x9a68u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x17e8u);
    c->x[30] = 0x186ab14ull; f_1869224(c);
    goto L_186ab64;
L_186ab18:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_186ab1c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x14a69u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5d21u);
    rt_blr(c, 8, 0x186ab34u);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc588u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x37d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x77d1fu);
    c->x[30] = 0x186ab64ull; f_184f23c(c);
L_186ab64:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
L_186ab78:;
    c->excl_addr = ~0ull;
L_186ab7c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186ab80:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186abb4; }
L_186ab84:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186aba4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186aba8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186abac;
L_186aba4:;
    c->excl_addr = ~0ull;
L_186aba8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186abac:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186ab84; }
L_186abb4:;
    if ((uint32_t)c->x[9] != 0) { goto L_186abd4; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186abd4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186abd4u);
L_186abd4:;
    g_st64_u(c, 0xa9fu);
L_186abd8:;
    g_st64_u(c, 0xa95u);
    g_addi64(c, 0x82a8u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186ac04; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186ac08; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186ac0c;
L_186ac04:;
    c->excl_addr = ~0ull;
L_186ac08:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186ac0c:;
    if (((c->x[10] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_186ab1c; }
L_186ac10:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186ac30; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186ac34; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186ac38;
L_186ac30:;
    c->excl_addr = ~0ull;
L_186ac34:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186ac38:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186ac10; }
    __asm__ volatile("" ::: "memory"); goto L_186ab1c;
}
void f_186ac44(Cpu *c) {
    FN_ENTER(0x186ac44ull);
L_186ac44:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x170293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186ac68ull; f_184d2c8(c);
    g_ld64_u(c, 0x22688u);
    g_st64_u(c, 0xfa88u);
    g_ld64_u(c, 0x14a88u);
    g_ld64_u(c, 0x5d16u);
    if (c->x[22] == 0) { goto L_186acd8; }
    g_ld64_u(c, 0x26c8u);
    if (c->x[8] == 0) { goto L_186acd8; }
    g_ld64_u(c, 0x1108u);
    if (c->x[8] == 0) { goto L_186acd8; }
    g_ld64_u(c, 0x1d15u);
    if (c->x[21] == 0) { goto L_186acdc; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x186aca8u);
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { goto L_186ade0; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186ad80; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186ad84; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186ad88;
L_186acd8:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_186acdc:;
    g_ld64_r(c, 4, 0x25fc590u);
    g_addi64(c, 0x228282u);
    g_addi64(c, 0x298283u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x186acf8ull; f_186ae4c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_186ad20; }
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdu);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x186ad14ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186ad20ull; f_1869224(c);
L_186ad20:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x186ad28ull; f_184f28c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x186ad30ull; f_183c6d4(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_186ad5c; }
    g_ld64_r(c, 9, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc570u);
    c->x[11] = 0x1ce0aeeull;
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x12149u);
L_186ad5c:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x186ad6cull; f_184f298(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_186ad80:;
    c->excl_addr = ~0ull;
L_186ad84:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186ad88:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186adbc; }
L_186ad8c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186adac; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186adb0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186adb4;
L_186adac:;
    c->excl_addr = ~0ull;
L_186adb0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186adb4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186ad8c; }
L_186adbc:;
    if ((uint32_t)c->x[9] != 0) { goto L_186addc; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186addc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186addcu);
L_186addc:;
    g_st64_u(c, 0xabfu);
L_186ade0:;
    g_st64_u(c, 0xab6u);
    g_addi64(c, 0x82c8u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186ae0c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186ae10; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186ae14;
L_186ae0c:;
    c->excl_addr = ~0ull;
L_186ae10:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186ae14:;
    if (((c->x[10] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_186acdc; }
L_186ae18:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186ae38; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186ae3c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186ae40;
L_186ae38:;
    c->excl_addr = ~0ull;
L_186ae3c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186ae40:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186ae18; }
    __asm__ volatile("" ::: "memory"); goto L_186acdc;
}
void f_186ae4c(Cpu *c) {
    FN_ENTER(0x186ae4cull);
L_186ae4c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x73u);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x37d08u);
    c->x[30] = 0x186ae8cull; f_186cd90(c);
    g_ld64_u(c, 0xae9u);
    g_ld64_u(c, 0x6c8u);
    g_addi64(c, 0x202e0u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x265u);
    g_addi64(c, 0x18124u);
    if (c->x[8] == 0) { goto L_186aebc; }
    g_mov64(c, 0x2c6u);
    c->x[30] = 0x186aeb8ull; f_185d900(c);
    goto L_186aec0;
L_186aebc:;
    c->x[30] = 0x186aec0ull; f_185d3b0(c);
L_186aec0:;
    g_ld64_u(c, 0xfe8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[8] == 0) { goto L_186af1c; }
    g_ldp64_d(c, 0x37e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x83f5u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_186af1c; }
L_186aef4:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x696u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x186af08u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186af10ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186aef4; }
L_186af1c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_186af38(Cpu *c) {
    FN_ENTER(0x186af38ull);
L_186af38:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d14u);
    g_ld64_u(c, 0x22268u);
    g_st64_u(c, 0x2a88u);
    g_ld64_u(c, 0x23268u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x186af7cu);
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { goto L_186b00c; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186afac; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186afb0; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186afb4;
L_186afac:;
    c->excl_addr = ~0ull;
L_186afb0:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186afb4:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186afe8; }
L_186afb8:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186afd8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186afdc; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186afe0;
L_186afd8:;
    c->excl_addr = ~0ull;
L_186afdc:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186afe0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186afb8; }
L_186afe8:;
    if ((uint32_t)c->x[9] != 0) { goto L_186b008; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186b008; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186b008u);
L_186b008:;
    g_st64_u(c, 0xabfu);
L_186b00c:;
    if (c->x[20] == 0) { goto L_186b078; }
    g_st64_u(c, 0xab4u);
    g_addi64(c, 0x8288u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186b03c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186b040; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186b044;
L_186b03c:;
    c->excl_addr = ~0ull;
L_186b040:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186b044:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_186b078; }
L_186b048:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186b068; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186b06c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186b070;
L_186b068:;
    c->excl_addr = ~0ull;
L_186b06c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186b070:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186b048; }
L_186b078:;
    g_addi64(c, 0xe8274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186b084ull; f_184d2c8(c);
    g_ld64_u(c, 0x22668u);
    g_st64_u(c, 0xb668u);
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x1900u);
    g_ld64_u(c, 0x21e62u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x186b0a8ull; f_1950018(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186b0fc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x186b0b4ull; f_184f28c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x186b0bcull; f_183c6d4(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_186b0e8; }
    g_ld64_r(c, 9, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc598u);
    c->x[11] = 0x1ce0aeeull;
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x12149u);
L_186b0e8:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x186b0f8ull; f_184f298(c);
    goto L_186b11c;
L_186b0fc:;
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x186b110ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186b11cull; f_1869224(c);
L_186b11c:;
    g_st64_u(c, 0x21e7fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_186b134(Cpu *c) {
    FN_ENTER(0x186b134ull);
L_186b134:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x14a68u);
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0x2100u);
    g_st64_u(c, 0x24660u);
    g_ld64_u(c, 0x2509u);
    g_st64_u(c, 0x2109u);
    c->x[30] = 0x186b164ull; f_185edc8(c);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc5a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x186b194ull; f_184f23c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_186b1a4(Cpu *c) {
    FN_ENTER(0x186b1a4ull);
L_186b1a4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x24660u);
    if (c->x[0] == 0) { goto L_186b1dc; }
    c->x[30] = 0x186b1c4ull; f_185edd8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186b210; }
    g_ld64_u(c, 0x24660u);
    if (c->x[0] == 0) { goto L_186b1dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186b1dcu);
L_186b1dc:;
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x47a1u);
    g_st64_u(c, 0x2467fu);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[30] = 0x186b1f4ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186b200ull; f_1869224(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_186b210:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_1849068(c));
}
void f_186b228(Cpu *c) {
    FN_ENTER(0x186b228ull);
L_186b228:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x12808u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x12408u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x12008u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x186b254ull; f_1869224(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_186b260(Cpu *c) {
    FN_ENTER(0x186b260ull);
L_186b260:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x114268u);
    if ((uint32_t)c->x[8] != 0) { goto L_186b360; }
    g_ld64_u(c, 0x21a60u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x114268u);
    if (c->x[0] == 0) { goto L_186b320; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x186b294u);
    g_ld64_u(c, 0x21a60u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186b2c0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186b2c4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186b2c8;
L_186b2c0:;
    c->excl_addr = ~0ull;
L_186b2c4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186b2c8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186b2fc; }
L_186b2cc:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186b2ec; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186b2f0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186b2f4;
L_186b2ec:;
    c->excl_addr = ~0ull;
L_186b2f0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186b2f4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186b2cc; }
L_186b2fc:;
    if ((uint32_t)c->x[9] != 0) { goto L_186b31c; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186b31c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186b31cu);
L_186b31c:;
    g_st64_u(c, 0x21a7fu);
L_186b320:;
    g_ld64_u(c, 0x21e60u);
    if (c->x[0] == 0) { goto L_186b33c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8908u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x186b33cu);
L_186b33c:;
    g_ld64_u(c, 0x22260u);
    if (c->x[0] == 0) { goto L_186b360; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8903u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 3));
L_186b360:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_186b36c(Cpu *c) {
    FN_ENTER(0x186b36cull);
L_186b36c:;
    g_ld64_u(c, 0x0u);
    TAIL_CALL(f_186eae0(c));
}
void f_186b374(Cpu *c) {
    FN_ENTER(0x186b374ull);
L_186b374:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x55u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x186b3a4ull; f_184f1ac(c);
    g_ld64_r(c, 8, 0x25fc5a8u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xc0260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x186b3bcull; f_184c630(c);
    c->x[8] = (uint32_t)(0u | 0x1000u);
    g_st32_u(c, 0x9a76u);
    g_st64_u(c, 0x4a68u);
    g_stp64_d(c, 0x294e95u);
    g_stp64_d(c, 0x2d4fffu);
    if (c->x[20] == 0) { goto L_186b444; }
    g_ld64_u(c, 0x2e94u);
    if (c->x[20] == 0) { goto L_186b444; }
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_186b42c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186b408ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186b42c; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186b488; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_186b42c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186b444ull; f_184edc0(c);
L_186b444:;
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc5b0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x186b474ull; f_184f23c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_186b488:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186b4a0ull; f_183dde0(c);
    TAIL_CALL(f_186b4a0(c));
}
void f_186b4a0(Cpu *c) {
    FN_ENTER(0x186b4a0ull);
L_186b4a0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5268u);
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0x2d02u);
    if (c->x[2] == 0) { goto L_186b534; }
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x1900u);
    g_addi64(c, 0xc0274u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x186b4d8ull; f_1950018(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186b548; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x186b4e4ull; f_184f28c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x186b4ecull; f_183c6d4(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_186b518; }
    g_ld64_r(c, 9, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc5b8u);
    c->x[11] = 0x1ce0aeeull;
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x12149u);
L_186b518:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x102u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_184f298(c));
L_186b534:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x2e129u);
    goto L_186b558;
L_186b548:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x2dd29u);
L_186b558:;
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x186b578ull; f_184f23c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_186b588(Cpu *c) {
    FN_ENTER(0x186b588ull);
L_186b588:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc5a8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0xc04c08u);
    c->x[30] = 0x186b5acull; f_184c6dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_184f228(c));
}
void f_186b5bc(Cpu *c) {
    FN_ENTER(0x186b5bcull);
L_186b5bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc5a8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0xc04c08u);
    c->x[30] = 0x186b5e0ull; f_184c6dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186b5e8ull; f_184f228(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186b5f8(Cpu *c) {
    FN_ENTER(0x186b5f8ull);
L_186b5f8:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_addi64(c, 0x283e8u);
    g_stp64_d(c, 0xb7d08u);
    g_st64_u(c, 0x1fffu);
    g_ld64_r(c, 21, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2a8u);
    g_ld64_u(c, 0xee94u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18296u);
    if ((uint32_t)c->x[8] == 0) { goto L_186b674; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186b650ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186b674; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186b68c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10116u);
L_186b674:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_186b6a4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186b6a4; }
    g_ld64_u(c, 0x7500u);
    goto L_186b6a8;
L_186b68c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186b6a4ull; f_183dde0(c);
L_186b6a4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_186b6a8:;
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x186b6b0ull; f_19697f0(c);
    g_ld64_u(c, 0x5668u);
    g_ld32_u(c, 0x1918u);
    if ((uint32_t)c->x[24] == 0) { goto L_186b828; }
    g_ld8_u(c, 0x2a8u);
    g_addi64(c, 0x18296u);
    if ((uint32_t)c->x[8] == 0) { goto L_186b6fc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186b6d8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186b6fc; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186b75c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10116u);
L_186b6fc:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_186b828; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186b828; }
    g_ld8_u(c, 0x2a8u);
    g_addi64(c, 0x18295u);
    if ((uint32_t)c->x[8] == 0) { goto L_186b74c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186b728ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186b74c; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186b778; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10115u);
L_186b74c:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_186b790; }
    g_ld64_u(c, 0x900u);
    goto L_186b794;
L_186b75c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186b774ull; f_183dde0(c);
    goto L_186b828;
L_186b778:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186b790ull; f_183dde0(c);
L_186b790:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_186b794:;
    c->x[30] = 0x186b798ull; f_195e5dc(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x8de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186b7b0u);
    g_ld64_u(c, 0x2eb6u);
    g_addi64(c, 0x502b9u);
    g_addsub_rs(c, 0x1e6dfu);
    if (COND_EQ(c)) { goto L_186b818; }
L_186b7c0:;
    g_addi64(c, 0x102d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x186b7ccull; f_19532e0(c);
    g_ld64_u(c, 0x6dau);
    g_addsub_rs(c, 0x1601fu);
    if (COND_NE(c)) { goto L_186b80c; }
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x51au);
    g_ld64_u(c, 0x6c9u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0x32a8u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x32a8u);
    g_ld64_u(c, 0xac8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x186b804u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x186b80cull; f_183e58c(c);
L_186b80c:;
    g_addsub_rs(c, 0x1e75fu);
    g_mov64(c, 0x356u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186b7c0; }
L_186b818:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186b828u);
L_186b828:;
    g_ld64_u(c, 0x5668u);
    g_ld64_u(c, 0x2509u);
    if (c->x[9] == 0) { goto L_186b83c; }
    g_ld64_u(c, 0x2109u);
    goto L_186b844;
L_186b83c:;
    g_ld64_u(c, 0x2109u);
    if (c->x[9] == 0) { goto L_186b904; }
L_186b844:;
    g_st64_u(c, 0x5a69u);
    g_ld64_u(c, 0x250au);
    g_st64_u(c, 0x5e6au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_186b85c; }
    g_st64_u(c, 0x5a7fu);
L_186b85c:;
    g_ld64_r(c, 9, 0x25fc048u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x1123ffu);
    g_ld64_r(c, 8, 0x25fc5c8u);
    g_stp64_d(c, 0x37d09u);
L_186b878:;
    c->x[8] = 0x1ce0aeeull;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x77d1fu);
    c->x[30] = 0x186b890ull; f_184f23c(c);
    g_ld64_u(c, 0x1fe8u);
    if (c->x[8] == 0) { goto L_186b8e8; }
    g_ldp64_d(c, 0xb7e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x283f4u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x1fffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_186b8e8; }
L_186b8c0:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x186b8d4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186b8dcull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186b8c0; }
L_186b8e8:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
L_186b904:;
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc5d0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x37d28u);
    __asm__ volatile("" ::: "memory"); goto L_186b878;
}
void f_186b920(Cpu *c) {
    FN_ENTER(0x186b920ull);
L_186b920:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x4bf5u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5268u);
    g_ld64_u(c, 0x5d15u);
    if (c->x[21] == 0) { goto L_186b9a0; }
    g_ld64_u(c, 0x26a8u);
    if (c->x[8] == 0) { goto L_186b9a0; }
    g_ld64_u(c, 0x1108u);
    if (c->x[8] == 0) { goto L_186b9a0; }
    g_ld64_u(c, 0x1d14u);
    if (c->x[20] == 0) { goto L_186b9a4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x186b970u);
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_186ba90; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186ba30; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186ba34; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186ba38;
L_186b9a0:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_186b9a4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186b9b4u);
    g_ld64_u(c, 0x5260u);
    g_ld64_u(c, 0x5c08u);
    g_st64_u(c, 0x2d1fu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x186b9ccu);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x186b9d4ull; f_1960a10(c);
    g_ld64_u(c, 0x5268u);
    g_addi64(c, 0x130100u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x186b9e4ull; f_195c104(c);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc5c0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x186ba14ull; f_184f23c(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x186ba1cull; f_1960e08(c);
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x4bf5u);
    g_ldp64_d(c, 0x297e74u);
    g_addi64(c, 0xc03ffu);
    return;
L_186ba30:;
    c->excl_addr = ~0ull;
L_186ba34:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186ba38:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186ba6c; }
L_186ba3c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186ba5c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186ba60; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186ba64;
L_186ba5c:;
    c->excl_addr = ~0ull;
L_186ba60:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186ba64:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186ba3c; }
L_186ba6c:;
    if ((uint32_t)c->x[9] != 0) { goto L_186ba8c; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186ba8c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186ba8cu);
L_186ba8c:;
    g_st64_u(c, 0xa9fu);
L_186ba90:;
    g_st64_u(c, 0xa95u);
    g_addi64(c, 0x82a8u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186babc; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186bac0; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186bac4;
L_186babc:;
    c->excl_addr = ~0ull;
L_186bac0:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186bac4:;
    if (((c->x[10] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_186b9a4; }
L_186bac8:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186bae8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186baec; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186baf0;
L_186bae8:;
    c->excl_addr = ~0ull;
L_186baec:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186baf0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186bac8; }
    __asm__ volatile("" ::: "memory"); goto L_186b9a4;
}
void f_186bafc(Cpu *c) {
    FN_ENTER(0x186bafcull);
L_186bafc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5a60u);
    if (c->x[0] == 0) { goto L_186bb1c; }
    c->x[30] = 0x186bb1cull; f_185edc8(c);
L_186bb1c:;
    g_ld64_u(c, 0x5e60u);
    if (c->x[0] == 0) { goto L_186bb28; }
    c->x[30] = 0x186bb28ull; f_185edc8(c);
L_186bb28:;
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc5d8u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x186bb58ull; f_184f23c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_186bb68(Cpu *c) {
    FN_ENTER(0x186bb68ull);
L_186bb68:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x186bb90u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186bb98ull; f_1849114(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_186bbe8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186bbc4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186bbe8; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186bc40; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_186bbe8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0x9a61u);
    c->x[30] = 0x186bbfcull; f_1849074(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_186bc2c; }
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x186bc18ull; f_1840d80(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186bc2cull; f_184cc2c(c);
L_186bc2c:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_186bc40:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186bc58ull; f_183dde0(c);
    TAIL_CALL(f_186bc58(c));
}
void f_186bc58(Cpu *c) {
    FN_ENTER(0x186bc58ull);
L_186bc58:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5a60u);
    if (c->x[0] == 0) { goto L_186bc7c; }
    c->x[30] = 0x186bc78ull; f_185edd8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186bcfc; }
L_186bc7c:;
    g_ld64_u(c, 0x5e60u);
    if (c->x[0] == 0) { goto L_186bc8c; }
    c->x[30] = 0x186bc88ull; f_185edd8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186bcfc; }
L_186bc8c:;
    g_ld64_u(c, 0x5a60u);
    if (c->x[0] == 0) { goto L_186bca0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186bca0u);
L_186bca0:;
    g_ld64_u(c, 0x5e60u);
    g_st64_u(c, 0x5a7fu);
    if (c->x[0] == 0) { goto L_186bcb8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186bcb8u);
L_186bcb8:;
    g_ld64_r(c, 8, 0x25fc048u);
    g_st64_u(c, 0x5e7fu);
    g_ld64_r(c, 9, 0x25fc5d0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x186bcecull; f_184f23c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_186bcfc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_1849068(c));
}
void f_186bd14(Cpu *c) {
    FN_ENTER(0x186bd14ull);
L_186bd14:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4e68u);
    g_ld64_u(c, 0x7d00u);
    if (c->x[0] == 0) { goto L_186bd40; }
    g_ld32_u(c, 0x4009u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_186bd68; }
L_186bd40:;
    g_ld64_u(c, 0x8108u);
    if (c->x[8] == 0) { goto L_186bd54; }
    g_ld32_u(c, 0x4108u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_186bdb4; }
L_186bd54:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x2f129u);
    goto L_186bd84;
L_186bd68:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x186bd74u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x2f529u);
L_186bd84:;
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x186bda4ull; f_184f23c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_186bdb4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    c->x[1] = (uint32_t)(0x64u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_1849068(c));
}
void f_186bdcc(Cpu *c) {
    FN_ENTER(0x186bdccull);
L_186bdcc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc4c8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0xa84c08u);
    c->x[30] = 0x186bdf0ull; f_184c6dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_184f228(c));
}
void f_186be00(Cpu *c) {
    FN_ENTER(0x186be00ull);
L_186be00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc4c8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0xa84c08u);
    c->x[30] = 0x186be24ull; f_184c6dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186be2cull; f_184f228(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186be3c(Cpu *c) {
    FN_ENTER(0x186be3cull);
L_186be3c:;
    g_ld64_u(c, 0x4c08u);
    g_ld64_u(c, 0x7d08u);
    if (c->x[8] == 0) { goto L_186be54; }
    g_ld32_u(c, 0x4108u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_186be98; }
L_186be54:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc5e0u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x186be8cull; f_184f23c(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_186be98:;
    c->x[1] = (uint32_t)(0x64u);
    TAIL_CALL(f_1849068(c));
}
void f_186bea0(Cpu *c) {
    FN_ENTER(0x186bea0ull);
L_186bea0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4e60u);
    g_ld64_u(c, 0x5c02u);
    if (c->x[2] == 0) { goto L_186bf24; }
    g_addi64(c, 0xa8274u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x186beccull; f_186623c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186bed4ull; f_184f28c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x186bedcull; f_183c6d4(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_186bf08; }
    g_ld64_r(c, 9, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc5f0u);
    c->x[11] = 0x1ce0aeeull;
    g_stp64_d(c, 0x5217fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x12149u);
L_186bf08:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x102u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_184f298(c));
L_186bf24:;
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x186bf38ull; f_1840d80(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186bf48ull; f_186bfc4(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_186bf58(Cpu *c) {
    FN_ENTER(0x186bf58ull);
L_186bf58:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x1bf3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_ld64_u(c, 0x8268u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x7e68u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x7a68u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x186bf8cull; f_1840e04(c);
    g_ld64_u(c, 0x8268u);
    g_ld32_u(c, 0xbe61u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x7e68u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x7a68u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x186bfb4ull; f_186bfc4(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1bf3u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_186bfc4(Cpu *c) {
    FN_ENTER(0x186bfc4ull);
L_186bfc4:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x55u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_186c038; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186c014ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186c038; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186c0a8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_186c038:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0xa261u);
    c->x[30] = 0x186c04cull; f_1849074(c);
    if (c->x[0] == 0) { goto L_186c088; }
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ldp64_d(c, 0x37d09u);
    g_addi64(c, 0x183e2u);
    g_stp64_d(c, 0x97d09u);
    g_ld64_u(c, 0x3e8u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x186c088ull; f_184cc2c(c);
L_186c088:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x186c090ull; f_1849114(c);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_186c0a8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186c0c0ull; f_183dde0(c);
    TAIL_CALL(f_186c0c0(c));
}
void f_186c0c0(Cpu *c) {
    FN_ENTER(0x186c0c0ull);
L_186c0c0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[9] = (uint64_t)(c->x[22] - c->x[21]);
    g_addsub_is(c, 0x2d3fu);
    if (COND_LT(c)) { goto L_186c28c; }
    g_ldp64_d(c, 0x35168u);
    c->x[10] = (uint64_t)(c->x[11] - c->x[8]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LE(c)) { goto L_186c14c; }
    g_ld64_u(c, 0x28au);
    c->x[8] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[23] = (uint64_t)(c->x[8] + c->x[9]);
    if (((c->x[23] >> 63) & 1) == 0) { goto L_186c120; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x186c118ull; f_1993648(c);
    g_ld64_u(c, 0xa8bu);
    g_ld64_u(c, 0x28au);
L_186c120:;
    c->x[8] = (uint64_t)(c->x[11] - c->x[10]);
    c->x[9] = (uint64_t)(0ull | 0x3fffffffffffffffull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_186c194; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1dd1fu);
    g_csel(c, 0x9a2f7u);
    c->x[24] = (uint64_t)(c->x[19] - c->x[10]);
    if (c->x[23] != 0) { goto L_186c19c; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_186c1a4;
L_186c14c:;
    c->x[11] = (uint64_t)(c->x[8] - c->x[19]);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_LE(c)) { goto L_186c22c; }
    c->x[23] = (uint64_t)(c->x[21] + c->x[11]);
    g_mov64(c, 0x10au);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { goto L_186c188; }
    g_mov64(c, 0x2ecu);
L_186c16c:;
    g_ldst_s(c, 0x1518du);
    g_st8_u(c, 0x14du);
    g_ld64_u(c, 0x68au);
    g_addsub_rs(c, 0x1b2dfu);
    g_addi64(c, 0x114au);
    g_st64_u(c, 0x68au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186c16c; }
L_186c188:;
    g_addsub_is(c, 0x2d7fu);
    if (COND_GE(c)) { goto L_186c234; }
    goto L_186c28c;
L_186c194:;
    c->x[24] = (uint64_t)(c->x[19] - c->x[10]);
    c->x[23] = (uint64_t)(0ull | 0x7fffffffffffffffull);
L_186c19c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x186c1a4ull; f_183e548(c);
L_186c1a4:;
    c->x[24] = (uint64_t)(c->x[0] + c->x[24]);
    g_addsub_rs(c, 0x1dabfu);
    g_mov64(c, 0x308u);
    if (COND_EQ(c)) { goto L_186c1c8; }
    g_mov64(c, 0x308u);
L_186c1b8:;
    g_ldst_s(c, 0x152a9u);
    g_addsub_rs(c, 0x1d6dfu);
    g_ldst_s(c, 0x14109u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186c1b8; }
L_186c1c8:;
    g_ld64_u(c, 0x28au);
    g_addsub_rs(c, 0x1cd5fu);
    g_mov64(c, 0x309u);
    if (COND_EQ(c)) { goto L_186c1f4; }
    g_mov64(c, 0x309u);
    g_mov64(c, 0x26bu);
L_186c1e0:;
    g_ldst_s(c, 0x1ffd16cu);
    g_ldst_s(c, 0x1ff012cu);
    g_addi64(c, 0x1529u);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186c1e0; }
L_186c1f4:;
    g_ld64_u(c, 0x68bu);
    c->x[10] = (uint64_t)(c->x[0] + c->x[23]);
    goto L_186c208;
L_186c200:;
    g_ldst_s(c, 0x1526cu);
    g_ldst_s(c, 0x1410cu);
L_186c208:;
    g_addsub_rs(c, 0x1cd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186c200; }
    g_ld64_u(c, 0x280u);
    g_stp64_d(c, 0x15109u);
    g_st64_u(c, 0xa8au);
    if (c->x[0] == 0) { goto L_186c224; }
    c->x[30] = 0x186c224ull; f_183e58c(c);
L_186c224:;
    g_mov64(c, 0x313u);
    goto L_186c28c;
L_186c22c:;
    g_mov64(c, 0x10au);
    g_mov64(c, 0x2d7u);
L_186c234:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[2] = (uint64_t)(c->x[10] - c->x[11]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_186c268; }
    g_mov64(c, 0x14bu);
L_186c24c:;
    g_ldst_s(c, 0x1512cu);
    g_st8_u(c, 0x16cu);
    g_ld64_u(c, 0x68bu);
    g_addsub_rs(c, 0x1a51fu);
    g_addi64(c, 0x116bu);
    g_st64_u(c, 0x68bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186c24c; }
L_186c268:;
    if (c->x[2] == 0) { goto L_186c278; }
    c->x[0] = (uint64_t)(c->x[10] - c->x[2]);
    g_mov64(c, 0x261u);
    hle_memmove(c);
L_186c278:;
    c->x[2] = (uint64_t)(c->x[23] - c->x[21]);
    if (c->x[2] == 0) { goto L_186c28c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    hle_memmove(c);
L_186c28c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_186c2a4(Cpu *c) {
    FN_ENTER(0x186c2a4ull);
L_186c2a4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fc5f8u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldst_s(c, 0x8de76u);
    g_addi64(c, 0x8275u);
    goto L_186c338;
L_186c2dc:;
    g_ld64_u(c, 0x16c0u);
    if (c->x[0] == 0) { goto L_186c2f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186c2f0u);
L_186c2f0:;
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] == 0) { goto L_186c308; }
L_186c2f8:;
    g_mov64(c, 0x116u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_186c2f8; }
    goto L_186c338;
L_186c308:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d95fu);
    g_mov64(c, 0x136u);
    if (COND_EQ(c)) { goto L_186c338; }
L_186c320:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd16u);
    g_ld64_u(c, 0x2cau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186c320; }
L_186c338:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186c2dc; }
    g_ldst_s(c, 0x20de97u);
    g_addi64(c, 0x8296u);
    goto L_186c3a8;
L_186c34c:;
    g_ld64_u(c, 0x16e0u);
    if (c->x[0] == 0) { goto L_186c360; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186c360u);
L_186c360:;
    g_ld64_u(c, 0x6e8u);
    if (c->x[8] == 0) { goto L_186c378; }
L_186c368:;
    g_mov64(c, 0x117u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_186c368; }
    goto L_186c3a8;
L_186c378:;
    g_mov64(c, 0x2e8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1dd5fu);
    g_mov64(c, 0x137u);
    if (COND_EQ(c)) { goto L_186c3a8; }
L_186c390:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd17u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186c390; }
L_186c3a8:;
    g_addsub_rs(c, 0x1daffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186c34c; }
    g_ld64_u(c, 0x2c1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186c3bcull; f_1860d30(c);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1860d30(c));
}
void f_186c3d8(Cpu *c) {
    FN_ENTER(0x186c3d8ull);
L_186c3d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x186c3ecull; f_186c2a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186c3fc(Cpu *c) {
    FN_ENTER(0x186c3fcull);
L_186c3fc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x282d4u);
    if ((uint32_t)c->x[8] == 0) { goto L_186c46c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186c448ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186c46c; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186c484; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_186c46c:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_186c49c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186c49c; }
    g_ld64_u(c, 0x914u);
    goto L_186c4a0;
L_186c484:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186c49cull; f_183dde0(c);
L_186c49c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_186c4a0:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186c4b0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x186c4c0u);
    g_addi64(c, 0x202a8u);
    g_addi64(c, 0x82a9u);
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0x82516u);
    g_mov64(c, 0x2d8u);
    g_ld16_u(c, 0x6277u);
    g_ldst_s(c, 0x8df08u);
    if (c->x[8] == 0) { goto L_186c588; }
    g_mov64(c, 0x309u);
    g_mov64(c, 0x10au);
L_186c4e8:;
    g_ld16_u(c, 0x414bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_CS(c)) { goto L_186c500; }
    g_ld64_u(c, 0x54au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_186c4e8; }
    goto L_186c50c;
L_186c500:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_186c4e8; }
L_186c50c:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_EQ(c)) { goto L_186c540; }
    g_ld16_u(c, 0x412au);
    g_addsub_rs(c, 0x12affu);
    if (COND_CC(c)) { goto L_186c540; }
    g_addsub_rs(c, 0x1e13fu);
    if (COND_EQ(c)) { goto L_186c540; }
    if (c->x[19] == 0) { goto L_186c5f8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x186c53cu);
    goto L_186c5f8;
L_186c540:;
    if (c->x[8] == 0) { goto L_186c588; }
    g_addi64(c, 0x82d9u);
    goto L_186c554;
L_186c54c:;
    g_mov64(c, 0x119u);
    g_mov64(c, 0x128u);
L_186c554:;
    g_ld16_u(c, 0x4109u);
    g_addsub_rs(c, 0x126ffu);
    if (COND_CS(c)) { goto L_186c56c; }
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_186c54c; }
    goto L_186c598;
L_186c56c:;
    g_addsub_rs(c, 0x15d3fu);
    if (COND_CS(c)) { goto L_186c590; }
    g_mov64(c, 0x119u);
    g_ldst_s(c, 0x8df29u);
    if (c->x[9] == 0) { goto L_186c590; }
    g_mov64(c, 0x128u);
    __asm__ volatile("" ::: "memory"); goto L_186c554;
L_186c588:;
    g_mov64(c, 0x319u);
    goto L_186c5a0;
L_186c590:;
    g_mov64(c, 0x118u);
    goto L_186c5a0;
L_186c598:;
    g_mov64(c, 0x118u);
    g_mov64(c, 0x119u);
L_186c5a0:;
    g_ld64_u(c, 0x335u);
    if (c->x[21] != 0) { goto L_186c5f4; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x186c5b0ull; f_183e548(c);
    g_mov64(c, 0x15u);
    g_st16_u(c, 0x42b7u);
    g_st64_u(c, 0x16bfu);
    g_stp64_d(c, 0x157ffu);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xab8u);
    g_st64_u(c, 0x335u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_186c5e0; }
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0x321u);
L_186c5e0:;
    g_ld64_u(c, 0x6c0u);
    c->x[30] = 0x186c5e8ull; f_1030558(c);
    g_ld64_u(c, 0xac8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xac8u);
L_186c5f4:;
    g_st64_u(c, 0x16b3u);
L_186c5f8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186c608u);
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_186c624(Cpu *c) {
    FN_ENTER(0x186c624ull);
L_186c624:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fc600u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x8268u);
    stl32(c, c->x[8], c->x[10]);
    g_addi64(c, 0x10128u);
    g_st8_u(c, 0x327fu);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x186c674ull; f_1851d2c(c);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x48cd1fu);
    g_st64_u(c, 0x2a7fu);
    g_st64_u(c, 0x2268u);
    g_stp64_d(c, 0x194fffu);
    c->x[30] = 0x186c694ull; f_184faec(c);
    c->x[30] = 0x186c698ull; f_18506e4(c);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x186c6a0ull; f_183c6d4(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[0] == 0) { goto L_186c6dc; }
    g_ld64_r(c, 8, 0x25fc5f8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x9u);
    g_ldst_s(c, 0x10cd1fu);
    g_st64_u(c, 0xc1fu);
    g_st64_u(c, 0x408u);
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x28cd3fu);
    g_st64_u(c, 0x181fu);
    g_st64_u(c, 0x1009u);
L_186c6dc:;
    c->x[0] = (uint32_t)(0xd0u);
    g_st64_u(c, 0xa68u);
    c->x[30] = 0x186c6e8ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_186c72c; }
    c->x[2] = (uint32_t)(0xd0u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x186c70cull; f_185b668(c);
    g_ld64_r(c, 8, 0x25fc608u);
    g_mov64(c, 0x289u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldst_s(c, 0xc0cd3fu);
    g_st64_u(c, 0x669fu);
    g_st64_u(c, 0x5e89u);
L_186c72c:;
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x1e74u);
    c->x[30] = 0x186c73cull; f_185a9f4(c);
    g_ld64_u(c, 0x1e62u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0xeu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_186c754(c));
}
void f_186c754(Cpu *c) {
    FN_ENTER(0x186c754ull);
L_186c754:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x53u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x282f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_186c7c8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186c7a4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186c7c8; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186c7e0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_186c7c8:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_186c7f8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186c7f8; }
    g_ld64_u(c, 0x916u);
    goto L_186c7fc;
L_186c7e0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186c7f8ull; f_183dde0(c);
L_186c7f8:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_186c7fc:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x186c80cu);
    g_mov64(c, 0x298u);
    g_ldst_s(c, 0x48df08u);
    if (c->x[8] == 0) { goto L_186c8a8; }
    g_mov64(c, 0x309u);
    g_mov64(c, 0x10au);
L_186c820:;
    g_ld16_u(c, 0x414bu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[21]))));
    if (COND_CS(c)) { goto L_186c838; }
    g_ld64_u(c, 0x54au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_186c820; }
    goto L_186c844;
L_186c838:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_186c820; }
L_186c844:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_EQ(c)) { goto L_186c864; }
    g_ld16_u(c, 0x412au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[21]))));
    if (COND_HI(c)) { goto L_186c864; }
    c->x[23] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_186c91c; }
L_186c864:;
    if (c->x[8] == 0) { goto L_186c8a8; }
    g_addi64(c, 0x48299u);
    goto L_186c878;
L_186c870:;
    g_mov64(c, 0x119u);
    g_mov64(c, 0x128u);
L_186c878:;
    g_ld16_u(c, 0x4109u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[21]))));
    if (COND_LS(c)) { goto L_186c890; }
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_186c870; }
    goto L_186c8b8;
L_186c890:;
    if (COND_CS(c)) { goto L_186c8b0; }
    g_mov64(c, 0x119u);
    g_ldst_s(c, 0x8df29u);
    if (c->x[9] == 0) { goto L_186c8b0; }
    g_mov64(c, 0x128u);
    __asm__ volatile("" ::: "memory"); goto L_186c878;
L_186c8a8:;
    g_mov64(c, 0x319u);
    goto L_186c8c0;
L_186c8b0:;
    g_mov64(c, 0x118u);
    goto L_186c8c0;
L_186c8b8:;
    g_mov64(c, 0x118u);
    g_mov64(c, 0x119u);
L_186c8c0:;
    g_ld64_u(c, 0x337u);
    if (c->x[23] != 0) { goto L_186c914; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x186c8d0ull; f_183e548(c);
    g_mov64(c, 0x17u);
    g_st16_u(c, 0x42f5u);
    g_st64_u(c, 0x16ffu);
    g_stp64_d(c, 0x15fffu);
    g_mov64(c, 0x2e1u);
    g_st64_u(c, 0xaf8u);
    g_st64_u(c, 0x337u);
    g_ld64_u(c, 0x2288u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_186c900; }
    g_st64_u(c, 0x2288u);
    g_ld64_u(c, 0x321u);
L_186c900:;
    g_ld64_u(c, 0x2680u);
    c->x[30] = 0x186c908ull; f_1030558(c);
    g_ld64_u(c, 0x2a88u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2a88u);
L_186c914:;
    g_st64_u(c, 0x16f3u);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_186c91c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x186c92cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_186c948(Cpu *c) {
    FN_ENTER(0x186c948ull);
L_186c948:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x30108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_186c97c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186c97cu);
L_186c97c:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_186c990; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186c990u);
L_186c990:;
    c->x[30] = 0x186c994ull; f_1850878(c);
    g_ld64_u(c, 0x2661u);
    g_addi64(c, 0x40260u);
    c->x[30] = 0x186c9a0ull; f_186fa0c(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x186c9a8ull; f_1850c04(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_186c9c4(Cpu *c) {
    FN_ENTER(0x186c9c4ull);
L_186c9c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x30108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_186c9f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186c9f8u);
L_186c9f8:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_186ca0c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186ca0cu);
L_186ca0c:;
    c->x[30] = 0x186ca10ull; f_1850878(c);
    g_ld64_u(c, 0x2661u);
    g_addi64(c, 0x40260u);
    c->x[30] = 0x186ca1cull; f_186fa0c(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x186ca24ull; f_1850c04(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186ca44(Cpu *c) {
    FN_ENTER(0x186ca44ull);
L_186ca44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x186ca58ull; f_1864d30(c);
    g_ld64_r(c, 8, 0x25fc610u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_186ca74(Cpu *c) {
    FN_ENTER(0x186ca74ull);
L_186ca74:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x186ca88ull; f_1864fd0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186ca98(Cpu *c) {
    FN_ENTER(0x186ca98ull);
L_186ca98:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_u(c, 0xbbbu);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xd4u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x186cae0ull; f_18667cc(c);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x321u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x2e4u);
    g_st64_u(c, 0x3f3u);
    g_mov64(c, 0x2c5u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[7] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37e9bu);
    c->x[30] = 0x186cb0cull; f_1865890(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_186cb30(Cpu *c) {
    FN_ENTER(0x186cb30ull);
L_186cb30:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x186cb70ull; f_18667cc(c);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x321u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x2e4u);
    g_st64_u(c, 0x3f4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c7u);
    g_stp64_d(c, 0x37eb3u);
    c->x[30] = 0x186cb9cull; f_1865890(c);
    g_ldp64_d(c, 0x197fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_186cbbc(Cpu *c) {
    FN_ENTER(0x186cbbcull);
L_186cbbc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x186cbdcull; f_1865eec(c);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1866004(c));
}
void f_186cbf8(Cpu *c) {
    FN_ENTER(0x186cbf8ull);
L_186cbf8:;
    return;
}
void f_186cbfc(Cpu *c) {
    FN_ENTER(0x186cbfcull);
L_186cbfc:;
    TAIL_CALL(f_183c718(c));
}
void f_186cc00(Cpu *c) {
    FN_ENTER(0x186cc00ull);
L_186cc00:;
    return;
}
void f_186cc04(Cpu *c) {
    FN_ENTER(0x186cc04ull);
L_186cc04:;
    TAIL_CALL(f_183c718(c));
}
void f_186cc08(Cpu *c) {
    FN_ENTER(0x186cc08ull);
L_186cc08:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x186cc20ull; f_1862b10(c);
    g_ld64_r(c, 8, 0x25fc618u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x204e68u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186cc3cull; f_185cf88(c);
    c->x[30] = 0x186cc40ull; f_1858070(c);
    c->x[1] = (uint32_t)(0xbu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186cc4cull; f_1859468(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x70293u);
    if ((uint32_t)c->x[8] == 0) { goto L_186cc9c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186cc78ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186cc9c; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186cce4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68113u);
L_186cc9c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x913u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x186ccb0ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_186ccc4; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186ccc4ull; f_185cf88(c);
L_186ccc4:;
    c->x[1] = (uint32_t)(0xbu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186ccd0ull; f_1859468(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_186c3fc(c));
L_186cce4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186ccfcull; f_183dde0(c);
    TAIL_CALL(f_186ccfc(c));
}
void f_186ccfc(Cpu *c) {
    FN_ENTER(0x186ccfcull);
L_186ccfc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc618u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x204e88u);
    c->x[30] = 0x186cd24ull; f_18580f0(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186cd2cull; f_18603ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1862d68(c));
}
void f_186cd3c(Cpu *c) {
    FN_ENTER(0x186cd3cull);
L_186cd3c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc618u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x204e88u);
    c->x[30] = 0x186cd64ull; f_18580f0(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186cd6cull; f_18603ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186cd74ull; f_1862d68(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_186cd84(Cpu *c) {
    FN_ENTER(0x186cd84ull);
L_186cd84:;
    g_ldst_s(c, 0x20dc08u);
    g_ld64_u(c, 0x5902u);
    TAIL_CALL(rt_br(c, 2));
}
void f_186cd90(Cpu *c) {
    FN_ENTER(0x186cd90ull);
L_186cd90:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_addi64(c, 0x83e8u);
    g_stp64_d(c, 0x37d08u);
    g_st64_u(c, 0xfffu);
    g_ld64_r(c, 25, 0x25fb1d0u);
    c->x[26] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x328u);
    g_ld64_u(c, 0xef5au);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x18355u);
    if ((uint32_t)c->x[8] == 0) { goto L_186ce14; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186cdf0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186ce14; }
    g_ld64_u(c, 0x4b4au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186ce24; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10115u);
L_186ce14:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_186ce3c; }
    g_ld64_u(c, 0x900u);
    goto L_186ce40;
L_186ce24:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186ce3cull; f_183dde0(c);
L_186ce3c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_186ce40:;
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x83fbu);
    c->x[30] = 0x186ce4cull; f_19512d0(c);
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x1908u);
    c->x[1] = 0x1cf0ebcull;
    g_addi64(c, 0xe8100u);
    c->x[30] = 0x186ce68ull; f_19630d8(c);
    g_ld64_u(c, 0xbf5u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1eebfu);
    if (COND_EQ(c)) { goto L_186cf8c; }
    g_ld64_r(c, 28, 0x25fb1e0u);
    c->x[23] = 0x1cf060full;
L_186ce88:;
    g_addi64(c, 0x102b8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x186ce94ull; f_19532e0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_186ced4; }
    g_ldp64_d(c, 0x156c8u);
    g_st64_u(c, 0x516u);
    g_ld64_u(c, 0x6a9u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x186cec4u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x186ceccull; f_183e58c(c);
    g_mov64(c, 0x2d5u);
    goto L_186cf84;
L_186ced4:;
    g_ld8_u(c, 0x8281u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x186cee0ull; f_195da9c(c);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186ceecull; f_19619c4(c);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186cef8ull; f_1961a10(c);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186cf04ull; f_1961a5c(c);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186cf10ull; f_1961a88(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x186cf18ull; f_1961c58(c);
    g_ld8_u(c, 0x328u);
    g_addi64(c, 0x18356u);
    if ((uint32_t)c->x[8] == 0) { goto L_186cf50; }
    g_ld64_u(c, 0x380u);
    c->x[30] = 0x186cf2cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186cf50; }
    g_ld64_u(c, 0x4b4au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186cf60; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10116u);
L_186cf50:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_186cf74; }
    g_ld64_u(c, 0x900u);
    goto L_186cf78;
L_186cf60:;
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0x47u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186cf74ull; f_183dde0(c);
L_186cf74:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_186cf78:;
    g_mov64(c, 0x301u);
    c->x[30] = 0x186cf80ull; f_195e8d8(c);
    g_ld64_u(c, 0x6b5u);
L_186cf84:;
    g_addsub_rs(c, 0x1eebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186ce88; }
L_186cf8c:;
    g_addsub_rs(c, 0x1cf7fu);
    if (COND_EQ(c)) { goto L_186cfa8; }
    g_ld64_u(c, 0xbe1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x186cfa8ull; f_186fa58(c);
L_186cfa8:;
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_186d000; }
    g_ldp64_d(c, 0x37e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x83f4u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_186d000; }
L_186cfd8:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x186cfecu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186cff4ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186cfd8; }
L_186d000:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_186d020(Cpu *c) {
    FN_ENTER(0x186d020ull);
L_186d020:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x5aa8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x16u);
    if (c->x[8] != 0) { goto L_186d050; }
    g_ld64_u(c, 0xac8u);
L_186d050:;
    g_ld32_u(c, 0x1917u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186d05cull; f_19532e0(c);
    g_addsub_rs(c, 0x15c1fu);
    if (COND_EQ(c)) { goto L_186d070; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x186d06cull; f_19532e0(c);
    if ((uint32_t)c->x[0] != 0) { goto L_186d150; }
L_186d070:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x186d07cull; f_1961f80(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186d150; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x186d088ull; f_1955b40(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_186d150; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x186d098ull; f_1955b40(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_186d150; }
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x18317u);
    if ((uint32_t)c->x[8] == 0) { goto L_186d0f0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186d0ccull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186d0f0; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186d100; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10117u);
L_186d0f0:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_186d118; }
    g_ld64_u(c, 0x900u);
    goto L_186d11c;
L_186d100:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186d118ull; f_183dde0(c);
L_186d118:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_186d11c:;
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x186d128ull; f_195e9c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186d150; }
    g_addi64(c, 0x202c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_185dbf8(c));
L_186d150:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_186d168(Cpu *c) {
    FN_ENTER(0x186d168ull);
L_186d168:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x2207ffu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1dc0ba1u);
    if (c->x[20] == 0) { goto L_186d258; }
    if ((uint32_t)c->x[21] == 0) { goto L_186d258; }
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x186d1a4ull; f_1851ef8(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addi64(c, 0x607a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x186d1b4ull; f_1852124(c);
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x186d1bcull; f_1842d94(c);
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x186d1c4ull; f_184338c(c);
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x186d1ccull; f_184337c(c);
    g_ldp64_d(c, 0xef7528u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[10] == 0) { goto L_186d218; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_186d218; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_186d1e8:;
    g_ldst_x(c, 0x1a2501u);
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x186d1f4ull; f_1842f68(c);
    g_ldp64_d(c, 0xef7548u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addsub_rs(c, 0x1a15fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_csel(c, 0x82feau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_186d1e8; }
L_186d218:;
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x186d220ull; f_1842e6c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x186d22cull; f_185c400(c);
    g_addi64(c, 0x20260u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x247a2u);
    g_addi64(c, 0x607a3u);
    c->x[30] = 0x186d240ull; f_185ddf8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x186d248ull; f_185c4ac(c);
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x186d250ull; f_1842dc8(c);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x186d258ull; f_1851f9c(c);
L_186d258:;
    g_addi64(c, 0x2203ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
}
void f_186d26c(Cpu *c) {
    FN_ENTER(0x186d26cull);
L_186d26c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x186d2b0ull; f_1848a80(c);
    g_ld64_r(c, 8, 0x25fc620u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x60260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x186d2ccull; f_185c400(c);
    g_addi64(c, 0x138260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x186d2d8ull; f_185c400(c);
    g_addi64(c, 0x1f0260u);
    c->x[30] = 0x186d2e0ull; f_184c630(c);
    g_addi64(c, 0x288268u);
    g_addi64(c, 0x2a0260u);
    g_st64_u(c, 0x13e79u);
    g_st64_u(c, 0x14668u);
    g_st64_u(c, 0x14a68u);
    g_st64_u(c, 0x14e7fu);
    c->x[30] = 0x186d2fcull; f_1960a10(c);
    g_addi64(c, 0x310279u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x186d308ull; f_1840d5c(c);
    g_addi64(c, 0x328260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x186d314ull; f_1960c30(c);
    g_st64_u(c, 0x1ce77u);
    g_st64_u(c, 0x1d276u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x1d668u);
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0x1da7fu);
    g_st64_u(c, 0x1e67fu);
    g_st32_u(c, 0x5e7fu);
    c->x[30] = 0x186d33cull; f_1843ebc(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x1da68u);
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x2c3e1u);
    g_st32_u(c, 0x2fe8u);
    c->x[30] = 0x186d358ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x186d364ull; f_1840e48(c);
    g_ld64_u(c, 0x1d668u);
    g_stp64_d(c, 0x474fffu);
    g_st64_u(c, 0x967fu);
    g_st64_u(c, 0x1de7fu);
    g_st32_u(c, 0x3c27fu);
    g_st64_u(c, 0x1427fu);
    if (c->x[8] == 0) { goto L_186d384; }
    g_st64_u(c, 0x18513u);
L_186d384:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_186d3a0(Cpu *c) {
    FN_ENTER(0x186d3a0ull);
L_186d3a0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc620u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_186d414; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186d3f0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186d414; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186d42c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_186d414:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_186d444; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186d444; }
    g_ld64_u(c, 0x914u);
    goto L_186d448;
L_186d42c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186d444ull; f_183dde0(c);
L_186d444:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_186d448:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186d458u);
    g_ld64_u(c, 0x1e660u);
    if (c->x[0] == 0) { goto L_186d4e8; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186d488; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186d48c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186d490;
L_186d488:;
    c->excl_addr = ~0ull;
L_186d48c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186d490:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186d4c4; }
L_186d494:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186d4b4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186d4b8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186d4bc;
L_186d4b4:;
    c->excl_addr = ~0ull;
L_186d4b8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186d4bc:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186d494; }
L_186d4c4:;
    if ((uint32_t)c->x[9] != 0) { goto L_186d4e4; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186d4e4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186d4e4u);
L_186d4e4:;
    g_st64_u(c, 0x1e67fu);
L_186d4e8:;
    g_ld64_u(c, 0x8e61u);
    if (c->x[1] == 0) { goto L_186d50c; }
    g_ld64_u(c, 0x13e68u);
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0x1908u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x1900u);
    c->x[30] = 0x186d508ull; f_1864b24(c);
    g_st64_u(c, 0x8e7fu);
L_186d50c:;
    g_ld64_u(c, 0x9260u);
    if (c->x[0] == 0) { goto L_186d524; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186d520u);
    g_st64_u(c, 0x927fu);
L_186d524:;
    g_ld64_u(c, 0x9660u);
    if (c->x[0] == 0) { goto L_186d53c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186d538u);
    g_st64_u(c, 0x967fu);
L_186d53c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186d54cu);
    g_addi64(c, 0x328260u);
    c->x[30] = 0x186d554ull; f_1960e08(c);
    g_addi64(c, 0x2a0260u);
    c->x[30] = 0x186d55cull; f_1960e08(c);
    g_ld64_u(c, 0x14e68u);
    if (c->x[8] == 0) { goto L_186d5b8; }
    g_ld64_u(c, 0x14a74u);
    g_ld64_u(c, 0x14668u);
    g_addi64(c, 0x288275u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x14e7fu);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_186d5b8; }
L_186d590:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x696u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x186d5a4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186d5acull; f_183e58c(c);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186d590; }
L_186d5b8:;
    g_addi64(c, 0x1f0260u);
    c->x[30] = 0x186d5c0ull; f_184c6dc(c);
    g_addi64(c, 0x138260u);
    c->x[30] = 0x186d5c8ull; f_185c4ac(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x186d5d0ull; f_185c4ac(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_185682c(c));
}
void f_186d5e4(Cpu *c) {
    FN_ENTER(0x186d5e4ull);
L_186d5e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x186d5f8ull; f_186d3a0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186d608(Cpu *c) {
    FN_ENTER(0x186d608ull);
L_186d608:;
    g_ld64_u(c, 0x1e400u);
    if (c->x[0] == 0) { goto L_186d61c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2501u);
    TAIL_CALL(rt_br(c, 1));
L_186d61c:;
    return;
}
void f_186d620(Cpu *c) {
    FN_ENTER(0x186d620ull);
L_186d620:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[23] = (uint64_t)(0x1d2c000ull);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0xa202f7u);
L_186d650:;
    g_ld32_u(c, 0x5e68u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_186d6c4; }
    g_ldst_x(c, 0x5d22e8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x186d668u: goto L_186d668; case 0x186d678u: goto L_186d678; case 0x186d684u: goto L_186d684; case 0x186d6a4u: goto L_186d6a4; case 0x186d6b0u: goto L_186d6b0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_186d668:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x186d670ull; f_186d720(c);
    g_st32_u(c, 0x5e74u);
    goto L_186d6c4;
L_186d678:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x186d680ull; f_186d908(c);
    goto L_186d6c4;
L_186d684:;
    g_ld64_u(c, 0x1de68u);
    if (c->x[8] == 0) { goto L_186d6bc; }
    g_ld64_u(c, 0x14e68u);
    if (c->x[8] == 0) { goto L_186d6bc; }
    g_ld64_u(c, 0x8e68u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xd6c8u);
    goto L_186d6c0;
L_186d6a4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x186d6acull; f_186da7c(c);
    goto L_186d6c4;
L_186d6b0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x186d6b8ull; f_186dd8c(c);
    goto L_186d6c4;
L_186d6bc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_186d6c0:;
    g_st32_u(c, 0x5e68u);
L_186d6c4:;
    g_ld32_u(c, 0x4268u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_186d650; }
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_186d708; }
    g_ld64_u(c, 0x1d268u);
    if (c->x[8] == 0) { goto L_186d708; }
    g_ld64_u(c, 0x19269u);
    g_ld64_u(c, 0x13e60u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x18e69u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x18a69u);
    g_addi64(c, 0x3a8262u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x186d708u);
L_186d708:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_186d720(Cpu *c) {
    FN_ENTER(0x186d720ull);
L_186d720:;
    g_addi64(c, 0x1607ffu);
    g_st64_u(c, 0x8bfcu);
    g_stp64_d(c, 0x497ef8u);
    g_stp64_d(c, 0x4d7eb6u);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x328274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186d74cull; f_1955c64(c);
    g_st32_u(c, 0x3c260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186d758ull; f_1961988(c);
    g_st64_u(c, 0x1de60u);
    g_addi64(c, 0x507a8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186d768ull; f_19609ac(c);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x186d770ull; f_184206c(c);
    if (c->x[0] == 0) { goto L_186d89c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x186d77cull; f_1955b40(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_186d89c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x186d78cull; f_1961938(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x186d798ull; f_18418cc(c);
    if ((uint32_t)c->x[21] == 0) { goto L_186d8a4; }
    g_addi64(c, 0x903e0u);
    c->x[30] = 0x186d7a4ull; f_1960a10(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186d7acull; f_194fd34(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x903e0u);
    c->x[30] = 0x186d7b8ull; f_19504b0(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186d7c0ull; f_1961938(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x903e0u);
    c->x[30] = 0x186d7ccull; f_195da9c(c);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x83f5u);
    c->x[30] = 0x186d7dcull; f_1961b78(c);
    g_addi64(c, 0x903e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x186d7e8ull; f_1961b00(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x186d7f0ull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fc390u);
    g_addi64(c, 0x102b4u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10116u);
    g_st64_u(c, 0x7f6u);
    g_st8_u(c, 0x43ffu);
    c->x[30] = 0x186d810ull; f_1960a10(c);
    g_ld64_r(c, 8, 0x25fc398u);
    g_addi64(c, 0x10117u);
    g_addi64(c, 0x903e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7f7u);
    c->x[30] = 0x186d82cull; f_195c104(c);
    g_ld32_u(c, 0x3c268u);
    c->x[0] = (uint32_t)(0x98u);
    g_addi64(c, 0x288278u);
    g_st32_u(c, 0x8be8u);
    c->x[30] = 0x186d840ull; f_183e548(c);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0xab6u);
    g_ld8_u(c, 0x43e8u);
    g_addi64(c, 0x202a0u);
    g_mov64(c, 0x281u);
    g_st8_u(c, 0x62a8u);
    c->x[30] = 0x186d85cull; f_1960c30(c);
    g_ld32_u(c, 0x8be8u);
    g_st32_u(c, 0x92a8u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x356f8u);
    g_ld64_u(c, 0x14668u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0x14e68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x14675u);
    g_st64_u(c, 0x14e68u);
    g_st64_u(c, 0x7f6u);
    c->x[30] = 0x186d890ull; f_1960e08(c);
    g_addi64(c, 0x903e0u);
    c->x[30] = 0x186d898ull; f_1960e08(c);
    goto L_186d8a4;
L_186d89c:;
    g_addi64(c, 0x507a0u);
    c->x[30] = 0x186d8a4ull; f_18418cc(c);
L_186d8a4:;
    g_ld64_u(c, 0x1de68u);
    if (c->x[8] != 0) { goto L_186d8ec; }
    g_ld32_u(c, 0x3c268u);
    if ((uint32_t)c->x[8] != 0) { goto L_186d8ec; }
    c->x[8] = (uint32_t)(0x80050000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x903e1u);
    g_addi64(c, 0x310274u);
    g_st32_u(c, 0x93e8u);
    c->x[30] = 0x186d8d0ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186d8dcull; f_1840e48(c);
    c->x[8] = (uint32_t)(0x5u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x5e68u);
    c->x[30] = 0x186d8ecull; f_1849114(c);
L_186d8ec:;
    g_ldp64_d(c, 0x557fddu);
    g_ld64_u(c, 0x8bfcu);
    g_ldp64_d(c, 0x517e74u);
    g_ldp64_d(c, 0x4d7eb6u);
    g_ldp64_d(c, 0x497ef8u);
    g_addi64(c, 0x1603ffu);
    return;
}
void f_186d908(Cpu *c) {
    FN_ENTER(0x186d908ull);
L_186d908:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x13e68u);
    g_ld64_u(c, 0x518u);
    g_ld64_u(c, 0x1de68u);
    c->x[23] = (uint32_t)(0x80010000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xdu);
    if (c->x[8] == 0) { goto L_186d99c; }
    g_ld64_u(c, 0x8e68u);
    if (c->x[8] != 0) { goto L_186d99c; }
    g_ld32_u(c, 0x7668u);
    if ((uint32_t)c->x[8] != 0) { goto L_186d99c; }
    g_ld64_u(c, 0x2708u);
    g_ld64_u(c, 0x914u);
    g_st64_u(c, 0x3f3u);
    g_ld64_r(c, 1, 0x25fc628u);
    g_addi64(c, 0x60276u);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x118275u);
    c->x[30] = 0x186d978ull; f_184d4f8(c);
    g_ld64_u(c, 0x1b08u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x1900u);
    g_ld64_u(c, 0x1de63u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a4u);
    c->x[30] = 0x186d998ull; f_18648b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186da34; }
L_186d99c:;
    g_ld64_u(c, 0x14e68u);
    if (c->x[8] != 0) { goto L_186da08; }
    g_ld32_u(c, 0x14e68u);
    if ((uint32_t)c->x[8] != 0) { goto L_186da08; }
    g_st64_u(c, 0x3f3u);
    g_ld64_r(c, 1, 0x25fc628u);
    g_addi64(c, 0x138275u);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x288274u);
    c->x[30] = 0x186d9d0ull; f_184d4f8(c);
    g_ld64_u(c, 0x1f08u);
    g_ld32_u(c, 0x3c269u);
    c->x[2] = (uint64_t)(0x2e80000ull);
    g_ld64_u(c, 0x1de6au);
    g_addi64(c, 0x770042u);
    g_addi64(c, 0x1c3e3u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x20100u);
    g_mov64(c, 0x285u);
    g_st32_u(c, 0x1fe9u);
    g_st64_u(c, 0x3eau);
    c->x[30] = 0x186da04ull; f_185d680(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186da34; }
L_186da08:;
    g_ld32_u(c, 0x7668u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_186da20; }
    g_ld32_u(c, 0x14e68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_186da34; }
L_186da20:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x5e68u);
    c->x[30] = 0x186da30ull; f_184f28c(c);
    goto L_186da64;
L_186da34:;
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x1c3e1u);
    g_addi64(c, 0x310274u);
    g_st32_u(c, 0x1ff7u);
    c->x[30] = 0x186da48ull; f_1840d80(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186da54ull; f_1840e48(c);
    c->x[8] = (uint32_t)(0x5u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x5e68u);
    c->x[30] = 0x186da64ull; f_1849114(c);
L_186da64:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_186da7c(Cpu *c) {
    FN_ENTER(0x186da7cull);
L_186da7c:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x53f9u);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x14e68u);
    if (c->x[8] == 0) { goto L_186daf8; }
    g_ld64_u(c, 0x13e68u);
    g_ld64_u(c, 0x516u);
    g_ld64_u(c, 0x26c8u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x1914u);
    g_ld64_u(c, 0x9260u);
    if (c->x[0] == 0) { goto L_186dacc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186daccu);
L_186dacc:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x186dad4ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_186dae4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x186dae4ull; f_184a5e8(c);
L_186dae4:;
    g_st64_u(c, 0x9275u);
    g_ld64_u(c, 0x1ac8u);
    if (c->x[8] == 0) { goto L_186db34; }
    g_ld64_u(c, 0x901u);
    goto L_186db38;
L_186daf8:;
    c->x[8] = (uint32_t)(0x80050000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3u);
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x310274u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x186db14ull; f_1840d80(c);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186db20ull; f_1840e48(c);
    c->x[8] = (uint32_t)(0x5u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x5e68u);
    c->x[30] = 0x186db30ull; f_1849114(c);
    goto L_186dd70;
L_186db34:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_186db38:;
    g_ld64_u(c, 0x8e62u);
    g_addi64(c, 0x130263u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x186db48ull; f_186439c(c);
    g_ld64_u(c, 0x9660u);
    if (c->x[0] == 0) { goto L_186db5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186db5cu);
L_186db5c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x186db64ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_186db74; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x186db74ull; f_184a5e8(c);
L_186db74:;
    g_addi64(c, 0x183f6u);
    g_st64_u(c, 0x9675u);
    g_st64_u(c, 0x17ffu);
    g_stp64_d(c, 0x77ed6u);
    g_ld64_u(c, 0x14a78u);
    g_addi64(c, 0x288277u);
    goto L_186dbec;
L_186db90:;
    g_addi64(c, 0x20301u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x186db9cull; f_1960c30(c);
    g_ld32_u(c, 0x9301u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x186dba8ull; f_1961998(c);
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x186dbb0ull; f_183e548(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x186dbc0ull; f_1960c30(c);
    g_st64_u(c, 0x6b6u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0x17e8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xff5u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x718u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x186dbecull; f_1960e08(c);
L_186dbec:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186db90; }
    g_st64_u(c, 0x1bf3u);
    g_ld64_r(c, 1, 0x25fc630u);
    g_addi64(c, 0x1f0275u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186dc14ull; f_184d4f8(c);
    g_ldp64_d(c, 0x494d28u);
    g_ld64_u(c, 0x916u);
    g_ld64_u(c, 0x1da68u);
    g_ld64_u(c, 0x937u);
    g_addi64(c, 0x387a0u);
    g_addi64(c, 0x280278u);
    g_ldst_s(c, 0x1c80fa8u);
    c->x[30] = 0x186dc34ull; f_1843f44(c);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3c8279u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x3f9u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x305u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186dc60ull; f_194fe00(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186dc90; }
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186dccc; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186dcd0; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186dcd4;
L_186dc90:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdu);
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x143e1u);
    g_addi64(c, 0x310274u);
    g_st32_u(c, 0x17e8u);
    c->x[30] = 0x186dcacull; f_1840d80(c);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186dcb8ull; f_1840e48(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x5e68u);
    c->x[30] = 0x186dcc8ull; f_1850f78(c);
    goto L_186dd18;
L_186dccc:;
    c->excl_addr = ~0ull;
L_186dcd0:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186dcd4:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_186dd08; }
L_186dcd8:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186dcf8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186dcfc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186dd00;
L_186dcf8:;
    c->excl_addr = ~0ull;
L_186dcfc:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186dd00:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186dcd8; }
L_186dd08:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x5e68u);
    c->x[30] = 0x186dd18ull; f_184f28c(c);
L_186dd18:;
    g_ld64_u(c, 0x17e8u);
    if (c->x[8] == 0) { goto L_186dd70; }
    g_ldp64_d(c, 0x77e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x183f4u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x17ffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_186dd70; }
L_186dd48:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x186dd5cu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186dd64ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186dd48; }
L_186dd70:;
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x53f9u);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_186dd8c(Cpu *c) {
    FN_ENTER(0x186dd8cull);
L_186dd8c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1e660u);
    if (c->x[0] == 0) { goto L_186de34; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186ddd4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186ddd8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186dddc;
L_186ddd4:;
    c->excl_addr = ~0ull;
L_186ddd8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186dddc:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186de10; }
L_186dde0:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186de00; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186de04; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186de08;
L_186de00:;
    c->excl_addr = ~0ull;
L_186de04:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186de08:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186dde0; }
L_186de10:;
    if ((uint32_t)c->x[9] != 0) { goto L_186de30; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186de30; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186de30u);
L_186de30:;
    g_st64_u(c, 0x1e67fu);
L_186de34:;
    g_addi64(c, 0x310274u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x43e8u);
    c->x[30] = 0x186de4cull; f_1840de8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186dee0; }
    g_ld64_u(c, 0x9660u);
    c->x[30] = 0x186de58ull; f_184a728(c);
    g_ld64_u(c, 0x9675u);
    g_ld32_u(c, 0x13276u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x186de68ull; f_184a5e8(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x186de74ull; f_184b460(c);
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_186de98; }
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x186de90ull; f_184b24c(c);
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186df04; }
L_186de98:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x186dea0ull; f_184a73c(c);
L_186dea0:;
    c->x[8] = (uint32_t)(0x80050000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xau);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0xc3e1u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x186deb8ull; f_1840d80(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186dec4ull; f_1840e48(c);
L_186dec4:;
    g_ld64_u(c, 0x13e60u);
    if (c->x[0] == 0) { goto L_186dee0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8e69u);
    g_addi64(c, 0x58121u);
    g_ld64_u(c, 0x8d08u);
    rt_blr(c, 8, 0x186dee0u);
L_186dee0:;
    c->x[8] = (uint32_t)(0x5u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x5e68u);
    c->x[30] = 0x186def0ull; f_1849114(c);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_186df04:;
    g_ld32_u(c, 0xff5u);
    g_addi64(c, 0x103e0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x186df14ull; f_184a73c(c);
    g_addsub_rs(c, 0x15abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186dea0; }
    __asm__ volatile("" ::: "memory"); goto L_186dec4;
}
void f_186df20(Cpu *c) {
    FN_ENTER(0x186df20ull);
L_186df20:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x33u);
    g_ld64_u(c, 0xe908u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_186df84; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186df60ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186df84; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186df9c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_186df84:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_186dfb4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186dfb4; }
    g_ld64_u(c, 0x914u);
    goto L_186dfb8;
L_186df9c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186dfb4ull; f_183dde0(c);
L_186dfb4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_186dfb8:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186dfc8u);
    g_ld32_u(c, 0x4268u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_186dfdc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x186dfdcull; f_1850f60(c);
L_186dfdc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_186dff8(Cpu *c) {
    FN_ENTER(0x186dff8ull);
L_186dff8:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_186e008(c));
}
void f_186e008(Cpu *c) {
    FN_ENTER(0x186e008ull);
L_186e008:;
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
    if ((uint32_t)c->x[8] == 0) { goto L_186e074; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186e050ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186e074; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186e08c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_186e074:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_186e0a4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186e0a4; }
    g_ld64_u(c, 0x915u);
    goto L_186e0a8;
L_186e08c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186e0a4ull; f_183dde0(c);
L_186e0a4:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_186e0a8:;
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x186e0b8u);
    g_ld32_u(c, 0x1688u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_186e11c; }
    g_ld64_u(c, 0x13e68u);
    g_ld64_u(c, 0x14269u);
    g_st64_u(c, 0x6109u);
    g_st64_u(c, 0x4528u);
    g_st64_u(c, 0x5d28u);
    g_ld64_u(c, 0x6100u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x5d29u);
    g_ld64_u(c, 0x4101u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x186e0f0u);
    g_ld64_u(c, 0x14260u);
    g_ld64_u(c, 0x1de61u);
    c->x[30] = 0x186e0fcull; f_19518d8(c);
    g_ld64_u(c, 0x13e60u);
    g_ld64_u(c, 0x1de61u);
    c->x[30] = 0x186e108ull; f_19518d8(c);
    g_ld64_u(c, 0x14268u);
    g_ld64_u(c, 0x13e60u);
    g_ld32_u(c, 0x9101u);
    c->x[30] = 0x186e118ull; f_1951878(c);
    goto L_186e144;
L_186e11c:;
    c->x[8] = (uint32_t)(0x80050000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_addi64(c, 0x310274u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x186e138ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186e144ull; f_1840e48(c);
L_186e144:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x186e14cull; f_1850f60(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x186e15cu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_186e170(Cpu *c) {
    FN_ENTER(0x186e170ull);
L_186e170:;
    g_ld64_r(c, 8, 0x25fc638u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_1951770(c));
}
void f_186e184(Cpu *c) {
    FN_ENTER(0x186e184ull);
L_186e184:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc638u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x186e1a8ull; f_1951770(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186e1b8(Cpu *c) {
    FN_ENTER(0x186e1b8ull);
L_186e1b8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x186e1d4ull; f_1951974(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x23ffu);
    c->x[30] = 0x186e1e4ull; f_1840de8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_186e220; }
    g_ld64_u(c, 0x6280u);
    if (c->x[0] == 0) { goto L_186e220; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d09u);
    g_ld64_u(c, 0x4281u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x186e204u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186e210ull; f_1840e48(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x23ffu);
    c->x[30] = 0x186e220ull; f_1840de8(c);
L_186e220:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_186e230(Cpu *c) {
    FN_ENTER(0x186e230ull);
L_186e230:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x19u);
    c->x[0] = (uint32_t)(0x3d0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x186e26cull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_186e294; }
    g_addi64(c, 0x10322u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x304u);
    g_mov64(c, 0x2c5u);
    g_mov64(c, 0x2e6u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x186e294ull; f_186d26c(c);
L_186e294:;
    g_addi64(c, 0x8277u);
    c->x[9] = (uint64_t)(lda32(c, c->x[23]));
    c->x[8] = (uint64_t)(ldx32(c, c->x[23]));
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_186e2bc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[23], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186e2c0; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_186e2c4;
L_186e2bc:;
    c->excl_addr = ~0ull;
L_186e2c0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_186e2c4:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_186e2f8; }
L_186e2c8:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[23]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_186e2e8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    { uint32_t st = stx32(c, c->x[23], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186e2ec; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186e2f0;
L_186e2e8:;
    c->excl_addr = ~0ull;
L_186e2ec:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186e2f0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_186e2c8; }
L_186e2f8:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_186e348; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186e324ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186e348; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186e360; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_186e348:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_186e378; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186e378; }
    g_ld64_u(c, 0x900u);
    goto L_186e37c;
L_186e360:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186e378ull; f_183dde0(c);
L_186e378:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_186e37c:;
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186e388ull; f_1848584(c);
    if (c->x[22] == 0) { goto L_186e3b0; }
    c->x[10] = (uint64_t)(lda32(c, c->x[23]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[23]));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186e3fc; }
    { uint32_t st = stx32(c, c->x[23], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186e400; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186e404;
L_186e3b0:;
    c->x[22] = (uint32_t)(0x80050000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xbf6u);
    c->x[30] = 0x186e3c8ull; f_1840d80(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x186e3d4ull; f_1850e88(c);
    g_ld32_u(c, 0x4268u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_186e474; }
    g_ld64_u(c, 0x19268u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x18e68u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x18a68u);
    g_st64_u(c, 0x7e8u);
    goto L_186e488;
L_186e3fc:;
    c->excl_addr = ~0ull;
L_186e400:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186e404:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_186e438; }
L_186e408:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[23]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186e428; }
    { uint32_t st = stx32(c, c->x[23], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_186e42c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186e430;
L_186e428:;
    c->excl_addr = ~0ull;
L_186e42c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186e430:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186e408; }
L_186e438:;
    if ((uint32_t)c->x[8] != 0) { goto L_186e45c; }
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] != 0) { goto L_186e45c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x186e45cu);
L_186e45c:;
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x186e470ull; f_1840d80(c);
    goto L_186e518;
L_186e474:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x7u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x2c3e1u);
    g_st32_u(c, 0x2fe8u);
    c->x[30] = 0x186e488ull; f_1840d80(c);
L_186e488:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186e494ull; f_1840e48(c);
    c->x[10] = (uint64_t)(lda32(c, c->x[23]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[23]));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186e4b8; }
    { uint32_t st = stx32(c, c->x[23], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186e4bc; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186e4c0;
L_186e4b8:;
    c->excl_addr = ~0ull;
L_186e4bc:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186e4c0:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_186e4f4; }
L_186e4c4:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[23]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186e4e4; }
    { uint32_t st = stx32(c, c->x[23], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_186e4e8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186e4ec;
L_186e4e4:;
    c->excl_addr = ~0ull;
L_186e4e8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186e4ec:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186e4c4; }
L_186e4f4:;
    if ((uint32_t)c->x[8] != 0) { goto L_186e518; }
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] != 0) { goto L_186e518; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x186e518u);
L_186e518:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_186e534(Cpu *c) {
    FN_ENTER(0x186e534ull);
L_186e534:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x114u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    c->x[30] = 0x186e574ull; f_1840d80(c);
    if (c->x[23] == 0) { goto L_186e5bc; }
    g_st64_u(c, 0x6677u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x6260u);
    c->x[1] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x283e2u);
    g_st64_u(c, 0x6a68u);
    g_st64_u(c, 0x17f3u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7509u);
    g_ld64_u(c, 0x32021u);
    g_addi64(c, 0x83e8u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x186e5acu);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186e5b8ull; f_1840e48(c);
    goto L_186e62c;
L_186e5bc:;
    g_ld64_u(c, 0x6260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7509u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x186e5dcu);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186e5e8ull; f_1840e48(c);
    g_ld64_u(c, 0x6260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x186e5f4ull; f_19518d8(c);
    g_ld64_u(c, 0x6260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186e600ull; f_1951878(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x186e60cull; f_19518d8(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186e618ull; f_1951878(c);
    g_ld64_u(c, 0x6268u);
    g_st64_u(c, 0x451fu);
    g_ld64_u(c, 0x6260u);
    c->x[30] = 0x186e628ull; f_1950334(c);
    g_st64_u(c, 0x627fu);
L_186e62c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_186e644(Cpu *c) {
    FN_ENTER(0x186e644ull);
L_186e644:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_186e6b0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186e68cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186e6b0; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186e6c8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_186e6b0:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_186e6e0; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186e6e0; }
    g_ld64_u(c, 0x915u);
    goto L_186e6e4;
L_186e6c8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186e6e0ull; f_183dde0(c);
L_186e6e0:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_186e6e4:;
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x186e6f4u);
    g_ld64_u(c, 0x4694u);
    if (c->x[20] == 0) { goto L_186e76c; }
    g_ld64_u(c, 0x6280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x186e708ull; f_19518d8(c);
    g_ld64_u(c, 0x6280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186e714ull; f_1951878(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x186e720ull; f_19518d8(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186e72cull; f_1951878(c);
    g_ld64_u(c, 0x6288u);
    g_st64_u(c, 0x451fu);
    g_ld64_u(c, 0x6280u);
    c->x[30] = 0x186e73cull; f_1950334(c);
    g_ld64_u(c, 0x6688u);
    g_stp64_d(c, 0x3153ffu);
    g_ld64_u(c, 0xa69u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x669u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x269u);
    g_addi64(c, 0xd0282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x186e76cu);
L_186e76c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x186e77cu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_186e790(Cpu *c) {
    FN_ENTER(0x186e790ull);
L_186e790:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x118u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x6019u);
    g_ld64_u(c, 0xe908u);
    c->x[27] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef7bu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_addi64(c, 0x2837au);
    if ((uint32_t)c->x[8] == 0) { goto L_186e818; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186e7f4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186e818; }
    g_ld64_u(c, 0x4b6au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186e830; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x2011au);
L_186e818:;
    g_ld64_u(c, 0x348u);
    if (c->x[8] == 0) { goto L_186e848; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186e848; }
    g_ld64_u(c, 0x91au);
    goto L_186e84c;
L_186e830:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186e848ull; f_183dde0(c);
L_186e848:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_186e84c:;
    g_ldst_s(c, 0x78df48u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x186e85cu);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x7909u);
    c->x[3] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_mov64(c, 0x308u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 9, 0x186e884u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x340u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(rt_br(c, 1));
}
void f_186e8ac(Cpu *c) {
    FN_ENTER(0x186e8acull);
L_186e8ac:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e8c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6901u);
    TAIL_CALL(rt_br(c, 1));
L_186e8c0:;
    return;
}
void f_186e8c4(Cpu *c) {
    FN_ENTER(0x186e8c4ull);
L_186e8c4:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e8d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d01u);
    TAIL_CALL(rt_br(c, 1));
L_186e8d8:;
    return;
}
void f_186e8dc(Cpu *c) {
    FN_ENTER(0x186e8dcull);
L_186e8dc:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e8f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d01u);
    TAIL_CALL(rt_br(c, 1));
L_186e8f0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_186e8f8(Cpu *c) {
    FN_ENTER(0x186e8f8ull);
L_186e8f8:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e90c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2101u);
    TAIL_CALL(rt_br(c, 1));
L_186e90c:;
    return;
}
void f_186e910(Cpu *c) {
    FN_ENTER(0x186e910ull);
L_186e910:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e924; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2501u);
    TAIL_CALL(rt_br(c, 1));
L_186e924:;
    return;
}
void f_186e928(Cpu *c) {
    FN_ENTER(0x186e928ull);
L_186e928:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e93c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2901u);
    TAIL_CALL(rt_br(c, 1));
L_186e93c:;
    return;
}
void f_186e940(Cpu *c) {
    FN_ENTER(0x186e940ull);
L_186e940:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e954; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d01u);
    TAIL_CALL(rt_br(c, 1));
L_186e954:;
    return;
}
void f_186e958(Cpu *c) {
    FN_ENTER(0x186e958ull);
L_186e958:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e96c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3101u);
    TAIL_CALL(rt_br(c, 1));
L_186e96c:;
    return;
}
void f_186e970(Cpu *c) {
    FN_ENTER(0x186e970ull);
L_186e970:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e984; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3501u);
    TAIL_CALL(rt_br(c, 1));
L_186e984:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_186e98c(Cpu *c) {
    FN_ENTER(0x186e98cull);
L_186e98c:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e9a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d01u);
    TAIL_CALL(rt_br(c, 1));
L_186e9a0:;
    return;
}
void f_186e9a4(Cpu *c) {
    FN_ENTER(0x186e9a4ull);
L_186e9a4:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e9b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5101u);
    TAIL_CALL(rt_br(c, 1));
L_186e9b8:;
    return;
}
void f_186e9bc(Cpu *c) {
    FN_ENTER(0x186e9bcull);
L_186e9bc:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e9d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5501u);
    TAIL_CALL(rt_br(c, 1));
L_186e9d0:;
    return;
}
void f_186e9d4(Cpu *c) {
    FN_ENTER(0x186e9d4ull);
L_186e9d4:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186e9e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5902u);
    TAIL_CALL(rt_br(c, 2));
L_186e9e8:;
    return;
}
void f_186e9ec(Cpu *c) {
    FN_ENTER(0x186e9ecull);
L_186e9ec:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186ea00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d02u);
    TAIL_CALL(rt_br(c, 2));
L_186ea00:;
    return;
}
void f_186ea04(Cpu *c) {
    FN_ENTER(0x186ea04ull);
L_186ea04:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186ea18; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4501u);
    TAIL_CALL(rt_br(c, 1));
L_186ea18:;
    return;
}
void f_186ea1c(Cpu *c) {
    FN_ENTER(0x186ea1cull);
L_186ea1c:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186ea30; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4102u);
    TAIL_CALL(rt_br(c, 2));
L_186ea30:;
    return;
}
void f_186ea34(Cpu *c) {
    FN_ENTER(0x186ea34ull);
L_186ea34:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186ea48; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4901u);
    TAIL_CALL(rt_br(c, 1));
L_186ea48:;
    return;
}
void f_186ea4c(Cpu *c) {
    FN_ENTER(0x186ea4cull);
L_186ea4c:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186ea60; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d02u);
    TAIL_CALL(rt_br(c, 2));
L_186ea60:;
    return;
}
void f_186ea64(Cpu *c) {
    FN_ENTER(0x186ea64ull);
L_186ea64:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186ea78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9101u);
    TAIL_CALL(rt_br(c, 1));
L_186ea78:;
    return;
}
void f_186ea7c(Cpu *c) {
    FN_ENTER(0x186ea7cull);
L_186ea7c:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186ea94; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8903u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    TAIL_CALL(rt_br(c, 3));
L_186ea94:;
    return;
}
void f_186ea98(Cpu *c) {
    FN_ENTER(0x186ea98ull);
L_186ea98:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186eaac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6101u);
    TAIL_CALL(rt_br(c, 1));
L_186eaac:;
    return;
}
void f_186eab0(Cpu *c) {
    FN_ENTER(0x186eab0ull);
L_186eab0:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186eac4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7d01u);
    TAIL_CALL(rt_br(c, 1));
L_186eac4:;
    return;
}
void f_186eac8(Cpu *c) {
    FN_ENTER(0x186eac8ull);
L_186eac8:;
    g_ld64_u(c, 0x6000u);
    if (c->x[0] == 0) { goto L_186eadc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6501u);
    TAIL_CALL(rt_br(c, 1));
L_186eadc:;
    return;
}
void f_186eae0(Cpu *c) {
    FN_ENTER(0x186eae0ull);
L_186eae0:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x3bf5u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x14u);
    if (c->x[1] == 0) { goto L_186ebcc; }
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x186eb0cull; f_184a68c(c);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x186eb18ull; f_184a68c(c);
    g_ldst_s(c, 0x1ec0bbfu);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x1a88u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    if (c->x[8] == 0) { goto L_186eb30; }
    g_ld64_u(c, 0x902u);
L_186eb30:;
    g_addi64(c, 0x403e0u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x147a3u);
    g_addi64(c, 0x83e4u);
    c->x[30] = 0x186eb44ull; f_18644cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_186ebd4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x186eb58u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_186eba0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x186eb6cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_186eba0; }
    g_ld64_u(c, 0x7f4u);
    g_ld64_u(c, 0x2681u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186eb80ull; f_19518d8(c);
    g_ldst_s(c, 0x1ec1ba1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186eb8cull; f_1951878(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8d08u);
    g_addi64(c, 0x58281u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x186eba0u);
L_186eba0:;
    g_ld64_u(c, 0x7e0u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186ebdc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186ebe0; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186ebe4;
L_186ebcc:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_186ec50;
L_186ebd4:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_186ec40;
L_186ebdc:;
    c->excl_addr = ~0ull;
L_186ebe0:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186ebe4:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186ec18; }
L_186ebe8:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186ec08; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186ec0c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186ec10;
L_186ec08:;
    c->excl_addr = ~0ull;
L_186ec0c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186ec10:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186ebe8; }
L_186ec18:;
    if ((uint32_t)c->x[9] == 0) { goto L_186ec24; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_186ec40;
L_186ec24:;
    g_ld8_u(c, 0x3008u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] != 0) { goto L_186ec40; }
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x3013u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186ec40u);
L_186ec40:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x186ec48ull; f_184a73c(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x186ec50ull; f_184a73c(c);
L_186ec50:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x3bf5u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_186ec68(Cpu *c) {
    FN_ENTER(0x186ec68ull);
L_186ec68:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a108u);
    g_ld64_u(c, 0x1e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_186eca0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186eca0u);
L_186eca0:;
    g_ld64_r(c, 8, 0x25fc4f8u);
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1668u);
    if (c->x[20] == 0) { goto L_186eda8; }
    g_addi64(c, 0x8288u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186ece0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186ece4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186ece8;
L_186ece0:;
    c->excl_addr = ~0ull;
L_186ece4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186ece8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186ed1c; }
L_186ecec:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186ed0c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186ed10; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186ed14;
L_186ed0c:;
    c->excl_addr = ~0ull;
L_186ed10:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186ed14:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186ecec; }
L_186ed1c:;
    if ((uint32_t)c->x[9] != 0) { goto L_186eda8; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0xc5ea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186ed34u);
    c->x[10] = (uint64_t)(lda32(c, c->x[21]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[21]));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186ed58; }
    { uint32_t st = stx32(c, c->x[21], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186ed5c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186ed60;
L_186ed58:;
    c->excl_addr = ~0ull;
L_186ed5c:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186ed60:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_186ed94; }
L_186ed64:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[21]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186ed84; }
    { uint32_t st = stx32(c, c->x[21], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_186ed88; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186ed8c;
L_186ed84:;
    c->excl_addr = ~0ull;
L_186ed88:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186ed8c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186ed64; }
L_186ed94:;
    if ((uint32_t)c->x[8] != 0) { goto L_186eda8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186eda8u);
L_186eda8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1950840(c));
}
void f_186edbc(Cpu *c) {
    FN_ENTER(0x186edbcull);
L_186edbc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a108u);
    g_ld64_u(c, 0x1e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_186edf4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186edf4u);
L_186edf4:;
    g_ld64_r(c, 8, 0x25fc4f8u);
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1668u);
    if (c->x[20] == 0) { goto L_186eefc; }
    g_addi64(c, 0x8288u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186ee34; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186ee38; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186ee3c;
L_186ee34:;
    c->excl_addr = ~0ull;
L_186ee38:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186ee3c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186ee70; }
L_186ee40:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186ee60; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186ee64; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186ee68;
L_186ee60:;
    c->excl_addr = ~0ull;
L_186ee64:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186ee68:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186ee40; }
L_186ee70:;
    if ((uint32_t)c->x[9] != 0) { goto L_186eefc; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0xc5ea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186ee88u);
    c->x[10] = (uint64_t)(lda32(c, c->x[21]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[21]));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186eeac; }
    { uint32_t st = stx32(c, c->x[21], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186eeb0; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186eeb4;
L_186eeac:;
    c->excl_addr = ~0ull;
L_186eeb0:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186eeb4:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_186eee8; }
L_186eeb8:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[21]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186eed8; }
    { uint32_t st = stx32(c, c->x[21], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_186eedc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186eee0;
L_186eed8:;
    c->excl_addr = ~0ull;
L_186eedc:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186eee0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186eeb8; }
L_186eee8:;
    if ((uint32_t)c->x[8] != 0) { goto L_186eefc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186eefcu);
L_186eefc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x186ef04ull; f_1950840(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_186ef18(Cpu *c) {
    FN_ENTER(0x186ef18ull);
L_186ef18:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x20u);
    c->x[30] = 0x186ef28ull; f_1961688(c);
    g_addsub_is(c, 0x481fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_186ef38(Cpu *c) {
    FN_ENTER(0x186ef38ull);
L_186ef38:;
    c->x[0] = 0x1cf0f2full;
    return;
}
void f_186ef44(Cpu *c) {
    FN_ENTER(0x186ef44ull);
L_186ef44:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0xd8u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x186ef64ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_186ef94; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x186ef7cull; f_1951690(c);
    g_ld64_r(c, 8, 0x25fc638u);
    g_st32_u(c, 0xd27fu);
    g_stp64_d(c, 0x314fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
L_186ef94:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_186efa8(Cpu *c) {
    FN_ENTER(0x186efa8ull);
L_186efa8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x6260u);
    if (c->x[0] == 0) { goto L_186f000; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x186efc8ull; f_19518d8(c);
    g_ld64_u(c, 0x6260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186efd4ull; f_1951878(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x186efe0ull; f_19518d8(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186efecull; f_1951878(c);
    g_ld64_u(c, 0x6268u);
    g_st64_u(c, 0x451fu);
    g_ld64_u(c, 0x6260u);
    c->x[30] = 0x186effcull; f_1950334(c);
    g_st64_u(c, 0x627fu);
L_186f000:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_186f018(Cpu *c) {
    FN_ENTER(0x186f018ull);
L_186f018:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8102u);
    TAIL_CALL(rt_br(c, 2));
}
void f_186f024(Cpu *c) {
    FN_ENTER(0x186f024ull);
L_186f024:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_186f02c(Cpu *c) {
    FN_ENTER(0x186f02cull);
L_186f02c:;
    g_ld64_u(c, 0x2000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3102u);
    TAIL_CALL(rt_br(c, 2));
}
void f_186f03c(Cpu *c) {
    FN_ENTER(0x186f03cull);
L_186f03c:;
    g_ld64_u(c, 0x2000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3902u);
    TAIL_CALL(rt_br(c, 2));
}
void f_186f04c(Cpu *c) {
    FN_ENTER(0x186f04cull);
L_186f04c:;
    g_ld64_u(c, 0x2000u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x3d21u);
    TAIL_CALL(rt_br(c, 1));
}
void f_186f05c(Cpu *c) {
    FN_ENTER(0x186f05cull);
L_186f05c:;
    g_ld64_u(c, 0x2000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_186f06c(Cpu *c) {
    FN_ENTER(0x186f06cull);
L_186f06c:;
    g_ld64_u(c, 0x2000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_186f07c(Cpu *c) {
    FN_ENTER(0x186f07cull);
L_186f07c:;
    g_ld64_u(c, 0x2000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_186f08c(Cpu *c) {
    FN_ENTER(0x186f08cull);
L_186f08c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_186f094(Cpu *c) {
    FN_ENTER(0x186f094ull);
L_186f094:;
    return;
}
void f_186f098(Cpu *c) {
    FN_ENTER(0x186f098ull);
L_186f098:;
    g_ld64_u(c, 0x2408u);
    if (c->x[8] == 0) { goto L_186f0b8; }
    g_ld32_u(c, 0x1909u);
    if ((uint32_t)c->x[9] == 0) { goto L_186f0b8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186f0b8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_186f0b8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_186f0c0(Cpu *c) {
    FN_ENTER(0x186f0c0ull);
L_186f0c0:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2408u);
    g_ld64_u(c, 0x9123u);
    if (c->x[8] == 0) { goto L_186f0dc; }
    g_ld32_u(c, 0x1901u);
    g_ld64_u(c, 0x902u);
    TAIL_CALL(rt_br(c, 3));
L_186f0dc:;
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(rt_br(c, 3));
}
void f_186f0e8(Cpu *c) {
    FN_ENTER(0x186f0e8ull);
L_186f0e8:;
    if (c->x[1] == 0) { goto L_186f0fc; }
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x502u);
    g_mov64(c, 0x20u);
    TAIL_CALL(rt_br(c, 2));
L_186f0fc:;
    return;
}
void f_186f100(Cpu *c) {
    FN_ENTER(0x186f100ull);
L_186f100:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x186f120ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_186f130; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x186f130ull; f_1960a10(c);
L_186f130:;
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x186f13cull; f_195c0cc(c);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x186f148ull; f_1961998(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x186f154ull; f_1961958(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_186f168(Cpu *c) {
    FN_ENTER(0x186f168ull);
L_186f168:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x186f17cull; f_1862d68(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186f18c(Cpu *c) {
    FN_ENTER(0x186f18cull);
L_186f18c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x801u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5908u);
    g_mov64(c, 0x280u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x186f1b8u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x186f1c4ull; f_1859468(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_addi64(c, 0x702d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_186f214; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186f1f0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186f214; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186f25c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68115u);
L_186f214:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186f230u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x186f23cull; f_1859468(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x186f248ull; f_186c3fc(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_186f25c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186f274ull; f_183dde0(c);
    TAIL_CALL(f_186f274(c));
}
void f_186f274(Cpu *c) {
    FN_ENTER(0x186f274ull);
L_186f274:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld16_u(c, 0x6022u);
    c->x[30] = 0x186f284ull; f_186f18c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_186f290(Cpu *c) {
    FN_ENTER(0x186f290ull);
L_186f290:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_186f298(Cpu *c) {
    FN_ENTER(0x186f298ull);
L_186f298:;
    return;
}
void f_186f29c(Cpu *c) {
    FN_ENTER(0x186f29cull);
L_186f29c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282d4u);
    if ((uint32_t)c->x[8] == 0) { goto L_186f304; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186f2e0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186f304; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186f31c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_186f304:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_186f334; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186f334; }
    g_ld64_u(c, 0x914u);
    goto L_186f338;
L_186f31c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186f334ull; f_183dde0(c);
L_186f334:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_186f338:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186f348u);
    if (c->x[21] == 0) { goto L_186f390; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x186f360u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_186f3f8; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186f398; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186f39c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186f3a0;
L_186f390:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_186f474;
L_186f398:;
    c->excl_addr = ~0ull;
L_186f39c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186f3a0:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186f3d4; }
L_186f3a4:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186f3c4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186f3c8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186f3cc;
L_186f3c4:;
    c->excl_addr = ~0ull;
L_186f3c8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186f3cc:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186f3a4; }
L_186f3d4:;
    if ((uint32_t)c->x[9] != 0) { goto L_186f3f4; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186f3f4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186f3f4u);
L_186f3f4:;
    g_st64_u(c, 0xa7fu);
L_186f3f8:;
    g_st64_u(c, 0xa75u);
    g_addi64(c, 0x82a8u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186f424; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186f428; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186f42c;
L_186f424:;
    c->excl_addr = ~0ull;
L_186f428:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186f42c:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_186f460; }
L_186f430:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186f450; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186f454; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186f458;
L_186f450:;
    c->excl_addr = ~0ull;
L_186f454:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186f458:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186f430; }
L_186f460:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x186f470u);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_186f474:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186f484u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_186f498(Cpu *c) {
    FN_ENTER(0x186f498ull);
L_186f498:;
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
    if ((uint32_t)c->x[8] == 0) { goto L_186f4fc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186f4d8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186f4fc; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186f514; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_186f4fc:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_186f52c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186f52c; }
    g_ld64_u(c, 0x914u);
    goto L_186f530;
L_186f514:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186f52cull; f_183dde0(c);
L_186f52c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_186f530:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186f540u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x186f550u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x186f564u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_186f5f4; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186f594; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186f598; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186f59c;
L_186f594:;
    c->excl_addr = ~0ull;
L_186f598:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186f59c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186f5d0; }
L_186f5a0:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186f5c0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186f5c4; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186f5c8;
L_186f5c0:;
    c->excl_addr = ~0ull;
L_186f5c4:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186f5c8:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186f5a0; }
L_186f5d0:;
    if ((uint32_t)c->x[9] != 0) { goto L_186f5f0; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_186f5f0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x186f5f0u);
L_186f5f0:;
    g_st64_u(c, 0xa7fu);
L_186f5f4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186f604u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_186f618(Cpu *c) {
    FN_ENTER(0x186f618ull);
L_186f618:;
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_186f628; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_186f628:;
    g_ld64_u(c, 0x808u);
    if (c->x[8] == 0) { goto L_186f648; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_186f650; }
    g_addsub_is(c, 0x1493fu);
    if (COND_NE(c)) { goto L_186f658; }
    g_ld64_u(c, 0x2900u);
    return;
L_186f648:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_186f650:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_186f658:;
    g_ld64_u(c, 0x2d00u);
    return;
}
void f_186f660(Cpu *c) {
    FN_ENTER(0x186f660ull);
L_186f660:;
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
    if ((uint32_t)c->x[8] == 0) { goto L_186f6c4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x186f6a0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_186f6c4; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_186f6dc; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_186f6c4:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_186f6f4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_186f6f4; }
    g_ld64_u(c, 0x914u);
    goto L_186f6f8;
L_186f6dc:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x186f6f4ull; f_183dde0(c);
L_186f6f4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_186f6f8:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186f708u);
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_186f734; }
    g_ld8_u(c, 0x6269u);
    if ((uint32_t)c->x[9] != 0) { goto L_186f734; }
    g_ld64_u(c, 0x2d00u);
    if (c->x[0] == 0) { goto L_186f734; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x186f72cu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_186f738;
L_186f734:;
    c->x[19] = (uint32_t)(0u | 0u);
L_186f738:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186f748u);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_186f75c(Cpu *c) {
    FN_ENTER(0x186f75cull);
L_186f75c:;
    g_ld64_u(c, 0x808u);
    if (c->x[8] == 0) { goto L_186f780; }
    g_ld8_u(c, 0x6009u);
    if ((uint32_t)c->x[9] != 0) { goto L_186f780; }
    g_ld64_u(c, 0x2d00u);
    if (c->x[0] == 0) { goto L_186f780; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2901u);
    TAIL_CALL(rt_br(c, 1));
L_186f780:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_186f788(Cpu *c) {
    FN_ENTER(0x186f788ull);
L_186f788:;
    g_ld64_u(c, 0x5828u);
    if (c->x[8] != 0) { goto L_186f798; }
    g_ld64_u(c, 0x808u);
    if (c->x[8] == 0) { goto L_186f7cc; }
L_186f798:;
    g_ld64_u(c, 0x2d08u);
    if (c->x[8] == 0) { goto L_186f7c4; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x9102u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x186f7b8ull; f_184cbe0(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_186f7c4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_186f7cc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_186f7d4(Cpu *c) {
    FN_ENTER(0x186f7d4ull);
L_186f7d4:;
    return;
}
void f_186f7d8(Cpu *c) {
    FN_ENTER(0x186f7d8ull);
L_186f7d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x186f7ecull; f_1870c80(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186f7fc(Cpu *c) {
    FN_ENTER(0x186f7fcull);
L_186f7fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x30508u);
    g_ld64_u(c, 0x6261u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xb8260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x186f828ull; f_186fbbc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_185b754(c));
}
void f_186f838(Cpu *c) {
    FN_ENTER(0x186f838ull);
L_186f838:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x30508u);
    g_ld64_u(c, 0x6261u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xb8260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x186f864ull; f_186fbbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186f86cull; f_185b754(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186f87c(Cpu *c) {
    FN_ENTER(0x186f87cull);
L_186f87c:;
    c->x[0] = (uint32_t)(0x15u);
    return;
}
void f_186f884(Cpu *c) {
    FN_ENTER(0x186f884ull);
L_186f884:;
    c->x[0] = 0x1cf0f94ull;
    return;
}
void f_186f890(Cpu *c) {
    FN_ENTER(0x186f890ull);
L_186f890:;
    return;
}
void f_186f894(Cpu *c) {
    FN_ENTER(0x186f894ull);
L_186f894:;
    c->x[0] = (uint32_t)(0x16u);
    return;
}
void f_186f89c(Cpu *c) {
    FN_ENTER(0x186f89cull);
L_186f89c:;
    c->x[0] = 0x1cf0fa4ull;
    return;
}
void f_186f8a8(Cpu *c) {
    FN_ENTER(0x186f8a8ull);
L_186f8a8:;
    return;
}
void f_186f8ac(Cpu *c) {
    FN_ENTER(0x186f8acull);
L_186f8ac:;
    return;
}
void f_186f8b0(Cpu *c) {
    FN_ENTER(0x186f8b0ull);
L_186f8b0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_186f8b8(Cpu *c) {
    FN_ENTER(0x186f8b8ull);
L_186f8b8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_186f8c0(Cpu *c) {
    FN_ENTER(0x186f8c0ull);
L_186f8c0:;
    return;
}
void f_186f8c4(Cpu *c) {
    FN_ENTER(0x186f8c4ull);
L_186f8c4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_186f8cc(Cpu *c) {
    FN_ENTER(0x186f8ccull);
L_186f8cc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d02u);
    c->x[1] = (uint32_t)(0xffffffffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_186f8dc(Cpu *c) {
    FN_ENTER(0x186f8dcull);
L_186f8dc:;
    g_st64_u(c, 0x5401u);
    return;
}
void f_186f8e4(Cpu *c) {
    FN_ENTER(0x186f8e4ull);
L_186f8e4:;
    g_st64_u(c, 0x541fu);
    return;
}
void f_186f8ec(Cpu *c) {
    FN_ENTER(0x186f8ecull);
L_186f8ec:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_186f8f4(Cpu *c) {
    FN_ENTER(0x186f8f4ull);
L_186f8f4:;
    TAIL_CALL(f_1950b38(c));
}
void f_186f8f8(Cpu *c) {
    FN_ENTER(0x186f8f8ull);
L_186f8f8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(0x80050000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1fc0ba9u);
    c->x[30] = 0x186f91cull; f_1840d80(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_186f928(Cpu *c) {
    FN_ENTER(0x186f928ull);
L_186f928:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_186f930(Cpu *c) {
    FN_ENTER(0x186f930ull);
L_186f930:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(0x80050000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1fc0ba9u);
    c->x[30] = 0x186f954ull; f_1840d80(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_186f960(Cpu *c) {
    FN_ENTER(0x186f960ull);
L_186f960:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(0x80050000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1fc0ba9u);
    c->x[30] = 0x186f984ull; f_1840d80(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_186f990(Cpu *c) {
    FN_ENTER(0x186f990ull);
L_186f990:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(0x80050000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1fc0ba9u);
    c->x[30] = 0x186f9b4ull; f_1840d80(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_186f9c0(Cpu *c) {
    FN_ENTER(0x186f9c0ull);
L_186f9c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_186fa00; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186f9e4ull; f_186f9c0(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186f9f0ull; f_186f9c0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_186fa00:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_186fa0c(Cpu *c) {
    FN_ENTER(0x186fa0cull);
L_186fa0c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_186fa4c; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186fa30ull; f_186fa0c(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186fa3cull; f_186fa0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_186fa4c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_186fa58(Cpu *c) {
    FN_ENTER(0x186fa58ull);
L_186fa58:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x675u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_186fab4; }
L_186fa88:;
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_186fab4; }
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x102c1u);
    c->x[30] = 0x186fa9cull; f_195c104(c);
    g_ld64_u(c, 0x6d6u);
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x297u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186fa88; }
    goto L_186fab8;
L_186fab4:;
    g_mov64(c, 0x2d7u);
L_186fab8:;
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_186fb14; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2b4u);
    g_st64_u(c, 0x10au);
L_186fadc:;
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1508u);
    g_ld64_u(c, 0x694u);
    g_st64_u(c, 0xa68u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x186fafcu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x186fb04ull; f_183e58c(c);
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x295u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186fadc; }
    goto L_186fba4;
L_186fb14:;
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { goto L_186fba4; }
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x186fb24ull; f_183e548(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102c1u);
    g_ldst_s(c, 0x104c1fu);
    c->x[30] = 0x186fb34ull; f_1960c30(c);
    g_ld64_u(c, 0x6f8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d31fu);
    g_mov64(c, 0x2b6u);
    if (COND_EQ(c)) { goto L_186fb84; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2b9u);
L_186fb50:;
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x186fb58ull; f_183e548(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x102c0u);
    g_addi64(c, 0x10301u);
    c->x[30] = 0x186fb68ull; f_1960c30(c);
    g_st64_u(c, 0x736u);
    g_st64_u(c, 0x2d9u);
    g_ld64_u(c, 0x718u);
    g_addsub_rs(c, 0x1d31fu);
    g_addi64(c, 0x12f7u);
    g_mov64(c, 0x2d9u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_186fb50; }
L_186fb84:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x515u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x276u);
    g_st64_u(c, 0x6d3u);
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    g_st64_u(c, 0xa68u);
L_186fba4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_186fbbc(Cpu *c) {
    FN_ENTER(0x186fbbcull);
L_186fbbc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_186fbfc; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186fbe0ull; f_186fbbc(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186fbecull; f_186fbbc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_186fbfc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_186fc08(Cpu *c) {
    FN_ENTER(0x186fc08ull);
L_186fc08:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc450u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x186fc40ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x186fc54u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186fc5cull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x186fc64ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x186fc6cull; f_1851d24(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_186fc80(Cpu *c) {
    FN_ENTER(0x186fc80ull);
L_186fc80:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fc3a0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_186fcf8; }
    c->x[0] = (uint64_t)(0x1f00000000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffffffff0000ull) | 0xffe8ull);
    c->x[30] = 0x186fcc0ull; f_1841128(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_186fcf8; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[22] = (uint64_t)(0ull | 0x1fffffffe0ull);
    g_ldst_s(c, 0x84e88u);
    g_ld64_r(c, 8, 0x25fc648u);
    g_addi64(c, 0x10117u);
L_186fce0:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x186fcecull; f_1870268(c);
    g_addi64(c, 0x206d6u);
    g_ldst_s(c, 0x204e97u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_186fce0; }
L_186fcf8:;
    g_ld64_u(c, 0x2a8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x186fd04ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_186fd70; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[12] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1d96bu);
    g_ld64_u(c, 0x3258cu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40269u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x1018cu);
    goto L_186fd40;
L_186fd38:;
    g_ld64_u(c, 0xa60u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_186fd40:;
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 5));
    if (c->x[13] == 0) { goto L_186fd64; }
    g_st64_u(c, 0x1abu);
    g_ld8_u(c, 0x412eu);
    g_st8_u(c, 0x61aeu);
    g_ld64_u(c, 0x52eu);
    g_st64_u(c, 0x9aeu);
    g_ld64_u(c, 0x12eu);
    g_stp64_d(c, 0x135ccu);
L_186fd64:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_186fd38; }
L_186fd70:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_186fd84(Cpu *c) {
    FN_ENTER(0x186fd84ull);
L_186fd84:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_186fe04; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_186fdfc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x186fdbcu);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_186fdf8; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_186fdd0:;
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x186fde4u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_186fdd0; }
L_186fdf8:;
    g_ld64_u(c, 0xa60u);
L_186fdfc:;
    c->x[30] = 0x186fe00ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_186fe04:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_186fe14(Cpu *c) {
    FN_ENTER(0x186fe14ull);
L_186fe14:;
    g_ld64_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x14009u);
    g_st8_u(c, 0x6109u);
    g_ld64_u(c, 0x2409u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x2009u);
    g_st64_u(c, 0x509u);
    return;
}
void f_186fe3c(Cpu *c) {
    FN_ENTER(0x186fe3cull);
L_186fe3c:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_186fe44(Cpu *c) {
    FN_ENTER(0x186fe44ull);
L_186fe44:;
    g_st64_u(c, 0x401u);
    return;
}
void f_186fe4c(Cpu *c) {
    FN_ENTER(0x186fe4cull);
L_186fe4c:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x40dd09u);
    g_ld8_u(c, 0x410au);
    g_ldst_s(c, 0x1f0010au);
    g_ld64_u(c, 0x50au);
    g_stp64_d(c, 0xf92149u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_186fed4; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_186fed4; }
    g_ld8_u(c, 0x410bu);
    g_st8_u(c, 0x614bu);
    g_ld64_u(c, 0x50bu);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10bu);
    g_st64_u(c, 0x54bu);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_186fed4; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_186fea4:;
    g_ld64_u(c, 0x80cu);
    g_ld8_u(c, 0x410du);
    c->x[11] = (uint64_t)(c->x[12] + (c->x[11] << 5));
    g_st8_u(c, 0x616du);
    g_ld64_u(c, 0x50cu);
    g_st64_u(c, 0x96cu);
    g_ld64_u(c, 0x10cu);
    g_st64_u(c, 0x56cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_186fea4; }
L_186fed4:;
    return;
}
void f_186fed8(Cpu *c) {
    FN_ENTER(0x186fed8ull);
L_186fed8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x27d08u);
    g_ld64_u(c, 0x674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_186fff4; }
    g_addi64(c, 0x8288u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_186ff2c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_186ff30; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186ff34;
L_186ff2c:;
    c->excl_addr = ~0ull;
L_186ff30:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186ff34:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186ff68; }
L_186ff38:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186ff58; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186ff5c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_186ff60;
L_186ff58:;
    c->excl_addr = ~0ull;
L_186ff5c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_186ff60:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186ff38; }
L_186ff68:;
    if ((uint32_t)c->x[9] != 0) { goto L_186fff4; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0xc5ea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186ff80u);
    c->x[10] = (uint64_t)(lda32(c, c->x[21]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[21]));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_186ffa4; }
    { uint32_t st = stx32(c, c->x[21], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186ffa8; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_186ffac;
L_186ffa4:;
    c->excl_addr = ~0ull;
L_186ffa8:;
    c->x[10] = (uint32_t)(0u | 0u);
L_186ffac:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_186ffe0; }
L_186ffb0:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[21]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_186ffd0; }
    { uint32_t st = stx32(c, c->x[21], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_186ffd4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_186ffd8;
L_186ffd0:;
    c->excl_addr = ~0ull;
L_186ffd4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_186ffd8:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_186ffb0; }
L_186ffe0:;
    if ((uint32_t)c->x[8] != 0) { goto L_186fff4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x186fff4u);
L_186fff4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1870008(Cpu *c) {
    FN_ENTER(0x1870008ull);
L_1870008:;
    return;
}
void f_187000c(Cpu *c) {
    FN_ENTER(0x187000cull);
L_187000c:;
    TAIL_CALL(f_183c718(c));
}
void f_1870010(Cpu *c) {
    FN_ENTER(0x1870010ull);
L_1870010:;
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_1870024; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_1870024:;
    return;
}
void f_1870028(Cpu *c) {
    FN_ENTER(0x1870028ull);
L_1870028:;
    return;
}
void f_187002c(Cpu *c) {
    FN_ENTER(0x187002cull);
L_187002c:;
    TAIL_CALL(f_183c718(c));
}
void f_1870030(Cpu *c) {
    FN_ENTER(0x1870030ull);
L_1870030:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fc650u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187004cull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fc450u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1870068ull; f_1870268(c);
    g_ld64_r(c, 8, 0x25fc648u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x38260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe74u);
    c->x[30] = 0x1870084ull; f_1870268(c);
    g_ld8_u(c, 0x14268u);
    g_st8_u(c, 0xc268u);
    g_st64_u(c, 0x1e74u);
    g_ldp64_d(c, 0x114d28u);
    g_st64_u(c, 0xa7fu);
    g_stp64_d(c, 0x94d28u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18700acull; f_1851bb4(c);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_18700d0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18700d0u);
L_18700d0:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[19] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x32c00u);
    g_ld64_u(c, 0x32821u);
    g_ld64_u(c, 0xa673u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x18700f0ull; f_100019c(c);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x2c821u);
    g_ld64_u(c, 0x13508u);
    g_ld64_u(c, 0x33000u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x107e8u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_100019c(c));
}
void f_1870120(Cpu *c) {
    FN_ENTER(0x1870120ull);
L_1870120:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc668u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1870150ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1870160u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1851d24(c));
}
void f_1870170(Cpu *c) {
    FN_ENTER(0x1870170ull);
L_1870170:;
    return;
}
void f_1870174(Cpu *c) {
    FN_ENTER(0x1870174ull);
L_1870174:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc670u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x18701a4ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18701b4u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1851d24(c));
}
void f_18701c4(Cpu *c) {
    FN_ENTER(0x18701c4ull);
L_18701c4:;
    return;
}
void f_18701c8(Cpu *c) {
    FN_ENTER(0x18701c8ull);
L_18701c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc678u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x18701f8ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1870208u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1851d24(c));
}
void f_1870218(Cpu *c) {
    FN_ENTER(0x1870218ull);
L_1870218:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc680u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1870248ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1870258u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1851d24(c));
}
void f_1870268(Cpu *c) {
    FN_ENTER(0x1870268ull);
L_1870268:;
    g_ld64_r(c, 9, 0x25fc3b0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x6008u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x8u);
    g_st8_u(c, 0x301fu);
    g_st32_u(c, 0x81fu);
    g_st64_u(c, 0x81fu);
    return;
}
void f_1870290(Cpu *c) {
    FN_ENTER(0x1870290ull);
L_1870290:;
    TAIL_CALL(f_183c718(c));
}
void f_1870294(Cpu *c) {
    FN_ENTER(0x1870294ull);
L_1870294:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc688u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x18702c4ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18702d4u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1851d24(c));
}
void f_18702e4(Cpu *c) {
    FN_ENTER(0x18702e4ull);
L_18702e4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x6b4u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_187036c; }
    g_ld64_r(c, 8, 0x25fc1a8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x2108u);
    g_ld64_u(c, 0x34929u);
    g_ld32_u(c, 0x129u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_1870384; }
    g_addsub_is(c, 0x91fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x1u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_18703ec; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1870344ull; f_184206c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    g_st16_u(c, 0x23e8u);
    c->x[30] = 0x187035cull; f_184c1fc(c);
    g_ld16_u(c, 0x23e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_187037c;
L_187036c:;
    g_st16_u(c, 0x23ffu);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
L_187037c:;
    c->x[30] = 0x1870380ull; f_184c1fc(c);
    goto L_1870450;
L_1870384:;
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1870390ull; f_1842b6c(c);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18703a0ull; f_1842bf0(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18703a8ull; f_1842d8c(c);
    g_st16_u(c, 0x1be0u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18703bcull; f_184c1fc(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18703c4ull; f_1842d84(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18703d0ull; f_1842d8c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18703e0ull; f_184c1fc(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18703e8ull; f_1842bd4(c);
    goto L_1870450;
L_18703ec:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18703f4ull; f_184206c(c);
    g_addi64(c, 0x1018u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x4280u);
    c->x[30] = 0x1870408ull; f_183e548(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2d7u);
    g_mov64(c, 0x282u);
    g_ldst_s(c, 0x44af4u);
    g_ld64_u(c, 0x6a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1870424ull; f_1842a5c(c);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    g_st16_u(c, 0x23f8u);
    c->x[30] = 0x1870438ull; f_184c1fc(c);
    c->x[2] = (uint64_t)(c->x[24] & 0xffffull);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1870448ull; f_184c1fc(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1870450ull; f_183e58c(c);
L_1870450:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1870468(Cpu *c) {
    FN_ENTER(0x1870468ull);
L_1870468:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x5512au);
    g_ld64_u(c, 0xd48u);
    g_mov64(c, 0x33u);
    c->x[11] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_is(c, 0x2d7fu);
    if (COND_HI(c)) { goto L_18704a8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2280u);
    goto L_18705e4;
L_18704a8:;
    g_ld64_u(c, 0x94bu);
    g_ld64_u(c, 0x154au);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[9]);
    g_addi64(c, 0x2129u);
    g_ld8_u(c, 0x155u);
    g_ld8_u(c, 0x54au);
    g_st64_u(c, 0xe89u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | ((((uint32_t)c->x[21] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_18704e8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x2288u);
    goto L_18705e4;
L_18704e8:;
    if ((uint32_t)c->x[21] == 0) { goto L_18705e0; }
    g_addi64(c, 0x12b6u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18704fcull; f_184207c(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[10] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0xd508u);
    g_ld64_u(c, 0x3494au);
    g_ld32_u(c, 0x2109u);
    g_ld32_u(c, 0x148u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_187055c; }
    if ((uint32_t)c->x[8] != 0) { goto L_187055c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x187052cull; f_1842b6c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1870534ull; f_1842d84(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1870544ull; f_184c280(c);
    g_ld64_u(c, 0x661u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1870558ull; f_1842d08(c);
    goto L_18705c4;
L_187055c:;
    if ((uint32_t)c->x[9] != 0) { goto L_18705d0; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18705d0; }
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1870574ull; f_1842b6c(c);
    g_addi64(c, 0x42a0u);
    c->x[30] = 0x187057cull; f_183e548(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x44af5u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1870598ull; f_184c280(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18705a8ull; f_1842bf0(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18705b0ull; f_1842d84(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18705bcull; f_1840a68(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18705c4ull; f_183e58c(c);
L_18705c4:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18705ccull; f_1842bd4(c);
    goto L_18705e0;
L_18705d0:;
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18705e0ull; f_184c280(c);
L_18705e0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18705e4:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18705fc(Cpu *c) {
    FN_ENTER(0x18705fcull);
L_18705fc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ldp64_d(c, 0x50109u);
    g_ld64_u(c, 0xd2au);
    g_mov64(c, 0x33u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1870634; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2008u);
    g_ldst_s(c, 0x1fc0bbfu);
    goto L_187066c;
L_1870634:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92bu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_ldst_s(c, 0x1fc0baau);
    g_st64_u(c, 0xc08u);
L_187066c:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x47a1u);
    c->x[30] = 0x1870678ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1870684ull; f_1840e48(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1870694(Cpu *c) {
    FN_ENTER(0x1870694ull);
L_1870694:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18706b4ull; f_18444a4(c);
    g_st8_u(c, 0x43e0u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18706c8ull; f_184c1fc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18706d0ull; f_18444a4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_1870784; }
    c->x[9] = 0x1d2cf6cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x18706f0u: goto L_18706f0; case 0x18706fcu: goto L_18706fc; case 0x187070cu: goto L_187070c; case 0x187072cu: goto L_187072c; case 0x1870750u: goto L_1870750; case 0x1870768u: goto L_1870768; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_18706f0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18706f8ull; f_18444cc(c);
    goto L_1870770;
L_18706fc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1870704ull; f_18444ec(c);
    v_st_u(c, 0x4fe0u);
    goto L_1870774;
L_187070c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1870714ull; f_1844508(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x43e8u);
    c->x[30] = 0x1870728ull; f_184c4f8(c);
    goto L_1870784;
L_187072c:;
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1870738ull; f_184452c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1870744ull; f_18702e4(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x187074cull; f_18418cc(c);
    goto L_1870784;
L_1870750:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187075cull; f_18446e4(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1870764ull; f_183d580(c);
    goto L_1870770;
L_1870768:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1870770ull; f_18444ac(c);
L_1870770:;
    g_st64_u(c, 0xbe0u);
L_1870774:;
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1870784ull; f_184c1fc(c);
L_1870784:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1870794(Cpu *c) {
    FN_ENTER(0x1870794ull);
L_1870794:;
    g_addi64(c, 0x407ffu);
L_1870798:;
    g_stp64_d(c, 0x97e74u);
L_187079c:;
    g_stp64_d(c, 0xd7fddu);
L_18707a0:;
    g_addi64(c, 0x303fdu);
L_18707a4:;
    g_mov64(c, 0x14u);
L_18707a8:;
    g_ldp64_d(c, 0x55109u);
L_18707ac:;
    g_ld64_u(c, 0xd2bu);
L_18707b0:;
    g_mov64(c, 0x33u);
L_18707b4:;
    g_addsub_rs(c, 0x1a17fu);
L_18707b8:;
    if (COND_NE(c)) { goto L_18707f4; }
L_18707bc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18707c0:;
    g_st8_u(c, 0x2288u);
L_18707c4:;
    g_addi64(c, 0x103e0u);
L_18707c8:;
    c->x[30] = 0x18707ccull; f_184403c(c);
L_18707cc:;
    g_addi64(c, 0x103e1u);
L_18707d0:;
    g_mov64(c, 0x260u);
L_18707d4:;
    c->x[30] = 0x18707d8ull; f_1844708(c);
L_18707d8:;
    g_addi64(c, 0x103e0u);
L_18707dc:;
    c->x[30] = 0x18707e0ull; f_1844218(c);
L_18707e0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18707e4:;
    g_ldp64_d(c, 0xd7fddu);
L_18707e8:;
    g_ldp64_d(c, 0x97e74u);
L_18707ec:;
    g_addi64(c, 0x403ffu);
L_18707f0:;
    return;
L_18707f4:;
    g_ld64_u(c, 0x92au);
L_18707f8:;
    g_ld64_u(c, 0x1529u);
L_18707fc:;
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
L_1870800:;
    g_addi64(c, 0x110au);
L_1870804:;
    g_ldst_x(c, 0x1a212cu);
L_1870808:;
    g_st64_u(c, 0xe8au);
L_187080c:;
    g_addsub_is(c, 0xc99fu);
L_1870810:;
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_18707e0; }
L_1870814:;
    c->x[13] = (uint64_t)(0x1d2c000ull);
L_1870818:;
    g_addi64(c, 0xf841adu);
L_187081c:;
    g_ldst_x(c, 0x5d31acu);
L_1870820:;
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
L_1870824:;
    c->pc = c->x[12]; goto L_dispatch;
L_1870828:;
    c->x[11] = (uint64_t)(c->x[11] - c->x[10]);
L_187082c:;
    g_addsub_is(c, 0xed7fu);
L_1870830:;
    if (COND_HI(c)) { goto L_1870908; }
L_1870834:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1870838:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_187083c:;
    g_st8_u(c, 0x2288u);
L_1870840:;
    goto L_1870950;
L_1870844:;
    c->x[11] = (uint64_t)(c->x[11] - c->x[10]);
L_1870848:;
    g_addsub_is(c, 0xed7fu);
L_187084c:;
    if (COND_HI(c)) { goto L_187095c; }
L_1870850:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1870854:;
    g_st8_u(c, 0x2288u);
L_1870858:;
    fp_imm_d(c, 0, 0ull);
L_187085c:;
    goto L_18709a8;
L_1870860:;
    g_addi64(c, 0x3e1u);
L_1870864:;
    g_mov64(c, 0x280u);
L_1870868:;
    c->x[30] = 0x187086cull; f_184c57c(c);
L_187086c:;
    g_ld8_u(c, 0x3e1u);
L_1870870:;
    g_addi64(c, 0x103e0u);
L_1870874:;
    c->x[30] = 0x1870878ull; f_1844294(c);
L_1870878:;
    __asm__ volatile("" ::: "memory"); goto L_18707cc;
L_187087c:;
    g_addi64(c, 0x103e0u);
L_1870880:;
    c->x[30] = 0x1870884ull; f_18415f8(c);
L_1870884:;
    g_addi64(c, 0x103e1u);
L_1870888:;
    g_mov64(c, 0x280u);
L_187088c:;
    c->x[30] = 0x1870890ull; f_1870468(c);
L_1870890:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18709b4; }
L_1870894:;
    g_addi64(c, 0x3e0u);
L_1870898:;
    g_addi64(c, 0x103e1u);
L_187089c:;
    c->x[30] = 0x18708a0ull; f_18442a8(c);
L_18708a0:;
    g_addi64(c, 0x3e1u);
L_18708a4:;
    g_mov64(c, 0x260u);
L_18708a8:;
    c->x[30] = 0x18708acull; f_1844708(c);
L_18708ac:;
    g_addi64(c, 0x3e0u);
L_18708b0:;
    c->x[30] = 0x18708b4ull; f_1844218(c);
L_18708b4:;
    g_addi64(c, 0x103e0u);
L_18708b8:;
    c->x[30] = 0x18708bcull; f_18418cc(c);
L_18708bc:;
    __asm__ volatile("" ::: "memory"); goto L_18707e0;
L_18708c0:;
    g_addi64(c, 0x3e0u);
L_18708c4:;
    c->x[30] = 0x18708c8ull; f_183d4d8(c);
L_18708c8:;
    g_ldp64_d(c, 0x55109u);
L_18708cc:;
    g_ld64_u(c, 0xd2au);
L_18708d0:;
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_18708d4:;
    g_addsub_is(c, 0xed5fu);
L_18708d8:;
    if (COND_HI(c)) { goto L_18709c4; }
L_18708dc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18708e0:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18708e4:;
    g_st8_u(c, 0x2288u);
L_18708e8:;
    goto L_1870a18;
L_18708ec:;
    c->x[11] = (uint64_t)(c->x[11] - c->x[10]);
L_18708f0:;
    g_addsub_is(c, 0xed7fu);
L_18708f4:;
    if (COND_HI(c)) { goto L_1870a38; }
L_18708f8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18708fc:;
    c->x[1] = (uint64_t)(0ull | 0ull);
L_1870900:;
    g_st8_u(c, 0x2288u);
L_1870904:;
    goto L_1870a80;
L_1870908:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
L_187090c:;
    g_ld8_u(c, 0x12au);
L_1870910:;
    g_ld8_u(c, 0x52bu);
L_1870914:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | (((c->x[10] & 0xffffffffffff00ffull) | (ROR64(c->x[11], 56) & 0xff00ull)) & 0xffffull));
L_1870918:;
    g_ld8_u(c, 0x92bu);
L_187091c:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffff000000ull) | (((c->x[10] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
L_1870920:;
    g_ld8_u(c, 0xd2bu);
L_1870924:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
L_1870928:;
    g_ld8_u(c, 0x112bu);
L_187092c:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffff0000000000ull) | (((c->x[10] & 0xffffff00ffffffffull) | (ROR64(c->x[11], 32) & 0xff00000000ull)) & 0xffffffffffull));
L_1870930:;
    g_ld8_u(c, 0x152bu);
L_1870934:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff00ffffffffffull) | (ROR64(c->x[11], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
L_1870938:;
    g_ld8_u(c, 0x192bu);
L_187093c:;
    g_ld8_u(c, 0x1d29u);
L_1870940:;
    c->x[10] = (uint64_t)(c->x[10] | (c->x[11] << 48));
L_1870944:;
    c->x[1] = (uint64_t)(c->x[10] | (c->x[9] << 56));
L_1870948:;
    g_addi64(c, 0x9108u);
L_187094c:;
    g_st64_u(c, 0xe88u);
L_1870950:;
    g_addi64(c, 0x103e0u);
L_1870954:;
    c->x[30] = 0x1870958ull; f_184423c(c);
L_1870958:;
    __asm__ volatile("" ::: "memory"); goto L_18707cc;
L_187095c:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
L_1870960:;
    g_ld8_u(c, 0x12au);
L_1870964:;
    g_ld8_u(c, 0x52bu);
L_1870968:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | (((c->x[10] & 0xffffffffffff00ffull) | (ROR64(c->x[11], 56) & 0xff00ull)) & 0xffffull));
L_187096c:;
    g_ld8_u(c, 0x92bu);
L_1870970:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffff000000ull) | (((c->x[10] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
L_1870974:;
    g_ld8_u(c, 0xd2bu);
L_1870978:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
L_187097c:;
    g_ld8_u(c, 0x112bu);
L_1870980:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffff0000000000ull) | (((c->x[10] & 0xffffff00ffffffffull) | (ROR64(c->x[11], 32) & 0xff00000000ull)) & 0xffffffffffull));
L_1870984:;
    g_ld8_u(c, 0x152bu);
L_1870988:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff00ffffffffffull) | (ROR64(c->x[11], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
L_187098c:;
    g_ld8_u(c, 0x192bu);
L_1870990:;
    g_ld8_u(c, 0x1d29u);
L_1870994:;
    c->x[10] = (uint64_t)(c->x[10] | (c->x[11] << 48));
L_1870998:;
    c->x[9] = (uint64_t)(c->x[10] | (c->x[9] << 56));
L_187099c:;
    fp_imm_d(c, 0, c->x[9]);
L_18709a0:;
    g_addi64(c, 0x9108u);
L_18709a4:;
    g_st64_u(c, 0xe88u);
L_18709a8:;
    g_addi64(c, 0x103e0u);
L_18709ac:;
    c->x[30] = 0x18709b0ull; f_1844284(c);
L_18709b0:;
    __asm__ volatile("" ::: "memory"); goto L_18707cc;
L_18709b4:;
    g_addi64(c, 0x103e0u);
L_18709b8:;
    c->x[30] = 0x18709bcull; f_18418cc(c);
L_18709bc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18709c0:;
    __asm__ volatile("" ::: "memory"); goto L_18707e4;
L_18709c4:;
    g_ld64_u(c, 0x92au);
L_18709c8:;
    g_ld64_u(c, 0x1529u);
L_18709cc:;
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
L_18709d0:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
L_18709d4:;
    g_addi64(c, 0x8108u);
L_18709d8:;
    g_ld8_u(c, 0x12au);
L_18709dc:;
    g_ld8_u(c, 0x52bu);
L_18709e0:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | (((c->x[10] & 0xffffffffffff00ffull) | (ROR64(c->x[11], 56) & 0xff00ull)) & 0xffffull));
L_18709e4:;
    g_ld8_u(c, 0x92bu);
L_18709e8:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffff000000ull) | (((c->x[10] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
L_18709ec:;
    g_ld8_u(c, 0xd2bu);
L_18709f0:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
L_18709f4:;
    g_ld8_u(c, 0x112bu);
L_18709f8:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffff0000000000ull) | (((c->x[10] & 0xffffff00ffffffffull) | (ROR64(c->x[11], 32) & 0xff00000000ull)) & 0xffffffffffull));
L_18709fc:;
    g_ld8_u(c, 0x152bu);
L_1870a00:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff00ffffffffffull) | (ROR64(c->x[11], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
L_1870a04:;
    g_ld8_u(c, 0x192bu);
L_1870a08:;
    g_ld8_u(c, 0x1d29u);
L_1870a0c:;
    g_st64_u(c, 0xe88u);
L_1870a10:;
    c->x[10] = (uint64_t)(c->x[10] | (c->x[11] << 48));
L_1870a14:;
    c->x[9] = (uint64_t)(c->x[10] | (c->x[9] << 56));
L_1870a18:;
    g_addi64(c, 0x3e0u);
L_1870a1c:;
    g_addi64(c, 0x103e1u);
L_1870a20:;
    g_st64_u(c, 0xbe9u);
L_1870a24:;
    c->x[30] = 0x1870a28ull; f_183d574(c);
L_1870a28:;
    g_addi64(c, 0x103e0u);
L_1870a2c:;
    g_addi64(c, 0x3e1u);
L_1870a30:;
    c->x[30] = 0x1870a34ull; f_1844490(c);
L_1870a34:;
    __asm__ volatile("" ::: "memory"); goto L_18707cc;
L_1870a38:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
L_1870a3c:;
    g_ld8_u(c, 0x12au);
L_1870a40:;
    g_ld8_u(c, 0x52bu);
L_1870a44:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | (((c->x[10] & 0xffffffffffff00ffull) | (ROR64(c->x[11], 56) & 0xff00ull)) & 0xffffull));
L_1870a48:;
    g_ld8_u(c, 0x92bu);
L_1870a4c:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffff000000ull) | (((c->x[10] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
L_1870a50:;
    g_ld8_u(c, 0xd2bu);
L_1870a54:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
L_1870a58:;
    g_ld8_u(c, 0x112bu);
L_1870a5c:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffffff0000000000ull) | (((c->x[10] & 0xffffff00ffffffffull) | (ROR64(c->x[11], 32) & 0xff00000000ull)) & 0xffffffffffull));
L_1870a60:;
    g_ld8_u(c, 0x152bu);
L_1870a64:;
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff00ffffffffffull) | (ROR64(c->x[11], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
L_1870a68:;
    g_ld8_u(c, 0x192bu);
L_1870a6c:;
    g_ld8_u(c, 0x1d29u);
L_1870a70:;
    c->x[10] = (uint64_t)(c->x[10] | (c->x[11] << 48));
L_1870a74:;
    c->x[1] = (uint64_t)(c->x[10] | (c->x[9] << 56));
L_1870a78:;
    g_addi64(c, 0x9108u);
L_1870a7c:;
    g_st64_u(c, 0xe88u);
L_1870a80:;
    g_addi64(c, 0x103e0u);
L_1870a84:;
    c->x[30] = 0x1870a88ull; f_184424c(c);
L_1870a88:;
    __asm__ volatile("" ::: "memory"); goto L_18707cc;
L_dispatch:
    if (!(c->pc >> 32)) switch ((uint32_t)c->pc) { case 0x1870794u: goto L_1870794; case 0x1870798u: goto L_1870798; case 0x187079cu: goto L_187079c; case 0x18707a0u: goto L_18707a0; case 0x18707a4u: goto L_18707a4; case 0x18707a8u: goto L_18707a8; case 0x18707acu: goto L_18707ac; case 0x18707b0u: goto L_18707b0; case 0x18707b4u: goto L_18707b4; case 0x18707b8u: goto L_18707b8; case 0x18707bcu: goto L_18707bc; case 0x18707c0u: goto L_18707c0; case 0x18707c4u: goto L_18707c4; case 0x18707c8u: goto L_18707c8; case 0x18707ccu: goto L_18707cc; case 0x18707d0u: goto L_18707d0; case 0x18707d4u: goto L_18707d4; case 0x18707d8u: goto L_18707d8; case 0x18707dcu: goto L_18707dc; case 0x18707e0u: goto L_18707e0; case 0x18707e4u: goto L_18707e4; case 0x18707e8u: goto L_18707e8; case 0x18707ecu: goto L_18707ec; case 0x18707f0u: goto L_18707f0; case 0x18707f4u: goto L_18707f4; case 0x18707f8u: goto L_18707f8; case 0x18707fcu: goto L_18707fc; case 0x1870800u: goto L_1870800; case 0x1870804u: goto L_1870804; case 0x1870808u: goto L_1870808; case 0x187080cu: goto L_187080c; case 0x1870810u: goto L_1870810; case 0x1870814u: goto L_1870814; case 0x1870818u: goto L_1870818; case 0x187081cu: goto L_187081c; case 0x1870820u: goto L_1870820; case 0x1870824u: goto L_1870824; case 0x1870828u: goto L_1870828; case 0x187082cu: goto L_187082c; case 0x1870830u: goto L_1870830; case 0x1870834u: goto L_1870834; case 0x1870838u: goto L_1870838; case 0x187083cu: goto L_187083c; case 0x1870840u: goto L_1870840; case 0x1870844u: goto L_1870844; case 0x1870848u: goto L_1870848; case 0x187084cu: goto L_187084c; case 0x1870850u: goto L_1870850; case 0x1870854u: goto L_1870854; case 0x1870858u: goto L_1870858; case 0x187085cu: goto L_187085c; case 0x1870860u: goto L_1870860; case 0x1870864u: goto L_1870864; case 0x1870868u: goto L_1870868; case 0x187086cu: goto L_187086c; case 0x1870870u: goto L_1870870; case 0x1870874u: goto L_1870874; case 0x1870878u: goto L_1870878; case 0x187087cu: goto L_187087c; case 0x1870880u: goto L_1870880; case 0x1870884u: goto L_1870884; case 0x1870888u: goto L_1870888; case 0x187088cu: goto L_187088c; case 0x1870890u: goto L_1870890; case 0x1870894u: goto L_1870894; case 0x1870898u: goto L_1870898; case 0x187089cu: goto L_187089c; case 0x18708a0u: goto L_18708a0; case 0x18708a4u: goto L_18708a4; case 0x18708a8u: goto L_18708a8; case 0x18708acu: goto L_18708ac; case 0x18708b0u: goto L_18708b0; case 0x18708b4u: goto L_18708b4; case 0x18708b8u: goto L_18708b8; case 0x18708bcu: goto L_18708bc; case 0x18708c0u: goto L_18708c0; case 0x18708c4u: goto L_18708c4; case 0x18708c8u: goto L_18708c8; case 0x18708ccu: goto L_18708cc; case 0x18708d0u: goto L_18708d0; case 0x18708d4u: goto L_18708d4; case 0x18708d8u: goto L_18708d8; case 0x18708dcu: goto L_18708dc; case 0x18708e0u: goto L_18708e0; case 0x18708e4u: goto L_18708e4; case 0x18708e8u: goto L_18708e8; case 0x18708ecu: goto L_18708ec; case 0x18708f0u: goto L_18708f0; case 0x18708f4u: goto L_18708f4; case 0x18708f8u: goto L_18708f8; case 0x18708fcu: goto L_18708fc; case 0x1870900u: goto L_1870900; case 0x1870904u: goto L_1870904; case 0x1870908u: goto L_1870908; case 0x187090cu: goto L_187090c; case 0x1870910u: goto L_1870910; case 0x1870914u: goto L_1870914; case 0x1870918u: goto L_1870918; case 0x187091cu: goto L_187091c; case 0x1870920u: goto L_1870920; case 0x1870924u: goto L_1870924; case 0x1870928u: goto L_1870928; case 0x187092cu: goto L_187092c; case 0x1870930u: goto L_1870930; case 0x1870934u: goto L_1870934; case 0x1870938u: goto L_1870938; case 0x187093cu: goto L_187093c; case 0x1870940u: goto L_1870940; case 0x1870944u: goto L_1870944; case 0x1870948u: goto L_1870948; case 0x187094cu: goto L_187094c; case 0x1870950u: goto L_1870950; case 0x1870954u: goto L_1870954; case 0x1870958u: goto L_1870958; case 0x187095cu: goto L_187095c; case 0x1870960u: goto L_1870960; case 0x1870964u: goto L_1870964; case 0x1870968u: goto L_1870968; case 0x187096cu: goto L_187096c; case 0x1870970u: goto L_1870970; case 0x1870974u: goto L_1870974; case 0x1870978u: goto L_1870978; case 0x187097cu: goto L_187097c; case 0x1870980u: goto L_1870980; case 0x1870984u: goto L_1870984; case 0x1870988u: goto L_1870988; case 0x187098cu: goto L_187098c; case 0x1870990u: goto L_1870990; case 0x1870994u: goto L_1870994; case 0x1870998u: goto L_1870998; case 0x187099cu: goto L_187099c; case 0x18709a0u: goto L_18709a0; case 0x18709a4u: goto L_18709a4; case 0x18709a8u: goto L_18709a8; case 0x18709acu: goto L_18709ac; case 0x18709b0u: goto L_18709b0; case 0x18709b4u: goto L_18709b4; case 0x18709b8u: goto L_18709b8; case 0x18709bcu: goto L_18709bc; case 0x18709c0u: goto L_18709c0; case 0x18709c4u: goto L_18709c4; case 0x18709c8u: goto L_18709c8; case 0x18709ccu: goto L_18709cc; case 0x18709d0u: goto L_18709d0; case 0x18709d4u: goto L_18709d4; case 0x18709d8u: goto L_18709d8; case 0x18709dcu: goto L_18709dc; case 0x18709e0u: goto L_18709e0; case 0x18709e4u: goto L_18709e4; case 0x18709e8u: goto L_18709e8; case 0x18709ecu: goto L_18709ec; case 0x18709f0u: goto L_18709f0; case 0x18709f4u: goto L_18709f4; case 0x18709f8u: goto L_18709f8; case 0x18709fcu: goto L_18709fc; case 0x1870a00u: goto L_1870a00; case 0x1870a04u: goto L_1870a04; case 0x1870a08u: goto L_1870a08; case 0x1870a0cu: goto L_1870a0c; case 0x1870a10u: goto L_1870a10; case 0x1870a14u: goto L_1870a14; case 0x1870a18u: goto L_1870a18; case 0x1870a1cu: goto L_1870a1c; case 0x1870a20u: goto L_1870a20; case 0x1870a24u: goto L_1870a24; case 0x1870a28u: goto L_1870a28; case 0x1870a2cu: goto L_1870a2c; case 0x1870a30u: goto L_1870a30; case 0x1870a34u: goto L_1870a34; case 0x1870a38u: goto L_1870a38; case 0x1870a3cu: goto L_1870a3c; case 0x1870a40u: goto L_1870a40; case 0x1870a44u: goto L_1870a44; case 0x1870a48u: goto L_1870a48; case 0x1870a4cu: goto L_1870a4c; case 0x1870a50u: goto L_1870a50; case 0x1870a54u: goto L_1870a54; case 0x1870a58u: goto L_1870a58; case 0x1870a5cu: goto L_1870a5c; case 0x1870a60u: goto L_1870a60; case 0x1870a64u: goto L_1870a64; case 0x1870a68u: goto L_1870a68; case 0x1870a6cu: goto L_1870a6c; case 0x1870a70u: goto L_1870a70; case 0x1870a74u: goto L_1870a74; case 0x1870a78u: goto L_1870a78; case 0x1870a7cu: goto L_1870a7c; case 0x1870a80u: goto L_1870a80; case 0x1870a84u: goto L_1870a84; case 0x1870a88u: goto L_1870a88; default: break; }
    TAIL_CALL(rt_dispatch(c));
}
void f_1870a8c(Cpu *c) {
    FN_ENTER(0x1870a8cull);
L_1870a8c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x1870aa8ull; f_1961c84(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1870ab4ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1870ac0ull; f_18702e4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1870ac8ull; f_18418cc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1870ad8(Cpu *c) {
    FN_ENTER(0x1870ad8ull);
L_1870ad8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1870af8ull; f_18415f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1870b04ull; f_1870468(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1870b1c; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1870b14ull; f_1960ab8(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_1870b20;
L_1870b1c:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1870b20:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1870b28ull; f_18418cc(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1870b3c(Cpu *c) {
    FN_ENTER(0x1870b3cull);
L_1870b3c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x75128u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2be8u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x1870b74ull; f_184c1fc(c);
    g_ldp64_d(c, 0x75101u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_1870b90; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x260u);
    c->x[30] = 0x1870b90ull; f_184c1fc(c);
L_1870b90:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1870ba0(Cpu *c) {
    FN_ENTER(0x1870ba0ull);
L_1870ba0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_1870bd8; }
    c->x[30] = 0x1870bbcull; f_19566c8(c);
    g_ld64_u(c, 0x1668u);
    g_ldp64_d(c, 0x54c49u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18470cc(c));
L_1870bd8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1870be4(Cpu *c) {
    FN_ENTER(0x1870be4ull);
L_1870be4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe75u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x1870c04ull; f_19566c8(c);
    g_ld64_u(c, 0xc08u);
    g_ld8_u(c, 0xc289u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x4u);
    g_addsub_rs(c, 0x1d515u);
    g_st64_u(c, 0xe9fu);
    g_st64_u(c, 0x169fu);
    g_ldst_s(c, 0x31069fu);
    g_st8_u(c, 0xc289u);
    if (COND_LS(c)) { goto L_1870c6c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1870c30ull; f_19566c8(c);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x1409u);
    g_mov64(c, 0x280u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0xe69u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1870c54ull; f_18470cc(c);
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd29u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_1870c6c; }
    g_st64_u(c, 0xe68u);
L_1870c6c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1870c7c(Cpu *c) {
    FN_ENTER(0x1870c7cull);
L_1870c7c:;
    TAIL_CALL(f_183c718(c));
}
void f_1870c80(Cpu *c) {
    FN_ENTER(0x1870c80ull);
L_1870c80:;
    return;
}
void f_1870c84(Cpu *c) {
    FN_ENTER(0x1870c84ull);
L_1870c84:;
    TAIL_CALL(f_183c718(c));
}
void f_1870c88(Cpu *c) {
    FN_ENTER(0x1870c88ull);
L_1870c88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc668u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1870cb8ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1870cc8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1870cd0ull; f_1851d24(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1870ce0(Cpu *c) {
    FN_ENTER(0x1870ce0ull);
L_1870ce0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1870d7c; }
    c->x[0] = (uint64_t)(0x1f00000000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffffffff0000ull) | 0xffe8ull);
    c->x[30] = 0x1870d18ull; f_1841128(c);
    if (c->x[0] == 0) { goto L_1870d7c; }
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x9u);
    g_ld64_r(c, 9, 0x25fc698u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint64_t)(0ull | 0x1fffffffc0ull);
    g_addi64(c, 0x1012bu);
    goto L_1870d5c;
L_1870d40:;
    g_addi64(c, 0x1012eu);
    g_st8_u(c, 0x101aau);
    g_st8_u(c, 0xd1bfu);
    g_st32_u(c, 0x31bfu);
    g_addi64(c, 0x40108u);
    g_st64_u(c, 0x1dbfu);
    g_st64_u(c, 0x15aeu);
L_1870d5c:;
    c->x[13] = (uint64_t)(c->x[0] + c->x[8]);
    g_st8_u(c, 0x81aau);
    g_st8_u(c, 0x51bfu);
    g_st32_u(c, 0x11bfu);
    g_st64_u(c, 0xdbfu);
    g_addsub_rs(c, 0x1b11fu);
    g_st64_u(c, 0x5abu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1870d40; }
L_1870d7c:;
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x1870d88ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1870df4; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[12] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1d96bu);
    g_ld64_u(c, 0x34d8cu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40269u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x1018cu);
    goto L_1870dc4;
L_1870dbc:;
    g_ld64_u(c, 0xa60u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_1870dc4:;
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 5));
    if (c->x[13] == 0) { goto L_1870de8; }
    g_st64_u(c, 0x1abu);
    g_ld8_u(c, 0x412eu);
    g_st8_u(c, 0x61aeu);
    g_ld64_u(c, 0x52eu);
    g_st64_u(c, 0x9aeu);
    g_ld64_u(c, 0x12eu);
    g_stp64_d(c, 0x135ccu);
L_1870de8:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1870dbc; }
L_1870df4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1870e00(Cpu *c) {
    FN_ENTER(0x1870e00ull);
L_1870e00:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1870e80; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1870e78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1870e38u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1870e74; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1870e4c:;
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1870e60u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1870e4c; }
L_1870e74:;
    g_ld64_u(c, 0xa60u);
L_1870e78:;
    c->x[30] = 0x1870e7cull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1870e80:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1870e90(Cpu *c) {
    FN_ENTER(0x1870e90ull);
L_1870e90:;
    g_ld64_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x14009u);
    g_st8_u(c, 0x6109u);
    g_ld64_u(c, 0x2409u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x2009u);
    g_st64_u(c, 0x509u);
    return;
}
void f_1870eb8(Cpu *c) {
    FN_ENTER(0x1870eb8ull);
L_1870eb8:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1870ec0(Cpu *c) {
    FN_ENTER(0x1870ec0ull);
L_1870ec0:;
    g_st64_u(c, 0x401u);
    return;
}
void f_1870ec8(Cpu *c) {
    FN_ENTER(0x1870ec8ull);
L_1870ec8:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x40dd09u);
    g_ld8_u(c, 0x410au);
    g_ldst_s(c, 0x1f0010au);
    g_ld64_u(c, 0x50au);
    g_stp64_d(c, 0xf92149u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1870f50; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_1870f50; }
    g_ld8_u(c, 0x410bu);
    g_st8_u(c, 0x614bu);
    g_ld64_u(c, 0x50bu);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10bu);
    g_st64_u(c, 0x54bu);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_1870f50; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_1870f20:;
    g_ld64_u(c, 0x80cu);
    g_ld8_u(c, 0x410du);
    c->x[11] = (uint64_t)(c->x[12] + (c->x[11] << 5));
    g_st8_u(c, 0x616du);
    g_ld64_u(c, 0x50cu);
    g_st64_u(c, 0x96cu);
    g_ld64_u(c, 0x10cu);
    g_st64_u(c, 0x56cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1870f20; }
L_1870f50:;
    return;
}
void f_1870f54(Cpu *c) {
    FN_ENTER(0x1870f54ull);
L_1870f54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc670u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1870f84ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1870f94u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1870f9cull; f_1851d24(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1870fac(Cpu *c) {
    FN_ENTER(0x1870facull);
L_1870fac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1871048; }
    c->x[0] = (uint64_t)(0x1f00000000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffffffff0000ull) | 0xffe8ull);
    c->x[30] = 0x1870fe4ull; f_1841128(c);
    if (c->x[0] == 0) { goto L_1871048; }
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x9u);
    g_ld64_r(c, 9, 0x25fc6a0u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint64_t)(0ull | 0x1fffffffc0ull);
    g_addi64(c, 0x1012bu);
    goto L_1871028;
L_187100c:;
    g_addi64(c, 0x1012eu);
    g_st8_u(c, 0x101aau);
    g_st8_u(c, 0xd1bfu);
    g_st32_u(c, 0x31bfu);
    g_addi64(c, 0x40108u);
    g_st64_u(c, 0x1dbfu);
    g_st64_u(c, 0x15aeu);
L_1871028:;
    c->x[13] = (uint64_t)(c->x[0] + c->x[8]);
    g_st8_u(c, 0x81aau);
    g_st8_u(c, 0x51bfu);
    g_st32_u(c, 0x11bfu);
    g_st64_u(c, 0xdbfu);
    g_addsub_rs(c, 0x1b11fu);
    g_st64_u(c, 0x5abu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187100c; }
L_1871048:;
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x1871054ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18710c0; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[12] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1d96bu);
    g_ld64_u(c, 0x3518cu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40269u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x1018cu);
    goto L_1871090;
L_1871088:;
    g_ld64_u(c, 0xa60u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_1871090:;
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 5));
    if (c->x[13] == 0) { goto L_18710b4; }
    g_st64_u(c, 0x1abu);
    g_ld8_u(c, 0x412eu);
    g_st8_u(c, 0x61aeu);
    g_ld64_u(c, 0x52eu);
    g_st64_u(c, 0x9aeu);
    g_ld64_u(c, 0x12eu);
    g_stp64_d(c, 0x135ccu);
L_18710b4:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1871088; }
L_18710c0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18710cc(Cpu *c) {
    FN_ENTER(0x18710ccull);
L_18710cc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_187114c; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1871144; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1871104u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1871140; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1871118:;
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187112cu);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1871118; }
L_1871140:;
    g_ld64_u(c, 0xa60u);
L_1871144:;
    c->x[30] = 0x1871148ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_187114c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_187115c(Cpu *c) {
    FN_ENTER(0x187115cull);
L_187115c:;
    g_ld64_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x14009u);
    g_st8_u(c, 0x6109u);
    g_ld64_u(c, 0x2409u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x2009u);
    g_st64_u(c, 0x509u);
    return;
}
void f_1871184(Cpu *c) {
    FN_ENTER(0x1871184ull);
L_1871184:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_187118c(Cpu *c) {
    FN_ENTER(0x187118cull);
L_187118c:;
    g_st64_u(c, 0x401u);
    return;
}
void f_1871194(Cpu *c) {
    FN_ENTER(0x1871194ull);
L_1871194:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x40dd09u);
    g_ld8_u(c, 0x410au);
    g_ldst_s(c, 0x1f0010au);
    g_ld64_u(c, 0x50au);
    g_stp64_d(c, 0xf92149u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_187121c; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_187121c; }
    g_ld8_u(c, 0x410bu);
    g_st8_u(c, 0x614bu);
    g_ld64_u(c, 0x50bu);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10bu);
    g_st64_u(c, 0x54bu);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_187121c; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_18711ec:;
    g_ld64_u(c, 0x80cu);
    g_ld8_u(c, 0x410du);
    c->x[11] = (uint64_t)(c->x[12] + (c->x[11] << 5));
    g_st8_u(c, 0x616du);
    g_ld64_u(c, 0x50cu);
    g_st64_u(c, 0x96cu);
    g_ld64_u(c, 0x10cu);
    g_st64_u(c, 0x56cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18711ec; }
L_187121c:;
    return;
}
void f_1871220(Cpu *c) {
    FN_ENTER(0x1871220ull);
L_1871220:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc678u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1871250ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1871260u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1871268ull; f_1851d24(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1871278(Cpu *c) {
    FN_ENTER(0x1871278ull);
L_1871278:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18712ac; }
    c->x[0] = (uint64_t)(0ull | 0x7fffffff8ull);
    c->x[30] = 0x18712a8ull; f_19935b8(c);
    g_ld64_u(c, 0x288u);
L_18712ac:;
    c->x[0] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x18712b4ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18712f4; }
    g_ld64_u(c, 0x1269u);
    g_st64_u(c, 0x9u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_EQ(c)) { goto L_18712f4; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_18712d8:;
    g_ld64_u(c, 0xa6bu);
    g_ld64_u(c, 0x126cu);
    g_ldst_x(c, 0x59a96cu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18712d8; }
L_18712f4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1871300(Cpu *c) {
    FN_ENTER(0x1871300ull);
L_1871300:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1871340; }
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint32_t)(0u | 0u);
L_1871328:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1871328; }
    c->x[30] = 0x187133cull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1871340:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_187134c(Cpu *c) {
    FN_ENTER(0x187134cull);
L_187134c:;
    g_ld64_u(c, 0x1008u);
    g_ld64_u(c, 0x809u);
    g_ldst_x(c, 0x518528u);
    return;
}
void f_187135c(Cpu *c) {
    FN_ENTER(0x187135cull);
L_187135c:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1871364(Cpu *c) {
    FN_ENTER(0x1871364ull);
L_1871364:;
    g_st64_u(c, 0x401u);
    return;
}
void f_187136c(Cpu *c) {
    FN_ENTER(0x187136cull);
L_187136c:;
    g_ld64_u(c, 0x1009u);
    g_st64_u(c, 0xc09u);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18713bc; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_18713bc; }
    g_st64_u(c, 0x149u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_18713bc; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_18713a0:;
    g_ld64_u(c, 0x100bu);
    g_ld64_u(c, 0x80cu);
    g_ldst_x(c, 0x59a98bu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18713a0; }
L_18713bc:;
    return;
}
void f_18713c0(Cpu *c) {
    FN_ENTER(0x18713c0ull);
L_18713c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc680u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x18713f0ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1871400u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1871408ull; f_1851d24(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1871418(Cpu *c) {
    FN_ENTER(0x1871418ull);
L_1871418:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_187144c; }
    c->x[0] = (uint64_t)(0ull | 0x3fffffffcull);
    c->x[30] = 0x1871448ull; f_19935b8(c);
    g_ld64_u(c, 0x288u);
L_187144c:;
    c->x[0] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x1871454ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1871480; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_1871468:;
    g_ld32_u(c, 0x1e6bu);
    g_ldst_x(c, 0x59240bu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1871468; }
L_1871480:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_187148c(Cpu *c) {
    FN_ENTER(0x187148cull);
L_187148c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_18714cc; }
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint32_t)(0u | 0u);
L_18714b4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18714b4; }
    c->x[30] = 0x18714c8ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_18714cc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18714d8(Cpu *c) {
    FN_ENTER(0x18714d8ull);
L_18714d8:;
    g_ld32_u(c, 0x1c08u);
    g_ld64_u(c, 0x809u);
    g_ldst_x(c, 0x510528u);
    return;
}
void f_18714e8(Cpu *c) {
    FN_ENTER(0x18714e8ull);
L_18714e8:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_18714f0(Cpu *c) {
    FN_ENTER(0x18714f0ull);
L_18714f0:;
    g_st64_u(c, 0x401u);
    return;
}
void f_18714f8(Cpu *c) {
    FN_ENTER(0x18714f8ull);
L_18714f8:;
    g_ld32_u(c, 0x1c0au);
    g_st32_u(c, 0x180au);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1871544; }
    g_ld64_u(c, 0x809u);
    if (c->x[9] == 0) { goto L_1871544; }
    g_st32_u(c, 0x12au);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1871544; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_187152c:;
    g_ld32_u(c, 0x1c0cu);
    g_ldst_x(c, 0x592d2cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_187152c; }
L_1871544:;
    return;
}
void f_1871548(Cpu *c) {
    FN_ENTER(0x1871548ull);
L_1871548:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc688u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1871578ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1871588u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1871590ull; f_1851d24(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18715a0(Cpu *c) {
    FN_ENTER(0x18715a0ull);
L_18715a0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18715d4; }
    c->x[0] = (uint64_t)(0ull | 0x7fffffff8ull);
    c->x[30] = 0x18715d0ull; f_19935b8(c);
    g_ld64_u(c, 0x288u);
L_18715d4:;
    c->x[0] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x18715dcull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_187161c; }
    g_ld64_u(c, 0x1269u);
    g_st64_u(c, 0x9u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_EQ(c)) { goto L_187161c; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_1871600:;
    g_ld64_u(c, 0xa6bu);
    g_ld64_u(c, 0x126cu);
    g_ldst_x(c, 0x59a96cu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1871600; }
L_187161c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1871628(Cpu *c) {
    FN_ENTER(0x1871628ull);
L_1871628:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1871668; }
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint32_t)(0u | 0u);
L_1871650:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1871650; }
    c->x[30] = 0x1871664ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1871668:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1871674(Cpu *c) {
    FN_ENTER(0x1871674ull);
L_1871674:;
    g_ld64_u(c, 0x1008u);
    g_ld64_u(c, 0x809u);
    g_ldst_x(c, 0x518528u);
    return;
}
void f_1871684(Cpu *c) {
    FN_ENTER(0x1871684ull);
L_1871684:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_187168c(Cpu *c) {
    FN_ENTER(0x187168cull);
L_187168c:;
    g_st64_u(c, 0x401u);
    return;
}
void f_1871694(Cpu *c) {
    FN_ENTER(0x1871694ull);
L_1871694:;
    g_ld64_u(c, 0x1009u);
    g_st64_u(c, 0xc09u);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18716e4; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_18716e4; }
    g_st64_u(c, 0x149u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_18716e4; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_18716c8:;
    g_ld64_u(c, 0x100bu);
    g_ld64_u(c, 0x80cu);
    g_ldst_x(c, 0x59a98bu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18716c8; }
L_18716e4:;
    return;
}
void f_18716e8(Cpu *c) {
    FN_ENTER(0x18716e8ull);
L_18716e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 19, 0x25fc6a8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1871708ull; f_1851d10(c);
    g_st8_u(c, 0x1127fu);
    g_ld64_r(c, 8, 0x25fc668u);
    g_st32_u(c, 0x427fu);
    g_ld64_r(c, 9, 0x25fc698u);
    g_st64_u(c, 0x267fu);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x1e69u);
    g_stp64_d(c, 0x54d3fu);
    g_ld64_u(c, 0x2269u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    g_st8_u(c, 0xc268u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x14275u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x94d09u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1871764ull; f_1851bb4(c);
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1871788; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1871788u);
L_1871788:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x35800u);
    g_ld64_u(c, 0x35421u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x18717a4ull; f_100019c(c);
    g_ld64_r(c, 19, 0x25fc6b8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18717b4ull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fc670u);
    g_st8_u(c, 0x14275u);
    g_ld64_r(c, 9, 0x25fc6a0u);
    g_st8_u(c, 0x1127fu);
    g_st32_u(c, 0x427fu);
    g_st64_u(c, 0x267fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x54d3fu);
    g_st64_u(c, 0x1e69u);
    g_ld64_u(c, 0x2269u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    g_st8_u(c, 0xc268u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x94d09u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x187180cull; f_1851bb4(c);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1871828; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1871828u);
L_1871828:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x36000u);
    g_ld64_u(c, 0x35c21u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1871844ull; f_100019c(c);
    g_ld64_r(c, 19, 0x25fc6c8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1871854ull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fc678u);
    g_st64_u(c, 0xa7fu);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187187cull; f_1851bb4(c);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1871898; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1871898u);
L_1871898:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x36800u);
    g_ld64_u(c, 0x36421u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x18718b4ull; f_100019c(c);
    g_ld64_r(c, 19, 0x25fc6d8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18718c4ull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fc680u);
    g_st64_u(c, 0xa7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0x64u);
    g_stp32_d(c, 0xd4d08u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18718f0ull; f_1851bb4(c);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_187190c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x187190cu);
L_187190c:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x37000u);
    g_ld64_u(c, 0x36c21u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1871928ull; f_100019c(c);
    g_ld64_r(c, 19, 0x25fc6e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1871938ull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fc688u);
    g_st64_u(c, 0xa7fu);
    g_stp64_d(c, 0x74fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1871960ull; f_1851bb4(c);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_187197c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x187197cu);
L_187197c:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x37800u);
    g_ld64_u(c, 0x37421u);
    g_ld64_u(c, 0xa442u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_18719a4(Cpu *c) {
    FN_ENTER(0x18719a4ull);
L_18719a4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18719c0ull; f_186ca44(c);
    g_ld64_r(c, 8, 0x25fc6f8u);
    g_st64_u(c, 0xde7fu);
    g_stp64_d(c, 0x6b4fffu);
    g_addi64(c, 0x10108u);
    c->x[9] = (uint64_t)(0xc800000000ull);
    g_addi64(c, 0x1d0260u);
    g_st64_u(c, 0xe669u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x18719f4ull; f_1840d80(c);
    c->x[20] = 0x1ce0aeeull;
    g_addi64(c, 0x1f8260u);
    g_st32_u(c, 0x1f27fu);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x1ea7fu);
    g_st16_u(c, 0x3da7fu);
    g_st8_u(c, 0x7ba7fu);
    c->x[30] = 0x1871a18ull; f_18416c0(c);
    g_addi64(c, 0x210260u);
    g_mov64(c, 0x281u);
    g_st16_u(c, 0x4127fu);
    c->x[30] = 0x1871a28ull; f_18416c0(c);
    g_ld64_r(c, 8, 0x25fc700u);
    g_st64_u(c, 0x1167fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x11268u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x182b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1871a8c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1871a68ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1871a8c; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1871aa4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10114u);
L_1871a8c:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1871abc; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1871abc; }
    g_ld64_u(c, 0x7500u);
    goto L_1871ac0;
L_1871aa4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1871abcull; f_183dde0(c);
L_1871abc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1871ac0:;
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1871ac8ull; f_1960264(c);
    g_st64_u(c, 0x7f3u);
    g_ld64_r(c, 1, 0x25fc708u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1871ae0ull; f_1866484(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1871ae8ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1871b50; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1871af8ull; f_1859200(c);
    g_ld64_r(c, 8, 0x25fc710u);
    g_addi64(c, 0x10295u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_st8_u(c, 0x269fu);
    c->x[30] = 0x1871b18ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc718u);
    c->x[1] = 0x1ce0aeeull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1871b38ull; f_1840a68(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xfa2u);
    g_st32_u(c, 0x2288u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2a89u);
    g_st8_u(c, 0x9288u);
L_1871b50:;
    g_ld64_u(c, 0x11660u);
    if (c->x[0] == 0) { goto L_1871b64; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1871b64u);
L_1871b64:;
    c->x[1] = (uint64_t)(0x1cf1000ull);
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x24b021u);
    g_st64_u(c, 0x11674u);
    c->x[30] = 0x1871b78ull; f_1840a68(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1871b80ull; f_183c6d4(c);
    if (c->x[0] == 0) { goto L_1871b94; }
    g_ld64_r(c, 8, 0x25fc720u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x10268u);
L_1871b94:;
    g_st64_u(c, 0xe260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1871bac(Cpu *c) {
    FN_ENTER(0x1871bacull);
L_1871bac:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_1872580(c));
}
void f_1871bbc(Cpu *c) {
    FN_ENTER(0x1871bbcull);
L_1871bbc:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x4bf3u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_r(c, 8, 0x25fc6f8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x5e68u);
    if (c->x[8] == 0) { goto L_1871c10; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1871bf0ull; f_184c630(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1871bfcull; f_18652b4(c);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1871c08ull; f_184d89c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1871c10ull; f_184c6dc(c);
L_1871c10:;
    g_ld64_u(c, 0x11660u);
    g_st64_u(c, 0x1167fu);
    if (c->x[0] == 0) { goto L_1871c28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1871c28u);
L_1871c28:;
    g_ld64_u(c, 0xda60u);
    if (c->x[0] == 0) { goto L_1871ccc; }
    g_ld32_u(c, 0x4008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_1871c44; }
    c->x[30] = 0x1871c40ull; f_1849114(c);
    g_ld64_u(c, 0xda60u);
L_1871c44:;
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1871c6c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1871c70; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1871c74;
L_1871c6c:;
    c->excl_addr = ~0ull;
L_1871c70:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1871c74:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1871ca8; }
L_1871c78:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1871c98; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1871c9c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1871ca0;
L_1871c98:;
    c->excl_addr = ~0ull;
L_1871c9c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1871ca0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1871c78; }
L_1871ca8:;
    if ((uint32_t)c->x[9] != 0) { goto L_1871cc8; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1871cc8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1871cc8u);
L_1871cc8:;
    g_st64_u(c, 0xda7fu);
L_1871ccc:;
    g_ld64_u(c, 0xde60u);
    if (c->x[0] == 0) { goto L_1871d70; }
    g_ld32_u(c, 0x4008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_1871ce8; }
    c->x[30] = 0x1871ce4ull; f_1849114(c);
    g_ld64_u(c, 0xde60u);
L_1871ce8:;
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1871d10; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1871d14; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1871d18;
L_1871d10:;
    c->excl_addr = ~0ull;
L_1871d14:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1871d18:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1871d4c; }
L_1871d1c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1871d3c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1871d40; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1871d44;
L_1871d3c:;
    c->excl_addr = ~0ull;
L_1871d40:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1871d44:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1871d1c; }
L_1871d4c:;
    if ((uint32_t)c->x[9] != 0) { goto L_1871d6c; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1871d6c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1871d6cu);
L_1871d6c:;
    g_st64_u(c, 0xde7fu);
L_1871d70:;
    g_ld64_u(c, 0xe260u);
    if (c->x[0] == 0) { goto L_1871d84; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1871d84u);
L_1871d84:;
    g_ld64_u(c, 0x11660u);
    if (c->x[0] == 0) { goto L_1871d98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1871d98u);
L_1871d98:;
    g_addi64(c, 0x210260u);
    c->x[30] = 0x1871da0ull; f_18418cc(c);
    g_addi64(c, 0x1f8260u);
    c->x[30] = 0x1871da8ull; f_18418cc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1871db0ull; f_1864fd0(c);
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x4bf3u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1871dc0(Cpu *c) {
    FN_ENTER(0x1871dc0ull);
L_1871dc0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1871dd4ull; f_1871bbc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1871de4(Cpu *c) {
    FN_ENTER(0x1871de4ull);
L_1871de4:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(0xc800000000ull);
    g_st32_u(c, 0x7e7u);
    g_mov64(c, 0x39u);
    g_st64_u(c, 0xe688u);
    c->x[21] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0xdau);
    g_st32_u(c, 0x1ea9fu);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x97u);
    g_st32_u(c, 0x53e8u);
    g_mov64(c, 0x7bu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x4u);
    g_addi64(c, 0x1d029cu);
    c->x[30] = 0x1871e54ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x1871e60ull; f_1840e48(c);
    g_st32_u(c, 0x1f29fu);
    if (c->x[25] == 0) { goto L_1871e74; }
    if (c->x[27] == 0) { goto L_1871e74; }
    if (c->x[23] == 0) { goto L_1871e80; }
    if (c->x[22] != 0) { goto L_1871e80; }
L_1871e74:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x6u);
    g_st32_u(c, 0xbe8u);
    goto L_1871f7c;
L_1871e80:;
    c->x[9] = (uint32_t)(0xf0000u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[24], 8) & 0xffffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xe003u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1871ea8; }
    c->x[1] = 0x1cf0fb5ull;
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x1871ea8ull; f_183ffa0(c);
L_1871ea8:;
    g_ld64_u(c, 0xda80u);
    if (c->x[0] == 0) { goto L_1871f44; }
    g_ld32_u(c, 0x4008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_1871f78; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1871ee4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1871ee8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1871eec;
L_1871ee4:;
    c->excl_addr = ~0ull;
L_1871ee8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1871eec:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1871f20; }
L_1871ef0:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1871f10; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1871f14; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1871f18;
L_1871f10:;
    c->excl_addr = ~0ull;
L_1871f14:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1871f18:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1871ef0; }
L_1871f20:;
    if ((uint32_t)c->x[9] != 0) { goto L_1871f40; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1871f40; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1871f40u);
L_1871f40:;
    g_st64_u(c, 0xda9fu);
L_1871f44:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1871f4cull; f_18667ac(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1871f78; }
    g_ld64_u(c, 0x5e88u);
    if (c->x[8] != 0) { goto L_1871f78; }
    g_ld64_u(c, 0xde88u);
    if (c->x[8] == 0) { goto L_1871f6c; }
    g_ld32_u(c, 0x4108u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_1871f78; }
L_1871f6c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1871f74ull; f_186678c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1871fa8; }
L_1871f78:;
    g_st32_u(c, 0xbf5u);
L_1871f7c:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1871f88ull; f_1840d80(c);
L_1871f88:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_1871fa8:;
    c->x[2] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x1871fb8ull; f_187238c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1871fc0ull; f_1956760(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[28] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef9cu);
    g_addi64(c, 0x1839bu);
    if ((uint32_t)c->x[8] == 0) { goto L_1872010; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1871fecull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1872010; }
    g_ld64_u(c, 0x4b8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1872028; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x1011bu);
L_1872010:;
    g_ld64_u(c, 0x368u);
    if (c->x[8] == 0) { goto L_1872040; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1872040; }
    g_ld64_u(c, 0x7500u);
    goto L_1872044;
L_1872028:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1872040ull; f_183dde0(c);
L_1872040:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1872044:;
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x187204cull; f_1957ea8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1872054ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1872148; }
    if (c->x[26] == 0) { goto L_1872150; }
    g_ld64_u(c, 0xbb5u);
    c->x[0] = (uint32_t)(0u | 0x1c0u);
    c->x[30] = 0x1872068ull; f_183c6d4(c);
    g_mov64(c, 0x1bu);
    if (c->x[27] == 0) { goto L_18720dc; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x503e2u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x1872080ull; f_184f1ac(c);
    g_ld64_r(c, 8, 0x25fc728u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x98360u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x368u);
    c->x[30] = 0x187209cull; f_185c400(c);
    g_stp64_d(c, 0x556fffu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_stp64_d(c, 0x596fffu);
    g_addi64(c, 0x1a0360u);
    g_st32_u(c, 0x1837fu);
    g_st64_u(c, 0xcf7fu);
    g_stp64_d(c, 0x5d6fffu);
    g_ld64_u(c, 0x38108u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x636d1fu);
    c->x[30] = 0x18720c8ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc730u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x6d6fffu);
    g_st64_u(c, 0x368u);
L_18720dc:;
    g_ld32_u(c, 0x6328u);
    g_st32_u(c, 0x15778u);
    g_st32_u(c, 0x15368u);
    g_stp64_d(c, 0x5b6ed7u);
    g_st64_u(c, 0xbf7fu);
    g_st64_u(c, 0xaf74u);
    g_ld32_u(c, 0x7e8u);
    g_st32_u(c, 0x18368u);
    g_addi64(c, 0x503e8u);
    c->x[30] = 0x1872104ull; f_183dd8c(c);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_u(c, 0x2be9u);
    g_st64_u(c, 0xc769u);
    c->x[9] = (uint32_t)(0x68u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157d28u);
    c->x[8] = (uint64_t)(0x1ce0000ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x503e1u);
    g_addi64(c, 0xaee108u);
    g_mov64(c, 0x360u);
    g_stp64_d(c, 0x197d0au);
    c->x[30] = 0x187213cull; f_184f23c(c);
    g_stp64_d(c, 0x6d6ebau);
    g_st64_u(c, 0xda9bu);
    goto L_187224c;
L_1872148:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x9u);
    goto L_187233c;
L_1872150:;
    g_ld64_u(c, 0xfb5u);
    c->x[0] = (uint32_t)(0x238u);
    c->x[30] = 0x187215cull; f_183c6d4(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_18721e4; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x503e2u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x1872174ull; f_184f1ac(c);
    g_ld64_r(c, 8, 0x25fc728u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x98340u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x348u);
    c->x[30] = 0x1872190ull; f_185c400(c);
    g_stp64_d(c, 0x556bffu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_stp64_d(c, 0x596bffu);
    g_addi64(c, 0x1a0340u);
    g_st32_u(c, 0x1835fu);
    g_st64_u(c, 0xcf5fu);
    g_stp64_d(c, 0x5d6bffu);
    g_ld64_u(c, 0x38108u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x63691fu);
    c->x[30] = 0x18721bcull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc738u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x1b0340u);
    g_st64_u(c, 0x348u);
    c->x[30] = 0x18721d4ull; f_1994ba8(c);
    g_addi64(c, 0x210340u);
    g_st8_u(c, 0x7435fu);
    g_st8_u(c, 0x8035fu);
    c->x[30] = 0x18721e4ull; f_184f390(c);
L_18721e4:;
    g_ld32_u(c, 0x7e9u);
    g_st64_u(c, 0xda9au);
    g_ld32_u(c, 0x6328u);
    g_st32_u(c, 0x15758u);
    g_stp64_d(c, 0x5b6ad7u);
    g_st32_u(c, 0x15348u);
    g_addi64(c, 0x503e8u);
    g_st64_u(c, 0xbf55u);
    g_st64_u(c, 0xaf54u);
    g_st32_u(c, 0x18349u);
    c->x[30] = 0x1872210ull; f_183dd8c(c);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_u(c, 0x2be9u);
    g_st64_u(c, 0xc749u);
    c->x[9] = (uint32_t)(0x68u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157d28u);
    c->x[8] = (uint64_t)(0x1ce0000ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x503e1u);
    g_addi64(c, 0xaee108u);
    g_mov64(c, 0x340u);
    g_stp64_d(c, 0x197d0au);
    c->x[30] = 0x1872248ull; f_184f23c(c);
    g_ld64_u(c, 0xda9bu);
L_187224c:;
    g_addi64(c, 0x8368u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1872274; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1872278; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_187227c;
L_1872274:;
    c->excl_addr = ~0ull;
L_1872278:;
    c->x[10] = (uint32_t)(0u | 0u);
L_187227c:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18722b0; }
L_1872280:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_18722a0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18722a4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18722a8;
L_18722a0:;
    c->excl_addr = ~0ull;
L_18722a4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18722a8:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1872280; }
L_18722b0:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    g_addi64(c, 0x28395u);
    if ((uint32_t)c->x[8] == 0) { goto L_18722f8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18722d4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18722f8; }
    g_ld64_u(c, 0x4b8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1872310; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_18722f8:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1872328; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1872328; }
    g_ld64_u(c, 0x900u);
    goto L_187232c;
L_1872310:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1872328ull; f_183dde0(c);
L_1872328:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_187232c:;
    g_ld64_u(c, 0xda81u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1872338ull; f_1848584(c);
    c->x[8] = (uint32_t)(0u | 0x10001u);
L_187233c:;
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x53e8u);
    c->x[30] = 0x187234cull; f_1840d80(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1872354ull; f_19567c0(c);
    __asm__ volatile("" ::: "memory"); goto L_1871f88;
}
void f_1872358(Cpu *c) {
    FN_ENTER(0x1872358ull);
L_1872358:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_stp64_d(c, 0x17c9fu);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x1872380ull; f_1871de4(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_187238c(Cpu *c) {
    FN_ENTER(0x187238cull);
L_187238c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x18723acull; f_18416c0(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18723b4ull; f_18654bc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18723bcull; f_18418cc(c);
    g_st32_u(c, 0xb274u);
    c->x[30] = 0x18723c4ull; f_1950f78(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_1872424; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18723e8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1872424; }
    g_ld64_r(c, 9, 0x25fb1d8u);
    g_ld64_u(c, 0x4929u);
    g_ldp64_d(c, 0x1252au);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_rs(c, 0x1da51fu);
    if (COND_CC(c)) { goto L_1872424; }
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1872424ull; f_183dde0(c);
L_1872424:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x187242cull; f_1950f14(c);
    g_st16_u(c, 0x18274u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1872440(Cpu *c) {
    FN_ENTER(0x1872440ull);
L_1872440:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0x80010000u);
    g_mov64(c, 0x113u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x4u);
    if (c->x[1] == 0) { goto L_1872488; }
    g_ld64_u(c, 0xd808u);
    if (c->x[8] == 0) { goto L_1872474; }
    g_ld32_u(c, 0x4108u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_1872490; }
L_1872474:;
    g_ld64_u(c, 0x5c02u);
    c->x[30] = 0x187247cull; f_186cbbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1872498; }
    c->x[8] = (uint32_t)(0u | 0x10001u);
    goto L_187249c;
L_1872488:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x6u);
    goto L_187249c;
L_1872490:;
    g_st32_u(c, 0xff4u);
    goto L_18724a0;
L_1872498:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x9u);
L_187249c:;
    g_st32_u(c, 0xfe8u);
L_18724a0:;
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18724acull; f_1840d80(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18724bc(Cpu *c) {
    FN_ENTER(0x18724bcull);
L_18724bc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0x80680000u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0bb5u);
    g_addi64(c, 0x1d0274u);
    c->x[30] = 0x18724f0ull; f_1840d80(c);
    g_ld32_u(c, 0x1d268u);
    g_ld32_u(c, 0xbe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1872550; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0xfu);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x1872514ull; f_1840d80(c);
    g_ld32_u(c, 0x288u);
    g_ld32_u(c, 0xbe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1872550; }
    g_ld32_u(c, 0x1f268u);
    c->x[2] = 0x1cf0ffcull;
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    c->x[1] = (uint32_t)(0x9u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1872544ull; f_1993d88(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187254cull; f_1993d08(c);
    goto L_1872558;
L_1872550:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1872558ull; f_183dbcc(c);
L_1872558:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187256c(Cpu *c) {
    FN_ENTER(0x187256cull);
L_187256c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x1872578ull; f_18724bc(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_183dd68(c));
}
void f_1872580(Cpu *c) {
    FN_ENTER(0x1872580ull);
L_1872580:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 24, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x308u);
    g_ld64_u(c, 0xeef7u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282f4u);
    if ((uint32_t)c->x[8] == 0) { goto L_18725f0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18725ccull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18725f0; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1872608; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_18725f0:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1872620; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1872620; }
    g_ld64_u(c, 0x914u);
    goto L_1872624;
L_1872608:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1872620ull; f_183dde0(c);
L_1872620:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1872624:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1872634u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187263cull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_187283c; }
    g_ld64_u(c, 0xde60u);
    if (c->x[0] == 0) { goto L_18726dc; }
    g_ld32_u(c, 0x4008u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_187283c; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_187267c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1872680; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1872684;
L_187267c:;
    c->excl_addr = ~0ull;
L_1872680:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1872684:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_18726b8; }
L_1872688:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_18726a8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18726ac; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18726b0;
L_18726a8:;
    c->excl_addr = ~0ull;
L_18726ac:;
    c->x[12] = (uint32_t)(0u | 0u);
L_18726b0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1872688; }
L_18726b8:;
    if ((uint32_t)c->x[9] != 0) { goto L_18726d8; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_18726d8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18726d8u);
L_18726d8:;
    g_st64_u(c, 0xde7fu);
L_18726dc:;
    c->x[0] = (uint32_t)(0x130u);
    c->x[30] = 0x18726e4ull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1872754; }
    g_ld32_u(c, 0x62b5u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1872700ull; f_184f1ac(c);
    g_ld64_r(c, 8, 0x25fc740u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xa82c0u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x1872718ull; f_184c630(c);
    g_st32_u(c, 0xa2d5u);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 10, 0x25fc748u);
    c->x[9] = (uint32_t)(0u | 0x1000u);
    g_stp64_d(c, 0x255a69u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17d48u);
    c->x[8] = 0x1ce0aeeull;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x1872754ull; f_184f23c(c);
L_1872754:;
    g_st64_u(c, 0xde76u);
    g_addi64(c, 0x82c8u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1872780; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1872784; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1872788;
L_1872780:;
    c->excl_addr = ~0ull;
L_1872784:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1872788:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18727bc; }
L_187278c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_18727ac; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18727b0; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18727b4;
L_18727ac:;
    c->excl_addr = ~0ull;
L_18727b0:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18727b4:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_187278c; }
L_18727bc:;
    g_ld8_u(c, 0x308u);
    g_addi64(c, 0x282f5u);
    if ((uint32_t)c->x[8] == 0) { goto L_18727fc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18727d8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18727fc; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1872814; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_18727fc:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_187282c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_187282c; }
    g_ld64_u(c, 0x900u);
    goto L_1872830;
L_1872814:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187282cull; f_183dde0(c);
L_187282c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1872830:;
    g_ld64_u(c, 0xde61u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187283cull; f_1848584(c);
L_187283c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x187284cu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1872864(Cpu *c) {
    FN_ENTER(0x1872864ull);
L_1872864:;
    g_ld64_u(c, 0x408u);
    g_ld64_u(c, 0x5d00u);
    return;
}
void f_1872870(Cpu *c) {
    FN_ENTER(0x1872870ull);
L_1872870:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1872884u);
    g_ld64_u(c, 0x800u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1872890(Cpu *c) {
    FN_ENTER(0x1872890ull);
L_1872890:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1865e20(c));
}
void f_1872898(Cpu *c) {
    FN_ENTER(0x1872898ull);
L_1872898:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_1865e30(c));
}
void f_18728a0(Cpu *c) {
    FN_ENTER(0x18728a0ull);
L_18728a0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x6c0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x18728c8ull; f_1865740(c);
    if (c->x[0] == 0) { goto L_18728f0; }
    g_ld64_u(c, 0x6c0u);
    c->x[30] = 0x18728d4ull; f_1865740(c);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_186d020(c));
L_18728f0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1872900(Cpu *c) {
    FN_ENTER(0x1872900ull);
L_1872900:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x6c0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1872928ull; f_1865740(c);
    if (c->x[0] == 0) { goto L_1872950; }
    g_ld64_u(c, 0x6c0u);
    c->x[30] = 0x1872934ull; f_1865740(c);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_186d168(c));
L_1872950:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1872960(Cpu *c) {
    FN_ENTER(0x1872960ull);
L_1872960:;
    g_ld64_u(c, 0x400u);
    TAIL_CALL(f_18654c0(c));
}
void f_1872968(Cpu *c) {
    FN_ENTER(0x1872968ull);
L_1872968:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc728u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2ca94u);
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_18729a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18729a4u);
L_18729a4:;
    g_addi64(c, 0x1a0260u);
    g_st64_u(c, 0x69fu);
    c->x[30] = 0x18729b0ull; f_18418cc(c);
    g_ld64_u(c, 0xce60u);
    if (c->x[0] == 0) { goto L_18729c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18729c4u);
L_18729c4:;
    g_addi64(c, 0x98260u);
    c->x[30] = 0x18729ccull; f_185c4ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_184f228(c));
}
void f_18729dc(Cpu *c) {
    FN_ENTER(0x18729dcull);
L_18729dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc728u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2ca94u);
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_1872a18; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1872a18u);
L_1872a18:;
    g_addi64(c, 0x1a0260u);
    g_st64_u(c, 0x69fu);
    c->x[30] = 0x1872a24ull; f_18418cc(c);
    g_ld64_u(c, 0xce60u);
    if (c->x[0] == 0) { goto L_1872a38; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1872a38u);
L_1872a38:;
    g_addi64(c, 0x98260u);
    c->x[30] = 0x1872a40ull; f_185c4ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1872a48ull; f_184f228(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_1872a58(Cpu *c) {
    FN_ENTER(0x1872a58ull);
L_1872a58:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_1872ac4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1872aa0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1872ac4; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1872b70; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_1872ac4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0x15261u);
    c->x[30] = 0x1872ad8ull; f_1849074(c);
    g_ld64_u(c, 0xae68u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x1d0100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1872aecull; f_1840e48(c);
    if (c->x[21] == 0) { goto L_1872b48; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1872af8ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1872b24; }
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x1872b20ull; f_184cbec(c);
    goto L_1872b48;
L_1872b24:;
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1872b48ull; f_184cf20(c);
L_1872b48:;
    g_ld32_u(c, 0x4268u);
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_1872b5c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1872b5cull; f_1849114(c);
L_1872b5c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_1872b70:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1872b88ull; f_183dde0(c);
    TAIL_CALL(f_1872b88(c));
}
void f_1872b88(Cpu *c) {
    FN_ENTER(0x1872b88ull);
L_1872b88:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc728u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2ca94u);
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_1872bc4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1872bc4u);
L_1872bc4:;
    g_addi64(c, 0x1a0260u);
    g_st64_u(c, 0x69fu);
    c->x[30] = 0x1872bd0ull; f_18418cc(c);
    g_ld64_u(c, 0xce60u);
    if (c->x[0] == 0) { goto L_1872be4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1872be4u);
L_1872be4:;
    g_addi64(c, 0x98260u);
    c->x[30] = 0x1872becull; f_185c4ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1872bf4ull; f_184f228(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_1872c04(Cpu *c) {
    FN_ENTER(0x1872c04ull);
L_1872c04:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc750u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x1872c3cull; f_184f23c(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1872c48(Cpu *c) {
    FN_ENTER(0x1872c48ull);
L_1872c48:;
    g_addi64(c, 0x1a07ffu);
    g_stp64_d(c, 0x597efcu);
    g_stp64_d(c, 0x5d7eb6u);
    g_stp64_d(c, 0x617e74u);
    g_stp64_d(c, 0x657fddu);
    g_addi64(c, 0x1903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xda75u);
    g_addi64(c, 0x98274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1872c74ull; f_184d2c8(c);
    g_ld64_u(c, 0xae68u);
    g_ld32_u(c, 0x18269u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_st32_u(c, 0xb109u);
    c->x[30] = 0x1872c88ull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1872cf0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1872c98ull; f_1859200(c);
    g_ld64_r(c, 8, 0x25fc710u);
    g_addi64(c, 0x102d7u);
    g_mov64(c, 0x2e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    g_st8_u(c, 0x26dfu);
    c->x[30] = 0x1872cb8ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc718u);
    c->x[1] = 0x1ce0aeeull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x1872cd8ull; f_1840a68(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xfa2u);
    g_st32_u(c, 0x22c8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2ac9u);
    g_st8_u(c, 0x92c8u);
L_1872cf0:;
    g_ld64_u(c, 0xce60u);
    if (c->x[0] == 0) { goto L_1872d04; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1872d04u);
L_1872d04:;
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xce76u);
    c->x[30] = 0x1872d14ull; f_18416c0(c);
    g_addi64(c, 0x102c0u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x1872d20ull; f_183fdec(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1872d28ull; f_18418cc(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1872d30ull; f_1842d94(c);
    g_ld64_u(c, 0xde61u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1872d3cull; f_18432d4(c);
    g_addi64(c, 0x2482a1u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1872d48ull; f_18416c0(c);
    g_ld64_u(c, 0xae60u);
    g_ld64_u(c, 0xce68u);
    g_ld8_u(c, 0x7b009u);
    if ((uint32_t)c->x[9] == 0) { goto L_1872d60; }
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x2909u);
L_1872d60:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9109u);
    g_ld64_u(c, 0x23e2u);
    g_ld64_u(c, 0x1be4u);
    g_ld16_u(c, 0x4b2a5u);
    g_addi64(c, 0x2042a3u);
    g_addi64(c, 0x190266u);
    g_addi64(c, 0x160267u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x1872d8cull; f_186ca98(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1872dd4; }
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1872d98ull; f_18418cc(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1872da0ull; f_1842dc8(c);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc758u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xf7d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x137d1fu);
    c->x[30] = 0x1872dd0ull; f_184f23c(c);
    goto L_1872e08;
L_1872dd4:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdu);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0xc3e1u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x1872decull; f_1840d80(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1872df8ull; f_1872a58(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1872e00ull; f_18418cc(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1872e08ull; f_1842dc8(c);
L_1872e08:;
    g_ldp64_d(c, 0x657fddu);
    g_ldp64_d(c, 0x617e74u);
    g_ldp64_d(c, 0x5d7eb6u);
    g_ldp64_d(c, 0x597efcu);
    g_addi64(c, 0x1a03ffu);
    return;
}
void f_1872e20(Cpu *c) {
    FN_ENTER(0x1872e20ull);
L_1872e20:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1872e88; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1872e64ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1872e88; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1872f1c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1872e88:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0x15261u);
    c->x[30] = 0x1872e9cull; f_1849074(c);
    if (c->x[0] == 0) { goto L_1872ee8; }
    g_ld32_u(c, 0xae68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_1872f00; }
    g_ld64_u(c, 0x7a68u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x7668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x7268u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1872ed4ull; f_1872a58(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_1872ee8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_1849114(c));
L_1872f00:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_1849068(c));
L_1872f1c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1872f34ull; f_183dde0(c);
    TAIL_CALL(f_1872f34(c));
}
void f_1872f34(Cpu *c) {
    FN_ENTER(0x1872f34ull);
L_1872f34:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4e68u);
    g_ld64_u(c, 0xd908u);
    if (c->x[8] == 0) { goto L_1872f64; }
    g_ld32_u(c, 0x4108u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_1873024; }
L_1872f64:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1872fb4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1872f90ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1872fb4; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1873040; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1872fb4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0xa261u);
    c->x[30] = 0x1872fc8ull; f_1849074(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1873008; }
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x1872fe4ull; f_1840d80(c);
    g_ldp64_d(c, 0x37d09u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0x97d09u);
    g_ld64_u(c, 0x3e8u);
    g_addi64(c, 0x183e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x1873008ull; f_184cc2c(c);
L_1873008:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1873010ull; f_1849114(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
L_1873024:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x1bf5u);
    c->x[1] = (uint32_t)(0x64u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_1849068(c));
L_1873040:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1873058ull; f_183dde0(c);
    TAIL_CALL(f_1873058(c));
}
void f_1873058(Cpu *c) {
    FN_ENTER(0x1873058ull);
L_1873058:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc740u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0xa84c08u);
    c->x[30] = 0x187307cull; f_184c6dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_184f228(c));
}
void f_187308c(Cpu *c) {
    FN_ENTER(0x187308cull);
L_187308c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc740u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0xa84c08u);
    c->x[30] = 0x18730b0ull; f_184c6dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18730b8ull; f_184f228(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18730c8(Cpu *c) {
    FN_ENTER(0x18730c8ull);
L_18730c8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc738u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld8_u(c, 0x74268u);
    if ((uint32_t)c->x[8] == 0) { goto L_187312c; }
    g_addi64(c, 0x1b0274u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1873104ull; f_1994bb8(c);
    g_ld8_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_187312c; }
    c->x[1] = 0x1cf1006ull;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x187311cull; f_183ffa0(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1873124ull; f_1994bc8(c);
    g_addi64(c, 0x1d8260u);
    c->x[30] = 0x187312cull; f_1994bd8(c);
L_187312c:;
    g_addi64(c, 0x210260u);
    c->x[30] = 0x1873134ull; f_184f3f0(c);
    g_ld8_u(c, 0x80268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1873144; }
    g_addi64(c, 0x1d8260u);
    c->x[30] = 0x1873144ull; f_1994be8(c);
L_1873144:;
    g_addi64(c, 0x1b0260u);
    c->x[30] = 0x187314cull; f_1994bf8(c);
    g_ld64_r(c, 8, 0x25fc728u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 20, 0x25fc590u);
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_1873178; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1873178u);
L_1873178:;
    g_addi64(c, 0x1a0260u);
    g_st64_u(c, 0x69fu);
    c->x[30] = 0x1873184ull; f_18418cc(c);
    g_ld64_u(c, 0xce60u);
    if (c->x[0] == 0) { goto L_1873198; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1873198u);
L_1873198:;
    g_addi64(c, 0x98260u);
    c->x[30] = 0x18731a0ull; f_185c4ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18731a8ull; f_184f228(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18731b8(Cpu *c) {
    FN_ENTER(0x18731b8ull);
L_18731b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18731ccull; f_18730c8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18731dc(Cpu *c) {
    FN_ENTER(0x18731dcull);
L_18731dc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc760u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x1873214ull; f_184f23c(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1873220(Cpu *c) {
    FN_ENTER(0x1873220ull);
L_1873220:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xbe75u);
    g_addi64(c, 0x210274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1873248ull; f_184f3e4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1873250ull; f_184f418(c);
    g_addi64(c, 0x1b0274u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1873260ull; f_1994c08(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x20a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18732b4; }
    c->x[1] = 0x1cf1074ull;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x1873280ull; f_183ffa0(c);
    g_ld64_u(c, 0xae68u);
    g_ld32_u(c, 0x20a69u);
    g_st32_u(c, 0x1f109u);
    c->x[8] = (uint32_t)(0x80680000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x10u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x18732a4ull; f_1840d80(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18732b0ull; f_1872a58(c);
    goto L_18732f8;
L_18732b4:;
    g_addi64(c, 0x1d8261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18732c0ull; f_1994c18(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e1u);
    g_ld64_u(c, 0x2508u);
    g_st8_u(c, 0x74269u);
    g_ld64_r(c, 9, 0x25fc768u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x18732f8ull; f_184f23c(c);
L_18732f8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187330c(Cpu *c) {
    FN_ENTER(0x187330cull);
L_187330c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1873374; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1873350ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1873374; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18734b8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1873374:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0x15261u);
    c->x[30] = 0x1873388ull; f_1849074(c);
    if (c->x[0] == 0) { goto L_18733dc; }
    g_addi64(c, 0x1d8260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1873398ull; f_1994c28(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18733f4; }
    g_addi64(c, 0x1b0260u);
    c->x[30] = 0x18733a4ull; f_1994c38(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x20a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1873430; }
    c->x[1] = 0x1cf10c7ull;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x18733c4ull; f_183ffa0(c);
    g_ld64_u(c, 0xae68u);
    g_ld32_u(c, 0x20a69u);
    g_st32_u(c, 0x1f109u);
    c->x[8] = (uint32_t)(0x80680000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x10u);
    goto L_1873488;
L_18733dc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_1849114(c));
L_18733f4:;
    g_ld32_u(c, 0x18268u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_1873420; }
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x1873408ull; f_183dd8c(c);
    g_ld32_u(c, 0x3e8u);
    g_ld32_u(c, 0x18a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld32_u(c, 0x18269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_1873480; }
L_1873420:;
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187342cull; f_1849068(c);
    goto L_18734a4;
L_1873430:;
    g_addi64(c, 0x210260u);
    c->x[30] = 0x1873438ull; f_184f4b8(c);
    c->x[1] = (uint64_t)(0x1cf1000ull);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x140021u);
    c->x[30] = 0x187344cull; f_183ffa0(c);
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc770u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x17d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57d1fu);
    c->x[30] = 0x187347cull; f_184f23c(c);
    goto L_18734a4;
L_1873480:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbu);
L_1873488:;
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x1873498ull; f_1840d80(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18734a4ull; f_1872a58(c);
L_18734a4:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_18734b8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18734d0ull; f_183dde0(c);
    TAIL_CALL(f_18734d0(c));
}
void f_18734d0(Cpu *c) {
    FN_ENTER(0x18734d0ull);
L_18734d0:;
    g_stp64_d(c, 0xedff3cu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0xf607ffu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x18268u);
    c->x[24] = (uint32_t)(0x80010000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xbu);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_1873530; }
    g_addi64(c, 0xd583e8u);
    c->x[30] = 0x187350cull; f_183dd8c(c);
    g_ld32_u(c, 0xd5be8u);
    g_ld32_u(c, 0x18a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld32_u(c, 0x18269u);
    g_addsub_rs(c, 0x12128u);
    if (COND_LE(c)) { goto L_1873634; }
    g_ld64_u(c, 0xae74u);
    g_addi64(c, 0x158279u);
    goto L_187353c;
L_1873530:;
    g_ld64_u(c, 0xae74u);
    g_addi64(c, 0x158279u);
    c->x[8] = (uint32_t)(0xffffffffu);
L_187353c:;
    g_addi64(c, 0x98275u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xb288u);
    c->x[30] = 0x187354cull; f_184d2c8(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1873554ull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18735bc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1873564ull; f_1859200(c);
    g_ld64_r(c, 8, 0x25fc710u);
    g_addi64(c, 0x102d7u);
    g_mov64(c, 0x2e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    g_st8_u(c, 0x26dfu);
    c->x[30] = 0x1873584ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc718u);
    c->x[1] = 0x1ce0aeeull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x18735a4ull; f_1840a68(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xfa2u);
    g_st32_u(c, 0x22c8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2ac9u);
    g_st8_u(c, 0x92c8u);
L_18735bc:;
    g_ld64_u(c, 0xce60u);
    if (c->x[0] == 0) { goto L_18735d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18735d0u);
L_18735d0:;
    g_ld64_u(c, 0xae68u);
    g_st64_u(c, 0xce76u);
    g_ld8_u(c, 0x7b108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18735e8; }
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x2ac8u);
L_18735e8:;
    g_ld64_u(c, 0xbe76u);
    c->x[23] = (uint32_t)(0x80680000u);
    g_addi64(c, 0xd503e0u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x10u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1873600ull; f_1994448(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x20a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_187366c; }
    c->x[1] = 0x1cf1190ull;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x1873620ull; f_183ffa0(c);
    g_ld64_u(c, 0xae68u);
    g_ld32_u(c, 0x20a69u);
    g_st32_u(c, 0x1f109u);
    g_st32_u(c, 0x1bf7u);
    goto L_1873638;
L_1873634:;
    g_st32_u(c, 0x1bf8u);
L_1873638:;
    g_addi64(c, 0x1403e0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x1873644ull; f_1840d80(c);
    g_addi64(c, 0x1403e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1873650ull; f_1872a58(c);
L_1873650:;
    g_addi64(c, 0xf603ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3cu);
    return;
L_187366c:;
    c->x[2] = (uint32_t)(0xc01u);
    g_addi64(c, 0xd483e0u);
    g_addi64(c, 0x1403e1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x1873680ull; f_1994c48(c);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x20a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18736d0; }
    c->x[1] = 0x1cf11d1ull;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x18736a0ull; f_183ffa0(c);
    g_ld64_u(c, 0xae68u);
    g_ld32_u(c, 0x20a69u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0xe603e1u);
    g_st32_u(c, 0x1f109u);
    g_st32_u(c, 0xe63f7u);
    c->x[30] = 0x18736bcull; f_1840d80(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18736c8ull; f_1872a58(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_187383c;
L_18736d0:;
    g_ld64_u(c, 0xce68u);
    g_addi64(c, 0x10100u);
    g_addi64(c, 0x1403e1u);
    g_addi64(c, 0x190276u);
    c->x[30] = 0x18736e4ull; f_1840a68(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18736ecull; f_1842d94(c);
    g_ld64_u(c, 0x6abe1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18736f8ull; f_18432d4(c);
    g_addi64(c, 0x210277u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1873704ull; f_184f3e4(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x187370cull; f_184f418(c);
    g_ld64_u(c, 0xae68u);
    g_addi64(c, 0x1f8100u);
    c->x[30] = 0x1873718ull; f_184206c(c);
    if (c->x[0] == 0) { goto L_1873760; }
    g_ld64_u(c, 0x328u);
    g_ld16_u(c, 0x41105u);
    if ((uint32_t)c->x[5] == 0) { goto L_1873760; }
    g_ld64_u(c, 0x13e2u);
    g_ld64_u(c, 0x10104u);
    c->x[3] = (uint64_t)(0x1cf1000ull);
    g_addi64(c, 0x160267u);
    g_addi64(c, 0x1a0269u);
    g_addi64(c, 0x21d063u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c6u);
    g_st64_u(c, 0x3e9u);
    c->x[30] = 0x1873754ull; f_186ca98(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1873810; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_1873834;
L_1873760:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x83f7u);
    c->x[30] = 0x187376cull; f_18415f8(c);
    g_ld32_u(c, 0x15663u);
    c->x[2] = 0x1cf166dull;
    g_addi64(c, 0xe603e0u);
    c->x[1] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x1873784ull; f_1993d88(c);
    g_addi64(c, 0xd603e0u);
    g_addi64(c, 0xe603e1u);
    c->x[30] = 0x1873790ull; f_1994c58(c);
    c->x[1] = 0x1cf168bull;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0xd603e2u);
    c->x[30] = 0x18737a4ull; f_183cfdc(c);
    g_ld64_u(c, 0xae68u);
    g_addi64(c, 0x210100u);
    c->x[30] = 0x18737b0ull; f_184206c(c);
    if (c->x[0] == 0) { goto L_18737bc; }
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x210117u);
L_18737bc:;
    g_addi64(c, 0xe603e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18737c8ull; f_18417d0(c);
    g_ld64_u(c, 0x13e2u);
    g_ld64_u(c, 0x737e4u);
    c->x[3] = (uint64_t)(0x1cf1000ull);
    g_addi64(c, 0x160266u);
    g_addi64(c, 0x1a0267u);
    g_addi64(c, 0x21d063u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x18737f0ull; f_186cb30(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xe603e0u);
    c->x[30] = 0x18737fcull; f_18418cc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1873804ull; f_18418cc(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1873810; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_1873834;
L_1873810:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    g_addi64(c, 0xe603e0u);
    g_addi64(c, 0xd603e1u);
    g_st32_u(c, 0xd63e8u);
    c->x[30] = 0x1873824ull; f_1840d80(c);
    g_addi64(c, 0xe603e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1873830ull; f_1872a58(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1873834:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x187383cull; f_1842dc8(c);
L_187383c:;
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1873650; }
    g_ld64_r(c, 8, 0x25fc048u);
    g_ld64_r(c, 9, 0x25fc778u);
    g_addi64(c, 0x1403e1u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x517d28u);
    c->x[8] = 0x1ce0aeeull;
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x557d1fu);
    c->x[30] = 0x1873870ull; f_184f23c(c);
    __asm__ volatile("" ::: "memory"); goto L_1873650;
}
void f_1873874(Cpu *c) {
    FN_ENTER(0x1873874ull);
L_1873874:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_18738dc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18738b8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18738dc; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_187398c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_18738dc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0x15261u);
    c->x[30] = 0x18738f0ull; f_1849074(c);
    if (c->x[0] == 0) { goto L_1873958; }
    g_ld32_u(c, 0xae68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_1873970; }
    g_addi64(c, 0x210260u);
    c->x[30] = 0x187390cull; f_184f4b8(c);
    c->x[1] = (uint64_t)(0x1cf1000ull);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x223021u);
    c->x[30] = 0x1873920ull; f_183ffa0(c);
    g_ld64_u(c, 0x7a68u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x7668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x7268u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1873944ull; f_1872a58(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_1873958:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_1849114(c));
L_1873970:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_1849068(c));
L_187398c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18739a4ull; f_183dde0(c);
    TAIL_CALL(f_18739a4(c));
}
void f_18739a4(Cpu *c) {
    FN_ENTER(0x18739a4ull);
L_18739a4:;
    TAIL_CALL(f_183c718(c));
}
void f_18739a8(Cpu *c) {
    FN_ENTER(0x18739a8ull);
L_18739a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc710u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x104c08u);
    c->x[30] = 0x18739ccull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18603a8(c));
}
void f_18739dc(Cpu *c) {
    FN_ENTER(0x18739dcull);
L_18739dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc710u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x104c08u);
    c->x[30] = 0x1873a00ull; f_18418cc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1873a08ull; f_18603a8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1873a18(Cpu *c) {
    FN_ENTER(0x1873a18ull);
L_1873a18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1873a3c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1873a3cu);
L_1873a3c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1873a4c(Cpu *c) {
    FN_ENTER(0x1873a4cull);
L_1873a4c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[1] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1873a70ull; f_1862b10(c);
    g_ld64_r(c, 8, 0x25fc780u);
    g_addi64(c, 0x20275u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x984e88u);
    c->x[30] = 0x1873a94ull; f_1858644(c);
    g_ld64_r(c, 24, 0x25fc788u);
    g_addi64(c, 0x10308u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x1268u);
    c->x[30] = 0x1873ab0ull; f_1858644(c);
    g_ld64_r(c, 23, 0x25fc790u);
    c->x[0] = 0x1ede60full;
    g_addi64(c, 0x102e8u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1873accull; f_1994b18(c);
    c->x[1] = (uint32_t)(0x15u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1873ad8ull; f_1859468(c);
    c->x[1] = (uint32_t)(0x32u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1873ae4ull; f_1859468(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1873b34; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1873b10ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1873b34; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1873b4c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1873b34:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1873b64; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1873b64; }
    g_ld64_u(c, 0x914u);
    goto L_1873b68;
L_1873b4c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1873b64ull; f_183dde0(c);
L_1873b64:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1873b68:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1873b78u);
    g_ld64_r(c, 21, 0x25fc798u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1873b90u);
    g_ld64_r(c, 22, 0x25fc7a0u);
    g_ld32_u(c, 0xad9u);
    if ((uint32_t)c->x[25] != 0) { goto L_1873bc0; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1873ba8ull; f_183c6d4(c);
    if (c->x[0] == 0) { goto L_1873bb4; }
    g_stp64_d(c, 0x10000u);
    g_st64_u(c, 0x81fu);
L_1873bb4:;
    g_ld32_u(c, 0xad9u);
    c->x[8] = (uint64_t)(0x2e80000ull);
    g_st64_u(c, 0x49d00u);
L_1873bc0:;
    g_ld64_r(c, 8, 0x25fc7a8u);
    g_st64_u(c, 0x116u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_st32_u(c, 0xac8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1873be4u);
    if ((uint32_t)c->x[25] != 0) { goto L_1873e40; }
    c->x[0] = (uint32_t)(0x48u);
    c->x[30] = 0x1873bf0ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1873c7c; }
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x382b6u);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    g_st8_u(c, 0x22bfu);
    c->x[30] = 0x1873c18ull; f_18415f8(c);
    g_st32_u(c, 0xebfu);
    g_ld64_r(c, 8, 0x25fc7b8u);
    g_stp64_d(c, 0x557ffu);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint64_t)(0x1ce0000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xaee021u);
    g_st32_u(c, 0x22bfu);
    g_ldst_s(c, 0x240ea9u);
    g_st64_u(c, 0x2a8u);
    c->x[8] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x2c0ea8u);
    c->x[30] = 0x1873c54ull; f_1840a68(c);
    g_ld64_r(c, 0, 0x25fc7a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1873c64ull; f_18740fc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1873c8c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1873c78u);
    goto L_1873c8c;
L_1873c7c:;
    g_ld64_r(c, 0, 0x25fc7a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1873c8cull; f_18740fc(c);
L_1873c8c:;
    c->x[0] = (uint32_t)(0x98u);
    c->x[30] = 0x1873c94ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1873d70; }
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x382b6u);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    g_st8_u(c, 0x22bfu);
    c->x[30] = 0x1873cbcull; f_18415f8(c);
    g_st32_u(c, 0xebfu);
    g_ld64_r(c, 8, 0x25fc7b8u);
    g_stp64_d(c, 0x557ffu);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint64_t)(0x1ce0000ull);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xaee021u);
    g_st32_u(c, 0x22bfu);
    g_ldst_s(c, 0x240eb9u);
    g_st64_u(c, 0x2a8u);
    c->x[8] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x2c0ea8u);
    c->x[30] = 0x1873cf8ull; f_1840a68(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x2b6u);
    g_ld64_u(c, 0x3e108u);
    g_ld64_u(c, 0x77129u);
    g_addi64(c, 0x582aau);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_st8_u(c, 0x122bfu);
    g_st64_u(c, 0x2a8u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ldst_s(c, 0x50cec9u);
    stl32(c, c->x[10], c->x[25]);
    g_ld64_u(c, 0x7d108u);
    g_st8_u(c, 0x172bfu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x1873d40ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1873d50ull; f_184b538(c);
    g_ld64_r(c, 8, 0x25fc7c8u);
    c->x[1] = (uint64_t)(0x1cf1000ull);
    g_addi64(c, 0x882a0u);
    g_addi64(c, 0x697021u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    c->x[30] = 0x1873d70ull; f_18416c0(c);
L_1873d70:;
    g_ld64_r(c, 0, 0x25fc7a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1873d80ull; f_18740fc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1873d98; }
    if (c->x[21] == 0) { goto L_1873d98; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1873d98u);
L_1873d98:;
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x1873da0ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1873e18; }
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x382b6u);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    g_st8_u(c, 0x22bfu);
    c->x[30] = 0x1873dc8ull; f_18415f8(c);
    g_st32_u(c, 0xebfu);
    g_ld64_r(c, 8, 0x25fc7b8u);
    g_stp64_d(c, 0x557ffu);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint64_t)(0x1ce0000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xaee021u);
    g_st32_u(c, 0x22bfu);
    g_ldst_s(c, 0x240ea9u);
    g_st64_u(c, 0x2a8u);
    c->x[8] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x2c0ea8u);
    c->x[30] = 0x1873e04ull; f_1840a68(c);
    g_ld64_r(c, 8, 0x25fc7d0u);
    g_st8_u(c, 0x122bfu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
L_1873e18:;
    g_ld64_r(c, 0, 0x25fc7a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1873e28ull; f_18740fc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1873e40; }
    if (c->x[21] == 0) { goto L_1873e40; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1873e40u);
L_1873e40:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1873e48ull; f_1862ca4(c);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x1873e54ull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1873e70; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1873e68ull; f_1858644(c);
    g_addi64(c, 0x10308u);
    g_st64_u(c, 0x2c8u);
L_1873e70:;
    c->x[1] = (uint32_t)(0x15u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x1873e80ull; f_1862d30(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1873e88ull; f_1862ca4(c);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x1873e94ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1873eb0; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1873ea8ull; f_1858644(c);
    g_addi64(c, 0x102e8u);
    g_st64_u(c, 0x2a8u);
L_1873eb0:;
    c->x[1] = (uint32_t)(0x32u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1873ec0ull; f_1862d30(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1873ee4(Cpu *c) {
    FN_ENTER(0x1873ee4ull);
L_1873ee4:;
    g_ld64_r(c, 0, 0x25fc7a0u);
    TAIL_CALL(f_18740fc(c));
}
void f_1873ef0(Cpu *c) {
    FN_ENTER(0x1873ef0ull);
L_1873ef0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc780u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x204e88u);
    c->x[30] = 0x1873f18ull; f_1873f38(c);
    g_addi64(c, 0x98260u);
    c->x[30] = 0x1873f20ull; f_18603ac(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1873f28ull; f_18603ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1862d68(c));
}
void f_1873f38(Cpu *c) {
    FN_ENTER(0x1873f38ull);
L_1873f38:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 19, 0x25fc798u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1873f68u);
    g_ld64_r(c, 21, 0x25fc7a0u);
    g_ld32_u(c, 0xaa8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xab4u);
    if ((uint32_t)c->x[20] != 0) { goto L_1874044; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1873f90u);
    c->x[22] = (uint64_t)(0x2e80000ull);
    goto L_1873fc0;
L_1873f98:;
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x1873fb0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1873fb8ull; f_18742b4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1873fc0ull; f_18418cc(c);
L_1873fc0:;
    g_ld64_u(c, 0x49ec8u);
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1873f98; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1873fe0u);
    g_ld64_r(c, 8, 0x25fc7a8u);
    g_ld64_u(c, 0x49ed4u);
    g_st64_u(c, 0x11fu);
    if (c->x[20] == 0) { goto L_187403c; }
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_1874034; }
    g_ldp64_d(c, 0x15008u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa9fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1874034; }
L_1874020:;
    g_ld64_u(c, 0x417u);
    c->x[30] = 0x1874028ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2ffu);
    g_mov64(c, 0x2e0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1874020; }
L_1874034:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x187403cull; f_183c718(c);
L_187403c:;
    g_ld32_u(c, 0xab4u);
    g_st64_u(c, 0x49edfu);
L_1874044:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1874054u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1874070(Cpu *c) {
    FN_ENTER(0x1874070ull);
L_1874070:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc780u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x204e88u);
    c->x[30] = 0x1874098ull; f_1873f38(c);
    g_addi64(c, 0x98260u);
    c->x[30] = 0x18740a0ull; f_18603ac(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18740a8ull; f_18603ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18740b0ull; f_1862d68(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_18740c0(Cpu *c) {
    FN_ENTER(0x18740c0ull);
L_18740c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x20dc08u);
    g_ld64_u(c, 0x5908u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x18740e0u);
    g_ldst_s(c, 0x98de88u);
    g_ld64_u(c, 0x5902u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_18740fc(Cpu *c) {
    FN_ENTER(0x18740fcull);
L_18740fc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 19, 0x25fc798u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1874130u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1874144u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1874154u);
    c->x[23] = (uint64_t)(0x2e80000ull);
    g_ld64_u(c, 0x49ee8u);
    g_ld64_u(c, 0x516u);
    goto L_187416c;
L_1874164:;
    g_ld64_u(c, 0x6d6u);
    g_ld64_u(c, 0x49ee8u);
L_187416c:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_18741c8; }
    g_ld64_u(c, 0xac0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x203e8u);
    rt_blr(c, 9, 0x1874188u);
    g_ld64_u(c, 0x17e0u);
    g_ld64_u(c, 0xfe1u);
    c->x[30] = 0x1874194ull; f_184195c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18741a0ull; f_18418cc(c);
    if (((c->x[21] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1874164; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xad5u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18741b8u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18741c0ull; f_18418cc(c);
    if (c->x[21] != 0) { goto L_1874284; }
    goto L_18741e0;
L_18741c8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18741d8u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18741e0ull; f_18418cc(c);
L_18741e0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18741f0u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x1874204u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1874218u);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x17e1u);
    c->x[30] = 0x1874224ull; f_184195c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1874230ull; f_18418cc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1874238ull; f_18418cc(c);
    if (c->x[21] == 0) { goto L_187424c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x187424cu);
L_187424c:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1874284; }
    g_ld64_u(c, 0x49ef5u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x187425cull; f_183e548(c);
    g_stp64_d(c, 0x30295u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0xaa8u);
    g_addi64(c, 0x1108u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2a0u);
    g_st64_u(c, 0xaa8u);
    goto L_1874288;
L_1874284:;
    c->x[20] = (uint32_t)(0u | 0u);
L_1874288:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1874298u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18742b4(Cpu *c) {
    FN_ENTER(0x18742b4ull);
L_18742b4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 19, 0x25fc798u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x18742e8u);
    c->x[23] = (uint64_t)(0x2e80000ull);
    g_ld64_u(c, 0x49ee8u);
    g_ld64_u(c, 0x514u);
    goto L_1874300;
L_18742f8:;
    g_ld64_u(c, 0x694u);
    g_ld64_u(c, 0x49ee8u);
L_1874300:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_187437c; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x187431cu);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x6a1u);
    c->x[30] = 0x1874328ull; f_184195c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1874334ull; f_18418cc(c);
    if (((c->x[22] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18742f8; }
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_187434c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x187434cu);
L_187434c:;
    g_ldp64_d(c, 0x15149u);
    g_ld64_u(c, 0x49ee8u);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x68au);
    g_st64_u(c, 0x149u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x1874374ull; f_183e58c(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_1874380;
L_187437c:;
    c->x[20] = (uint32_t)(0u | 0u);
L_1874380:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1874390u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18743ac(Cpu *c) {
    FN_ENTER(0x18743acull);
L_18743ac:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18743dcull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_187442c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1874408ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_187442c; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1874444; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_187442c:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_187445c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_187445c; }
    g_ld64_u(c, 0x917u);
    goto L_1874460;
L_1874444:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187445cull; f_183dde0(c);
L_187445c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1874460:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1874470u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1874480ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187448cull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18744f0; }
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x187449cull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18744acull; f_184c1fc(c);
    if (c->x[19] == 0) { goto L_18744bc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18744bcull; f_18594f0(c);
L_18744bc:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x3ed08u);
    g_ld64_u(c, 0x3f129u);
    g_st64_u(c, 0x509u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18744f8; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18744e4ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18744f8; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1874510;
L_18744f0:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_187450c;
L_18744f8:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874508ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_187450c:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1874510:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1874520u);
    if ((uint32_t)c->x[22] == 0) { goto L_1874538; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874534ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1874538:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1874540ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_187455c(Cpu *c) {
    FN_ENTER(0x187455cull);
L_187455c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    g_addi64(c, 0x20000u);
    g_addi64(c, 0x47a3u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x187457cull; f_18743ac(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_187458c(Cpu *c) {
    FN_ENTER(0x187458cull);
L_187458c:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18745c4ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874614; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18745f0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874614; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_187462c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_1874614:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_1874644; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1874644; }
    g_ld64_u(c, 0x918u);
    goto L_1874648;
L_187462c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1874644ull; f_183dde0(c);
L_1874644:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1874648:;
    g_ldst_s(c, 0x78df08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1874658u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1874668ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874674ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18746e4; }
    c->x[1] = (uint32_t)(0x15u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1874684ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1874694ull; f_184c1fc(c);
    if (c->x[19] == 0) { goto L_18746b0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18746a4ull; f_18594f0(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18746b0ull; f_18594f0(c);
L_18746b0:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x3ed08u);
    g_ld64_u(c, 0x3f529u);
    g_st64_u(c, 0x5109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18746ec; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18746d8ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18746ec; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1874704;
L_18746e4:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1874700;
L_18746ec:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18746fcull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1874700:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1874704:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1874714u);
    if ((uint32_t)c->x[22] == 0) { goto L_187472c; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874728ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_187472c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1874734ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1874754(Cpu *c) {
    FN_ENTER(0x1874754ull);
L_1874754:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x68u);
    g_ldst_s(c, 0x1fc0ba2u);
    g_addi64(c, 0x20000u);
    g_addi64(c, 0x47a2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x187477cull; f_187458c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_187478c(Cpu *c) {
    FN_ENTER(0x187478cull);
L_187478c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e2u);
    g_addi64(c, 0x20000u);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x18747a8ull; f_18747b8(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_18747b8(Cpu *c) {
    FN_ENTER(0x18747b8ull);
L_18747b8:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18747f0ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874840; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x187481cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874840; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1874858; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_1874840:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_1874870; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1874870; }
    g_ld64_u(c, 0x918u);
    goto L_1874874;
L_1874858:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1874870ull; f_183dde0(c);
L_1874870:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1874874:;
    g_ldst_s(c, 0x78df08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1874884u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1874894ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18748a0ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1874910; }
    c->x[1] = (uint32_t)(0x16u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18748b0ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18748c0ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18748ccull; f_185cea0(c);
    if (c->x[19] == 0) { goto L_18748dc; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18748dcull; f_18594f0(c);
L_18748dc:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x3ed08u);
    g_ld64_u(c, 0x3f929u);
    g_st64_u(c, 0x5509u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874918; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1874904ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1874918; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1874930;
L_1874910:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_187492c;
L_1874918:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874928ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_187492c:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1874930:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1874940u);
    if ((uint32_t)c->x[22] == 0) { goto L_1874958; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874954ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1874958:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1874960ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1874980(Cpu *c) {
    FN_ENTER(0x1874980ull);
L_1874980:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18749b8ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874a08; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18749e4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874a08; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1874a20; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_1874a08:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_1874a38; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1874a38; }
    g_ld64_u(c, 0x918u);
    goto L_1874a3c;
L_1874a20:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1874a38ull; f_183dde0(c);
L_1874a38:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1874a3c:;
    g_ldst_s(c, 0x78df08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1874a4cu);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1874a5cull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874a68ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1874ad8; }
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1874a78ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1874a88ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1874a94ull; f_18702e4(c);
    if (c->x[19] == 0) { goto L_1874aa4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1874aa4ull; f_18594f0(c);
L_1874aa4:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x3fd08u);
    g_ld64_u(c, 0x40129u);
    g_st64_u(c, 0x109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874ae0; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1874accull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1874ae0; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1874af8;
L_1874ad8:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1874af4;
L_1874ae0:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874af0ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1874af4:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1874af8:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1874b08u);
    if ((uint32_t)c->x[22] == 0) { goto L_1874b20; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874b1cull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1874b20:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1874b28ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1874b48(Cpu *c) {
    FN_ENTER(0x1874b48ull);
L_1874b48:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x68u);
    g_ldst_s(c, 0x1fc0ba2u);
    if ((uint32_t)c->x[2] == 0) { goto L_1874b78; }
    g_addi64(c, 0x98000u);
    g_addi64(c, 0x47a3u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x104u);
    c->x[30] = 0x1874b74ull; f_1874980(c);
    goto L_1874b7c;
L_1874b78:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1874b7c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1874b8c(Cpu *c) {
    FN_ENTER(0x1874b8cull);
L_1874b8c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1fc0ba2u);
    g_st8_u(c, 0x23e8u);
    if ((uint32_t)c->x[2] == 0) { goto L_1874bbc; }
    g_addi64(c, 0x20000u);
    g_addi64(c, 0x47a2u);
    g_addi64(c, 0x83e4u);
    c->x[30] = 0x1874bb8ull; f_1874bd0(c);
    goto L_1874bc0;
L_1874bbc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1874bc0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1874bd0(Cpu *c) {
    FN_ENTER(0x1874bd0ull);
L_1874bd0:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1874c08ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28337u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874c58; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1874c34ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874c58; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1874c70; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_1874c58:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1874c88; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1874c88; }
    g_ld64_u(c, 0x917u);
    goto L_1874c8c;
L_1874c70:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1874c88ull; f_183dde0(c);
L_1874c88:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1874c8c:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1874c9cu);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1874cacull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874cb8ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1874d54; }
    c->x[1] = (uint32_t)(0x2cu);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1874cc8ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1874cd8ull; f_184c1fc(c);
    g_ld64_u(c, 0xac8u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[30] = 0x1874cf0ull; f_184c1fc(c);
    g_ld64_u(c, 0x6d8u);
    goto L_1874d0c;
L_1874cf8:;
    g_addi64(c, 0x10301u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x1874d08ull; f_184c1fc(c);
    g_ld64_u(c, 0x718u);
L_1874d0c:;
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1874cf8; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1874d20ull; f_184c4f8(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x3ed08u);
    g_ld64_u(c, 0x40529u);
    g_st64_u(c, 0xad09u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874d5c; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1874d48ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1874d5c; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1874d74;
L_1874d54:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1874d70;
L_1874d5c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874d6cull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1874d70:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1874d74:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1874d84u);
    if ((uint32_t)c->x[22] == 0) { goto L_1874d9c; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874d98ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1874d9c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1874da4ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1874dc4(Cpu *c) {
    FN_ENTER(0x1874dc4ull);
L_1874dc4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_addi64(c, 0x20000u);
    g_addi64(c, 0x47a2u);
    g_addi64(c, 0x83e3u);
    g_st8_u(c, 0x23e8u);
    c->x[30] = 0x1874decull; f_1874dfc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1874dfc(Cpu *c) {
    FN_ENTER(0x1874dfcull);
L_1874dfc:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1874e2cull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874e7c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1874e58ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874e7c; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1874e94; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_1874e7c:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1874eac; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1874eac; }
    g_ld64_u(c, 0x917u);
    goto L_1874eb0;
L_1874e94:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1874eacull; f_183dde0(c);
L_1874eac:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1874eb0:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1874ec0u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1874ed0ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874edcull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1874f3c; }
    c->x[1] = (uint32_t)(0x2au);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1874eecull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1874efcull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1874f08ull; f_184c4f8(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x3ed08u);
    g_ld64_u(c, 0x40929u);
    g_st64_u(c, 0xa509u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1874f44; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1874f30ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1874f44; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1874f5c;
L_1874f3c:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1874f58;
L_1874f44:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874f54ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1874f58:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1874f5c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1874f6cu);
    if ((uint32_t)c->x[22] == 0) { goto L_1874f84; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1874f80ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1874f84:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1874f8cull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1874fa8(Cpu *c) {
    FN_ENTER(0x1874fa8ull);
L_1874fa8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    g_addi64(c, 0x20000u);
    g_addi64(c, 0x47a2u);
    c->x[30] = 0x1874fc4ull; f_1874fd4(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1874fd4(Cpu *c) {
    FN_ENTER(0x1874fd4ull);
L_1874fd4:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1875004ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_1875054; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1875030ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1875054; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_187506c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_1875054:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1875084; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1875084; }
    g_ld64_u(c, 0x917u);
    goto L_1875088;
L_187506c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1875084ull; f_183dde0(c);
L_1875084:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1875088:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1875098u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18750a8ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18750b4ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1875118; }
    c->x[1] = (uint32_t)(0x29u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18750c4ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18750d4ull; f_184c1fc(c);
    if (c->x[19] == 0) { goto L_18750e4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18750e4ull; f_18594f0(c);
L_18750e4:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x3ed08u);
    g_ld64_u(c, 0x40d29u);
    g_st64_u(c, 0xa109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1875120; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187510cull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1875120; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1875138;
L_1875118:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1875134;
L_1875120:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1875130ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1875134:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1875138:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1875148u);
    if ((uint32_t)c->x[22] == 0) { goto L_1875160; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187515cull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1875160:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1875168ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1875184(Cpu *c) {
    FN_ENTER(0x1875184ull);
L_1875184:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 20, 0x25fc798u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x18751b8u);
    c->x[22] = (uint64_t)(0x2e80000ull);
    g_ld64_u(c, 0x49ec8u);
    g_ld64_u(c, 0x517u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_187520c; }
L_18751cc:;
    g_ld64_u(c, 0xae0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x103e8u);
    rt_blr(c, 9, 0x18751e0u);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x661u);
    c->x[30] = 0x18751ecull; f_184195c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18751f8ull; f_18418cc(c);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_1875214; }
    g_ld64_u(c, 0x6f7u);
    g_ld64_u(c, 0x49ec8u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18751cc; }
L_187520c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_1875218;
L_1875214:;
    g_ld64_u(c, 0xaf5u);
L_1875218:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1875228u);
    if (c->x[21] == 0) { goto L_1875244; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x187523cu);
    g_mov64(c, 0x14u);
    goto L_1875304;
L_1875244:;
    c->x[1] = 0x1cf1697ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1875254ull; f_18416c0(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1875264u);
    g_ld64_u(c, 0x49ec8u);
    g_ld64_u(c, 0x517u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_18752b4; }
L_1875274:;
    g_ld64_u(c, 0xae0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x103e8u);
    rt_blr(c, 9, 0x1875288u);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x7e1u);
    c->x[30] = 0x1875294ull; f_184195c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18752a0ull; f_18418cc(c);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18752bc; }
    g_ld64_u(c, 0x6f7u);
    g_ld64_u(c, 0x49ec8u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1875274; }
L_18752b4:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_18752c0;
L_18752bc:;
    g_ld64_u(c, 0xaf5u);
L_18752c0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18752d0u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18752d8ull; f_18418cc(c);
    if (c->x[21] == 0) { goto L_1875300; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18752ecu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x88280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18752fcull; f_183fdec(c);
    goto L_1875304;
L_1875300:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1875304:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1875320(Cpu *c) {
    FN_ENTER(0x1875320ull);
L_1875320:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x287a8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    rt_blr(c, 9, 0x187534cu);
    g_ldst_s(c, 0x1e01fa0u);
    c->x[1] = 0x1cf1799ull;
    c->x[30] = 0x187535cull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1875370; }
    c->x[1] = 0x1cf17adull;
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x1875370ull; f_1840a68(c);
L_1875370:;
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187537cull; f_18702e4(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1875384ull; f_1956450(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1875398u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18753a0ull; f_19566c8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x147a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x18753bcull; f_184c1fc(c);
    g_ld64_u(c, 0x1688u);
    g_ldp64_d(c, 0x55049u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18753d0ull; f_184c1fc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18753d8ull; f_1956630(c);
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x18753e0ull; f_18418cc(c);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18753f0(Cpu *c) {
    FN_ENTER(0x18753f0ull);
L_18753f0:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_addi64(c, 0x207a0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x1875410ull; f_18415f8(c);
    g_addi64(c, 0x207a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187541cull; f_1870468(c);
    g_ldst_s(c, 0x1e81fa0u);
    c->x[1] = 0x1cf17adull;
    c->x[30] = 0x187542cull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1875440; }
    c->x[1] = 0x1cf1799ull;
    g_addi64(c, 0x207a0u);
    c->x[30] = 0x1875440ull; f_1840a68(c);
L_1875440:;
    g_addi64(c, 0x207a1u);
    c->x[30] = 0x1875448ull; f_1875184(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x587aau);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x260u);
    g_ldst_s(c, 0x1a80fa8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[10], c->x[8]);
    g_addi64(c, 0x10128u);
    g_ldst_s(c, 0x1b403bfu);
    g_ldst_s(c, 0x1a80fa8u);
    c->x[30] = 0x1875484ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x587a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1875494ull; f_184b538(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18754a0ull; f_1858498(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x18754acull; f_1956598(c);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x18754c0u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18754c8ull; f_1956630(c);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x18754d0ull; f_184b854(c);
    g_addi64(c, 0x207a0u);
    c->x[30] = 0x18754d8ull; f_18418cc(c);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_18754e8(Cpu *c) {
    FN_ENTER(0x18754e8ull);
L_18754e8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1a676u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[22] == 0) { goto L_1875514; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_1875558;
L_1875514:;
    g_ld8_u(c, 0x2288u);
    g_st8_u(c, 0x33e8u);
    g_st8_u(c, 0x23ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0xc3e8u);
    g_addi64(c, 0x83e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187553cull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0x43e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x7ffu);
    c->x[30] = 0x1875558ull; f_184c1fc(c);
L_1875558:;
    g_addi64(c, 0xc281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1875568ull; f_184c1fc(c);
    g_addi64(c, 0x10281u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1875578ull; f_184c1fc(c);
    g_addi64(c, 0x18281u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1875588ull; f_184c1fc(c);
    g_addi64(c, 0x20281u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1875598ull; f_184c1fc(c);
    g_addi64(c, 0x22281u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18755a8ull; f_184c1fc(c);
    g_addi64(c, 0x24281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18755b8ull; f_184c1fc(c);
    g_addi64(c, 0x28281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18755c8ull; f_184c1fc(c);
    g_addi64(c, 0x2c281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18755d8ull; f_184c1fc(c);
    g_addi64(c, 0x30281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18755e8ull; f_184c1fc(c);
    g_addi64(c, 0x38281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18755f4ull; f_18702e4(c);
    if ((uint32_t)c->x[22] != 0) { goto L_1875638; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187560cull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x187562cull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1875638ull; f_184c1d4(c);
L_1875638:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_187564c(Cpu *c) {
    FN_ENTER(0x187564cull);
L_187564c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x203fu);
    g_ld8_u(c, 0x1a676u);
    if ((uint32_t)c->x[22] == 0) { goto L_187568c; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x18de98u);
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x1f0d2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1875a9c; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_187572c;
L_187568c:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x18de88u);
    g_ldst_s(c, 0x1f81e89u);
    g_ld64_u(c, 0xd2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_18756b8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x8c2a8u);
    g_st8_u(c, 0x203fu);
    goto L_18756dc;
L_18756b8:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_x(c, 0x1a2128u);
    g_st8_u(c, 0x2028u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x8275u);
    g_st64_u(c, 0xe68u);
L_18756dc:;
    g_ld8_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1875a9c; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CC(c)) { goto L_1875a94; }
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x137u);
    g_ld8_u(c, 0x52au);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | (((c->x[23] & 0xffffffffffff00ffull) | (ROR64(c->x[10], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffff000000ull) | (((c->x[23] & 0xffffffffff00ffffull) | (ROR64(c->x[10], 48) & 0xff0000ull)) & 0xffffffull));
    g_addi64(c, 0x4118u);
    g_st64_u(c, 0x298u);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffff00000000ull) | (((c->x[23] & 0xffffffff00ffffffull) | (ROR64(c->x[9], 40) & 0xff000000ull)) & 0xffffffffull));
L_187572c:;
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd09u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[24]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1875750; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
    g_st32_u(c, 0xc3fu);
    goto L_1875a9c;
L_1875750:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x150bu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[10] + c->x[24]);
    g_ld8_u(c, 0x16cu);
    g_ld8_u(c, 0x56au);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x96au);
    g_ld8_u(c, 0xd6bu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff000000u) | ((((uint32_t)c->x[12] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    g_addi64(c, 0x430au);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0xc2cu);
    g_st64_u(c, 0x28au);
    g_addsub_is(c, 0xed3fu);
    if (COND_HI(c)) { goto L_18757a4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
    g_st64_u(c, 0x83fu);
    goto L_1875a9c;
L_18757a4:;
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x150bu);
    c->x[9] = (uint64_t)(c->x[9] + c->x[11]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | (((c->x[10] & 0xffffffffffff00ffull) | (ROR64(c->x[11], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x92bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffff000000ull) | (((c->x[10] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0xd2bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x112bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffff0000000000ull) | (((c->x[10] & 0xffffff00ffffffffull) | (ROR64(c->x[11], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x152bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff00ffffffffffull) | (ROR64(c->x[11], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0x192bu);
    g_ld8_u(c, 0x1d29u);
    c->x[10] = (uint64_t)(c->x[10] | (c->x[11] << 48));
    c->x[9] = (uint64_t)(c->x[10] | (c->x[9] << 56));
    g_st64_u(c, 0x829u);
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x8129u);
    g_st64_u(c, 0x289u);
    g_ld64_u(c, 0xd0au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0xed5fu);
    if (COND_HI(c)) { goto L_1875820; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
    g_st64_u(c, 0xc3fu);
    goto L_1875a9c;
L_1875820:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x150bu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | (((c->x[10] & 0xffffffffffff00ffull) | (ROR64(c->x[11], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x92bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffff000000ull) | (((c->x[10] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0xd2bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x112bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffff0000000000ull) | (((c->x[10] & 0xffffff00ffffffffull) | (ROR64(c->x[11], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x152bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff00ffffffffffull) | (ROR64(c->x[11], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0x192bu);
    g_ld8_u(c, 0x1d29u);
    c->x[10] = (uint64_t)(c->x[10] | (c->x[11] << 48));
    c->x[9] = (uint64_t)(c->x[10] | (c->x[9] << 56));
    g_st64_u(c, 0xc29u);
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x812bu);
    g_st64_u(c, 0x28bu);
    g_ld64_u(c, 0xd0au);
    c->x[12] = (uint64_t)(c->x[10] - c->x[11]);
    g_addsub_is(c, 0x2d9fu);
    if (COND_HI(c)) { goto L_187589c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
    g_st16_u(c, 0x403fu);
    goto L_1875a9c;
L_187589c:;
    g_ld64_u(c, 0x90du);
    g_ld64_u(c, 0x150eu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[14]);
    c->x[11] = (uint64_t)(c->x[13] + c->x[11]);
    g_ld8_u(c, 0x16du);
    g_ld8_u(c, 0x56bu);
    g_addi64(c, 0xa12cu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0x0u) | ((((uint32_t)c->x[13] & 0xffu) | (ROR32((uint32_t)c->x[11], 24) & 0xffffff00u)) & 0xffffffffu));
    c->x[11] = (uint64_t)(c->x[10] - c->x[12]);
    g_addsub_is(c, 0x2d7fu);
    g_st16_u(c, 0x402du);
    g_st64_u(c, 0x28cu);
    if (COND_HI(c)) { goto L_18758e0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
    g_st16_u(c, 0x443fu);
    goto L_1875a9c;
L_18758e0:;
    g_ld64_u(c, 0x90du);
    g_ld64_u(c, 0x150eu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[14]);
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    g_ld8_u(c, 0x18du);
    g_ld8_u(c, 0x58cu);
    g_addi64(c, 0xc12bu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0x0u) | ((((uint32_t)c->x[13] & 0xffu) | (ROR32((uint32_t)c->x[12], 24) & 0xffffff00u)) & 0xffffffffu));
    c->x[12] = (uint64_t)(c->x[10] - c->x[11]);
    g_addsub_is(c, 0x6d9fu);
    g_st16_u(c, 0x442du);
    g_st64_u(c, 0x28bu);
    if (COND_HI(c)) { goto L_1875924; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
    g_st32_u(c, 0x243fu);
    goto L_1875a9c;
L_1875924:;
    g_ld64_u(c, 0x90cu);
    g_ld64_u(c, 0x150du);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_ld8_u(c, 0x18du);
    g_ld8_u(c, 0x58bu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | ((((uint32_t)c->x[13] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x98bu);
    g_ld8_u(c, 0xd8cu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xff000000u) | ((((uint32_t)c->x[13] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_addi64(c, 0x1012bu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0x0u) | ((((uint32_t)c->x[13] & 0xffffffu) | (ROR32((uint32_t)c->x[12], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[12] = (uint64_t)(c->x[10] - c->x[11]);
    g_addsub_is(c, 0x6d9fu);
    g_st32_u(c, 0x242du);
    g_st64_u(c, 0x28bu);
    if (COND_HI(c)) { goto L_1875978; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
    g_st32_u(c, 0x283fu);
    goto L_1875a9c;
L_1875978:;
    g_ld64_u(c, 0x90cu);
    g_ld64_u(c, 0x150du);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_ld8_u(c, 0x18du);
    g_ld8_u(c, 0x58bu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | ((((uint32_t)c->x[13] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x98bu);
    g_ld8_u(c, 0xd8cu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xff000000u) | ((((uint32_t)c->x[13] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_addi64(c, 0x1412bu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0x0u) | ((((uint32_t)c->x[13] & 0xffffffu) | (ROR32((uint32_t)c->x[12], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[12] = (uint64_t)(c->x[10] - c->x[11]);
    g_addsub_is(c, 0x6d9fu);
    g_st32_u(c, 0x282du);
    g_st64_u(c, 0x28bu);
    if (COND_HI(c)) { goto L_18759cc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
    g_st32_u(c, 0x2c3fu);
    goto L_1875a9c;
L_18759cc:;
    g_ld64_u(c, 0x90cu);
    g_ld64_u(c, 0x150du);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_ld8_u(c, 0x18du);
    g_ld8_u(c, 0x58bu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | ((((uint32_t)c->x[13] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x98bu);
    g_ld8_u(c, 0xd8cu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xff000000u) | ((((uint32_t)c->x[13] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_addi64(c, 0x1812bu);
    c->x[10] = (uint64_t)(c->x[10] - c->x[11]);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0x0u) | ((((uint32_t)c->x[13] & 0xffffffu) | (ROR32((uint32_t)c->x[12], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x2c2du);
    g_st64_u(c, 0x28bu);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1875a20; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
    g_st32_u(c, 0x303fu);
    goto L_1875a9c;
L_1875a20:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[11]);
    g_ld8_u(c, 0x10au);
    g_ld8_u(c, 0x50bu);
    g_ld8_u(c, 0x90cu);
    g_ld8_u(c, 0xd08u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[12], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[8], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0x1c128u);
    g_st32_u(c, 0x302au);
    g_addi64(c, 0x38021u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xe68u);
    c->x[30] = 0x1875a64ull; f_1870468(c);
    g_ld8_u(c, 0x2268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_1875a9c; }
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[23]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_1875a94; }
    g_ld64_u(c, 0xa69u);
    g_ld64_u(c, 0xd29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_1875ab0; }
L_1875a94:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
L_1875a9c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_1875ab0:;
    g_st64_u(c, 0x288u);
    __asm__ volatile("" ::: "memory"); goto L_1875a9c;
}
void f_1875ab8(Cpu *c) {
    FN_ENTER(0x1875ab8ull);
L_1875ab8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0x98u);
    c->x[30] = 0x1875ad0ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1875bac; }
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x38274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st8_u(c, 0x227fu);
    c->x[30] = 0x1875af8ull; f_18415f8(c);
    g_st32_u(c, 0xe7fu);
    g_ld64_r(c, 8, 0x25fc7b8u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint64_t)(0x1ce0000ull);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xaee021u);
    g_st32_u(c, 0x227fu);
    g_ldst_s(c, 0x240e75u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x2c0e68u);
    c->x[30] = 0x1875b34ull; f_1840a68(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x274u);
    g_ld64_u(c, 0x3e108u);
    g_ld64_u(c, 0x77129u);
    g_addi64(c, 0x5826au);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_st8_u(c, 0x1227fu);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ldst_s(c, 0x50ce89u);
    stl32(c, c->x[10], c->x[21]);
    g_ld64_u(c, 0x7d108u);
    g_st8_u(c, 0x1727fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1875b7cull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1875b8cull; f_184b538(c);
    g_ld64_r(c, 8, 0x25fc7c8u);
    c->x[1] = (uint64_t)(0x1cf1000ull);
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x697021u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1875bacull; f_18416c0(c);
L_1875bac:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1875bc0(Cpu *c) {
    FN_ENTER(0x1875bc0ull);
L_1875bc0:;
    c->x[1] = 0x1cf1697ull;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18416c0(c));
}
void f_1875bd0(Cpu *c) {
    FN_ENTER(0x1875bd0ull);
L_1875bd0:;
    g_ld64_u(c, 0x420u);
    c->x[8] = 0x1cf1697ull;
    g_mov64(c, 0x101u);
    TAIL_CALL(f_184195c(c));
}
void f_1875be4(Cpu *c) {
    FN_ENTER(0x1875be4ull);
L_1875be4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x1cf1000ull);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x697021u);
    c->x[30] = 0x1875c04ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1875c18; }
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_1875c18:;
    g_ld64_u(c, 0x660u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = 0x1cf17c3ull;
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_184195c(c));
}
void f_1875c30(Cpu *c) {
    FN_ENTER(0x1875c30ull);
L_1875c30:;
    g_ld64_u(c, 0x420u);
    c->x[8] = 0x1cf17c3ull;
    g_mov64(c, 0x101u);
    TAIL_CALL(f_184195c(c));
}
void f_1875c44(Cpu *c) {
    FN_ENTER(0x1875c44ull);
L_1875c44:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1875c64ull; f_18754e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x50281u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1870ba0(c));
}
void f_1875c78(Cpu *c) {
    FN_ENTER(0x1875c78ull);
L_1875c78:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1875c98ull; f_187564c(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1875cac; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1875cac:;
    g_st8_u(c, 0x1229fu);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x50281u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1870be4(c));
}
void f_1875cc4(Cpu *c) {
    FN_ENTER(0x1875cc4ull);
L_1875cc4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x1875cd8ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1875d50; }
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x38274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st8_u(c, 0x227fu);
    c->x[30] = 0x1875d00ull; f_18415f8(c);
    g_st32_u(c, 0xe7fu);
    g_ld64_r(c, 8, 0x25fc7b8u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint64_t)(0x1ce0000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xaee021u);
    g_st32_u(c, 0x227fu);
    g_ldst_s(c, 0x240e69u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x2c0e68u);
    c->x[30] = 0x1875d3cull; f_1840a68(c);
    g_ld64_r(c, 8, 0x25fc7d0u);
    g_st8_u(c, 0x1227fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
L_1875d50:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1875d60(Cpu *c) {
    FN_ENTER(0x1875d60ull);
L_1875d60:;
    c->x[1] = 0x1cf17b7ull;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18416c0(c));
}
void f_1875d70(Cpu *c) {
    FN_ENTER(0x1875d70ull);
L_1875d70:;
    g_ld64_u(c, 0x420u);
    c->x[8] = 0x1cf17b7ull;
    g_mov64(c, 0x101u);
    TAIL_CALL(f_184195c(c));
}
void f_1875d84(Cpu *c) {
    FN_ENTER(0x1875d84ull);
L_1875d84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x1cf1000ull);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x7b7021u);
    c->x[30] = 0x1875da4ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1875db8; }
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_1875db8:;
    g_ld64_u(c, 0x660u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = 0x1cf17c3ull;
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_184195c(c));
}
void f_1875dd0(Cpu *c) {
    FN_ENTER(0x1875dd0ull);
L_1875dd0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1875df4ull; f_18754e8(c);
    g_ld8_u(c, 0x1a668u);
    if ((uint32_t)c->x[8] != 0) { goto L_1875e38; }
    g_ld8_u(c, 0x12288u);
    g_st8_u(c, 0x33e8u);
    g_st8_u(c, 0x23ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0xc3e8u);
    g_addi64(c, 0x83e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1875e24ull; f_184c1fc(c);
    g_addi64(c, 0x43e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x7ffu);
    c->x[30] = 0x1875e38ull; f_184c1fc(c);
L_1875e38:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1875e48(Cpu *c) {
    FN_ENTER(0x1875e48ull);
L_1875e48:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1875e68ull; f_187564c(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1875eec; }
    g_st8_u(c, 0x1229fu);
    g_ld8_u(c, 0x1a668u);
    if ((uint32_t)c->x[8] != 0) { goto L_1875eec; }
    g_ldp64_d(c, 0x54d28u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_1875e9c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st8_u(c, 0x1229fu);
    goto L_1875ebc;
L_1875e9c:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_ldst_x(c, 0x1a2508u);
    g_st8_u(c, 0x12288u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1875ebc:;
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1875eec; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd29u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_HI(c)) { goto L_1875ee4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_1875eec;
L_1875ee4:;
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0xe68u);
L_1875eec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1875ef8(Cpu *c) {
    FN_ENTER(0x1875ef8ull);
L_1875ef8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x38274u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x227fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1875f28ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc7b8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0u | 0x200u);
    g_st32_u(c, 0x227fu);
    g_ldst_s(c, 0x2c0e6au);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0xe7fu);
    g_ldst_s(c, 0x240e69u);
    c->x[1] = 0x1ce0aeeull;
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1840a68(c));
}
void f_1875f6c(Cpu *c) {
    FN_ENTER(0x1875f6cull);
L_1875f6c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0u | 0x200u);
    g_addi64(c, 0x38008u);
    c->x[1] = (uint64_t)(0x1ce0000ull);
    g_st32_u(c, 0xc1fu);
    g_st32_u(c, 0x201fu);
    g_stp64_d(c, 0x503ffu);
    g_addi64(c, 0xaee021u);
    g_ldst_s(c, 0x240c09u);
    g_ldst_s(c, 0x2c0c0au);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1840a68(c));
}
void f_1875f9c(Cpu *c) {
    FN_ENTER(0x1875f9cull);
L_1875f9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x384c08u);
    c->x[30] = 0x1875fc0ull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1875fd0(Cpu *c) {
    FN_ENTER(0x1875fd0ull);
L_1875fd0:;
    g_stp32_d(c, 0x130041u);
    return;
}
void f_1875fd8(Cpu *c) {
    FN_ENTER(0x1875fd8ull);
L_1875fd8:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_1875fe0(Cpu *c) {
    FN_ENTER(0x1875fe0ull);
L_1875fe0:;
    g_addi64(c, 0x38000u);
    TAIL_CALL(f_183fdec(c));
}
void f_1875fe8(Cpu *c) {
    FN_ENTER(0x1875fe8ull);
L_1875fe8:;
    return;
}
void f_1875fec(Cpu *c) {
    FN_ENTER(0x1875fecull);
L_1875fec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x428u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x38260u);
    g_st8_u(c, 0x2268u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0xe68u);
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0xc28u);
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0x1028u);
    g_st16_u(c, 0x4268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st16_u(c, 0x4669u);
    g_st32_u(c, 0x2668u);
    g_ld64_u(c, 0x1428u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x154d28u);
    g_ld32_u(c, 0x3028u);
    g_addi64(c, 0x38021u);
    g_st32_u(c, 0x3268u);
    c->x[30] = 0x1876054ull; f_183fdec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1876064(Cpu *c) {
    FN_ENTER(0x1876064ull);
L_1876064:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x48u);
    c->x[30] = 0x1876078ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_18760dc; }
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x38274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st8_u(c, 0x227fu);
    c->x[30] = 0x18760a0ull; f_18415f8(c);
    g_st32_u(c, 0xe7fu);
    g_ld64_r(c, 8, 0x25fc7b8u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint64_t)(0x1ce0000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xaee021u);
    g_st32_u(c, 0x227fu);
    g_ldst_s(c, 0x240e69u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x2c0e68u);
    c->x[30] = 0x18760dcull; f_1840a68(c);
L_18760dc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18760ec(Cpu *c) {
    FN_ENTER(0x18760ecull);
L_18760ec:;
    c->x[1] = 0x1cf17c3ull;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18416c0(c));
}
void f_18760fc(Cpu *c) {
    FN_ENTER(0x18760fcull);
L_18760fc:;
    g_ld64_u(c, 0x420u);
    c->x[8] = 0x1cf17c3ull;
    g_mov64(c, 0x101u);
    TAIL_CALL(f_184195c(c));
}
void f_1876110(Cpu *c) {
    FN_ENTER(0x1876110ull);
L_1876110:;
    g_mov64(c, 0x8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_18754e8(c));
}
void f_1876120(Cpu *c) {
    FN_ENTER(0x1876120ull);
L_1876120:;
    g_mov64(c, 0x8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_187564c(c));
}
void f_1876130(Cpu *c) {
    FN_ENTER(0x1876130ull);
L_1876130:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187614cull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_1876168; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_184c57c(c));
L_1876168:;
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1876174ull; f_184c57c(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1876180(Cpu *c) {
    FN_ENTER(0x1876180ull);
L_1876180:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18761a4ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_18761b8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    goto L_18761c0;
L_18761b8:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
L_18761c0:;
    c->x[30] = 0x18761c4ull; f_184c57c(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187624c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18761d8ull; f_185c708(c);
    g_ld64_r(c, 8, 0x25fc7a8u);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1876220; }
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1876200u);
    g_ld64_u(c, 0x7f3u);
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_1876218; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1876218u);
L_1876218:;
    g_st64_u(c, 0x693u);
    goto L_187624c;
L_1876220:;
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1876238u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_187624c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x187624cu);
L_187624c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_187625c(Cpu *c) {
    FN_ENTER(0x187625cull);
L_187625c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1876280ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_18762a4; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_18768c4(c));
L_18762a4:;
    g_addi64(c, 0x83f4u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37e94u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18762bcull; f_18768c4(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_1876314; }
    g_ldp64_d(c, 0x37e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_1876314; }
    g_addi64(c, 0x83f4u);
L_18762ec:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1876300u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1876308ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18762ec; }
L_1876314:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1876328(Cpu *c) {
    FN_ENTER(0x1876328ull);
L_1876328:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187634cull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_1876370; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_1860f88(c));
L_1876370:;
    g_addi64(c, 0x83f4u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37e94u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1876388ull; f_1860f88(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_18763e0; }
    g_ldp64_d(c, 0x37e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_18763e0; }
    g_addi64(c, 0x83f4u);
L_18763b8:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18763ccu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18763d4ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18763b8; }
L_18763e0:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18763f4(Cpu *c) {
    FN_ENTER(0x18763f4ull);
L_18763f4:;
    return;
}
void f_18763f8(Cpu *c) {
    FN_ENTER(0x18763f8ull);
L_18763f8:;
    return;
}
void f_18763fc(Cpu *c) {
    FN_ENTER(0x18763fcull);
L_18763fc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x187641cull; f_18595cc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x7fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x5891fu);
    if (COND_CC(c)) { goto L_1876450; }
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x1876444ull; f_1840d80(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187644cull; f_185878c(c);
    goto L_1876478;
L_1876450:;
    g_ld64_r(c, 9, 0x25fc7d8u);
    g_ldst_x(c, 0x73a122u);
    if (c->x[2] == 0) { goto L_1876478; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(rt_br(c, 2));
L_1876478:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1876488(Cpu *c) {
    FN_ENTER(0x1876488ull);
L_1876488:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18764a4ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_18764c0; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_184c57c(c));
L_18764c0:;
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18764ccull; f_184c57c(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18764d8(Cpu *c) {
    FN_ENTER(0x18764d8ull);
L_18764d8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x18764f8ull; f_18595cc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x7fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xc91fu);
    if (COND_CC(c)) { goto L_187652c; }
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x1876520ull; f_1840d80(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1876528ull; f_185878c(c);
    goto L_1876554;
L_187652c:;
    g_ld64_r(c, 9, 0x25fc7f8u);
    g_ldst_x(c, 0x73a122u);
    if (c->x[2] == 0) { goto L_1876554; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(rt_br(c, 2));
L_1876554:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1876564(Cpu *c) {
    FN_ENTER(0x1876564ull);
L_1876564:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc820u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x187659cull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18765b0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18765b8ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18765c0ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1851d24(c));
}
void f_18765d4(Cpu *c) {
    FN_ENTER(0x18765d4ull);
L_18765d4:;
    return;
}
void f_18765d8(Cpu *c) {
    FN_ENTER(0x18765d8ull);
L_18765d8:;
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384c08u);
    TAIL_CALL(f_18418cc(c));
}
void f_18765ec(Cpu *c) {
    FN_ENTER(0x18765ecull);
L_18765ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x384c08u);
    c->x[30] = 0x1876610ull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1876620(Cpu *c) {
    FN_ENTER(0x1876620ull);
L_1876620:;
    TAIL_CALL(f_19935d8(c));
}
void f_1876624(Cpu *c) {
    FN_ENTER(0x1876624ull);
L_1876624:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc7c0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x504c08u);
    c->x[30] = 0x1876648ull; f_184b854(c);
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e68u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18418cc(c));
}
void f_1876668(Cpu *c) {
    FN_ENTER(0x1876668ull);
L_1876668:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc7c0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x504c08u);
    c->x[30] = 0x187668cull; f_184b854(c);
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x384c08u);
    c->x[30] = 0x18766a4ull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
