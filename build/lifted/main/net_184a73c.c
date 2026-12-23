// [chunk] net_184a73c.c (net): guest 0x184a73c..0x18606d8, 500 functions, was main_107.c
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
void f_183cab0(Cpu *c);
void f_183cbc4(Cpu *c);
void f_183cfdc(Cpu *c);
void f_183d154(Cpu *c);
void f_183d37c(Cpu *c);
void f_183d4d8(Cpu *c);
void f_183d4e0(Cpu *c);
void f_183d574(Cpu *c);
void f_183d974(Cpu *c);
void f_183dd8c(Cpu *c);
void f_183dde0(Cpu *c);
void f_183e2e0(Cpu *c);
void f_183e528(Cpu *c);
void f_183e548(Cpu *c);
void f_183e58c(Cpu *c);
void f_183e5dc(Cpu *c);
void f_183e694(Cpu *c);
void f_183eed4(Cpu *c);
void f_183eeec(Cpu *c);
void f_183f064(Cpu *c);
void f_183f128(Cpu *c);
void f_183f42c(Cpu *c);
void f_183f6b4(Cpu *c);
void f_183faec(Cpu *c);
void f_183fd18(Cpu *c);
void f_183fd24(Cpu *c);
void f_183fde0(Cpu *c);
void f_183fdec(Cpu *c);
void f_183ffa0(Cpu *c);
void f_1840390(Cpu *c);
void f_1840d5c(Cpu *c);
void f_1840d80(Cpu *c);
void f_1840dd4(Cpu *c);
void f_1840de8(Cpu *c);
void f_1840e04(Cpu *c);
void f_1840e14(Cpu *c);
void f_1840e48(Cpu *c);
void f_184100c(Cpu *c);
void f_1841114(Cpu *c);
void f_184128c(Cpu *c);
void f_184131c(Cpu *c);
void f_1841338(Cpu *c);
void f_18415f8(Cpu *c);
void f_18416c0(Cpu *c);
void f_18417d0(Cpu *c);
void f_18418cc(Cpu *c);
void f_184195c(Cpu *c);
void f_184206c(Cpu *c);
void f_184279c(Cpu *c);
void f_1842a24(Cpu *c);
void f_1842b20(Cpu *c);
void f_1842d94(Cpu *c);
void f_1842dc8(Cpu *c);
void f_1843010(Cpu *c);
void f_18430b8(Cpu *c);
void f_18432d4(Cpu *c);
void f_1843394(Cpu *c);
void f_1843528(Cpu *c);
void f_1843678(Cpu *c);
void f_1843bb0(Cpu *c);
void f_1843c68(Cpu *c);
void f_1843eb8(Cpu *c);
void f_184403c(Cpu *c);
void f_184404c(Cpu *c);
void f_1844218(Cpu *c);
void f_184479c(Cpu *c);
void f_18454f0(Cpu *c);
void f_18456c0(Cpu *c);
void f_18457c8(Cpu *c);
void f_1845804(Cpu *c);
void f_1845874(Cpu *c);
void f_1845984(Cpu *c);
void f_1845b08(Cpu *c);
void f_1845d68(Cpu *c);
void f_1845f88(Cpu *c);
void f_18470c8(Cpu *c);
void f_18470cc(Cpu *c);
void f_184715c(Cpu *c);
void f_1847230(Cpu *c);
void f_1847438(Cpu *c);
void f_1847784(Cpu *c);
void f_1847a5c(Cpu *c);
void f_1847c90(Cpu *c);
void f_1847f08(Cpu *c);
void f_1848010(Cpu *c);
void f_1848128(Cpu *c);
void f_1848498(Cpu *c);
void f_184863c(Cpu *c);
void f_1848a80(Cpu *c);
void f_1849068(Cpu *c);
void f_1849074(Cpu *c);
void f_18490dc(Cpu *c);
void f_1849114(Cpu *c);
void f_1849130(Cpu *c);
void f_18493a0(Cpu *c);
void f_18496b8(Cpu *c);
void f_1849768(Cpu *c);
void f_1849784(Cpu *c);
void f_1849ea0(Cpu *c);
void f_184a0fc(Cpu *c);
void f_184a218(Cpu *c);
void f_184a4f4(Cpu *c);
void f_184a558(Cpu *c);
void f_184a5e8(Cpu *c);
void f_184a728(Cpu *c);
void f_184a73c(Cpu *c);
void f_184a8b0(Cpu *c);
void f_184aaf8(Cpu *c);
void f_184acd4(Cpu *c);
void f_184ae4c(Cpu *c);
void f_184af5c(Cpu *c);
void f_184b0e8(Cpu *c);
void f_184b24c(Cpu *c);
void f_184b370(Cpu *c);
void f_184b52c(Cpu *c);
void f_184b538(Cpu *c);
void f_184b56c(Cpu *c);
void f_184b71c(Cpu *c);
void f_184b854(Cpu *c);
void f_184b8fc(Cpu *c);
void f_184ba40(Cpu *c);
void f_184c1d4(Cpu *c);
void f_184c1fc(Cpu *c);
void f_184c57c(Cpu *c);
void f_184c630(Cpu *c);
void f_184c6dc(Cpu *c);
void f_184c958(Cpu *c);
void f_184cbbc(Cpu *c);
void f_184cbe0(Cpu *c);
void f_184cc2c(Cpu *c);
void f_184cf20(Cpu *c);
void f_184d0cc(Cpu *c);
void f_184d2c8(Cpu *c);
void f_184d3c8(Cpu *c);
void f_184d57c(Cpu *c);
void f_184d6dc(Cpu *c);
void f_184d89c(Cpu *c);
void f_184d994(Cpu *c);
void f_184db40(Cpu *c);
void f_184dcf4(Cpu *c);
void f_184dd50(Cpu *c);
void f_184de90(Cpu *c);
void f_184df1c(Cpu *c);
void f_184e184(Cpu *c);
void f_184e2e4(Cpu *c);
void f_184e624(Cpu *c);
void f_184eab4(Cpu *c);
void f_184edc0(Cpu *c);
void f_184f0f4(Cpu *c);
void f_184f534(Cpu *c);
void f_184fb3c(Cpu *c);
void f_184fc0c(Cpu *c);
void f_184ff10(Cpu *c);
void f_1850050(Cpu *c);
void f_185016c(Cpu *c);
void f_18506e4(Cpu *c);
void f_1850878(Cpu *c);
void f_1850b14(Cpu *c);
void f_1850e88(Cpu *c);
void f_1850f88(Cpu *c);
void f_1850fc4(Cpu *c);
void f_18511dc(Cpu *c);
void f_1851394(Cpu *c);
void f_1851448(Cpu *c);
void f_1851458(Cpu *c);
void f_18514bc(Cpu *c);
void f_18514e0(Cpu *c);
void f_1851508(Cpu *c);
void f_1851684(Cpu *c);
void f_185185c(Cpu *c);
void f_1851c44(Cpu *c);
void f_1851d24(Cpu *c);
void f_1852030(Cpu *c);
void f_1852124(Cpu *c);
void f_18521b4(Cpu *c);
void f_18522bc(Cpu *c);
void f_18524d0(Cpu *c);
void f_18526fc(Cpu *c);
void f_185282c(Cpu *c);
void f_1852a1c(Cpu *c);
void f_1852b4c(Cpu *c);
void f_1852d48(Cpu *c);
void f_1852ec8(Cpu *c);
void f_18530c0(Cpu *c);
void f_18535f0(Cpu *c);
void f_18536f8(Cpu *c);
void f_1853824(Cpu *c);
void f_1853cc0(Cpu *c);
void f_185405c(Cpu *c);
void f_185421c(Cpu *c);
void f_18543b4(Cpu *c);
void f_1854770(Cpu *c);
void f_1854948(Cpu *c);
void f_1854a64(Cpu *c);
void f_1854b00(Cpu *c);
void f_1854b70(Cpu *c);
void f_1854dc8(Cpu *c);
void f_1854fa4(Cpu *c);
void f_18551fc(Cpu *c);
void f_185550c(Cpu *c);
void f_185585c(Cpu *c);
void f_1856078(Cpu *c);
void f_1856288(Cpu *c);
void f_185682c(Cpu *c);
void f_18569a8(Cpu *c);
void f_18569fc(Cpu *c);
void f_1856a48(Cpu *c);
void f_1856df8(Cpu *c);
void f_1857054(Cpu *c);
void f_18571c4(Cpu *c);
void f_18573bc(Cpu *c);
void f_18576d4(Cpu *c);
void f_1857864(Cpu *c);
void f_1857960(Cpu *c);
void f_1857b3c(Cpu *c);
void f_1857f38(Cpu *c);
void f_18581a8(Cpu *c);
void f_1858498(Cpu *c);
void f_1858790(Cpu *c);
void f_1858980(Cpu *c);
void f_1858d68(Cpu *c);
void f_1858e54(Cpu *c);
void f_1858f44(Cpu *c);
void f_1859cc4(Cpu *c);
void f_1859ec4(Cpu *c);
void f_185a6c0(Cpu *c);
void f_185b18c(Cpu *c);
void f_185b548(Cpu *c);
void f_185b754(Cpu *c);
void f_185bdb4(Cpu *c);
void f_185bee4(Cpu *c);
void f_185c0f0(Cpu *c);
void f_185c4ac(Cpu *c);
void f_185cb38(Cpu *c);
void f_185cd4c(Cpu *c);
void f_185d0b0(Cpu *c);
void f_185e29c(Cpu *c);
void f_185e43c(Cpu *c);
void f_185e6e8(Cpu *c);
void f_185f228(Cpu *c);
void f_1860764(Cpu *c);
void f_1860aec(Cpu *c);
void f_1860c20(Cpu *c);
void f_1860d7c(Cpu *c);
void f_18617fc(Cpu *c);
void f_1861bac(Cpu *c);
void f_1861cbc(Cpu *c);
void f_1861fb0(Cpu *c);
void f_1862d30(Cpu *c);
void f_18637f4(Cpu *c);
void f_18702e4(Cpu *c);
void f_1870468(Cpu *c);
void f_18705fc(Cpu *c);
void f_1870794(Cpu *c);
void f_1870a8c(Cpu *c);
void f_1870ad8(Cpu *c);
void f_1870b3c(Cpu *c);
void f_1870c80(Cpu *c);
void f_19442a4(Cpu *c);
void f_194f66c(Cpu *c);
void f_194fd34(Cpu *c);
void f_194fd64(Cpu *c);
void f_194fd6c(Cpu *c);
void f_194fd7c(Cpu *c);
void f_194fdf0(Cpu *c);
void f_1950334(Cpu *c);
void f_19506bc(Cpu *c);
void f_1950854(Cpu *c);
void f_1951688(Cpu *c);
void f_195195c(Cpu *c);
void f_1956450(Cpu *c);
void f_1956598(Cpu *c);
void f_1956630(Cpu *c);
void f_19566c8(Cpu *c);
void f_1956744(Cpu *c);
void f_1960a10(Cpu *c);
void f_1960e08(Cpu *c);
void f_1962dd8(Cpu *c);
void f_1962f8c(Cpu *c);
void f_1962fbc(Cpu *c);
void f_19769b8(Cpu *c);
void f_19935d8(Cpu *c);
void f_1993648(Cpu *c);
void f_19937b8(Cpu *c);
void f_1993d18(Cpu *c);
void f_1994048(Cpu *c);
void f_1994058(Cpu *c);
void f_1994af8(Cpu *c);
void f_1994b88(Cpu *c);
void f_1994b98(Cpu *c);
void f_184a73c(Cpu *c) {
    FN_ENTER(0x184a73cull);
L_184a73c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7f108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_184a788; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184a78c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184a790;
L_184a788:;
    c->excl_addr = ~0ull;
L_184a78c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184a790:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_184a7c4; }
L_184a794:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_184a7b4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_184a7b8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_184a7bc;
L_184a7b4:;
    c->excl_addr = ~0ull;
L_184a7b8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_184a7bc:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_184a794; }
L_184a7c4:;
    if ((uint32_t)c->x[9] != 0) { goto L_184a7e4; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_184a7e4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184a7e4u);
L_184a7e4:;
    g_st64_u(c, 0xa7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_184a7f4(Cpu *c) {
    FN_ENTER(0x184a7f4ull);
L_184a7f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7f108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_184a840; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184a844; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184a848;
L_184a840:;
    c->excl_addr = ~0ull;
L_184a844:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184a848:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_184a87c; }
L_184a84c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_184a86c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_184a870; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_184a874;
L_184a86c:;
    c->excl_addr = ~0ull;
L_184a870:;
    c->x[12] = (uint32_t)(0u | 0u);
L_184a874:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_184a84c; }
L_184a87c:;
    if ((uint32_t)c->x[9] != 0) { goto L_184a89c; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_184a89c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184a89cu);
L_184a89c:;
    g_st64_u(c, 0xa7fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_184a8b0(Cpu *c) {
    FN_ENTER(0x184a8b0ull);
L_184a8b0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2276u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0xeadfu);
    if (COND_NE(c)) { goto L_184a950; }
    g_ldp64_d(c, 0x54ed5u);
    g_ld64_u(c, 0x12a8u);
    if (c->x[8] != 0) { goto L_184a8f8; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184a8f4ull; f_184ba40(c);
    g_ld64_u(c, 0x12a8u);
L_184a8f8:;
    g_ld64_u(c, 0x16a9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[22]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_184a928; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184a928ull; f_184ba40(c);
L_184a928:;
    g_ld64_u(c, 0xea8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_HI(c)) { goto L_184a93c; }
    g_addi64(c, 0x12c8u);
    g_st64_u(c, 0xea8u);
L_184a93c:;
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x16a9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_x(c, 0x185914u);
    goto L_184aac8;
L_184a950:;
    g_ldp64_d(c, 0x54f15u);
    g_ld64_u(c, 0x12a8u);
    if (c->x[8] != 0) { goto L_184a96c; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184a968ull; f_184ba40(c);
    g_ld64_u(c, 0x12a8u);
L_184a96c:;
    g_ld64_u(c, 0x16a9u);
    c->x[23] = (uint32_t)(0u | 0x7u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[24]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_184a9a0; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184a9a0ull; f_184ba40(c);
L_184a9a0:;
    g_ld64_u(c, 0xea9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_HI(c)) { goto L_184a9b8; }
    g_addi64(c, 0x1309u);
    g_st64_u(c, 0xea9u);
L_184a9b8:;
    c->x[25] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x16a9u);
    c->x[23] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    g_ldp64_d(c, 0x54eb4u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_x(c, 0x1a6118u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] != 0) { goto L_184a9ec; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184a9e8ull; f_184ba40(c);
    g_ld64_u(c, 0x1288u);
L_184a9ec:;
    g_ld64_u(c, 0x1689u);
    c->x[25] = (uint32_t)((uint32_t)c->x[23] >> ((uint32_t)c->x[25] & 31));
    c->x[9] = (uint64_t)(c->x[9] + c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_184aa20; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184aa20ull; f_184ba40(c);
L_184aa20:;
    g_ld64_u(c, 0xe89u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_HI(c)) { goto L_184aa38; }
    g_addi64(c, 0x12a9u);
    g_st64_u(c, 0xe89u);
L_184aa38:;
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0x168au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_ldst_x(c, 0x185528u);
    c->x[24] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_ldp64_d(c, 0x54ed4u);
    g_ld64_u(c, 0x1288u);
    g_addi64(c, 0x12d5u);
    if (c->x[8] != 0) { goto L_184aa6c; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184aa68ull; f_184ba40(c);
    g_ld64_u(c, 0x1288u);
L_184aa6c:;
    g_ld64_u(c, 0x1689u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    c->x[9] = (uint64_t)(c->x[9] + c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_184aaa0; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184aaa0ull; f_184ba40(c);
L_184aaa0:;
    g_ld64_u(c, 0xe89u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] << ((uint32_t)c->x[24] & 31));
    g_addsub_rs(c, 0x1d53fu);
    if (COND_HI(c)) { goto L_184aab8; }
    g_addi64(c, 0x22c9u);
    g_st64_u(c, 0xe89u);
L_184aab8:;
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0x168au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_ldst_x(c, 0x185528u);
L_184aac8:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0x1668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1668u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_184aaf8(Cpu *c) {
    FN_ENTER(0x184aaf8ull);
L_184aaf8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2268u);
    g_addsub_is(c, 0xe91fu);
    if (COND_NE(c)) { goto L_184ab9c; }
    g_ldp64_d(c, 0x54ed4u);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_csel(c, 0xfd15u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] != 0) { goto L_184ab44; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184ab40ull; f_184ba40(c);
    g_ld64_u(c, 0x1288u);
L_184ab44:;
    g_ld64_u(c, 0x1689u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[22]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_184ab74; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184ab74ull; f_184ba40(c);
L_184ab74:;
    g_ld64_u(c, 0xe88u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_HI(c)) { goto L_184ab88; }
    g_addi64(c, 0x12c8u);
    g_st64_u(c, 0xe88u);
L_184ab88:;
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x1689u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_x(c, 0x185915u);
    goto L_184ac90;
L_184ab9c:;
    if (((c->x[1] >> 0) & 1) == 0) { goto L_184ac90; }
    g_ldp64_d(c, 0x54eb4u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] != 0) { goto L_184abbc; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184abb8ull; f_184ba40(c);
    g_ld64_u(c, 0x1288u);
L_184abbc:;
    g_ld64_u(c, 0x1689u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_184abec; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184abecull; f_184ba40(c);
L_184abec:;
    g_ld64_u(c, 0xe88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_184ac00; }
    g_addi64(c, 0x12a8u);
    g_st64_u(c, 0xe88u);
L_184ac00:;
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x1689u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_x(c, 0x1a5516u);
    g_ld8_u(c, 0x8277u);
    g_ldp64_d(c, 0x54eb4u);
    g_ld64_u(c, 0x1288u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    if (c->x[8] != 0) { goto L_184ac34; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184ac30ull; f_184ba40(c);
    g_ld64_u(c, 0x1288u);
L_184ac34:;
    g_ld64_u(c, 0x1689u);
    c->x[23] = (uint32_t)((uint32_t)c->x[24] << ((uint32_t)c->x[23] & 31));
    c->x[9] = (uint64_t)(c->x[9] + c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_184ac68; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184ac68ull; f_184ba40(c);
L_184ac68:;
    g_ld64_u(c, 0xe89u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_HI(c)) { goto L_184ac80; }
    g_addi64(c, 0x12a9u);
    g_st64_u(c, 0xe89u);
L_184ac80:;
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0x168au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_ldst_x(c, 0x185528u);
L_184ac90:;
    g_ld32_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_184acac; }
    g_ld64_u(c, 0xe69u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x2268u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0xe69u);
L_184acac:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2268u);
    g_ld64_u(c, 0x1668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1668u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_184acd4(Cpu *c) {
    FN_ENTER(0x184acd4ull);
L_184acd4:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe78u);
    g_ld32_u(c, 0x2276u);
    c->x[9] = (uint32_t)(0u | 0x7u);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffffffffffff8ull);
    c->x[23] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[22]);
    g_ld64_u(c, 0x1669u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[23]);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x8108u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_184ad28; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_184ae34;
L_184ad28:;
    g_ld64_u(c, 0xa75u);
    g_ld64_u(c, 0x12a8u);
    if (c->x[8] != 0) { goto L_184ad44; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184ad40ull; f_184ba40(c);
    g_ld64_u(c, 0x12a8u);
L_184ad44:;
    g_ld64_u(c, 0x16a9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[24]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_184ad74; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184ad74ull; f_184ba40(c);
L_184ad74:;
    g_ld64_u(c, 0xea8u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_HI(c)) { goto L_184ad88; }
    g_addi64(c, 0x1308u);
    g_st64_u(c, 0xea8u);
L_184ad88:;
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x16a9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldp64_d(c, 0x54f35u);
    g_ldst_x(c, 0x1a611au);
    g_ld64_u(c, 0x12a8u);
    g_addi64(c, 0x1338u);
    if (c->x[8] != 0) { goto L_184adb8; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184adb4ull; f_184ba40(c);
    g_ld64_u(c, 0x12a8u);
L_184adb8:;
    g_ld64_u(c, 0x16a9u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    c->x[9] = (uint64_t)(c->x[9] + c->x[24]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_184adf0; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184adf0ull; f_184ba40(c);
L_184adf0:;
    g_ld64_u(c, 0xeaau);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] << ((uint32_t)c->x[23] & 31));
    g_addsub_rs(c, 0x1e15fu);
    if (COND_HI(c)) { goto L_184ae0c; }
    g_addi64(c, 0x232au);
    g_st64_u(c, 0xeaau);
L_184ae0c:;
    g_ld64_u(c, 0xaaau);
    g_ld64_u(c, 0x16abu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    g_ldst_x(c, 0x1a614au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[8] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_st8_u(c, 0x288u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_184ae34:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_184ae4c(Cpu *c) {
    FN_ENTER(0x184ae4cull);
L_184ae4c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe76u);
    g_ld32_u(c, 0x2277u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    c->x[9] = (uint64_t)((c->x[9] & 0x0ull) | (((c->x[9] & 0x7ull) | (ROR64(c->x[22], 61) & 0xfffffffffffffff8ull)) & 0xffffffffffffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[23]);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_ld64_u(c, 0x1669u);
    g_mov64(c, 0x34u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_184ae9c; }
    g_st8_u(c, 0x2278u);
    goto L_184af48;
L_184ae9c:;
    g_ld64_u(c, 0xa75u);
    g_ld64_u(c, 0x12a8u);
    if (c->x[8] != 0) { goto L_184aeb8; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184aeb4ull; f_184ba40(c);
    g_ld64_u(c, 0x12a8u);
L_184aeb8:;
    g_ld64_u(c, 0x16a9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[22]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_184aee8; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184aee8ull; f_184ba40(c);
L_184aee8:;
    g_ld64_u(c, 0xea9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] << ((uint32_t)c->x[23] & 31));
    g_addsub_rs(c, 0x1d93fu);
    if (COND_HI(c)) { goto L_184af00; }
    g_addi64(c, 0x12c9u);
    g_st64_u(c, 0xea9u);
L_184af00:;
    g_ld64_u(c, 0xaa9u);
    g_ld64_u(c, 0x16aau);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_ldst_x(c, 0x1a5929u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x20ffe8u);
    g_st8_u(c, 0x288u);
    g_ld32_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_184af40; }
    g_ld64_u(c, 0xe69u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x2268u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0xe69u);
L_184af40:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2268u);
L_184af48:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_184af5c(Cpu *c) {
    FN_ENTER(0x184af5cull);
L_184af5c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1668u);
    g_ld64_u(c, 0xa60u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] & 0x7ull);
    g_mov64(c, 0x55u);
    g_st64_u(c, 0xe69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] ^ 0x7u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_st32_u(c, 0x226au);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 3));
    g_mov64(c, 0x34u);
    g_ldp64_d(c, 0x90149u);
    g_addi64(c, 0x1108u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CS(c)) { goto L_184afd8; }
    c->x[12] = (uint64_t)(ROR64(c->x[11], 1) & 0x7fffffffffffffffull);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_LS(c)) { goto L_184afd0; }
    c->x[1] = (uint64_t)(c->x[12] + c->x[9]);
    goto L_184afd4;
L_184afd0:;
    c->x[1] = (uint64_t)(c->x[10] + c->x[8]);
L_184afd4:;
    c->x[30] = 0x184afd8ull; f_184ba40(c);
L_184afd8:;
    g_ld32_u(c, 0x2268u);
    g_addsub_is(c, 0xe91fu);
    if (COND_NE(c)) { goto L_184b064; }
    g_ld64_u(c, 0xe68u);
    c->x[22] = (uint64_t)(ROR64(c->x[21], 3) & 0x1fffffffffffffffull);
    if (c->x[22] == 0) { goto L_184b04c; }
    g_ld64_u(c, 0xa77u);
    g_ldp64_d(c, 0x75c09u);
    g_addsub_is(c, 0x251fu);
    g_csel(c, 0x82138u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[22]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) (void)subs64(c, c->x[24], c->x[9]); else c->nzcv = 0x20000000ull;
    g_csel(c, 0xc2519u);
    g_ld64_u(c, 0x16e8u);
    c->x[1] = (uint64_t)(c->x[25] + c->x[8]);
    c->x[30] = 0x184b01cull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x184b028ull; f_184ba40(c);
    g_ld64_u(c, 0xae8u);
    g_ld64_u(c, 0x16e9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0xef9u);
    hle_memcpy(c);
    g_ld64_u(c, 0xe68u);
L_184b04c:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0x1668u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[22] << 3));
    g_st64_u(c, 0x1668u);
    goto L_184b098;
L_184b064:;
    g_addsub_is(c, 0x10ebfu);
    if (COND_CS(c)) { goto L_184b074; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_184b098;
L_184b074:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x8u);
L_184b07c:;
    g_ldst_x(c, 0x1a5a81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184b088ull; f_184a8b0(c);
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_184b07c; }
L_184b098:;
    c->x[21] = (uint64_t)(c->x[21] & 0x7ull);
    if (c->x[21] == 0) { goto L_184b0d0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_184b0d0; }
    g_ldst_x(c, 0x1a5a94u);
    c->x[22] = (uint32_t)(0u | 0x80u);
L_184b0b0:;
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[22] & (uint32_t)c->x[20])));
    g_csel(c, 0x207fe1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184b0c0ull; f_184aaf8(c);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[22], 1) & 0x7fffffffu);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184b0b0; }
L_184b0d0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_184b0e8(Cpu *c) {
    FN_ENTER(0x184b0e8ull);
L_184b0e8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe88u);
    g_ld32_u(c, 0x2289u);
    g_mov64(c, 0x56u);
    c->x[10] = (uint32_t)(0u | 0x7u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    c->x[10] = (uint64_t)(c->x[11] + (uint64_t)(uint32_t)c->x[10]);
    g_ld64_u(c, 0x168bu);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LS(c)) { goto L_184b13c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2288u);
    goto L_184b228;
L_184b13c:;
    g_addsub_is(c, 0xe93fu);
    if (COND_NE(c)) { goto L_184b17c; }
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0xd2bu);
    c->x[21] = (uint64_t)(ROR64(c->x[22], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[8] + c->x[21]);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LS(c)) { goto L_184b18c; }
    c->x[0] = (uint64_t)(0x1cef000ull);
    c->x[2] = (uint32_t)(0xe0000000u);
    g_addi64(c, 0xffa000u);
    c->x[1] = (uint32_t)(0xe8u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x19u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184b178ull; f_183dde0(c);
    goto L_184b1a8;
L_184b17c:;
    g_addsub_is(c, 0x10edfu);
    if (COND_CS(c)) { goto L_184b1b8; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_184b1dc;
L_184b18c:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
L_184b1a8:;
    g_ld64_u(c, 0xe88u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_st64_u(c, 0xe88u);
    goto L_184b1dc;
L_184b1b8:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x8u);
L_184b1c0:;
    c->x[1] = (uint64_t)(c->x[19] + c->x[21]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184b1ccull; f_184acd4(c);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_184b1c0; }
L_184b1dc:;
    c->x[22] = (uint64_t)(c->x[22] & 0x7ull);
    if (c->x[22] == 0) { goto L_184b228; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_184b224; }
    c->x[24] = (uint32_t)(0u | 0x80u);
L_184b1f4:;
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x184b204ull; f_184ae4c(c);
    g_ld8_u(c, 0x33e8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x63e8u);
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[24], 1) & 0x7fu);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[23]);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184b1f4; }
L_184b224:;
    g_ldst_x(c, 0x185677u);
L_184b228:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_184b240(Cpu *c) {
    FN_ENTER(0x184b240ull);
L_184b240:;
    c->x[8] = (uint64_t)(0ull + c->x[2] * c->x[3]);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    TAIL_CALL(f_184af5c(c));
}
void f_184b24c(Cpu *c) {
    FN_ENTER(0x184b24cull);
L_184b24c:;
    c->x[8] = (uint64_t)(0ull + c->x[2] * c->x[3]);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    TAIL_CALL(f_184b0e8(c));
}
void f_184b258(Cpu *c) {
    FN_ENTER(0x184b258ull);
L_184b258:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_addi64(c, 0xc3e1u);
    g_ld64_u(c, 0xe88u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x184b284ull; f_184af5c(c);
    g_ld64_u(c, 0xe88u);
    if (c->x[8] == 0) { goto L_184b2a4; }
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0x168au);
    c->x[1] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184b2a4ull; f_184af5c(c);
L_184b2a4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_184b2b8(Cpu *c) {
    FN_ENTER(0x184b2b8ull);
L_184b2b8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x184b2d8ull; f_184b370(c);
    g_ld32_u(c, 0xfe8u);
    g_ld64_u(c, 0xe6au);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 29) & 0xfffffff8u);
    g_ld32_u(c, 0x226bu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[12] = (uint32_t)(0u | 0x7u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[9] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[9]);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { goto L_184b314; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_184b35c;
L_184b314:;
    g_ld8_u(c, 0x2269u);
    if ((uint32_t)c->x[9] != 0) { goto L_184b35c; }
    if ((uint32_t)c->x[8] == 0) { goto L_184b354; }
    g_ld64_u(c, 0x1689u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184b330ull; f_184ba40(c);
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x1689u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld32_u(c, 0xfe8u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184b34cull; f_184b0e8(c);
    g_ld32_u(c, 0xfe8u);
    goto L_184b358;
L_184b354:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_184b358:;
    g_st64_u(c, 0xe88u);
L_184b35c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_184b370(Cpu *c) {
    FN_ENTER(0x184b370ull);
L_184b370:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe68u);
    g_ld32_u(c, 0x2269u);
    c->x[11] = (uint32_t)(0u | 0x7u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    c->x[10] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[11]);
    g_ld64_u(c, 0x166bu);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x2014au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LS(c)) { goto L_184b3b8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_184b450;
L_184b3b8:;
    g_addsub_is(c, 0xe93fu);
    if (COND_NE(c)) { goto L_184b3f4; }
    g_ld64_u(c, 0xa69u);
    g_ld64_u(c, 0xd2bu);
    g_addi64(c, 0x410au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LS(c)) { goto L_184b428; }
    c->x[0] = (uint64_t)(0x1cef000ull);
    c->x[2] = (uint32_t)(0xe0000000u);
    g_addi64(c, 0xffa000u);
    c->x[1] = (uint32_t)(0xe8u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x19u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184b3f0ull; f_183dde0(c);
    goto L_184b444;
L_184b3f4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x184b400ull; f_184acd4(c);
    g_addi64(c, 0x1281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184b40cull; f_184acd4(c);
    g_addi64(c, 0x2281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184b418ull; f_184acd4(c);
    g_addi64(c, 0x3281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184b424ull; f_184acd4(c);
    goto L_184b450;
L_184b428:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
L_184b444:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0xe68u);
L_184b450:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184b460(Cpu *c) {
    FN_ENTER(0x184b460ull);
L_184b460:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_addi64(c, 0xc3e1u);
    g_ld64_u(c, 0xa95u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x184b484ull; f_184b370(c);
    g_ld32_u(c, 0xfe8u);
    g_ld64_u(c, 0xe6au);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 29) & 0xfffffff8u);
    g_ld32_u(c, 0x226bu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[12] = (uint32_t)(0u | 0x7u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[9] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[9]);
    g_ld64_u(c, 0x166au);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { goto L_184b4c0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_184b508;
L_184b4c0:;
    g_ld8_u(c, 0x2269u);
    if ((uint32_t)c->x[9] != 0) { goto L_184b508; }
    if ((uint32_t)c->x[8] == 0) { goto L_184b500; }
    g_ld64_u(c, 0x16a9u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184b4dcull; f_184ba40(c);
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x16a9u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld32_u(c, 0xfe8u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184b4f8ull; f_184b0e8(c);
    g_ld32_u(c, 0xfe8u);
    goto L_184b504;
L_184b500:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_184b504:;
    g_st64_u(c, 0xea8u);
L_184b508:;
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0xd08u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_st64_u(c, 0x1688u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_184b52c(Cpu *c) {
    FN_ENTER(0x184b52cull);
L_184b52c:;
    c->x[8] = (uint64_t)(0x25d8000ull);
    g_ld64_u(c, 0x7a500u);
    return;
}
void f_184b538(Cpu *c) {
    FN_ENTER(0x184b538ull);
L_184b538:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x74c3fu);
    g_st64_u(c, 0x167fu);
    g_st8_u(c, 0xc262u);
    c->x[30] = 0x184b558ull; f_184b56c(c);
    g_st64_u(c, 0xa60u);
    g_ldst_s(c, 0x31067fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_184b56c(Cpu *c) {
    FN_ENTER(0x184b56cull);
L_184b56c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 22, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2c8u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x802b7u);
    if ((uint32_t)c->x[8] == 0) { goto L_184b5d8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184b5b4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184b5d8; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184b628; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x78117u);
L_184b5d8:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_184b66c; }
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184b620; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184b5f8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184b620; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184b644; }
    g_ldst_x(c, 0x5ba128u);
    g_ld64_u(c, 0x3d00u);
    goto L_184b660;
L_184b620:;
    g_ld64_u(c, 0x42a0u);
    goto L_184b660;
L_184b628:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184b640ull; f_183dde0(c);
    goto L_184b66c;
L_184b644:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184b65cull; f_183dde0(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_184b660:;
    c->x[30] = 0x184b664ull; f_183eed4(c);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_CS(c)) { goto L_184b680; }
L_184b66c:;
    g_ld8_u(c, 0xc288u);
    c->x[9] = (uint32_t)(0xfbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_st8_u(c, 0xc288u);
    goto L_184b684;
L_184b680:;
    g_ld8_u(c, 0xc288u);
L_184b684:;
    if (((c->x[8] >> 2) & 1) != 0) { goto L_184b6a0; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_183e548(c));
L_184b6a0:;
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184b6e0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184b6b8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184b6e0; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184b6e8; }
    g_ldst_x(c, 0x5ba128u);
    g_ld64_u(c, 0x3d00u);
    goto L_184b704;
L_184b6e0:;
    g_ld64_u(c, 0x42a0u);
    goto L_184b704;
L_184b6e8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184b700ull; f_183dde0(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_184b704:;
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_183f064(c));
}
void f_184b71c(Cpu *c) {
    FN_ENTER(0x184b71cull);
L_184b71c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 9, 0x25fbee0u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8288u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x289u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[9]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0x329fu);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x1261u);
    g_st64_u(c, 0x1281u);
    g_st8_u(c, 0xc29fu);
    c->x[30] = 0x184b770ull; f_184b56c(c);
    g_st64_u(c, 0xa80u);
    g_ld64_u(c, 0xe68u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0xe88u);
    g_st64_u(c, 0x169fu);
    c->x[30] = 0x184b78cull; f_1847f08(c);
    g_ld32_u(c, 0x3268u);
    c->x[9] = (uint32_t)(0xfbu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st8_u(c, 0xc289u);
    g_st8_u(c, 0xc68au);
    g_st8_u(c, 0xca88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184b7b8(Cpu *c) {
    FN_ENTER(0x184b7b8ull);
L_184b7b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 9, 0x25fbee0u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x826au);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x269u);
    stl32(c, c->x[10], c->x[8]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x167fu);
    g_addi64(c, 0x10108u);
    g_st8_u(c, 0x327fu);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x184b808ull; f_184206c(c);
    g_st8_u(c, 0xc27fu);
    if (c->x[0] == 0) { goto L_184b83c; }
    c->x[1] = (uint64_t)(ROR64(c->x[0], 1) & 0x7fffffffffffffffull);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x74c21u);
    c->x[30] = 0x184b820ull; f_184b56c(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x1262u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x184b838ull; f_1842b20(c);
    goto L_184b844;
L_184b83c:;
    g_stp64_d(c, 0x74fffu);
    g_st64_u(c, 0xa7fu);
L_184b844:;
    g_ldst_s(c, 0x31067fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184b854(Cpu *c) {
    FN_ENTER(0x184b854ull);
L_184b854:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7d108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x184b87cull; f_183e58c(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_184b898(Cpu *c) {
    FN_ENTER(0x184b898ull);
L_184b898:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7d108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x184b8c0ull; f_183e58c(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_184b8e0(Cpu *c) {
    FN_ENTER(0x184b8e0ull);
L_184b8e0:;
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0x1409u);
    g_st64_u(c, 0x1401u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xc08u);
    return;
}
void f_184b8fc(Cpu *c) {
    FN_ENTER(0x184b8fcull);
L_184b8fc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_CS(c)) { goto L_184ba2c; }
    g_ld64_r(c, 22, 0x25fb1d0u);
    g_addsub_is(c, 0xc1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_csel(c, 0x80114u);
    g_ld8_u(c, 0x2c8u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x802b7u);
    if ((uint32_t)c->x[8] == 0) { goto L_184b978; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184b954ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184b978; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184b9d0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x78117u);
L_184b978:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_184b9c0; }
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184b9c8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184b998ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184b9c8; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184b9f0; }
    g_ldst_x(c, 0x5ba128u);
    g_ld64_u(c, 0x3d00u);
    goto L_184ba0c;
L_184b9c0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_184ba14;
L_184b9c8:;
    g_ld64_u(c, 0x42a0u);
    goto L_184ba0c;
L_184b9d0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184b9e8ull; f_183dde0(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_184ba14;
L_184b9f0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184ba08ull; f_183dde0(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_184ba0c:;
    g_mov64(c, 0x261u);
    c->x[30] = 0x184ba14ull; f_183eeec(c);
L_184ba14:;
    g_addsub_rs(c, 0x1cc1fu);
    g_csel(c, 0x98288u);
L_184ba1c:;
    g_mov64(c, 0x100u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_184ba1c; }
L_184ba2c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_184ba40(Cpu *c) {
    FN_ENTER(0x184ba40ull);
L_184ba40:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1268u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_184bac4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x184ba70ull; f_184b56c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] != 0) { goto L_184ba98; }
    g_ld8_u(c, 0xc268u);
    c->x[9] = (uint32_t)(0xfbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_st8_u(c, 0xc268u);
    c->x[30] = 0x184ba94ull; f_184b56c(c);
    g_mov64(c, 0x15u);
L_184ba98:;
    g_ld64_u(c, 0x1262u);
    g_ld64_u(c, 0xa61u);
    g_mov64(c, 0x2a0u);
    g_addsub_rs(c, 0x1d05fu);
    if (COND_CC(c)) { goto L_184bab0; }
    g_mov64(c, 0x282u);
L_184bab0:;
    hle_memcpy(c);
    g_ld64_u(c, 0xa60u);
    c->x[30] = 0x184babcull; f_183e58c(c);
    g_st64_u(c, 0x1274u);
    g_st64_u(c, 0xa75u);
L_184bac4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_184bad4(Cpu *c) {
    FN_ENTER(0x184bad4ull);
L_184bad4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0xc34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_184bb48; }
    g_ld64_u(c, 0x828u);
    g_ld64_u(c, 0x1429u);
    c->x[21] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldp64_d(c, 0x74c16u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[20]);
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0xc5917u);
    g_ld64_u(c, 0x1668u);
    c->x[1] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[30] = 0x184bb1cull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184bb28ull; f_184ba40(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x1669u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0xe77u);
    hle_memcpy(c);
L_184bb48:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_184bb60(Cpu *c) {
    FN_ENTER(0x184bb60ull);
L_184bb60:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe69u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[1]);
    g_ldp64_d(c, 0x94d00u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[30] = 0x184bb88ull; f_184b8fc(c);
    g_ld64_u(c, 0x1268u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_LS(c)) { goto L_184bbd4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x184bba4ull; f_184b56c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_184bbdc; }
    g_ld64_u(c, 0xa61u);
    g_ld64_u(c, 0x1262u);
    g_mov64(c, 0x2a0u);
    hle_memcpy(c);
    g_ld64_u(c, 0xa60u);
    c->x[30] = 0x184bbc4ull; f_183e58c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1274u);
    g_st64_u(c, 0xa75u);
    goto L_184bbe0;
L_184bbd4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_184bbe0;
L_184bbdc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_184bbe0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_184bbf0(Cpu *c) {
    FN_ENTER(0x184bbf0ull);
L_184bbf0:;
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x829u);
    g_st64_u(c, 0x809u);
    g_st64_u(c, 0x828u);
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xc29u);
    g_st64_u(c, 0xc09u);
    g_st64_u(c, 0xc28u);
    g_ld64_u(c, 0x1008u);
    g_ld64_u(c, 0x1029u);
    g_st64_u(c, 0x1009u);
    g_st64_u(c, 0x1028u);
    g_ld64_u(c, 0x1408u);
    g_ld64_u(c, 0x1429u);
    g_st64_u(c, 0x1409u);
    g_st64_u(c, 0x1428u);
    g_ld8_u(c, 0xc008u);
    g_ld8_u(c, 0xc029u);
    g_st8_u(c, 0xc009u);
    g_st8_u(c, 0xc028u);
    g_ld8_u(c, 0xc408u);
    g_ld8_u(c, 0xc429u);
    g_st8_u(c, 0xc409u);
    g_st8_u(c, 0xc428u);
    g_ld8_u(c, 0xc808u);
    g_ld8_u(c, 0xc829u);
    g_st8_u(c, 0xc809u);
    g_st8_u(c, 0xc828u);
    return;
}
void f_184bc64(Cpu *c) {
    FN_ENTER(0x184bc64ull);
L_184bc64:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x54e8au);
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[12] = (uint64_t)(ROR64(c->x[20], 2) & 0x3fffffffffffffffull);
    if (c->x[12] == 0) { goto L_184bca4; }
    g_addi64(c, 0x158du);
    c->x[11] = (uint64_t)(ROR64(c->x[20], 2) & 0x3ull);
    g_addsub_is(c, 0x6dbfu);
    if (COND_CS(c)) { goto L_184bcb4; }
    c->x[13] = (uint32_t)(0u | 0u);
    goto L_184bce0;
L_184bca4:;
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_184bd10;
L_184bcb4:;
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[14] = (uint64_t)(c->x[11] - c->x[12]);
L_184bcbc:;
    g_ldp32_d(c, 0x1260fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[13]);
    g_ldp32_d(c, 0x5260fu);
    g_addi64(c, 0x10129u);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[13]);
    g_addi64(c, 0x41ceu);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_184bcbc; }
L_184bce0:;
    c->x[12] = (uint64_t)(c->x[8] + (c->x[12] << 2));
    if (c->x[11] == 0) { goto L_184bcfc; }
    c->x[11] = (uint64_t)(0ull - c->x[11]);
L_184bcec:;
    g_ldst_s(c, 0x4592eu);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    g_addi64(c, 0x116bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_184bcec; }
L_184bcfc:;
    c->x[9] = (uint64_t)(c->x[10] + c->x[12]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[13], 24) & 0xffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] & 0xffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[13], 8) & 0xffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffu);
L_184bd10:;
    c->x[15] = (uint64_t)(c->x[20] & 0x3ull);
    if (c->x[15] == 0) { goto L_184bd50; }
    c->x[14] = (uint64_t)(c->x[20] & 0x1ull);
    g_addsub_is(c, 0x2dffu);
    if (COND_EQ(c)) { goto L_184bd44; }
    c->x[15] = (uint64_t)(c->x[14] - c->x[15]);
L_184bd28:;
    g_ld8_u(c, 0x130u);
    g_ld8_u(c, 0x531u);
    g_addi64(c, 0x2129u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)((uint64_t)(uint8_t)c->x[1]));
    c->x[1] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[16]);
    g_addi64(c, 0x21efu);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_184bd28; }
L_184bd44:;
    if (c->x[14] == 0) { goto L_184bd50; }
    g_ld8_u(c, 0x129u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((uint64_t)(uint8_t)c->x[1]));
L_184bd50:;
    c->x[9] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[1]);
    g_st8_u(c, 0x33e9u);
    g_addi64(c, 0x1289u);
    g_ld64_u(c, 0x1260u);
    g_addsub_rs(c, 0x1d13fu);
    g_csel(c, 0x2cd295u);
    c->x[1] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[30] = 0x184bd7cull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184bd88ull; f_184ba40(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x1669u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe75u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_184bdb8(Cpu *c) {
    FN_ENTER(0x184bdb8ull);
L_184bdb8:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0xc08u);
    return;
}
void f_184bdc8(Cpu *c) {
    FN_ENTER(0x184bdc8ull);
L_184bdc8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe88u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_184be3c; }
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0x168au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x1501u);
    g_addi64(c, 0xc3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x5512bu);
    g_ld64_u(c, 0x168cu);
    g_ld8_u(c, 0x33e8u);
    g_addi64(c, 0x152au);
    c->x[9] = (uint64_t)(c->x[11] + c->x[12]);
    c->x[15] = (uint64_t)(ROR64(c->x[10], 2) & 0x3fffffffffffffffull);
    if (c->x[15] == 0) { goto L_184be44; }
    g_addi64(c, 0x15eeu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 2) & 0x3ull);
    g_addsub_is(c, 0x6ddfu);
    if (COND_CS(c)) { goto L_184be58; }
    c->x[14] = (uint32_t)(0u | 0u);
    goto L_184be84;
L_184be3c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_184bf0c;
L_184be44:;
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    goto L_184beb4;
L_184be58:;
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[16] = (uint64_t)(c->x[13] - c->x[15]);
L_184be60:;
    g_ldp32_d(c, 0x12651u);
    c->x[14] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[14]);
    g_ldp32_d(c, 0x52651u);
    g_addi64(c, 0x10129u);
    c->x[14] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[14]);
    g_addi64(c, 0x4210u);
    if (c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_184be60; }
L_184be84:;
    c->x[12] = (uint64_t)(c->x[12] + (c->x[15] << 2));
    if (c->x[13] == 0) { goto L_184bea0; }
    c->x[13] = (uint64_t)(0ull - c->x[13]);
L_184be90:;
    g_ldst_s(c, 0x4592fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    g_addi64(c, 0x11adu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_184be90; }
L_184bea0:;
    c->x[9] = (uint64_t)(c->x[11] + c->x[12]);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[14], 24) & 0xffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] & 0xffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[14], 8) & 0xffu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 16) & 0xffu);
L_184beb4:;
    c->x[15] = (uint64_t)(c->x[10] & 0x3ull);
    if (c->x[15] == 0) { goto L_184bef4; }
    c->x[10] = (uint64_t)(c->x[10] & 0x1ull);
    g_addsub_is(c, 0x2dffu);
    if (COND_EQ(c)) { goto L_184bee8; }
    c->x[15] = (uint64_t)(c->x[10] - c->x[15]);
L_184becc:;
    g_ld8_u(c, 0x130u);
    g_ld8_u(c, 0x531u);
    g_addi64(c, 0x2129u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)((uint64_t)(uint8_t)c->x[19]));
    c->x[19] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[16]);
    g_addi64(c, 0x21efu);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_184becc; }
L_184bee8:;
    if (c->x[10] == 0) { goto L_184bef4; }
    g_ld8_u(c, 0x129u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((uint64_t)(uint8_t)c->x[19]));
L_184bef4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[13]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[19]);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    g_csel(c, 0x20ffe0u);
L_184bf0c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_184bf1c(Cpu *c) {
    FN_ENTER(0x184bf1cull);
L_184bf1c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbfe8u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x184bf44ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_184bfa0; }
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
    c->x[30] = 0x184bf98ull; f_184b56c(c);
    g_st64_u(c, 0xa80u);
    g_ldst_s(c, 0x31069fu);
L_184bfa0:;
    g_st8_u(c, 0x227fu);
    g_stp64_d(c, 0x54ff4u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184bfb4(Cpu *c) {
    FN_ENTER(0x184bfb4ull);
L_184bfb4:;
    g_st64_u(c, 0x801u);
    g_ld64_r(c, 8, 0x25fbfe8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x8028u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_184bff0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184bff4; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_184bff8;
L_184bff0:;
    c->excl_addr = ~0ull;
L_184bff4:;
    c->x[10] = (uint32_t)(0u | 0u);
L_184bff8:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_184c02c; }
L_184bffc:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_184c01c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184c020; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184c024;
L_184c01c:;
    c->excl_addr = ~0ull;
L_184c020:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184c024:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_184bffc; }
L_184c02c:;
    g_st8_u(c, 0x201fu);
    g_st64_u(c, 0xc1fu);
    return;
}
void f_184c038(Cpu *c) {
    FN_ENTER(0x184c038ull);
L_184c038:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7f508u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_184c084; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184c088; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184c08c;
L_184c084:;
    c->excl_addr = ~0ull;
L_184c088:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184c08c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_184c0c0; }
L_184c090:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_184c0b0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_184c0b4; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_184c0b8;
L_184c0b0:;
    c->excl_addr = ~0ull;
L_184c0b4:;
    c->x[12] = (uint32_t)(0u | 0u);
L_184c0b8:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_184c090; }
L_184c0c0:;
    if ((uint32_t)c->x[9] != 0) { goto L_184c0e0; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_184c0e0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184c0e0u);
L_184c0e0:;
    g_st64_u(c, 0xa7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_184c0f0(Cpu *c) {
    FN_ENTER(0x184c0f0ull);
L_184c0f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7f508u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_184c13c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184c140; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184c144;
L_184c13c:;
    c->excl_addr = ~0ull;
L_184c140:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184c144:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_184c178; }
L_184c148:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_184c168; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_184c16c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_184c170;
L_184c168:;
    c->excl_addr = ~0ull;
L_184c16c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_184c170:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_184c148; }
L_184c178:;
    if ((uint32_t)c->x[9] != 0) { goto L_184c198; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_184c198; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184c198u);
L_184c198:;
    g_st64_u(c, 0xa7fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_184c1ac(Cpu *c) {
    FN_ENTER(0x184c1acull);
L_184c1ac:;
    g_ld64_u(c, 0x808u);
    g_ld8_u(c, 0xc109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x4u);
    g_st64_u(c, 0xd1fu);
    g_st64_u(c, 0x151fu);
    g_ldst_s(c, 0x31051fu);
    g_st8_u(c, 0xc109u);
    g_st8_u(c, 0x201fu);
    g_st64_u(c, 0xc1fu);
    return;
}
void f_184c1d4(Cpu *c) {
    FN_ENTER(0x184c1d4ull);
L_184c1d4:;
    g_ld64_u(c, 0x808u);
    g_ldp64_d(c, 0x92149u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_rs(c, 0x1853fu);
    if (COND_CS(c)) { goto L_184c1f0; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_184c1f0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xd01u);
    return;
}
void f_184c1fc(Cpu *c) {
    FN_ENTER(0x184c1fcull);
L_184c1fc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if (c->x[19] == 0) { goto L_184c268; }
    g_ld64_u(c, 0x815u);
    g_ldp64_d(c, 0x75416u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[19]);
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0xc5917u);
    g_ld64_u(c, 0x16a8u);
    c->x[1] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[30] = 0x184c23cull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184c248ull; f_184ba40(c);
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x16a9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0xeb7u);
    hle_memcpy(c);
L_184c268:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_184c280(Cpu *c) {
    FN_ENTER(0x184c280ull);
L_184c280:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x54d28u);
    g_ld64_u(c, 0xd0au);
    g_mov64(c, 0x54u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CS(c)) { goto L_184c2bc; }
    g_st8_u(c, 0x2275u);
    g_mov64(c, 0x174u);
    c->x[21] = (uint32_t)(0u | 0u);
L_184c2bc:;
    if (c->x[20] == 0) { goto L_184c318; }
    c->x[11] = (uint64_t)(c->x[9] + c->x[20]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_LS(c)) { goto L_184c2ec; }
    c->x[0] = (uint64_t)(0x1cef000ull);
    c->x[2] = (uint32_t)(0xe0000000u);
    g_addi64(c, 0xffa000u);
    c->x[1] = (uint32_t)(0xe8u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x19u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184c2e8ull; f_183dde0(c);
    goto L_184c30c;
L_184c2ec:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
L_184c30c:;
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20]);
    g_st64_u(c, 0xe68u);
L_184c318:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_184c32c(Cpu *c) {
    FN_ENTER(0x184c32cull);
L_184c32c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffffffffffull);
    g_st8_u(c, 0x27e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffffffffffull);
    g_st8_u(c, 0x2be9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 24) & 0xffffffffffull);
    g_st8_u(c, 0x2fe9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x33e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    g_st8_u(c, 0x23e8u);
    g_st8_u(c, 0x37e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 56) & 0xffull);
    g_st8_u(c, 0x3be9u);
    g_st8_u(c, 0x3fe8u);
    g_ld64_u(c, 0x813u);
    g_ldp64_d(c, 0x74c14u);
    g_addi64(c, 0x8288u);
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0xc5115u);
    g_ld64_u(c, 0x1668u);
    c->x[1] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[30] = 0x184c39cull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184c3a8ull; f_184ba40(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x1669u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_st64_u(c, 0xe75u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_184c3dc(Cpu *c) {
    FN_ENTER(0x184c3dcull);
L_184c3dc:;
    g_ldp64_d(c, 0x50109u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0xed5fu);
    if (COND_HI(c)) { goto L_184c404; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_184c404:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x8108u);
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
    g_st64_u(c, 0xc08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] | (c->x[11] << 48));
    c->x[9] = (uint64_t)(c->x[10] | (c->x[9] << 56));
    g_st64_u(c, 0x29u);
    return;
}
void f_184c468(Cpu *c) {
    FN_ENTER(0x184c468ull);
L_184c468:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0xc34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_184c4e0; }
    g_ld64_u(c, 0xa75u);
    g_ld64_u(c, 0x828u);
    g_ld64_u(c, 0x1429u);
    c->x[22] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldp64_d(c, 0x75417u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[20]);
    g_addsub_rs(c, 0x1dd1fu);
    g_csel(c, 0xc5d18u);
    g_ld64_u(c, 0x16a8u);
    c->x[1] = (uint64_t)(c->x[24] + c->x[8]);
    c->x[30] = 0x184c4b4ull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184c4c0ull; f_184ba40(c);
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x16a9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0xeb8u);
    hle_memcpy(c);
L_184c4e0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_184c4f8(Cpu *c) {
    FN_ENTER(0x184c4f8ull);
L_184c4f8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld8_u(c, 0x28u);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x33e8u);
    g_ld64_u(c, 0xa74u);
    g_ldp64_d(c, 0x75015u);
    g_addi64(c, 0x12a8u);
    g_addsub_rs(c, 0x1d51fu);
    g_ld64_u(c, 0x1688u);
    g_csel(c, 0x2cd6b6u);
    c->x[1] = (uint64_t)(c->x[22] + c->x[8]);
    c->x[30] = 0x184c538ull; f_184b8fc(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184c544ull; f_184ba40(c);
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x1689u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe96u);
    hle_memcpy(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_184c57c(Cpu *c) {
    FN_ENTER(0x184c57cull);
L_184c57c:;
    g_ldp64_d(c, 0x50109u);
    g_ld64_u(c, 0xd2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_184c5a0; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st8_u(c, 0x28u);
    return;
L_184c5a0:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_x(c, 0x1a2129u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xc08u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207fe8u);
    g_st8_u(c, 0x28u);
    return;
}
void f_184c5c8(Cpu *c) {
    FN_ENTER(0x184c5c8ull);
L_184c5c8:;
    g_ldst_s(c, 0x10cc1fu);
    g_st64_u(c, 0x41fu);
    g_ldst_s(c, 0x1f80c00u);
    return;
}
void f_184c5d8(Cpu *c) {
    FN_ENTER(0x184c5d8ull);
L_184c5d8:;
    g_ld64_u(c, 0x801u);
    g_addi64(c, 0x8008u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18569a8(c));
}
void f_184c5e8(Cpu *c) {
    FN_ENTER(0x184c5e8ull);
L_184c5e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184c608u);
    if (c->x[19] == 0) { goto L_184c624; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_184c624:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_184c630(Cpu *c) {
    FN_ENTER(0x184c630ull);
L_184c630:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8269u);
    g_addi64(c, 0x48274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[9], c->x[8]);
    g_ld64_r(c, 8, 0x25fbff0u);
    g_st8_u(c, 0x327fu);
    g_st32_u(c, 0x167fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xb4fffu);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x18268u);
    g_stp64_d(c, 0x74d08u);
    g_stp64_d(c, 0xf4fffu);
    c->x[30] = 0x184c694ull; f_1840d5c(c);
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_stp64_d(c, 0x1f4fffu);
    g_st32_u(c, 0x627fu);
    g_st64_u(c, 0x367fu);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x184c6b8ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x184c6c4ull; f_1840e48(c);
    g_st32_u(c, 0x127fu);
    g_st64_u(c, 0x427fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_184c6dc(Cpu *c) {
    FN_ENTER(0x184c6dcull);
L_184c6dc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbff0u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xead6u);
    g_ld8_u(c, 0x2c8u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_184c750; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184c72cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184c750; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184c7c0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_184c750:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_184c890; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_184c890; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_184c890; }
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_184c7a8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184c784ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184c7a8; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184c7dc; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_184c7a8:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_184c7f4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_184c7f4; }
    g_ld64_u(c, 0x914u);
    goto L_184c7f8;
L_184c7c0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184c7d8ull; f_183dde0(c);
    goto L_184c890;
L_184c7dc:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184c7f4ull; f_183dde0(c);
L_184c7f4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_184c7f8:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184c808u);
    g_ld32_u(c, 0x1668u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_184c820; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x184c820ull; f_184c958(c);
L_184c820:;
    g_ld32_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_184c880; }
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x282b6u);
    if ((uint32_t)c->x[8] == 0) { goto L_184c868; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184c844ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184c868; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184c940; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_184c868:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0x6261u);
    c->x[30] = 0x184c87cull; f_184d0cc(c);
    g_st32_u(c, 0x627fu);
L_184c880:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184c890u);
L_184c890:;
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_184c8a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184c8a4u);
    g_st64_u(c, 0x3e7fu);
L_184c8a8:;
    g_ld64_u(c, 0x1a60u);
    g_st64_u(c, 0x427fu);
    if (c->x[0] == 0) { goto L_184c8dc; }
    g_ld64_u(c, 0x1e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_184c8d8; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e68u);
L_184c8d8:;
    c->x[30] = 0x184c8dcull; f_183e58c(c);
L_184c8dc:;
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_184c920; }
    g_ldp64_d(c, 0x74c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x18274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x167fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_184c920; }
L_184c90c:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x184c914ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184c90c; }
L_184c920:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_184c940:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184c958ull; f_183dde0(c);
    TAIL_CALL(f_184c958(c));
}
void f_184c958(Cpu *c) {
    FN_ENTER(0x184c958ull);
L_184c958:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 22, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2c8u);
    g_ld64_u(c, 0xeef7u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x282f3u);
    if ((uint32_t)c->x[8] == 0) { goto L_184c9cc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184c9a8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184c9cc; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184c9e4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20113u);
L_184c9cc:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_184c9fc; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_184c9fc; }
    g_ld64_u(c, 0x913u);
    goto L_184ca00;
L_184c9e4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184c9fcull; f_183dde0(c);
L_184c9fc:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_184ca00:;
    g_ldst_s(c, 0x78de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184ca10u);
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x282f8u);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x37fffu);
    if ((uint32_t)c->x[8] == 0) { goto L_184ca58; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184ca34ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184ca58; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184cba4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_184ca58:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0x62a1u);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x184ca70ull; f_184d57c(c);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x184ca7cull; f_184d6dc(c);
    g_ldp64_d(c, 0x37d15u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_184cb48; }
    g_ld64_r(c, 24, 0x25fb1e0u);
L_184ca94:;
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x282f9u);
    if ((uint32_t)c->x[8] == 0) { goto L_184cacc; }
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x184caa8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184cacc; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184cba4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20119u);
L_184cacc:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd09u);
    g_ld32_u(c, 0x2a8u);
    g_ldst_s(c, 0x38dd2bu);
    if (c->x[11] == 0) { goto L_184cb30; }
    g_mov64(c, 0x12au);
L_184cae8:;
    g_ld32_u(c, 0x216cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_CS(c)) { goto L_184cb00; }
    g_ld64_u(c, 0x56bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_184cae8; }
    goto L_184cb0c;
L_184cb00:;
    g_mov64(c, 0x16au);
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_184cae8; }
L_184cb0c:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_184cb30; }
    g_ld32_u(c, 0x2149u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_HI(c)) { goto L_184cb30; }
    g_ld64_u(c, 0x1540u);
    if (c->x[0] == 0) { goto L_184cb30; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x184cb30ull; f_184c958(c);
L_184cb30:;
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x42b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184ca94; }
    g_ld64_u(c, 0x7e0u);
    goto L_184cb4c;
L_184cb48:;
    g_mov64(c, 0x2a0u);
L_184cb4c:;
    if (c->x[0] == 0) { goto L_184cb74; }
    g_addsub_rs(c, 0x182bfu);
    if (COND_EQ(c)) { goto L_184cb70; }
    g_addi64(c, 0x46a8u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_st64_u(c, 0xbe8u);
L_184cb70:;
    c->x[30] = 0x184cb74ull; f_183e58c(c);
L_184cb74:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184cb84u);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_184cba4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184cbbcull; f_183dde0(c);
    TAIL_CALL(f_184cbbc(c));
}
void f_184cbbc(Cpu *c) {
    FN_ENTER(0x184cbbcull);
L_184cbbc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x184cbd0ull; f_184c6dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_184cbe0(Cpu *c) {
    FN_ENTER(0x184cbe0ull);
L_184cbe0:;
    g_st64_u(c, 0x3401u);
    g_st32_u(c, 0x7002u);
    return;
}
void f_184cbec(Cpu *c) {
    FN_ENTER(0x184cbecull);
L_184cbec:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x28u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x184cc20ull; f_184cc2c(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_184cc2c(Cpu *c) {
    FN_ENTER(0x184cc2cull);
L_184cc2c:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x1bfbu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld64_r(c, 26, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x348u);
    g_ld64_u(c, 0xef39u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28337u);
    if ((uint32_t)c->x[8] == 0) { goto L_184ccac; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184cc88ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184ccac; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184ccc4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_184ccac:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_184ccdc; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_184ccdc; }
    g_ld64_u(c, 0x917u);
    goto L_184cce0;
L_184ccc4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184ccdcull; f_183dde0(c);
L_184ccdc:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_184cce0:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    c->x[27] = (uint32_t)(0x80010000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0x1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x184ccf8u);
    if ((uint32_t)c->x[20] == 0) { goto L_184cd18; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_NE(c)) { goto L_184cd38; }
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x1bfbu);
    c->x[30] = 0x184cd14ull; f_1840dd4(c);
    goto L_184cd38;
L_184cd18:;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x3c3e1u);
    g_addi64(c, 0x48278u);
    g_st32_u(c, 0x3ffbu);
    c->x[30] = 0x184cd2cull; f_1840d80(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x184cd38ull; f_1840e48(c);
L_184cd38:;
    g_ld32_u(c, 0x1668u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_184cda4; }
    g_ld32_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_184cda4; }
    g_ld8_u(c, 0x348u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_184cd8c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184cd68ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184cd8c; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184cf08; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_184cd8c:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld32_u(c, 0x6261u);
    c->x[30] = 0x184cda0ull; f_184d0cc(c);
    g_st32_u(c, 0x627fu);
L_184cda4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xaa9u);
    c->x[3] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xd08u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x6a9u);
    g_st64_u(c, 0x7e9u);
    g_ld64_u(c, 0x2a9u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x184cdd8u);
    g_st32_u(c, 0x1674u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_184cdec; }
    g_addi64(c, 0x48260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x184cdecull; f_1840e48(c);
L_184cdec:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x184cdfcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x2u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_184cee8; }
    g_ld64_u(c, 0x1276u);
    g_addi64(c, 0x18275u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_184ce48; }
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x8114u);
L_184ce20:;
    g_ld64_u(c, 0xec8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0xac8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xfe8u);
    rt_blr(c, 8, 0x184ce3cu);
    g_ld64_u(c, 0x6d6u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184ce20; }
L_184ce48:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184ce58u);
    g_ld8_u(c, 0x4268u);
    if (((c->x[8] >> 1) & 1) == 0) { goto L_184cee8; }
    g_addi64(c, 0x8268u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_184ce88; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184ce8c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184ce90;
L_184ce88:;
    c->excl_addr = ~0ull;
L_184ce8c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184ce90:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_184cec4; }
L_184ce94:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_184ceb4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_184ceb8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_184cebc;
L_184ceb4:;
    c->excl_addr = ~0ull;
L_184ceb8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_184cebc:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_184ce94; }
L_184cec4:;
    if ((uint32_t)c->x[9] != 0) { goto L_184cee8; }
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] != 0) { goto L_184cee8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184cee8u);
L_184cee8:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x1bfbu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
L_184cf08:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184cf20ull; f_183dde0(c);
    TAIL_CALL(f_184cf20(c));
}
void f_184cf20(Cpu *c) {
    FN_ENTER(0x184cf20ull);
L_184cf20:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x28u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x184cf54ull; f_184cc2c(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_184cf60(Cpu *c) {
    FN_ENTER(0x184cf60ull);
L_184cf60:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_184cfc8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184cfa4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184cfc8; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184d0b4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_184cfc8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd16u);
    g_ld32_u(c, 0x62d5u);
    g_addsub_is(c, 0x22bfu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x205508u);
    g_st32_u(c, 0x62c8u);
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x38def8u);
    if (c->x[24] == 0) { goto L_184d038; }
    g_addi64(c, 0x382d7u);
    goto L_184d004;
L_184cffc:;
    g_mov64(c, 0x317u);
    g_mov64(c, 0x118u);
L_184d004:;
    g_ld32_u(c, 0x2308u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CS(c)) { goto L_184d01c; }
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184cffc; }
    goto L_184d040;
L_184d01c:;
    g_addsub_rs(c, 0x1551fu);
    if (COND_CS(c)) { goto L_184d044; }
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x8dee8u);
    if (c->x[8] == 0) { goto L_184d044; }
    g_mov64(c, 0x118u);
    __asm__ volatile("" ::: "memory"); goto L_184d004;
L_184d038:;
    g_mov64(c, 0x2f8u);
    goto L_184d044;
L_184d040:;
    g_mov64(c, 0x317u);
L_184d044:;
    g_ld64_u(c, 0x2f4u);
    if (c->x[20] != 0) { goto L_184d098; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x184d054ull; f_183e548(c);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0x2295u);
    g_st64_u(c, 0x169fu);
    g_stp64_d(c, 0x153ffu);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xa98u);
    g_st64_u(c, 0x2f4u);
    g_ld64_u(c, 0x1ac8u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_184d084; }
    g_st64_u(c, 0x1ac8u);
    g_ld64_u(c, 0x2e1u);
L_184d084:;
    g_ld64_u(c, 0x1ec0u);
    c->x[30] = 0x184d08cull; f_1030558(c);
    g_ld64_u(c, 0x22c8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x22c8u);
L_184d098:;
    g_st64_u(c, 0x1693u);
    g_st32_u(c, 0x6275u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_184d0b4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184d0ccull; f_183dde0(c);
    TAIL_CALL(f_184d0cc(c));
}
void f_184d0cc(Cpu *c) {
    FN_ENTER(0x184d0ccull);
L_184d0cc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldst_s(c, 0x38dd00u);
    if (c->x[0] == 0) { goto L_184d130; }
    g_mov64(c, 0x115u);
    g_mov64(c, 0x9u);
L_184d0f8:;
    g_ld32_u(c, 0x212au);
    g_addsub_rs(c, 0x1515fu);
    if (COND_CS(c)) { goto L_184d110; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d0f8; }
    goto L_184d11c;
L_184d110:;
    g_mov64(c, 0x135u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d0f8; }
L_184d11c:;
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_184d130; }
    g_ld32_u(c, 0x22a9u);
    g_addsub_rs(c, 0x1513fu);
    if (COND_LS(c)) { goto L_184d134; }
L_184d130:;
    g_mov64(c, 0x115u);
L_184d134:;
    g_ld64_u(c, 0x6a9u);
    if (c->x[9] == 0) { goto L_184d14c; }
L_184d13c:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d13c; }
    goto L_184d178;
L_184d14c:;
    g_mov64(c, 0x2a9u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_184d178; }
L_184d160:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184d160; }
L_184d178:;
    g_ld64_u(c, 0x1a69u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { goto L_184d188; }
    g_st64_u(c, 0x1a68u);
L_184d188:;
    g_ld64_u(c, 0x2268u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x2268u);
    c->x[30] = 0x184d19cull; f_119c028(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184d1a4ull; f_183e58c(c);
    g_mov64(c, 0x276u);
    g_ldst_s(c, 0x50dec8u);
    if (c->x[8] == 0) { goto L_184d1d8; }
L_184d1b0:;
    g_ld32_u(c, 0x1d09u);
    g_addsub_rs(c, 0x1513fu);
    if (COND_HI(c)) { goto L_184d1cc; }
    if (COND_CS(c)) { goto L_184d1e0; }
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d1b0; }
    goto L_184d1d8;
L_184d1cc:;
    g_mov64(c, 0x116u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d1b0; }
L_184d1d8:;
    g_mov64(c, 0x2d5u);
    goto L_184d234;
L_184d1e0:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x115u);
    if (c->x[9] == 0) { goto L_184d214; }
    g_mov64(c, 0x115u);
L_184d1f0:;
    g_ld32_u(c, 0x1d2au);
    g_addsub_rs(c, 0x1515fu);
    if (COND_CS(c)) { goto L_184d208; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d1f0; }
    goto L_184d214;
L_184d208:;
    g_mov64(c, 0x135u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d1f0; }
L_184d214:;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_184d234; }
L_184d21c:;
    g_ld32_u(c, 0x1d09u);
    g_addsub_rs(c, 0x1513fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_184d214; }
    g_mov64(c, 0x116u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d21c; }
L_184d234:;
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_184d2b8; }
L_184d23c:;
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_184d254; }
L_184d244:;
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d244; }
    goto L_184d280;
L_184d254:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd14u);
    g_ld64_u(c, 0x289u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_184d280; }
L_184d268:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd14u);
    g_ld64_u(c, 0x28au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184d268; }
L_184d280:;
    g_ld64_u(c, 0x2668u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_184d290; }
    g_st64_u(c, 0x2674u);
L_184d290:;
    g_ldp64_d(c, 0x154d00u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x2e68u);
    c->x[30] = 0x184d2a4ull; f_119c028(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184d2acull; f_183e58c(c);
    g_addsub_rs(c, 0x1da9fu);
    g_mov64(c, 0x295u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184d23c; }
L_184d2b8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_184d2c8(Cpu *c) {
    FN_ENTER(0x184d2c8ull);
L_184d2c8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1668u);
    if ((uint32_t)c->x[8] == 0) { goto L_184d314; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_184d31c; }
    c->x[0] = (uint64_t)(0x1cf0000ull);
    c->x[2] = (uint32_t)(0xe0000000u);
    g_addi64(c, 0x39000u);
    c->x[1] = (uint32_t)(0xdbu);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xeu);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184d30cull; f_183dde0(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_184d3b4;
L_184d314:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_184d3b4;
L_184d31c:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x184d334ull; f_1840d80(c);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184d348ull; f_184cc2c(c);
    g_ld64_u(c, 0x1668u);
    g_st64_u(c, 0x427fu);
    if (c->x[8] == 0) { goto L_184d390; }
    g_ldp64_d(c, 0x74c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x18274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x167fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_184d390; }
L_184d37c:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x184d384ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184d37c; }
L_184d390:;
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_184d3a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184d3a4u);
    g_st64_u(c, 0x3e7fu);
L_184d3a8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x367fu);
    g_st32_u(c, 0x727fu);
L_184d3b4:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_184d3c8(Cpu *c) {
    FN_ENTER(0x184d3c8ull);
L_184d3c8:;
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
    if ((uint32_t)c->x[8] == 0) { goto L_184d430; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184d40cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184d430; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184d448; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_184d430:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_184d460; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_184d460; }
    g_ld64_u(c, 0x914u);
    goto L_184d464;
L_184d448:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184d460ull; f_183dde0(c);
L_184d460:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_184d464:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184d474u);
    g_ld32_u(c, 0x1668u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_184d490; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x184d48cull; f_184d2c8(c);
    goto L_184d49c;
L_184d490:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_184d4cc; }
L_184d49c:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x184d4b4ull; f_1840d80(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x184d4ccull; f_184cc2c(c);
L_184d4cc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184d4dcu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_184d4f4(Cpu *c) {
    FN_ENTER(0x184d4f4ull);
L_184d4f4:;
    TAIL_CALL(f_184d3c8(c));
}
void f_184d4f8(Cpu *c) {
    FN_ENTER(0x184d4f8ull);
L_184d4f8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x57u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x18276u);
    c->x[30] = 0x184d528ull; f_183e548(c);
    g_stp64_d(c, 0x502f5u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_184d548; }
    g_st64_u(c, 0x416u);
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_st64_u(c, 0xe60u);
    goto L_184d55c;
L_184d548:;
    g_st64_u(c, 0x16u);
    g_ld64_u(c, 0x1268u);
    g_st64_u(c, 0x408u);
    g_st64_u(c, 0x100u);
    g_st64_u(c, 0x1260u);
L_184d55c:;
    g_ld64_u(c, 0x1668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1668u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_184d57c(Cpu *c) {
    FN_ENTER(0x184d57cull);
L_184d57c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_ldp64_d(c, 0x14d28u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_184d5b8; }
    g_addi64(c, 0x452au);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x668u);
L_184d5b8:;
    g_ldst_s(c, 0x50de89u);
    if (c->x[9] == 0) { goto L_184d5e8; }
L_184d5c0:;
    g_ld32_u(c, 0x1d2au);
    g_addsub_rs(c, 0x1055fu);
    if (COND_HI(c)) { goto L_184d5dc; }
    if (COND_CS(c)) { goto L_184d5f0; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d5c0; }
    goto L_184d5e8;
L_184d5dc:;
    g_mov64(c, 0x134u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d5c0; }
L_184d5e8:;
    g_mov64(c, 0x295u);
    goto L_184d644;
L_184d5f0:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x135u);
    if (c->x[10] == 0) { goto L_184d624; }
    g_mov64(c, 0x135u);
L_184d600:;
    g_ld32_u(c, 0x1d4bu);
    g_addsub_rs(c, 0x1057fu);
    if (COND_CS(c)) { goto L_184d618; }
    g_ld64_u(c, 0x54au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d600; }
    goto L_184d624;
L_184d618:;
    g_mov64(c, 0x155u);
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d600; }
L_184d624:;
    g_ld64_u(c, 0x529u);
    if (c->x[9] == 0) { goto L_184d644; }
L_184d62c:;
    g_ld32_u(c, 0x1d2au);
    g_addsub_rs(c, 0x1055fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_184d624; }
    g_mov64(c, 0x134u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d62c; }
L_184d644:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { goto L_184d658; }
    goto L_184d6cc;
L_184d650:;
    g_ld64_u(c, 0x668u);
    g_mov64(c, 0x135u);
L_184d658:;
    g_ld64_u(c, 0xa69u);
    g_addi64(c, 0x202a1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_184d678; }
    g_ld32_u(c, 0x29u);
    g_ldst_s(c, 0x44909u);
    g_st64_u(c, 0x668u);
    goto L_184d680;
L_184d678:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x184d680ull; f_1857054(c);
L_184d680:;
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_184d698; }
L_184d688:;
    g_mov64(c, 0x109u);
    g_ld64_u(c, 0x128u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184d688; }
    goto L_184d6c4;
L_184d698:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_184d6c4; }
L_184d6ac:;
    g_ld64_u(c, 0x10au);
    g_mov64(c, 0x148u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184d6ac; }
L_184d6c4:;
    g_addsub_rs(c, 0x1d13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184d650; }
L_184d6cc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_184d6dc(Cpu *c) {
    FN_ENTER(0x184d6dcull);
L_184d6dc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1668u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_184d710; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_184d880;
L_184d710:;
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_184d770; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x2u);
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { goto L_184d748; }
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    g_addsub_is(c, 0x891fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x693fu);
    g_csel(c, 0x20ffe9u);
    if ((uint32_t)c->x[20] != 0) { goto L_184d880; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_184d880; }
L_184d748:;
    g_addi64(c, 0x8275u);
    c->x[9] = (uint64_t)(lda32(c, c->x[21]));
    c->x[8] = (uint64_t)(ldx32(c, c->x[21]));
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_184d778; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[21], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_184d77c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_184d780;
L_184d770:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_184d880;
L_184d778:;
    c->excl_addr = ~0ull;
L_184d77c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_184d780:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_184d7b4; }
L_184d784:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[21]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_184d7a4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    { uint32_t st = stx32(c, c->x[21], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_184d7a8; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_184d7ac;
L_184d7a4:;
    c->excl_addr = ~0ull;
L_184d7a8:;
    c->x[10] = (uint32_t)(0u | 0u);
L_184d7ac:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_184d784; }
L_184d7b4:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x147a1u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x184d7ccull; f_1840d80(c);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184d7e0ull; f_184cc2c(c);
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_184d7f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x184d7f4u);
L_184d7f4:;
    c->x[10] = (uint64_t)(lda32(c, c->x[21]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[21]));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_184d818; }
    { uint32_t st = stx32(c, c->x[21], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_184d81c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_184d820;
L_184d818:;
    c->excl_addr = ~0ull;
L_184d81c:;
    c->x[10] = (uint32_t)(0u | 0u);
L_184d820:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_184d854; }
L_184d824:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[21]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_184d844; }
    { uint32_t st = stx32(c, c->x[21], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_184d848; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184d84c;
L_184d844:;
    c->excl_addr = ~0ull;
L_184d848:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184d84c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_184d824; }
L_184d854:;
    if ((uint32_t)c->x[8] == 0) { goto L_184d860; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_184d880;
L_184d860:;
    g_ld8_u(c, 0x3268u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] != 0) { goto L_184d880; }
    g_ld64_u(c, 0x268u);
    g_st8_u(c, 0x3275u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184d880u);
L_184d880:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_184d898(Cpu *c) {
    FN_ENTER(0x184d898ull);
L_184d898:;
    TAIL_CALL(f_184d89c(c));
}
void f_184d89c(Cpu *c) {
    FN_ENTER(0x184d89cull);
L_184d89c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1668u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_184d968; }
    g_ldst_s(c, 0x1dc03bfu);
    g_ld64_r(c, 3, 0x25fbff8u);
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x207fe0u);
    g_addi64(c, 0x247a5u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x184d8ecull; f_184d994(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_184d900; }
    g_ldst_s(c, 0x1dc13a8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    goto L_184d980;
L_184d900:;
    c->x[1] = (uint32_t)(0xau);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x184d910ull; f_184128c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x184d918ull; f_183fd18(c);
    c->x[20] = (uint64_t)(0x1cf0000ull);
    c->x[22] = (uint64_t)(0x1cf0000ull);
    c->x[21] = (uint32_t)(0x1a4u);
    g_addi64(c, 0x39294u);
    g_addi64(c, 0xc92d6u);
L_184d92c:;
    g_ld32_u(c, 0x1668u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_184d95c; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x184d940ull; f_1841338(c);
    c->x[30] = 0x184d944ull; f_184db40(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x184d958ull; f_183fd24(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_184d92c; }
L_184d95c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x184d964ull; f_184131c(c);
    g_ld32_u(c, 0x1668u);
L_184d968:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    g_addsub_is(c, 0x693fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x891fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
L_184d980:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_184d994(Cpu *c) {
    FN_ENTER(0x184d994ull);
L_184d994:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x23fbu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_184d9d4; }
    c->x[30] = 0x184d9d0ull; f_18521b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_184d9dc; }
L_184d9d4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_184db08;
L_184d9dc:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28319u);
    if ((uint32_t)c->x[8] == 0) { goto L_184da2c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184da08ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184da2c; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184db28; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20119u);
L_184da2c:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x16119u);
    c->x[24] = (uint32_t)(0xe0000000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xcu);
    c->x[30] = 0x184da48ull; f_183f42c(c);
    g_addsub_rs(c, 0x1833fu);
    if (COND_NE(c)) { goto L_184da74; }
    c->x[0] = (uint64_t)(0x1cf0000ull);
    c->x[2] = (uint32_t)((uint32_t)c->x[24] + 0xeu);
    c->x[1] = (uint32_t)(0x65u);
    g_addi64(c, 0x368000u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184da68ull; f_183dde0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_st8_u(c, 0x268u);
    goto L_184db04;
L_184da74:;
    c->x[1] = (uint32_t)(0xau);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x184da84ull; f_184128c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x184da8cull; f_183fd18(c);
    c->x[25] = (uint64_t)(0x1cf0000ull);
    c->x[27] = (uint64_t)(0x1cf0000ull);
    c->x[26] = (uint32_t)(0x72u);
    g_addi64(c, 0x368339u);
    g_addi64(c, 0x3aa37bu);
L_184daa0:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 22, 0x184daacu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] ^ (uint32_t)c->x[20]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_184daf4; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x184dac0ull; f_1841338(c);
    c->x[30] = 0x184dac4ull; f_184db40(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x321u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_mov64(c, 0x363u);
    c->x[30] = 0x184dad8ull; f_183fd24(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_184daa0; }
    c->x[0] = 0x1cf0368ull;
    c->x[1] = (uint32_t)(0x75u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184daf4ull; f_183dde0(c);
L_184daf4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_addi64(c, 0x83e0u);
    g_st8_u(c, 0x268u);
    c->x[30] = 0x184db04ull; f_184131c(c);
L_184db04:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_184db08:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x23fbu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_addi64(c, 0xa03ffu);
    return;
L_184db28:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184db40ull; f_183dde0(c);
    TAIL_CALL(f_184db40(c));
}
void f_184db40(Cpu *c) {
    FN_ENTER(0x184db40ull);
L_184db40:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25fc000u);
    g_ld8_u(c, 0x108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_184db98; }
    g_ld64_r(c, 21, 0x25fb1d0u);
    g_ld8_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184dbb8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184db90ull; f_182ba38(c);
    g_ld32_u(c, 0x16u);
    goto L_184dbbc;
L_184db98:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_185421c(c));
L_184dbb8:;
    c->x[22] = (uint32_t)(0u | 0u);
L_184dbbc:;
    g_ld64_r(c, 20, 0x25fc008u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184dbd4u);
    g_ld64_r(c, 23, 0x25fb1d8u);
    g_ld64_u(c, 0x4ae8u);
    if (c->x[8] == 0) { goto L_184dbf8; }
    g_ldp64_d(c, 0x12109u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    goto L_184dbfc;
L_184dbf8:;
    c->x[24] = (uint32_t)(0u | 0u);
L_184dbfc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184dc0cu);
    g_ld64_r(c, 25, 0x25fb1e0u);
    c->x[26] = (uint32_t)(0u | 0u);
L_184dc18:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184dc28u);
    if ((uint32_t)c->x[26] == 0) { goto L_184dc4c; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184dc80; }
    g_ldst_x(c, 0x5ba128u);
    if (c->x[8] == 0) { goto L_184dc80; }
L_184dc4c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184dc5cu);
    g_ld8_u(c, 0x2a8u);
    g_st32_u(c, 0xffau);
    if ((uint32_t)c->x[8] == 0) { goto L_184dc74; }
    g_ld64_u(c, 0x320u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x184dc74ull; f_1843678(c);
L_184dc74:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x184dc7cull; f_185421c(c);
    goto L_184dc90;
L_184dc80:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184dc90u);
L_184dc90:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x1635fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_184dc18; }
    g_ld8_u(c, 0x2a8u);
    g_st32_u(c, 0xbf6u);
    if ((uint32_t)c->x[8] == 0) { goto L_184dcb4; }
    g_ld64_u(c, 0x320u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x184dcb4ull; f_1843678(c);
L_184dcb4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_184dcd0(Cpu *c) {
    FN_ENTER(0x184dcd0ull);
L_184dcd0:;
    g_ld32_u(c, 0x1008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    g_st32_u(c, 0x1008u);
    return;
}
void f_184dce0(Cpu *c) {
    FN_ENTER(0x184dce0ull);
L_184dce0:;
    g_ld32_u(c, 0x1008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xcu);
    g_addsub_is(c, 0x1091fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_184dcf4(Cpu *c) {
    FN_ENTER(0x184dcf4ull);
L_184dcf4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fc010u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x8268u);
    stl32(c, c->x[8], c->x[20]);
    g_addi64(c, 0x10128u);
    g_st8_u(c, 0x327fu);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x184dd3cull; f_18417d0(c);
    g_stp32_d(c, 0x114ff4u);
    g_st64_u(c, 0x167fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184dd50(Cpu *c) {
    FN_ENTER(0x184dd50ull);
L_184dd50:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x2bf5u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 8, 0x25fc018u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fc020u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_184dd90; }
    g_addi64(c, 0x38274u);
    goto L_184de30;
L_184dd90:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x184dd98ull; f_1840d5c(c);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x38274u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_184de30; }
L_184dda8:;
    g_ld64_u(c, 0x509u);
    if (c->x[9] == 0) { goto L_184ddc0; }
L_184ddb0:;
    g_mov64(c, 0x135u);
    g_ld64_u(c, 0x2a9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_184ddb0; }
    goto L_184ddec;
L_184ddc0:;
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x10dd35u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_184ddec; }
L_184ddd4:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd35u);
    g_ld64_u(c, 0x2abu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184ddd4; }
L_184ddec:;
    g_ldp64_d(c, 0xb7d2au);
    g_ld64_u(c, 0x13ebu);
    g_ld64_u(c, 0x1500u);
    g_stp64_d(c, 0x57d2au);
    g_mov64(c, 0x128u);
    g_mov64(c, 0x149u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0x117d09u);
    g_mov64(c, 0x168u);
    g_addi64(c, 0x383e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7ebu);
    g_st64_u(c, 0x1fe8u);
    c->x[30] = 0x184de24ull; f_184cc2c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184dda8; }
L_184de30:;
    g_ld64_u(c, 0x2a61u);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x184de3cull; f_18569fc(c);
    g_ld64_u(c, 0x281u);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x184de48ull; f_1856a48(c);
    g_ld64_r(c, 8, 0x25fc010u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_184de64; }
    g_st64_u(c, 0x167fu);
L_184de64:;
    g_addi64(c, 0x10260u);
    c->x[30] = 0x184de6cull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x2bf5u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_184de90(Cpu *c) {
    FN_ENTER(0x184de90ull);
L_184de90:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc010u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_184debc; }
    g_st64_u(c, 0x167fu);
L_184debc:;
    g_addi64(c, 0x10260u);
    c->x[30] = 0x184dec4ull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_184dee0(Cpu *c) {
    FN_ENTER(0x184dee0ull);
L_184dee0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x184def4ull; f_184dd50(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_184df04(Cpu *c) {
    FN_ENTER(0x184df04ull);
L_184df04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x184df10ull; f_184df1c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_184df1c(Cpu *c) {
    FN_ENTER(0x184df1cull);
L_184df1c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x184df3cull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_184dfd4; }
    c->x[1] = 0x1cf012aull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x184df54ull; f_18416c0(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0x8288u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[9]);
    g_st8_u(c, 0x329fu);
    g_st32_u(c, 0x329fu);
    g_stp64_d(c, 0x553ffu);
    g_st32_u(c, 0x3a9fu);
    g_st64_u(c, 0x2a9fu);
    g_st32_u(c, 0x4a9fu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x169fu);
    g_st8_u(c, 0x1629fu);
    g_st8_u(c, 0x16689u);
    g_st8_u(c, 0x829fu);
    g_st32_u(c, 0x5e9fu);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x10108u);
    g_stp32_d(c, 0x2153e9u);
    g_st64_u(c, 0x3a93u);
    g_st64_u(c, 0x288u);
    g_ld64_r(c, 8, 0x25fc030u);
    g_st32_u(c, 0x7a9fu);
    g_stp64_d(c, 0x1953e8u);
    g_ldst_s(c, 0x68ce74u);
    c->x[30] = 0x184dfd0ull; f_18418cc(c);
    goto L_184dfd8;
L_184dfd4:;
    g_ldst_s(c, 0x68ce7fu);
L_184dfd8:;
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d29u);
    g_ld32_u(c, 0x2129u);
    g_st32_u(c, 0x5d09u);
    g_st8_u(c, 0x1651fu);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_184e018; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184e01c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_184e020;
L_184e018:;
    c->excl_addr = ~0ull;
L_184e01c:;
    c->x[10] = (uint32_t)(0u | 0u);
L_184e020:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_184e054; }
L_184e024:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_184e044; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184e048; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184e04c;
L_184e044:;
    c->excl_addr = ~0ull;
L_184e048:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184e04c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_184e024; }
L_184e054:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_184e0a4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184e080ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184e0a4; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184e0bc; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_184e0a4:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_184e0d4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_184e0d4; }
    g_ld64_u(c, 0x914u);
    goto L_184e0d8;
L_184e0bc:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184e0d4ull; f_183dde0(c);
L_184e0d4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_184e0d8:;
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x273u);
    g_ld64_u(c, 0x7d508u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_184e148; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0xc0dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x184e100u);
    g_mov64(c, 0x296u);
    g_ldst_s(c, 0x30dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x184e114u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184e124ull; f_1852ec8(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x184e134u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x184e144u);
    goto L_184e158;
L_184e148:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184e158ull; f_1852ec8(c);
L_184e158:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_184e16c(Cpu *c) {
    FN_ENTER(0x184e16cull);
L_184e16c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x184e178ull; f_184e184(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_184e184(Cpu *c) {
    FN_ENTER(0x184e184ull);
L_184e184:;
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
    if ((uint32_t)c->x[8] == 0) { goto L_184e1e8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184e1c4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184e1e8; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184e200; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_184e1e8:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_184e218; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_184e218; }
    g_ld64_u(c, 0x900u);
    goto L_184e21c;
L_184e200:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184e218ull; f_183dde0(c);
L_184e218:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_184e21c:;
    g_ld64_u(c, 0x3661u);
    c->x[30] = 0x184e224ull; f_184eab4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_184e244; }
    g_ld64_u(c, 0x3660u);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x4008u);
    g_ld64_u(c, 0x1408u);
    if (c->x[8] == 0) { goto L_184e244; }
    g_addi64(c, 0x30001u);
    rt_blr(c, 8, 0x184e244u);
L_184e244:;
    g_ld64_u(c, 0x3660u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_184e270; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184e274; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184e278;
L_184e270:;
    c->excl_addr = ~0ull;
L_184e274:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184e278:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_184e2ac; }
L_184e27c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_184e29c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_184e2a0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_184e2a4;
L_184e29c:;
    c->excl_addr = ~0ull;
L_184e2a0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_184e2a4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_184e27c; }
L_184e2ac:;
    if ((uint32_t)c->x[9] != 0) { goto L_184e2cc; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_184e2cc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184e2ccu);
L_184e2cc:;
    g_st64_u(c, 0x367fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_184e2e0(Cpu *c) {
    FN_ENTER(0x184e2e0ull);
L_184e2e0:;
    TAIL_CALL(f_184e2e4(c));
}
void f_184e2e4(Cpu *c) {
    FN_ENTER(0x184e2e4ull);
L_184e2e4:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_184e324; }
    g_addi64(c, 0x503e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184e320ull; f_1843394(c);
    goto L_184e32c;
L_184e324:;
    g_addi64(c, 0x503e8u);
    c->x[30] = 0x184e32cull; f_1843528(c);
L_184e32c:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x2be8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    g_stp64_d(c, 0xf7fffu);
    g_st64_u(c, 0x27ffu);
    g_ld64_u(c, 0x1a79u);
    g_addi64(c, 0x38277u);
    g_addsub_rs(c, 0x1df3fu);
    if (COND_EQ(c)) { goto L_184e5f0; }
    c->x[20] = (uint64_t)(0x25fb000ull);
    c->x[21] = (uint64_t)(0x25fb000ull);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0xea94u);
    g_ld64_u(c, 0xeeb5u);
    g_ld64_u(c, 0xf2d6u);
    c->x[24] = (uint32_t)(0x80010000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xbu);
L_184e374:;
    g_ld64_u(c, 0x1728u);
    g_ld32_u(c, 0x1509u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_184e398; }
    g_ld64_u(c, 0x4108u);
    g_ld64_u(c, 0x2be9u);
    g_addsub_is(c, 0xd1fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x0ull;
    if (COND_HI(c)) { goto L_184e3e0; }
L_184e398:;
    g_ld64_u(c, 0x728u);
    if (c->x[8] == 0) { goto L_184e3b0; }
L_184e3a0:;
    g_mov64(c, 0x11au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184e3a0; }
    goto L_184e4f8;
L_184e3b0:;
    g_mov64(c, 0x328u);
    g_ldst_s(c, 0x10dd1au);
    g_ld64_u(c, 0x349u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_EQ(c)) { goto L_184e4f8; }
L_184e3c4:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd1au);
    g_ld64_u(c, 0x34au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184e3c4; }
    goto L_184e4f8;
L_184e3e0:;
    g_ld8_u(c, 0x288u);
    g_addi64(c, 0x282b3u);
    g_st64_u(c, 0x1bffu);
    g_stp64_d(c, 0x97fffu);
    if ((uint32_t)c->x[8] == 0) { goto L_184e420; }
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x184e3fcull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184e420; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184e60c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20113u);
L_184e420:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x1728u);
    g_ld32_u(c, 0x6101u);
    g_addi64(c, 0x203e2u);
    c->x[30] = 0x184e43cull; f_184d57c(c);
    g_ld64_u(c, 0x23e1u);
    g_ldp64_d(c, 0x97c62u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x184e44cull; f_184e624(c);
    g_ld64_u(c, 0x728u);
    if (c->x[8] == 0) { goto L_184e464; }
L_184e454:;
    g_mov64(c, 0x11au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184e454; }
    goto L_184e490;
L_184e464:;
    g_mov64(c, 0x328u);
    g_ldst_s(c, 0x10dd1au);
    g_ld64_u(c, 0x349u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_EQ(c)) { goto L_184e490; }
L_184e478:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd1au);
    g_ld64_u(c, 0x34au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184e478; }
L_184e490:;
    g_ld64_u(c, 0x1733u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7f8u);
    c->x[30] = 0x184e4a4ull; f_1840d80(c);
    g_ldp64_d(c, 0x57d09u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_stp64_d(c, 0x197d09u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x583e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2fe8u);
    c->x[30] = 0x184e4c8ull; f_184cc2c(c);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_184e4f8; }
    g_ld64_u(c, 0x17e8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_184e4f4; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x17e8u);
L_184e4f4:;
    c->x[30] = 0x184e4f8ull; f_183e58c(c);
L_184e4f8:;
    g_addsub_rs(c, 0x1df5fu);
    g_mov64(c, 0x359u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184e374; }
    g_ldp64_d(c, 0xf7e68u);
    g_addsub_rs(c, 0x1cd1fu);
    g_mov64(c, 0x260u);
    if (COND_EQ(c)) { goto L_184e5c8; }
    g_mov64(c, 0x113u);
L_184e518:;
    g_ld8_u(c, 0x288u);
    g_addi64(c, 0x282b7u);
    if ((uint32_t)c->x[8] == 0) { goto L_184e550; }
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x184e52cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184e550; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184e60c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_184e550:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd09u);
    g_ld32_u(c, 0x268u);
    g_ldst_s(c, 0x38dd2bu);
    if (c->x[11] == 0) { goto L_184e5b4; }
    g_mov64(c, 0x12au);
L_184e56c:;
    g_ld32_u(c, 0x216cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_CS(c)) { goto L_184e584; }
    g_ld64_u(c, 0x56bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_184e56c; }
    goto L_184e590;
L_184e584:;
    g_mov64(c, 0x16au);
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_184e56c; }
L_184e590:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_184e5b4; }
    g_ld32_u(c, 0x2149u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_HI(c)) { goto L_184e5b4; }
    g_ld64_u(c, 0x1540u);
    if (c->x[0] == 0) { goto L_184e5b4; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x184e5b4ull; f_184c958(c);
L_184e5b4:;
    g_ld64_u(c, 0x23e8u);
    g_addi64(c, 0x4273u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184e518; }
    g_ld64_u(c, 0x1fe0u);
L_184e5c8:;
    if (c->x[0] == 0) { goto L_184e5f0; }
    g_addsub_rs(c, 0x1827fu);
    if (COND_EQ(c)) { goto L_184e5ec; }
    g_addi64(c, 0x4668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_st64_u(c, 0x23e8u);
L_184e5ec:;
    c->x[30] = 0x184e5f0ull; f_183e58c(c);
L_184e5f0:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_184e60c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184e624ull; f_183dde0(c);
    TAIL_CALL(f_184e624(c));
}
void f_184e624(Cpu *c) {
    FN_ENTER(0x184e624ull);
L_184e624:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[27] = (uint64_t)(c->x[22] - c->x[21]);
    g_addsub_is(c, 0x2f7fu);
    if (COND_LT(c)) { goto L_184ea94; }
    g_ldp64_d(c, 0x15117u);
    c->x[9] = (uint64_t)(c->x[19] - c->x[23]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_ld64_u(c, 0xa89u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[27], 2) & 0x3fffffffffffffffull));
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x15ad5fu);
    if (COND_LE(c)) { goto L_184e6a0; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[23]);
    c->x[25] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)c->x[8] >> 2));
    c->x[8] = (uint64_t)(ROR64(c->x[25], 62) & 0x3ull);
    if (c->x[8] == 0) { goto L_184e6ec; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x184e694ull; f_1993648(c);
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0x288u);
    goto L_184e6f0;
L_184e6a0:;
    c->x[11] = (uint64_t)(c->x[8] - c->x[19]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[11], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_LE(c)) { goto L_184e724; }
    c->x[12] = (uint64_t)(c->x[21] + (c->x[9] << 2));
    g_addsub_rs(c, 0x1d99fu);
    if (COND_EQ(c)) { goto L_184e934; }
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[9] << 2));
    c->x[13] = (uint64_t)(c->x[9] - c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[13], 2) & 0x3fffffffffffffffull);
    c->x[15] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addi64(c, 0x46ceu);
    g_addsub_is(c, 0x18dbfu);
    c->x[15] = (uint64_t)(c->x[15] & 0x3ull);
    if (COND_CS(c)) { goto L_184e93c; }
    g_mov64(c, 0x109u);
    g_mov64(c, 0x18du);
    goto L_184e97c;
L_184e6ec:;
    g_mov64(c, 0x2e8u);
L_184e6f0:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0x1fffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_184e72c; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[9], 1) & 0x7fffffffffffffffull));
    g_addsub_rs(c, 0x1e53fu);
    c->x[8] = (uint64_t)(c->x[19] - c->x[8]);
    g_csel(c, 0x9a73au);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    if (c->x[26] != 0) { goto L_184e738; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_184e740;
L_184e724:;
    g_mov64(c, 0x109u);
    goto L_184e9b4;
L_184e72c:;
    c->x[8] = (uint64_t)(c->x[19] - c->x[8]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[26] = (uint64_t)(0ull | 0x3fffffffffffffffull);
L_184e738:;
    c->x[0] = (uint64_t)(ROR64(c->x[26], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x184e740ull; f_183e548(c);
L_184e740:;
    c->x[25] = (uint64_t)(c->x[0] + (c->x[25] << 2));
    g_mov64(c, 0x269u);
    g_addsub_rs(c, 0x1dabfu);
    g_mov64(c, 0x32au);
    if (COND_EQ(c)) { goto L_184e7cc; }
    g_addi64(c, 0x476au);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 2) & 0x3fffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x18d5fu);
    g_mov64(c, 0x32au);
    c->x[11] = (uint64_t)(c->x[11] & 0x3ull);
    if (COND_CC(c)) { goto L_184e7ac; }
    g_addi64(c, 0x156au);
    c->x[12] = (uint64_t)(c->x[10] - c->x[8]);
    g_mov64(c, 0x32au);
L_184e77c:;
    g_ld32_u(c, 0x2adu);
    g_st32_u(c, 0x14du);
    g_ld32_u(c, 0x6adu);
    g_st32_u(c, 0x54du);
    g_ld32_u(c, 0xaadu);
    g_st32_u(c, 0x94du);
    g_ld32_u(c, 0xeadu);
    g_st32_u(c, 0xd4du);
    g_addi64(c, 0x1014au);
    g_addi64(c, 0x102b5u);
    g_addi64(c, 0x418cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_184e77c; }
L_184e7ac:;
    if (c->x[11] == 0) { goto L_184e7c4; }
    c->x[11] = (uint64_t)(0ull - c->x[11]);
L_184e7b4:;
    g_ldst_s(c, 0x45aacu);
    g_addi64(c, 0x116bu);
    g_ldst_s(c, 0x4494cu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_184e7b4; }
L_184e7c4:;
    c->x[8] = (uint64_t)(c->x[25] + (c->x[8] << 2));
    g_addi64(c, 0x410au);
L_184e7cc:;
    g_ld64_u(c, 0x288u);
    g_addsub_rs(c, 0x1cd1fu);
    g_mov64(c, 0x32bu);
    if (COND_EQ(c)) { goto L_184e878; }
    c->x[11] = (uint64_t)(c->x[23] + (c->x[24] << 2));
    g_addi64(c, 0x456bu);
    c->x[13] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[14] = (uint64_t)(ROR64(c->x[13], 2) & 0x3fffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    g_addsub_is(c, 0x18dbfu);
    g_addi64(c, 0x466cu);
    g_mov64(c, 0x32fu);
    c->x[11] = (uint64_t)(c->x[11] & 0x3ull);
    g_mov64(c, 0x26du);
    if (COND_CC(c)) { goto L_184e848; }
    g_addi64(c, 0x156du);
    c->x[14] = (uint64_t)(c->x[13] - c->x[14]);
    g_mov64(c, 0x330u);
    g_mov64(c, 0x26du);
L_184e818:;
    g_ldst_s(c, 0x1fc19afu);
    g_ldst_s(c, 0x1fc0a0fu);
    g_ldst_s(c, 0x1f819afu);
    g_ldst_s(c, 0x1f80a0fu);
    g_ldst_s(c, 0x1f419afu);
    g_ldst_s(c, 0x1f40a0fu);
    g_ldst_s(c, 0x1f0d9b1u);
    g_addi64(c, 0x1060fu);
    g_ldst_s(c, 0x1f00a11u);
    g_addi64(c, 0x41ceu);
    g_mov64(c, 0x1f0u);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_184e818; }
L_184e848:;
    c->x[12] = (uint64_t)(c->x[12] - c->x[8]);
    if (c->x[11] == 0) { goto L_184e86c; }
    g_addi64(c, 0x45eeu);
    g_addi64(c, 0x45adu);
    c->x[11] = (uint64_t)(0ull - c->x[11]);
L_184e85c:;
    g_ldst_s(c, 0x1fc59afu);
    g_addi64(c, 0x116bu);
    g_ldst_s(c, 0x1fc49cfu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_184e85c; }
L_184e86c:;
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] & 0xfffffffffffffffcull);
    c->x[11] = (uint64_t)(c->x[25] + c->x[11]);
L_184e878:;
    g_ld64_u(c, 0x68du);
    c->x[12] = (uint64_t)(c->x[0] + (c->x[26] << 2));
    g_addsub_rs(c, 0x1cdbfu);
    if (COND_EQ(c)) { goto L_184e918; }
    c->x[15] = (uint64_t)(0ull | (uint64_t)~c->x[24]);
    g_addi64(c, 0x45aeu);
    c->x[13] = (uint64_t)(c->x[13] + (c->x[15] << 2));
    c->x[16] = (uint64_t)(c->x[13] - c->x[23]);
    c->x[13] = (uint64_t)(ROR64(c->x[16], 2) & 0x3fffffffffffffffull);
    c->x[15] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[15] = (uint64_t)(c->x[15] & 0x3ull);
    g_addsub_is(c, 0x18e1fu);
    if (COND_CS(c)) { goto L_184e8b4; }
    g_mov64(c, 0x14du);
    goto L_184e8f0;
L_184e8b4:;
    g_addi64(c, 0x15f0u);
    c->x[16] = (uint64_t)(c->x[16] - c->x[13]);
    g_mov64(c, 0x14du);
L_184e8c0:;
    g_ld32_u(c, 0x271u);
    g_st32_u(c, 0x1b1u);
    g_ld32_u(c, 0x671u);
    g_st32_u(c, 0x5b1u);
    g_ld32_u(c, 0xa71u);
    g_st32_u(c, 0x9b1u);
    g_ld32_u(c, 0xe71u);
    g_st32_u(c, 0xdb1u);
    g_addi64(c, 0x10273u);
    g_addi64(c, 0x101adu);
    g_addi64(c, 0x4210u);
    if (c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_184e8c0; }
L_184e8f0:;
    c->x[9] = (uint64_t)(c->x[14] - c->x[9]);
    if (c->x[15] == 0) { goto L_184e90c; }
    c->x[14] = (uint64_t)(0ull - c->x[15]);
L_184e8fc:;
    g_ldst_s(c, 0x45a6fu);
    g_addi64(c, 0x11ceu);
    g_ldst_s(c, 0x449afu);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_184e8fc; }
L_184e90c:;
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_addi64(c, 0x412au);
L_184e918:;
    g_stp64_d(c, 0x1514bu);
    g_st64_u(c, 0xa8cu);
    if (c->x[8] == 0) { goto L_184e92c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x184e92cull; f_183e58c(c);
L_184e92c:;
    g_mov64(c, 0x333u);
    goto L_184ea94;
L_184e934:;
    g_mov64(c, 0x109u);
    goto L_184e9a8;
L_184e93c:;
    g_addi64(c, 0x15edu);
    c->x[16] = (uint64_t)(c->x[13] - c->x[9]);
    g_mov64(c, 0x109u);
    g_mov64(c, 0x18du);
L_184e94c:;
    g_ld32_u(c, 0x1b1u);
    g_st32_u(c, 0x131u);
    g_ld32_u(c, 0x5b1u);
    g_st32_u(c, 0x531u);
    g_ld32_u(c, 0x9b1u);
    g_st32_u(c, 0x931u);
    g_ld32_u(c, 0xdb1u);
    g_st32_u(c, 0xd31u);
    g_addi64(c, 0x101adu);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x4210u);
    if (c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_184e94c; }
L_184e97c:;
    c->x[14] = (uint64_t)(c->x[14] - c->x[12]);
    if (c->x[15] == 0) { goto L_184e998; }
    c->x[15] = (uint64_t)(0ull - c->x[15]);
L_184e988:;
    g_ldst_s(c, 0x459b0u);
    g_addi64(c, 0x11efu);
    g_ldst_s(c, 0x44930u);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_184e988; }
L_184e998:;
    c->x[9] = (uint64_t)(c->x[14] & 0xfffffffffffffffcull);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_st64_u(c, 0x689u);
L_184e9a8:;
    g_addsub_is(c, 0x2d7fu);
    g_mov64(c, 0x196u);
    if (COND_LT(c)) { goto L_184ea94; }
L_184e9b4:;
    c->x[11] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(c->x[19] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[9] - c->x[11]);
    c->x[2] = (uint64_t)(c->x[9] - c->x[10]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[2], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CS(c)) { goto L_184ea70; }
    c->x[13] = (uint64_t)(0ull - c->x[10]);
    c->x[13] = (uint64_t)(c->x[13] - c->x[24]);
    c->x[12] = (uint64_t)(c->x[8] - (c->x[10] << 2));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[13] << 2));
    c->x[14] = (uint64_t)(0ull | (uint64_t)~c->x[19]);
    c->x[13] = (uint64_t)(0ull | (uint64_t)~c->x[23]);
    c->x[12] = (uint64_t)(c->x[12] + c->x[14]);
    c->x[14] = (uint64_t)(c->x[8] + c->x[13]);
    c->x[8] = (uint64_t)(ROR64(c->x[14], 2) & 0x3fffffffffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[13] = (uint64_t)(c->x[13] & 0x3ull);
    g_addsub_is(c, 0x18ddfu);
    if (COND_CS(c)) { goto L_184ea0c; }
    g_mov64(c, 0x128u);
    goto L_184ea48;
L_184ea0c:;
    g_addi64(c, 0x15aeu);
    c->x[14] = (uint64_t)(c->x[14] - c->x[8]);
    g_mov64(c, 0x128u);
L_184ea18:;
    g_ld32_u(c, 0x16fu);
    g_st32_u(c, 0x10fu);
    g_ld32_u(c, 0x56fu);
    g_st32_u(c, 0x50fu);
    g_ld32_u(c, 0x96fu);
    g_st32_u(c, 0x90fu);
    g_ld32_u(c, 0xd6fu);
    g_st32_u(c, 0xd0fu);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x41ceu);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_184ea18; }
L_184ea48:;
    c->x[12] = (uint64_t)(ROR64(c->x[12], 2) & 0x3fffffffffffffffull);
    if (c->x[13] == 0) { goto L_184ea64; }
    c->x[13] = (uint64_t)(0ull - c->x[13]);
L_184ea54:;
    g_ldst_s(c, 0x4596eu);
    g_addi64(c, 0x11adu);
    g_ldst_s(c, 0x4490eu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_184ea54; }
L_184ea64:;
    c->x[8] = (uint64_t)(c->x[9] + (c->x[12] << 2));
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x688u);
L_184ea70:;
    if (c->x[10] == 0) { goto L_184ea80; }
    c->x[0] = (uint64_t)(c->x[9] - (c->x[10] << 2));
    g_mov64(c, 0x261u);
    hle_memmove(c);
L_184ea80:;
    c->x[2] = (uint64_t)(c->x[22] - c->x[21]);
    if (c->x[2] == 0) { goto L_184ea94; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    hle_memmove(c);
L_184ea94:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_184eab4(Cpu *c) {
    FN_ENTER(0x184eab4ull);
L_184eab4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2d3u);
    g_mov64(c, 0x35u);
    g_ldst_s(c, 0x78de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184eae4u);
    g_mov64(c, 0x2d4u);
    g_ldst_s(c, 0xc0de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184eaf8u);
    g_ld64_u(c, 0x7288u);
    g_addi64(c, 0xe8289u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_184eb68; }
    g_mov64(c, 0x117u);
L_184eb0c:;
    g_ld64_u(c, 0x16ebu);
    g_ld64_u(c, 0x6eau);
    g_addsub_rs(c, 0x1d57fu);
    if (COND_EQ(c)) { goto L_184ebe4; }
    if (c->x[10] == 0) { goto L_184eb30; }
L_184eb20:;
    g_mov64(c, 0x157u);
    g_ld64_u(c, 0x2eau);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_184eb20; }
    goto L_184eb60;
L_184eb30:;
    g_mov64(c, 0x2eau);
    g_ldst_s(c, 0x10dd4bu);
    g_ld64_u(c, 0x16cu);
    g_addsub_rs(c, 0x1dd9fu);
    g_mov64(c, 0x177u);
    if (COND_EQ(c)) { goto L_184eb60; }
L_184eb48:;
    g_ld64_u(c, 0x14bu);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x10dd57u);
    g_ld64_u(c, 0x2ecu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184eb48; }
L_184eb60:;
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184eb0c; }
L_184eb68:;
    g_ld64_u(c, 0xaec8u);
    g_ld64_u(c, 0xb6c9u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_184eb90; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_184eb90; }
L_184eb80:;
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184eb80; }
L_184eb90:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_184ebf8; }
    g_ldp64_d(c, 0x5212au);
    if (c->x[9] == 0) { goto L_184eba4; }
    g_st64_u(c, 0x92au);
L_184eba4:;
    g_st64_u(c, 0xd1fu);
    if (c->x[10] == 0) { goto L_184ebb0; }
    g_st64_u(c, 0xd49u);
L_184ebb0:;
    g_st64_u(c, 0x91fu);
    g_ld64_u(c, 0xaecbu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_184ebc4; }
    g_st64_u(c, 0xaecau);
L_184ebc4:;
    g_ld64_u(c, 0xb2cau);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_184ebd4; }
    g_st64_u(c, 0xb2c9u);
L_184ebd4:;
    g_ld64_u(c, 0xbac8u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0xbac8u);
    goto L_184ecd0;
L_184ebe4:;
    if (c->x[10] == 0) { goto L_184ec74; }
L_184ebe8:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x12au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_184ebe8; }
    goto L_184eca0;
L_184ebf8:;
    g_ld64_u(c, 0xc2c8u);
    g_ld64_u(c, 0xcac9u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_184ec20; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_184ec20; }
L_184ec10:;
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184ec10; }
L_184ec20:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_184ed70; }
    g_ldp64_d(c, 0x5212au);
    if (c->x[9] == 0) { goto L_184ec34; }
    g_st64_u(c, 0x92au);
L_184ec34:;
    g_st64_u(c, 0xd1fu);
    if (c->x[10] == 0) { goto L_184ec40; }
    g_st64_u(c, 0xd49u);
L_184ec40:;
    g_st64_u(c, 0x91fu);
    g_ld64_u(c, 0xc2cbu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_184ec54; }
    g_st64_u(c, 0xc2cau);
L_184ec54:;
    g_ld64_u(c, 0xc6cau);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_184ec64; }
    g_st64_u(c, 0xc6c9u);
L_184ec64:;
    g_ld64_u(c, 0xcec8u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0xcec8u);
    goto L_184ecd0;
L_184ec74:;
    g_mov64(c, 0x2eau);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1dd7fu);
    if (COND_EQ(c)) { goto L_184eca0; }
L_184ec88:;
    g_ld64_u(c, 0x14bu);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184ec88; }
L_184eca0:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_184ecac; }
    g_st64_u(c, 0xd2c9u);
L_184ecac:;
    g_ldp64_d(c, 0x6b5900u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2e1u);
    g_st64_u(c, 0xdac8u);
    c->x[30] = 0x184ecc0ull; f_119c028(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x184ecc8ull; f_183e58c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x184ecd0ull; f_1841114(c);
L_184ecd0:;
    g_addi64(c, 0x1e82c0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x184ecdcull; f_183e694(c);
    g_addi64(c, 0x82a8u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_184ed04; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184ed08; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184ed0c;
L_184ed04:;
    c->excl_addr = ~0ull;
L_184ed08:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184ed0c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_184ed40; }
L_184ed10:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_184ed30; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_184ed34; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_184ed38;
L_184ed30:;
    c->excl_addr = ~0ull;
L_184ed34:;
    c->x[12] = (uint32_t)(0u | 0u);
L_184ed38:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_184ed10; }
L_184ed40:;
    if ((uint32_t)c->x[9] == 0) { goto L_184ed4c; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_184ed80;
L_184ed4c:;
    g_ld8_u(c, 0x32a8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] != 0) { goto L_184ed80; }
    g_ld64_u(c, 0x2a8u);
    g_st8_u(c, 0x32b6u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x184ed6cu);
    goto L_184ed80;
L_184ed70:;
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_184edb8; }
    c->x[22] = (uint32_t)(0u | 0u);
L_184ed80:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184ed90u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184eda0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_184edb8:;
    g_st8_u(c, 0x42dfu);
    __asm__ volatile("" ::: "memory"); goto L_184ecd0;
}
void f_184edc0(Cpu *c) {
    FN_ENTER(0x184edc0ull);
L_184edc0:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x117fffu);
    g_st64_u(c, 0x2bffu);
    g_ld64_u(c, 0x1a76u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x3827au);
    g_addsub_rs(c, 0x1eadfu);
    if (COND_EQ(c)) { goto L_184f074; }
    c->x[23] = (uint64_t)(0x25fb000ull);
    c->x[24] = (uint64_t)(0x25fb000ull);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0xeaf7u);
    g_ld64_u(c, 0xef18u);
    g_ld64_u(c, 0xf339u);
    c->x[27] = (uint32_t)(0x80010000u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0x4u);
L_184ee24:;
    g_ld64_u(c, 0x16c8u);
    g_ld32_u(c, 0x1509u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_184eed4; }
    g_ld64_u(c, 0x3509u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_184ee50; }
    if ((uint32_t)c->x[21] == 0) { goto L_184eed4; }
    g_ld32_u(c, 0x7108u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_184eed4; }
L_184ee50:;
    g_ld8_u(c, 0x2e8u);
    g_addi64(c, 0x2831cu);
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0xb7fffu);
    if ((uint32_t)c->x[8] == 0) { goto L_184ee90; }
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x184ee6cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184ee90; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184f0dc; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x2011cu);
L_184ee90:;
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x16c8u);
    g_ld32_u(c, 0x6101u);
    g_addi64(c, 0x283e2u);
    c->x[30] = 0x184eeacull; f_184d57c(c);
    g_ld64_u(c, 0x27e1u);
    g_ldp64_d(c, 0xb7c62u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x184eebcull; f_184e624(c);
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] == 0) { goto L_184ef1c; }
L_184eec4:;
    g_mov64(c, 0x11cu);
    g_ld64_u(c, 0x388u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184eec4; }
    goto L_184ef48;
L_184eed4:;
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] == 0) { goto L_184eeec; }
L_184eedc:;
    g_mov64(c, 0x11cu);
    g_ld64_u(c, 0x388u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_184eedc; }
    goto L_184efb0;
L_184eeec:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x10dd1cu);
    g_ld64_u(c, 0x389u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_EQ(c)) { goto L_184efb0; }
L_184ef00:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd1cu);
    g_ld64_u(c, 0x38au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184ef00; }
    goto L_184efb0;
L_184ef1c:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x10dd1cu);
    g_ld64_u(c, 0x389u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_EQ(c)) { goto L_184ef48; }
L_184ef30:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd1cu);
    g_ld64_u(c, 0x38au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184ef30; }
L_184ef48:;
    g_ld64_u(c, 0x16d6u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0xc3e1u);
    g_st32_u(c, 0xffbu);
    c->x[30] = 0x184ef5cull; f_1840d80(c);
    g_ldp64_d(c, 0x77d09u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_stp64_d(c, 0x197d09u);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x583e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2fe8u);
    c->x[30] = 0x184ef80ull; f_184cc2c(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_184efb0; }
    g_ld64_u(c, 0x1be8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_184efac; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1be8u);
L_184efac:;
    c->x[30] = 0x184efb0ull; f_183e58c(c);
L_184efb0:;
    g_addsub_rs(c, 0x1eb9fu);
    g_mov64(c, 0x396u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184ee24; }
    g_ld64_u(c, 0x23f6u);
    goto L_184efc8;
L_184efc4:;
    g_addi64(c, 0x42d6u);
L_184efc8:;
    g_ld64_u(c, 0x27e8u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_184f074; }
    g_ld8_u(c, 0x2e8u);
    g_addi64(c, 0x2831au);
    if ((uint32_t)c->x[8] == 0) { goto L_184f00c; }
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x184efe8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184f00c; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184f0dc; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x2011au);
L_184f00c:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd09u);
    g_ld32_u(c, 0x2c8u);
    g_ldst_s(c, 0x38dd2bu);
    if (c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_184efc4; }
    g_mov64(c, 0x12au);
L_184f028:;
    g_ld32_u(c, 0x216cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_CS(c)) { goto L_184f040; }
    g_ld64_u(c, 0x56bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_184f028; }
    goto L_184f04c;
L_184f040:;
    g_mov64(c, 0x16au);
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_184f028; }
L_184f04c:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_184efc4; }
    g_ld32_u(c, 0x2149u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_184efc4; }
    g_ld64_u(c, 0x1540u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_184efc4; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x184f070ull; f_184c958(c);
    __asm__ volatile("" ::: "memory"); goto L_184efc4;
L_184f074:;
    if ((uint32_t)c->x[21] != 0) { goto L_184f08c; }
    g_ld64_u(c, 0x5e81u);
    if (c->x[1] == 0) { goto L_184f08c; }
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184f08cull; f_184edc0(c);
L_184f08c:;
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_184f0bc; }
    g_ld64_u(c, 0x27e8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_184f0b8; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x27e8u);
L_184f0b8:;
    c->x[30] = 0x184f0bcull; f_183e58c(c);
L_184f0bc:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_184f0dc:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184f0f4ull; f_183dde0(c);
    TAIL_CALL(f_184f0f4(c));
}
void f_184f0f4(Cpu *c) {
    FN_ENTER(0x184f0f4ull);
L_184f0f4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x28u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x184f118ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_stp32_d(c, 0xf22b4u);
    g_mov64(c, 0x26au);
    g_ldst_s(c, 0x50dd49u);
    if (c->x[9] != 0) { goto L_184f138; }
    g_mov64(c, 0x149u);
    goto L_184f164;
L_184f134:;
    g_mov64(c, 0x169u);
L_184f138:;
    g_ld32_u(c, 0x1d2au);
    g_addsub_rs(c, 0x1515fu);
    if (COND_LS(c)) { goto L_184f150; }
    g_ld64_u(c, 0x12bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_184f134; }
    goto L_184f160;
L_184f150:;
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x8dd4bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_184f134; }
    goto L_184f164;
L_184f160:;
    g_mov64(c, 0x12au);
L_184f164:;
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x909u);
    g_st64_u(c, 0x148u);
    g_ld64_u(c, 0x2669u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_184f184; }
    g_st64_u(c, 0x2669u);
    g_ld64_u(c, 0x148u);
L_184f184:;
    g_ld64_u(c, 0x2a60u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x184f190ull; f_1030558(c);
    g_ld64_u(c, 0x2e68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2e68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_184f1ac(Cpu *c) {
    FN_ENTER(0x184f1acull);
L_184f1ac:;
    g_ld64_r(c, 9, 0x25fbee0u);
    g_addi64(c, 0x10129u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x9u);
    g_addi64(c, 0x8009u);
    stl32(c, c->x[9], c->x[8]);
    g_st8_u(c, 0x301fu);
    g_st32_u(c, 0x301fu);
    g_stp64_d(c, 0x503ffu);
    g_st32_u(c, 0x3801u);
    g_st64_u(c, 0x281fu);
    g_st64_u(c, 0x201fu);
    g_st32_u(c, 0x481fu);
    g_st64_u(c, 0x141fu);
    g_st8_u(c, 0x1601fu);
    g_st8_u(c, 0x16408u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_st8_u(c, 0x801fu);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_st64_u(c, 0x301fu);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x2103ffu);
    g_st32_u(c, 0x681fu);
    g_stp64_d(c, 0x1d03e8u);
    g_st64_u(c, 0x481fu);
    return;
}
void f_184f228(Cpu *c) {
    FN_ENTER(0x184f228ull);
L_184f228:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_184f23c(Cpu *c) {
    FN_ENTER(0x184f23cull);
L_184f23c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x184f25cull; f_183dd8c(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x3288u);
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0x4688u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0x4288u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x3e88u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_184f28c(Cpu *c) {
    FN_ENTER(0x184f28cull);
L_184f28c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x4008u);
    return;
}
void f_184f298(Cpu *c) {
    FN_ENTER(0x184f298ull);
L_184f298:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x82a8u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_184f2dc; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184f2e0; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_184f2e4;
L_184f2dc:;
    c->excl_addr = ~0ull;
L_184f2e0:;
    c->x[10] = (uint32_t)(0u | 0u);
L_184f2e4:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_184f318; }
L_184f2e8:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_184f308; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184f30c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184f310;
L_184f308:;
    c->excl_addr = ~0ull;
L_184f30c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184f310:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_184f2e8; }
L_184f318:;
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x184f320ull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_184f348; }
    g_ld64_r(c, 8, 0x25fc050u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15aa8u);
    g_ld64_r(c, 8, 0x25fc058u);
    g_stp64_d(c, 0x55be8u);
    g_st64_u(c, 0x12d4u);
L_184f348:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_addi64(c, 0x18274u);
    c->x[30] = 0x184f354ull; f_183e548(c);
    g_ld64_r(c, 8, 0x25fc060u);
    g_st64_u(c, 0xc16u);
    g_stp64_d(c, 0x30114u);
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x1668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe60u);
    g_st64_u(c, 0x1668u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_184f390(Cpu *c) {
    FN_ENTER(0x184f390ull);
L_184f390:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x3508u);
    g_ld64_u(c, 0x3929u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xa7fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x14d28u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x184f3c8ull; f_183dd8c(c);
    g_ld64_u(c, 0x7e8u);
    g_stp64_d(c, 0x54fe8u);
    c->x[8] = (uint64_t)(0ull | 0x200000000ull);
    g_st64_u(c, 0x1268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_184f3e4(Cpu *c) {
    FN_ENTER(0x184f3e4ull);
L_184f3e4:;
    c->x[8] = (uint64_t)(0ull | 0x200000000ull);
    g_st64_u(c, 0x1008u);
    return;
}
void f_184f3f0(Cpu *c) {
    FN_ENTER(0x184f3f0ull);
L_184f3f0:;
    g_ld64_r(c, 8, 0x25fc068u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_184f404(Cpu *c) {
    FN_ENTER(0x184f404ull);
L_184f404:;
    g_ld64_r(c, 8, 0x25fc068u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_183c718(c));
}
void f_184f418(Cpu *c) {
    FN_ENTER(0x184f418ull);
L_184f418:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2668u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_184f45c; }
    c->x[8] = (uint64_t)(0ull | 0x200000000ull);
    g_st64_u(c, 0x1268u);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_184f480; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184f458ull; f_1843394(c);
    goto L_184f488;
L_184f45c:;
    c->x[0] = (uint64_t)(0x1cf0000ull);
    c->x[2] = (uint32_t)(0xe0000000u);
    g_addi64(c, 0x151000u);
    c->x[1] = (uint32_t)(0x2fu);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xeu);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184f478ull; f_183dde0(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_184f4ac;
L_184f480:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x184f488ull; f_1843528(c);
L_184f488:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    g_st32_u(c, 0x267fu);
    g_ld64_u(c, 0xa69u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe68u);
L_184f4ac:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_184f4b8(Cpu *c) {
    FN_ENTER(0x184f4b8ull);
L_184f4b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2668u);
    if ((uint32_t)c->x[8] == 0) { goto L_184f4d8; }
    g_ld32_u(c, 0x2260u);
    goto L_184f528;
L_184f4d8:;
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_184f4f8; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184f4f4ull; f_1843394(c);
    goto L_184f500;
L_184f4f8:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x184f500ull; f_1843528(c);
L_184f500:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    g_ld32_u(c, 0x1269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld32_u(c, 0x1a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld32_u(c, 0x2269u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
L_184f528:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_184f534(Cpu *c) {
    FN_ENTER(0x184f534ull);
L_184f534:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 25, 0x25fbee0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8268u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x30277u);
    g_addi64(c, 0x10329u);
    g_st64_u(c, 0x269u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[9]);
    g_st8_u(c, 0x327fu);
    g_ld64_r(c, 8, 0x25fc078u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xeb18u);
    g_ld8_u(c, 0x308u);
    if ((uint32_t)c->x[8] == 0) { goto L_184f5b0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184f5acull; f_182ba38(c);
    g_ld32_u(c, 0x16u);
L_184f5b0:;
    g_ld64_r(c, 8, 0x25fc080u);
    g_ld64_r(c, 21, 0x25fc008u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x184f5d8u);
    g_st8_u(c, 0x1227fu);
    g_ld64_r(c, 20, 0x25fb1d8u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[26] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x184f5fcull; f_1850b14(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_184f610; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x1d4f56u);
    g_st64_u(c, 0x227fu);
    g_st8_u(c, 0x12268u);
L_184f610:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x184f620u);
    g_st8_u(c, 0x1427fu);
    g_ld64_r(c, 8, 0x25fc088u);
    g_stp64_d(c, 0x174fffu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x78260u);
    c->x[1] = (uint32_t)(0u | 0x20000000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1a68u);
    g_st64_u(c, 0x367fu);
    g_st8_u(c, 0x1c27fu);
    c->x[30] = 0x184f650ull; f_183d37c(c);
    g_ld64_r(c, 8, 0x25fc020u);
    g_st8_u(c, 0x11fu);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_184f67c; }
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184f678ull; f_1843394(c);
    goto L_184f684;
L_184f67c:;
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x184f684ull; f_1843528(c);
L_184f684:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 8, 0x25fb358u);
    g_ld32_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_184f6e0; }
    c->x[9] = 0x1d2b8f4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x184f6c0u: goto L_184f6c0; case 0x184f70cu: goto L_184f70c; case 0x184f72cu: goto L_184f72c; case 0x184f758u: goto L_184f758; case 0x184f788u: goto L_184f788; case 0x184f7acu: goto L_184f7ac; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_184f6c0:;
    g_ld64_r(c, 9, 0x25fc090u);
    g_ld64_r(c, 10, 0x25fc098u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13fu);
    goto L_184f7c8;
L_184f6e0:;
    g_ld64_r(c, 8, 0x25fc090u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x10au);
    g_ld64_u(c, 0x7d529u);
    g_ld8_u(c, 0x128u);
    if ((uint32_t)c->x[10] == 0) { goto L_184fae0; }
    if ((uint32_t)c->x[8] != 0) { goto L_184fae4; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x12au);
    goto L_184f7d8;
L_184f70c:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x4908u);
    g_ld64_u(c, 0x4d29u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x11fu);
    g_st8_u(c, 0x12au);
    goto L_184f744;
L_184f72c:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x4908u);
    g_ld64_u(c, 0x4d29u);
    g_st8_u(c, 0x11fu);
    g_st8_u(c, 0x13fu);
L_184f744:;
    g_ld64_r(c, 8, 0x25fbfa8u);
    g_st8_u(c, 0x11fu);
L_184f750:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_184f7d8;
L_184f758:;
    g_ld64_r(c, 9, 0x25fc090u);
    c->x[10] = (uint64_t)(0x25fc000ull);
    c->x[11] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x4d4au);
    g_ld64_u(c, 0x7d56bu);
    g_st8_u(c, 0x13fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x15fu);
    g_st8_u(c, 0x169u);
    goto L_184f7d8;
L_184f788:;
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[10] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x4929u);
    g_ld64_u(c, 0x4d4au);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x12bu);
    g_st8_u(c, 0x15fu);
    goto L_184f7cc;
L_184f7ac:;
    g_ld64_r(c, 9, 0x25fc090u);
    g_ld64_r(c, 10, 0x25fc098u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x12bu);
L_184f7c8:;
    g_st8_u(c, 0x14bu);
L_184f7cc:;
    g_ld64_r(c, 9, 0x25fbfa8u);
    g_st8_u(c, 0x12bu);
L_184f7d8:;
    g_ld64_r(c, 9, 0x25fbe10u);
    g_st8_u(c, 0x128u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x184f7f4u);
    g_ld64_r(c, 8, 0x25fc0a0u);
    g_ld32_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x109u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x184f818u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x184f828u);
    g_st64_u(c, 0x2273u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x184f83cu);
    c->x[0] = (uint32_t)(0x2e8u);
    c->x[30] = 0x184f844ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_184f860; }
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x184f860ull; f_18524d0(c);
L_184f860:;
    g_st64_u(c, 0xa75u);
    g_ld64_r(c, 8, 0x25fc090u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_184f880; }
    g_ld64_u(c, 0xea0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x184f880ull; f_1852d48(c);
L_184f880:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x184f888ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_184f91c; }
    c->x[1] = 0x1cf0116ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x184f8a0ull; f_18416c0(c);
    g_addi64(c, 0x10328u);
    g_st64_u(c, 0x2a8u);
    g_addi64(c, 0x82a8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[22]);
    g_st8_u(c, 0x32bfu);
    g_ld64_r(c, 8, 0x25fc010u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x2a8u);
    c->x[30] = 0x184f8d4ull; f_18417d0(c);
    g_addi64(c, 0x83e0u);
    g_stp32_d(c, 0x1157f6u);
    g_st64_u(c, 0x16bfu);
    c->x[30] = 0x184f8e4ull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fc018u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x2a9u);
    g_ldst_s(c, 0x38cd1fu);
    g_st64_u(c, 0x22bfu);
    g_st64_u(c, 0x1aa8u);
    g_ldst_s(c, 0x50cd3fu);
    g_st64_u(c, 0x2ebfu);
    g_st64_u(c, 0x26a9u);
    g_st32_u(c, 0x62b6u);
    g_st64_u(c, 0x36bfu);
L_184f91c:;
    c->x[0] = (uint32_t)(0x68u);
    g_st64_u(c, 0xe75u);
    c->x[30] = 0x184f928ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_184f938; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x184f938ull; f_1856078(c);
L_184f938:;
    g_st64_u(c, 0x1275u);
    g_ld64_u(c, 0x32b5u);
    g_ld64_u(c, 0xe76u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x302b7u);
    c->x[30] = 0x184f950ull; f_183e548(c);
    g_stp64_d(c, 0x302d7u);
    g_ld64_u(c, 0x1aa8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x22a8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1aa0u);
    g_st64_u(c, 0x22a8u);
    if (c->x[21] != 0) { goto L_184f97c; }
    g_ld64_u(c, 0x16c8u);
    if (c->x[8] == 0) { goto L_184f980; }
L_184f97c:;
    g_st64_u(c, 0x16d5u);
L_184f980:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x184f990u);
    c->x[0] = (uint32_t)(0x98u);
    c->x[30] = 0x184f998ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_184fa20; }
    g_ld64_r(c, 8, 0x25fc0a8u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x83f7u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x84c08u);
    g_stp64_d(c, 0x37ef7u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x184f9c8ull; f_1854770(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_184fa20; }
    g_ldp64_d(c, 0x37ec8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2cau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_184fa20; }
    g_addi64(c, 0x83f7u);
L_184f9f8:;
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x6d9u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x184fa0cu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x184fa14ull; f_183e58c(c);
    g_addsub_rs(c, 0x1df3fu);
    g_mov64(c, 0x336u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184f9f8; }
L_184fa20:;
    g_st64_u(c, 0x1675u);
    g_ld8_u(c, 0x308u);
    g_addi64(c, 0x28295u);
    if ((uint32_t)c->x[8] == 0) { goto L_184fa64; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184fa40ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184fa64; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184fa7c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_184fa64:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_184fa94; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_184fa94; }
    g_ld64_u(c, 0x914u);
    goto L_184fa98;
L_184fa7c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184fa94ull; f_183dde0(c);
L_184fa94:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_184fa98:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184faa8u);
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x3100u);
    c->x[30] = 0x184fab4ull; f_184fb3c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184fac4u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
L_184fae0:;
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_184f750; }
L_184fae4:;
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_184f7d8;
}
void f_184faec(Cpu *c) {
    FN_ENTER(0x184faecull);
L_184faec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fc008u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x184fb1cu);
    g_st64_u(c, 0xa93u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_184fb3c(Cpu *c) {
    FN_ENTER(0x184fb3cull);
L_184fb3c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x184fb58u);
    g_ld32_u(c, 0x2260u);
    g_addsub_is(c, 0x8081fu);
    if (COND_EQ(c)) { goto L_184fb74; }
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_184fbb4; }
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_184fc00; }
L_184fb74:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x184fb8cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_184fba8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184fba4u);
    g_st32_u(c, 0x2274u);
L_184fba8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    goto L_184fbbc;
L_184fbb4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
L_184fbbc:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184fbc4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_184fbfc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 8, 0x184fbe0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_184fbfc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184fbf8u);
    g_st32_u(c, 0x2274u);
L_184fbfc:;
    g_ld32_u(c, 0x2260u);
L_184fc00:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_184fc0c(Cpu *c) {
    FN_ENTER(0x184fc0cull);
L_184fc0c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fc078u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_184fc84; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x184fc60ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_184fc84; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_184fc9c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_184fc84:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_184fcb4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_184fcb4; }
    g_ld64_u(c, 0x914u);
    goto L_184fcb8;
L_184fc9c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184fcb4ull; f_183dde0(c);
L_184fcb4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_184fcb8:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184fcc8u);
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x3100u);
    c->x[30] = 0x184fcd4ull; f_184ff10(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184fce4u);
    g_ld64_u(c, 0x1260u);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x184fcf4ull; f_1850050(c);
    g_ld64_u(c, 0xa60u);
    c->x[1] = (uint32_t)(0xea60u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x184fd04ull; f_185016c(c);
    g_ldp64_d(c, 0x74d14u);
    g_ld64_u(c, 0x3108u);
    g_ld64_u(c, 0x1d00u);
    g_addi64(c, 0x30109u);
    goto L_184fd1c;
L_184fd18:;
    g_ld64_u(c, 0x400u);
L_184fd1c:;
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_184fd30; }
    g_ld64_u(c, 0x80au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_184fd18; }
L_184fd30:;
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_184fde0; }
    g_ldp64_d(c, 0x10149u);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x40au);
    g_st64_u(c, 0x149u);
    g_ld64_u(c, 0x2109u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x2109u);
    c->x[30] = 0x184fd58ull; f_183e58c(c);
    g_addi64(c, 0x8288u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_184fd80; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_184fd84; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_184fd88;
L_184fd80:;
    c->excl_addr = ~0ull;
L_184fd84:;
    c->x[11] = (uint32_t)(0u | 0u);
L_184fd88:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_184fdbc; }
L_184fd8c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_184fdac; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_184fdb0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_184fdb4;
L_184fdac:;
    c->excl_addr = ~0ull;
L_184fdb0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_184fdb4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_184fd8c; }
L_184fdbc:;
    if ((uint32_t)c->x[9] != 0) { goto L_184fde0; }
    g_ld8_u(c, 0x3288u);
    if ((uint32_t)c->x[8] != 0) { goto L_184fde0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3288u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184fde0u);
L_184fde0:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_184fdf4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184fdf4u);
L_184fdf4:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_184fe08; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184fe08u);
L_184fe08:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_184fe1c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x184fe1cu);
L_184fe1c:;
    g_ld64_r(c, 20, 0x25fc008u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184fe34u);
    g_ld64_r(c, 8, 0x25fc0a0u);
    g_ld32_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x109u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184fe58u);
    c->x[30] = 0x184fe5cull; f_18457c8(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x184fe64ull; f_183e528(c);
    g_ld64_r(c, 8, 0x25fc080u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184fe84u);
    g_ld8_u(c, 0x12268u);
    if ((uint32_t)c->x[8] == 0) { goto L_184fedc; }
    g_ldp32_d(c, 0x1d4d09u);
    g_addsub_is(c, 0x1e91fu);
    if ((uint32_t)c->x[9] == 0) { goto L_184feb4; }
    if (COND_CS(c)) { goto L_184feb8; }
    g_ld64_u(c, 0x4aaau);
    g_ld64_u(c, 0x14au);
    g_ldst_x(c, 0x5ba549u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_st64_u(c, 0x51fu);
    goto L_184fedc;
L_184feb4:;
    if (COND_CC(c)) { goto L_184fed4; }
L_184feb8:;
    c->x[0] = 0x1cf01edull;
    c->x[1] = (uint32_t)(0x55u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x184fed0ull; f_183dde0(c);
    goto L_184fedc;
L_184fed4:;
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_st64_u(c, 0x91fu);
L_184fedc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x184feecu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_184ff10(Cpu *c) {
    FN_ENTER(0x184ff10ull);
L_184ff10:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x184ff2cu);
    g_ld64_u(c, 0x1274u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_HI(c)) { goto L_184ff88; }
    c->x[9] = 0x1d2b90cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x184ff50u: goto L_184ff50; case 0x184ff98u: goto L_184ff98; case 0x1850000u: goto L_1850000; case 0x185000cu: goto L_185000c; case 0x1850040u: goto L_1850040; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_184ff50:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x20u);
    rt_blr(c, 8, 0x184ff68u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185003c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184ff80u);
    g_st32_u(c, 0x2274u);
    goto L_1850040;
L_184ff88:;
    g_addsub_is(c, 0x100a9fu);
    if (COND_EQ(c)) { goto L_184ff98; }
    g_addsub_is(c, 0x200a9fu);
    if (COND_NE(c)) { goto L_1850040; }
L_184ff98:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[20] = (uint32_t)(0u | 0x10u);
L_184ffa4:;
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184ffb0u);
    g_st32_u(c, 0x2274u);
L_184ffb4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
L_184ffbc:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184ffc4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185003c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x184ffe0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185003c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x184fff8u);
    g_st32_u(c, 0x2274u);
    goto L_185003c;
L_1850000:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    __asm__ volatile("" ::: "memory"); goto L_184ffbc;
L_185000c:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
    if (c->x[8] != 0) { goto L_185003c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x10u);
    rt_blr(c, 8, 0x185002cu);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_184ffb4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    __asm__ volatile("" ::: "memory"); goto L_184ffa4;
L_185003c:;
    g_ld32_u(c, 0x2274u);
L_1850040:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1850050(Cpu *c) {
    FN_ENTER(0x1850050ull);
L_1850050:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1850078ull; f_184ff10(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1850080ull; f_1840d5c(c);
    g_ld64_r(c, 2, 0x25fc0b0u);
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x207fe0u);
    g_addi64(c, 0x383e4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x283u);
    c->x[30] = 0x18500a0ull; f_18522bc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18500b8; }
    g_ldp64_d(c, 0x117d09u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x1fe8u);
    g_stp64_d(c, 0x14d28u);
    goto L_1850154;
L_18500b8:;
    c->x[1] = (uint32_t)(0xau);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18500c8ull; f_184128c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18500d0ull; f_183fd18(c);
    c->x[21] = (uint64_t)(0x1cf0000ull);
    c->x[23] = (uint64_t)(0x1cf0000ull);
    c->x[22] = (uint32_t)(0x152u);
    g_addi64(c, 0x5142b5u);
    g_addi64(c, 0x55c2f7u);
L_18500e4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18500f4u);
    g_addsub_is(c, 0x8081fu);
    if (COND_EQ(c)) { goto L_1850114; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2e3u);
    c->x[30] = 0x1850110ull; f_183fd24(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18500e4; }
L_1850114:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1850124u);
    g_addsub_is(c, 0x8081fu);
    if (COND_NE(c)) { goto L_1850134; }
    c->x[8] = (uint32_t)(0u | 0x10001u);
    goto L_185013c;
L_1850134:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbu);
L_185013c:;
    g_addi64(c, 0x247a1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x1dc0ba8u);
    c->x[30] = 0x185014cull; f_1840d80(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1850154ull; f_184131c(c);
L_1850154:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_185016c(Cpu *c) {
    FN_ENTER(0x185016cull);
L_185016c:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    if (((c->x[2] >> 0) & 1) == 0) { goto L_18502b8; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0xc0dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18501acu);
    g_ld64_u(c, 0x72bcu);
    g_addi64(c, 0xe02b6u);
    g_addi64(c, 0xe82b9u);
    g_addsub_rs(c, 0x1e79fu);
    if (COND_EQ(c)) { goto L_1850294; }
    g_ld64_r(c, 27, 0x25fbfa8u);
    g_addi64(c, 0x30297u);
    c->x[26] = (uint32_t)(0u | 0x3u);
L_18501d0:;
    g_ld64_u(c, 0x1798u);
    g_st32_u(c, 0x431au);
    g_ld8_u(c, 0x368u);
    if ((uint32_t)c->x[8] == 0) { goto L_1850234; }
    g_ld64_u(c, 0x6288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18501f0u);
    g_ld64_u(c, 0x1a88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1850200u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1850210ull; f_1852ec8(c);
    g_ld64_u(c, 0x1a88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1850220u);
    g_ld64_u(c, 0x6288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1850230u);
    goto L_1850244;
L_1850234:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1850244ull; f_1852ec8(c);
L_1850244:;
    g_ld64_u(c, 0x788u);
    if (c->x[8] == 0) { goto L_185025c; }
L_185024c:;
    g_mov64(c, 0x11cu);
    g_ld64_u(c, 0x388u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_185024c; }
    goto L_185028c;
L_185025c:;
    g_mov64(c, 0x388u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1f15fu);
    g_mov64(c, 0x13cu);
    if (COND_EQ(c)) { goto L_185028c; }
L_1850274:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd1cu);
    g_ld64_u(c, 0x38au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1850274; }
L_185028c:;
    g_addsub_rs(c, 0x1e79fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18501d0; }
L_1850294:;
    g_ld64_u(c, 0xd681u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18502a0ull; f_1856df8(c);
    g_ld64_u(c, 0x6288u);
    g_stp64_d(c, 0x6b53ffu);
    g_st64_u(c, 0xd299u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18502b8u);
L_18502b8:;
    c->x[1] = (uint32_t)(0xau);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18502c8ull; f_184128c(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18502d0ull; f_183fd18(c);
    c->x[21] = (uint64_t)(0x1cf0000ull);
    c->x[23] = (uint64_t)(0x1cf0000ull);
    c->x[22] = (uint32_t)(0x273u);
    g_addi64(c, 0x3682b5u);
    g_addi64(c, 0x43d2f7u);
L_18502e4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18502ecull; f_18535f0(c);
    if (c->x[0] == 0) { goto L_1850314; }
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18502f8ull; f_1841338(c);
    c->x[30] = 0x18502fcull; f_184db40(c);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2e3u);
    c->x[30] = 0x1850310ull; f_183fd24(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18502e4; }
L_1850314:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x185031cull; f_18535f0(c);
    if (c->x[0] == 0) { goto L_185066c; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1850334u);
    g_mov64(c, 0x296u);
    g_ldst_s(c, 0xc0dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1850348u);
    g_stp64_d(c, 0x37fffu);
    g_addi64(c, 0xe02d7u);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x72d9u);
    g_addi64(c, 0xe82d8u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_EQ(c)) { goto L_18503f0; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_1850374;
L_1850370:;
    g_ldp64_d(c, 0x57d28u);
L_1850374:;
    g_addi64(c, 0x28321u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1850398; }
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xbe8u);
    goto L_18503a0;
L_1850398:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18503a0ull; f_18573bc(c);
L_18503a0:;
    g_ld64_u(c, 0x728u);
    if (c->x[8] == 0) { goto L_18503b8; }
L_18503a8:;
    g_mov64(c, 0x119u);
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18503a8; }
    goto L_18503e8;
L_18503b8:;
    g_mov64(c, 0x328u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e55fu);
    g_mov64(c, 0x139u);
    if (COND_EQ(c)) { goto L_18503e8; }
L_18503d0:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd19u);
    g_ld64_u(c, 0x32au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18503d0; }
L_18503e8:;
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1850370; }
L_18503f0:;
    g_ld64_u(c, 0xd681u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18503fcull; f_1856df8(c);
    g_ld64_u(c, 0xae88u);
    g_ld64_u(c, 0xb697u);
    g_st64_u(c, 0xd298u);
    g_stp64_d(c, 0x6b53ffu);
    g_addsub_rs(c, 0x1dd1fu);
    g_st64_u(c, 0x2fe8u);
    if (COND_EQ(c)) { goto L_18504bc; }
L_1850418:;
    g_ldp64_d(c, 0x57d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_1850438; }
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xbe8u);
    goto L_1850444;
L_1850438:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x1850444ull; f_18573bc(c);
L_1850444:;
    g_ld64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1850418; }
    g_ld64_u(c, 0xae8au);
    g_ld64_u(c, 0xb688u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_18504bc; }
    g_ld64_u(c, 0xba89u);
L_185046c:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_1850478; }
    g_st64_u(c, 0x98bu);
L_1850478:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_1850484; }
    g_st64_u(c, 0xd6cu);
L_1850484:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0xae8du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1850498; }
    g_st64_u(c, 0xae8bu);
L_1850498:;
    g_ld64_u(c, 0xb28du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_18504a8; }
    g_st64_u(c, 0xb28cu);
L_18504a8:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185046c; }
    g_st64_u(c, 0xba89u);
L_18504bc:;
    g_ld64_u(c, 0xc288u);
    g_ld64_u(c, 0xca97u);
    g_st64_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_1850574; }
L_18504d0:;
    g_ldp64_d(c, 0x57d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_18504f0; }
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xbe8u);
    goto L_18504fc;
L_18504f0:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x18504fcull; f_18573bc(c);
L_18504fc:;
    g_ld64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18504d0; }
    g_ld64_u(c, 0xc28au);
    g_ld64_u(c, 0xca88u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1850574; }
    g_ld64_u(c, 0xce89u);
L_1850524:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_1850530; }
    g_st64_u(c, 0x98bu);
L_1850530:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_185053c; }
    g_st64_u(c, 0xd6cu);
L_185053c:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0xc28du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1850550; }
    g_st64_u(c, 0xc28bu);
L_1850550:;
    g_ld64_u(c, 0xc68du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1850560; }
    g_st64_u(c, 0xc68cu);
L_1850560:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1850524; }
    g_st64_u(c, 0xce89u);
L_1850574:;
    g_ldp64_d(c, 0x37d17u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_1850620; }
    c->x[24] = (uint32_t)(0u | 0x1u);
L_1850584:;
    g_ld64_u(c, 0x2e0u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_18505b0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18505b4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18505b8;
L_18505b0:;
    c->excl_addr = ~0ull;
L_18505b4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18505b8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_18505ec; }
L_18505bc:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_18505dc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18505e0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18505e4;
L_18505dc:;
    c->excl_addr = ~0ull;
L_18505e0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_18505e4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_18505bc; }
L_18505ec:;
    if ((uint32_t)c->x[9] != 0) { goto L_1850608; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1850608; }
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x3018u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1850608u);
L_1850608:;
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1850584; }
    g_ld64_u(c, 0x7e0u);
    goto L_1850624;
L_1850620:;
    g_mov64(c, 0x2e0u);
L_1850624:;
    if (c->x[0] == 0) { goto L_185064c; }
    g_addsub_rs(c, 0x182ffu);
    if (COND_EQ(c)) { goto L_1850648; }
    g_addi64(c, 0x86e8u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    g_st64_u(c, 0xbe8u);
L_1850648:;
    c->x[30] = 0x185064cull; f_183e58c(c);
L_185064c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x185065cu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x185066cu);
L_185066c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1850674ull; f_18535f0(c);
    if (c->x[0] == 0) { goto L_1850698; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1850680ull; f_18535f0(c);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_mov64(c, 0x2u);
    c->x[0] = (uint32_t)(0x5u);
    g_addi64(c, 0x459021u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1850698ull; f_183ffa0(c);
L_1850698:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18506a0ull; f_184131c(c);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_18506c0(Cpu *c) {
    FN_ENTER(0x18506c0ull);
L_18506c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18506d4ull; f_184fc0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18506e4(Cpu *c) {
    FN_ENTER(0x18506e4ull);
L_18506e4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 19, 0x25fc008u);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x1850704ull; f_1994048(c);
    c->x[30] = 0x1850708ull; f_18454f0(c);
    g_ld64_r(c, 21, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2a8u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x28296u);
    if ((uint32_t)c->x[8] == 0) { goto L_1850758; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1850734ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1850758; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18507b8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_1850758:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_18507d0; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18507d0; }
    g_ld8_u(c, 0x2a8u);
    g_addi64(c, 0x28295u);
    if ((uint32_t)c->x[8] == 0) { goto L_18507a8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1850784ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18507a8; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18507e4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_18507a8:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1850800; }
    g_ld64_u(c, 0x908u);
    goto L_1850800;
L_18507b8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18507d0ull; f_183dde0(c);
L_18507d0:;
    c->x[0] = (uint32_t)(0u | 0xc0u);
    c->x[30] = 0x18507d8ull; f_183c6d4(c);
    if (c->x[0] == 0) { goto L_1850864; }
    c->x[30] = 0x18507e0ull; f_184f534(c);
    goto L_1850864;
L_18507e4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18507fcull; f_183dde0(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1850800:;
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1850828; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_185082c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1850830;
L_1850828:;
    c->excl_addr = ~0ull;
L_185082c:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1850830:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1850864; }
L_1850834:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1850854; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1850858; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_185085c;
L_1850854:;
    c->excl_addr = ~0ull;
L_1850858:;
    c->x[11] = (uint32_t)(0u | 0u);
L_185085c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1850834; }
L_1850864:;
    g_addi64(c, 0x10260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1994058(c));
}
void f_1850878(Cpu *c) {
    FN_ENTER(0x1850878ull);
L_1850878:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 19, 0x25fc008u);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x1850898ull; f_1994048(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_18508e8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18508c4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18508e8; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18508f8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_18508e8:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1850910; }
    g_ld64_u(c, 0x900u);
    goto L_1850914;
L_18508f8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1850910ull; f_183dde0(c);
L_1850910:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1850914:;
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_185093c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1850940; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1850944;
L_185093c:;
    c->excl_addr = ~0ull;
L_1850940:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1850944:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1850978; }
L_1850948:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1850968; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_185096c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1850970;
L_1850968:;
    c->excl_addr = ~0ull;
L_185096c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1850970:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1850948; }
L_1850978:;
    if ((uint32_t)c->x[9] != 0) { goto L_1850998; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1850998; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1850998u);
L_1850998:;
    g_ld64_r(c, 8, 0x25fc0a0u);
    g_ld32_u(c, 0x108u);
    if ((uint32_t)c->x[8] != 0) { goto L_18509b4; }
    g_ld64_r(c, 8, 0x25fbe10u);
    g_st8_u(c, 0x11fu);
L_18509b4:;
    c->x[30] = 0x18509b8ull; f_18456c0(c);
    g_addi64(c, 0x10260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1994058(c));
}
void f_18509cc(Cpu *c) {
    FN_ENTER(0x18509ccull);
L_18509cc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2b3u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldst_s(c, 0x78de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18509fcu);
    g_ldst_s(c, 0x1d81269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1850a1c; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_1850a58;
L_1850a1c:;
    g_st8_u(c, 0x142a8u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1850a4c; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1850a2cull; f_183dd8c(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x32b6u);
    g_st64_u(c, 0x2ea8u);
    if (c->x[22] == 0) { goto L_1850a50; }
    g_ld64_u(c, 0x36b4u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x32bfu);
    goto L_1850a58;
L_1850a4c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1850a50:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0u);
L_1850a58:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1850a68u);
    if (c->x[22] == 0) { goto L_1850a78; }
    if (((c->x[23] >> 0) & 1) != 0) { goto L_1850a78; }
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x1850a78u);
L_1850a78:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1850a8c(Cpu *c) {
    FN_ENTER(0x1850a8cull);
L_1850a8c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1850ab8u);
    g_ld64_u(c, 0x2a8u);
    g_stp64_d(c, 0xfb5674u);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1850ad8(Cpu *c) {
    FN_ENTER(0x1850ad8ull);
L_1850ad8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x78de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1850af8u);
    g_ld64_u(c, 0x268u);
    g_stp64_d(c, 0xfb4fffu);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1850b14(Cpu *c) {
    FN_ENTER(0x1850b14ull);
L_1850b14:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    if ((uint32_t)c->x[3] == 0) { goto L_1850b5c; }
    g_ld64_u(c, 0x480au);
    g_ldp64_d(c, 0x12949u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1850bd0; }
    g_ldst_x(c, 0x5ba128u);
    if (c->x[8] == 0) { goto L_1850b94; }
    g_addsub_is(c, 0x1e85fu);
    if (COND_CC(c)) { goto L_1850bac; }
    c->x[0] = 0x1cf01edull;
    c->x[1] = (uint32_t)(0u | 0x3eu);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    goto L_1850bc8;
L_1850b5c:;
    g_addsub_is(c, 0x1e85fu);
    if (COND_CC(c)) { goto L_1850b74; }
    c->x[0] = 0x1cf01edull;
    c->x[1] = (uint32_t)(0u | 0x3eu);
    goto L_1850bdc;
L_1850b74:;
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[2] << 3));
    g_ldst_s(c, 0x10dd09u);
    if (c->x[9] == 0) { goto L_1850bf4; }
    c->x[0] = 0x1cf01edull;
    c->x[1] = (uint32_t)(0x44u);
    c->x[2] = (uint32_t)(0u | 0xe000000fu);
    goto L_1850be0;
L_1850b94:;
    c->x[0] = (uint64_t)(0x1cf0000ull);
    c->x[2] = (uint32_t)(0xe0000000u);
    c->x[1] = (uint32_t)(0x9fu);
    g_addi64(c, 0x1a7000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x8u);
    goto L_1850be0;
L_1850bac:;
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[2] << 3));
    g_ldst_s(c, 0x8dd09u);
    if (c->x[9] == 0) { goto L_1850bf4; }
    c->x[0] = 0x1cf01edull;
    c->x[1] = (uint32_t)(0x44u);
    c->x[2] = (uint32_t)(0u | 0xe000000fu);
L_1850bc8:;
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1850bd0ull; f_183dde0(c);
L_1850bd0:;
    c->x[0] = 0x1cf01a7ull;
    c->x[1] = (uint32_t)(0xa6u);
L_1850bdc:;
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
L_1850be0:;
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1850be8ull; f_183dde0(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_1850bf4:;
    g_st64_u(c, 0x101u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1850c04(Cpu *c) {
    FN_ENTER(0x1850c04ull);
L_1850c04:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc080u);
    g_ld64_r(c, 19, 0x25fc008u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1850c3cu);
    g_ld8_u(c, 0x6288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1850ca4; }
    g_ldp32_d(c, 0x55109u);
    g_addsub_is(c, 0x1e91fu);
    if ((uint32_t)c->x[9] == 0) { goto L_1850c74; }
    if (COND_CS(c)) { goto L_1850c78; }
    g_ld64_r(c, 10, 0x25fb1d8u);
    g_ld64_u(c, 0x494au);
    g_ld64_u(c, 0x14au);
    g_ldst_x(c, 0x5ba549u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_st64_u(c, 0x51fu);
    goto L_1850ca4;
L_1850c74:;
    if (COND_CC(c)) { goto L_1850c94; }
L_1850c78:;
    c->x[0] = 0x1cf01edull;
    c->x[1] = (uint32_t)(0x55u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1850c90ull; f_183dde0(c);
    goto L_1850ca4;
L_1850c94:;
    g_ld64_r(c, 9, 0x25fb1d8u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_st64_u(c, 0x91fu);
L_1850ca4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1850cbc(Cpu *c) {
    FN_ENTER(0x1850cbcull);
L_1850cbc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc080u);
    g_ld64_r(c, 20, 0x25fc008u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1850cf4u);
    g_ld8_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1850d5c; }
    g_ldp32_d(c, 0x54d09u);
    g_addsub_is(c, 0x1e91fu);
    if ((uint32_t)c->x[9] == 0) { goto L_1850d2c; }
    if (COND_CS(c)) { goto L_1850d30; }
    g_ld64_r(c, 10, 0x25fb1d8u);
    g_ld64_u(c, 0x494au);
    g_ld64_u(c, 0x14au);
    g_ldst_x(c, 0x5ba549u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_st64_u(c, 0x51fu);
    goto L_1850d5c;
L_1850d2c:;
    if (COND_CC(c)) { goto L_1850d4c; }
L_1850d30:;
    c->x[0] = 0x1cf01edull;
    c->x[1] = (uint32_t)(0x55u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1850d48ull; f_183dde0(c);
    goto L_1850d5c;
L_1850d4c:;
    g_ld64_r(c, 9, 0x25fb1d8u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_st64_u(c, 0x91fu);
L_1850d5c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1850d6cu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_1850d7c(Cpu *c) {
    FN_ENTER(0x1850d7cull);
L_1850d7c:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0x6129u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x903ffu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x10128u);
    g_stp64_d(c, 0xd03ffu);
    g_st64_u(c, 0x401fu);
    g_stp64_d(c, 0x1103ffu);
    g_stp64_d(c, 0x1503ffu);
    g_stp64_d(c, 0x1903ffu);
    g_stp64_d(c, 0x1d03ffu);
    return;
}
void f_1850dbc(Cpu *c) {
    FN_ENTER(0x1850dbcull);
L_1850dbc:;
    g_ld64_r(c, 8, 0x25fc0b8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_stp64_d(c, 0x503ffu);
    g_ld64_u(c, 0x6129u);
    g_stp64_d(c, 0x903ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xd03ffu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x1103ffu);
    g_st64_u(c, 0x401fu);
    g_stp64_d(c, 0x1503ffu);
    g_stp64_d(c, 0x1903ffu);
    g_stp64_d(c, 0x10128u);
    g_stp64_d(c, 0x1d03ffu);
    TAIL_CALL(f_183c718(c));
}
void f_1850dfc(Cpu *c) {
    FN_ENTER(0x1850dfcull);
L_1850dfc:;
    g_ld64_r(c, 8, 0x25fc0c0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0xd03ffu);
    g_stp64_d(c, 0x1103ffu);
    g_stp64_d(c, 0x1503ffu);
    g_stp64_d(c, 0x103e8u);
    g_stp64_d(c, 0x1903ffu);
    g_stp64_d(c, 0x1d03ffu);
    return;
}
void f_1850e2c(Cpu *c) {
    FN_ENTER(0x1850e2cull);
L_1850e2c:;
    g_ld64_r(c, 8, 0x25fc0c0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0xd03ffu);
    g_stp64_d(c, 0x1103ffu);
    g_stp64_d(c, 0x1503ffu);
    g_stp64_d(c, 0x103e8u);
    g_stp64_d(c, 0x1903ffu);
    g_stp64_d(c, 0x1d03ffu);
    TAIL_CALL(f_183c718(c));
}
void f_1850e5c(Cpu *c) {
    FN_ENTER(0x1850e5cull);
L_1850e5c:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_183c718(c));
}
void f_1850e70(Cpu *c) {
    FN_ENTER(0x1850e70ull);
L_1850e70:;
    c->x[1] = 0x1ce0aeeull;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18416c0(c));
}
void f_1850e80(Cpu *c) {
    FN_ENTER(0x1850e80ull);
L_1850e80:;
    return;
}
void f_1850e84(Cpu *c) {
    FN_ENTER(0x1850e84ull);
L_1850e84:;
    TAIL_CALL(f_1850e88(c));
}
void f_1850e88(Cpu *c) {
    FN_ENTER(0x1850e88ull);
L_1850e88:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ldst_s(c, 0x1dc03bfu);
    g_ld64_r(c, 3, 0x25fc0c8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x207fe0u);
    g_addi64(c, 0x247a5u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x1850ec8ull; f_184d994(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1850edc; }
    g_ldst_s(c, 0x1dc13a8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207ff3u);
    goto L_1850f48;
L_1850edc:;
    c->x[1] = (uint32_t)(0xau);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1850eecull; f_184128c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1850ef4ull; f_183fd18(c);
    c->x[20] = (uint64_t)(0x1cf0000ull);
    c->x[22] = (uint64_t)(0x1cf0000ull);
    c->x[21] = (uint32_t)(0xcfu);
    g_addi64(c, 0x26b294u);
    g_addi64(c, 0x2a72d6u);
L_1850f08:;
    g_ld32_u(c, 0x4268u);
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_1850f3c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x1850f28ull; f_183fd24(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1850f08; }
    g_ld32_u(c, 0x4268u);
    g_addsub_is(c, 0xa91fu);
    g_csel(c, 0x20fff3u);
    goto L_1850f40;
L_1850f3c:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_1850f40:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1850f48ull; f_184131c(c);
L_1850f48:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1850f60(Cpu *c) {
    FN_ENTER(0x1850f60ull);
L_1850f60:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x4008u);
    return;
}
void f_1850f6c(Cpu *c) {
    FN_ENTER(0x1850f6cull);
L_1850f6c:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x4008u);
    return;
}
void f_1850f78(Cpu *c) {
    FN_ENTER(0x1850f78ull);
L_1850f78:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x4008u);
    return;
}
void f_1850f84(Cpu *c) {
    FN_ENTER(0x1850f84ull);
L_1850f84:;
    return;
}
void f_1850f88(Cpu *c) {
    FN_ENTER(0x1850f88ull);
L_1850f88:;
    g_ld64_r(c, 8, 0x25fbee0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x800au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    stl32(c, c->x[10], c->x[9]);
    g_ld64_r(c, 8, 0x25fbf90u);
    g_st8_u(c, 0x301fu);
    g_stp64_d(c, 0x503ffu);
    g_st64_u(c, 0x101fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_1850fc4(Cpu *c) {
    FN_ENTER(0x1850fc4ull);
L_1850fc4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2d4u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    g_addi64(c, 0x82c8u);
    stl32(c, c->x[8], c->x[9]);
    g_ld64_r(c, 8, 0x25fbf90u);
    g_st8_u(c, 0x32dfu);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x2c8u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x353ffu);
    if (c->x[21] == 0) { goto L_18510e8; }
    if (((c->x[21] >> 63) & 1) == 0) { goto L_185102c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x185102cull; f_1993648(c);
L_185102c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1851034ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[21]);
    g_st64_u(c, 0x12c8u);
    c->x[8] = (uint64_t)(c->x[21] & 0x1ull);
    g_stp64_d(c, 0x55800u);
    g_addsub_is(c, 0x2ebfu);
    if (COND_EQ(c)) { goto L_1851078; }
    c->x[9] = (uint64_t)(c->x[8] - c->x[21]);
L_1851050:;
    g_st8_u(c, 0x1fu);
    g_ld64_u(c, 0xecau);
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xecbu);
    g_st8_u(c, 0x55fu);
    g_ld64_u(c, 0xecau);
    g_addi64(c, 0x1140u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0xec0u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1851050; }
L_1851078:;
    if (c->x[8] == 0) { goto L_185108c; }
    g_st8_u(c, 0x1fu);
    g_ld64_u(c, 0xec8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xec8u);
L_185108c:;
    if (c->x[21] == 0) { goto L_18510e8; }
    c->x[8] = (uint64_t)(c->x[21] & 0x1ull);
    g_addsub_is(c, 0x2ebfu);
    if (COND_NE(c)) { goto L_18510a4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18510d8;
L_18510a4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[21] - c->x[8]);
L_18510ac:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld8_u(c, 0x16cu);
    g_ld64_u(c, 0x28du);
    g_ldst_x(c, 0x1825acu);
    g_ld64_u(c, 0x28cu);
    g_ld8_u(c, 0x56bu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[9]);
    g_addi64(c, 0x2129u);
    g_st8_u(c, 0x58bu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18510ac; }
L_18510d8:;
    if (c->x[8] == 0) { goto L_18510e8; }
    g_ldst_x(c, 0x1a2668u);
    g_ld64_u(c, 0x28au);
    g_ldst_x(c, 0x182548u);
L_18510e8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18510f8(Cpu *c) {
    FN_ENTER(0x18510f8ull);
L_18510f8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x295u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0x8288u);
    stl32(c, c->x[8], c->x[9]);
    g_ld64_r(c, 8, 0x25fbf90u);
    g_st8_u(c, 0x329fu);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x288u);
    g_ldst_s(c, 0x10cebfu);
    g_stp64_d(c, 0x357ffu);
    if (c->x[19] == 0) { goto L_18511c4; }
    if (((c->x[19] >> 63) & 1) == 0) { goto L_1851160; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1851160ull; f_1993648(c);
L_1851160:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1851168ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[19]);
    g_st64_u(c, 0x1288u);
    c->x[8] = (uint64_t)(c->x[19] & 0x1ull);
    g_stp64_d(c, 0x55000u);
    g_addsub_is(c, 0x2e7fu);
    if (COND_EQ(c)) { goto L_18511ac; }
    c->x[9] = (uint64_t)(c->x[8] - c->x[19]);
L_1851184:;
    g_st8_u(c, 0x1fu);
    g_ld64_u(c, 0xe8au);
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0xe8bu);
    g_st8_u(c, 0x55fu);
    g_ld64_u(c, 0xe8au);
    g_addi64(c, 0x1140u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0xe80u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1851184; }
L_18511ac:;
    if (c->x[8] == 0) { goto L_18511c0; }
    g_st8_u(c, 0x1fu);
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe88u);
L_18511c0:;
    g_ld64_u(c, 0x2a0u);
L_18511c4:;
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(hle_memset(c));
}
void f_18511dc(Cpu *c) {
    FN_ENTER(0x18511dcull);
L_18511dc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 9, 0x25fbee0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8268u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x269u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[9]);
    g_st8_u(c, 0x327fu);
    g_ld64_r(c, 8, 0x25fbf90u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x34u);
    g_ldst_s(c, 0x10cc1fu);
    g_stp64_d(c, 0x303ffu);
    g_ldp64_d(c, 0x55128u);
    c->x[21] = (uint64_t)(c->x[9] - c->x[8]);
    if (c->x[21] == 0) { goto L_185127c; }
    if (((c->x[21] >> 63) & 1) == 0) { goto L_1851240; }
    c->x[30] = 0x1851240ull; f_1993648(c);
L_1851240:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1851248ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[21]);
    g_stp64_d(c, 0x54c00u);
    g_st64_u(c, 0x1268u);
    g_ldp64_d(c, 0x55128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185127c; }
L_1851260:;
    g_ldst_s(c, 0x1510au);
    g_st8_u(c, 0xau);
    g_ld64_u(c, 0xe6au);
    g_addsub_rs(c, 0x1a13fu);
    g_addi64(c, 0x1140u);
    g_st64_u(c, 0xe60u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1851260; }
L_185127c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_185128c(Cpu *c) {
    FN_ENTER(0x185128cull);
L_185128c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 9, 0x25fbee0u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2b4u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x2a9u);
    g_addi64(c, 0x82a9u);
    stl32(c, c->x[9], c->x[8]);
    g_ld64_r(c, 8, 0x25fbf90u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x10108u);
    g_st8_u(c, 0x32bfu);
    g_st64_u(c, 0x2a8u);
    g_ldst_s(c, 0x10ce9fu);
    g_stp64_d(c, 0x353ffu);
    c->x[30] = 0x18512e8ull; f_184206c(c);
    g_ldp64_d(c, 0x15109u);
    c->x[22] = (uint64_t)(ROR64(c->x[0], 1) & 0x7fffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0x1aac1u);
    if (COND_LS(c)) { goto L_1851308; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1851304ull; f_18571c4(c);
    goto L_185131c;
L_1851308:;
    if (COND_CS(c)) { goto L_185131c; }
    c->x[9] = (uint64_t)(c->x[9] + c->x[22]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185131c; }
    g_st64_u(c, 0xea9u);
L_185131c:;
    if (c->x[22] == 0) { goto L_1851384; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0xffffffa9u);
    c->x[11] = (uint32_t)(0xffffffd0u);
    c->x[12] = (uint32_t)(0xa9u);
    c->x[13] = (uint32_t)(0xd0u);
L_1851338:;
    g_ld64_u(c, 0x66eu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[8]);
    g_addi64(c, 0x2108u);
    g_ld8_u(c, 0x1cfu);
    g_ld8_u(c, 0x5ceu);
    c->x[16] = (uint32_t)((uint32_t)c->x[15] - 0x30u);
    g_addsub_is(c, 0x14a1fu);
    g_csel(c, 0x1a970u);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    c->x[16] = (uint32_t)((uint32_t)c->x[14] - 0x30u);
    g_addsub_is(c, 0x14a1fu);
    g_csel(c, 0x1b1b0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] | ((uint32_t)c->x[15] << 4));
    g_ld64_u(c, 0x28fu);
    g_ldst_x(c, 0x1825eeu);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1851338; }
L_1851384:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1851394(Cpu *c) {
    FN_ENTER(0x1851394ull);
L_1851394:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c908u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_18513d0; }
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_18513cc; }
    g_st64_u(c, 0xe60u);
L_18513cc:;
    c->x[30] = 0x18513d0ull; f_183e58c(c);
L_18513d0:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18513ec(Cpu *c) {
    FN_ENTER(0x18513ecull);
L_18513ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7c908u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1851428; }
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1851424; }
    g_st64_u(c, 0xe60u);
L_1851424:;
    c->x[30] = 0x1851428ull; f_183e58c(c);
L_1851428:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1851448(Cpu *c) {
    FN_ENTER(0x1851448ull);
L_1851448:;
    g_ldp64_d(c, 0x50128u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_1851458(Cpu *c) {
    FN_ENTER(0x1851458ull);
L_1851458:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x113u);
    g_ldst_s(c, 0x10de60u);
    g_ld64_u(c, 0x669u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[0]);
    g_addsub_rs(c, 0x1855fu);
    if (COND_CS(c)) { goto L_1851494; }
    c->x[1] = (uint64_t)(c->x[1] - c->x[10]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185148cull; f_18571c4(c);
    g_ld64_u(c, 0x260u);
    goto L_18514a8;
L_1851494:;
    if (COND_LS(c)) { goto L_18514a8; }
    c->x[10] = (uint64_t)(c->x[0] + c->x[1]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_18514a8; }
    g_st64_u(c, 0xd0au);
L_18514a8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18514b4(Cpu *c) {
    FN_ENTER(0x18514b4ull);
L_18514b4:;
    return;
}
void f_18514b8(Cpu *c) {
    FN_ENTER(0x18514b8ull);
L_18514b8:;
    TAIL_CALL(f_183c718(c));
}
void f_18514bc(Cpu *c) {
    FN_ENTER(0x18514bcull);
L_18514bc:;
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x25fc0d0u);
    g_st32_u(c, 0x101fu);
    g_st32_u(c, 0x1801u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_st8_u(c, 0x241fu);
    return;
}
void f_18514e0(Cpu *c) {
    FN_ENTER(0x18514e0ull);
L_18514e0:;
    g_addi64(c, 0x8008u);
    g_stp64_d(c, 0x503e8u);
    g_ld64_r(c, 9, 0x25fc0d8u);
    g_addi64(c, 0x2000au);
    g_stp64_d(c, 0x9014au);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x10109u);
    g_st64_u(c, 0x181fu);
    return;
}
void f_1851508(Cpu *c) {
    FN_ENTER(0x1851508ull);
L_1851508:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc0d8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1a68u);
    if (c->x[8] == 0) { goto L_1851570; }
    g_ldp64_d(c, 0x94c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x20274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x1a7fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1851570; }
L_185155c:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1851564ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185155c; }
L_1851570:;
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_18515b4; }
    g_ldp64_d(c, 0x34c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x8274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xe7fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_18515b4; }
L_18515a0:;
    g_ld64_u(c, 0x413u);
    c->x[30] = 0x18515a8ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d27fu);
    g_mov64(c, 0x260u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18515a0; }
L_18515b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18515c4(Cpu *c) {
    FN_ENTER(0x18515c4ull);
L_18515c4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc0d8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1a68u);
    if (c->x[8] == 0) { goto L_185162c; }
    g_ldp64_d(c, 0x94c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x20274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x1a7fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_185162c; }
L_1851618:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1851620ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1851618; }
L_185162c:;
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_1851670; }
    g_ldp64_d(c, 0x34c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x8274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xe7fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1851670; }
L_185165c:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1851664ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185165c; }
L_1851670:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1851684(Cpu *c) {
    FN_ENTER(0x1851684ull);
L_1851684:;
    g_ld64_u(c, 0x1808u);
    if (c->x[8] == 0) { goto L_1851698; }
    g_ld64_u(c, 0x1008u);
    g_ld64_u(c, 0x900u);
    return;
L_1851698:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18516a0(Cpu *c) {
    FN_ENTER(0x18516a0ull);
L_18516a0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x20295u);
    c->x[30] = 0x18516c4ull; f_183e548(c);
    g_stp64_d(c, 0x30275u);
    g_ld64_u(c, 0x1288u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x1a88u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1280u);
    g_st64_u(c, 0x1a88u);
    g_addi64(c, 0x8295u);
    g_ld64_u(c, 0xa94u);
    goto L_18516f4;
L_18516f0:;
    g_ld64_u(c, 0x694u);
L_18516f4:;
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_1851724; }
    g_ld64_u(c, 0xa80u);
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x80011fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18516f0; }
    if (((c->x[8] >> 31) & 1) == 0) { goto L_1851724; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1851720u);
    __asm__ volatile("" ::: "memory"); goto L_18516f0;
L_1851724:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1851734(Cpu *c) {
    FN_ENTER(0x1851734ull);
L_1851734:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa76u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x8275u);
    goto L_185175c;
L_1851758:;
    g_ld64_u(c, 0x6d6u);
L_185175c:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_1851790; }
    g_ld64_u(c, 0xac0u);
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1851758; }
    g_addsub_is(c, 0x80091fu);
    if (COND_GT(c)) { goto L_1851790; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x185178cu);
    __asm__ volatile("" ::: "memory"); goto L_1851758;
L_1851790:;
    g_ld64_u(c, 0x1260u);
    g_ldp64_d(c, 0x10128u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x409u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x1a68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
}
void f_18517c0(Cpu *c) {
    FN_ENTER(0x18517c0ull);
L_18517c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc0e0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x50260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18517e8ull; f_183e528(c);
    g_addi64(c, 0x40260u);
    c->x[30] = 0x18517f0ull; f_1845874(c);
    g_ld64_r(c, 8, 0x25fc068u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_185180c(Cpu *c) {
    FN_ENTER(0x185180cull);
L_185180c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc0e0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x50260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1851834ull; f_183e528(c);
    g_addi64(c, 0x40260u);
    c->x[30] = 0x185183cull; f_1845874(c);
    g_ld64_r(c, 8, 0x25fc068u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_185185c(Cpu *c) {
    FN_ENTER(0x185185cull);
L_185185c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0xe268u);
    c->x[20] = (uint32_t)(0xe0000000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xeu);
    if ((uint32_t)c->x[8] == 0) { goto L_18518bc; }
    g_ld32_u(c, 0x3668u);
    g_st8_u(c, 0xe27fu);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_1851ae8; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(0x1cf0000ull);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x151000u);
    c->x[1] = (uint32_t)(0x2fu);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_183dde0(c));
L_18518bc:;
    g_ld32_u(c, 0x3668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18518cc; }
    g_ld32_u(c, 0x3277u);
    goto L_185191c;
L_18518cc:;
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18518ec; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18518e8ull; f_1843394(c);
    goto L_18518f4;
L_18518ec:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18518f4ull; f_1843528(c);
L_18518f4:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    g_ld32_u(c, 0x2269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld32_u(c, 0x2a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld32_u(c, 0x3269u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
L_185191c:;
    g_ld32_u(c, 0x9a75u);
    if (((c->x[23] >> 31) & 1) != 0) { goto L_1851978; }
    g_addsub_rs(c, 0x15eb6u);
    if (COND_LE(c)) { goto L_1851974; }
    if ((uint32_t)c->x[22] == 0) { goto L_1851974; }
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x50dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1851944u);
    g_ldst_s(c, 0x1e912a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1851954; }
    g_st8_u(c, 0xe67fu);
    goto L_1851964;
L_1851954:;
    g_addi64(c, 0x40260u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1851964ull; f_184100c(c);
L_1851964:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1851974u);
L_1851974:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_1851978:;
    g_ld8_u(c, 0x2c268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18519c0; }
    g_ld32_u(c, 0xae68u);
    g_ld32_u(c, 0xa269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xae68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[21]);
    g_st32_u(c, 0xa268u);
    g_ld32_u(c, 0x3668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18519e8; }
    c->x[0] = 0x1cf0151ull;
    c->x[1] = (uint32_t)(0x61u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18519b8ull; f_183dde0(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    goto L_1851a64;
L_18519c0:;
    g_ld32_u(c, 0x3668u);
    if ((uint32_t)c->x[8] == 0) { goto L_1851a0c; }
    c->x[0] = 0x1cf0151ull;
    c->x[1] = (uint32_t)(0x61u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18519e0ull; f_183dde0(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    goto L_1851ac8;
L_18519e8:;
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x3276u);
    g_ld64_u(c, 0x6e508u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1851a30; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1851a08ull; f_1843394(c);
    goto L_1851a38;
L_1851a0c:;
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x3276u);
    g_ld64_u(c, 0x6e508u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1851a94; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1851a2cull; f_1843394(c);
    goto L_1851a9c;
L_1851a30:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1851a38ull; f_1843528(c);
L_1851a38:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    g_ld32_u(c, 0x2269u);
    g_ld32_u(c, 0x2a6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    g_stp32_d(c, 0x194d28u);
L_1851a64:;
    g_ld32_u(c, 0x9e69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x9e68u);
    g_ld32_u(c, 0xaa68u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_LE(c)) { goto L_1851a80; }
    g_st32_u(c, 0xaa75u);
L_1851a80:;
    g_ld32_u(c, 0xa668u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_GE(c)) { goto L_1851adc; }
    g_st32_u(c, 0xa675u);
    goto L_1851adc;
L_1851a94:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1851a9cull; f_1843528(c);
L_1851a9c:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    g_ld32_u(c, 0x2269u);
    g_ld32_u(c, 0x2a6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    g_stp32_d(c, 0x194d28u);
L_1851ac8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x554d35u);
    g_stp32_d(c, 0x4f4ea8u);
    g_st32_u(c, 0xa675u);
    g_st8_u(c, 0x2c269u);
L_1851adc:;
    g_ld32_u(c, 0x3668u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1851b3c; }
L_1851ae8:;
    c->x[8] = (uint64_t)(0ull | 0x200000000ull);
    g_st64_u(c, 0x1a68u);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1851b10; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1851b0cull; f_1843394(c);
    goto L_1851b18;
L_1851b10:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1851b18ull; f_1843528(c);
L_1851b18:;
    g_ld64_r(c, 8, 0x25fbdd0u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    g_st32_u(c, 0x367fu);
    g_ld64_u(c, 0x1268u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_st64_u(c, 0x1668u);
    goto L_1851b54;
L_1851b3c:;
    c->x[0] = 0x1cf0151ull;
    c->x[1] = (uint32_t)(0x2fu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1851b54ull; f_183dde0(c);
L_1851b54:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1851b68(Cpu *c) {
    FN_ENTER(0x1851b68ull);
L_1851b68:;
    g_ld32_u(c, 0x5c08u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1851b80; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x210109u);
    return;
L_1851b80:;
    g_ld64_u(c, 0x1402u);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x4008u);
    if (c->x[2] == 0) { goto L_1851b98; }
    g_addi64(c, 0x30001u);
    TAIL_CALL(rt_br(c, 2));
L_1851b98:;
    return;
}
void f_1851b9c(Cpu *c) {
    FN_ENTER(0x1851b9cull);
L_1851b9c:;
    g_ld32_u(c, 0x5c08u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1851bac(Cpu *c) {
    FN_ENTER(0x1851bacull);
L_1851bac:;
    return;
}
void f_1851bb0(Cpu *c) {
    FN_ENTER(0x1851bb0ull);
L_1851bb0:;
    TAIL_CALL(f_183c718(c));
}
void f_1851bb4(Cpu *c) {
    FN_ENTER(0x1851bb4ull);
L_1851bb4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc0e8u);
    g_ld64_u(c, 0x114u);
    g_mov64(c, 0x33u);
    if (c->x[20] != 0) { goto L_1851bf4; }
    g_st64_u(c, 0x113u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_1851c2c;
L_1851be0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1851bf0u);
    g_mov64(c, 0x14u);
L_1851bf4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1851c04u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_1851be0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1851c1cu);
    g_ld64_r(c, 8, 0x25fc0f0u);
    g_ld32_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_1851c2c:;
    g_ld64_r(c, 9, 0x25fc0f0u);
    g_st32_u(c, 0x128u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1851c44(Cpu *c) {
    FN_ENTER(0x1851c44ull);
L_1851c44:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fc0e8u);
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_1851c9c; }
    if (c->x[0] == 0) { goto L_1851d00; }
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1851c74:;
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_1851cb4; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1851c90u);
    g_mov64(c, 0x2b4u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_1851c74; }
    goto L_1851d00;
L_1851c9c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1851cacu);
    g_st64_u(c, 0x280u);
    goto L_1851cd8;
L_1851cb4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1915u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1851cccu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1851cd8u);
L_1851cd8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x1851cecu);
    g_ld64_r(c, 8, 0x25fc0f0u);
    g_ld32_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x109u);
L_1851d00:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1851d10(Cpu *c) {
    FN_ENTER(0x1851d10ull);
L_1851d10:;
    g_ld64_r(c, 8, 0x25fc0f8u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_1851d24(Cpu *c) {
    FN_ENTER(0x1851d24ull);
L_1851d24:;
    return;
}
void f_1851d28(Cpu *c) {
    FN_ENTER(0x1851d28ull);
L_1851d28:;
    TAIL_CALL(f_183c718(c));
}
void f_1851d2c(Cpu *c) {
    FN_ENTER(0x1851d2cull);
L_1851d2c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_1851d6c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1851d64ull; f_182ba38(c);
    g_ld32_u(c, 0x16u);
    goto L_1851d70;
L_1851d6c:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1851d70:;
    g_ld64_r(c, 8, 0x25fc080u);
    g_ld64_r(c, 21, 0x25fc008u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1851d98u);
    g_st8_u(c, 0x627fu);
    g_ld64_r(c, 0, 0x25fb1d8u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1851db4ull; f_1850b14(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1851dc8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x54e96u);
    g_st64_u(c, 0xa7fu);
    g_st8_u(c, 0x6268u);
L_1851dc8:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1851dd8u);
    g_ld64_r(c, 8, 0x25fc088u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1851df8(Cpu *c) {
    FN_ENTER(0x1851df8ull);
L_1851df8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc080u);
    g_ld64_r(c, 20, 0x25fc008u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1851e30u);
    g_ld8_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1851e98; }
    g_ldp32_d(c, 0x54d09u);
    g_addsub_is(c, 0x1e91fu);
    if ((uint32_t)c->x[9] == 0) { goto L_1851e68; }
    if (COND_CS(c)) { goto L_1851e6c; }
    g_ld64_r(c, 10, 0x25fb1d8u);
    g_ld64_u(c, 0x494au);
    g_ld64_u(c, 0x14au);
    g_ldst_x(c, 0x5ba549u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_st64_u(c, 0x51fu);
    goto L_1851e98;
L_1851e68:;
    if (COND_CC(c)) { goto L_1851e88; }
L_1851e6c:;
    c->x[0] = 0x1cf01edull;
    c->x[1] = (uint32_t)(0x55u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1851e84ull; f_183dde0(c);
    goto L_1851e98;
L_1851e88:;
    g_ld64_r(c, 9, 0x25fb1d8u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_st64_u(c, 0x91fu);
L_1851e98:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1851ea8u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_1851eb8(Cpu *c) {
    FN_ENTER(0x1851eb8ull);
L_1851eb8:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1851ef4; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba0u);
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x47a1u);
    c->x[30] = 0x1851eecull; f_1843678(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
L_1851ef4:;
    return;
}
void f_1851ef8(Cpu *c) {
    FN_ENTER(0x1851ef8ull);
L_1851ef8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8269u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[9], c->x[8]);
    g_st8_u(c, 0x327fu);
    g_ld64_r(c, 8, 0x25fc100u);
    g_st64_u(c, 0x1a62u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x94fffu);
    g_st64_u(c, 0x268u);
    if (c->x[1] == 0) { goto L_1851f70; }
    g_addsub_is(c, 0x14c3fu);
    c->x[8] = (uint32_t)(0xau);
    g_csel(c, 0x98514u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1851f5cull; f_183e548(c);
    g_ld64_u(c, 0x1a62u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[20]);
    g_st64_u(c, 0xa60u);
    g_st64_u(c, 0x1668u);
    goto L_1851f7c;
L_1851f70:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xa7fu);
    g_st64_u(c, 0x167fu);
L_1851f7c:;
    if (c->x[2] == 0) { goto L_1851f8c; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[2]);
    g_stp64_d(c, 0x74d08u);
    goto L_1851f90;
L_1851f8c:;
    g_stp64_d(c, 0x74c00u);
L_1851f90:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1851f9c(Cpu *c) {
    FN_ENTER(0x1851f9cull);
L_1851f9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x8108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1851fc8; }
    c->x[30] = 0x1851fc8ull; f_183e58c(c);
L_1851fc8:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1851fe4(Cpu *c) {
    FN_ENTER(0x1851fe4ull);
L_1851fe4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x8108u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1852010; }
    c->x[30] = 0x1852010ull; f_183e58c(c);
L_1852010:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1852030(Cpu *c) {
    FN_ENTER(0x1852030ull);
L_1852030:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa93u);
    g_ld64_u(c, 0x1688u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[19]);
    g_addsub_rs(c, 0x1cd1fu);
    g_csel(c, 0x27e9u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x252528u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { goto L_1852088; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffull));
    c->x[9] = (uint64_t)(udiv64(c->x[1], c->x[8]));
    g_addi64(c, 0x1129u);
    c->x[1] = (uint64_t)(0ull + c->x[9] * c->x[8]);
L_1852088:;
    g_addsub_is(c, 0x14c3fu);
    c->x[8] = (uint32_t)(0xau);
    g_csel(c, 0x98518u);
    g_ldp64_d(c, 0x75128u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x82bf7u);
    if (c->x[24] == 0) { goto L_18520c4; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18520b4ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[24]);
    g_st64_u(c, 0xa80u);
    g_st64_u(c, 0x1688u);
    goto L_18520d0;
L_18520c4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xa9fu);
    g_st64_u(c, 0x169fu);
L_18520d0:;
    g_ld64_u(c, 0x1a88u);
    if (c->x[8] == 0) { goto L_18520e4; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_stp64_d(c, 0x75108u);
    goto L_18520e8;
L_18520e4:;
    g_stp64_d(c, 0x75000u);
L_18520e8:;
    if (c->x[22] == 0) { goto L_18520fc; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18520fcull; f_1852124(c);
L_18520fc:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x185210cull; f_1852124(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_183e58c(c));
}
void f_1852124(Cpu *c) {
    FN_ENTER(0x1852124ull);
L_1852124:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if (c->x[19] != 0) { goto L_1852170; }
    goto L_18521a4;
L_1852148:;
    g_ld64_u(c, 0xa88u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x827e8u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[19]);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1852170ull; f_1852030(c);
L_1852170:;
    g_ldp64_d(c, 0x95100u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x827e8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1852148; }
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_ld64_u(c, 0x1288u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_st64_u(c, 0x1288u);
L_18521a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18521b4(Cpu *c) {
    FN_ENTER(0x18521b4ull);
L_18521b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fb1d0u);
    c->x[19] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0xee73u);
    g_addi64(c, 0x28275u);
    if ((uint32_t)c->x[8] == 0) { goto L_1852214; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18521f0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1852214; }
    g_ld64_u(c, 0x4a6au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18522a4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_1852214:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0xd08u);
    g_ldp64_d(c, 0x172109u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1852238; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1852294;
L_1852238:;
    g_ld8_u(c, 0x288u);
    g_addi64(c, 0x28274u);
    if ((uint32_t)c->x[8] == 0) { goto L_1852278; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1852254ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1852278; }
    g_ld64_u(c, 0x4a6au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18522a4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1852278:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x16113u);
    c->x[30] = 0x185228cull; f_183f42c(c);
    g_addsub_rs(c, 0x1827fu);
    g_csel(c, 0x207fe0u);
L_1852294:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_18522a4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18522bcull; f_183dde0(c);
    TAIL_CALL(f_18522bc(c));
}
void f_18522bc(Cpu *c) {
    FN_ENTER(0x18522bcull);
L_18522bc:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18522f4; }
    c->x[30] = 0x18522f0ull; f_18521b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18522fc; }
L_18522f4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_185249c;
L_18522fc:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_addi64(c, 0x282d8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185234c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1852328ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185234c; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18524b8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_185234c:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x16118u);
    c->x[26] = (uint32_t)(0x80010000u);
    c->x[22] = (uint32_t)(0xe0000000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xbu);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xcu);
    c->x[30] = 0x1852370ull; f_183f42c(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_NE(c)) { goto L_18523b0; }
    c->x[0] = (uint64_t)(0x1cf0000ull);
    c->x[2] = (uint32_t)((uint32_t)c->x[22] + 0xeu);
    c->x[1] = (uint32_t)(0x8fu);
    g_addi64(c, 0x368000u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1852390ull; f_183dde0(c);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x583e1u);
    g_st32_u(c, 0x5bfau);
    c->x[30] = 0x18523a0ull; f_1840d80(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18523acull; f_1840e48(c);
    goto L_1852498;
L_18523b0:;
    g_addi64(c, 0x583e0u);
    g_addi64(c, 0x203e1u);
    g_st32_u(c, 0x23fau);
    c->x[30] = 0x18523c0ull; f_1840d80(c);
    c->x[1] = (uint32_t)(0xau);
    g_addi64(c, 0x203e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18523d0ull; f_184128c(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18523d8ull; f_183fd18(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x18523e0ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1852448; }
    c->x[23] = (uint64_t)(0x1cf0000ull);
    c->x[25] = (uint64_t)(0x1cf0000ull);
    c->x[24] = (uint32_t)(0x9cu);
    g_addi64(c, 0x3682f7u);
    g_addi64(c, 0x3db339u);
L_18523f8:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x1852404u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x583e0u);
    g_addi64(c, 0x83e1u);
    g_st8_u(c, 0x23e8u);
    c->x[30] = 0x1852418ull; f_1840e14(c);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x323u);
    c->x[30] = 0x185242cull; f_183fd24(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1852448; }
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1852438ull; f_1841338(c);
    c->x[30] = 0x185243cull; f_184db40(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x1852444ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18523f8; }
L_1852448:;
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x1852450ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185245c; }
    g_addi64(c, 0x583e1u);
    goto L_1852488;
L_185245c:;
    c->x[0] = 0x1cf0368ull;
    c->x[1] = (uint32_t)(0xa5u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1852474ull; f_183dde0(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7fau);
    c->x[30] = 0x1852484ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
L_1852488:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1852490ull; f_1840e48(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1852498ull; f_184131c(c);
L_1852498:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_185249c:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_18524b8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18524d0ull; f_183dde0(c);
    TAIL_CALL(f_18524d0(c));
}
void f_18524d0(Cpu *c) {
    FN_ENTER(0x18524d0ull);
L_18524d0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25fc108u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x35u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x20260u);
    g_mov64(c, 0x74u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_stp64_d(c, 0x14fe8u);
    g_st8_u(c, 0x427fu);
    c->x[30] = 0x1852514ull; f_1845804(c);
    g_addi64(c, 0x30260u);
    c->x[1] = (uint32_t)(0u | 0x20000000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1852524ull; f_183d37c(c);
    g_ld64_r(c, 8, 0x25fc110u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x78260u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st64_u(c, 0x1a68u);
    c->x[30] = 0x1852544ull; f_183d37c(c);
    g_addi64(c, 0xc0260u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1852554ull; f_183d37c(c);
    g_addi64(c, 0x108260u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1852564ull; f_183d37c(c);
    g_ld64_r(c, 8, 0x25fc118u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x1a8269u);
    g_addi64(c, 0x1e8276u);
    g_stp64_d(c, 0x594fffu);
    g_stp64_d(c, 0x614fffu);
    g_stp64_d(c, 0x654fffu);
    g_stp64_d(c, 0x754fffu);
    g_stp64_d(c, 0x554fe8u);
    g_stp64_d(c, 0x5d4d1fu);
    g_stp64_d(c, 0x694fe9u);
    g_stp64_d(c, 0x6d4d1fu);
    g_stp64_d(c, 0x714fffu);
    if (c->x[21] == 0) { goto L_1852630; }
    c->x[1] = 0x1cf03f3ull;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18525b0ull; f_18416c0(c);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18525c0ull; f_183d154(c);
    g_ld64_u(c, 0x17e1u);
    c->x[3] = (uint32_t)(0xea60u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18525d4ull; f_1845b08(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18525dcull; f_18418cc(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18525e4ull; f_18418cc(c);
    c->x[1] = 0x1cf0412ull;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x240276u);
    c->x[30] = 0x18525f8ull; f_18416c0(c);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1852608ull; f_183d154(c);
    g_ld64_u(c, 0x7e1u);
    c->x[3] = (uint32_t)(0x7d0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x185261cull; f_1845b08(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1852624ull; f_18418cc(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x185262cull; f_18418cc(c);
    goto L_1852660;
L_1852630:;
    c->x[1] = 0x1cf0403ull;
    c->x[3] = (uint32_t)(0xea60u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1852648ull; f_1845b08(c);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_addi64(c, 0x240260u);
    c->x[3] = (uint32_t)(0x7d0u);
    g_addi64(c, 0x428021u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1852660ull; f_1845b08(c);
L_1852660:;
    g_st32_u(c, 0x2ba7fu);
    g_ld64_r(c, 8, 0x25fc120u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x16a7fu);
    g_st64_u(c, 0x16e7fu);
    g_st8_u(c, 0xb827fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1627fu);
    g_st32_u(c, 0x2ca69u);
    g_st32_u(c, 0x2e67fu);
    g_st64_u(c, 0x14e7fu);
    g_st64_u(c, 0x1527fu);
    g_st8_u(c, 0x7827fu);
    g_st64_u(c, 0x15a68u);
    if (c->x[20] != 0) { goto L_18526b8; }
    c->x[0] = (uint32_t)(0x130u);
    c->x[30] = 0x18526a8ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18526b8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18526b8ull; f_18526fc(c);
L_18526b8:;
    g_st64_u(c, 0xe74u);
    g_st64_u(c, 0x3a93u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18526e4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18526e0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
L_18526e4:;
    g_st32_u(c, 0x2aa68u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18526fc(Cpu *c) {
    FN_ENTER(0x18526fcull);
L_18526fc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc128u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[1] = (uint32_t)(0u | 0x20000000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1852734ull; f_183d37c(c);
    g_stp64_d(c, 0x174fffu);
    g_ld64_r(c, 8, 0x25fc130u);
    g_ld64_r(c, 9, 0x25fc0e0u);
    g_stp64_d(c, 0x1b4fffu);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fc068u);
    g_st64_u(c, 0x3e69u);
    g_ld64_r(c, 9, 0x25fc070u);
    g_st64_u(c, 0x4e7fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    c->x[21] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x5275u);
    g_stp64_d(c, 0x234d28u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x185278cull; f_183dd8c(c);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0xb8260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x274fe8u);
    g_stp32_d(c, 0x554ebfu);
    g_st16_u(c, 0x16274u);
    c->x[30] = 0x18527a8ull; f_1845804(c);
    g_addi64(c, 0xc8260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18527b8ull; f_183d37c(c);
    g_ld64_r(c, 8, 0x25fc110u);
    g_st32_u(c, 0x827fu);
    g_st32_u(c, 0x1127fu);
    g_st8_u(c, 0x4a27fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x6668u);
    g_ld64_r(c, 8, 0x25fc138u);
    g_ld32_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_185280c; }
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x196900u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_DIV << 15));
    v_st_u(c, 0x40a61u);
    fp_cmp_p(c, 0x401u);
    if (COND_EQ(c)) { goto L_1852814; }
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 1, 0));
    goto L_1852818;
L_185280c:;
    g_st32_u(c, 0x827fu);
    goto L_1852818;
L_1852814:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1852818:;
    g_st32_u(c, 0x11268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_185282c(Cpu *c) {
    FN_ENTER(0x185282cull);
L_185282c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x8508u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1852858ull; f_1852a1c(c);
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_185287c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x185286cu);
    goto L_185287c;
L_1852870:;
    g_ld64_u(c, 0xe261u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185287cull; f_1852b4c(c);
L_185287c:;
    g_ld64_u(c, 0xee68u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1852870; }
    g_addi64(c, 0x240260u);
    c->x[30] = 0x185288cull; f_1845d68(c);
    g_addi64(c, 0x1e8260u);
    c->x[30] = 0x1852894ull; f_1845d68(c);
    g_ld64_r(c, 20, 0x25fc118u);
    g_ld64_u(c, 0xe26au);
    g_ld64_u(c, 0xea68u);
    g_addi64(c, 0x10295u);
    g_st64_u(c, 0xde75u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1852908; }
    g_ld64_u(c, 0xee69u);
L_18528b8:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_18528c4; }
    g_st64_u(c, 0x98bu);
L_18528c4:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_18528d0; }
    g_st64_u(c, 0xd6cu);
L_18528d0:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0xe26du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_18528e4; }
    g_st64_u(c, 0xe26bu);
L_18528e4:;
    g_ld64_u(c, 0xe66du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_18528f4; }
    g_st64_u(c, 0xe66cu);
L_18528f4:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18528b8; }
    g_st64_u(c, 0xee69u);
L_1852908:;
    g_ld64_u(c, 0xd661u);
    g_addi64(c, 0x1a0260u);
    c->x[30] = 0x1852914ull; f_1856df8(c);
    g_ld64_u(c, 0xc26au);
    g_ld64_u(c, 0xca68u);
    g_st64_u(c, 0xbe75u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_185297c; }
    g_ld64_u(c, 0xce69u);
L_185292c:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_1852938; }
    g_st64_u(c, 0x98bu);
L_1852938:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_1852944; }
    g_st64_u(c, 0xd6cu);
L_1852944:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0xc26du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1852958; }
    g_st64_u(c, 0xc26bu);
L_1852958:;
    g_ld64_u(c, 0xc66du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1852968; }
    g_st64_u(c, 0xc66cu);
L_1852968:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185292c; }
    g_st64_u(c, 0xce69u);
L_185297c:;
    g_addi64(c, 0x10288u);
    g_st64_u(c, 0xaa68u);
    g_ld64_u(c, 0xae6au);
    g_ld64_u(c, 0xb668u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_18529e8; }
    g_ld64_u(c, 0xba69u);
L_1852998:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_18529a4; }
    g_st64_u(c, 0x98bu);
L_18529a4:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_18529b0; }
    g_st64_u(c, 0xd6cu);
L_18529b0:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0xae6du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_18529c4; }
    g_st64_u(c, 0xae6bu);
L_18529c4:;
    g_ld64_u(c, 0xb26du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_18529d4; }
    g_st64_u(c, 0xb26cu);
L_18529d4:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1852998; }
    g_st64_u(c, 0xba69u);
L_18529e8:;
    g_addi64(c, 0x108260u);
    c->x[30] = 0x18529f0ull; f_183e528(c);
    g_addi64(c, 0xc0260u);
    c->x[30] = 0x18529f8ull; f_183e528(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1852a00ull; f_183e528(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1852a08ull; f_183e528(c);
    g_addi64(c, 0x20260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1845874(c));
}
void f_1852a1c(Cpu *c) {
    FN_ENTER(0x1852a1cull);
L_1852a1c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1852a48u);
    g_ld32_u(c, 0x4a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1852a68; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1852a60u);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1852b38;
L_1852a68:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x5288u);
    g_ld64_u(c, 0x688u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1852a80u);
    g_ldp64_d(c, 0x17512bu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_NE(c)) { goto L_1852a94; }
    g_mov64(c, 0x128u);
    goto L_1852aec;
L_1852a94:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x168u);
L_1852aa4:;
    c->x[23] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bdd00u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1852ab4ull; f_183faec(c);
    g_ld64_u(c, 0x2e88u);
    g_ldst_x(c, 0x1bdd00u);
    if (c->x[0] == 0) { goto L_1852ad0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1852accu);
    g_ld64_u(c, 0x2e88u);
L_1852ad0:;
    g_ld64_u(c, 0x3289u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1dad5fu);
    g_mov64(c, 0x10bu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1852aa4; }
L_1852aec:;
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_EQ(c)) { goto L_1852b0c; }
    g_addi64(c, 0x852au);
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x3288u);
L_1852b0c:;
    g_ld64_u(c, 0x688u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1852b1cu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x5288u);
    g_ld64_u(c, 0x688u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1852b34u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1852b38:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1852b4c(Cpu *c) {
    FN_ENTER(0x1852b4cull);
L_1852b4c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2d3u);
    g_mov64(c, 0x34u);
    g_ldst_s(c, 0x78de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1852b78u);
    g_ld64_u(c, 0x4a68u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x90275u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1852b8cu);
    g_ld64_u(c, 0xa668u);
    g_ld64_u(c, 0xae69u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_1852bb0; }
L_1852ba0:;
    g_ld64_u(c, 0x908u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[20]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1852ba0; }
L_1852bb0:;
    g_ldp64_d(c, 0x5212au);
    if (c->x[9] == 0) { goto L_1852bbc; }
    g_st64_u(c, 0x92au);
L_1852bbc:;
    g_st64_u(c, 0xd1fu);
    if (c->x[10] == 0) { goto L_1852bc8; }
    g_st64_u(c, 0xd49u);
L_1852bc8:;
    g_st64_u(c, 0x91fu);
    g_ld64_u(c, 0xe2cbu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1852bdc; }
    g_st64_u(c, 0xe2cau);
L_1852bdc:;
    g_ld64_u(c, 0xe6cau);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_1852bec; }
    g_st64_u(c, 0xe6c9u);
L_1852bec:;
    g_ld64_u(c, 0xeec8u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0xeec8u);
    g_addi64(c, 0x8288u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1852c20; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1852c24; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1852c28;
L_1852c20:;
    c->excl_addr = ~0ull;
L_1852c24:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1852c28:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1852c5c; }
L_1852c2c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1852c4c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1852c50; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1852c54;
L_1852c4c:;
    c->excl_addr = ~0ull;
L_1852c50:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1852c54:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1852c2c; }
L_1852c5c:;
    if ((uint32_t)c->x[9] != 0) { goto L_1852c80; }
    g_ld8_u(c, 0x3288u);
    if ((uint32_t)c->x[8] != 0) { goto L_1852c80; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3288u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1852c80u);
L_1852c80:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1852c90u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1852cac(Cpu *c) {
    FN_ENTER(0x1852cacull);
L_1852cac:;
    g_ld64_r(c, 8, 0x25fc118u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1852d20; }
    g_ld64_u(c, 0x1009u);
L_1852cd0:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_1852cdc; }
    g_st64_u(c, 0x98bu);
L_1852cdc:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_1852ce8; }
    g_st64_u(c, 0xd6cu);
L_1852ce8:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1852cfc; }
    g_st64_u(c, 0x40bu);
L_1852cfc:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1852d0c; }
    g_st64_u(c, 0x80cu);
L_1852d0c:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1852cd0; }
    g_st64_u(c, 0x1009u);
L_1852d20:;
    return;
}
void f_1852d24(Cpu *c) {
    FN_ENTER(0x1852d24ull);
L_1852d24:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1852d38ull; f_185282c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1852d48(Cpu *c) {
    FN_ENTER(0x1852d48ull);
L_1852d48:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2b3u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldst_s(c, 0x8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1852d84u);
    g_ld32_u(c, 0x4a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1852e90; }
    g_st32_u(c, 0x52bfu);
    if ((uint32_t)c->x[20] == 0) { goto L_1852e88; }
    c->x[26] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x582a8u);
    c->x[27] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0xa35au);
    g_st64_u(c, 0x3e8u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0xa77bu);
    g_ld64_u(c, 0xa908u);
    c->x[23] = (uint64_t)(0x1cf0000ull);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x5f02f7u);
    c->x[28] = (uint32_t)(0u | 0x80000000u);
    g_addi64(c, 0x10118u);
L_1852dcc:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1852dd4ull; f_18415f8(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1852de8ull; f_183cfdc(c);
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x1852df0ull; f_183c6d4(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_1852e1c; }
    g_ld64_r(c, 8, 0x25fc158u);
    g_ld32_u(c, 0x102u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1852e10ull; f_183f128(c);
    g_st64_u(c, 0x338u);
    g_stp64_d(c, 0x1167ffu);
    g_st64_u(c, 0x2b3fu);
L_1852e1c:;
    g_ld32_u(c, 0x348u);
    g_st64_u(c, 0x7f9u);
    g_addsub_rs(c, 0x1711fu);
    if (COND_EQ(c)) { goto L_1852e30; }
    g_st32_u(c, 0x3f28u);
L_1852e30:;
    g_mov64(c, 0x320u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x233bu);
    g_stp64_d(c, 0x1366bfu);
    g_st32_u(c, 0x5b3fu);
    c->x[30] = 0x1852e48ull; f_183f6b4(c);
    g_ldp64_d(c, 0x195528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1852e6c; }
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x32a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x32a8u);
    goto L_1852e78;
L_1852e6c:;
    g_ld64_u(c, 0x3e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1852e78ull; f_1857b3c(c);
L_1852e78:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1852e80ull; f_18418cc(c);
    g_addsub_rs(c, 0x15a9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1852dcc; }
L_1852e88:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_1852e94;
L_1852e90:;
    c->x[20] = (uint32_t)(0u | 0u);
L_1852e94:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1852ea4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1852ec8(Cpu *c) {
    FN_ENTER(0x1852ec8ull);
L_1852ec8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1e8260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x1852ef0ull; f_183e5dc(c);
    g_ld32_u(c, 0x4288u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_18530a8; }
    c->x[9] = 0x1d2b98cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1852f10u: goto L_1852f10; case 0x1852f18u: goto L_1852f18; case 0x1852f40u: goto L_1852f40; case 0x1852f60u: goto L_1852f60; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1852f10:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x4288u);
L_1852f18:;
    g_ld64_u(c, 0xae68u);
    g_ld64_u(c, 0xb669u);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1852f88; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1852fa4; }
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0xae68u);
    g_st64_u(c, 0xd14u);
    g_st64_u(c, 0xae74u);
    goto L_1852fac;
L_1852f40:;
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1852fd8; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1852f5cull; f_1843394(c);
    goto L_1852fe0;
L_1852f60:;
    g_ld64_u(c, 0xc268u);
    g_ld64_u(c, 0xca69u);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1852fbc; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1853000; }
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0xc268u);
    g_st64_u(c, 0xd14u);
    g_st64_u(c, 0xc274u);
    goto L_1853008;
L_1852f88:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1852fa4; }
    g_ld64_u(c, 0xb268u);
    g_st64_u(c, 0x914u);
    g_ld64_u(c, 0xb268u);
    g_st64_u(c, 0xe88u);
    goto L_1852fa8;
L_1852fa4:;
    g_st64_u(c, 0xae74u);
L_1852fa8:;
    g_st64_u(c, 0xb274u);
L_1852fac:;
    g_ld64_u(c, 0xba68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xba68u);
    goto L_18530a8;
L_1852fbc:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1853000; }
    g_ld64_u(c, 0xc668u);
    g_st64_u(c, 0x914u);
    g_ld64_u(c, 0xc668u);
    g_st64_u(c, 0xe88u);
    goto L_1853004;
L_1852fd8:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1852fe0ull; f_1843528(c);
L_1852fe0:;
    g_ld64_r(c, 9, 0x25fbdd0u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x128u);
    g_lds_u(c, 0x1804689u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_1853018; }
    c->x[21] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_1853020;
L_1853000:;
    g_st64_u(c, 0xc274u);
L_1853004:;
    g_st64_u(c, 0xc674u);
L_1853008:;
    g_ld64_u(c, 0xce68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xce68u);
    goto L_18530a8;
L_1853018:;
    c->x[9] = (uint64_t)(0ull - c->x[9]);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
L_1853020:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1853028ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0x92295u);
    g_ld64_u(c, 0xd669u);
    if (c->x[9] != 0) { goto L_1853044; }
    g_addi64(c, 0x1a8269u);
    goto L_185306c;
L_1853040:;
    g_mov64(c, 0x169u);
L_1853044:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1aabfu);
    if (COND_CS(c)) { goto L_185305c; }
    g_ld64_u(c, 0x12bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1853040; }
    goto L_185306c;
L_185305c:;
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x8dd4bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1853040; }
    goto L_1853070;
L_185306c:;
    g_mov64(c, 0x12au);
L_1853070:;
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x909u);
    g_st64_u(c, 0x148u);
    g_ld64_u(c, 0xd269u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1853090; }
    g_st64_u(c, 0xd269u);
    g_ld64_u(c, 0x148u);
L_1853090:;
    g_ld64_u(c, 0xd660u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x185309cull; f_1030558(c);
    g_ld64_u(c, 0xda68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xda68u);
L_18530a8:;
    g_addi64(c, 0x20260u);
    c->x[30] = 0x18530b0ull; f_1841114(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18530c0(Cpu *c) {
    FN_ENTER(0x18530c0ull);
L_18530c0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_1853104; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1853100ull; f_1843394(c);
    goto L_185310c;
L_1853104:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x185310cull; f_1843528(c);
L_185310c:;
    g_ld64_r(c, 8, 0x25fbdd0u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1853130u);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0xc0dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1853144u);
    g_ld64_u(c, 0x72b7u);
    g_addi64(c, 0xe82bbu);
    g_addsub_rs(c, 0x1eeffu);
    if (COND_EQ(c)) { goto L_1853398; }
    c->x[26] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1e8276u);
    g_addi64(c, 0x30268u);
    g_st64_u(c, 0x3e8u);
    goto L_18531f4;
L_1853168:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x4308u);
    g_ld64_r(c, 8, 0x25fbfa8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18531dc; }
    g_ld64_u(c, 0x6268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1853190u);
    g_ld64_u(c, 0x1a68u);
    g_ld64_u(c, 0x3f9u);
    g_mov64(c, 0x320u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18531a4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18531b4ull; f_1852ec8(c);
    g_ld64_u(c, 0x1a68u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x18531c4u);
    g_ld64_u(c, 0x6268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18531d4u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    goto L_185338c;
L_18531dc:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18531ecull; f_1852ec8(c);
    c->x[26] = (uint32_t)(0u | 0x1u);
    goto L_185338c;
L_18531f4:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x1738u);
    g_ld8_u(c, 0x78268u);
    g_mov64(c, 0x2fcu);
    if ((uint32_t)c->x[8] == 0) { goto L_185321c; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1853218u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1853238; }
L_185321c:;
    g_ld32_u(c, 0x4308u);
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_1853238; }
    g_ld64_u(c, 0x1328u);
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_HI(c)) { goto L_18533a8; }
L_1853238:;
    g_ld64_u(c, 0x728u);
    g_mov64(c, 0x109u);
    if (c->x[8] == 0) { goto L_1853254; }
L_1853244:;
    g_mov64(c, 0x137u);
    g_ld64_u(c, 0x2e9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1853244; }
    goto L_1853280;
L_1853254:;
    g_mov64(c, 0x329u);
    g_ldst_s(c, 0x10dd37u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_EQ(c)) { goto L_1853294; }
L_1853268:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd37u);
    g_ld64_u(c, 0x2ebu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1853268; }
L_1853280:;
    if (c->x[8] == 0) { goto L_1853294; }
L_1853284:;
    g_mov64(c, 0x109u);
    g_ld64_u(c, 0x128u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1853284; }
    goto L_18532c0;
L_1853294:;
    g_mov64(c, 0x328u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_EQ(c)) { goto L_18532c0; }
L_18532a8:;
    g_ld64_u(c, 0x10au);
    g_mov64(c, 0x148u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18532a8; }
L_18532c0:;
    g_ld64_u(c, 0xd268u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_NE(c)) { goto L_18532d0; }
    g_st64_u(c, 0xd269u);
L_18532d0:;
    g_ldp64_d(c, 0x6b4d00u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x321u);
    g_st64_u(c, 0xda68u);
    c->x[30] = 0x18532e4ull; f_119c028(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x18532ecull; f_183e58c(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18532f8ull; f_183e694(c);
    g_ld32_u(c, 0x4308u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1853168; }
    g_addi64(c, 0x8308u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_185332c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1853330; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1853334;
L_185332c:;
    c->excl_addr = ~0ull;
L_1853330:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1853334:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1853368; }
L_1853338:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1853358; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_185335c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1853360;
L_1853358:;
    c->excl_addr = ~0ull;
L_185335c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1853360:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1853338; }
L_1853368:;
    if ((uint32_t)c->x[9] != 0) { goto L_185338c; }
    g_ld8_u(c, 0x3308u);
    if ((uint32_t)c->x[8] != 0) { goto L_185338c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3308u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x185338cu);
L_185338c:;
    g_addsub_rs(c, 0x1eeffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18531f4; }
    goto L_18533a8;
L_1853398:;
    g_addi64(c, 0x30268u);
    c->x[26] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1e8276u);
    g_st64_u(c, 0x3e8u);
L_18533a8:;
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0xc278u);
    g_ld64_u(c, 0x7d739u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_18533d4;
L_18533bc:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18533c8ull; f_183e694(c);
    g_mov64(c, 0x378u);
    goto L_18533d4;
L_18533d0:;
    g_ld64_u(c, 0xb18u);
L_18533d4:;
    g_ld64_u(c, 0xca68u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_18535ac; }
    g_ld32_u(c, 0x4308u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1853400; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x18533fcu);
    g_ld32_u(c, 0x4308u);
L_1853400:;
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18533d0; }
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_18534c4; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18533d4; }
    g_ldp64_d(c, 0x5611bu);
    if (c->x[8] == 0) { goto L_1853424; }
    g_st64_u(c, 0x91bu);
L_1853424:;
    g_st64_u(c, 0xf1fu);
    if (c->x[27] == 0) { goto L_1853430; }
    g_st64_u(c, 0xf68u);
L_1853430:;
    g_st64_u(c, 0xb1fu);
    g_ld64_u(c, 0xc269u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_1853444; }
    g_st64_u(c, 0xc27bu);
L_1853444:;
    g_ld64_u(c, 0xc669u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_1853454; }
    g_st64_u(c, 0xc668u);
L_1853454:;
    g_ld64_u(c, 0xce68u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0xce68u);
    g_ld8_u(c, 0x328u);
    if ((uint32_t)c->x[8] == 0) { goto L_1853594; }
    g_ld64_u(c, 0x6268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1853478u);
    g_ld64_u(c, 0x1a68u);
    g_ld64_u(c, 0x3fau);
    g_mov64(c, 0x340u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x185348cu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185349cull; f_1852ec8(c);
    g_ld64_u(c, 0x1a68u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x18534acu);
    g_ld64_u(c, 0x6268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18534bcu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_18533bc;
L_18534c4:;
    g_ldp64_d(c, 0x5611bu);
    if (c->x[8] == 0) { goto L_18534d0; }
    g_st64_u(c, 0x91bu);
L_18534d0:;
    g_st64_u(c, 0xf1fu);
    if (c->x[27] == 0) { goto L_18534dc; }
    g_st64_u(c, 0xf68u);
L_18534dc:;
    g_st64_u(c, 0xb1fu);
    g_ld64_u(c, 0xc269u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_18534f0; }
    g_st64_u(c, 0xc27bu);
L_18534f0:;
    g_ld64_u(c, 0xc669u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_1853500; }
    g_st64_u(c, 0xc668u);
L_1853500:;
    g_ld64_u(c, 0xce68u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0xce68u);
    g_addi64(c, 0x8308u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1853534; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1853538; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_185353c;
L_1853534:;
    c->excl_addr = ~0ull;
L_1853538:;
    c->x[11] = (uint32_t)(0u | 0u);
L_185353c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1853570; }
L_1853540:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1853560; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1853564; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1853568;
L_1853560:;
    c->excl_addr = ~0ull;
L_1853564:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1853568:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1853540; }
L_1853570:;
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18533bc; }
    g_ld8_u(c, 0x3308u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18533bc; }
    g_ld64_u(c, 0x308u);
    g_st8_u(c, 0x3317u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1853590u);
    __asm__ volatile("" ::: "memory"); goto L_18533bc;
L_1853594:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18535a4ull; f_1852ec8(c);
    c->x[26] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_18533bc;
L_18535ac:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18535bcu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18535ccu);
    c->x[0] = (uint32_t)((uint32_t)c->x[26] & 0x1u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18535f0(Cpu *c) {
    FN_ENTER(0x18535f0ull);
L_18535f0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0xc0de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x185361cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x185362cu);
    g_ld64_u(c, 0x7276u);
    g_addi64(c, 0xe8275u);
    goto L_185369c;
L_1853638:;
    g_ld64_u(c, 0x16c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x185364cu);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1853654ull; f_18418cc(c);
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] == 0) { goto L_185366c; }
L_185365c:;
    g_mov64(c, 0x116u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_185365c; }
    goto L_185369c;
L_185366c:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d95fu);
    g_mov64(c, 0x136u);
    if (COND_EQ(c)) { goto L_185369c; }
L_1853684:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd16u);
    g_ld64_u(c, 0x2cau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1853684; }
L_185369c:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1853638; }
    g_ld64_u(c, 0xba88u);
    g_ld64_u(c, 0xda89u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld64_u(c, 0xce89u);
    c->x[21] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x6288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18536c8u);
    g_ld8_u(c, 0x4288u);
    c->x[21] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld64_u(c, 0x6288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18536e0u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18536f8(Cpu *c) {
    FN_ENTER(0x18536f8ull);
L_18536f8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 22, 0x25fbe10u);
    g_ld8_u(c, 0x2c8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] != 0) { goto L_185372c; }
    g_addi64(c, 0xd0280u);
    c->x[30] = 0x185372cull; f_1994048(c);
L_185372c:;
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x30de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1853740u);
    g_ld64_u(c, 0xa268u);
    if (c->x[8] == 0) { goto L_185375c; }
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18537e4; }
    g_addi64(c, 0xd0280u);
    c->x[30] = 0x1853758ull; f_1994058(c);
    goto L_18537e4;
L_185375c:;
    g_ld64_u(c, 0xda88u);
    if (c->x[8] == 0) { goto L_18537c4; }
    g_ld64_u(c, 0xd288u);
    g_ld64_u(c, 0x1117u);
    if (c->x[23] == 0) { goto L_1853790; }
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1853798; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185378cull; f_1843394(c);
    goto L_18537a0;
L_1853790:;
    c->x[8] = (uint32_t)(0xffffffffu);
    goto L_18537bc;
L_1853798:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18537a0ull; f_1843528(c);
L_18537a0:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_addsub_rs(c, 0x1a2ffu);
    g_st64_u(c, 0x128u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[8]);
    g_csel(c, 0x4a7e8u);
L_18537bc:;
    g_addsub_rs(c, 0x1551fu);
    g_csel(c, 0x1d515u);
L_18537c4:;
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18537d4; }
    g_addi64(c, 0xd0280u);
    c->x[30] = 0x18537d4ull; f_1994058(c);
L_18537d4:;
    g_addi64(c, 0x20280u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18537e4ull; f_184100c(c);
L_18537e4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18537f4u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1853808(Cpu *c) {
    FN_ENTER(0x1853808ull);
L_1853808:;
    g_ld64_u(c, 0xc08u);
    g_ldp64_d(c, 0x172109u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_185381c; }
    TAIL_CALL(f_1853824(c));
L_185381c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1853824(Cpu *c) {
    FN_ENTER(0x1853824ull);
L_1853824:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2e668u);
    g_ld64_u(c, 0x15a68u);
    g_ld64_u(c, 0x908u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addsub_is(c, 0x83fu);
    g_addi64(c, 0x2b0274u);
    g_mov64(c, 0x280u);
    g_csel(c, 0x10fc35u);
    rt_blr(c, 8, 0x1853870u);
    g_ld64_r(c, 25, 0x25fbdc8u);
    g_ld8_u(c, 0x328u);
    if ((uint32_t)c->x[8] == 0) { goto L_1853890; }
    g_addi64(c, 0x103e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185388cull; f_1843394(c);
    goto L_1853898;
L_1853890:;
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x1853898ull; f_1843528(c);
L_1853898:;
    c->x[26] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6eb5au);
    g_st64_u(c, 0x348u);
    g_st64_u(c, 0x16e68u);
    g_addsub_is(c, 0x22bfu);
    if (COND_EQ(c)) { goto L_18538c0; }
    if (((c->x[21] >> 31) & 1) != 0) { goto L_18538c8; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[21]);
    goto L_18538d0;
L_18538c0:;
    g_st64_u(c, 0x7ffu);
    goto L_18538d4;
L_18538c8:;
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] - (uint64_t)(int64_t)(int32_t)c->x[9]);
L_18538d0:;
    g_st64_u(c, 0x7e8u);
L_18538d4:;
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18538e8u);
    g_ld64_u(c, 0x4aa8u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x902b6u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18538fcu);
    g_ld64_u(c, 0xa6b8u);
    g_ld64_u(c, 0xaea8u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_185399c; }
    c->x[27] = (uint32_t)(0u | 0x3u);
L_1853910:;
    g_addi64(c, 0x8308u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1853938; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_185393c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1853940;
L_1853938:;
    c->excl_addr = ~0ull;
L_185393c:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1853940:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1853974; }
L_1853944:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1853964; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1853968; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_185396c;
L_1853964:;
    c->excl_addr = ~0ull;
L_1853968:;
    c->x[11] = (uint32_t)(0u | 0u);
L_185396c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1853944; }
L_1853974:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_st32_u(c, 0x431bu);
    c->x[30] = 0x1853988ull; f_185405c(c);
    g_st32_u(c, 0x431fu);
    g_ld64_u(c, 0xb18u);
    g_ld64_u(c, 0xea68u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1853910; }
L_185399c:;
    g_ld64_u(c, 0x8668u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18539acu);
    g_ld64_u(c, 0x3e68u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18539bcu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2e668u);
    if (((c->x[23] >> 1) & 1) != 0) { goto L_1853b38; }
    g_ld64_u(c, 0x7fbu);
    c->x[28] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_addi64(c, 0x240277u);
    c->x[24] = (uint32_t)(0xffffffffu);
    goto L_18539e8;
L_18539dc:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x18539e8ull; f_18536f8(c);
L_18539e8:;
    g_ld32_u(c, 0x2ba68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1853a0c; }
    g_ld8_u(c, 0x328u);
    if ((uint32_t)c->x[8] == 0) { goto L_1853a20; }
    g_addi64(c, 0x183e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1853a08ull; f_1843394(c);
    goto L_1853a28;
L_1853a0c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3fbu);
    c->x[30] = 0x1853a1cull; f_1853cc0(c);
    goto L_1853ab4;
L_1853a20:;
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x1853a28ull; f_1843528(c);
L_1853a28:;
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x348u);
    g_ld64_u(c, 0x14e69u);
    if (c->x[9] == 0) { goto L_1853a74; }
    g_ld64_u(c, 0x1526au);
    if (c->x[10] == 0) { goto L_1853a74; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { goto L_1853a78; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_1853a74; }
    c->x[8] = (uint32_t)(0x64u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[10]));
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1853a70ull; f_1845f88(c);
    g_ld64_u(c, 0xfe8u);
L_1853a74:;
    g_st64_u(c, 0x14e68u);
L_1853a78:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3fbu);
    c->x[30] = 0x1853a88ull; f_1853cc0(c);
    g_ld8_u(c, 0x328u);
    if ((uint32_t)c->x[8] == 0) { goto L_1853aa0; }
    g_addi64(c, 0x183e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1853a9cull; f_1843394(c);
    goto L_1853aa8;
L_1853aa0:;
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x1853aa8ull; f_1843528(c);
L_1853aa8:;
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x348u);
    g_st64_u(c, 0x15268u);
L_1853ab4:;
    if ((uint32_t)c->x[28] == 0) { goto L_1853b3c; }
    if (c->x[27] == 0) { __asm__ volatile("" ::: "memory"); goto L_18539dc; }
    g_ld8_u(c, 0x328u);
    if ((uint32_t)c->x[8] == 0) { goto L_1853ad4; }
    g_addi64(c, 0x183e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1853ad0ull; f_1843394(c);
    goto L_1853adc;
L_1853ad4:;
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x1853adcull; f_1843528(c);
L_1853adc:;
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x348u);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_LS(c)) { goto L_1853b3c; }
    c->x[1] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[1] == 0) { goto L_1853b3c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1853afcull; f_18536f8(c);
    g_ld8_u(c, 0x328u);
    if ((uint32_t)c->x[8] == 0) { goto L_1853b14; }
    g_addi64(c, 0x183e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1853b10ull; f_1843394(c);
    goto L_1853b1c;
L_1853b14:;
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x1853b1cull; f_1843528(c);
L_1853b1c:;
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x348u);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_LS(c)) { goto L_1853b3c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18539e8; }
    goto L_1853b3c;
L_1853b38:;
    g_ld64_u(c, 0x7fbu);
L_1853b3c:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x2e668u);
    g_mov64(c, 0x278u);
    g_ldst_s(c, 0xc0df08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1853b58u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x5b17u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1853b6cu);
    if (c->x[27] == 0) { goto L_1853ba8; }
    g_ld8_u(c, 0x328u);
    if ((uint32_t)c->x[8] == 0) { goto L_1853b88; }
    g_addi64(c, 0x183e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1853b84ull; f_1843394(c);
    goto L_1853b90;
L_1853b88:;
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x1853b90ull; f_1843528(c);
L_1853b90:;
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x348u);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_LS(c)) { goto L_1853c88; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_1853c88; }
L_1853ba8:;
    g_ld64_u(c, 0x3e68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1853bb8u);
    g_ld64_u(c, 0x8668u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1853bc8u);
    g_ld64_u(c, 0xe278u);
    g_ld64_u(c, 0xea68u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_1853c68; }
    c->x[25] = (uint32_t)(0u | 0x3u);
L_1853bdc:;
    g_addi64(c, 0x8308u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1853c04; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1853c08; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1853c0c;
L_1853c04:;
    c->excl_addr = ~0ull;
L_1853c08:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1853c0c:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1853c40; }
L_1853c10:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1853c30; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1853c34; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1853c38;
L_1853c30:;
    c->excl_addr = ~0ull;
L_1853c34:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1853c38:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1853c10; }
L_1853c40:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    g_st32_u(c, 0x4319u);
    c->x[30] = 0x1853c54ull; f_185405c(c);
    g_st32_u(c, 0x431fu);
    g_ld64_u(c, 0xb18u);
    g_ld64_u(c, 0xea68u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1853bdc; }
L_1853c68:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1853c78u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1853c88u);
L_1853c88:;
    g_ld64_u(c, 0x15a68u);
    g_st32_u(c, 0x2e67fu);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1853c9cu);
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
void f_1853cc0(Cpu *c) {
    FN_ENTER(0x1853cc0ull);
L_1853cc0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1853cecull; f_18530c0(c);
    c->x[27] = (uint64_t)(0x25fb000ull);
    c->x[24] = (uint64_t)(0x25fc000ull);
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x6eb7bu);
    g_ld64_u(c, 0x718u);
    g_addi64(c, 0xc0295u);
    g_addi64(c, 0x78296u);
    g_addi64(c, 0x1e8297u);
L_1853d0c:;
    g_ld64_u(c, 0x6288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1853d1cu);
    g_ld64_u(c, 0xba88u);
    if (c->x[8] == 0) { goto L_1853d58; }
    g_ld64_u(c, 0xae88u);
    g_st64_u(c, 0x688u);
    g_st8_u(c, 0x429cu);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1853d64; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1853d68; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1853d6c;
L_1853d58:;
    g_st64_u(c, 0x69fu);
    g_st8_u(c, 0x429fu);
    goto L_1853df8;
L_1853d64:;
    c->excl_addr = ~0ull;
L_1853d68:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1853d6c:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1853da0; }
L_1853d70:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1853d90; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1853d94; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1853d98;
L_1853d90:;
    c->excl_addr = ~0ull;
L_1853d94:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1853d98:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1853d70; }
L_1853da0:;
    g_ld64_u(c, 0xae88u);
    g_ldp64_d(c, 0x5212au);
    if (c->x[9] == 0) { goto L_1853db0; }
    g_st64_u(c, 0x92au);
L_1853db0:;
    g_st64_u(c, 0xd1fu);
    if (c->x[10] == 0) { goto L_1853dbc; }
    g_st64_u(c, 0xd49u);
L_1853dbc:;
    g_st64_u(c, 0x91fu);
    g_ld64_u(c, 0xae8bu);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_1853dd0; }
    g_st64_u(c, 0xae8au);
L_1853dd0:;
    g_ld64_u(c, 0xb28au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_1853de0; }
    g_st64_u(c, 0xb289u);
L_1853de0:;
    g_ld64_u(c, 0xba88u);
    g_addi64(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0xba88u);
    c->x[30] = 0x1853df8ull; f_183e694(c);
L_1853df8:;
    g_ld64_u(c, 0x6288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1853e08u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_1853e7c; }
    g_ld8_u(c, 0x16108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1853e8c; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1853e28u);
    g_ld64_u(c, 0x3e88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1853e38u);
    g_ld64_u(c, 0x699u);
    g_ld8_u(c, 0x4288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1853e54; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1853e54ull; f_185405c(c);
L_1853e54:;
    g_addi64(c, 0x8328u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1853ee0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1853ee4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1853ee8;
L_1853e7c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1853e84ull; f_18530c0(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_1853fdc;
L_1853e8c:;
    g_ld64_u(c, 0x3e88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1853e9cu);
    g_ld64_u(c, 0x699u);
    g_ld8_u(c, 0x4288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1853eb8; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1853eb8ull; f_185405c(c);
L_1853eb8:;
    g_addi64(c, 0x8328u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1853f64; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1853f68; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1853f6c;
L_1853ee0:;
    c->excl_addr = ~0ull;
L_1853ee4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1853ee8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1853f1c; }
L_1853eec:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1853f0c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1853f10; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1853f14;
L_1853f0c:;
    c->excl_addr = ~0ull;
L_1853f10:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1853f14:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1853eec; }
L_1853f1c:;
    if ((uint32_t)c->x[9] != 0) { goto L_1853f3c; }
    g_ld8_u(c, 0x3328u);
    if ((uint32_t)c->x[8] != 0) { goto L_1853f3c; }
    g_ld64_u(c, 0x328u);
    g_st8_u(c, 0x333cu);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1853f3cu);
L_1853f3c:;
    g_st64_u(c, 0x69fu);
    g_st8_u(c, 0x429fu);
    g_ld64_u(c, 0x3e88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1853f54u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    goto L_1853fd4;
L_1853f64:;
    c->excl_addr = ~0ull;
L_1853f68:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1853f6c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1853fa0; }
L_1853f70:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1853f90; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1853f94; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1853f98;
L_1853f90:;
    c->excl_addr = ~0ull;
L_1853f94:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1853f98:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1853f70; }
L_1853fa0:;
    if ((uint32_t)c->x[9] != 0) { goto L_1853fc0; }
    g_ld8_u(c, 0x3328u);
    if ((uint32_t)c->x[8] != 0) { goto L_1853fc0; }
    g_ld64_u(c, 0x328u);
    g_st8_u(c, 0x333cu);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1853fc0u);
L_1853fc0:;
    g_st64_u(c, 0x69fu);
    g_st8_u(c, 0x429fu);
    g_ld64_u(c, 0x3e88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
L_1853fd4:;
    rt_blr(c, 8, 0x1853fd8u);
    c->x[25] = (uint32_t)(0u | 0x1u);
L_1853fdc:;
    g_ld64_u(c, 0x27au);
    if (c->x[26] == 0) { goto L_1854004; }
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_185400c; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1854000ull; f_1843394(c);
    goto L_1854014;
L_1854004:;
    if (((c->x[25] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1853d0c; }
    goto L_185403c;
L_185400c:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1854014ull; f_1843528(c);
L_1854014:;
    g_ld64_u(c, 0x7e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1a35fu);
    g_st64_u(c, 0x368u);
    g_csel(c, 0x24ffe8u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1853d0c; }
L_185403c:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_185405c(Cpu *c) {
    FN_ENTER(0x185405cull);
L_185405c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x4268u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18540ec; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x4268u);
    g_ld8_u(c, 0xb8288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18540a8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x18540a8u);
L_18540a8:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2a68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18540c0u);
    g_ld32_u(c, 0x4268u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18540e0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18540dcu);
    g_ld32_u(c, 0x4268u);
L_18540e0:;
    g_ld32_u(c, 0x4a69u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x4a69u);
L_18540ec:;
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_185411c; }
    g_addi64(c, 0x8268u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1854190; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1854194; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1854198;
L_185411c:;
    g_ld64_r(c, 8, 0x25fbfa8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18541e8; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0xc0dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1854140u);
    g_mov64(c, 0x296u);
    g_ldst_s(c, 0x30dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1854154u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1854164ull; f_1852ec8(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1854174u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x2a0u);
L_1854180:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_1854190:;
    c->excl_addr = ~0ull;
L_1854194:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1854198:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_18541cc; }
L_185419c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_18541bc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_18541c0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18541c4;
L_18541bc:;
    c->excl_addr = ~0ull;
L_18541c0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_18541c4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_185419c; }
L_18541cc:;
    if ((uint32_t)c->x[9] != 0) { goto L_18541d8; }
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854204; }
L_18541d8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_18541e8:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1852ec8(c));
L_1854204:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x260u);
    __asm__ volatile("" ::: "memory"); goto L_1854180;
}
void f_185421c(Cpu *c) {
    FN_ENTER(0x185421cull);
L_185421c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fc008u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1854248u);
    g_ld64_r(c, 21, 0x25fb1d0u);
    g_ld8_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854270; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1854268ull; f_182ba38(c);
    g_ld32_u(c, 0x16u);
    goto L_1854274;
L_1854270:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1854274:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1854284u);
    if ((uint32_t)c->x[22] == 0) { goto L_18542b0; }
    g_ld64_r(c, 9, 0x25fb1d8u);
    g_ld64_u(c, 0x492au);
    g_ldp64_d(c, 0x12949u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185433c; }
    g_ldst_x(c, 0x5ba128u);
    if (c->x[8] == 0) { goto L_185433c; }
L_18542b0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18542c0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2a8u);
    g_ld64_u(c, 0xeed6u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854308; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18542e4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854308; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1854398; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_1854308:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_185434c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185434c; }
    g_ld64_u(c, 0x915u);
    if (c->x[21] == 0) { goto L_1854350; }
    g_ld64_u(c, 0xea8u);
    g_ldp64_d(c, 0x172109u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1854350; }
    c->x[30] = 0x1854334ull; f_18506e4(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1854354;
L_185433c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185434cu);
L_185434c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1854350:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1854354:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1854364u);
    if ((uint32_t)c->x[22] == 0) { goto L_1854388; }
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1854378ull; f_1853824(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1850878(c));
L_1854388:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_1854398:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18543b0ull; f_183dde0(c);
    __asm__ volatile("" ::: "memory"); goto L_185434c;
}
void f_18543b4(Cpu *c) {
    FN_ENTER(0x18543b4ull);
L_18543b4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x28293u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854418; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18543f4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854418; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1854540; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20113u);
L_1854418:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_185452c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185452c; }
    g_ld64_u(c, 0x913u);
    if (c->x[19] == 0) { goto L_185452c; }
    g_ld64_u(c, 0xe68u);
    g_ldp64_d(c, 0x172109u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_185452c; }
    g_st64_u(c, 0x7ffu);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1854458u);
    g_ld64_u(c, 0x4a88u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x90295u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x185446cu);
    g_ld64_u(c, 0xa696u);
    g_ld64_u(c, 0xae88u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_185450c; }
    c->x[23] = (uint32_t)(0u | 0x3u);
L_1854480:;
    g_addi64(c, 0x82c8u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_18544a8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18544ac; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_18544b0;
L_18544a8:;
    c->excl_addr = ~0ull;
L_18544ac:;
    c->x[10] = (uint32_t)(0u | 0u);
L_18544b0:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18544e4; }
L_18544b4:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_18544d4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18544d8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18544dc;
L_18544d4:;
    c->excl_addr = ~0ull;
L_18544d8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18544dc:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_18544b4; }
L_18544e4:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0x42d7u);
    c->x[30] = 0x18544f8ull; f_185405c(c);
    g_st32_u(c, 0x42dfu);
    g_ld64_u(c, 0xad6u);
    g_ld64_u(c, 0xea68u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1854480; }
L_185450c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x185451cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185452cu);
L_185452c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_1854540:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(0x1cf0000ull);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x60f000u);
    g_ldp64_d(c, 0x57eb6u);
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_183dde0(c));
}
void f_1854568(Cpu *c) {
    FN_ENTER(0x1854568ull);
L_1854568:;
    g_ld64_r(c, 8, 0x25fc000u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18545b8; }
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 20, 0x25fb1d0u);
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18545bc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18545b0ull; f_182ba38(c);
    g_ld32_u(c, 0x15u);
    goto L_18545c0;
L_18545b8:;
    TAIL_CALL(f_18543b4(c));
L_18545bc:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18545c0:;
    g_ld64_r(c, 19, 0x25fc008u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18545d8u);
    g_ld64_r(c, 22, 0x25fb1d8u);
    g_ld64_u(c, 0x4ac8u);
    if (c->x[8] == 0) { goto L_18545fc; }
    g_ldp64_d(c, 0x12109u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    goto L_1854600;
L_18545fc:;
    c->x[23] = (uint32_t)(0u | 0u);
L_1854600:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1854610u);
    g_ld64_r(c, 24, 0x25fb1e0u);
    c->x[25] = (uint32_t)(0u | 0u);
L_185461c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x185462cu);
    if ((uint32_t)c->x[25] == 0) { goto L_1854650; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1854680; }
    g_ldst_x(c, 0x5ba128u);
    if (c->x[8] == 0) { goto L_1854680; }
L_1854650:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1854660u);
    g_ld8_u(c, 0x288u);
    g_st32_u(c, 0xff9u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854678; }
    g_ld64_u(c, 0x300u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x1854678ull; f_1843678(c);
L_1854678:;
    c->x[30] = 0x185467cull; f_18543b4(c);
    goto L_1854690;
L_1854680:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1854690u);
L_1854690:;
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x15f3fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_185461c; }
    g_ld8_u(c, 0x288u);
    g_st32_u(c, 0xbf5u);
    if ((uint32_t)c->x[8] == 0) { goto L_18546b4; }
    g_ld64_u(c, 0x300u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18546b4ull; f_1843678(c);
L_18546b4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18546cc(Cpu *c) {
    FN_ENTER(0x18546ccull);
L_18546cc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x8688u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x108293u);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x18546fcu);
    g_ld64_u(c, 0xe288u);
    g_ld64_u(c, 0xea89u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1854724; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1854740; }
    g_st64_u(c, 0xaa8u);
    g_ld64_u(c, 0xe288u);
    g_st64_u(c, 0xd15u);
    g_st64_u(c, 0xe295u);
    goto L_1854748;
L_1854724:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1854740; }
    g_ld64_u(c, 0xe688u);
    g_st64_u(c, 0x915u);
    g_ld64_u(c, 0xe688u);
    g_st64_u(c, 0xea8u);
    goto L_1854744;
L_1854740:;
    g_st64_u(c, 0xe295u);
L_1854744:;
    g_st64_u(c, 0xe695u);
L_1854748:;
    g_ld64_u(c, 0xee88u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xee88u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1854770(Cpu *c) {
    FN_ENTER(0x1854770ull);
L_1854770:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1854790ull; f_1843bb0(c);
    g_ld64_r(c, 8, 0x25fc160u);
    g_st64_u(c, 0x169fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18296u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x752d6u);
    g_ld64_u(c, 0x677u);
    g_addsub_rs(c, 0x1ceffu);
    if (COND_EQ(c)) { goto L_1854814; }
    g_ld64_r(c, 8, 0x25fc168u);
    c->x[21] = (uint32_t)(0x28u);
    g_addi64(c, 0x10118u);
L_18547c8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18547d0ull; f_183e548(c);
    g_st64_u(c, 0x818u);
    g_ld64_u(c, 0xee8u);
    g_st64_u(c, 0xc08u);
    g_ld64_u(c, 0x12e8u);
    g_st64_u(c, 0x416u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x110128u);
    g_ld64_u(c, 0xe88u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x1688u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe80u);
    g_st64_u(c, 0x1688u);
    g_ld64_u(c, 0x6f7u);
    g_addsub_rs(c, 0x1ceffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18547c8; }
L_1854814:;
    g_addi64(c, 0x30280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1854824ull; f_183d37c(c);
    g_ld64_r(c, 8, 0x25fbf08u);
    g_mov64(c, 0x297u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1a88u);
    g_ldst_s(c, 0x80ceffu);
    g_st64_u(c, 0x6ffu);
    g_ldst_s(c, 0x1f80ef7u);
    c->x[30] = 0x1854848ull; f_1843eb8(c);
    g_ld64_u(c, 0x2f8u);
    g_mov64(c, 0x15u);
    if (c->x[24] != 0) { goto L_1854864; }
    g_mov64(c, 0x2f8u);
    goto L_185489c;
L_185485c:;
    g_mov64(c, 0x317u);
    g_mov64(c, 0x118u);
L_1854864:;
    g_ld64_u(c, 0x1308u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_185487c; }
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_185485c; }
    goto L_1854898;
L_185487c:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_185489c; }
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x8dee8u);
    if (c->x[8] == 0) { goto L_185489c; }
    g_mov64(c, 0x118u);
    __asm__ volatile("" ::: "memory"); goto L_1854864;
L_1854898:;
    g_mov64(c, 0x317u);
L_185489c:;
    g_ld64_u(c, 0x2f6u);
    if (c->x[22] != 0) { goto L_18548f4; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x18548acull; f_183e548(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x282c8u);
    g_st64_u(c, 0xad8u);
    g_stp64_d(c, 0x95915u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xd5be8u);
    g_stp64_d(c, 0x15bffu);
    g_st64_u(c, 0x2f6u);
    g_ld64_u(c, 0x3e88u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18548e0; }
    g_st64_u(c, 0x3e88u);
    g_ld64_u(c, 0x2e1u);
L_18548e0:;
    g_ld64_u(c, 0x4280u);
    c->x[30] = 0x18548e8ull; f_1030558(c);
    g_ld64_u(c, 0x4688u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x4688u);
L_18548f4:;
    g_addi64(c, 0x282c0u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_1854920; }
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18576d4(c));
L_1854920:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1854934(Cpu *c) {
    FN_ENTER(0x1854934ull);
L_1854934:;
    g_ld64_r(c, 8, 0x25fc0a8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    TAIL_CALL(f_1854948(c));
}
void f_1854948(Cpu *c) {
    FN_ENTER(0x1854948ull);
L_1854948:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc160u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x30de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1854980u);
    g_ld64_u(c, 0x2e88u);
    if (c->x[8] == 0) { goto L_18549a0; }
    g_addi64(c, 0x48295u);
L_185498c:;
    g_ld64_u(c, 0x3e61u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1854998ull; f_1857864(c);
    g_ld64_u(c, 0x4668u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_185498c; }
L_18549a0:;
    g_ld64_u(c, 0x1a68u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18549b0u);
    g_ld64_u(c, 0x4261u);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x18549bcull; f_1857960(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18549c4ull; f_183e528(c);
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_1854a1c; }
    g_ldp64_d(c, 0x74e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x18275u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x167fu);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_1854a1c; }
L_18549f4:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x696u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1854a08u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1854a10ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18549f4; }
L_1854a1c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1843c68(c));
}
void f_1854a30(Cpu *c) {
    FN_ENTER(0x1854a30ull);
L_1854a30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc0a8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x84c08u);
    c->x[30] = 0x1854a54ull; f_1854948(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1854a64(Cpu *c) {
    FN_ENTER(0x1854a64ull);
L_1854a64:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x28293u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854ac0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1854a9cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854ac0; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1854ad8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20113u);
L_1854ac0:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_1854af0; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1854af0; }
    g_ld64_u(c, 0x1500u);
    goto L_1854af4;
L_1854ad8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1854af0ull; f_183dde0(c);
L_1854af0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1854af4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1854b00(Cpu *c) {
    FN_ENTER(0x1854b00ull);
L_1854b00:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8000u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x1854b24ull; f_1854b70(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1854b30ull; f_183e548(c);
    g_ld64_r(c, 8, 0x25fc168u);
    g_stp32_d(c, 0x110274u);
    g_st64_u(c, 0x16u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x502a8u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x408u);
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0xac8u);
    g_addi64(c, 0x1108u);
    g_stp64_d(c, 0x35900u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1854b70(Cpu *c) {
    FN_ENTER(0x1854b70ull);
L_1854b70:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x30de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1854ba0u);
    c->x[30] = 0x1854ba4ull; f_1843eb8(c);
    g_mov64(c, 0x297u);
    g_ldst_s(c, 0x80dee9u);
    if (c->x[9] == 0) { goto L_1854bfc; }
    g_mov64(c, 0x2e8u);
L_1854bb4:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1815fu);
    if (COND_CS(c)) { goto L_1854bcc; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1854bb4; }
    goto L_1854bd8;
L_1854bcc:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1854bb4; }
L_1854bd8:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_1854bfc; }
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_CC(c)) { goto L_1854bfc; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_1854bfc; }
    g_addi64(c, 0x28114u);
    goto L_1854d9c;
L_1854bfc:;
    c->x[30] = 0x1854c00ull; f_1843eb8(c);
    g_ld64_u(c, 0x2f9u);
    g_mov64(c, 0x15u);
    if (c->x[25] == 0) { goto L_1854c50; }
    g_addi64(c, 0x80298u);
    goto L_1854c1c;
L_1854c14:;
    g_mov64(c, 0x338u);
    g_mov64(c, 0x119u);
L_1854c1c:;
    g_ld64_u(c, 0x1328u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_1854c34; }
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1854c14; }
    goto L_1854c5c;
L_1854c34:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_1854c60; }
    g_mov64(c, 0x338u);
    g_ldst_s(c, 0x8df08u);
    if (c->x[8] == 0) { goto L_1854c60; }
    g_mov64(c, 0x119u);
    __asm__ volatile("" ::: "memory"); goto L_1854c1c;
L_1854c50:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x2f8u);
    goto L_1854c60;
L_1854c5c:;
    g_mov64(c, 0x338u);
L_1854c60:;
    g_ld64_u(c, 0x316u);
    if (c->x[22] != 0) { goto L_1854cb8; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1854c70ull; f_183e548(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x282c8u);
    g_st64_u(c, 0xad9u);
    g_stp64_d(c, 0x95915u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xd5be8u);
    g_stp64_d(c, 0x15bffu);
    g_st64_u(c, 0x316u);
    g_ld64_u(c, 0x3e88u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1854ca4; }
    g_st64_u(c, 0x3e88u);
    g_ld64_u(c, 0x301u);
L_1854ca4:;
    g_ld64_u(c, 0x4280u);
    c->x[30] = 0x1854cacull; f_1030558(c);
    g_ld64_u(c, 0x4688u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x4688u);
L_1854cb8:;
    g_addi64(c, 0x282c0u);
    g_addi64(c, 0x18282u);
    g_addsub_rs(c, 0x1881fu);
    if (COND_EQ(c)) { goto L_1854cd4; }
    g_ld64_u(c, 0x1281u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1854cd4ull; f_18576d4(c);
L_1854cd4:;
    c->x[30] = 0x1854cd8ull; f_1843eb8(c);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x15u);
    if (c->x[8] == 0) { goto L_1854d30; }
    g_addi64(c, 0x80298u);
    goto L_1854cf4;
L_1854cec:;
    g_mov64(c, 0x118u);
    g_mov64(c, 0x128u);
L_1854cf4:;
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_CS(c)) { goto L_1854d0c; }
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1854cec; }
    goto L_1854d38;
L_1854d0c:;
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CS(c)) { goto L_1854d28; }
    g_mov64(c, 0x118u);
    g_ldst_s(c, 0x8df09u);
    if (c->x[9] == 0) { goto L_1854d28; }
    g_mov64(c, 0x128u);
    __asm__ volatile("" ::: "memory"); goto L_1854cf4;
L_1854d28:;
    g_mov64(c, 0x117u);
    goto L_1854d40;
L_1854d30:;
    g_mov64(c, 0x2f8u);
    goto L_1854d40;
L_1854d38:;
    g_mov64(c, 0x117u);
    g_mov64(c, 0x118u);
L_1854d40:;
    g_ld64_u(c, 0x316u);
    if (c->x[22] != 0) { goto L_1854d98; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1854d50ull; f_183e548(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x282c8u);
    g_st64_u(c, 0xad7u);
    g_stp64_d(c, 0x95915u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xd5be8u);
    g_stp64_d(c, 0x15bffu);
    g_st64_u(c, 0x316u);
    g_ld64_u(c, 0x3e88u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1854d84; }
    g_st64_u(c, 0x3e88u);
    g_ld64_u(c, 0x301u);
L_1854d84:;
    g_ld64_u(c, 0x4280u);
    c->x[30] = 0x1854d8cull; f_1030558(c);
    g_ld64_u(c, 0x4688u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x4688u);
L_1854d98:;
    g_addi64(c, 0x282d4u);
L_1854d9c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1854dacu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1854dc8(Cpu *c) {
    FN_ENTER(0x1854dc8ull);
L_1854dc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x8000u);
    c->x[30] = 0x1854ddcull; f_1854b70(c);
    g_ld64_u(c, 0x413u);
    g_ldp64_d(c, 0x14d28u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x669u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x808u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1854e0cu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183e58c(c));
}
void f_1854e1c(Cpu *c) {
    FN_ENTER(0x1854e1cull);
L_1854e1c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x28293u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854e78; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1854e54ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854e78; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1854eb8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20113u);
L_1854e78:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_1854ed0; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1854ed0; }
    g_ld64_u(c, 0x1508u);
    if (c->x[8] == 0) { goto L_1854ed0; }
    g_addi64(c, 0x8113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1854e9cull; f_1854fa4(c);
    g_ld64_u(c, 0x808u);
    if (c->x[8] == 0) { goto L_1854ed0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1854eacull; f_1854fa4(c);
    g_ld64_u(c, 0x408u);
    g_ld64_u(c, 0xd00u);
    goto L_1854ed4;
L_1854eb8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1854ed0ull; f_183dde0(c);
L_1854ed0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1854ed4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1854ee0(Cpu *c) {
    FN_ENTER(0x1854ee0ull);
L_1854ee0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x28293u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854f3c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1854f18ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1854f3c; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1854f7c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20113u);
L_1854f3c:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_1854f94; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1854f94; }
    g_ld64_u(c, 0x1508u);
    if (c->x[8] == 0) { goto L_1854f94; }
    g_addi64(c, 0x8113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1854f60ull; f_1854fa4(c);
    g_ld64_u(c, 0x808u);
    if (c->x[8] == 0) { goto L_1854f94; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1854f70ull; f_1854fa4(c);
    g_ld64_u(c, 0x408u);
    g_ld32_u(c, 0x2100u);
    goto L_1854f98;
L_1854f7c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1854f94ull; f_183dde0(c);
L_1854f94:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1854f98:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1854fa4(Cpu *c) {
    FN_ENTER(0x1854fa4ull);
L_1854fa4:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x30de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1854fd4u);
    c->x[30] = 0x1854fd8ull; f_1843eb8(c);
    g_mov64(c, 0x297u);
    g_ldst_s(c, 0x80dee9u);
    if (c->x[9] == 0) { goto L_1855030; }
    g_mov64(c, 0x2e8u);
L_1854fe8:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1815fu);
    if (COND_CS(c)) { goto L_1855000; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1854fe8; }
    goto L_185500c;
L_1855000:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1854fe8; }
L_185500c:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_1855030; }
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_CC(c)) { goto L_1855030; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_1855030; }
    g_addi64(c, 0x28114u);
    goto L_18551d0;
L_1855030:;
    c->x[30] = 0x1855034ull; f_1843eb8(c);
    g_ld64_u(c, 0x2f9u);
    g_mov64(c, 0x15u);
    if (c->x[25] == 0) { goto L_1855084; }
    g_addi64(c, 0x80298u);
    goto L_1855050;
L_1855048:;
    g_mov64(c, 0x338u);
    g_mov64(c, 0x119u);
L_1855050:;
    g_ld64_u(c, 0x1328u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_1855068; }
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1855048; }
    goto L_1855090;
L_1855068:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_1855094; }
    g_mov64(c, 0x338u);
    g_ldst_s(c, 0x8df08u);
    if (c->x[8] == 0) { goto L_1855094; }
    g_mov64(c, 0x119u);
    __asm__ volatile("" ::: "memory"); goto L_1855050;
L_1855084:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x2f8u);
    goto L_1855094;
L_1855090:;
    g_mov64(c, 0x338u);
L_1855094:;
    g_ld64_u(c, 0x316u);
    if (c->x[22] != 0) { goto L_18550ec; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x18550a4ull; f_183e548(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x282c8u);
    g_st64_u(c, 0xad9u);
    g_stp64_d(c, 0x95915u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xd5be8u);
    g_stp64_d(c, 0x15bffu);
    g_st64_u(c, 0x316u);
    g_ld64_u(c, 0x3e88u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18550d8; }
    g_st64_u(c, 0x3e88u);
    g_ld64_u(c, 0x301u);
L_18550d8:;
    g_ld64_u(c, 0x4280u);
    c->x[30] = 0x18550e0ull; f_1030558(c);
    g_ld64_u(c, 0x4688u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x4688u);
L_18550ec:;
    g_addi64(c, 0x282c0u);
    g_addi64(c, 0x18282u);
    g_addsub_rs(c, 0x1881fu);
    if (COND_EQ(c)) { goto L_1855108; }
    g_ld64_u(c, 0x1281u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1855108ull; f_18576d4(c);
L_1855108:;
    c->x[30] = 0x185510cull; f_1843eb8(c);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x15u);
    if (c->x[8] == 0) { goto L_1855164; }
    g_addi64(c, 0x80298u);
    goto L_1855128;
L_1855120:;
    g_mov64(c, 0x118u);
    g_mov64(c, 0x128u);
L_1855128:;
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_CS(c)) { goto L_1855140; }
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1855120; }
    goto L_185516c;
L_1855140:;
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CS(c)) { goto L_185515c; }
    g_mov64(c, 0x118u);
    g_ldst_s(c, 0x8df09u);
    if (c->x[9] == 0) { goto L_185515c; }
    g_mov64(c, 0x128u);
    __asm__ volatile("" ::: "memory"); goto L_1855128;
L_185515c:;
    g_mov64(c, 0x117u);
    goto L_1855174;
L_1855164:;
    g_mov64(c, 0x2f8u);
    goto L_1855174;
L_185516c:;
    g_mov64(c, 0x117u);
    g_mov64(c, 0x118u);
L_1855174:;
    g_ld64_u(c, 0x316u);
    if (c->x[22] != 0) { goto L_18551cc; }
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1855184ull; f_183e548(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x282c8u);
    g_st64_u(c, 0xad7u);
    g_stp64_d(c, 0x95915u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xd5be8u);
    g_stp64_d(c, 0x15bffu);
    g_st64_u(c, 0x316u);
    g_ld64_u(c, 0x3e88u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18551b8; }
    g_st64_u(c, 0x3e88u);
    g_ld64_u(c, 0x301u);
L_18551b8:;
    g_ld64_u(c, 0x4280u);
    c->x[30] = 0x18551c0ull; f_1030558(c);
    g_ld64_u(c, 0x4688u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x4688u);
L_18551cc:;
    g_addi64(c, 0x282d4u);
L_18551d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18551e0u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18551fc(Cpu *c) {
    FN_ENTER(0x18551fcull);
L_18551fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x8013u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1855214ull; f_1854fa4(c);
    g_ld64_u(c, 0x808u);
    if (c->x[8] == 0) { goto L_1855230; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1855224ull; f_1854fa4(c);
    g_ld64_u(c, 0x408u);
    g_ld32_u(c, 0x2500u);
    goto L_1855234;
L_1855230:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1855234:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1855240(Cpu *c) {
    FN_ENTER(0x1855240ull);
L_1855240:;
    g_st32_u(c, 0x81fu);
    g_ld64_r(c, 8, 0x25fc120u);
    g_st64_u(c, 0x81fu);
    g_st64_u(c, 0x101fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1808u);
    return;
}
void f_1855268(Cpu *c) {
    FN_ENTER(0x1855268ull);
L_1855268:;
    g_st32_u(c, 0x1801u);
    return;
}
void f_1855270(Cpu *c) {
    FN_ENTER(0x1855270ull);
L_1855270:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xa68u);
    if ((uint32_t)c->x[8] != 0) { goto L_1855294; }
    c->x[30] = 0x185528cull; f_183f42c(c);
    g_ld32_u(c, 0xa68u);
    g_st64_u(c, 0xa60u);
L_1855294:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xa68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18552a8(Cpu *c) {
    FN_ENTER(0x18552a8ull);
L_18552a8:;
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x2908u);
    if (COND_NE(c)) { goto L_18552b8; }
    g_st64_u(c, 0x81fu);
L_18552b8:;
    g_st32_u(c, 0x808u);
    return;
}
void f_18552c0(Cpu *c) {
    FN_ENTER(0x18552c0ull);
L_18552c0:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_183c718(c));
}
void f_18552d4(Cpu *c) {
    FN_ENTER(0x18552d4ull);
L_18552d4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = (uint64_t)(0x25fb000ull);
    c->x[23] = (uint64_t)(0x25fb000ull);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0xead6u);
    g_ld64_u(c, 0xf2f7u);
    g_ld64_u(c, 0xef18u);
    c->x[21] = (uint64_t)(0x1cf0000ull);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0x47u);
    g_addi64(c, 0x60f2b5u);
L_1855310:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1855320u);
    g_ld32_u(c, 0x4268u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_185539c; }
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185536c; }
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x185533cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185536c; }
    g_ld64_u(c, 0x4b09u);
    g_ldp64_d(c, 0x1252au);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_rs(c, 0x1da51fu);
    if (COND_CC(c)) { goto L_185536c; }
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185536cull; f_183dde0(c);
L_185536c:;
    g_ldp64_d(c, 0x1f4d28u);
    c->x[0] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1855380; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x1ba128u);
L_1855380:;
    rt_blr(c, 8, 0x1855384u);
    g_ld32_u(c, 0x6a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x6a68u);
    g_ld32_u(c, 0x4268u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1855310; }
L_185539c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18553b0(Cpu *c) {
    FN_ENTER(0x18553b0ull);
L_18553b0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x4268u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x18553d8ull; f_183dd8c(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x3268u);
    g_ld64_u(c, 0xe88u);
    g_st64_u(c, 0x4668u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0x4268u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x3e68u);
    if (c->x[20] == 0) { goto L_185540c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185540cu);
L_185540c:;
    g_addi64(c, 0x8268u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1855434; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1855438; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_185543c;
L_1855434:;
    c->excl_addr = ~0ull;
L_1855438:;
    c->x[11] = (uint32_t)(0u | 0u);
L_185543c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1855470; }
L_1855440:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1855460; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1855464; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1855468;
L_1855460:;
    c->excl_addr = ~0ull;
L_1855464:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1855468:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1855440; }
L_1855470:;
    if ((uint32_t)c->x[9] != 0) { goto L_1855494; }
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1855494; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1855494u);
L_1855494:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18554a4(Cpu *c) {
    FN_ENTER(0x18554a4ull);
L_18554a4:;
    return;
}
void f_18554a8(Cpu *c) {
    FN_ENTER(0x18554a8ull);
L_18554a8:;
    c->x[1] = 0x1ce0aeeull;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18416c0(c));
}
void f_18554b8(Cpu *c) {
    FN_ENTER(0x18554b8ull);
L_18554b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc010u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_18554e4; }
    g_st64_u(c, 0x167fu);
L_18554e4:;
    g_addi64(c, 0x10260u);
    c->x[30] = 0x18554ecull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_185550c(Cpu *c) {
    FN_ENTER(0x185550cull);
L_185550c:;
    g_addi64(c, 0x10000u);
    TAIL_CALL(f_183fdec(c));
}
void f_1855514(Cpu *c) {
    FN_ENTER(0x1855514ull);
L_1855514:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x10083fu);
    if (COND_EQ(c)) { goto L_1855588; }
    g_addsub_is(c, 0x20083fu);
    if (COND_EQ(c)) { goto L_1855588; }
    g_ld64_u(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x7e93fu);
    if (COND_HI(c)) { goto L_1855574; }
    c->x[10] = 0x1d2b99cull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1855550u: goto L_1855550; case 0x185558cu: goto L_185558c; case 0x1855594u: goto L_1855594; case 0x18555a0u: goto L_18555a0; case 0x18555b0u: goto L_18555b0; case 0x18555c8u: goto L_18555c8; case 0x18555d4u: goto L_18555d4; case 0x18555f0u: goto L_18555f0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1855550:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x2u);
    g_addsub_is(c, 0x7e91fu);
    if (COND_CS(c)) { goto L_1855600; }
    c->x[9] = (uint64_t)(0x4000000000000000ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x4001ull);
    c->x[8] = (uint64_t)(c->x[9] >> (c->x[8] & 63));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_1855588;
L_1855574:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x10091fu);
    if (COND_EQ(c)) { goto L_1855588; }
    g_addsub_is(c, 0x20091fu);
    if (COND_NE(c)) { goto L_185558c; }
L_1855588:;
    return;
L_185558c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1855594:;
    g_addsub_is(c, 0x883fu);
    g_csel(c, 0x20ffe0u);
    return;
L_18555a0:;
    g_addsub_is(c, 0x1083fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x2083fu);
    goto L_18555bc;
L_18555b0:;
    g_addsub_is(c, 0x883fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x4083fu);
L_18555bc:;
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    return;
L_18555c8:;
    g_addsub_is(c, 0x8083fu);
    g_csel(c, 0x20ffe0u);
    return;
L_18555d4:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x2083fu);
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    return;
L_18555f0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x217fe0u);
    return;
L_1855600:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1855608(Cpu *c) {
    FN_ENTER(0x1855608ull);
L_1855608:;
    g_ld32_u(c, 0x2008u);
    g_addsub_is(c, 0x891fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x1091fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    return;
}
void f_1855624(Cpu *c) {
    FN_ENTER(0x1855624ull);
L_1855624:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc170u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xa62u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14e88u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x1855660u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18556b8; }
    g_ld32_u(c, 0x2288u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18556a4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x8u);
    rt_blr(c, 8, 0x1855688u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18556a4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18556a0u);
    g_st32_u(c, 0x2295u);
L_18556a4:;
    g_ld32_u(c, 0x2688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2688u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18556bc;
L_18556b8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_18556bc:;
    g_st8_u(c, 0x6268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18556d0(Cpu *c) {
    FN_ENTER(0x18556d0ull);
L_18556d0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc170u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_185576c; }
    g_ld64_u(c, 0x413u);
    g_ld32_u(c, 0x2668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2668u);
    if ((uint32_t)c->x[8] != 0) { goto L_185576c; }
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x2269u);
    g_addsub_is(c, 0x1093fu);
    g_ld64_u(c, 0x3108u);
    if (COND_NE(c)) { goto L_1855740; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 8, 0x185572cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185576c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    goto L_1855760;
L_1855740:;
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x10u);
    rt_blr(c, 8, 0x1855750u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185576c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x10u);
L_1855760:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1855768u);
    g_st32_u(c, 0x2274u);
L_185576c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1855778(Cpu *c) {
    FN_ENTER(0x1855778ull);
L_1855778:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc170u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld8_u(c, 0x6268u);
    if ((uint32_t)c->x[8] == 0) { goto L_185581c; }
    g_ld64_u(c, 0x674u);
    g_ld32_u(c, 0x2688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2688u);
    if ((uint32_t)c->x[8] != 0) { goto L_185581c; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x2289u);
    g_addsub_is(c, 0x1093fu);
    g_ld64_u(c, 0x3108u);
    if (COND_NE(c)) { goto L_18557f0; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 8, 0x18557dcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185581c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    goto L_1855810;
L_18557f0:;
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x10u);
    rt_blr(c, 8, 0x1855800u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185581c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x10u);
L_1855810:;
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1855818u);
    g_st32_u(c, 0x2295u);
L_185581c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1855830(Cpu *c) {
    FN_ENTER(0x1855830ull);
L_1855830:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1855844ull; f_1850050(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185584cull; f_1840e04(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_185585c(Cpu *c) {
    FN_ENTER(0x185585cull);
L_185585c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc178u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2268u);
    if (c->x[8] == 0) { goto L_1855964; }
    g_addi64(c, 0x30275u);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_1855890:;
    g_ld64_u(c, 0x1e60u);
    g_ld64_u(c, 0x814u);
    goto L_18558a0;
L_185589c:;
    g_ld64_u(c, 0x400u);
L_18558a0:;
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_18558b4; }
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185589c; }
L_18558b4:;
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_185595c; }
    g_ldp64_d(c, 0x10149u);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x2268u);
    c->x[30] = 0x18558d8ull; f_183e58c(c);
    g_addi64(c, 0x8288u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1855900; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1855904; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1855908;
L_1855900:;
    c->excl_addr = ~0ull;
L_1855904:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1855908:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_185593c; }
L_185590c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_185592c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1855930; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1855934;
L_185592c:;
    c->excl_addr = ~0ull;
L_1855930:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1855934:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_185590c; }
L_185593c:;
    if ((uint32_t)c->x[9] != 0) { goto L_185595c; }
    g_ld8_u(c, 0x3288u);
    if ((uint32_t)c->x[8] != 0) { goto L_185595c; }
    g_ld64_u(c, 0x288u);
    g_st8_u(c, 0x3296u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185595cu);
L_185595c:;
    g_ld64_u(c, 0x2268u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1855890; }
L_1855964:;
    g_ld64_r(c, 8, 0x25fc010u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_1855980; }
    g_st64_u(c, 0x167fu);
L_1855980:;
    g_addi64(c, 0x10260u);
    c->x[30] = 0x1855988ull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18559a8(Cpu *c) {
    FN_ENTER(0x18559a8ull);
L_18559a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18559bcull; f_185585c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18559cc(Cpu *c) {
    FN_ENTER(0x18559ccull);
L_18559cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x18559e8u);
    g_ld32_u(c, 0x2260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18559f8(Cpu *c) {
    FN_ENTER(0x18559f8ull);
L_18559f8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1855a18u);
    g_ld64_u(c, 0x1e76u);
    g_addi64(c, 0x30275u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_1855a74; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1855a2c:;
    g_ld64_u(c, 0xac0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x1855a3cu);
    g_ld64_u(c, 0x6d6u);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[20]);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1855a2c; }
    g_ld32_u(c, 0x2668u);
    if (((c->x[20] >> 7) & 1) != 0) { goto L_1855a8c; }
    if (((c->x[20] >> 8) & 1) != 0) { goto L_1855a94; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_EQ(c)) { goto L_1855a9c; }
    g_addsub_is(c, 0x80a9fu);
    if (COND_NE(c)) { goto L_1855aa4; }
    if ((uint32_t)c->x[8] != 0) { goto L_1855b10; }
    c->x[10] = (uint32_t)(0u | 0x40u);
    goto L_1855b14;
L_1855a74:;
    g_ld32_u(c, 0x2668u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x212au);
    goto L_1855b14;
L_1855a8c:;
    c->x[9] = (uint32_t)(0u | 0x80u);
    goto L_1855ae0;
L_1855a94:;
    c->x[9] = (uint32_t)(0u | 0x100u);
    goto L_1855ae0;
L_1855a9c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_1855ae0;
L_1855aa4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0xcu);
    g_addsub_is(c, 0x1893fu);
    if (COND_NE(c)) { goto L_1855ab8; }
    c->x[9] = (uint32_t)(0u | 0x4u);
    goto L_1855ae0;
L_1855ab8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0xfu);
    g_addsub_is(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_1855acc; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    goto L_1855ae0;
L_1855acc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0x7cu);
    g_addsub_is(c, 0xf893fu);
    c->x[9] = (uint32_t)(0u | 0x100u);
    c->x[10] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0x2549u);
L_1855ae0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_1855b14; }
    c->x[10] = (uint32_t)(0u | 0x8u);
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_1855b14; }
    g_addsub_is(c, 0x1093fu);
    if (COND_EQ(c)) { goto L_1855b14; }
    c->x[10] = (uint32_t)(0u | 0x20u);
    g_addsub_is(c, 0x2093fu);
    if (COND_EQ(c)) { goto L_1855b14; }
    g_addsub_is(c, 0x4093fu);
    if (COND_EQ(c)) { goto L_1855b14; }
L_1855b10:;
    c->x[10] = (uint32_t)(0u | 0x100u);
L_1855b14:;
    g_ldp64_d(c, 0x97fddu);
    g_addsub_is(c, 0x895fu);
    g_ldp64_d(c, 0x57e74u);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1855b2c(Cpu *c) {
    FN_ENTER(0x1855b2cull);
L_1855b2c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1855b4cu);
    g_ld64_u(c, 0x1e76u);
    g_addi64(c, 0x30275u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_1855ba8; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1855b60:;
    g_ld64_u(c, 0xac0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x1855b70u);
    g_ld64_u(c, 0x6d6u);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[20]);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1855b60; }
    g_ld32_u(c, 0x2668u);
    if (((c->x[20] >> 7) & 1) != 0) { goto L_1855bc0; }
    if (((c->x[20] >> 8) & 1) != 0) { goto L_1855bc8; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_EQ(c)) { goto L_1855bd0; }
    g_addsub_is(c, 0x80a9fu);
    if (COND_NE(c)) { goto L_1855bd8; }
    if ((uint32_t)c->x[8] != 0) { goto L_1855c44; }
    c->x[10] = (uint32_t)(0u | 0x40u);
    goto L_1855c48;
L_1855ba8:;
    g_ld32_u(c, 0x2668u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x212au);
    goto L_1855c48;
L_1855bc0:;
    c->x[9] = (uint32_t)(0u | 0x80u);
    goto L_1855c14;
L_1855bc8:;
    c->x[9] = (uint32_t)(0u | 0x100u);
    goto L_1855c14;
L_1855bd0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_1855c14;
L_1855bd8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0xcu);
    g_addsub_is(c, 0x1893fu);
    if (COND_NE(c)) { goto L_1855bec; }
    c->x[9] = (uint32_t)(0u | 0x4u);
    goto L_1855c14;
L_1855bec:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0xfu);
    g_addsub_is(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_1855c00; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    goto L_1855c14;
L_1855c00:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0x7cu);
    g_addsub_is(c, 0xf893fu);
    c->x[9] = (uint32_t)(0u | 0x100u);
    c->x[10] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0x2549u);
L_1855c14:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_1855c48; }
    c->x[10] = (uint32_t)(0u | 0x8u);
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_1855c48; }
    g_addsub_is(c, 0x1093fu);
    if (COND_EQ(c)) { goto L_1855c48; }
    c->x[10] = (uint32_t)(0u | 0x20u);
    g_addsub_is(c, 0x2093fu);
    if (COND_EQ(c)) { goto L_1855c48; }
    g_addsub_is(c, 0x4093fu);
    if (COND_EQ(c)) { goto L_1855c48; }
L_1855c44:;
    c->x[10] = (uint32_t)(0u | 0x100u);
L_1855c48:;
    g_ldp64_d(c, 0x97fddu);
    g_addsub_is(c, 0x895fu);
    g_ldp64_d(c, 0x57e74u);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1855c60(Cpu *c) {
    FN_ENTER(0x1855c60ull);
L_1855c60:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1855c80u);
    g_ld64_u(c, 0x1e76u);
    g_addi64(c, 0x30275u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_1855cdc; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1855c94:;
    g_ld64_u(c, 0xac0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x1855ca4u);
    g_ld64_u(c, 0x6d6u);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[20]);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1855c94; }
    g_ld32_u(c, 0x2668u);
    if (((c->x[20] >> 7) & 1) != 0) { goto L_1855cf4; }
    if (((c->x[20] >> 8) & 1) != 0) { goto L_1855cfc; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_EQ(c)) { goto L_1855d04; }
    g_addsub_is(c, 0x80a9fu);
    if (COND_NE(c)) { goto L_1855d0c; }
    if ((uint32_t)c->x[8] != 0) { goto L_1855d78; }
    c->x[10] = (uint32_t)(0u | 0x40u);
    goto L_1855d7c;
L_1855cdc:;
    g_ld32_u(c, 0x2668u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x212au);
    goto L_1855d7c;
L_1855cf4:;
    c->x[9] = (uint32_t)(0u | 0x80u);
    goto L_1855d48;
L_1855cfc:;
    c->x[9] = (uint32_t)(0u | 0x100u);
    goto L_1855d48;
L_1855d04:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_1855d48;
L_1855d0c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0xcu);
    g_addsub_is(c, 0x1893fu);
    if (COND_NE(c)) { goto L_1855d20; }
    c->x[9] = (uint32_t)(0u | 0x4u);
    goto L_1855d48;
L_1855d20:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0xfu);
    g_addsub_is(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_1855d34; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    goto L_1855d48;
L_1855d34:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0x7cu);
    g_addsub_is(c, 0xf893fu);
    c->x[9] = (uint32_t)(0u | 0x100u);
    c->x[10] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0x2549u);
L_1855d48:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_1855d7c; }
    c->x[10] = (uint32_t)(0u | 0x8u);
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_1855d7c; }
    g_addsub_is(c, 0x1093fu);
    if (COND_EQ(c)) { goto L_1855d7c; }
    c->x[10] = (uint32_t)(0u | 0x20u);
    g_addsub_is(c, 0x2093fu);
    if (COND_EQ(c)) { goto L_1855d7c; }
    g_addsub_is(c, 0x4093fu);
    if (COND_EQ(c)) { goto L_1855d7c; }
L_1855d78:;
    c->x[10] = (uint32_t)(0u | 0x100u);
L_1855d7c:;
    g_ldp64_d(c, 0x97fddu);
    g_addsub_is(c, 0x8095fu);
    g_ldp64_d(c, 0x57e74u);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1855d94(Cpu *c) {
    FN_ENTER(0x1855d94ull);
L_1855d94:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x1855db4u);
    g_ld64_u(c, 0x1e76u);
    g_addi64(c, 0x30275u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_1855e10; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1855dc8:;
    g_ld64_u(c, 0xac0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x1855dd8u);
    g_ld64_u(c, 0x6d6u);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[20]);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1855dc8; }
    g_ld32_u(c, 0x2668u);
    if (((c->x[20] >> 7) & 1) != 0) { goto L_1855e28; }
    if (((c->x[20] >> 8) & 1) != 0) { goto L_1855e30; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_EQ(c)) { goto L_1855e38; }
    g_addsub_is(c, 0x80a9fu);
    if (COND_NE(c)) { goto L_1855e40; }
    if ((uint32_t)c->x[8] != 0) { goto L_1855eac; }
    c->x[10] = (uint32_t)(0u | 0x40u);
    goto L_1855eb0;
L_1855e10:;
    g_ld32_u(c, 0x2668u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x212au);
    goto L_1855eb0;
L_1855e28:;
    c->x[9] = (uint32_t)(0u | 0x80u);
    goto L_1855e7c;
L_1855e30:;
    c->x[9] = (uint32_t)(0u | 0x100u);
    goto L_1855e7c;
L_1855e38:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_1855e7c;
L_1855e40:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0xcu);
    g_addsub_is(c, 0x1893fu);
    if (COND_NE(c)) { goto L_1855e54; }
    c->x[9] = (uint32_t)(0u | 0x4u);
    goto L_1855e7c;
L_1855e54:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0xfu);
    g_addsub_is(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_1855e68; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    goto L_1855e7c;
L_1855e68:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] | 0x7cu);
    g_addsub_is(c, 0xf893fu);
    c->x[9] = (uint32_t)(0u | 0x100u);
    c->x[10] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0x2549u);
L_1855e7c:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_1855eb0; }
    c->x[10] = (uint32_t)(0u | 0x8u);
    g_addsub_is(c, 0x893fu);
    if (COND_EQ(c)) { goto L_1855eb0; }
    g_addsub_is(c, 0x1093fu);
    if (COND_EQ(c)) { goto L_1855eb0; }
    c->x[10] = (uint32_t)(0u | 0x20u);
    g_addsub_is(c, 0x2093fu);
    if (COND_EQ(c)) { goto L_1855eb0; }
    g_addsub_is(c, 0x4093fu);
    if (COND_EQ(c)) { goto L_1855eb0; }
L_1855eac:;
    c->x[10] = (uint32_t)(0u | 0x100u);
L_1855eb0:;
    g_ldp64_d(c, 0x97fddu);
    g_addsub_is(c, 0x8095fu);
    g_ldp64_d(c, 0x57e74u);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1855ec8(Cpu *c) {
    FN_ENTER(0x1855ec8ull);
L_1855ec8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1268u);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_1855f90; }
    g_ld64_u(c, 0x1e75u);
    g_addi64(c, 0x30274u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1855f2c; }
    c->x[22] = (uint32_t)(0u | 0u);
L_1855efc:;
    g_ld64_u(c, 0xaa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x1855f0cu);
    g_ld64_u(c, 0x6b5u);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1855efc; }
    g_ld32_u(c, 0x2668u);
    g_addsub_is(c, 0x80adfu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_1855f60; }
L_1855f2c:;
    g_ld64_u(c, 0x2268u);
    if (c->x[8] == 0) { goto L_1855f60; }
    g_ld64_u(c, 0x1e75u);
    goto L_1855f40;
L_1855f3c:;
    g_ld64_u(c, 0x6b5u);
L_1855f40:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1855f8c; }
    g_ld64_u(c, 0xaa0u);
    g_ld32_u(c, 0x2008u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1855f3c; }
    c->x[30] = 0x1855f5cull; f_184ff10(c);
    __asm__ volatile("" ::: "memory"); goto L_1855f3c;
L_1855f60:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x1855f78u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1855f8c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    goto L_185605c;
L_1855f8c:;
    g_ld64_u(c, 0x1268u);
L_1855f90:;
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1856068; }
    g_ld64_u(c, 0x1e75u);
    g_addi64(c, 0x30274u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1855ff8; }
    c->x[22] = (uint32_t)(0u | 0u);
L_1855fac:;
    g_ld64_u(c, 0xaa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x1855fbcu);
    g_ld64_u(c, 0x6b5u);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1855fac; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x180u);
    g_addsub_is(c, 0x91fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[22], 0x1u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_1856000; }
    g_ld32_u(c, 0x2668u);
    g_addsub_is(c, 0x80adfu);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] | 0xcu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0xcu); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_1856000; }
    goto L_1856034;
L_1855ff8:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (c->x[8] == 0) { goto L_1856034; }
L_1856000:;
    g_ld64_u(c, 0x2268u);
    if (c->x[8] == 0) { goto L_1856034; }
    g_ld64_u(c, 0x1e73u);
    goto L_1856014;
L_1856010:;
    g_ld64_u(c, 0x673u);
L_1856014:;
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_1856068; }
    g_ld64_u(c, 0xa60u);
    g_ld32_u(c, 0x2008u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1856010; }
    c->x[30] = 0x1856030ull; f_184fb3c(c);
    __asm__ volatile("" ::: "memory"); goto L_1856010;
L_1856034:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 8, 0x185604cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1856068; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x4u);
L_185605c:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1856064u);
    g_st32_u(c, 0x2274u);
L_1856068:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1856078(Cpu *c) {
    FN_ENTER(0x1856078ull);
L_1856078:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x587021u);
    c->x[30] = 0x18560a4ull; f_18416c0(c);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x826au);
    g_ld64_u(c, 0x77108u);
    g_ld64_u(c, 0x929u);
    g_addi64(c, 0x10117u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x10136u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x277u);
    stl32(c, c->x[10], c->x[21]);
    g_st8_u(c, 0x327fu);
    g_st64_u(c, 0x276u);
    c->x[30] = 0x18560e0ull; f_18417d0(c);
    g_stp32_d(c, 0x114ff5u);
    g_ld64_r(c, 8, 0x25fc178u);
    g_addi64(c, 0x30269u);
    g_stp64_d(c, 0xb4d3fu);
    g_stp64_d(c, 0xf4fe9u);
    g_addi64(c, 0x10118u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x278u);
    c->x[30] = 0x1856108ull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fc180u);
    g_st64_u(c, 0x2e7fu);
    g_stp64_d(c, 0x134fffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x48u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1856128ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1856188; }
    c->x[1] = 0x1cf0599ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1856140ull; f_18416c0(c);
    g_addi64(c, 0x8288u);
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x297u);
    stl32(c, c->x[8], c->x[21]);
    g_st8_u(c, 0x329fu);
    g_st64_u(c, 0x296u);
    c->x[30] = 0x1856160ull; f_18417d0(c);
    g_stp32_d(c, 0x1153f5u);
    g_addi64(c, 0x30288u);
    g_mov64(c, 0x275u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x298u);
    g_stp64_d(c, 0xb511fu);
    g_stp64_d(c, 0xf53e8u);
    g_ldst_s(c, 0x60ceb4u);
    c->x[30] = 0x1856184ull; f_18418cc(c);
    goto L_1856190;
L_1856188:;
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x60cebfu);
L_1856190:;
    g_ld64_u(c, 0x2b4u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x30275u);
    c->x[30] = 0x18561a0ull; f_183e548(c);
    g_stp64_d(c, 0x30295u);
    g_ld64_u(c, 0x1a68u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x2268u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1a60u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2268u);
    g_st64_u(c, 0x1693u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x18561d4u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18561ec(Cpu *c) {
    FN_ENTER(0x18561ecull);
L_18561ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1856200ull; f_185585c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1856210(Cpu *c) {
    FN_ENTER(0x1856210ull);
L_1856210:;
    g_ld64_r(c, 8, 0x25fc188u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1856284; }
    g_ld64_u(c, 0x1009u);
L_1856234:;
    g_ldp64_d(c, 0x3298bu);
    if (c->x[12] == 0) { goto L_1856240; }
    g_st64_u(c, 0x58bu);
L_1856240:;
    g_st64_u(c, 0x95fu);
    if (c->x[11] == 0) { goto L_185624c; }
    g_st64_u(c, 0x96cu);
L_185624c:;
    g_st64_u(c, 0x55fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1856260; }
    g_st64_u(c, 0x40bu);
L_1856260:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1856270; }
    g_st64_u(c, 0x80cu);
L_1856270:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1856234; }
    g_st64_u(c, 0x1009u);
L_1856284:;
    return;
}
void f_1856288(Cpu *c) {
    FN_ENTER(0x1856288ull);
L_1856288:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc190u);
    g_mov64(c, 0x13u);
    c->x[21] = 0x2e802d0ull;
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1856308; }
    c->x[20] = 0x2e802d0ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18562ccu); }
    if ((uint32_t)c->x[0] == 0) { goto L_1856308; }
    g_ld64_r(c, 8, 0x25fc188u);
    g_mov64(c, 0x281u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ldst_s(c, 0x8cc28u);
    g_stp64_d(c, 0x553ffu);
    g_stp64_d(c, 0x953ffu);
    g_ld64_u(c, 0xcc00u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1856300ull; f_100019c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1856308ull; f_19937b8(c);
L_1856308:;
    g_ld64_u(c, 0xab6u);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1856360; }
    c->x[20] = 0x2e802d0ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x1856324u); }
    if ((uint32_t)c->x[0] == 0) { goto L_1856360; }
    g_ld64_r(c, 8, 0x25fc188u);
    g_mov64(c, 0x281u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ldst_s(c, 0x8cc28u);
    g_stp64_d(c, 0x553ffu);
    g_stp64_d(c, 0x953ffu);
    g_ld64_u(c, 0xcc00u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1856358ull; f_100019c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1856360ull; f_19937b8(c);
L_1856360:;
    g_addsub_rs(c, 0x1cedfu);
    if (COND_EQ(c)) { goto L_1856384; }
    g_ld64_u(c, 0x12a8u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_1856384; }
L_1856374:;
    g_ld64_u(c, 0x6d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) (void)subs64(c, c->x[22], c->x[19]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1856374; }
L_1856384:;
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18563d8; }
    c->x[19] = 0x2e802d0ull;
    g_mov64(c, 0x260u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x185639cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_18563d8; }
    g_ld64_r(c, 8, 0x25fc188u);
    g_mov64(c, 0x261u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ldst_s(c, 0x8cc28u);
    g_stp64_d(c, 0x54fffu);
    g_stp64_d(c, 0x94fffu);
    g_ld64_u(c, 0xcc00u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x18563d0ull; f_100019c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18563d8ull; f_19937b8(c);
L_18563d8:;
    g_ldp64_d(c, 0x35909u);
    if (c->x[8] == 0) { goto L_18563e4; }
    g_st64_u(c, 0x509u);
L_18563e4:;
    g_st64_u(c, 0xadfu);
    if (c->x[9] == 0) { goto L_18563f0; }
    g_st64_u(c, 0x928u);
L_18563f0:;
    g_st64_u(c, 0x6dfu);
    g_ld64_u(c, 0xaaau);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_NE(c)) { goto L_1856404; }
    g_st64_u(c, 0xaa9u);
L_1856404:;
    g_ld64_u(c, 0xea9u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_1856414; }
    g_st64_u(c, 0xea8u);
L_1856414:;
    g_ld64_u(c, 0x16a8u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x16a8u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1856430(Cpu *c) {
    FN_ENTER(0x1856430ull);
L_1856430:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1856444ull; f_1856288(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1856454(Cpu *c) {
    FN_ENTER(0x1856454ull);
L_1856454:;
    g_stp64_d(c, 0x103ffu);
    g_st64_u(c, 0x281fu);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0xd03ffu);
    g_stp64_d(c, 0x1103ffu);
    g_ld8_u(c, 0x2cu);
    if ((uint32_t)c->x[12] == 0) { goto L_18564e4; }
    c->x[11] = (uint64_t)(0x1cf0000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0x3au);
    g_mov64(c, 0x29u);
    g_addi64(c, 0x5bc16bu);
L_1856488:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    if ((uint32_t)c->x[13] == 0) { goto L_18564d0; }
    c->x[14] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[15] = (uint32_t)(0u | 0x3u);
L_185649c:;
    c->x[16] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[16], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[13]))));
    if (COND_NE(c)) { goto L_18564c4; }
    g_addsub_is(c, 0x4dffu);
    if (COND_CC(c)) { goto L_18564c4; }
    g_ldst_x(c, 0x1a396du);
    g_addi64(c, 0x15efu);
    g_ldst_x(c, 0x1a392cu);
    g_addi64(c, 0x11ceu);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_185649c; }
L_18564c4:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[12], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[13]))));
    if (COND_EQ(c)) { goto L_185656c; }
L_18564d0:;
    g_ldst_s(c, 0x1d12cu);
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_18564e4; }
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1856488; }
L_18564e4:;
    g_st64_u(c, 0x41fu);
L_18564e8:;
    g_st64_u(c, 0x1fu);
L_18564ec:;
    g_ld8_u(c, 0x29u);
    if ((uint32_t)c->x[9] == 0) { goto L_185651c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18564f8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x5e93fu);
    if (COND_EQ(c)) { goto L_185652c; }
    g_addsub_is(c, 0x451fu);
    if (COND_EQ(c)) { goto L_185651c; }
    c->x[9] = (uint64_t)(c->x[1] + c->x[8]);
    g_addi64(c, 0x1108u);
    g_ld8_u(c, 0x529u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18564f8; }
L_185651c:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x281fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_185652c:;
    c->x[8] = (uint64_t)(c->x[1] + c->x[8]);
    g_st64_u(c, 0x2808u);
    if (c->x[8] == 0) { goto L_1856618; }
    g_ld8_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_18565c4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_1856544:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addsub_is(c, 0x8095fu);
    if (COND_EQ(c)) { goto L_1856580; }
    g_addsub_is(c, 0x453fu);
    if (COND_EQ(c)) { goto L_18565c4; }
    c->x[10] = (uint64_t)(c->x[1] + c->x[9]);
    g_addi64(c, 0x1129u);
    g_ld8_u(c, 0x54au);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1856544; }
    goto L_18565c4;
L_185656c:;
    g_st64_u(c, 0x409u);
    if (c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_18564e8; }
    g_st64_u(c, 0x1u);
    g_addi64(c, 0x3121u);
    __asm__ volatile("" ::: "memory"); goto L_18564ec;
L_1856580:;
    c->x[9] = (uint64_t)(c->x[1] + c->x[9]);
    if (c->x[9] == 0) { goto L_18565c4; }
    g_st64_u(c, 0x801u);
    g_ld8_u(c, 0x2cu);
    if ((uint32_t)c->x[12] == 0) { goto L_185663c; }
    c->x[11] = (uint64_t)(0ull | 0ull);
L_1856598:;
    c->x[10] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    g_addsub_is(c, 0x7495fu);
    if (COND_EQ(c)) { goto L_1856644; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x457fu);
    if (COND_EQ(c)) { goto L_1856648; }
    c->x[12] = (uint64_t)(c->x[1] + c->x[11]);
    g_addi64(c, 0x116bu);
    g_ld8_u(c, 0x58cu);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1856598; }
    goto L_1856648;
L_18565c4:;
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x903ffu);
L_18565cc:;
    c->x[9] = (uint64_t)(c->x[8] - c->x[1]);
    g_st64_u(c, 0x1801u);
    if (c->x[9] == 0) { goto L_1856604; }
    g_ld8_u(c, 0x2bu);
    if ((uint32_t)c->x[11] == 0) { goto L_1856604; }
    c->x[10] = (uint32_t)(0u | 0x1u);
L_18565e4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    g_addsub_is(c, 0x7497fu);
    if (COND_EQ(c)) { goto L_1856620; }
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_1856604; }
    g_ldst_x(c, 0x1a282bu);
    g_addi64(c, 0x114au);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18565e4; }
L_1856604:;
    g_st64_u(c, 0x1c1fu);
L_1856608:;
    g_stp64_d(c, 0xf03e8u);
    g_st64_u(c, 0x241fu);
L_1856610:;
    g_addsub_rs(c, 0x1a03fu);
    g_csel(c, 0x207fe8u);
L_1856618:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_1856620:;
    c->x[10] = (uint64_t)(c->x[1] + c->x[10]);
    g_addsub_is(c, 0x2d49u);
    g_st64_u(c, 0x1c09u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1856608; }
    g_stp64_d(c, 0x11010au);
    g_mov64(c, 0x128u);
    __asm__ volatile("" ::: "memory"); goto L_1856610;
L_185663c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1856648;
L_1856644:;
    c->x[10] = (uint64_t)(c->x[1] + c->x[11]);
L_1856648:;
    g_addsub_rs(c, 0x1a55fu);
    g_csel(c, 0xc2beau);
    g_st64_u(c, 0xc0au);
    if (c->x[10] == 0) { goto L_1856664; }
    g_addi64(c, 0x114au);
    g_mov64(c, 0x12bu);
    goto L_185666c;
L_1856664:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xc09u);
L_185666c:;
    g_addi64(c, 0x1121u);
    g_stp64_d(c, 0x9016au);
    __asm__ volatile("" ::: "memory"); goto L_18565cc;
}
void f_1856678(Cpu *c) {
    FN_ENTER(0x1856678ull);
L_1856678:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc128u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x185669cull; f_1852a1c(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18566cc; }
    g_ld64_u(c, 0x3268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_18566c8; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3268u);
L_18566c8:;
    c->x[30] = 0x18566ccull; f_183e58c(c);
L_18566cc:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x8260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183e528(c));
}
void f_18566dc(Cpu *c) {
    FN_ENTER(0x18566dcull);
L_18566dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc128u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1856700ull; f_1852a1c(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1856730; }
    g_ld64_u(c, 0x3268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_185672c; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3268u);
L_185672c:;
    c->x[30] = 0x1856730ull; f_183e58c(c);
L_1856730:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x1856738ull; f_183e528(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1856748(Cpu *c) {
    FN_ENTER(0x1856748ull);
L_1856748:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    goto L_1856768;
L_1856764:;
    g_ld64_u(c, 0x1108u);
L_1856768:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1856770u);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x5269u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_1856764; }
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1856790(Cpu *c) {
    FN_ENTER(0x1856790ull);
L_1856790:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1856798(Cpu *c) {
    FN_ENTER(0x1856798ull);
L_1856798:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_stp64_d(c, 0x17c22u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18567c0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_18567cc(Cpu *c) {
    FN_ENTER(0x18567ccull);
L_18567cc:;
    TAIL_CALL(f_183c718(c));
}
void f_18567d0(Cpu *c) {
    FN_ENTER(0x18567d0ull);
L_18567d0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18567dc(Cpu *c) {
    FN_ENTER(0x18567dcull);
L_18567dc:;
    return;
}
void f_18567e0(Cpu *c) {
    FN_ENTER(0x18567e0ull);
L_18567e0:;
    g_ld64_u(c, 0x1402u);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x4008u);
    if (c->x[2] == 0) { goto L_18567f8; }
    g_addi64(c, 0x30001u);
    TAIL_CALL(rt_br(c, 2));
L_18567f8:;
    return;
}
void f_18567fc(Cpu *c) {
    FN_ENTER(0x18567fcull);
L_18567fc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1856804(Cpu *c) {
    FN_ENTER(0x1856804ull);
L_1856804:;
    return;
}
void f_1856808(Cpu *c) {
    FN_ENTER(0x1856808ull);
L_1856808:;
    return;
}
void f_185680c(Cpu *c) {
    FN_ENTER(0x185680cull);
L_185680c:;
    return;
}
void f_1856810(Cpu *c) {
    FN_ENTER(0x1856810ull);
L_1856810:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1856818(Cpu *c) {
    FN_ENTER(0x1856818ull);
L_1856818:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
}
void f_1856820(Cpu *c) {
    FN_ENTER(0x1856820ull);
L_1856820:;
    return;
}
void f_1856824(Cpu *c) {
    FN_ENTER(0x1856824ull);
L_1856824:;
    return;
}
void f_1856828(Cpu *c) {
    FN_ENTER(0x1856828ull);
L_1856828:;
    return;
}
void f_185682c(Cpu *c) {
    FN_ENTER(0x185682cull);
L_185682c:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_1856840(Cpu *c) {
    FN_ENTER(0x1856840ull);
L_1856840:;
    c->x[0] = 0x1cf0116ull;
    return;
}
void f_185684c(Cpu *c) {
    FN_ENTER(0x185684cull);
L_185684c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = 0x1cf0116ull;
    g_mov64(c, 0x33u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1856888; }
    c->x[0] = 0x1cf067aull;
    g_mov64(c, 0x261u);
    hle_strcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_185688c;
L_1856888:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_185688c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1856898(Cpu *c) {
    FN_ENTER(0x1856898ull);
L_1856898:;
    return;
}
void f_185689c(Cpu *c) {
    FN_ENTER(0x185689cull);
L_185689c:;
    return;
}
void f_18568a0(Cpu *c) {
    FN_ENTER(0x18568a0ull);
L_18568a0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18568ac(Cpu *c) {
    FN_ENTER(0x18568acull);
L_18568ac:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3901u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18568b8(Cpu *c) {
    FN_ENTER(0x18568b8ull);
L_18568b8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18568c0(Cpu *c) {
    FN_ENTER(0x18568c0ull);
L_18568c0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18568c8(Cpu *c) {
    FN_ENTER(0x18568c8ull);
L_18568c8:;
    g_ld32_u(c, 0x2000u);
    return;
}
void f_18568d0(Cpu *c) {
    FN_ENTER(0x18568d0ull);
L_18568d0:;
    return;
}
void f_18568d4(Cpu *c) {
    FN_ENTER(0x18568d4ull);
L_18568d4:;
    return;
}
void f_18568d8(Cpu *c) {
    FN_ENTER(0x18568d8ull);
L_18568d8:;
    c->x[0] = 0x1cf067aull;
    return;
}
void f_18568e4(Cpu *c) {
    FN_ENTER(0x18568e4ull);
L_18568e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x1cf067aull;
    hle_strcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1856908(Cpu *c) {
    FN_ENTER(0x1856908ull);
L_1856908:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1856910(Cpu *c) {
    FN_ENTER(0x1856910ull);
L_1856910:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1856918(Cpu *c) {
    FN_ENTER(0x1856918ull);
L_1856918:;
    c->x[0] = 0x1cf068aull;
    return;
}
void f_1856924(Cpu *c) {
    FN_ENTER(0x1856924ull);
L_1856924:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = 0x1cf068aull;
    g_mov64(c, 0x33u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1856960; }
    c->x[0] = 0x1cf067aull;
    g_mov64(c, 0x261u);
    hle_strcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_1856964;
L_1856960:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1856964:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1856970(Cpu *c) {
    FN_ENTER(0x1856970ull);
L_1856970:;
    return;
}
void f_1856974(Cpu *c) {
    FN_ENTER(0x1856974ull);
L_1856974:;
    return;
}
void f_1856978(Cpu *c) {
    FN_ENTER(0x1856978ull);
L_1856978:;
    return;
}
void f_185697c(Cpu *c) {
    FN_ENTER(0x185697cull);
L_185697c:;
    return;
}
void f_1856980(Cpu *c) {
    FN_ENTER(0x1856980ull);
L_1856980:;
    return;
}
void f_1856984(Cpu *c) {
    FN_ENTER(0x1856984ull);
L_1856984:;
    return;
}
void f_1856988(Cpu *c) {
    FN_ENTER(0x1856988ull);
L_1856988:;
    TAIL_CALL(f_183c718(c));
}
void f_185698c(Cpu *c) {
    FN_ENTER(0x185698cull);
L_185698c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18569a0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18569a8(Cpu *c) {
    FN_ENTER(0x18569a8ull);
L_18569a8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_18569f0; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18569ccull; f_18569a8(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18569d8ull; f_18569a8(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x18569e0ull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_18569f0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18569fc(Cpu *c) {
    FN_ENTER(0x18569fcull);
L_18569fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1856a3c; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1856a20ull; f_18569fc(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1856a2cull; f_18569fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1856a3c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1856a48(Cpu *c) {
    FN_ENTER(0x1856a48ull);
L_1856a48:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1856a88; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1856a6cull; f_1856a48(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1856a78ull; f_1856a48(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1856a88:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1856a94(Cpu *c) {
    FN_ENTER(0x1856a94ull);
L_1856a94:;
    TAIL_CALL(f_183c718(c));
}
void f_1856a98(Cpu *c) {
    FN_ENTER(0x1856a98ull);
L_1856a98:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x276u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[24] = (uint64_t)(c->x[20] - c->x[21]);
    c->x[9] = (uint64_t)(c->x[8] - c->x[22]);
    g_addsub_rs(c, 0x1a71fu);
    if (COND_LS(c)) { goto L_1856b0c; }
    if (c->x[22] == 0) { goto L_1856b00; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_1856aec; }
    g_st64_u(c, 0x676u);
L_1856aec:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1856af4ull; f_183e58c(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
L_1856b00:;
    if (((c->x[24] >> 63) & 1) != 0) { goto L_1856b84; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1856b94;
L_1856b0c:;
    g_ld64_u(c, 0x668u);
    c->x[27] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[25] = (uint64_t)(c->x[21] + c->x[27]);
    g_addsub_rs(c, 0x1ef1fu);
    g_csel(c, 0xc533au);
    c->x[23] = (uint64_t)(c->x[26] - c->x[21]);
    if (c->x[23] == 0) { goto L_1856b38; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    hle_memmove(c);
L_1856b38:;
    g_addsub_rs(c, 0x1ef1fu);
    if (COND_LS(c)) { goto L_1856b6c; }
    g_addsub_rs(c, 0x1d35fu);
    if (COND_EQ(c)) { goto L_1856c0c; }
    g_ld64_u(c, 0x668u);
L_1856b4c:;
    g_ldst_s(c, 0x15329u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1e69fu);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1856b4c; }
    goto L_1856c0c;
L_1856b6c:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1856c0c; }
    g_st64_u(c, 0x668u);
    goto L_1856c0c;
L_1856b84:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1856b8cull; f_1993648(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x269u);
L_1856b94:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0x3ffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_HI(c)) { goto L_1856bd0; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0xf1fu);
    g_csel(c, 0x25ffe8u);
    g_addsub_rs(c, 0x1e13fu);
    g_csel(c, 0x96136u);
    if (COND_CS(c)) { goto L_1856bd4; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1856bd4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1856bc8ull; f_1993648(c);
    g_mov64(c, 0x316u);
    goto L_1856bd4;
L_1856bd0:;
    c->x[22] = (uint64_t)(0ull | 0x7fffffffffffffffull);
L_1856bd4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1856bdcull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22]);
    g_stp64_d(c, 0x14c00u);
    g_st64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1856c0c; }
L_1856bf0:;
    g_ldst_s(c, 0x152a8u);
    g_st8_u(c, 0x8u);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d69fu);
    g_addi64(c, 0x1100u);
    g_st64_u(c, 0x660u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1856bf0; }
L_1856c0c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_1856c28(Cpu *c) {
    FN_ENTER(0x1856c28ull);
L_1856c28:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc130u);
    g_ld64_r(c, 9, 0x25fc0e0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xc8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x3e68u);
    c->x[30] = 0x1856c60ull; f_183e528(c);
    g_addi64(c, 0xb8260u);
    c->x[30] = 0x1856c68ull; f_1845874(c);
    g_ld64_r(c, 8, 0x25fc068u);
    g_ld64_r(c, 9, 0x25fc128u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x4668u);
    g_addi64(c, 0x10128u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1856c90ull; f_1852a1c(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1856cc0; }
    g_ld64_u(c, 0x3268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1856cbc; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3268u);
L_1856cbc:;
    c->x[30] = 0x1856cc0ull; f_183e58c(c);
L_1856cc0:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x8260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183e528(c));
}
void f_1856cd0(Cpu *c) {
    FN_ENTER(0x1856cd0ull);
L_1856cd0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc130u);
    g_ld64_r(c, 9, 0x25fc0e0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xc8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x3e68u);
    c->x[30] = 0x1856d08ull; f_183e528(c);
    g_addi64(c, 0xb8260u);
    c->x[30] = 0x1856d10ull; f_1845874(c);
    g_ld64_r(c, 8, 0x25fc068u);
    g_ld64_r(c, 9, 0x25fc128u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x4668u);
    g_addi64(c, 0x10128u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1856d38ull; f_1852a1c(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1856d68; }
    g_ld64_u(c, 0x3268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1856d64; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3268u);
L_1856d64:;
    c->x[30] = 0x1856d68ull; f_183e58c(c);
L_1856d68:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x1856d70ull; f_183e528(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1856d80(Cpu *c) {
    FN_ENTER(0x1856d80ull);
L_1856d80:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1856dc4; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x3808u);
    g_ld32_u(c, 0x2a908u);
    g_ldst_s(c, 0x1fc0ba8u);
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x47a1u);
    c->x[30] = 0x1856dbcull; f_1843678(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
L_1856dc4:;
    return;
}
void f_1856dc8(Cpu *c) {
    FN_ENTER(0x1856dc8ull);
L_1856dc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a60u);
    c->x[1] = (uint32_t)(0x64u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1856de8ull; f_1853824(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x78260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_185185c(c));
}
void f_1856df8(Cpu *c) {
    FN_ENTER(0x1856df8ull);
L_1856df8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1856e38; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1856e1cull; f_1856df8(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1856e28ull; f_1856df8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1856e38:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1856e44(Cpu *c) {
    FN_ENTER(0x1856e44ull);
L_1856e44:;
    TAIL_CALL(f_183c718(c));
}
void f_1856e48(Cpu *c) {
    FN_ENTER(0x1856e48ull);
L_1856e48:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x276u);
    g_mov64(c, 0x74u);
    g_ldst_s(c, 0x8ded7u);
    if (c->x[23] == 0) { goto L_1856eb8; }
    g_ld64_u(c, 0x28u);
    g_addi64(c, 0x8276u);
    goto L_1856e84;
L_1856e7c:;
    g_mov64(c, 0x2f6u);
    g_mov64(c, 0x137u);
L_1856e84:;
    g_ld64_u(c, 0x12e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1856e9c; }
    g_ld64_u(c, 0x2e9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1856e7c; }
    goto L_1856ec0;
L_1856e9c:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_1856ec4; }
    g_mov64(c, 0x2f6u);
    g_ldst_s(c, 0x8dec9u);
    if (c->x[9] == 0) { goto L_1856ec4; }
    g_mov64(c, 0x137u);
    __asm__ volatile("" ::: "memory"); goto L_1856e84;
L_1856eb8:;
    g_mov64(c, 0x2d7u);
    goto L_1856ec4;
L_1856ec0:;
    g_mov64(c, 0x2f6u);
L_1856ec4:;
    g_ld64_u(c, 0x2d5u);
    if (c->x[21] == 0) { goto L_1856ed4; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_1856f7c;
L_1856ed4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x1856edcull; f_183e548(c);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x77129u);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x12a8u);
    g_addi64(c, 0x10128u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x28cc08u);
    g_addi64(c, 0x302a8u);
    stl32(c, c->x[8], c->x[9]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0xd2bfu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0x25d8000ull);
    g_ld64_u(c, 0x7a501u);
    g_stp64_d(c, 0x11543fu);
    g_st64_u(c, 0x2abfu);
    g_st8_u(c, 0x162bfu);
    c->x[30] = 0x1856f34ull; f_184b56c(c);
    g_st64_u(c, 0x1ea0u);
    g_st8_u(c, 0x166bfu);
    g_mov64(c, 0x2a1u);
    g_st8_u(c, 0x16abfu);
    g_st64_u(c, 0xab7u);
    g_stp64_d(c, 0x157ffu);
    g_st64_u(c, 0x2d5u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1856f64; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2c1u);
L_1856f64:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1856f6cull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xa68u);
L_1856f7c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1856f94(Cpu *c) {
    FN_ENTER(0x1856f94ull);
L_1856f94:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_183c718(c));
}
void f_1856fa8(Cpu *c) {
    FN_ENTER(0x1856fa8ull);
L_1856fa8:;
    g_ldp64_d(c, 0x1b0109u);
    g_ld64_u(c, 0x3002u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1856fc0; }
    g_ld64_u(c, 0x109u);
    g_ldst_x(c, 0x1b8922u);
L_1856fc0:;
    g_ld32_u(c, 0x7801u);
    g_mov64(c, 0x100u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1856fcc(Cpu *c) {
    FN_ENTER(0x1856fccull);
L_1856fcc:;
    g_addi64(c, 0x1707ffu);
    g_st64_u(c, 0xa3fcu);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x1856ff0ull; f_1842d94(c);
    c->x[1] = 0x1ce0aeeull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1857000ull; f_18416c0(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x185700cull; f_1842a24(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1857014ull; f_18418cc(c);
    c->x[1] = 0x1cf069full;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1857024ull; f_183d974(c);
    g_ld32_u(c, 0x7a61u);
    c->x[30] = 0x185702cull; f_18430b8(c);
    g_ld64_u(c, 0x13e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1857038ull; f_18416c0(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1857040ull; f_1842dc8(c);
    g_ldp64_d(c, 0x597fddu);
    g_ld64_u(c, 0xa3fcu);
    g_ldp64_d(c, 0x557e74u);
    g_addi64(c, 0x1703ffu);
    return;
}
void f_1857054(Cpu *c) {
    FN_ENTER(0x1857054ull);
L_1857054:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d00u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1115u);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 62) & 0x3ull);
    if (c->x[8] == 0) { goto L_1857090; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185708cull; f_1993648(c);
    g_ld64_u(c, 0x260u);
L_1857090:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x1fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_18570cc; }
    g_ld64_u(c, 0x66bu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x9a2b6u);
    c->x[8] = (uint64_t)(c->x[11] - c->x[0]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    if (c->x[22] != 0) { goto L_18570dc; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18570ec;
L_18570cc:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[22] = (uint64_t)(0ull | 0x3fffffffffffffffull);
L_18570dc:;
    c->x[0] = (uint64_t)(ROR64(c->x[22], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x18570e4ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x14d60u);
L_18570ec:;
    g_ld32_u(c, 0x28cu);
    c->x[10] = (uint64_t)(c->x[8] + (c->x[21] << 2));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[22] << 2));
    g_mov64(c, 0x149u);
    g_addsub_rs(c, 0x1817fu);
    g_ldst_s(c, 0x4492cu);
    if (COND_EQ(c)) { goto L_1857198; }
    g_addi64(c, 0x456cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[14] = (uint64_t)(ROR64(c->x[12], 2) & 0x3fffffffffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[13] = (uint64_t)(c->x[13] & 0x3ull);
    g_addsub_is(c, 0x18d9fu);
    if (COND_CS(c)) { goto L_185712c; }
    g_mov64(c, 0x14fu);
    goto L_1857168;
L_185712c:;
    g_addi64(c, 0x15afu);
    c->x[14] = (uint64_t)(c->x[15] - c->x[14]);
    g_mov64(c, 0x150u);
L_1857138:;
    g_ldst_s(c, 0x1fc196fu);
    g_ldst_s(c, 0x1fc0a0fu);
    g_ldst_s(c, 0x1f8196fu);
    g_ldst_s(c, 0x1f80a0fu);
    g_ldst_s(c, 0x1f4196fu);
    g_ldst_s(c, 0x1f40a0fu);
    g_ldst_s(c, 0x1f0d971u);
    g_addi64(c, 0x1060fu);
    g_ldst_s(c, 0x1f00a11u);
    g_addi64(c, 0x41ceu);
    g_mov64(c, 0x1f0u);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_1857138; }
L_1857168:;
    if (c->x[13] == 0) { goto L_1857188; }
    g_addi64(c, 0x45eeu);
    g_addi64(c, 0x456bu);
    c->x[13] = (uint64_t)(0ull - c->x[13]);
L_1857178:;
    g_ldst_s(c, 0x1fc596fu);
    g_addi64(c, 0x11adu);
    g_ldst_s(c, 0x1fc49cfu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1857178; }
L_1857188:;
    g_ld64_u(c, 0x260u);
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
L_1857198:;
    g_stp64_d(c, 0x14d2au);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_18571b4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_18571b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18571c4(Cpu *c) {
    FN_ENTER(0x18571c4ull);
L_18571c4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x34d48u);
    g_mov64(c, 0x35u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CS(c)) { goto L_185723c; }
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[20] = (uint64_t)(c->x[8] + c->x[21]);
    if (((c->x[20] >> 63) & 1) == 0) { goto L_185720c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1857204ull; f_1993648(c);
    g_ld64_u(c, 0xa6au);
    g_ld64_u(c, 0x269u);
L_185720c:;
    c->x[8] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[10] = (uint64_t)(0ull | 0x3fffffffffffffffull);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_185728c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0x9a294u);
    g_ld64_u(c, 0x668u);
    c->x[22] = (uint64_t)(c->x[8] - c->x[9]);
    if (c->x[20] != 0) { goto L_1857298; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18572a0;
L_185723c:;
    c->x[9] = (uint64_t)(c->x[21] & 0x1ull);
    g_addsub_is(c, 0x2ebfu);
    if (COND_EQ(c)) { goto L_1857274; }
    c->x[10] = (uint64_t)(c->x[9] - c->x[21]);
L_185724c:;
    g_st8_u(c, 0x11fu);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x110bu);
    g_st64_u(c, 0x66bu);
    g_st8_u(c, 0x51fu);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x214au);
    g_st64_u(c, 0x668u);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_185724c; }
L_1857274:;
    if (c->x[9] == 0) { goto L_1857334; }
    g_st8_u(c, 0x11fu);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    goto L_1857334;
L_185728c:;
    g_ld64_u(c, 0x668u);
    c->x[22] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[20] = (uint64_t)(0ull | 0x7fffffffffffffffull);
L_1857298:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18572a0ull; f_183e548(c);
L_18572a0:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[22]);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[21] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_18572bc; }
    g_mov64(c, 0x109u);
    goto L_18572dc;
L_18572bc:;
    c->x[11] = (uint64_t)(c->x[10] - c->x[21]);
    g_mov64(c, 0x109u);
L_18572c4:;
    g_st8_u(c, 0x13fu);
    g_ldst_s(c, 0x1053fu);
    g_addi64(c, 0x416bu);
    g_st8_u(c, 0xd3fu);
    g_addi64(c, 0x4129u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18572c4; }
L_18572dc:;
    if (c->x[10] == 0) { goto L_18572f0; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_18572e4:;
    g_ldst_s(c, 0x1413fu);
    g_addi64(c, 0x114au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18572e4; }
L_18572f0:;
    c->x[10] = (uint64_t)(c->x[0] + c->x[20]);
    g_ldp64_d(c, 0x14d60u);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_1857318; }
L_1857300:;
    g_ldst_s(c, 0x1ffd16cu);
    g_ldst_s(c, 0x1ff010cu);
    g_addi64(c, 0x1508u);
    g_addsub_rs(c, 0x1ac1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1857300; }
    g_ld64_u(c, 0x260u);
L_1857318:;
    g_stp64_d(c, 0x14d28u);
    g_st64_u(c, 0xa6au);
    if (c->x[0] == 0) { goto L_1857334; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_1857334:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1857344(Cpu *c) {
    FN_ENTER(0x1857344ull);
L_1857344:;
    g_ld64_r(c, 8, 0x25fc118u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_18573b8; }
    g_ld64_u(c, 0x1009u);
L_1857368:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_1857374; }
    g_st64_u(c, 0x98bu);
L_1857374:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_1857380; }
    g_st64_u(c, 0xd6cu);
L_1857380:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1857394; }
    g_st64_u(c, 0x40bu);
L_1857394:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_18573a4; }
    g_st64_u(c, 0x80cu);
L_18573a4:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1857368; }
    g_st64_u(c, 0x1009u);
L_18573b8:;
    TAIL_CALL(f_183c718(c));
}
void f_18573bc(Cpu *c) {
    FN_ENTER(0x18573bcull);
L_18573bc:;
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
    if (c->x[9] == 0) { goto L_18573f8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18573f4ull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_18573f8:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_1857434; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[21] != 0) { goto L_1857444; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_185744c;
L_1857434:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[21] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1857444:;
    c->x[0] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x185744cull; f_183e548(c);
L_185744c:;
    g_ld64_u(c, 0x28bu);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[22] << 3));
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x84d2bu);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 3));
    g_ldp64_d(c, 0x14d60u);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_18574e8; }
    g_addi64(c, 0x856cu);
    c->x[14] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[13] = (uint64_t)(ROR64(c->x[14], 3) & 0x1fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint64_t)(c->x[12] & 0x3ull);
    g_addsub_is(c, 0x30ddfu);
    if (COND_CC(c)) { goto L_18574c4; }
    g_addi64(c, 0x158eu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
    g_mov64(c, 0x14eu);
L_1857494:;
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
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1857494; }
L_18574c4:;
    if (c->x[12] == 0) { goto L_18574e4; }
    g_addi64(c, 0x856bu);
    c->x[12] = (uint64_t)(0ull - c->x[12]);
L_18574d0:;
    g_ldst_s(c, 0x1f85d6du);
    g_ldst_s(c, 0x1f80d4du);
    g_addi64(c, 0x854au);
    g_addi64(c, 0x118cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18574d0; }
L_18574e4:;
    g_ld64_u(c, 0x260u);
L_18574e8:;
    g_stp64_d(c, 0x14d2au);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_1857504; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_1857504:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1857514(Cpu *c) {
    FN_ENTER(0x1857514ull);
L_1857514:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1857528ull; f_1854948(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1857538(Cpu *c) {
    FN_ENTER(0x1857538ull);
L_1857538:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x30de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1857560u);
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_1857580; }
    g_addi64(c, 0x48275u);
L_185756c:;
    g_ld64_u(c, 0x3e81u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1857578ull; f_1857864(c);
    g_ld64_u(c, 0x4688u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_185756c; }
L_1857580:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_185759c(Cpu *c) {
    FN_ENTER(0x185759cull);
L_185759c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x30de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18575c0u);
    c->x[30] = 0x18575c4ull; f_1843eb8(c);
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x80dd09u);
    if (c->x[9] == 0) { goto L_185761c; }
    g_mov64(c, 0x101u);
L_18575d4:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1815fu);
    if (COND_CS(c)) { goto L_18575ec; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18575d4; }
    goto L_18575f8;
L_18575ec:;
    g_mov64(c, 0x121u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18575d4; }
L_18575f8:;
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_185761c; }
    g_ld64_u(c, 0x1029u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_CC(c)) { goto L_185761c; }
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_185761c; }
    g_addi64(c, 0x78280u);
    c->x[30] = 0x185761cull; f_1857864(c);
L_185761c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1857634(Cpu *c) {
    FN_ENTER(0x1857634ull);
L_1857634:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_mov64(c, 0x35u);
    g_ldst_s(c, 0x30de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1857660u);
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x80dd09u);
    if (c->x[9] == 0) { goto L_18576b8; }
    g_mov64(c, 0x101u);
L_1857670:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_CS(c)) { goto L_1857688; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1857670; }
    goto L_1857694;
L_1857688:;
    g_mov64(c, 0x121u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1857670; }
L_1857694:;
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_18576b8; }
    g_ld64_u(c, 0x1029u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_HI(c)) { goto L_18576b8; }
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_18576b8; }
    g_addi64(c, 0x78280u);
    c->x[30] = 0x18576b8ull; f_1857864(c);
L_18576b8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18576d4(Cpu *c) {
    FN_ENTER(0x18576d4ull);
L_18576d4:;
    g_stp64_d(c, 0xedff3au);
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
    if (COND_EQ(c)) { goto L_1857738; }
L_1857704:;
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_1857738; }
    g_ld64_u(c, 0xec8u);
    g_st64_u(c, 0xea8u);
    g_ld64_u(c, 0x12c8u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x115528u);
    g_ld64_u(c, 0x6d6u);
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x298u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1857704; }
    goto L_185773c;
L_1857738:;
    g_mov64(c, 0x2d8u);
L_185773c:;
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_1857798; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2b4u);
    g_st64_u(c, 0x10au);
L_1857760:;
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1508u);
    g_ld64_u(c, 0x694u);
    g_st64_u(c, 0xa68u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1857780u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1857788ull; f_183e58c(c);
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x295u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1857760; }
    goto L_185784c;
L_1857798:;
    g_addsub_rs(c, 0x1d31fu);
    if (COND_EQ(c)) { goto L_185784c; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x18577a8ull; f_183e548(c);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x2bfu);
    g_ld64_r(c, 8, 0x25fc168u);
    g_addi64(c, 0x10117u);
    g_st64_u(c, 0xab7u);
    g_ld64_u(c, 0xec8u);
    g_st64_u(c, 0xea8u);
    g_ld64_u(c, 0x12c8u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x115528u);
    g_ld64_u(c, 0x719u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d33fu);
    if (COND_EQ(c)) { goto L_185782c; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint32_t)(0x28u);
    g_mov64(c, 0x2bau);
L_18577f0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18577f8ull; f_183e548(c);
    g_st64_u(c, 0x817u);
    g_ld64_u(c, 0xf28u);
    g_st64_u(c, 0xc08u);
    g_ld64_u(c, 0x1328u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x110128u);
    g_st64_u(c, 0x740u);
    g_st64_u(c, 0x1au);
    g_ld64_u(c, 0x739u);
    g_addsub_rs(c, 0x1d33fu);
    g_addi64(c, 0x1318u);
    g_mov64(c, 0x1au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18577f0; }
L_185782c:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x515u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x260u);
    g_st64_u(c, 0x413u);
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    g_st64_u(c, 0xa68u);
L_185784c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_1857864(Cpu *c) {
    FN_ENTER(0x1857864ull);
L_1857864:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_1857894; }
L_1857884:;
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1857884; }
    goto L_18578c0;
L_1857894:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd14u);
    g_ld64_u(c, 0x289u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_EQ(c)) { goto L_18578c0; }
L_18578a8:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd14u);
    g_ld64_u(c, 0x28au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18578a8; }
L_18578c0:;
    g_ld64_u(c, 0x8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { goto L_18578d0; }
    g_st64_u(c, 0x14u);
L_18578d0:;
    g_ldp64_d(c, 0x30128u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x809u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18578e8ull; f_119c028(c);
    g_ld64_u(c, 0x1e68u);
    if (c->x[8] == 0) { goto L_1857940; }
    g_ldp64_d(c, 0xb4ea8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x28276u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x1e7fu);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_1857940; }
L_1857918:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b7u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x185792cu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1857934ull; f_183e58c(c);
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1857918; }
L_1857940:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1857948ull; f_183e58c(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1857960(Cpu *c) {
    FN_ENTER(0x1857960ull);
L_1857960:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1857a00; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1857988ull; f_1857960(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1857994ull; f_1857960(c);
    g_ld64_u(c, 0x1e68u);
    if (c->x[8] == 0) { goto L_18579ec; }
    g_ldp64_d(c, 0xb4e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x28275u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x1e7fu);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_18579ec; }
L_18579c4:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x696u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18579d8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18579e0ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18579c4; }
L_18579ec:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_1857a00:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1857a10(Cpu *c) {
    FN_ENTER(0x1857a10ull);
L_1857a10:;
    TAIL_CALL(f_183c718(c));
}
void f_1857a14(Cpu *c) {
    FN_ENTER(0x1857a14ull);
L_1857a14:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1857a20(Cpu *c) {
    FN_ENTER(0x1857a20ull);
L_1857a20:;
    g_ldp64_d(c, 0x30048u);
    g_ld64_u(c, 0xc09u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1857a38; }
    g_ld64_u(c, 0x109u);
    g_ldst_x(c, 0x1b8922u);
L_1857a38:;
    g_ld64_u(c, 0x1001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1857a44(Cpu *c) {
    FN_ENTER(0x1857a44ull);
L_1857a44:;
    g_ld64_r(c, 8, 0x25fc188u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1857ab8; }
    g_ld64_u(c, 0x1009u);
L_1857a68:;
    g_ldp64_d(c, 0x3298bu);
    if (c->x[12] == 0) { goto L_1857a74; }
    g_st64_u(c, 0x58bu);
L_1857a74:;
    g_st64_u(c, 0x95fu);
    if (c->x[11] == 0) { goto L_1857a80; }
    g_st64_u(c, 0x96cu);
L_1857a80:;
    g_st64_u(c, 0x55fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1857a94; }
    g_st64_u(c, 0x40bu);
L_1857a94:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1857aa4; }
    g_st64_u(c, 0x80cu);
L_1857aa4:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1857a68; }
    g_st64_u(c, 0x1009u);
L_1857ab8:;
    TAIL_CALL(f_183c718(c));
}
void f_1857abc(Cpu *c) {
    FN_ENTER(0x1857abcull);
L_1857abc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1857ad0ull; f_1845984(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1857ae0(Cpu *c) {
    FN_ENTER(0x1857ae0ull);
L_1857ae0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x2001u);
    g_ld64_u(c, 0x2814u);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x2415u);
    g_ld32_u(c, 0x5813u);
    c->x[30] = 0x1857b08ull; f_183fde0(c);
    c->x[0] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)c->x[21] >> 1));
    if (((c->x[21] >> 0) & 1) != 0) { goto L_1857b18; }
    g_ld64_u(c, 0x7e2u);
    goto L_1857b28;
L_1857b18:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7e1u);
    g_ldst_x(c, 0x1b8501u);
    g_mov64(c, 0x22u);
L_1857b28:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1857b3c(Cpu *c) {
    FN_ENTER(0x1857b3cull);
L_1857b3c:;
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
    if (c->x[9] == 0) { goto L_1857b78; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1857b74ull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_1857b78:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_1857bb4; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[21] != 0) { goto L_1857bc4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1857bcc;
L_1857bb4:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[21] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1857bc4:;
    c->x[0] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1857bccull; f_183e548(c);
L_1857bcc:;
    g_ld64_u(c, 0x28bu);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[22] << 3));
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x84d2bu);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 3));
    g_ldp64_d(c, 0x14d60u);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_1857c68; }
    g_addi64(c, 0x856cu);
    c->x[14] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[13] = (uint64_t)(ROR64(c->x[14], 3) & 0x1fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint64_t)(c->x[12] & 0x3ull);
    g_addsub_is(c, 0x30ddfu);
    if (COND_CC(c)) { goto L_1857c44; }
    g_addi64(c, 0x158eu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
    g_mov64(c, 0x14eu);
L_1857c14:;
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
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1857c14; }
L_1857c44:;
    if (c->x[12] == 0) { goto L_1857c64; }
    g_addi64(c, 0x856bu);
    c->x[12] = (uint64_t)(0ull - c->x[12]);
L_1857c50:;
    g_ldst_s(c, 0x1f85d6du);
    g_ldst_s(c, 0x1f80d4du);
    g_addi64(c, 0x854au);
    g_addi64(c, 0x118cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1857c50; }
L_1857c64:;
    g_ld64_u(c, 0x260u);
L_1857c68:;
    g_stp64_d(c, 0x14d2au);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_1857c84; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_1857c84:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1857c94(Cpu *c) {
    FN_ENTER(0x1857c94ull);
L_1857c94:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 22, 0x25fc190u);
    g_ld64_r(c, 19, 0x25fc038u);
    c->x[9] = 0x1cf00f1ull;
    g_addi64(c, 0x102c8u);
    g_stp64_d(c, 0x14fe8u);
    c->x[8] = (uint32_t)(0x64u);
    c->x[21] = (uint64_t)(0x2e80000ull);
    g_st8_u(c, 0x927fu);
    g_stp64_d(c, 0x54d3fu);
    g_addi64(c, 0x2d02b5u);
    g_st32_u(c, 0x2268u);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1857d30; }
    c->x[20] = 0x2e802d0ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x1857cf4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_1857d30; }
    g_ld64_r(c, 8, 0x25fc188u);
    g_mov64(c, 0x281u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ldst_s(c, 0x8cc28u);
    g_stp64_d(c, 0x553ffu);
    g_stp64_d(c, 0x953ffu);
    g_ld64_u(c, 0xcc00u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1857d28ull; f_100019c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1857d30ull; f_19937b8(c);
L_1857d30:;
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x12a9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1857d54; }
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0x513u);
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0xa68u);
    goto L_1857d58;
L_1857d54:;
    g_st64_u(c, 0xab3u);
L_1857d58:;
    g_ld64_u(c, 0x16a8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xeb3u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x16a8u);
    g_ld64_u(c, 0xd000u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1857d80ull; f_100019c(c);
    g_ld64_r(c, 19, 0x25fc1a8u);
    g_addi64(c, 0x102c8u);
    g_stp64_d(c, 0x14fe8u);
    c->x[8] = 0x1cf0190ull;
    g_stp64_d(c, 0x54d1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2268u);
    g_st8_u(c, 0x927fu);
    c->x[8] = (uint64_t)(lda8(c, c->x[21]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1857dfc; }
    c->x[20] = 0x2e802d0ull;
    g_mov64(c, 0x280u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x1857dc0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_1857dfc; }
    g_ld64_r(c, 8, 0x25fc188u);
    g_mov64(c, 0x281u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ldst_s(c, 0x8cc28u);
    g_stp64_d(c, 0x553ffu);
    g_stp64_d(c, 0x953ffu);
    g_ld64_u(c, 0xcc00u);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1857df4ull; f_100019c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1857dfcull; f_19937b8(c);
L_1857dfc:;
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x12a9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1857e20; }
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0x513u);
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0xa68u);
    goto L_1857e24;
L_1857e20:;
    g_st64_u(c, 0xab3u);
L_1857e24:;
    g_ld64_u(c, 0x16a8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xeb3u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[20] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x16a8u);
    g_ld64_u(c, 0xd000u);
    g_ld64_u(c, 0xa694u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1857e50ull; f_100019c(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x5d08u);
    g_ld64_u(c, 0xec21u);
    g_ld64_u(c, 0x6129u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x403fu);
    g_stp64_d(c, 0x507ffu);
    g_st64_u(c, 0x483fu);
    g_stp64_d(c, 0x907ffu);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_stp64_d(c, 0xd07ffu);
    g_mov64(c, 0x282u);
    g_stp64_d(c, 0x10528u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22028u);
    g_stp64_d(c, 0x1107ffu);
    g_stp64_d(c, 0x1507ffu);
    g_stp64_d(c, 0x1907ffu);
    g_stp64_d(c, 0x1d07ffu);
    g_ld64_u(c, 0xd800u);
    c->x[30] = 0x1857eb0ull; f_100019c(c);
    g_ld64_r(c, 8, 0x25fc1b8u);
    g_ld64_r(c, 1, 0x25fc1c0u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x28u);
    g_ld64_u(c, 0xe400u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1857ed8ull; f_100019c(c);
    g_ld64_r(c, 19, 0x25fc008u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1857ef0ull; f_183d37c(c);
    g_ld64_r(c, 0, 0x25fc1d0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_100019c(c));
}
void f_1857f10(Cpu *c) {
    FN_ENTER(0x1857f10ull);
L_1857f10:;
    g_ld64_r(c, 8, 0x25fc1d8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    c->x[8] = 0x2e806a0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_1857f34; }
    TAIL_CALL(f_1857f38(c));
L_1857f34:;
    return;
}
void f_1857f38(Cpu *c) {
    FN_ENTER(0x1857f38ull);
L_1857f38:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = 0x2e806a0ull;
    goto L_1857f60;
L_1857f58:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1857f60ull; f_18418cc(c);
L_1857f60:;
    g_ld64_u(c, 0x6a8u);
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1858014; }
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x1857f88u);
    g_ld64_u(c, 0x6a8u);
    g_ld64_u(c, 0x513u);
    goto L_1857f9c;
L_1857f94:;
    g_ld64_u(c, 0x673u);
    g_ld64_u(c, 0x6a8u);
L_1857f9c:;
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1857f58; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x103e8u);
    rt_blr(c, 9, 0x1857fb8u);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x7e1u);
    c->x[30] = 0x1857fc4ull; f_184195c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1857fd0ull; f_18418cc(c);
    if (((c->x[20] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1857f94; }
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1857fe8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1857fe8u);
L_1857fe8:;
    g_ldp64_d(c, 0x14d49u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x66au);
    g_st64_u(c, 0x149u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x1858010ull; f_183e58c(c);
    __asm__ volatile("" ::: "memory"); goto L_1857f58;
L_1858014:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1858028(Cpu *c) {
    FN_ENTER(0x1858028ull);
L_1858028:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc1d8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = 0x2e806a0ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_1858060; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1858060ull; f_1857f38(c);
L_1858060:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1858070(Cpu *c) {
    FN_ENTER(0x1858070ull);
L_1858070:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2e806a0ull;
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x20dc08u);
    g_ld64_u(c, 0x908u);
    c->x[20] = (uint64_t)(0x2e80000ull);
    rt_blr(c, 8, 0x1858098u);
    g_ld32_u(c, 0x6a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_18580bc; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x18580a8ull; f_183c6d4(c);
    if (c->x[0] == 0) { goto L_18580b4; }
    g_stp64_d(c, 0x10000u);
    g_st64_u(c, 0x81fu);
L_18580b4:;
    g_ld32_u(c, 0x268u);
    g_st64_u(c, 0x660u);
L_18580bc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ld64_r(c, 9, 0x25fc1e0u);
    g_st32_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fc1e8u);
    g_st64_u(c, 0x128u);
    g_ldst_s(c, 0x20de68u);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18580f0(Cpu *c) {
    FN_ENTER(0x18580f0ull);
L_18580f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x2e806a0ull;
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x20dc08u);
    g_ld64_u(c, 0x908u);
    c->x[20] = (uint64_t)(0x2e80000ull);
    rt_blr(c, 8, 0x185811cu);
    g_ld32_u(c, 0x6a288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x6a288u);
    if ((uint32_t)c->x[8] != 0) { goto L_185818c; }
    g_ld64_u(c, 0x674u);
    if (c->x[20] == 0) { goto L_185817c; }
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_1858174; }
    g_ldp64_d(c, 0x15008u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa9fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1858174; }
L_1858160:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1858168ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1858160; }
L_1858174:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x185817cull; f_183c718(c);
L_185817c:;
    g_st64_u(c, 0x67fu);
    g_ld64_r(c, 8, 0x25fc1e0u);
    g_st64_u(c, 0x11fu);
L_185818c:;
    g_ldst_s(c, 0x20de68u);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18581a8(Cpu *c) {
    FN_ENTER(0x18581a8ull);
L_18581a8:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[22] = 0x2e806a0ull;
    g_ld64_u(c, 0x6c8u);
    g_ld64_u(c, 0x517u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    goto L_18581e4;
L_18581dc:;
    g_ld64_u(c, 0x6f7u);
    g_ld64_u(c, 0x6c8u);
L_18581e4:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_1858238; }
    g_ld64_u(c, 0xae0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x103e8u);
    rt_blr(c, 9, 0x1858200u);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x681u);
    c->x[30] = 0x185820cull; f_184195c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1858218ull; f_18418cc(c);
    if (((c->x[21] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18581dc; }
    g_ld64_u(c, 0xae0u);
    if (c->x[0] == 0) { goto L_1858238; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1858230u);
    g_mov64(c, 0x15u);
    goto L_18582d8;
L_1858238:;
    c->x[1] = 0x1cf06abull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1858248ull; f_18416c0(c);
    g_ld64_u(c, 0x6c8u);
    g_ld64_u(c, 0x517u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_1858298; }
L_1858258:;
    g_ld64_u(c, 0xae0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x103e8u);
    rt_blr(c, 9, 0x185826cu);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x7e1u);
    c->x[30] = 0x1858278ull; f_184195c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1858284ull; f_18418cc(c);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18582a0; }
    g_ld64_u(c, 0x6f7u);
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1858258; }
L_1858298:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_18582a4;
L_18582a0:;
    g_ld64_u(c, 0xaf5u);
L_18582a4:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18582acull; f_18418cc(c);
    if (c->x[21] == 0) { goto L_18582d8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18582c0u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x482a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18582d0ull; f_183fdec(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_st8_u(c, 0x162a8u);
L_18582d8:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18582f4(Cpu *c) {
    FN_ENTER(0x18582f4ull);
L_18582f4:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x53u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    rt_blr(c, 9, 0x1858320u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185832cull; f_18702e4(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1858334ull; f_18418cc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185833cull; f_1956450(c);
    g_ld8_u(c, 0x1a688u);
    g_st8_u(c, 0x1c7e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1858358u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1858360ull; f_19566c8(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x147a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1ec0ba8u);
    c->x[30] = 0x185837cull; f_184c1fc(c);
    g_ld64_u(c, 0x1668u);
    g_ldp64_d(c, 0x54c49u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1858390ull; f_184c1fc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1858398ull; f_1956630(c);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_18583a8(Cpu *c) {
    FN_ENTER(0x18583a8ull);
L_18583a8:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x63f5u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x307a0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x18583d0ull; f_18415f8(c);
    g_addi64(c, 0x307a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18583dcull; f_1870468(c);
    g_ld8_u(c, 0x1a682u);
    g_addi64(c, 0x307a1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18583ecull; f_18581a8(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x687aau);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x260u);
    g_ldst_s(c, 0x1980fa8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[10], c->x[8]);
    g_addi64(c, 0x10128u);
    g_ldst_s(c, 0x1a403bfu);
    g_ldst_s(c, 0x1980fa8u);
    c->x[30] = 0x1858428ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x687a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1858438ull; f_184b538(c);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1858444ull; f_1858498(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x687a1u);
    c->x[30] = 0x1858450ull; f_1956598(c);
    g_ld8_u(c, 0x1a688u);
    g_st8_u(c, 0x1c7e8u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x185846cu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1858474ull; f_1956630(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x185847cull; f_184b854(c);
    g_addi64(c, 0x307a0u);
    c->x[30] = 0x1858484ull; f_18418cc(c);
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x63f5u);
    g_ldp64_d(c, 0x357e74u);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_1858498(Cpu *c) {
    FN_ENTER(0x1858498ull);
L_1858498:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x54d2au);
    g_ld64_u(c, 0xd48u);
    g_mov64(c, 0x34u);
    c->x[11] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_LS(c)) { goto L_1858504; }
    g_ld64_u(c, 0x94bu);
    g_ld64_u(c, 0x154au);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_ld8_u(c, 0x155u);
    g_ld8_u(c, 0x54bu);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffff0000ull) | (((c->x[21] & 0xffffffffffff00ffull) | (ROR64(c->x[11], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x94bu);
    g_ld8_u(c, 0xd4au);
    g_st64_u(c, 0xe69u);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffff000000ull) | (((c->x[21] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffff00000000ull) | (((c->x[21] & 0xffffffff00ffffffull) | (ROR64(c->x[10], 40) & 0xff000000ull)) & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_1858514; }
L_1858504:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x2268u);
    goto L_185855c;
L_1858514:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x185851cull; f_19566c8(c);
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x1409u);
    g_mov64(c, 0x280u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0xe69u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1858540ull; f_18470cc(c);
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd29u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_1858558; }
    g_st64_u(c, 0xe68u);
L_1858558:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_185855c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_185856c(Cpu *c) {
    FN_ENTER(0x185856cull);
L_185856c:;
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
    c->x[30] = 0x18585a4ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18585b8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18585c0ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18585c8ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1851d24(c));
}
void f_18585dc(Cpu *c) {
    FN_ENTER(0x18585dcull);
L_18585dc:;
    return;
}
void f_18585e0(Cpu *c) {
    FN_ENTER(0x18585e0ull);
L_18585e0:;
    return;
}
void f_18585e4(Cpu *c) {
    FN_ENTER(0x18585e4ull);
L_18585e4:;
    TAIL_CALL(f_183c718(c));
}
void f_18585e8(Cpu *c) {
    FN_ENTER(0x18585e8ull);
L_18585e8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x1008u);
    g_addi64(c, 0x1108u);
    g_st8_u(c, 0xa01fu);
    g_addi64(c, 0x40013u);
    g_st64_u(c, 0x1008u);
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x47a1u);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[30] = 0x1858620ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185862cull; f_1840e48(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_185863c(Cpu *c) {
    FN_ENTER(0x185863cull);
L_185863c:;
    g_ld64_u(c, 0x1000u);
    return;
}
void f_1858644(Cpu *c) {
    FN_ENTER(0x1858644ull);
L_1858644:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x854021u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185866cull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1858678ull; f_184dcf4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1858680ull; f_18418cc(c);
    g_st16_u(c, 0x629fu);
    g_st32_u(c, 0x4a93u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_stp64_d(c, 0xf53ffu);
    g_st64_u(c, 0x2a9fu);
    g_st8_u(c, 0x1629fu);
    g_st64_u(c, 0x329fu);
    g_st32_u(c, 0x6a9fu);
    g_ld64_u(c, 0xfd08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x3a9fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18586c0(Cpu *c) {
    FN_ENTER(0x18586c0ull);
L_18586c0:;
    TAIL_CALL(f_184de90(c));
}
void f_18586c4(Cpu *c) {
    FN_ENTER(0x18586c4ull);
L_18586c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xfd08u);
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1858774; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1858714; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1858718; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_185871c;
L_1858714:;
    c->excl_addr = ~0ull;
L_1858718:;
    c->x[11] = (uint32_t)(0u | 0u);
L_185871c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1858750; }
L_1858720:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1858740; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1858744; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1858748;
L_1858740:;
    c->excl_addr = ~0ull;
L_1858744:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1858748:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1858720; }
L_1858750:;
    if ((uint32_t)c->x[9] != 0) { goto L_1858770; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1858770; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1858770u);
L_1858770:;
    g_st64_u(c, 0x3a7fu);
L_1858774:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x185877cull; f_184de90(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_185878c(Cpu *c) {
    FN_ENTER(0x185878cull);
L_185878c:;
    TAIL_CALL(f_1840390(c));
}
void f_1858790(Cpu *c) {
    FN_ENTER(0x1858790ull);
L_1858790:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2280u);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x33u);
    g_ld16_u(c, 0x6281u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x56u);
    rt_blr(c, 8, 0x18587c4u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1858860; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18587d4ull; f_19566c8(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x18587e0ull; f_1956598(c);
    g_ldp64_d(c, 0x137d0au);
    g_ld64_u(c, 0xd49u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1858820; }
    g_ld64_u(c, 0x94bu);
    g_ld64_u(c, 0x154au);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    g_ldst_x(c, 0x1a214bu);
    g_addi64(c, 0x110au);
    g_st64_u(c, 0x2beau);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    g_addsub_is(c, 0xfe97fu);
    if (COND_NE(c)) { goto L_1858828; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_is(c, 0x2d3fu);
    if (COND_HI(c)) { goto L_18588d8; }
L_1858820:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x103e8u);
L_1858828:;
    g_ld64_u(c, 0x22a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3109u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 9, 0x185884cu);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1858854ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185888c; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_18588b8;
L_1858860:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x387a0u);
    g_addi64(c, 0x383e1u);
    g_st32_u(c, 0x3be8u);
    c->x[30] = 0x1858878ull; f_1840d80(c);
    g_addi64(c, 0x387a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1858884ull; f_184cf20(c);
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_18588c0;
L_185888c:;
    g_ld32_u(c, 0x1668u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18588b4; }
    g_ldp64_d(c, 0xb7d09u);
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x57d09u);
    g_ld64_u(c, 0x13e8u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18588b4ull; f_184cf20(c);
L_18588b4:;
    c->x[19] = (uint32_t)(0u | 0u);
L_18588b8:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x18588c0ull; f_1956630(c);
L_18588c0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_addi64(c, 0xf03ffu);
    return;
L_18588d8:;
    g_addi64(c, 0x3108u);
    g_st64_u(c, 0x2be8u);
    __asm__ volatile("" ::: "memory"); goto L_1858828;
}
void f_18588e4(Cpu *c) {
    FN_ENTER(0x18588e4ull);
L_18588e4:;
    g_ldp64_d(c, 0x50148u);
    g_ld64_u(c, 0xd09u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_1858908; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x200au);
    g_mov64(c, 0x12au);
    goto L_1858920;
L_1858908:;
    g_ld64_u(c, 0x90bu);
    g_ld64_u(c, 0x150cu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_ldst_x(c, 0x1a296bu);
    g_addi64(c, 0x114au);
    g_st64_u(c, 0xc0au);
L_1858920:;
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 7) & 0x1ffffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    g_st32_u(c, 0x2cu);
    g_st16_u(c, 0x4bu);
    g_addsub_is(c, 0xfe97fu);
    if (COND_NE(c)) { goto L_185897c; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_is(c, 0x2d3fu);
    if (COND_HI(c)) { goto L_1858954; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2008u);
    g_st16_u(c, 0x5fu);
    return;
L_1858954:;
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld8_u(c, 0x109u);
    g_ld8_u(c, 0x508u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xffu) | (ROR32((uint32_t)c->x[8], 24) & 0xffffff00u)) & 0xffffffffu));
    g_addi64(c, 0x2148u);
    g_st16_u(c, 0x49u);
    g_st64_u(c, 0xc08u);
L_185897c:;
    return;
}
void f_1858980(Cpu *c) {
    FN_ENTER(0x1858980ull);
L_1858980:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x17u);
    if (c->x[19] == 0) { goto L_1858bf0; }
    g_ld8_u(c, 0x162e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18589dc; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    TAIL_CALL(f_1858790(c));
L_18589dc:;
    g_ld64_r(c, 25, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x328u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28314u);
    if ((uint32_t)c->x[8] == 0) { goto L_1858a2c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1858a08ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1858a2c; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1858a44; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1858a2c:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1858a5c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1858a5c; }
    g_ld64_u(c, 0x914u);
    goto L_1858a60;
L_1858a44:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1858a5cull; f_183dde0(c);
L_1858a5c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1858a60:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1858a70u);
    g_ld64_u(c, 0x5a60u);
    if (c->x[0] != 0) { goto L_1858a88; }
    g_ld64_u(c, 0x1ef6u);
    if (c->x[22] != 0) { goto L_1858a98; }
    g_ld64_u(c, 0x3ae0u);
    if (c->x[0] == 0) { goto L_1858afc; }
L_1858a88:;
    g_ld16_u(c, 0x62e1u);
    c->x[30] = 0x1858a90ull; f_18637f4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1858afc; }
L_1858a98:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1858aa0ull; f_19566c8(c);
    g_ld8_u(c, 0x328u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_1858ae4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1858ac0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1858ae4; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1858b30; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_1858ae4:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1858b48; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1858b48; }
    g_ld64_u(c, 0x917u);
    goto L_1858b4c;
L_1858afc:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x347a1u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[30] = 0x1858b14ull; f_1840d80(c);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1858b28ull; f_184cc2c(c);
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1858be0;
L_1858b30:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1858b48ull; f_183dde0(c);
L_1858b48:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1858b4c:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1858b5cu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x7909u);
    g_addi64(c, 0x183e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x1858b84u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1858b94u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x347a1u);
    g_ldst_s(c, 0x1cc03bfu);
    c->x[30] = 0x1858ba4ull; f_1840de8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1858bcc; }
    g_ldp64_d(c, 0x97d09u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x37d09u);
    g_ld64_u(c, 0xfe8u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1858bc4ull; f_184cf20(c);
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1858be0;
L_1858bcc:;
    g_ld32_u(c, 0x92c2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1858bdcull; f_184cbe0(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_1858be0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1858bf0u);
L_1858bf0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1858c10(Cpu *c) {
    FN_ENTER(0x1858c10ull);
L_1858c10:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (c->x[2] != 0) { goto L_1858c38; }
    g_ld8_u(c, 0x162a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1858c7c; }
L_1858c38:;
    g_st8_u(c, 0x162bfu);
    g_st64_u(c, 0x2aa2u);
    if (c->x[2] == 0) { goto L_1858c74; }
    g_ld64_u(c, 0x4c48u);
    g_st64_u(c, 0x32a8u);
    g_ld32_u(c, 0x9048u);
    g_st32_u(c, 0x6aa8u);
    g_ld64_u(c, 0x48u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x40u);
    rt_blr(c, 8, 0x1858c64u);
    if (((c->x[0] >> 24) & 1) != 0) { goto L_1858c7c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a688u);
    goto L_1858c7c;
L_1858c74:;
    g_st64_u(c, 0x32bfu);
    g_st32_u(c, 0x6abfu);
L_1858c7c:;
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1858c84ull; f_1840d5c(c);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1858c90ull; f_1858d68(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1858c98ull; f_1858e54(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1858d28; }
    g_ld8_u(c, 0x2288u);
    c->x[22] = (uint32_t)(0x80010000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xfu);
    if ((uint32_t)c->x[8] == 0) { goto L_1858cc8; }
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x387a1u);
    g_ldst_s(c, 0x1c80bb6u);
    c->x[30] = 0x1858cc0ull; f_1840d80(c);
    g_addi64(c, 0x303e1u);
    goto L_1858d20;
L_1858cc8:;
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x1858cd0ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1858d0c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x1858cecu);
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1858d3c; }
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x387a1u);
    g_ldst_s(c, 0x1c80bb6u);
    c->x[30] = 0x1858d04ull; f_1840d80(c);
    g_addi64(c, 0x3e1u);
    goto L_1858d20;
L_1858d0c:;
    g_ldp64_d(c, 0x157d09u);
    g_addi64(c, 0x183e1u);
    g_stp64_d(c, 0x97d09u);
    g_ld64_u(c, 0x27e8u);
    g_st64_u(c, 0xfe8u);
L_1858d20:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1858d28ull; f_184cf20(c);
L_1858d28:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_1858d3c:;
    c->x[8] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x387a0u);
    g_addi64(c, 0x3c7a1u);
    g_ldst_s(c, 0x1c40ba8u);
    c->x[30] = 0x1858d50ull; f_1840d80(c);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x387a2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1858d64ull; f_184cc2c(c);
    __asm__ volatile("" ::: "memory"); goto L_1858d28;
}
void f_1858d68(Cpu *c) {
    FN_ENTER(0x1858d68ull);
L_1858d68:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ldp64_d(c, 0x50128u);
    g_ld64_u(c, 0xd0au);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_1858d9c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_mov64(c, 0x149u);
    goto L_1858dc0;
L_1858d9c:;
    g_ld64_u(c, 0x90bu);
    g_ld64_u(c, 0x150cu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_ldst_x(c, 0x1a256bu);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0xc09u);
    g_addsub_is(c, 0x297fu);
    if (COND_EQ(c)) { goto L_1858e18; }
    if ((uint32_t)c->x[11] != 0) { goto L_1858e20; }
L_1858dc0:;
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1858ddc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2008u);
    g_ldst_s(c, 0x1fc0bbfu);
    goto L_1858e2c;
L_1858ddc:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld8_u(c, 0x10au);
    g_ld8_u(c, 0x50bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x90bu);
    g_ld8_u(c, 0xd08u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[8], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0x4128u);
    g_ldst_s(c, 0x1fc0baau);
    g_st64_u(c, 0xc08u);
    goto L_1858e2c;
L_1858e18:;
    c->x[8] = (uint32_t)(0u | 0x10001u);
    goto L_1858e28;
L_1858e20:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
L_1858e28:;
    g_ldst_s(c, 0x1fc0ba8u);
L_1858e2c:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x47a1u);
    c->x[30] = 0x1858e38ull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1858e44ull; f_1840e48(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1858e54(Cpu *c) {
    FN_ENTER(0x1858e54ull);
L_1858e54:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x50109u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1858e88; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[19] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x2008u);
    goto L_1858ebc;
L_1858e88:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x133u);
    g_ld8_u(c, 0x52au);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | ((((uint32_t)c->x[19] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    g_st64_u(c, 0xc08u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xff000000u) | ((((uint32_t)c->x[19] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0x0u) | ((((uint32_t)c->x[19] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
L_1858ebc:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1858f0c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1858ee8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1858f0c; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1858f2c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1858f0c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xd00u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1849074(c));
L_1858f2c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1858f44ull; f_183dde0(c);
    TAIL_CALL(f_1858f44(c));
}
void f_1858f44(Cpu *c) {
    FN_ENTER(0x1858f44ull);
L_1858f44:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3a80u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_1858fe8; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1858f88; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1858f8c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1858f90;
L_1858f88:;
    c->excl_addr = ~0ull;
L_1858f8c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1858f90:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1858fc4; }
L_1858f94:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1858fb4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1858fb8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1858fbc;
L_1858fb4:;
    c->excl_addr = ~0ull;
L_1858fb8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1858fbc:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1858f94; }
L_1858fc4:;
    if ((uint32_t)c->x[9] != 0) { goto L_1858fe4; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1858fe4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1858fe4u);
L_1858fe4:;
    g_st64_u(c, 0x3a9fu);
L_1858fe8:;
    if (c->x[19] == 0) { goto L_1859054; }
    g_st64_u(c, 0x3a93u);
    g_addi64(c, 0x8268u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1859018; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_185901c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1859020;
L_1859018:;
    c->excl_addr = ~0ull;
L_185901c:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1859020:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1859054; }
L_1859024:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1859044; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1859048; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_185904c;
L_1859044:;
    c->excl_addr = ~0ull;
L_1859048:;
    c->x[11] = (uint32_t)(0u | 0u);
L_185904c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1859024; }
L_1859054:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1859060(Cpu *c) {
    FN_ENTER(0x1859060ull);
L_1859060:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_st8_u(c, 0x227fu);
    g_ld8_u(c, 0x1a696u);
    if ((uint32_t)c->x[22] == 0) { goto L_18590a8; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x18deb9u);
    g_mov64(c, 0x2b7u);
    g_ldst_s(c, 0x1f0d2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18591e8; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_1859148;
L_18590a8:;
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x18dea8u);
    g_ldst_s(c, 0x1f81ea9u);
    g_ld64_u(c, 0xd2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_18590d4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x297u);
    g_ldst_s(c, 0x8c2e8u);
    g_st8_u(c, 0x227fu);
    goto L_18590f8;
L_18590d4:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_x(c, 0x1a2128u);
    g_st8_u(c, 0x2268u);
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x8297u);
    g_st64_u(c, 0xe88u);
L_18590f8:;
    g_ld8_u(c, 0x2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18591e8; }
    g_ldp64_d(c, 0x55109u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CC(c)) { goto L_18591e0; }
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x138u);
    g_ld8_u(c, 0x52au);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | (((c->x[24] & 0xffffffffffff00ffull) | (ROR64(c->x[10], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffff000000ull) | (((c->x[24] & 0xffffffffff00ffffull) | (ROR64(c->x[10], 48) & 0xff0000ull)) & 0xffffffull));
    g_addi64(c, 0x4119u);
    g_st64_u(c, 0x2b9u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffff00000000ull) | (((c->x[24] & 0xffffffff00ffffffull) | (ROR64(c->x[9], 40) & 0xff000000ull)) & 0xffffffffull));
L_1859148:;
    g_addi64(c, 0x10261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1859154ull; f_1870ad8(c);
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_18591e8; }
    g_ldp64_d(c, 0x5512bu);
    g_ld64_u(c, 0xd68u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1859180; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2eau);
    g_st32_u(c, 0x827fu);
    goto L_18591bc;
L_1859180:;
    g_ld64_u(c, 0x96cu);
    g_ld64_u(c, 0x156bu);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_ld8_u(c, 0x16cu);
    g_ld8_u(c, 0x56du);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[13], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x96du);
    g_ld8_u(c, 0xd6bu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff000000u) | ((((uint32_t)c->x[12] & 0xff00ffffu) | (ROR32((uint32_t)c->x[13], 16) & 0xff0000u)) & 0xffffffu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[10] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x826cu);
    g_st64_u(c, 0x2a9u);
L_18591bc:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[22]);
    if ((uint32_t)c->x[10] != 0) { goto L_18591e8; }
    c->x[10] = (uint64_t)(c->x[25] + c->x[24]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_18591e0; }
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CC(c)) { goto L_18591e0; }
    g_st64_u(c, 0x2aau);
    goto L_18591e8;
L_18591e0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2e8u);
L_18591e8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1859200(Cpu *c) {
    FN_ENTER(0x1859200ull);
L_1859200:;
    g_ld64_r(c, 8, 0x25fc200u);
    g_st8_u(c, 0x201fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_1859218(Cpu *c) {
    FN_ENTER(0x1859218ull);
L_1859218:;
    TAIL_CALL(f_183c718(c));
}
void f_185921c(Cpu *c) {
    FN_ENTER(0x185921cull);
L_185921c:;
    return;
}
void f_1859220(Cpu *c) {
    FN_ENTER(0x1859220ull);
L_1859220:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1a668u);
    if ((uint32_t)c->x[8] != 0) { goto L_1859278; }
    g_ld8_u(c, 0x2028u);
    g_ldst_s(c, 0x1fc03a8u);
    g_ldst_s(c, 0x1f803bfu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x47a8u);
    g_addi64(c, 0x87a9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1859264ull; f_184c1fc(c);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x1859278ull; f_184c1fc(c);
L_1859278:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1859288(Cpu *c) {
    FN_ENTER(0x1859288ull);
L_1859288:;
    g_st8_u(c, 0x203fu);
    g_ld8_u(c, 0x1a408u);
    if ((uint32_t)c->x[8] != 0) { goto L_185930c; }
    g_ldp64_d(c, 0x50128u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_18592b8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x8c109u);
    g_st8_u(c, 0x203fu);
    goto L_18592dc;
L_18592b8:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_ldst_x(c, 0x1a2508u);
    g_st8_u(c, 0x2028u);
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xc08u);
    g_addi64(c, 0x8008u);
L_18592dc:;
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] != 0) { goto L_185930c; }
    g_ldp64_d(c, 0x5012au);
    g_ld64_u(c, 0xd4au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1859304; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x109u);
    return;
L_1859304:;
    g_addi64(c, 0x4128u);
    g_st64_u(c, 0xc08u);
L_185930c:;
    return;
}
void f_1859310(Cpu *c) {
    FN_ENTER(0x1859310ull);
L_1859310:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1859320ull; f_183c6d4(c);
    if (c->x[0] == 0) { goto L_1859338; }
    g_ld64_r(c, 8, 0x25fc200u);
    g_st8_u(c, 0x201fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
L_1859338:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1859340(Cpu *c) {
    FN_ENTER(0x1859340ull);
L_1859340:;
    c->x[1] = 0x1cf06bfull;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18416c0(c));
}
void f_1859350(Cpu *c) {
    FN_ENTER(0x1859350ull);
L_1859350:;
    g_ld64_u(c, 0x420u);
    c->x[8] = 0x1cf06bfull;
    g_mov64(c, 0x101u);
    TAIL_CALL(f_184195c(c));
}
void f_1859364(Cpu *c) {
    FN_ENTER(0x1859364ull);
L_1859364:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x1a668u);
    if ((uint32_t)c->x[8] != 0) { goto L_18593bc; }
    g_ld8_u(c, 0x2008u);
    g_ldst_s(c, 0x1fc03a8u);
    g_ldst_s(c, 0x1f803bfu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x47a8u);
    g_addi64(c, 0x87a9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18593a8ull; f_184c1fc(c);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x18593bcull; f_184c1fc(c);
L_18593bc:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18593cc(Cpu *c) {
    FN_ENTER(0x18593ccull);
L_18593cc:;
    g_st8_u(c, 0x201fu);
    g_ld8_u(c, 0x1a428u);
    if ((uint32_t)c->x[8] != 0) { goto L_1859450; }
    g_ldp64_d(c, 0x50528u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_18593fc; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x8c109u);
    g_st8_u(c, 0x201fu);
    goto L_1859420;
L_18593fc:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_ldst_x(c, 0x1a2508u);
    g_st8_u(c, 0x2008u);
    g_ld64_u(c, 0xc28u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xc28u);
    g_addi64(c, 0x8028u);
L_1859420:;
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] != 0) { goto L_1859450; }
    g_ldp64_d(c, 0x5052au);
    g_ld64_u(c, 0xd4au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1859448; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x109u);
    return;
L_1859448:;
    g_addi64(c, 0x4128u);
    g_st64_u(c, 0xc28u);
L_1859450:;
    return;
}
void f_1859454(Cpu *c) {
    FN_ENTER(0x1859454ull);
L_1859454:;
    g_ld64_u(c, 0x420u);
    c->x[8] = 0x1cf06bfull;
    g_mov64(c, 0x101u);
    TAIL_CALL(f_184195c(c));
}
void f_1859468(Cpu *c) {
    FN_ENTER(0x1859468ull);
L_1859468:;
    g_st16_u(c, 0x6001u);
    return;
}
void f_1859470(Cpu *c) {
    FN_ENTER(0x1859470ull);
L_1859470:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1859490ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18594b4; }
    g_ld32_u(c, 0x6288u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x18594acull; f_184c1fc(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18594b8;
L_18594b4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18594b8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18594c8(Cpu *c) {
    FN_ENTER(0x18594c8ull);
L_18594c8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba1u);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18594e4ull; f_184c1fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_18594f0(Cpu *c) {
    FN_ENTER(0x18594f0ull);
L_18594f0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_ldp64_d(c, 0x250128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1859520; }
    g_st64_u(c, 0x101u);
    g_ld64_u(c, 0x4808u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4808u);
    goto L_185952c;
L_1859520:;
    g_addi64(c, 0x88000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x185952cull; f_1861fb0(c);
L_185952c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1859538(Cpu *c) {
    FN_ENTER(0x1859538ull);
L_1859538:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x85fu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    g_csel(c, 0x23e8u);
    g_ldst_s(c, 0x1fc07a1u);
    g_addsub_is(c, 0xfc93fu);
    if (COND_HI(c)) { goto L_1859580; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0x7fu);
    g_addi64(c, 0x87a1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ldst_s(c, 0x1f803a8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    goto L_18595a0;
L_1859580:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x7fu);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x33e8u);
    c->x[30] = 0x1859598ull; f_184c1fc(c);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
L_18595a0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18595a8ull; f_184c1fc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18595b8(Cpu *c) {
    FN_ENTER(0x18595b8ull);
L_18595b8:;
    g_ld32_u(c, 0x4808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1051fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_18595cc(Cpu *c) {
    FN_ENTER(0x18595ccull);
L_18595cc:;
    g_ldp64_d(c, 0x50128u);
    g_ld64_u(c, 0xd0au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_18595f4; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_18595f4:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_ld8_u(c, 0x148u);
    g_ld8_u(c, 0x54bu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x94bu);
    g_ld8_u(c, 0xd4au);
    g_st64_u(c, 0xc09u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xffffffu) | (ROR32((uint32_t)c->x[10], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_1859630(Cpu *c) {
    FN_ENTER(0x1859630ull);
L_1859630:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x2008u);
    g_addi64(c, 0x38100u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1859650ull; f_1851684(c);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x40000u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1859674ull; f_1840e48(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1859684(Cpu *c) {
    FN_ENTER(0x1859684ull);
L_1859684:;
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
    c->x[30] = 0x18596bcull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18596d0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18596d8ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18596e0ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1851d24(c));
}
void f_18596f4(Cpu *c) {
    FN_ENTER(0x18596f4ull);
L_18596f4:;
    return;
}
void f_18596f8(Cpu *c) {
    FN_ENTER(0x18596f8ull);
L_18596f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc210u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fc218u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1859730; }
    g_ld64_u(c, 0x3660u);
    c->x[30] = 0x1859730ull; f_1950334(c);
L_1859730:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_185682c(c));
}
void f_1859740(Cpu *c) {
    FN_ENTER(0x1859740ull);
L_1859740:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc210u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fc218u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1859778; }
    g_ld64_u(c, 0x3660u);
    c->x[30] = 0x1859778ull; f_1950334(c);
L_1859778:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1859780ull; f_185682c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1859790(Cpu *c) {
    FN_ENTER(0x1859790ull);
L_1859790:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x18597c0ull; f_1848a80(c);
    g_ld64_r(c, 8, 0x25fc210u);
    g_st64_u(c, 0x3e9fu);
    g_stp64_d(c, 0x1952b6u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ld64_r(c, 8, 0x25fc218u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] != 0) { goto L_185980c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18597f0ull; f_195195c(c);
    c->x[30] = 0x18597f4ull; f_183e2e0(c);
    c->x[8] = (uint32_t)(0xf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4240u);
    c->x[21] = (uint64_t)(0ull + c->x[0] * c->x[8]);
    c->x[30] = 0x1859804ull; f_1994af8(c);
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[0]));
    g_st64_u(c, 0x3a88u);
L_185980c:;
    g_ld64_r(c, 8, 0x25fc220u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x80280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1859828ull; f_18514bc(c);
    g_ld64_r(c, 8, 0x25fc228u);
    g_st32_u(c, 0xb29fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xc0280u);
    g_st64_u(c, 0x4288u);
    c->x[30] = 0x1859844ull; f_1840d5c(c);
    g_st64_u(c, 0x529fu);
    g_st8_u(c, 0x2a29fu);
    g_addi64(c, 0x8268u);
    g_st32_u(c, 0xba9fu);
    g_st64_u(c, 0x6e93u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_185987c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1859880; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1859884;
L_185987c:;
    c->excl_addr = ~0ull;
L_1859880:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1859884:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_18598b8; }
L_1859888:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_18598a8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18598ac; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18598b0;
L_18598a8:;
    c->excl_addr = ~0ull;
L_18598ac:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18598b0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1859888; }
L_18598b8:;
    g_ld64_r(c, 0, 0x25fc230u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18598c8ull; f_183e5dc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18598dc(Cpu *c) {
    FN_ENTER(0x18598dcull);
L_18598dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x11108u);
    g_ld64_u(c, 0x6e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1859928; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_185992c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1859930;
L_1859928:;
    c->excl_addr = ~0ull;
L_185992c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1859930:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1859964; }
L_1859934:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1859954; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1859958; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_185995c;
L_1859954:;
    c->excl_addr = ~0ull;
L_1859958:;
    c->x[12] = (uint32_t)(0u | 0u);
L_185995c:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1859934; }
L_1859964:;
    if ((uint32_t)c->x[9] != 0) { goto L_1859984; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1859984; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1859984u);
L_1859984:;
    g_ld64_r(c, 0, 0x25fc230u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1859994ull; f_183e694(c);
    g_ld64_r(c, 8, 0x25fc210u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fc218u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] != 0) { goto L_18599bc; }
    g_ld64_u(c, 0x3660u);
    c->x[30] = 0x18599bcull; f_1950334(c);
L_18599bc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_185682c(c));
}
void f_18599cc(Cpu *c) {
    FN_ENTER(0x18599ccull);
L_18599cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x11108u);
    g_ld64_u(c, 0x6e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1859a18; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1859a1c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1859a20;
L_1859a18:;
    c->excl_addr = ~0ull;
L_1859a1c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1859a20:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1859a54; }
L_1859a24:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1859a44; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1859a48; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1859a4c;
L_1859a44:;
    c->excl_addr = ~0ull;
L_1859a48:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1859a4c:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1859a24; }
L_1859a54:;
    if ((uint32_t)c->x[9] != 0) { goto L_1859a74; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1859a74; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1859a74u);
L_1859a74:;
    g_ld64_r(c, 0, 0x25fc230u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1859a84ull; f_183e694(c);
    g_ld64_r(c, 8, 0x25fc210u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fc218u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] != 0) { goto L_1859aac; }
    g_ld64_u(c, 0x3660u);
    c->x[30] = 0x1859aacull; f_1950334(c);
L_1859aac:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1859ab4ull; f_185682c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1859ac4(Cpu *c) {
    FN_ENTER(0x1859ac4ull);
L_1859ac4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x194c40u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x6e63u);
    g_addi64(c, 0x80261u);
    rt_blr(c, 8, 0x1859aecu);
    g_ld8_u(c, 0x2a268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1859b08; }
    g_ld32_u(c, 0xba61u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1849068(c));
L_1859b08:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1849114(c));
}
void f_1859b18(Cpu *c) {
    FN_ENTER(0x1859b18ull);
L_1859b18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x1859b30ull; f_184a0fc(c);
    g_addi64(c, 0x260260u);
    c->x[30] = 0x1859b38ull; f_184715c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x338260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1850f88(c));
}
void f_1859b48(Cpu *c) {
    FN_ENTER(0x1859b48ull);
L_1859b48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x338260u);
    c->x[30] = 0x1859b60ull; f_1851394(c);
    g_addi64(c, 0x260260u);
    c->x[30] = 0x1859b68ull; f_1847230(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x8260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_184a218(c));
}
void f_1859b78(Cpu *c) {
    FN_ENTER(0x1859b78ull);
L_1859b78:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1859b94ull; f_1849ea0(c);
    g_addi64(c, 0x260280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1859ba0ull; f_18496b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x338280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18490dc(c));
}
void f_1859bb4(Cpu *c) {
    FN_ENTER(0x1859bb4ull);
L_1859bb4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x1859bd4ull; f_184b71c(c);
    g_addi64(c, 0x260280u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1859be0ull; f_1847a5c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1859c00; }
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1859bf4ull; f_184a558(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20fff3u);
    goto L_1859c04;
L_1859c00:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1859c04:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1859c0cull; f_184b854(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1859c20(Cpu *c) {
    FN_ENTER(0x1859c20ull);
L_1859c20:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3307ffu);
    g_addi64(c, 0xd83e0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x1859c48ull; f_184a0fc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1859c50ull; f_184715c(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1859c5cull; f_18496b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1859c84; }
    g_addi64(c, 0xd83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1859c6cull; f_1849ea0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1859c84; }
    g_addi64(c, 0xd83e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1859c80ull; f_184a4f4(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1859cb0; }
L_1859c84:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1859c88:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1859c90ull; f_1847230(c);
    g_addi64(c, 0xd83e0u);
    c->x[30] = 0x1859c98ull; f_184a218(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_addi64(c, 0x3303ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
L_1859cb0:;
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1859cbcull; f_1847784(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    __asm__ volatile("" ::: "memory"); goto L_1859c88;
}
void f_1859cc4(Cpu *c) {
    FN_ENTER(0x1859cc4ull);
L_1859cc4:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3707ffu);
    g_addi64(c, 0xf87a0u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x1859cecull; f_184715c(c);
    g_addi64(c, 0xf87a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1859cf8ull; f_18496b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1859d4c; }
    g_addi64(c, 0x2603e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1859d08ull; f_184b71c(c);
    g_addi64(c, 0xf87a0u);
    g_addi64(c, 0x2603e1u);
    c->x[30] = 0x1859d14ull; f_1847a5c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1859d54; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1859d20ull; f_184a0fc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1859d2cull; f_1849ea0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1859d5c; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x2603e1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1859d40ull; f_184a558(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20fff3u);
    goto L_1859d60;
L_1859d4c:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1859d70;
L_1859d54:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1859d68;
L_1859d5c:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1859d60:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1859d68ull; f_184a218(c);
L_1859d68:;
    g_addi64(c, 0x2603e0u);
    c->x[30] = 0x1859d70ull; f_184b854(c);
L_1859d70:;
    g_addi64(c, 0xf87a0u);
    c->x[30] = 0x1859d78ull; f_1847230(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x3703ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
}
void f_1859d90(Cpu *c) {
    FN_ENTER(0x1859d90ull);
L_1859d90:;
    g_ld64_r(c, 12, 0x25fc238u);
    g_mov64(c, 0xbu);
    g_ld64_u(c, 0x180u);
    g_ld64_u(c, 0xcu);
    g_ld64_u(c, 0x1585u);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x2au);
    g_mov64(c, 0x161u);
    g_mov64(c, 0x142u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    TAIL_CALL(rt_br(c, 5));
}
void f_1859dc8(Cpu *c) {
    FN_ENTER(0x1859dc8ull);
L_1859dc8:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 23, 0x25fc238u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2e0u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x115u);
    if (c->x[0] != 0) { goto L_1859e0c; }
    c->x[8] = 0x2e806a0ull;
    g_addi64(c, 0x10100u);
    g_st64_u(c, 0x2e0u);
L_1859e0c:;
    g_ld64_r(c, 22, 0x25fc240u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1859e98; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1859e24ull; f_1850f88(c);
    g_ld64_u(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x1859e38ull; f_1849130(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1859e80; }
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 9, 0x1859e58u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1859e64ull; f_18490dc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1859e6cull; f_1851394(c);
    g_ld64_u(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x1859e80ull; f_18493a0(c);
L_1859e80:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_1859e98:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x903u);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(rt_br(c, 3));
}
void f_1859ec4(Cpu *c) {
    FN_ENTER(0x1859ec4ull);
L_1859ec4:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1859eecull; f_184a5e8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1859ef4ull; f_1851448(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1859f00ull; f_1847438(c);
    c->x[2] = (uint64_t)(ROR64(c->x[0], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1859f10ull; f_184af5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1859f18ull; f_1851448(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1859f24ull; f_1847438(c);
    c->x[2] = (uint64_t)(ROR64(c->x[0], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1859f34ull; f_184af5c(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1859f3cull; f_1849768(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x3eau);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[10], c->x[8]);
    g_addi64(c, 0x10128u);
    g_st8_u(c, 0x33ffu);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x1859f74ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1859f84ull; f_184b538(c);
    g_ld64_u(c, 0x33e1u);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x3e2u);
    c->x[30] = 0x1859f94ull; f_1849784(c);
    g_ldp64_d(c, 0x57c48u);
    g_ld64_u(c, 0x17e9u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1859fa8ull; f_1850fc4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1859fb0ull; f_184b854(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1859fb8ull; f_18470c8(c);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x1859fc0ull; f_184a73c(c);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1859fd4(Cpu *c) {
    FN_ENTER(0x1859fd4ull);
L_1859fd4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x28293u);
    if ((uint32_t)c->x[8] == 0) { goto L_185a030; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185a00cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185a030; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185a048; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20113u);
L_185a030:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_185a060; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185a060; }
    g_ld64_u(c, 0x913u);
    goto L_185a064;
L_185a048:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185a060ull; f_183dde0(c);
L_185a060:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_185a064:;
    g_ldst_s(c, 0x78de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x185a074u);
    g_ld64_r(c, 8, 0x25fc248u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_185a090; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x185a090u);
L_185a090:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_185a0a8(Cpu *c) {
    FN_ENTER(0x185a0a8ull);
L_185a0a8:;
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
    if ((uint32_t)c->x[8] == 0) { goto L_185a10c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185a0e8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185a10c; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185a124; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_185a10c:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_185a13c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185a13c; }
    g_ld64_u(c, 0x914u);
    goto L_185a140;
L_185a124:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185a13cull; f_183dde0(c);
L_185a13c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_185a140:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185a150u);
    g_ld64_r(c, 8, 0x25fc248u);
    g_ld64_u(c, 0x115u);
    if (c->x[21] == 0) { goto L_185a188; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x185a170u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185a188; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x185a188u);
L_185a188:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_185a1a4(Cpu *c) {
    FN_ENTER(0x185a1a4ull);
L_185a1a4:;
    return;
}
void f_185a1a8(Cpu *c) {
    FN_ENTER(0x185a1a8ull);
L_185a1a8:;
    TAIL_CALL(f_183c718(c));
}
void f_185a1ac(Cpu *c) {
    FN_ENTER(0x185a1acull);
L_185a1ac:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x288u);
    g_ldp64_d(c, 0x722c9u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x41u);
    rt_blr(c, 9, 0x185a1e0u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 22, 0x185a1f4u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185a1fcull; f_1851394(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_185a210(Cpu *c) {
    FN_ENTER(0x185a210ull);
L_185a210:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld32_u(c, 0x815u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x185a238ull; f_1849768(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x185a24cull; f_1848010(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185a254ull; f_18470c8(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_185a268(Cpu *c) {
    FN_ENTER(0x185a268ull);
L_185a268:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x3eau);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[10], c->x[8]);
    g_addi64(c, 0x10128u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    g_st8_u(c, 0x33ffu);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x185a2c8ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185a2d8ull; f_184b538(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x185a2e0ull; f_1851448(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x185a2ecull; f_1847438(c);
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x185a304ull; f_18470cc(c);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 8) & 0xffffffffffffffull);
    g_ldst_s(c, 0x1d903a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 24) & 0xffffffffffull);
    g_ldst_s(c, 0x1db03a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffffull);
    g_ldst_s(c, 0x1dc03a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 40) & 0xffffffull);
    g_ldst_s(c, 0x1dd03a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 16) & 0xffffffffffffull);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x287a1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_ldst_s(c, 0x1da03a9u);
    g_ldst_s(c, 0x1de03a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 56) & 0xffull);
    g_mov64(c, 0x2a3u);
    g_ldst_s(c, 0x1d803b6u);
    g_ldst_s(c, 0x1df03a8u);
    c->x[30] = 0x185a354ull; f_18470cc(c);
    g_ld32_u(c, 0xe94u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x185a360ull; f_1849768(c);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x268u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x185a374ull; f_1847c90(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x185a37cull; f_18470c8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185a384ull; f_184b854(c);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_185a39c(Cpu *c) {
    FN_ENTER(0x185a39cull);
L_185a39c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ldp32_d(c, 0x50317u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x185a3d0ull; f_183c6d4(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_185a3e0; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x185a3e0ull; f_1849768(c);
L_185a3e0:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x284u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x266u);
    g_ldp64_d(c, 0x117fddu);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_ldp64_d(c, 0xd7e74u);
    g_mov64(c, 0x321u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_184863c(c));
}
void f_185a418(Cpu *c) {
    FN_ENTER(0x185a418ull);
L_185a418:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld32_u(c, 0x816u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x185a444ull; f_183c6d4(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_185a454; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x185a454ull; f_1849768(c);
L_185a454:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x266u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_ldp64_d(c, 0x57eb6u);
    g_mov64(c, 0x2e1u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_184863c(c));
}
void f_185a488(Cpu *c) {
    FN_ENTER(0x185a488ull);
L_185a488:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_r(c, 9, 0x25fbee0u);
    g_addi64(c, 0x483e8u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x10139u);
    g_st64_u(c, 0x27f9u);
    stl32(c, c->x[8], c->x[24]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0x153ffu);
    g_addi64(c, 0x1011au);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x27fau);
    c->x[30] = 0x185a4f0ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x483e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185a500ull; f_184b538(c);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xbf9u);
    stl32(c, c->x[8], c->x[24]);
    g_st8_u(c, 0x73ffu);
    g_st64_u(c, 0xbfau);
    c->x[30] = 0x185a51cull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x103e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185a52cull; f_184b538(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x185a534ull; f_1851448(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x185a540ull; f_1847438(c);
    c->x[23] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e3u);
    c->x[30] = 0x185a558ull; f_18470cc(c);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 8) & 0xffffffffffffffull);
    g_st8_u(c, 0x27e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 24) & 0xffffffffffull);
    g_st8_u(c, 0x2fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffffull);
    g_st8_u(c, 0x33e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 40) & 0xffffffull);
    g_st8_u(c, 0x37e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 16) & 0xffffffffffffull);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_st8_u(c, 0x2be9u);
    g_st8_u(c, 0x3be8u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 56) & 0xffull);
    g_mov64(c, 0x2e3u);
    g_st8_u(c, 0x23f6u);
    g_st8_u(c, 0x3fe8u);
    c->x[30] = 0x185a5a8ull; f_18470cc(c);
    g_ld32_u(c, 0xeb5u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x185a5b4ull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_185a5c4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x185a5c4ull; f_1849768(c);
L_185a5c4:;
    g_addi64(c, 0x483e2u);
    g_addi64(c, 0x103e4u);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x266u);
    c->x[30] = 0x185a5e8ull; f_1848128(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x185a5f4ull; f_184b854(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x185a5fcull; f_184b854(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_185a61c(Cpu *c) {
    FN_ENTER(0x185a61cull);
L_185a61c:;
    g_stp64_d(c, 0x103ffu);
    return;
}
void f_185a624(Cpu *c) {
    FN_ENTER(0x185a624ull);
L_185a624:;
    return;
}
void f_185a628(Cpu *c) {
    FN_ENTER(0x185a628ull);
L_185a628:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x260u);
    c->x[30] = 0x185a640ull; f_1994b88(c);
    g_st32_u(c, 0x260u);
    g_ld32_u(c, 0x660u);
    c->x[30] = 0x185a64cull; f_1994b88(c);
    g_st32_u(c, 0x660u);
    g_ld32_u(c, 0xa60u);
    c->x[30] = 0x185a658ull; f_1994b88(c);
    g_st32_u(c, 0xa60u);
    g_ld32_u(c, 0xe60u);
    c->x[30] = 0x185a664ull; f_1994b88(c);
    g_st32_u(c, 0xe60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_185a674(Cpu *c) {
    FN_ENTER(0x185a674ull);
L_185a674:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x260u);
    c->x[30] = 0x185a68cull; f_1994b98(c);
    g_st32_u(c, 0x260u);
    g_ld32_u(c, 0x660u);
    c->x[30] = 0x185a698ull; f_1994b98(c);
    g_st32_u(c, 0x660u);
    g_ld32_u(c, 0xa60u);
    c->x[30] = 0x185a6a4ull; f_1994b98(c);
    g_st32_u(c, 0xa60u);
    g_ld32_u(c, 0xe60u);
    c->x[30] = 0x185a6b0ull; f_1994b98(c);
    g_st32_u(c, 0xe60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_185a6c0(Cpu *c) {
    FN_ENTER(0x185a6c0ull);
L_185a6c0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x229fu);
    g_ld8_u(c, 0x1a676u);
    if ((uint32_t)c->x[22] == 0) { goto L_185a70c; }
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x18deb9u);
    g_mov64(c, 0x2b7u);
    g_ldst_s(c, 0x1f0d2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_185a8f4; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_185a7ac;
L_185a70c:;
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x18dea8u);
    g_ldst_s(c, 0x1f81ea9u);
    g_ld64_u(c, 0xd2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_185a738; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x277u);
    g_ldst_s(c, 0x8c2e8u);
    g_st8_u(c, 0x229fu);
    goto L_185a75c;
L_185a738:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_x(c, 0x1a2128u);
    g_st8_u(c, 0x2288u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x8277u);
    g_st64_u(c, 0xe68u);
L_185a75c:;
    g_ld8_u(c, 0x2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_185a8f4; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CC(c)) { goto L_185a8ec; }
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x138u);
    g_ld8_u(c, 0x52au);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | (((c->x[24] & 0xffffffffffff00ffull) | (ROR64(c->x[10], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffff000000ull) | (((c->x[24] & 0xffffffffff00ffffull) | (ROR64(c->x[10], 48) & 0xff0000ull)) & 0xffffffull));
    g_addi64(c, 0x4119u);
    g_st64_u(c, 0x2b9u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffff00000000ull) | (((c->x[24] & 0xffffffff00ffffffull) | (ROR64(c->x[9], 40) & 0xff000000ull)) & 0xffffffffull));
L_185a7ac:;
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd09u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[25]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_185a7d0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2e8u);
    g_st32_u(c, 0xe9fu);
    goto L_185a8f4;
L_185a7d0:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x150bu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[10] + c->x[25]);
    g_ld8_u(c, 0x16cu);
    g_ld8_u(c, 0x56au);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x96au);
    g_ld8_u(c, 0xd6bu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff000000u) | ((((uint32_t)c->x[12] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    g_addi64(c, 0x432au);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0xe8cu);
    g_st64_u(c, 0x2aau);
    g_addsub_is(c, 0xed3fu);
    if (COND_HI(c)) { goto L_185a824; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2e8u);
    g_st64_u(c, 0xa9fu);
    goto L_185a8f4;
L_185a824:;
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld8_u(c, 0x109u);
    g_ld8_u(c, 0x50au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | (((c->x[9] & 0xffffffffffff00ffull) | (ROR64(c->x[10], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x90au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffff000000ull) | (((c->x[9] & 0xffffffffff00ffffull) | (ROR64(c->x[10], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0xd0au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff00000000ull) | (((c->x[9] & 0xffffffff00ffffffull) | (ROR64(c->x[10], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x110au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffff0000000000ull) | (((c->x[9] & 0xffffff00ffffffffull) | (ROR64(c->x[10], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x150au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff000000000000ull) | (((c->x[9] & 0xffff00ffffffffffull) | (ROR64(c->x[10], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0x190au);
    g_ld8_u(c, 0x1d08u);
    c->x[9] = (uint64_t)(c->x[9] | (c->x[10] << 48));
    c->x[8] = (uint64_t)(c->x[9] | (c->x[8] << 56));
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xe68u);
    g_ld64_r(c, 8, 0x25fc1e0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x185a8a0u);
    g_ld64_u(c, 0x7fau);
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { goto L_185a8b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x185a8b8u);
L_185a8b8:;
    g_st64_u(c, 0x129au);
    g_ld8_u(c, 0x2e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_185a8f4; }
    g_ld64_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[24]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_185a8ec; }
    g_ld64_u(c, 0xa69u);
    g_ld64_u(c, 0xd29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_185a910; }
L_185a8ec:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2e8u);
L_185a8f4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
L_185a910:;
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_185a8f4;
}
void f_185a918(Cpu *c) {
    FN_ENTER(0x185a918ull);
L_185a918:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x854021u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185a940ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185a94cull; f_184dcf4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185a954ull; f_18418cc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x629fu);
    g_st64_u(c, 0x2a9fu);
    g_st32_u(c, 0x4a88u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_stp64_d(c, 0xf53ffu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1629fu);
    g_st64_u(c, 0x329fu);
    g_ld64_u(c, 0x12908u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0x6a9fu);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x12c00u);
    c->x[30] = 0x185a994ull; f_183e5dc(c);
    g_ld64_r(c, 8, 0x25fc260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x288u);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_ldst_s(c, 0x78cd1fu);
    g_st64_u(c, 0x3a88u);
    g_ld32_u(c, 0x4a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x8u);
    g_addi64(c, 0x72e021u);
    g_addi64(c, 0x3e0u);
    g_st32_u(c, 0x4a88u);
    g_stp64_d(c, 0x21527fu);
    c->x[30] = 0x185a9d0ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185a9dcull; f_185550c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185a9e4ull; f_18418cc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_185a9f4(Cpu *c) {
    FN_ENTER(0x185a9f4ull);
L_185a9f4:;
    g_ld32_u(c, 0x4808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    g_st32_u(c, 0x4808u);
    return;
}
void f_185aa04(Cpu *c) {
    FN_ENTER(0x185aa04ull);
L_185aa04:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc260u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x275u);
    g_addi64(c, 0x70274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x78dea1u);
    c->x[30] = 0x185aa3cull; f_1860764(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x427fu);
    g_st64_u(c, 0x3a75u);
    g_st64_u(c, 0x2bfu);
    c->x[30] = 0x185aa54ull; f_1860764(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_184de90(c));
}
void f_185aa68(Cpu *c) {
    FN_ENTER(0x185aa68ull);
L_185aa68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc260u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x70260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x78de81u);
    c->x[30] = 0x185aa98ull; f_1860764(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x427fu);
    g_st64_u(c, 0x3a74u);
    g_st64_u(c, 0x29fu);
    c->x[30] = 0x185aaacull; f_184de90(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_185aabc(Cpu *c) {
    FN_ENTER(0x185aabcull);
L_185aabc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x185aad8ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_185ab94; }
    c->x[1] = 0x1cf0854ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185aaf0ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185aafcull; f_184dcf4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185ab04ull; f_18418cc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x627fu);
    g_st64_u(c, 0x2a7fu);
    g_st32_u(c, 0x4a68u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_stp64_d(c, 0xf4fffu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1627fu);
    g_st64_u(c, 0x327fu);
    g_ld64_u(c, 0x12908u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0x6a7fu);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x12c00u);
    c->x[30] = 0x185ab44ull; f_183e5dc(c);
    g_ld64_r(c, 8, 0x25fc260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x268u);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_ldst_s(c, 0x78cd1fu);
    g_st64_u(c, 0x3a68u);
    g_ld32_u(c, 0x4a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x8u);
    g_addi64(c, 0x72e021u);
    g_addi64(c, 0x3e0u);
    g_st32_u(c, 0x4a68u);
    g_stp64_d(c, 0x214e9fu);
    c->x[30] = 0x185ab80ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185ab8cull; f_185550c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185ab94ull; f_18418cc(c);
L_185ab94:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_185aba8(Cpu *c) {
    FN_ENTER(0x185aba8ull);
L_185aba8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x4500u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_185abe4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d02u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
L_185abe4:;
    g_ld64_u(c, 0x3915u);
    g_addi64(c, 0x78114u);
    goto L_185ac4c;
L_185abf0:;
    g_ld64_u(c, 0x12a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x185ac04u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_185ac1c; }
L_185ac0c:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_185ac0c; }
    goto L_185ac4c;
L_185ac1c:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    g_mov64(c, 0x135u);
    if (COND_EQ(c)) { goto L_185ac4c; }
L_185ac34:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd15u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185ac34; }
L_185ac4c:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185abf0; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_185ac64(Cpu *c) {
    FN_ENTER(0x185ac64ull);
L_185ac64:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x36u);
    g_ldp64_d(c, 0x55909u);
    g_ld64_u(c, 0xd2au);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x14u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_185aca8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22c8u);
    goto L_185ad6c;
L_185aca8:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x529u);
    g_st64_u(c, 0xec8u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[9], 24) & 0xff00u)) & 0xffffu));
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_185ad6c; }
    g_ld64_r(c, 8, 0x25fc268u);
    g_st8_u(c, 0xa3ffu);
    g_ld64_r(c, 9, 0x25fc270u);
    g_addi64(c, 0x203e1u);
    g_st32_u(c, 0x2fffu);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0xf7fe8u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x185ad08ull; f_185a6c0(c);
    g_ld8_u(c, 0x22c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_185ad3c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185ad24u);
    c->x[8] = (uint32_t)(0x8001u);
    g_addi64(c, 0x247a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1dc0ba8u);
    c->x[30] = 0x185ad3cull; f_184c1fc(c);
L_185ad3c:;
    g_ld64_r(c, 8, 0x25fc278u);
    g_ld64_u(c, 0x23e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x13e8u);
    if (c->x[0] == 0) { goto L_185ad60; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x185ad60u);
L_185ad60:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x268u);
    goto L_185adac;
L_185ad6c:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x247a1u);
    g_ldst_s(c, 0x1dc0ba8u);
    c->x[30] = 0x185ad84ull; f_1840d80(c);
    g_ld64_u(c, 0x2288u);
    g_addi64(c, 0x38100u);
    c->x[30] = 0x185ad90ull; f_1851684(c);
    g_ldp64_d(c, 0x57d09u);
    g_addi64(c, 0x40000u);
    g_stp64_d(c, 0xb7d09u);
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x203e1u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x185adacull; f_1840e48(c);
L_185adac:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_185adc0(Cpu *c) {
    FN_ENTER(0x185adc0ull);
L_185adc0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x14c09u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_185adf0; }
    g_mov64(c, 0x120u);
    g_st64_u(c, 0x669u);
L_185adf0:;
    g_ldp64_d(c, 0x5510au);
    g_ld64_u(c, 0xd4bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_HI(c)) { goto L_185ae10; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2288u);
    goto L_185af44;
L_185ae10:;
    g_ld64_u(c, 0x94bu);
    g_ld64_u(c, 0x154au);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x155u);
    g_ld8_u(c, 0x54bu);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | ((((uint32_t)c->x[21] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x94bu);
    g_ld8_u(c, 0xd4au);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0xa68u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xff000000u) | ((((uint32_t)c->x[21] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0x0u) | ((((uint32_t)c->x[21] & 0xffffffu) | (ROR32((uint32_t)c->x[10], 8) & 0xff000000u)) & 0xffffffffu));
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_185aeb0; }
    c->x[22] = (uint64_t)(c->x[0] - c->x[9]);
    if ((uint32_t)c->x[21] == 0) { goto L_185ae70; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x185ae64ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x14c09u);
    goto L_185ae74;
L_185ae70:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_185ae74:;
    c->x[10] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_mov64(c, 0x14bu);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_185aea0; }
L_185ae88:;
    g_ldst_s(c, 0x1ffd00cu);
    g_ldst_s(c, 0x1ff016cu);
    g_addi64(c, 0x156bu);
    g_addsub_rs(c, 0x1813fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185ae88; }
    g_ld64_u(c, 0x260u);
L_185aea0:;
    g_stp64_d(c, 0x14d4bu);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_185aeb0; }
    c->x[30] = 0x185aeb0ull; f_183e58c(c);
L_185aeb0:;
    if ((uint32_t)c->x[21] == 0) { goto L_185af44; }
    c->x[22] = (uint32_t)(0u | 0u);
L_185aeb8:;
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_185af44; }
    g_ldp64_d(c, 0x55128u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_185af28; }
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_ldst_x(c, 0x1a2508u);
    g_addi64(c, 0x1129u);
    g_st8_u(c, 0x33e8u);
    g_st64_u(c, 0xe89u);
    g_ldp64_d(c, 0x34d49u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_185af0c; }
    g_st8_u(c, 0x128u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    goto L_185af18;
L_185af0c:;
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185af18ull; f_18617fc(c);
L_185af18:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x156dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_185aeb8; }
    goto L_185af44;
L_185af28:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2288u);
    g_st8_u(c, 0x33ffu);
    g_ldp64_d(c, 0x14d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_185af44; }
    g_st64_u(c, 0x668u);
L_185af44:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_185af58(Cpu *c) {
    FN_ENTER(0x185af58ull);
L_185af58:;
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
    c->x[30] = 0x185af90ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x185afa4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185afacull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x185afb4ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1851d24(c));
}
void f_185afc8(Cpu *c) {
    FN_ENTER(0x185afc8ull);
L_185afc8:;
    return;
}
void f_185afcc(Cpu *c) {
    FN_ENTER(0x185afccull);
L_185afcc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    c->x[1] = 0x1cf07b3ull;
    g_mov64(c, 0x13u);
    c->x[30] = 0x185aff4ull; f_183d974(c);
    c->x[1] = 0x1cf07c7ull;
    c->x[30] = 0x185b000ull; f_183d974(c);
    g_ld64_u(c, 0xa81u);
    c->x[30] = 0x185b008ull; f_18432d4(c);
    c->x[1] = 0x1cf07d3ull;
    c->x[30] = 0x185b014ull; f_183d974(c);
    g_ld32_u(c, 0x1a88u);
    c->x[21] = (uint32_t)(0x10620000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x4dd3u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[1] = (uint64_t)(ROR64(c->x[8], 38) & 0x3ffffffull);
    c->x[30] = 0x185b02cull; f_1843010(c);
    c->x[1] = 0x1cf07daull;
    c->x[30] = 0x185b038ull; f_183d974(c);
    g_ld32_u(c, 0x1a88u);
    c->x[9] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 38) & 0x3ffffffull);
    c->x[10] = (uint32_t)(0x3e8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[30] = 0x185b050ull; f_1843010(c);
    c->x[1] = 0x1cf07e4ull;
    c->x[30] = 0x185b05cull; f_183d974(c);
    g_ld64_u(c, 0x1281u);
    c->x[30] = 0x185b064ull; f_18432d4(c);
    c->x[1] = 0x1cf07edull;
    c->x[30] = 0x185b070ull; f_183d974(c);
    g_ld64_u(c, 0x1681u);
    c->x[30] = 0x185b078ull; f_18432d4(c);
    c->x[1] = 0x1cf07f6ull;
    c->x[30] = 0x185b084ull; f_183d974(c);
    g_ld64_u(c, 0x2281u);
    c->x[30] = 0x185b08cull; f_18432d4(c);
    c->x[1] = 0x1cf07ffull;
    c->x[30] = 0x185b098ull; f_183d974(c);
    g_ld64_u(c, 0x1281u);
    c->x[30] = 0x185b0a0ull; f_18432d4(c);
    c->x[1] = 0x1cf080eull;
    c->x[30] = 0x185b0acull; f_183d974(c);
    g_addi64(c, 0x30281u);
    c->x[30] = 0x185b0b4ull; f_1842a24(c);
    c->x[1] = 0x1cf0819ull;
    c->x[30] = 0x185b0c0ull; f_183d974(c);
    g_ld64_u(c, 0x2698u);
    g_addi64(c, 0x50297u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_185b164; }
    c->x[20] = (uint64_t)(0x1cf0000ull);
    c->x[21] = (uint64_t)(0x1cf0000ull);
    c->x[22] = (uint64_t)(0x1cf0000ull);
    g_addi64(c, 0x825294u);
    g_addi64(c, 0x82b2b5u);
    g_addi64(c, 0x8342d6u);
L_185b0e8:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x185b0f4ull; f_183d974(c);
    g_addi64(c, 0x20301u);
    c->x[30] = 0x185b0fcull; f_1842a24(c);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x185b104ull; f_183d974(c);
    g_addi64(c, 0x30301u);
    c->x[30] = 0x185b10cull; f_184479c(c);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x185b114ull; f_183d974(c);
    g_ld64_u(c, 0x708u);
    if (c->x[8] == 0) { goto L_185b12c; }
L_185b11c:;
    g_mov64(c, 0x118u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_185b11c; }
    goto L_185b15c;
L_185b12c:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e15fu);
    g_mov64(c, 0x138u);
    if (COND_EQ(c)) { goto L_185b15c; }
L_185b144:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd18u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185b144; }
L_185b15c:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185b0e8; }
L_185b164:;
    c->x[1] = 0x1cf0838ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x185b174ull; f_183d974(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_185b18c(Cpu *c) {
    FN_ENTER(0x185b18cull);
L_185b18c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x229fu);
    g_ld8_u(c, 0x1a677u);
    if ((uint32_t)c->x[23] == 0) { goto L_185b1d4; }
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x18deb9u);
    g_mov64(c, 0x2b6u);
    g_ldst_s(c, 0x1f0d2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_185b528; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_185b274;
L_185b1d4:;
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x18dea8u);
    g_ldst_s(c, 0x1f81ea9u);
    g_ld64_u(c, 0xd2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_185b200; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x276u);
    g_ldst_s(c, 0x8c2c8u);
    g_st8_u(c, 0x229fu);
    goto L_185b224;
L_185b200:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_x(c, 0x1a2128u);
    g_st8_u(c, 0x2288u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x8276u);
    g_st64_u(c, 0xe68u);
L_185b224:;
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_185b528; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CC(c)) { goto L_185b520; }
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x138u);
    g_ld8_u(c, 0x52au);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | (((c->x[24] & 0xffffffffffff00ffull) | (ROR64(c->x[10], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffff000000ull) | (((c->x[24] & 0xffffffffff00ffffull) | (ROR64(c->x[10], 48) & 0xff0000ull)) & 0xffffffull));
    g_addi64(c, 0x4119u);
    g_st64_u(c, 0x2b9u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffff00000000ull) | (((c->x[24] & 0xffffffff00ffffffull) | (ROR64(c->x[9], 40) & 0xff000000ull)) & 0xffffffffull));
L_185b274:;
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd09u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[25]);
    g_addsub_is(c, 0xed3fu);
    if (COND_HI(c)) { goto L_185b298; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c8u);
    g_st64_u(c, 0xa9fu);
    goto L_185b528;
L_185b298:;
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x150au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[25]);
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
    g_st64_u(c, 0xa89u);
    g_ld64_u(c, 0x2aau);
    g_addi64(c, 0x814bu);
    g_st64_u(c, 0x2abu);
    g_ld64_u(c, 0xd09u);
    c->x[12] = (uint64_t)(c->x[9] - c->x[11]);
    g_addsub_is(c, 0x6d9fu);
    if (COND_HI(c)) { goto L_185b314; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c8u);
    g_st32_u(c, 0x1a9fu);
    goto L_185b528;
L_185b314:;
    g_ld64_u(c, 0x90cu);
    g_ld64_u(c, 0x150du);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    g_ld8_u(c, 0x16cu);
    g_ld8_u(c, 0x56du);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[13], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x96du);
    g_ld8_u(c, 0xd6bu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff000000u) | ((((uint32_t)c->x[12] & 0xff00ffffu) | (ROR32((uint32_t)c->x[13], 16) & 0xff0000u)) & 0xffffffu));
    g_addi64(c, 0xc14au);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_is(c, 0xed3fu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x1a8cu);
    g_st64_u(c, 0x2aau);
    if (COND_HI(c)) { goto L_185b368; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c8u);
    g_st64_u(c, 0x129fu);
    goto L_185b528;
L_185b368:;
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
    g_st64_u(c, 0x1289u);
    g_ld64_u(c, 0x2a9u);
    g_addi64(c, 0x8129u);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0xd0au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0xed5fu);
    if (COND_HI(c)) { goto L_185b3e4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c8u);
    g_st64_u(c, 0x169fu);
    goto L_185b528;
L_185b3e4:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld8_u(c, 0x109u);
    g_ld8_u(c, 0x50au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | (((c->x[9] & 0xffffffffffff00ffull) | (ROR64(c->x[10], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x90au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffff000000ull) | (((c->x[9] & 0xffffffffff00ffffull) | (ROR64(c->x[10], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0xd0au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff00000000ull) | (((c->x[9] & 0xffffffff00ffffffull) | (ROR64(c->x[10], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x110au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffff0000000000ull) | (((c->x[9] & 0xffffff00ffffffffull) | (ROR64(c->x[10], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x150au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff000000000000ull) | (((c->x[9] & 0xffff00ffffffffffull) | (ROR64(c->x[10], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0x190au);
    g_ld8_u(c, 0x1d08u);
    c->x[9] = (uint64_t)(c->x[9] | (c->x[10] << 48));
    c->x[8] = (uint64_t)(c->x[9] | (c->x[8] << 56));
    g_st64_u(c, 0x1688u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x30281u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xe68u);
    c->x[30] = 0x185b44cull; f_1870468(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185b528; }
    g_ldp64_d(c, 0x54d28u);
    g_ld64_u(c, 0xd0au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0xed5fu);
    if (COND_HI(c)) { goto L_185b478; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c8u);
    g_st64_u(c, 0x229fu);
    goto L_185b528;
L_185b478:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld8_u(c, 0x109u);
    g_ld8_u(c, 0x50au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | (((c->x[9] & 0xffffffffffff00ffull) | (ROR64(c->x[10], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x90au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffff000000ull) | (((c->x[9] & 0xffffffffff00ffffull) | (ROR64(c->x[10], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0xd0au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff00000000ull) | (((c->x[9] & 0xffffffff00ffffffull) | (ROR64(c->x[10], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x110au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffff0000000000ull) | (((c->x[9] & 0xffffff00ffffffffull) | (ROR64(c->x[10], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x150au);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff000000000000ull) | (((c->x[9] & 0xffff00ffffffffffull) | (ROR64(c->x[10], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0x190au);
    g_ld8_u(c, 0x1d08u);
    c->x[9] = (uint64_t)(c->x[9] | (c->x[10] << 48));
    c->x[8] = (uint64_t)(c->x[9] | (c->x[8] << 56));
    g_st64_u(c, 0x2288u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x2a8u);
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] == 0) { goto L_185b4fc; }
    g_addi64(c, 0x48281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185b4e8ull; f_185b548(c);
    g_ld8_u(c, 0x2268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_185b528; }
    goto L_185b500;
L_185b4fc:;
    if ((uint32_t)c->x[23] != 0) { goto L_185b528; }
L_185b500:;
    g_ld64_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[24]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_185b520; }
    g_ld64_u(c, 0xa69u);
    g_ld64_u(c, 0xd29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_185b540; }
L_185b520:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c8u);
L_185b528:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_185b540:;
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_185b528;
}
void f_185b548(Cpu *c) {
    FN_ENTER(0x185b548ull);
L_185b548:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x295u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x8dea1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185b578ull; f_1860aec(c);
    g_st64_u(c, 0xa9fu);
    g_st64_u(c, 0x295u);
    g_st64_u(c, 0x2bfu);
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_185b5a4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_185b650;
L_185b5a4:;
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
    if ((uint32_t)c->x[22] == 0) { goto L_185b650; }
    c->x[21] = (uint64_t)(0x1d2c000ull);
    g_addi64(c, 0x183f7u);
    g_addi64(c, 0x6d82b5u);
L_185b5e8:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x185b5f0ull; f_18415f8(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185b5f8ull; f_184403c(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185b604ull; f_1870468(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185b610ull; f_1870794(c);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x287a3u);
    g_addi64(c, 0x283e4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    g_ldst_s(c, 0x1d80fb7u);
    c->x[30] = 0x185b62cull; f_1861bac(c);
    g_addi64(c, 0x30000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x185b638ull; f_184404c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185b640ull; f_1844218(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x185b648ull; f_18418cc(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_185b5e8; }
L_185b650:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_185b668(Cpu *c) {
    FN_ENTER(0x185b668ull);
L_185b668:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x854021u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185b690ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185b69cull; f_184dcf4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185b6a4ull; f_18418cc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x627fu);
    g_st64_u(c, 0x2a7fu);
    g_st32_u(c, 0x4a68u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_stp64_d(c, 0xf4fffu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1627fu);
    g_st64_u(c, 0x327fu);
    g_ld64_u(c, 0x12908u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0x6a7fu);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x12c00u);
    c->x[30] = 0x185b6e4ull; f_183e5dc(c);
    g_ld64_r(c, 8, 0x25fc288u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x268u);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_ldst_s(c, 0x78cd1fu);
    g_st64_u(c, 0x3a68u);
    g_addi64(c, 0x90268u);
    g_addi64(c, 0x83b021u);
    g_stp64_d(c, 0x214e9fu);
    g_addi64(c, 0x3e0u);
    g_stp64_d(c, 0x294fffu);
    g_st32_u(c, 0xb27fu);
    g_stp64_d(c, 0x254d08u);
    g_ld32_u(c, 0x4a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x8u);
    g_st32_u(c, 0x4a68u);
    c->x[30] = 0x185b730ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185b73cull; f_185550c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185b744ull; f_18418cc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_185b754(Cpu *c) {
    FN_ENTER(0x185b754ull);
L_185b754:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fc288u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x276u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x78dec1u);
    g_addi64(c, 0x86d4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185b790ull; f_1860c20(c);
    g_ld64_u(c, 0x16c8u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x1f80ed6u);
    g_stp64_d(c, 0x15bffu);
    if (c->x[8] == 0) { goto L_185b7fc; }
    g_ldp64_d(c, 0x254ea8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x182d7u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x527fu);
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_185b7fc; }
L_185b7d0:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b8u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x185b7e4u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x185b7ecull; f_183e58c(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x315u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185b7d0; }
    g_ld64_u(c, 0x2c1u);
L_185b7fc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x185b804ull; f_1860c20(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_184de90(c));
}
void f_185b81c(Cpu *c) {
    FN_ENTER(0x185b81cull);
L_185b81c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x185b830ull; f_185b754(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_185b840(Cpu *c) {
    FN_ENTER(0x185b840ull);
L_185b840:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0xb8u);
    c->x[30] = 0x185b85cull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_185b928; }
    c->x[1] = 0x1cf0854ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185b874ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185b880ull; f_184dcf4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185b888ull; f_18418cc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x627fu);
    g_st64_u(c, 0x2a7fu);
    g_st32_u(c, 0x4a68u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_stp64_d(c, 0xf4fffu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1627fu);
    g_st64_u(c, 0x327fu);
    g_ld64_u(c, 0x12908u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0x6a7fu);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x12c00u);
    c->x[30] = 0x185b8c8ull; f_183e5dc(c);
    g_ld64_r(c, 8, 0x25fc288u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x268u);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_ldst_s(c, 0x78cd1fu);
    g_st64_u(c, 0x3a68u);
    g_addi64(c, 0x90268u);
    g_addi64(c, 0x83b021u);
    g_stp64_d(c, 0x214e9fu);
    g_addi64(c, 0x3e0u);
    g_stp64_d(c, 0x294fffu);
    g_st32_u(c, 0xb27fu);
    g_stp64_d(c, 0x254d08u);
    g_ld32_u(c, 0x4a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x8u);
    g_st32_u(c, 0x4a68u);
    c->x[30] = 0x185b914ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185b920ull; f_185550c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185b928ull; f_18418cc(c);
L_185b928:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_185b93c(Cpu *c) {
    FN_ENTER(0x185b93cull);
L_185b93c:;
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
    if ((uint32_t)c->x[8] == 0) { goto L_185b9a8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185b984ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185b9a8; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185b9c0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_185b9a8:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_185b9d8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185b9d8; }
    g_ld64_u(c, 0x915u);
    goto L_185b9dc;
L_185b9c0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185b9d8ull; f_183dde0(c);
L_185b9d8:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_185b9dc:;
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x185b9ecu);
    g_mov64(c, 0x277u);
    g_ldst_s(c, 0x78dee8u);
    if (c->x[8] == 0) { goto L_185ba88; }
    g_mov64(c, 0x2e9u);
    g_mov64(c, 0x10au);
L_185ba00:;
    g_ld64_u(c, 0x114bu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CS(c)) { goto L_185ba18; }
    g_ld64_u(c, 0x54au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_185ba00; }
    goto L_185ba24;
L_185ba18:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_185ba00; }
L_185ba24:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_EQ(c)) { goto L_185ba44; }
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_HI(c)) { goto L_185ba44; }
    c->x[22] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_185baf4; }
L_185ba44:;
    if (c->x[8] == 0) { goto L_185ba88; }
    g_addi64(c, 0x78276u);
    goto L_185ba58;
L_185ba50:;
    g_mov64(c, 0x116u);
    g_mov64(c, 0x128u);
L_185ba58:;
    g_ld64_u(c, 0x1109u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_LS(c)) { goto L_185ba70; }
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_185ba50; }
    goto L_185ba98;
L_185ba70:;
    if (COND_CS(c)) { goto L_185ba90; }
    g_mov64(c, 0x116u);
    g_ldst_s(c, 0x8dec9u);
    if (c->x[9] == 0) { goto L_185ba90; }
    g_mov64(c, 0x128u);
    __asm__ volatile("" ::: "memory"); goto L_185ba58;
L_185ba88:;
    g_mov64(c, 0x2f6u);
    goto L_185baa0;
L_185ba90:;
    g_mov64(c, 0x117u);
    goto L_185baa0;
L_185ba98:;
    g_mov64(c, 0x117u);
    g_mov64(c, 0x116u);
L_185baa0:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] != 0) { goto L_185baf0; }
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x185bab0ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x1114u);
    g_st64_u(c, 0x917u);
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3a69u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_185bad8; }
    g_st64_u(c, 0x3a69u);
    g_ld64_u(c, 0x2c8u);
L_185bad8:;
    g_ld64_u(c, 0x3e60u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x185bae4ull; f_1030558(c);
    g_ld64_u(c, 0x4268u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x4268u);
L_185baf0:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_185baf4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x185bb04u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_185bb1c(Cpu *c) {
    FN_ENTER(0x185bb1cull);
L_185bb1c:;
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
    if ((uint32_t)c->x[8] == 0) { goto L_185bb88; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185bb64ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185bb88; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185bba0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_185bb88:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_185bbb8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185bbb8; }
    g_ld64_u(c, 0x914u);
    goto L_185bbbc;
L_185bba0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185bbb8ull; f_183dde0(c);
L_185bbb8:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_185bbbc:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185bbccu);
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x78dd00u);
    if (c->x[0] == 0) { goto L_185bc3c; }
    g_mov64(c, 0x116u);
    g_mov64(c, 0x9u);
L_185bbe0:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_CS(c)) { goto L_185bbf8; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_185bbe0; }
    goto L_185bc04;
L_185bbf8:;
    g_mov64(c, 0x136u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_185bbe0; }
L_185bc04:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_185bc3c; }
    g_ld64_u(c, 0x12c9u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_HI(c)) { goto L_185bca0; }
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_185bca0; }
    g_ld64_u(c, 0x6c9u);
    if (c->x[9] == 0) { goto L_185bc44; }
L_185bc2c:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_185bc2c; }
    goto L_185bc70;
L_185bc3c:;
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_185bca0;
L_185bc44:;
    g_mov64(c, 0x2c9u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_EQ(c)) { goto L_185bc70; }
L_185bc58:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185bc58; }
L_185bc70:;
    g_ld64_u(c, 0x3a69u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_185bc80; }
    g_st64_u(c, 0x3a68u);
L_185bc80:;
    g_ld64_u(c, 0x4268u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0x4268u);
    c->x[30] = 0x185bc94ull; f_119c028(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x185bc9cull; f_183e58c(c);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_185bca0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185bcb0u);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_185bcc8(Cpu *c) {
    FN_ENTER(0x185bcc8ull);
L_185bcc8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x5688u);
    g_mov64(c, 0x73u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_NE(c)) { goto L_185bda0; }
    g_ld32_u(c, 0xb288u);
    g_addsub_rs(c, 0x1091fu);
    if (COND_NE(c)) { goto L_185bda0; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185bd08ull; f_185bdb4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185bda0; }
    g_ld64_u(c, 0x3a97u);
    g_addi64(c, 0x78295u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_185bda0; }
    c->x[22] = (uint32_t)(0xfffe0000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x3ec8u);
L_185bd24:;
    g_ld32_u(c, 0x1a68u);
    g_ld64_u(c, 0x12e0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    g_addsub_is(c, 0x7ce91fu);
    if (COND_HI(c)) { goto L_185bd40; }
    g_ld8_u(c, 0x2d288u);
    if ((uint32_t)c->x[8] == 0) { goto L_185bd50; }
L_185bd40:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x185bd50u);
L_185bd50:;
    g_ld64_u(c, 0x6e8u);
    if (c->x[8] == 0) { goto L_185bd68; }
L_185bd58:;
    g_mov64(c, 0x117u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_185bd58; }
    goto L_185bd98;
L_185bd68:;
    g_mov64(c, 0x2e8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1dd5fu);
    g_mov64(c, 0x137u);
    if (COND_EQ(c)) { goto L_185bd98; }
L_185bd80:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd17u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185bd80; }
L_185bd98:;
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185bd24; }
L_185bda0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_185bdb4(Cpu *c) {
    FN_ENTER(0x185bdb4ull);
L_185bdb4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x1a88u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xfa0u);
    g_addsub_is(c, 0x7ce91fu);
    if (COND_HI(c)) { goto L_185bec4; }
    g_ld64_u(c, 0x1e80u);
    c->x[1] = 0x1ce0aeeull;
    c->x[30] = 0x185bdf0ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_185bec4; }
    g_addi64(c, 0x30280u);
    c->x[30] = 0x185bdfcull; f_184279c(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_185bec4; }
    g_ld64_u(c, 0x4e76u);
    g_addi64(c, 0x90275u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_185be78; }
    g_ld64_u(c, 0x1288u);
L_185be18:;
    g_ld64_u(c, 0x1ac9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185be34; }
    g_ld64_u(c, 0x6d6u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185be18; }
    goto L_185be78;
L_185be34:;
    g_addi64(c, 0x402c0u);
    c->x[30] = 0x185be3cull; f_184279c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_LS(c)) { goto L_185bedc; }
    g_ldp64_d(c, 0x15928u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x6c9u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0x5268u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x5268u);
    g_ld64_u(c, 0xac8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x102c0u);
    rt_blr(c, 8, 0x185be70u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x185be78ull; f_183e58c(c);
L_185be78:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x185be84ull; f_185bee4(c);
    g_ld64_u(c, 0x5268u);
    g_addsub_is(c, 0xcd1fu);
    if (COND_CC(c)) { goto L_185bec4; }
    g_ld64_u(c, 0x4a74u);
    g_ldp64_d(c, 0x15149u);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x68au);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x5268u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x185bebcu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185bec4ull; f_183e58c(c);
L_185bec4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_185bec8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_185bedc:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_185bec8;
}
void f_185bee4(Cpu *c) {
    FN_ENTER(0x185bee4ull);
L_185bee4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x185bf08ull; f_183e548(c);
    g_ld64_r(c, 8, 0x25fc290u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x40280u);
    g_addi64(c, 0x302c1u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa88u);
    g_ld8_u(c, 0x22c8u);
    g_st8_u(c, 0x6288u);
    g_ld64_u(c, 0xac8u);
    g_st64_u(c, 0x1288u);
    g_ld32_u(c, 0x1ac8u);
    g_st32_u(c, 0x2a88u);
    g_ld64_u(c, 0x12c8u);
    g_st64_u(c, 0x1a88u);
    g_ld64_u(c, 0x16c8u);
    g_st64_u(c, 0x1e88u);
    c->x[30] = 0x185bf50ull; f_18417d0(c);
    g_ld64_u(c, 0x22c8u);
    g_mov64(c, 0x295u);
    g_st64_u(c, 0x2a88u);
    g_ldst_s(c, 0x60cebfu);
    g_st64_u(c, 0x369fu);
    g_st64_u(c, 0x2e95u);
    g_ld64_u(c, 0x26d8u);
    g_addi64(c, 0x502d7u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_185bfe0; }
    g_addi64(c, 0x58296u);
L_185bf7c:;
    g_addi64(c, 0x20302u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x43u);
    c->x[30] = 0x185bf90ull; f_1861cbc(c);
    g_ld64_u(c, 0x708u);
    if (c->x[8] == 0) { goto L_185bfa8; }
L_185bf98:;
    g_mov64(c, 0x118u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_185bf98; }
    goto L_185bfd8;
L_185bfa8:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e15fu);
    g_mov64(c, 0x138u);
    if (COND_EQ(c)) { goto L_185bfd8; }
L_185bfc0:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd18u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185bfc0; }
L_185bfd8:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185bf7c; }
L_185bfe0:;
    g_ld64_r(c, 8, 0x25fc298u);
    g_st64_u(c, 0x293u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0x688u);
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_stp64_d(c, 0x34d14u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_185c020(Cpu *c) {
    FN_ENTER(0x185c020ull);
L_185c020:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ldp64_d(c, 0x50509u);
    g_ld64_u(c, 0xd2au);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x13u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_185c058; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2028u);
    goto L_185c0a0;
L_185c058:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x529u);
    g_st64_u(c, 0xc28u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[9], 24) & 0xff00u)) & 0xffffu));
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_185c0a0; }
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x185c094ull; f_185c0f0(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x288u);
    goto L_185c0e0;
L_185c0a0:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0xc3e1u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x185c0b8ull; f_1840d80(c);
    g_ld64_u(c, 0x2268u);
    g_addi64(c, 0x38100u);
    c->x[30] = 0x185c0c4ull; f_1851684(c);
    g_ldp64_d(c, 0x77d09u);
    g_addi64(c, 0x40000u);
    g_stp64_d(c, 0xd7d09u);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x283e1u);
    g_st64_u(c, 0x17e8u);
    c->x[30] = 0x185c0e0ull; f_1840e48(c);
L_185c0e0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_185c0f0(Cpu *c) {
    FN_ENTER(0x185c0f0ull);
L_185c0f0:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_r(c, 8, 0x25fc290u);
    g_addi64(c, 0x83f8u);
    g_addi64(c, 0x30313u);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x43e9u);
    g_addi64(c, 0x10117u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x7f7u);
    c->x[30] = 0x185c13cull; f_18415f8(c);
    g_st64_u(c, 0x2fffu);
    g_ld64_r(c, 9, 0x25fc298u);
    g_addi64(c, 0x50308u);
    g_stp64_d(c, 0x137d1fu);
    g_addi64(c, 0x10128u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x33ffu);
    g_st64_u(c, 0xfffu);
    g_st32_u(c, 0x23ffu);
    g_stp64_d(c, 0xb7fffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x185c174ull; f_185b18c(c);
    g_ld8_u(c, 0x22c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_185c1a8; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x185c190u);
    c->x[8] = (uint32_t)(0x8001u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[30] = 0x185c1a8ull; f_184c1fc(c);
L_185c1a8:;
    g_ld64_u(c, 0x2fe1u);
    g_addi64(c, 0x48300u);
    g_st64_u(c, 0x7f7u);
    c->x[30] = 0x185c1b8ull; f_1860aec(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185c1c0ull; f_18418cc(c);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_185c1d8(Cpu *c) {
    FN_ENTER(0x185c1d8ull);
L_185c1d8:;
    g_mov64(c, 0x8u);
    g_ld8_u(c, 0x12109u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_185c204; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x2100u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1529u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x185c200u);
    g_ldp64_d(c, 0x4ffddu);
L_185c204:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_185c20c(Cpu *c) {
    FN_ENTER(0x185c20cull);
L_185c20c:;
    g_mov64(c, 0x8u);
    g_ld8_u(c, 0x12109u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_185c238; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x2100u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1929u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x185c234u);
    g_ldp64_d(c, 0x4ffddu);
L_185c238:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_185c240(Cpu *c) {
    FN_ENTER(0x185c240ull);
L_185c240:;
    g_ldp64_d(c, 0x50128u);
    g_ld64_u(c, 0xd0au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_185c268; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_185c268:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[10] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_ld8_u(c, 0x148u);
    g_ld8_u(c, 0x54bu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x94bu);
    g_ld8_u(c, 0xd4au);
    g_st64_u(c, 0xc09u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xffffffu) | (ROR32((uint32_t)c->x[10], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_185c2a4(Cpu *c) {
    FN_ENTER(0x185c2a4ull);
L_185c2a4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0x2828u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x2428u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x2028u);
    g_st64_u(c, 0xfe8u);
    g_ldp64_d(c, 0x97d09u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x37d09u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x73u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x185c2f4ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185c30c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1ec03a8u);
    g_addi64(c, 0x147a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    goto L_185c330;
L_185c30c:;
    g_addi64(c, 0x147a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1ec03bfu);
    c->x[30] = 0x185c320ull; f_184c1fc(c);
    g_ld32_u(c, 0x3e8u);
    g_ldst_s(c, 0x1ec0ba8u);
    g_addi64(c, 0x147a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
L_185c330:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x185c338ull; f_184c1fc(c);
    g_addi64(c, 0x147a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1ec0bb5u);
    c->x[30] = 0x185c34cull; f_184c1fc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x185c354ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185c364; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185c364ull; f_1956744(c);
L_185c364:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_185c378(Cpu *c) {
    FN_ENTER(0x185c378ull);
L_185c378:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x83fu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    g_csel(c, 0x23e8u);
    g_ldst_s(c, 0x1fc07a2u);
    g_addsub_is(c, 0xfc93fu);
    if (COND_HI(c)) { goto L_185c3c0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0x7fu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ldst_s(c, 0x1f803a8u);
    g_addi64(c, 0x87a1u);
    goto L_185c3e0;
L_185c3c0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x7fu);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x33e8u);
    c->x[30] = 0x185c3d8ull; f_184c1fc(c);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
L_185c3e0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x185c3e8ull; f_184c1fc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_185c3f8(Cpu *c) {
    FN_ENTER(0x185c3f8ull);
L_185c3f8:;
    g_st64_u(c, 0x1c01u);
    return;
}
void f_185c400(Cpu *c) {
    FN_ENTER(0x185c400ull);
L_185c400:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x185c418ull; f_184c630(c);
    g_ld64_r(c, 8, 0x25fc2a0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x2353ffu);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x2753ffu);
    g_stp64_d(c, 0x2b53ffu);
    if (c->x[19] == 0) { goto L_185c4a0; }
    g_st64_u(c, 0x5a93u);
    g_addi64(c, 0x8268u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_185c464; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_185c468; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_185c46c;
L_185c464:;
    c->excl_addr = ~0ull;
L_185c468:;
    c->x[10] = (uint32_t)(0u | 0u);
L_185c46c:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_185c4a0; }
L_185c470:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_185c490; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_185c494; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_185c498;
L_185c490:;
    c->excl_addr = ~0ull;
L_185c494:;
    c->x[11] = (uint32_t)(0u | 0u);
L_185c498:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_185c470; }
L_185c4a0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_185c4ac(Cpu *c) {
    FN_ENTER(0x185c4acull);
L_185c4ac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc2a0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld32_u(c, 0x1668u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_185c598; }
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_185c52c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185c508ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185c52c; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185c544; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_185c52c:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_185c55c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185c55c; }
    g_ld64_u(c, 0x914u);
    goto L_185c560;
L_185c544:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185c55cull; f_183dde0(c);
L_185c55c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_185c560:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185c570u);
    g_ld32_u(c, 0x1668u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_185c588; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185c588ull; f_184c958(c);
L_185c588:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185c598u);
L_185c598:;
    g_ld64_u(c, 0x5a60u);
    if (c->x[0] == 0) { goto L_185c628; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_185c5c8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_185c5cc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_185c5d0;
L_185c5c8:;
    c->excl_addr = ~0ull;
L_185c5cc:;
    c->x[11] = (uint32_t)(0u | 0u);
L_185c5d0:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_185c604; }
L_185c5d4:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_185c5f4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_185c5f8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_185c5fc;
L_185c5f4:;
    c->excl_addr = ~0ull;
L_185c5f8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_185c5fc:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_185c5d4; }
L_185c604:;
    if ((uint32_t)c->x[9] != 0) { goto L_185c624; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_185c624; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x185c624u);
L_185c624:;
    g_st64_u(c, 0x5a7fu);
L_185c628:;
    g_ld64_u(c, 0x4660u);
    if (c->x[0] == 0) { goto L_185c658; }
    g_ld64_u(c, 0x4a68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_185c654; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x4a68u);
L_185c654:;
    c->x[30] = 0x185c658ull; f_183e58c(c);
L_185c658:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_184c6dc(c));
}
void f_185c66c(Cpu *c) {
    FN_ENTER(0x185c66cull);
L_185c66c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x185c680ull; f_185c4ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_185c690(Cpu *c) {
    FN_ENTER(0x185c690ull);
L_185c690:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x683fu);
    if (COND_EQ(c)) { goto L_185c6d4; }
    if ((uint32_t)c->x[1] != 0) { goto L_185c6fc; }
    g_ldp64_d(c, 0x234d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185c6fc; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x4a68u);
    goto L_185c6fc;
L_185c6d4:;
    if (((c->x[3] >> 0) & 1) == 0) { goto L_185c6fc; }
    g_ld64_u(c, 0x5268u);
    if (c->x[8] == 0) { goto L_185c6e8; }
    g_st8_u(c, 0x11fu);
    g_st64_u(c, 0x527fu);
L_185c6e8:;
    g_ld64_u(c, 0x5660u);
    if (c->x[0] == 0) { goto L_185c6fc; }
    g_mov64(c, 0x41u);
    c->x[30] = 0x185c6f8ull; f_1840e48(c);
    g_st64_u(c, 0x567fu);
L_185c6fc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_185c708(Cpu *c) {
    FN_ENTER(0x185c708ull);
L_185c708:;
    g_ld64_u(c, 0x4408u);
    g_ldst_x(c, 0x538500u);
    return;
}
void f_185c714(Cpu *c) {
    FN_ENTER(0x185c714ull);
L_185c714:;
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
    c->x[30] = 0x185c74cull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x185c760u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185c768ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x185c770ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1851d24(c));
}
void f_185c784(Cpu *c) {
    FN_ENTER(0x185c784ull);
L_185c784:;
    return;
}
void f_185c788(Cpu *c) {
    FN_ENTER(0x185c788ull);
L_185c788:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc2b0u);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x8e8021u);
    g_ldst_s(c, 0x384e68u);
    c->x[30] = 0x185c7c0ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185c7ccull; f_183cab0(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185c7d4ull; f_18418cc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185c7dcull; f_18514e0(c);
    g_ld64_r(c, 8, 0x25fc2b8u);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] != 0) { goto L_185c81c; }
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[10] = (uint64_t)(0x25fc000ull);
    c->x[11] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x16129u);
    g_ld64_u(c, 0x1654au);
    c->x[12] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1696bu);
    g_ld64_u(c, 0x16d8cu);
    g_st64_u(c, 0x12au);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x16cu);
    g_st8_u(c, 0x109u);
L_185c81c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_185c82c(Cpu *c) {
    FN_ENTER(0x185c82cull);
L_185c82c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc2b0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x38260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e68u);
    c->x[30] = 0x185c854ull; f_1851508(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183cbc4(c));
}
void f_185c864(Cpu *c) {
    FN_ENTER(0x185c864ull);
L_185c864:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_185c910; }
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x185c8a8ull; f_194fd34(c);
    c->x[30] = 0x185c8acull; f_19442a4(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[26] != 0) { goto L_185c8c0; }
    c->x[30] = 0x185c8b8ull; f_1854a64(c);
    c->x[30] = 0x185c8bcull; f_18551fc(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_185c8c0:;
    c->x[30] = 0x185c8c4ull; f_1854a64(c);
    g_ld64_u(c, 0x4ea1u);
    g_ld32_u(c, 0x92a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x185c8d4ull; f_1854b00(c);
    g_st8_u(c, 0x1629fu);
    g_st64_u(c, 0x2a95u);
    g_ld64_u(c, 0x4ea8u);
    g_st64_u(c, 0x3288u);
    g_ld32_u(c, 0x92a8u);
    g_st32_u(c, 0x6a88u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x185c8fcu);
    if (((c->x[0] >> 24) & 1) != 0) { goto L_185c93c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a6e8u);
    g_st8_u(c, 0x1a6c8u);
    goto L_185c93c;
L_185c910:;
    c->x[30] = 0x185c914ull; f_1854a64(c);
    g_ld64_u(c, 0x329bu);
    g_ld32_u(c, 0x6a9cu);
    g_mov64(c, 0x1au);
    c->x[30] = 0x185c924ull; f_1854a64(c);
    c->x[30] = 0x185c928ull; f_18551fc(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x185c93cull; f_1854b00(c);
L_185c93c:;
    g_ld8_u(c, 0x12288u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_185c9ac; }
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[27] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef7bu);
    g_addi64(c, 0x2837au);
    if ((uint32_t)c->x[8] == 0) { goto L_185c994; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185c970ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185c994; }
    g_ld64_u(c, 0x4b6au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185ca10; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x2011au);
L_185c994:;
    g_ld64_u(c, 0x348u);
    if (c->x[8] == 0) { goto L_185ca28; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185ca28; }
    g_ld64_u(c, 0x91au);
    goto L_185ca2c;
L_185c9ac:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185c9bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185c9ec; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x264u);
    g_mov64(c, 0x305u);
    g_mov64(c, 0x2a6u);
    rt_blr(c, 8, 0x185c9e8u);
    goto L_185caac;
L_185c9ec:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2a4u);
    rt_blr(c, 8, 0x185ca0cu);
    goto L_185caac;
L_185ca10:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185ca28ull; f_183dde0(c);
L_185ca28:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_185ca2c:;
    g_ldst_s(c, 0x78df48u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x185ca3cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185ca4cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185ca7c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x264u);
    g_mov64(c, 0x305u);
    g_mov64(c, 0x2a6u);
    rt_blr(c, 8, 0x185ca78u);
    goto L_185ca9c;
L_185ca7c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2a4u);
    rt_blr(c, 8, 0x185ca9cu);
L_185ca9c:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x185caacu);
L_185caac:;
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] != 0) { goto L_185cac4; }
    g_st8_u(c, 0x1629fu);
    g_st64_u(c, 0x2a9fu);
    g_st64_u(c, 0x329fu);
    g_st32_u(c, 0x6a9fu);
L_185cac4:;
    c->x[30] = 0x185cac8ull; f_1854a64(c);
    c->x[30] = 0x185caccull; f_1854dc8(c);
    g_ld8_u(c, 0x12288u);
    if (((c->x[8] >> 3) & 1) == 0) { goto L_185cad8; }
    g_st8_u(c, 0x27fu);
L_185cad8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_185caf4(Cpu *c) {
    FN_ENTER(0x185caf4ull);
L_185caf4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc2b0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x38260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e88u);
    c->x[30] = 0x185cb20ull; f_1851508(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185cb28ull; f_183cbc4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_185cb38(Cpu *c) {
    FN_ENTER(0x185cb38ull);
L_185cb38:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x229fu);
    g_ld8_u(c, 0x1a676u);
    if ((uint32_t)c->x[22] == 0) { goto L_185cb80; }
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x18deb9u);
    g_mov64(c, 0x2b7u);
    g_ldst_s(c, 0x1f0d2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_185cd2c; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_185cc20;
L_185cb80:;
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x18dea8u);
    g_ldst_s(c, 0x1f81ea9u);
    g_ld64_u(c, 0xd2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_185cbac; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x277u);
    g_ldst_s(c, 0x8c2e8u);
    g_st8_u(c, 0x229fu);
    goto L_185cbd0;
L_185cbac:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_x(c, 0x1a2128u);
    g_st8_u(c, 0x2288u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x8277u);
    g_st64_u(c, 0xe68u);
L_185cbd0:;
    g_ld8_u(c, 0x2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_185cd2c; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CC(c)) { goto L_185cd24; }
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x138u);
    g_ld8_u(c, 0x52au);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | (((c->x[24] & 0xffffffffffff00ffull) | (ROR64(c->x[10], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffff000000ull) | (((c->x[24] & 0xffffffffff00ffffull) | (ROR64(c->x[10], 48) & 0xff0000ull)) & 0xffffffull));
    g_addi64(c, 0x4119u);
    g_st64_u(c, 0x2b9u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffff00000000ull) | (((c->x[24] & 0xffffffff00ffffffull) | (ROR64(c->x[9], 40) & 0xff000000ull)) & 0xffffffffull));
L_185cc20:;
    g_addi64(c, 0x10281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185cc2cull; f_1870ad8(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185cd2c; }
    g_addi64(c, 0x80281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185cc40ull; f_185cd4c(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185cd2c; }
    g_addi64(c, 0x98281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185cc54ull; f_1870ad8(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185cd2c; }
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] == 0) { goto L_185cc8c; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    g_addi64(c, 0x108280u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0xed5fu);
    if (COND_HI(c)) { goto L_185cc94; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x2e8u);
    goto L_185cce8;
L_185cc8c:;
    if ((uint32_t)c->x[22] != 0) { goto L_185cd2c; }
    goto L_185cd04;
L_185cc94:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x8108u);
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
    g_st64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[10] | (c->x[11] << 48));
    c->x[9] = (uint64_t)(c->x[10] | (c->x[9] << 56));
L_185cce8:;
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    c->x[30] = 0x185ccf4ull; f_183d574(c);
    g_ld8_u(c, 0x2e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_185cd2c; }
L_185cd04:;
    g_ld64_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[24]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_185cd24; }
    g_ld64_u(c, 0xa69u);
    g_ld64_u(c, 0xd29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_185cd44; }
L_185cd24:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2e8u);
L_185cd2c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_185cd44:;
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_185cd2c;
}
void f_185cd4c(Cpu *c) {
    FN_ENTER(0x185cd4cull);
L_185cd4c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0xa88u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_185cda8; }
    g_ldp64_d(c, 0x15008u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa9fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_185cda8; }
L_185cd94:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x185cd9cull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185cd94; }
L_185cda8:;
    g_ldp64_d(c, 0x54d48u);
    g_ld64_u(c, 0xd09u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_HI(c)) { goto L_185cdc8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_185ce70;
L_185cdc8:;
    g_ld64_u(c, 0x90bu);
    g_ld64_u(c, 0x150cu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[10]);
    g_addi64(c, 0x414au);
    g_ld8_u(c, 0x175u);
    g_ld8_u(c, 0x56cu);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | ((((uint32_t)c->x[21] & 0xffff00ffu) | (ROR32((uint32_t)c->x[12], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x96cu);
    g_ld8_u(c, 0xd6bu);
    g_st64_u(c, 0xe6au);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xff000000u) | ((((uint32_t)c->x[21] & 0xff00ffffu) | (ROR32((uint32_t)c->x[12], 16) & 0xff0000u)) & 0xffffffu));
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0x0u) | ((((uint32_t)c->x[21] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
    if ((uint32_t)c->x[21] == 0) { goto L_185ce70; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_185ce10;
L_185ce08:;
    g_ldp64_d(c, 0x54d48u);
    g_ld64_u(c, 0xd09u);
L_185ce10:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_185ce24; }
    c->x[23] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x2276u);
    goto L_185ce3c;
L_185ce24:;
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_x(c, 0x1a2917u);
    g_addi64(c, 0x1148u);
    g_st64_u(c, 0xe68u);
L_185ce3c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x185ce44ull; f_183e548(c);
    g_st8_u(c, 0x4017u);
    g_st64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x1108u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_st64_u(c, 0x280u);
    g_st64_u(c, 0xa88u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_185ce08; }
L_185ce70:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_185ce84(Cpu *c) {
    FN_ENTER(0x185ce84ull);
L_185ce84:;
    g_ld64_u(c, 0x428u);
    g_st8_u(c, 0x2008u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0xc08u);
    g_ld32_u(c, 0x1028u);
    g_st32_u(c, 0x1008u);
    return;
}
void f_185cea0(Cpu *c) {
    FN_ENTER(0x185cea0ull);
L_185cea0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1a676u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[22] == 0) { goto L_185cecc; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_185cf10;
L_185cecc:;
    g_ld8_u(c, 0x2288u);
    g_st8_u(c, 0x33e8u);
    g_st8_u(c, 0x23ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0xc3e8u);
    g_addi64(c, 0x83e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185cef4ull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0x43e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x7ffu);
    c->x[30] = 0x185cf10ull; f_184c1fc(c);
L_185cf10:;
    g_addi64(c, 0xc281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185cf20ull; f_184c1fc(c);
    g_addi64(c, 0x10281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185cf30ull; f_184c1fc(c);
    if ((uint32_t)c->x[22] != 0) { goto L_185cf74; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x185cf48ull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x185cf68ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x185cf74ull; f_184c1d4(c);
L_185cf74:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_185cf88(Cpu *c) {
    FN_ENTER(0x185cf88ull);
L_185cf88:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x854021u);
    g_addi64(c, 0x3e0u);
    c->x[21] = (uint32_t)((uint32_t)c->x[19] & 0xffffu);
    c->x[30] = 0x185cfb8ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185cfc4ull; f_184dcf4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185cfccull; f_18418cc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x629fu);
    g_st64_u(c, 0x2a9fu);
    g_st32_u(c, 0x4a88u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_st8_u(c, 0x1629fu);
    g_st64_u(c, 0x329fu);
    g_st32_u(c, 0x6a9fu);
    g_stp64_d(c, 0xf53ffu);
    g_ld64_u(c, 0x17108u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3a9fu);
    g_st64_u(c, 0x288u);
    if ((uint32_t)c->x[21] == 0) { goto L_185d084; }
    g_st16_u(c, 0x6293u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_addi64(c, 0x702d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_185d058; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185d034ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185d058; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185d098; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68115u);
L_185d058:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185d074u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x185d084ull; f_1862d30(c);
L_185d084:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_185d098:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185d0b0ull; f_183dde0(c);
    TAIL_CALL(f_185d0b0(c));
}
void f_185d0b0(Cpu *c) {
    FN_ENTER(0x185d0b0ull);
L_185d0b0:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    if (c->x[1] != 0) { goto L_185d0e0; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185d0dcull; f_1840d5c(c);
    g_addi64(c, 0x3e1u);
L_185d0e0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x185d0e8ull; f_18705fc(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185d1b0; }
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x509u);
    if (c->x[9] == 0) { goto L_185d120; }
    g_ldp64_d(c, 0x54d4bu);
    g_ld64_u(c, 0xd6cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_is(c, 0x8d9fu);
    if (COND_CS(c)) { goto L_185d140; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0x13fu);
    goto L_185d1b0;
L_185d120:;
    g_ldp64_d(c, 0x54d2au);
    g_ld64_u(c, 0xd4au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CS(c)) { goto L_185d178; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_185d1b0;
L_185d140:;
    g_ld64_u(c, 0x96cu);
    g_ld64_u(c, 0x156bu);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[10]);
    g_ld8_u(c, 0x16cu);
    g_ld8_u(c, 0x56du);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[13], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x96du);
    g_ld8_u(c, 0xd6bu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff000000u) | ((((uint32_t)c->x[12] & 0xff00ffffu) | (ROR32((uint32_t)c->x[13], 16) & 0xff0000u)) & 0xffffffu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x12cu);
    g_addi64(c, 0x4149u);
    goto L_185d17c;
L_185d178:;
    g_addi64(c, 0x4129u);
L_185d17c:;
    g_st64_u(c, 0xe69u);
    g_ld64_u(c, 0x901u);
    if (c->x[1] == 0) { goto L_185d194; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185d190ull; f_1870ad8(c);
    goto L_185d1b0;
L_185d194:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185d19cull; f_1960a10(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185d1a8ull; f_1870ad8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185d1b0ull; f_1960e08(c);
L_185d1b0:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_185d1c0(Cpu *c) {
    FN_ENTER(0x185d1c0ull);
L_185d1c0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    if (c->x[1] != 0) { goto L_185d1ec; }
    g_addi64(c, 0x83e1u);
L_185d1ec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x185d1f4ull; f_184c57c(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185d210; }
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x501u);
    if (c->x[1] == 0) { goto L_185d224; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185d210ull; f_1860d7c(c);
L_185d210:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_185d224:;
    g_addi64(c, 0x83f4u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37e94u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x185d23cull; f_1860d7c(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_185d210; }
    g_ldp64_d(c, 0x37e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_185d210; }
    g_addi64(c, 0x83f4u);
L_185d26c:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x185d280u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185d288ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185d26c; }
    __asm__ volatile("" ::: "memory"); goto L_185d210;
}
void f_185d298(Cpu *c) {
    FN_ENTER(0x185d298ull);
L_185d298:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    if (c->x[1] != 0) { goto L_185d2c8; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185d2c4ull; f_1840d5c(c);
    g_addi64(c, 0x3e1u);
L_185d2c8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x185d2d0ull; f_18705fc(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185d398; }
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x509u);
    if (c->x[9] == 0) { goto L_185d308; }
    g_ldp64_d(c, 0x54d4bu);
    g_ld64_u(c, 0xd6cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_is(c, 0x8d9fu);
    if (COND_CS(c)) { goto L_185d328; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0x13fu);
    goto L_185d398;
L_185d308:;
    g_ldp64_d(c, 0x54d2au);
    g_ld64_u(c, 0xd4au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CS(c)) { goto L_185d360; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_185d398;
L_185d328:;
    g_ld64_u(c, 0x96cu);
    g_ld64_u(c, 0x156bu);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[10]);
    g_ld8_u(c, 0x16cu);
    g_ld8_u(c, 0x56du);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[13], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x96du);
    g_ld8_u(c, 0xd6bu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff000000u) | ((((uint32_t)c->x[12] & 0xff00ffffu) | (ROR32((uint32_t)c->x[13], 16) & 0xff0000u)) & 0xffffffu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x12cu);
    g_addi64(c, 0x4149u);
    goto L_185d364;
L_185d360:;
    g_addi64(c, 0x4129u);
L_185d364:;
    g_st64_u(c, 0xe69u);
    g_ld64_u(c, 0x901u);
    if (c->x[1] == 0) { goto L_185d37c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185d378ull; f_1870ad8(c);
    goto L_185d398;
L_185d37c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185d384ull; f_1960a10(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185d390ull; f_1870ad8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185d398ull; f_1960e08(c);
L_185d398:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_185d3a8(Cpu *c) {
    FN_ENTER(0x185d3a8ull);
L_185d3a8:;
    return;
}
void f_185d3ac(Cpu *c) {
    FN_ENTER(0x185d3acull);
L_185d3ac:;
    return;
}
void f_185d3b0(Cpu *c) {
    FN_ENTER(0x185d3b0ull);
L_185d3b0:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x185d3ecull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[26] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef5au);
    g_addi64(c, 0x28356u);
    if ((uint32_t)c->x[8] == 0) { goto L_185d43c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185d418ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185d43c; }
    g_ld64_u(c, 0x4b4au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185d454; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_185d43c:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_185d46c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185d46c; }
    g_ld64_u(c, 0x916u);
    goto L_185d470;
L_185d454:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185d46cull; f_183dde0(c);
L_185d46c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_185d470:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x185d480u);
    g_ld16_u(c, 0x6288u);
    g_ldst_s(c, 0x1b807a8u);
    g_addsub_is(c, 0xfc91fu);
    if (COND_HI(c)) { goto L_185d4a8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x80u);
    g_ldst_s(c, 0x1b403a8u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x4c7a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    goto L_185d4cc;
L_185d4a8:;
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x4c7a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1b403a8u);
    c->x[30] = 0x185d4c0ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x487a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
L_185d4cc:;
    c->x[30] = 0x185d4d0ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185d4d8ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185d570; }
    g_ld32_u(c, 0x6268u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x487a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[30] = 0x185d4f4ull; f_184c1fc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x487a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[30] = 0x185d50cull; f_184c1fc(c);
    g_ld64_u(c, 0xb28u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x487a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[30] = 0x185d524ull; f_184c1fc(c);
    g_ld64_u(c, 0x73au);
    g_addsub_rs(c, 0x1e75fu);
    if (COND_EQ(c)) { goto L_185d54c; }
L_185d530:;
    g_addi64(c, 0x10341u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185d53cull; f_1870a8c(c);
    g_ld64_u(c, 0x75au);
    g_addsub_rs(c, 0x1e75fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185d530; }
    if (c->x[19] == 0) { goto L_185d5ec; }
L_185d54c:;
    g_ldst_s(c, 0x1b80fb8u);
    g_ldp64_d(c, 0x254d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185d578; }
    g_st64_u(c, 0x118u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185d588;
L_185d570:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_185d624;
L_185d578:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x185d584ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_185d588:;
    g_ldst_s(c, 0x1b80fb7u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185d5ac; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185d5bc;
L_185d5ac:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x185d5b8ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_185d5bc:;
    g_ldst_s(c, 0x1b80fb5u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185d5e0; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185d5ec;
L_185d5e0:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x185d5ecull; f_1861fb0(c);
L_185d5ec:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x17508u);
    g_ld64_u(c, 0x17929u);
    g_st64_u(c, 0x109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_185d610; }
    g_ld8_u(c, 0x12288u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_185d678; }
L_185d610:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185d620ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_185d624:;
    c->x[23] = (uint32_t)(0u | 0u);
L_185d628:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x185d638u);
    if ((uint32_t)c->x[23] == 0) { goto L_185d650; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185d64cull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_185d650:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185d658ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_185d678:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_185d628;
}
void f_185d680(Cpu *c) {
    FN_ENTER(0x185d680ull);
L_185d680:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x185d6bcull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[26] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef5au);
    g_addi64(c, 0x28356u);
    if ((uint32_t)c->x[8] == 0) { goto L_185d70c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185d6e8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185d70c; }
    g_ld64_u(c, 0x4b4au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185d724; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_185d70c:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_185d73c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185d73c; }
    g_ld64_u(c, 0x916u);
    goto L_185d740;
L_185d724:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185d73cull; f_183dde0(c);
L_185d73c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_185d740:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x185d750u);
    g_ld16_u(c, 0x6288u);
    g_ldst_s(c, 0x1b807a8u);
    g_addsub_is(c, 0xfc91fu);
    if (COND_HI(c)) { goto L_185d778; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x80u);
    g_ldst_s(c, 0x1b403a8u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x4c7a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    goto L_185d79c;
L_185d778:;
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x4c7a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1b403a8u);
    c->x[30] = 0x185d790ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x487a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
L_185d79c:;
    c->x[30] = 0x185d7a0ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185d7a8ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185d824; }
    g_ld32_u(c, 0x6268u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x487a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[30] = 0x185d7c4ull; f_184c1fc(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x487a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[30] = 0x185d7dcull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x185d7ecull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x185d7fcull; f_184c1fc(c);
    if (c->x[19] == 0) { goto L_185d86c; }
    g_ldst_s(c, 0x1b80fb7u);
    g_ldp64_d(c, 0x254d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185d82c; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185d83c;
L_185d824:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_185d8a4;
L_185d82c:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x185d838ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_185d83c:;
    g_ldst_s(c, 0x1b80fb5u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185d860; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185d86c;
L_185d860:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x185d86cull; f_1861fb0(c);
L_185d86c:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x17508u);
    g_ld64_u(c, 0x17d29u);
    g_st64_u(c, 0x509u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_185d890; }
    g_ld8_u(c, 0x12288u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_185d8f8; }
L_185d890:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185d8a0ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_185d8a4:;
    c->x[23] = (uint32_t)(0u | 0u);
L_185d8a8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x185d8b8u);
    if ((uint32_t)c->x[23] == 0) { goto L_185d8d0; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185d8ccull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_185d8d0:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185d8d8ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_185d8f8:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_185d8a8;
}
void f_185d900(Cpu *c) {
    FN_ENTER(0x185d900ull);
L_185d900:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0xd9u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x185d944ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[27] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef7bu);
    g_addi64(c, 0x28376u);
    if ((uint32_t)c->x[8] == 0) { goto L_185d994; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185d970ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185d994; }
    g_ld64_u(c, 0x4b6au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185d9ac; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_185d994:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_185d9c4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185d9c4; }
    g_ld64_u(c, 0x916u);
    goto L_185d9c8;
L_185d9ac:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185d9c4ull; f_183dde0(c);
L_185d9c4:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_185d9c8:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x185d9d8u);
    g_ld16_u(c, 0x6288u);
    g_ldst_s(c, 0x1b807a8u);
    g_addsub_is(c, 0xfc91fu);
    if (COND_HI(c)) { goto L_185da00; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x80u);
    g_ldst_s(c, 0x1ac03a8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x547a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    goto L_185da24;
L_185da00:;
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x547a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1ac03a8u);
    c->x[30] = 0x185da18ull; f_184c1fc(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x487a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
L_185da24:;
    c->x[30] = 0x185da28ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185da30ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185dae4; }
    g_ld32_u(c, 0x6268u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x487a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[27] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[30] = 0x185da50ull; f_184c1fc(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x487a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1b80bbbu);
    c->x[30] = 0x185da64ull; f_184c1fc(c);
    g_ld64_u(c, 0xb48u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x487a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[30] = 0x185da7cull; f_184c1fc(c);
    g_ld64_u(c, 0x75bu);
    goto L_185da94;
L_185da84:;
    g_addi64(c, 0x10361u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185da90ull; f_1870a8c(c);
    g_ld64_u(c, 0x77bu);
L_185da94:;
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185da84; }
    g_ld64_r(c, 8, 0x25fc1e0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x722u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x185dabcu);
    if (c->x[19] == 0) { goto L_185db60; }
    g_ldst_s(c, 0x1b80fb8u);
    g_ldp64_d(c, 0x254d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185daec; }
    g_st64_u(c, 0x118u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185dafc;
L_185dae4:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_185db98;
L_185daec:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x185daf8ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_185dafc:;
    g_ldst_s(c, 0x1b80fb7u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185db20; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185db30;
L_185db20:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x185db2cull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_185db30:;
    g_ldst_s(c, 0x1b80fb5u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185db54; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185db60;
L_185db54:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x185db60ull; f_1861fb0(c);
L_185db60:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x17508u);
    g_ld64_u(c, 0x18129u);
    g_st64_u(c, 0xd09u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_185db84; }
    g_ld8_u(c, 0x12288u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_185dbf0; }
L_185db84:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185db94ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_185db98:;
    c->x[23] = (uint32_t)(0u | 0u);
L_185db9c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x185dbacu);
    if ((uint32_t)c->x[23] == 0) { goto L_185dbc4; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185dbc0ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_185dbc4:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185dbccull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_185dbf0:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_185db9c;
}
void f_185dbf8(Cpu *c) {
    FN_ENTER(0x185dbf8ull);
L_185dbf8:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x185dc28ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_185dc78; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185dc54ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185dc78; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185dc90; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_185dc78:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_185dca8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185dca8; }
    g_ld64_u(c, 0x917u);
    goto L_185dcac;
L_185dc90:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185dca8ull; f_183dde0(c);
L_185dca8:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_185dcac:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x185dcbcu);
    g_ld16_u(c, 0x6288u);
    g_ldst_s(c, 0x1cc07a8u);
    g_addsub_is(c, 0xfc91fu);
    if (COND_HI(c)) { goto L_185dce4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x80u);
    g_ldst_s(c, 0x1c803a8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    goto L_185dd08;
L_185dce4:;
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1c803a8u);
    c->x[30] = 0x185dcfcull; f_184c1fc(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
L_185dd08:;
    c->x[30] = 0x185dd0cull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185dd14ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185dd9c; }
    g_ld32_u(c, 0x6268u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[30] = 0x185dd30ull; f_184c1fc(c);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[30] = 0x185dd48ull; f_184c1fc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x185dd54ull; f_1870a8c(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x185dd60ull; f_1870a8c(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x17508u);
    g_ld64_u(c, 0x18529u);
    g_st64_u(c, 0x1909u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_185dd84; }
    g_ld8_u(c, 0x12288u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_185ddf0; }
L_185dd84:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185dd94ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_185dda0;
L_185dd9c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_185dda0:;
    c->x[22] = (uint32_t)(0u | 0u);
L_185dda4:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x185ddb4u);
    if ((uint32_t)c->x[22] == 0) { goto L_185ddcc; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185ddc8ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_185ddcc:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185ddd4ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_185ddf0:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_185dda4;
}
void f_185ddf8(Cpu *c) {
    FN_ENTER(0x185ddf8ull);
L_185ddf8:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x185de28ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_185de78; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185de54ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185de78; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185de90; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_185de78:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_185dea8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185dea8; }
    g_ld64_u(c, 0x917u);
    goto L_185deac;
L_185de90:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185dea8ull; f_183dde0(c);
L_185dea8:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_185deac:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x185debcu);
    g_ld16_u(c, 0x6288u);
    g_ldst_s(c, 0x1cc07a8u);
    g_addsub_is(c, 0xfc91fu);
    if (COND_HI(c)) { goto L_185dee4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x80u);
    g_ldst_s(c, 0x1c803a8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    goto L_185df08;
L_185dee4:;
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1c803a8u);
    c->x[30] = 0x185defcull; f_184c1fc(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
L_185df08:;
    c->x[30] = 0x185df0cull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185df14ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185dfa0; }
    g_ld32_u(c, 0x6268u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[30] = 0x185df30ull; f_184c1fc(c);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[30] = 0x185df48ull; f_184c1fc(c);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x185df58ull; f_184c1fc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x185df64ull; f_1870b3c(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x17508u);
    g_ld64_u(c, 0x18929u);
    g_st64_u(c, 0x1d09u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_185df88; }
    g_ld8_u(c, 0x12288u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_185dff4; }
L_185df88:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185df98ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_185dfa4;
L_185dfa0:;
    c->x[21] = (uint32_t)(0u | 0u);
L_185dfa4:;
    c->x[22] = (uint32_t)(0u | 0u);
L_185dfa8:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x185dfb8u);
    if ((uint32_t)c->x[22] == 0) { goto L_185dfd0; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185dfccull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_185dfd0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185dfd8ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_185dff4:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_185dfa8;
}
void f_185dffc(Cpu *c) {
    FN_ENTER(0x185dffcull);
L_185dffc:;
    g_ldp64_d(c, 0x50509u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_185e01c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2028u);
    goto L_185e04c;
L_185e01c:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x529u);
    g_st64_u(c, 0xc28u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff8000u) | ((((uint32_t)c->x[10] & 0xffff80ffu) | (ROR32((uint32_t)c->x[9], 24) & 0x7f00u)) & 0x7fffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0x1091fu);
    if (COND_CC(c)) { goto L_185e080; }
L_185e04c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x185e070ull; f_1840d80(c);
    c->x[30] = 0x185e074ull; f_1840390(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_185e080:;
    g_ld64_r(c, 9, 0x25fc2e8u);
    g_ldst_x(c, 0x73a123u);
    if (c->x[3] == 0) { goto L_185e09c; }
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    TAIL_CALL(rt_br(c, 3));
L_185e09c:;
    return;
}
void f_185e0a0(Cpu *c) {
    FN_ENTER(0x185e0a0ull);
L_185e0a0:;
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
    c->x[30] = 0x185e0d8ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x185e0ecu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185e0f4ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x185e0fcull; f_1870c80(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1851d24(c));
}
void f_185e110(Cpu *c) {
    FN_ENTER(0x185e110ull);
L_185e110:;
    return;
}
void f_185e114(Cpu *c) {
    FN_ENTER(0x185e114ull);
L_185e114:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x854021u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185e13cull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185e148ull; f_184dcf4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185e150ull; f_18418cc(c);
    g_st16_u(c, 0x629fu);
    g_st32_u(c, 0x4a93u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_stp64_d(c, 0xf53ffu);
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2a9fu);
    g_st8_u(c, 0x1629fu);
    g_st64_u(c, 0x329fu);
    g_ld64_u(c, 0x12908u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0x6a9fu);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x12c00u);
    c->x[30] = 0x185e18cull; f_183e5dc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_185e19c(Cpu *c) {
    FN_ENTER(0x185e19cull);
L_185e19c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x185e1b0ull; f_184de90(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_185e1c0(Cpu *c) {
    FN_ENTER(0x185e1c0ull);
L_185e1c0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0xffffu);
    g_addsub_is(c, 0x491fu);
    if (COND_GT(c)) { goto L_185e1ec; }
    g_addsub_is(c, 0x483fu);
    if (COND_HI(c)) { goto L_185e1ec; }
    g_ld64_r(c, 9, 0x25fc320u);
    c->x[10] = (uint32_t)(0u | 0x6u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[10]);
    g_ldst_x(c, 0x528500u);
L_185e1ec:;
    return;
}
void f_185e1f0(Cpu *c) {
    FN_ENTER(0x185e1f0ull);
L_185e1f0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8269u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[9], c->x[8]);
    g_st8_u(c, 0x327fu);
    g_ld64_r(c, 8, 0x25fc328u);
    g_st64_u(c, 0x1a7fu);
    g_stp64_d(c, 0x54fffu);
    g_st8_u(c, 0xe27fu);
    g_stp64_d(c, 0x94fffu);
    g_stp32_d(c, 0x254fe1u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2262u);
    c->x[30] = 0x185e24cull; f_19506bc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185e254ull; f_185e29c(c);
    g_ld64_r(c, 20, 0x25fc330u);
    v_ld_u(c, 0xa80u);
    fp_cmp_p(c, 0x400u);
    if (COND_LE(c)) { goto L_185e290; }
    g_ld64_u(c, 0x2260u);
    g_ldst_s(c, 0xc8dc08u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x185e278u);
    g_ld64_u(c, 0x2268u);
    v_ld_u(c, 0xa80u);
    g_addi64(c, 0xc8100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1951688(c));
L_185e290:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_185e29c(Cpu *c) {
    FN_ENTER(0x185e29cull);
L_185e29c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fc338u);
    g_ld32_u(c, 0x288u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e330; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185e2c8ull; f_18415f8(c);
    c->x[2] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x283u);
    g_ld64_u(c, 0x1a042u);
    c->x[1] = 0x1ce0f62ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185e2e4ull; f_183cfdc(c);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x4a73u);
    g_ld64_u(c, 0xe908u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e37c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185e308ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e37c; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[19] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_185e390;
L_185e330:;
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x4a73u);
    g_ld64_u(c, 0xe908u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e398; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185e354ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e398; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[19] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[19] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_185e3ac;
L_185e37c:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[19] * c->x[9]);
    g_addi64(c, 0x18100u);
L_185e390:;
    g_addi64(c, 0x3e1u);
    goto L_185e3c4;
L_185e398:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[19] * c->x[9]);
    g_addi64(c, 0x18113u);
L_185e3ac:;
    g_ld64_r(c, 1, 0x25fc340u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185e3bcull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
L_185e3c4:;
    c->x[30] = 0x185e3c8ull; f_1962dd8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185e3d0ull; f_18418cc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_185e3e0(Cpu *c) {
    FN_ENTER(0x185e3e0ull);
L_185e3e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc328u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x185e404ull; f_185e43c(c);
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_185e418; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x185e418u);
L_185e418:;
    g_st64_u(c, 0x167fu);
    c->x[30] = 0x185e420ull; f_1950854(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_185e43c(Cpu *c) {
    FN_ENTER(0x185e43cull);
L_185e43c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_185e460; }
    c->x[30] = 0x185e460ull; f_194fd64(c);
L_185e460:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_185e478; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x185e474u);
    g_st64_u(c, 0x127fu);
L_185e478:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_185e54c; }
    g_ld8_u(c, 0x8008u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e494; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x185e494u);
L_185e494:;
    g_ld16_u(c, 0x9a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e520; }
    g_ld64_u(c, 0x2274u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2115u);
    g_ld64_u(c, 0xa68u);
    g_ld32_u(c, 0x916u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e4fc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185e4d0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e4fc; }
    g_ld64_r(c, 9, 0x25fc348u);
    c->x[10] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[22] * c->x[10]);
    c->x[10] = (uint32_t)(0x148u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_185e510;
L_185e4fc:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_addi64(c, 0x18108u);
L_185e510:;
    g_ld32_u(c, 0x14101u);
    g_ld16_u(c, 0x9a62u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x185e520u);
L_185e520:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5109u);
    g_addi64(c, 0x183e8u);
    rt_blr(c, 9, 0x185e534u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_185e548; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x185e548u);
L_185e548:;
    g_st64_u(c, 0xa7fu);
L_185e54c:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_185e620; }
    g_ld8_u(c, 0x8008u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e568; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x185e568u);
L_185e568:;
    g_ld16_u(c, 0x9e68u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e5f4; }
    g_ld64_u(c, 0x2274u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2115u);
    g_ld64_u(c, 0xe68u);
    g_ld32_u(c, 0x916u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e5d0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185e5a4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e5d0; }
    g_ld64_r(c, 9, 0x25fc348u);
    c->x[10] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[22] * c->x[10]);
    c->x[10] = (uint32_t)(0x148u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_185e5e4;
L_185e5d0:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_addi64(c, 0x18108u);
L_185e5e4:;
    g_ld32_u(c, 0x14101u);
    g_ld16_u(c, 0x9e62u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x185e5f4u);
L_185e5f4:;
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5109u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x185e608u);
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_185e61c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x185e61cu);
L_185e61c:;
    g_st64_u(c, 0xe7fu);
L_185e620:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_185e634; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x185e634u);
L_185e634:;
    g_st64_u(c, 0x1a7fu);
    g_st8_u(c, 0xe27fu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_185e650(Cpu *c) {
    FN_ENTER(0x185e650ull);
L_185e650:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc328u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x185e674ull; f_185e43c(c);
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_185e688; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x185e688u);
L_185e688:;
    g_st64_u(c, 0x167fu);
    c->x[30] = 0x185e690ull; f_1950854(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_185e6b0(Cpu *c) {
    FN_ENTER(0x185e6b0ull);
L_185e6b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x185e6c4ull; f_185e6e8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185e6d0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_185e6dc;
L_185e6d0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x185e6d8ull; f_185e43c(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_185e6dc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_185e6e8(Cpu *c) {
    FN_ENTER(0x185e6e8ull);
L_185e6e8:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0xe268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] == 0) { goto L_185e728; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185e728ull; f_185e43c(c);
L_185e728:;
    c->x[0] = (uint32_t)(0x110u);
    c->x[25] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    c->x[30] = 0x185e734ull; f_183c6d4(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_185e754; }
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185e754ull; f_194f66c(c);
L_185e754:;
    g_st64_u(c, 0x1a77u);
    if ((uint32_t)c->x[25] == 0) { goto L_185e7b0; }
    c->x[0] = (uint32_t)(0x250u);
    c->x[30] = 0x185e764ull; f_183c6d4(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_185e77c; }
    g_ld32_u(c, 0x4a61u);
    g_ld64_u(c, 0x2262u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x185e77cull; f_19769b8(c);
L_185e77c:;
    g_ld64_u(c, 0x1a60u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e1u);
    g_st64_u(c, 0xe77u);
    c->x[30] = 0x185e790ull; f_194fd7c(c);
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d09u);
    g_addi64(c, 0x687a8u);
    rt_blr(c, 9, 0x185e7a4u);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x185e7acull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185eda4; }
L_185e7b0:;
    c->x[26] = (uint32_t)((uint32_t)c->x[20] & 0x4u);
    if ((uint32_t)c->x[26] == 0) { goto L_185e80c; }
    c->x[0] = (uint32_t)(0x250u);
    c->x[30] = 0x185e7c0ull; f_183c6d4(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_185e7d8; }
    g_ld32_u(c, 0x4a61u);
    g_ld64_u(c, 0x2262u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x185e7d8ull; f_19769b8(c);
L_185e7d8:;
    g_ld64_u(c, 0x1a60u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e1u);
    g_st64_u(c, 0xa77u);
    c->x[30] = 0x185e7ecull; f_194fd7c(c);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d09u);
    g_addi64(c, 0x603e8u);
    rt_blr(c, 9, 0x185e800u);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x185e808ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185eda4; }
L_185e80c:;
    c->x[28] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x4a75u);
    g_ld64_u(c, 0xeb9cu);
    g_ld8_u(c, 0x388u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e858; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185e830ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e858; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[21] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_185e86c;
L_185e858:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21] * c->x[9]);
    g_addi64(c, 0x18100u);
L_185e86c:;
    c->x[1] = (uint32_t)(0x7530u);
    g_addi64(c, 0x483e8u);
    c->x[30] = 0x185e878ull; f_1962fbc(c);
    g_ld32_u(c, 0x4a75u);
    g_ld8_u(c, 0x388u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e8bc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185e894ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e8bc; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[21] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_185e8d0;
L_185e8bc:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21] * c->x[9]);
    g_addi64(c, 0x18108u);
L_185e8d0:;
    g_ld32_u(c, 0x14116u);
    g_ld32_u(c, 0x4a77u);
    c->x[21] = (uint32_t)(0x9u);
    g_ld8_u(c, 0x388u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e91c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185e8f4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e91c; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[23] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_185e930;
L_185e91c:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23] * c->x[9]);
    g_addi64(c, 0x18100u);
L_185e930:;
    c->x[21] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[21]);
    if ((uint32_t)c->x[22] == 0) { goto L_185e944; }
    c->x[1] = (uint32_t)(0x2328u);
    g_addi64(c, 0x303e8u);
    goto L_185e94c;
L_185e944:;
    c->x[1] = (uint32_t)(0x1388u);
    g_addi64(c, 0x183e8u);
L_185e94c:;
    c->x[30] = 0x185e950ull; f_1962f8c(c);
    g_ld64_u(c, 0x1a68u);
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x207fe9u);
    g_st8_u(c, 0x36109u);
    if ((uint32_t)c->x[25] == 0) { goto L_185eb0c; }
    g_stp32_d(c, 0x97f19u);
    g_ld64_u(c, 0x2278u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x110bu);
    g_ld64_u(c, 0xe68u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ld32_u(c, 0x91bu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    c->x[28] = (uint32_t)((uint32_t)c->x[20] & 0x10u);
    c->x[22] = (uint32_t)((uint32_t)c->x[20] & 0x2u);
    g_addi64(c, 0x4e277u);
    if ((uint32_t)c->x[8] == 0) { goto L_185e9ec; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x174u);
    c->x[30] = 0x185e9b8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    g_mov64(c, 0x28bu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[21]);
    if ((uint32_t)c->x[8] == 0) { goto L_185e9ec; }
    g_ld64_r(c, 9, 0x25fc348u);
    c->x[10] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[27] * c->x[10]);
    c->x[10] = (uint32_t)(0x148u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_185ea00;
L_185e9ec:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27] * c->x[9]);
    g_addi64(c, 0x18108u);
L_185ea00:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_addsub_is(c, 0xb9fu);
    g_mov64(c, 0x300u);
    g_ldp32_d(c, 0x97f19u);
    g_ld32_u(c, 0x14104u);
    g_csel(c, 0x207fe9u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e2u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x3e9u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 11, 0x185ea3cu);
    if ((uint32_t)c->x[22] != 0) { goto L_185eaa4; }
    if (((c->x[0] >> 0) & 1) != 0) { goto L_185eb00; }
    g_ld64_u(c, 0x2278u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1115u);
    g_ld64_u(c, 0xe68u);
    g_ld32_u(c, 0x916u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_185eaac; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185ea78ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185eaac; }
    g_ld64_r(c, 9, 0x25fc348u);
    c->x[10] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[22] * c->x[10]);
    c->x[10] = (uint32_t)(0x148u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_185eac0;
L_185eaa4:;
    if (((c->x[0] >> 0) & 1) != 0) { goto L_185eb00; }
    goto L_185eda4;
L_185eaac:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_addi64(c, 0x18108u);
L_185eac0:;
    g_ld32_u(c, 0x14104u);
    g_addsub_is(c, 0xb9fu);
    g_csel(c, 0x207fe9u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    g_st8_u(c, 0x3e9u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x185eaf0u);
    g_ld32_u(c, 0x17f8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_185eda8; }
L_185eb00:;
    g_ld64_u(c, 0xe68u);
    g_ld16_u(c, 0x9e69u);
    g_st16_u(c, 0x4509u);
L_185eb0c:;
    if ((uint32_t)c->x[26] == 0) { goto L_185ed10; }
    g_ld64_u(c, 0xa68u);
    g_ld32_u(c, 0x915u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_185eb64; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185eb38ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185eb64; }
    g_ld64_r(c, 9, 0x25fc348u);
    c->x[10] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[21] * c->x[10]);
    c->x[10] = (uint32_t)(0x148u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_185eb78;
L_185eb64:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21] * c->x[9]);
    g_addi64(c, 0x18108u);
L_185eb78:;
    c->x[28] = (uint32_t)(ROR32((uint32_t)c->x[20], 5) & 0x1u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[20], 5) & 0x7ffffffu);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_185eb94; }
    g_ld32_u(c, 0x14108u);
    if ((uint32_t)c->x[8] == 0) { goto L_185eb94; }
    g_addi64(c, 0x4c277u);
    goto L_185ec5c;
L_185eb94:;
    g_st32_u(c, 0x17fbu);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ld64_u(c, 0x2278u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1115u);
    g_ld64_u(c, 0xa68u);
    g_ld32_u(c, 0x916u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    g_addi64(c, 0x4c277u);
    if ((uint32_t)c->x[8] == 0) { goto L_185ec00; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185ebd4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185ec00; }
    g_ld64_r(c, 9, 0x25fc348u);
    c->x[10] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[22] * c->x[10]);
    c->x[10] = (uint32_t)(0x148u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_185ec14;
L_185ec00:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_addi64(c, 0x18108u);
L_185ec14:;
    g_ld32_u(c, 0x14104u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_mov64(c, 0x2e2u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x3fcu);
    rt_blr(c, 21, 0x185ec3cu);
    g_ld32_u(c, 0x17fbu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xb9fu);
    g_csel(c, 0x20ffe9u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_185ec58; }
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[9] == 0) { goto L_185eda8; }
L_185ec58:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_185ed04; }
L_185ec5c:;
    g_ld64_u(c, 0x2276u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1115u);
    g_ld64_u(c, 0xa68u);
    g_ld32_u(c, 0x918u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_185ecbc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185ec90ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185ecbc; }
    g_ld64_r(c, 9, 0x25fc348u);
    c->x[10] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[24] * c->x[10]);
    c->x[10] = (uint32_t)(0x148u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_185ecd0;
L_185ecbc:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[9]);
    g_addi64(c, 0x18108u);
L_185ecd0:;
    g_ld32_u(c, 0x14104u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x3fcu);
    rt_blr(c, 21, 0x185ecf8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_185eda8; }
L_185ed04:;
    g_ld64_u(c, 0xa68u);
    g_ld16_u(c, 0x2e9u);
    g_st16_u(c, 0x4509u);
L_185ed10:;
    if ((uint32_t)c->x[25] == 0) { goto L_185ed60; }
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x185ed2cu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x2u));
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if (((c->x[20] >> 1) & 1) != 0) { goto L_185ed64; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_185ed64; }
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x185ed5cu);
    goto L_185ed64;
L_185ed60:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_185ed64:;
    if ((uint32_t)c->x[26] == 0) { goto L_185ed94; }
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185eda4; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x185ed84u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_185ed98; }
    goto L_185eda8;
L_185ed94:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185eda4; }
L_185ed98:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe260u);
    goto L_185eda8;
L_185eda4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_185eda8:;
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_185edc8(Cpu *c) {
    FN_ENTER(0x185edc8ull);
L_185edc8:;
    g_ld64_u(c, 0x1800u);
    if (c->x[0] == 0) { goto L_185edd4; }
    TAIL_CALL(f_194fd64(c));
L_185edd4:;
    return;
}
void f_185edd8(Cpu *c) {
    FN_ENTER(0x185edd8ull);
L_185edd8:;
    g_ld64_u(c, 0x1800u);
    if (c->x[0] == 0) { goto L_185ede4; }
    TAIL_CALL(f_194fd6c(c));
L_185ede4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_185edec(Cpu *c) {
    FN_ENTER(0x185edecull);
L_185edec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x1aa0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x12b4u);
    c->x[30] = 0x185ee18ull; f_194fd7c(c);
    g_ld64_u(c, 0x1aa0u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x7f4u);
    c->x[30] = 0x185ee2cull; f_194fdf0(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_185ee3c(Cpu *c) {
    FN_ENTER(0x185ee3cull);
L_185ee3c:;
    g_ld64_u(c, 0x401u);
    g_ld64_r(c, 0, 0x25fc340u);
    c->x[2] = (uint32_t)(0u | 0x7fu);
    TAIL_CALL(f_1993d18(c));
}
void f_185ee50(Cpu *c) {
    FN_ENTER(0x185ee50ull);
L_185ee50:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1680u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_185ee78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x185ee78u);
L_185ee78:;
    g_st64_u(c, 0x1693u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_185ee88(Cpu *c) {
    FN_ENTER(0x185ee88ull);
L_185ee88:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fc350u);
    g_mov64(c, 0x14u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0x8288u);
    stl32(c, c->x[8], c->x[10]);
    g_addi64(c, 0x10128u);
    g_mov64(c, 0x53u);
    g_st8_u(c, 0x329fu);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x185eed4ull; f_184b71c(c);
    g_addi64(c, 0x58280u);
    g_st64_u(c, 0x2a93u);
    c->x[30] = 0x185eee0ull; f_1850f88(c);
    g_addi64(c, 0x80280u);
    c->x[30] = 0x185eee8ull; f_183d4d8(c);
    g_st8_u(c, 0x369fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_185eef8(Cpu *c) {
    FN_ENTER(0x185eef8ull);
L_185eef8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_mov64(c, 0x16u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x102c0u);
    g_mov64(c, 0x57u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    g_addi64(c, 0x82c8u);
    stl32(c, c->x[8], c->x[24]);
    g_ld64_r(c, 8, 0x25fc350u);
    g_st8_u(c, 0x32dfu);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x185ef58ull; f_184b71c(c);
    g_addi64(c, 0x582c0u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x135ab7u);
    c->x[30] = 0x185ef68ull; f_18511dc(c);
    g_addi64(c, 0x802c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185ef74ull; f_183d4e0(c);
    g_st8_u(c, 0x36d8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_185ef8c(Cpu *c) {
    FN_ENTER(0x185ef8cull);
L_185ef8c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc350u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x104e88u);
    c->x[30] = 0x185efb8ull; f_1851394(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185efc0ull; f_184b854(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_185efdc(Cpu *c) {
    FN_ENTER(0x185efdcull);
L_185efdc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc350u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x104e88u);
    c->x[30] = 0x185f008ull; f_1851394(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185f010ull; f_184b854(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_185f030(Cpu *c) {
    FN_ENTER(0x185f030ull);
L_185f030:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x33f3u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x338020u);
    g_addi64(c, 0x383e8u);
    g_mov64(c, 0x41u);
    c->x[30] = 0x185f054ull; f_1859ec4(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185f05cull; f_184a5e8(c);
    g_ld64_u(c, 0xfe2u);
    g_addi64(c, 0x10261u);
    g_addi64(c, 0x383e3u);
    c->x[30] = 0x185f06cull; f_1859cc4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185f0d8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    g_st8_u(c, 0x3668u);
    c->x[30] = 0x185f080ull; f_184a728(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x87a1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x185f094ull; f_184b24c(c);
    g_ldst_s(c, 0x1f81fa8u);
    g_addi64(c, 0x80260u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x185f0a8ull; f_183d574(c);
    g_addi64(c, 0x48261u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x185f0bcull; f_184b24c(c);
    g_addi64(c, 0x58260u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x185f0c8ull; f_1851458(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x185f0d8ull; f_184b0e8(c);
L_185f0d8:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185f0e0ull; f_184a73c(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x185f0e8ull; f_1851394(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x33f3u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_185f0f8(Cpu *c) {
    FN_ENTER(0x185f0f8ull);
L_185f0f8:;
    g_ld8_u(c, 0x3400u);
    return;
}
void f_185f100(Cpu *c) {
    FN_ENTER(0x185f100ull);
L_185f100:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint64_t)(0x1cf0000ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x854021u);
    g_addi64(c, 0x3e0u);
    c->x[21] = (uint32_t)((uint32_t)c->x[19] & 0xffffu);
    c->x[30] = 0x185f130ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185f13cull; f_184dcf4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185f144ull; f_18418cc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x629fu);
    g_st64_u(c, 0x2a9fu);
    g_st32_u(c, 0x4a88u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_st8_u(c, 0x1629fu);
    g_st64_u(c, 0x329fu);
    g_st32_u(c, 0x6a9fu);
    g_stp64_d(c, 0xf53ffu);
    g_ld64_u(c, 0x1ad08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3a9fu);
    g_st64_u(c, 0x288u);
    if ((uint32_t)c->x[21] == 0) { goto L_185f1fc; }
    g_st16_u(c, 0x6293u);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_addi64(c, 0x702d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_185f1d0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185f1acull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185f1d0; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185f210; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68115u);
L_185f1d0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x185f1ecu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x185f1fcull; f_1862d30(c);
L_185f1fc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_185f210:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185f228ull; f_183dde0(c);
    TAIL_CALL(f_185f228(c));
}
void f_185f228(Cpu *c) {
    FN_ENTER(0x185f228ull);
L_185f228:;
    g_addi64(c, 0x1607ffu);
    g_stp64_d(c, 0x457f3cu);
    g_stp64_d(c, 0x497ef8u);
    g_stp64_d(c, 0x4d7eb6u);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    if (c->x[1] != 0) { goto L_185f264; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185f260ull; f_1840d5c(c);
    g_addi64(c, 0x3e1u);
L_185f264:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f26cull; f_18705fc(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185f4b4; }
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x509u);
    if (c->x[9] == 0) { goto L_185f2a4; }
    g_ldp64_d(c, 0x54d6au);
    g_ld64_u(c, 0xd4cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[11]);
    g_addsub_is(c, 0x10d9fu);
    if (COND_CS(c)) { goto L_185f2c4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st64_u(c, 0x13fu);
    goto L_185f4b4;
L_185f2a4:;
    g_ldp64_d(c, 0x54d2au);
    g_ld64_u(c, 0xd4au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x10d5fu);
    if (COND_CS(c)) { goto L_185f318; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_185f4b4;
L_185f2c4:;
    g_ld64_u(c, 0x94cu);
    g_ld64_u(c, 0x154au);
    c->x[10] = (uint64_t)(c->x[12] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    g_ld8_u(c, 0x14bu);
    g_ld8_u(c, 0x54cu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | (((c->x[11] & 0xffffffffffff00ffull) | (ROR64(c->x[12], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x94cu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffff000000ull) | (((c->x[11] & 0xffffffffff00ffffull) | (ROR64(c->x[12], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0xd4cu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff00000000ull) | (((c->x[11] & 0xffffffff00ffffffull) | (ROR64(c->x[12], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x114cu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffff0000000000ull) | (((c->x[11] & 0xffffff00ffffffffull) | (ROR64(c->x[12], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x154cu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff000000000000ull) | (((c->x[11] & 0xffff00ffffffffffull) | (ROR64(c->x[12], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0x194cu);
    g_ld8_u(c, 0x1d4au);
    c->x[11] = (uint64_t)(c->x[11] | (c->x[12] << 48));
    c->x[10] = (uint64_t)(c->x[11] | (c->x[10] << 56));
    g_st64_u(c, 0x12au);
    g_ld64_u(c, 0xe69u);
L_185f318:;
    g_addi64(c, 0x8129u);
    g_st64_u(c, 0xe69u);
    g_ld64_u(c, 0x901u);
    if (c->x[1] == 0) { goto L_185f33c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f330ull; f_1858498(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185f4b4; }
    goto L_185f3a0;
L_185f33c:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x3eau);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[10], c->x[8]);
    g_addi64(c, 0x10128u);
    g_st8_u(c, 0x33ffu);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x185f374ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185f384ull; f_184b538(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f390ull; f_1858498(c);
    g_ld8_u(c, 0x2275u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185f39cull; f_184b854(c);
    if ((uint32_t)c->x[21] != 0) { goto L_185f4b4; }
L_185f3a0:;
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0xd01u);
    if (c->x[1] == 0) { goto L_185f3c0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f3b4ull; f_185cb38(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185f4b4; }
    goto L_185f480;
L_185f3c0:;
    g_ld64_r(c, 8, 0x25fc360u);
    g_addi64(c, 0x3f8u);
    g_addi64(c, 0x10315u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e9u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x10119u);
    g_st64_u(c, 0x3f9u);
    c->x[30] = 0x185f3e8ull; f_1960a10(c);
    g_addi64(c, 0x98316u);
    g_addi64(c, 0x80317u);
    g_st64_u(c, 0x4bffu);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x217ef7u);
    c->x[30] = 0x185f400ull; f_1960a10(c);
    g_addi64(c, 0x108300u);
    c->x[30] = 0x185f408ull; f_183d4d8(c);
    g_ld64_r(c, 8, 0x25fc368u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x185f424ull; f_185cb38(c);
    g_ld8_u(c, 0x2278u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x3f9u);
    c->x[30] = 0x185f434ull; f_1960e08(c);
    g_ld64_u(c, 0x4be8u);
    if (c->x[8] == 0) { goto L_185f474; }
    g_ldp64_d(c, 0x217c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x4bffu);
    g_addsub_rs(c, 0x1dc1fu);
    if (COND_EQ(c)) { goto L_185f474; }
L_185f460:;
    g_ld64_u(c, 0x416u);
    c->x[30] = 0x185f468ull; f_183e58c(c);
    g_addsub_rs(c, 0x1dedfu);
    g_mov64(c, 0x2c0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185f460; }
L_185f474:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x185f47cull; f_1960e08(c);
    if ((uint32_t)c->x[24] != 0) { goto L_185f4b4; }
L_185f480:;
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x1101u);
    if (c->x[1] == 0) { goto L_185f498; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f494ull; f_1870468(c);
    goto L_185f4b4;
L_185f498:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185f4a0ull; f_18415f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f4acull; f_1870468(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185f4b4ull; f_18418cc(c);
L_185f4b4:;
    g_ldp64_d(c, 0x557fddu);
    g_ldp64_d(c, 0x517e74u);
    g_ldp64_d(c, 0x4d7eb6u);
    g_ldp64_d(c, 0x497ef8u);
    g_ldp64_d(c, 0x457f3cu);
    g_addi64(c, 0x1603ffu);
    return;
}
void f_185f4d0(Cpu *c) {
    FN_ENTER(0x185f4d0ull);
L_185f4d0:;
    g_addi64(c, 0x1607ffu);
    g_stp64_d(c, 0x457f3cu);
    g_stp64_d(c, 0x497ef8u);
    g_stp64_d(c, 0x4d7eb6u);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    if (c->x[1] != 0) { goto L_185f50c; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185f508ull; f_1840d5c(c);
    g_addi64(c, 0x3e1u);
L_185f50c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f514ull; f_18705fc(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185f7a0; }
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x509u);
    if (c->x[9] == 0) { goto L_185f54c; }
    g_ldp64_d(c, 0x54d6au);
    g_ld64_u(c, 0xd4cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[11]);
    g_addsub_is(c, 0x10d9fu);
    if (COND_CS(c)) { goto L_185f56c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st64_u(c, 0x13fu);
    goto L_185f7a0;
L_185f54c:;
    g_ldp64_d(c, 0x54d2au);
    g_ld64_u(c, 0xd4au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_is(c, 0x10d5fu);
    if (COND_CS(c)) { goto L_185f5c0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_185f7a0;
L_185f56c:;
    g_ld64_u(c, 0x94cu);
    g_ld64_u(c, 0x154au);
    c->x[10] = (uint64_t)(c->x[12] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    g_ld8_u(c, 0x14bu);
    g_ld8_u(c, 0x54cu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | (((c->x[11] & 0xffffffffffff00ffull) | (ROR64(c->x[12], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x94cu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffff000000ull) | (((c->x[11] & 0xffffffffff00ffffull) | (ROR64(c->x[12], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0xd4cu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff00000000ull) | (((c->x[11] & 0xffffffff00ffffffull) | (ROR64(c->x[12], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x114cu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffff0000000000ull) | (((c->x[11] & 0xffffff00ffffffffull) | (ROR64(c->x[12], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x154cu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff000000000000ull) | (((c->x[11] & 0xffff00ffffffffffull) | (ROR64(c->x[12], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0x194cu);
    g_ld8_u(c, 0x1d4au);
    c->x[11] = (uint64_t)(c->x[11] | (c->x[12] << 48));
    c->x[10] = (uint64_t)(c->x[11] | (c->x[10] << 56));
    g_st64_u(c, 0x12au);
    g_ld64_u(c, 0xe69u);
L_185f5c0:;
    g_addi64(c, 0x8129u);
    g_st64_u(c, 0xe69u);
    g_ld64_u(c, 0x901u);
    if (c->x[1] == 0) { goto L_185f5e4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f5d8ull; f_1858498(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185f7a0; }
    goto L_185f648;
L_185f5e4:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x3eau);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[10], c->x[8]);
    g_addi64(c, 0x10128u);
    g_st8_u(c, 0x33ffu);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x185f61cull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185f62cull; f_184b538(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f638ull; f_1858498(c);
    g_ld8_u(c, 0x2275u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185f644ull; f_184b854(c);
    if ((uint32_t)c->x[21] != 0) { goto L_185f7a0; }
L_185f648:;
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0xd01u);
    if (c->x[1] == 0) { goto L_185f668; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f65cull; f_185cb38(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185f7a0; }
    goto L_185f728;
L_185f668:;
    g_ld64_r(c, 8, 0x25fc360u);
    g_addi64(c, 0x3f8u);
    g_addi64(c, 0x10315u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e9u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x10119u);
    g_st64_u(c, 0x3f9u);
    c->x[30] = 0x185f690ull; f_1960a10(c);
    g_addi64(c, 0x98316u);
    g_addi64(c, 0x80317u);
    g_st64_u(c, 0x4bffu);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x217ef7u);
    c->x[30] = 0x185f6a8ull; f_1960a10(c);
    g_addi64(c, 0x108300u);
    c->x[30] = 0x185f6b0ull; f_183d4d8(c);
    g_ld64_r(c, 8, 0x25fc368u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x185f6ccull; f_185cb38(c);
    g_ld8_u(c, 0x2278u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x3f9u);
    c->x[30] = 0x185f6dcull; f_1960e08(c);
    g_ld64_u(c, 0x4be8u);
    if (c->x[8] == 0) { goto L_185f71c; }
    g_ldp64_d(c, 0x217c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x4bffu);
    g_addsub_rs(c, 0x1dc1fu);
    if (COND_EQ(c)) { goto L_185f71c; }
L_185f708:;
    g_ld64_u(c, 0x416u);
    c->x[30] = 0x185f710ull; f_183e58c(c);
    g_addsub_rs(c, 0x1dedfu);
    g_mov64(c, 0x2c0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_185f708; }
L_185f71c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x185f724ull; f_1960e08(c);
    if ((uint32_t)c->x[24] != 0) { goto L_185f7a0; }
L_185f728:;
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x1101u);
    if (c->x[1] == 0) { goto L_185f748; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f73cull; f_1870468(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185f7a0; }
    goto L_185f76c;
L_185f748:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185f750ull; f_18415f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f75cull; f_1870468(c);
    g_ld8_u(c, 0x2275u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185f768ull; f_18418cc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_185f7a0; }
L_185f76c:;
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x1501u);
    if (c->x[1] == 0) { goto L_185f784; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f780ull; f_1870468(c);
    goto L_185f7a0;
L_185f784:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185f78cull; f_18415f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185f798ull; f_1870468(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185f7a0ull; f_18418cc(c);
L_185f7a0:;
    g_ldp64_d(c, 0x557fddu);
    g_ldp64_d(c, 0x517e74u);
    g_ldp64_d(c, 0x4d7eb6u);
    g_ldp64_d(c, 0x497ef8u);
    g_ldp64_d(c, 0x457f3cu);
    g_addi64(c, 0x1603ffu);
    return;
}
void f_185f7bc(Cpu *c) {
    FN_ENTER(0x185f7bcull);
L_185f7bc:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[27] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef7bu);
    g_mov64(c, 0xd3u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x28376u);
    if ((uint32_t)c->x[8] == 0) { goto L_185f844; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185f820ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185f844; }
    g_ld64_u(c, 0x4b6au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185f85c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_185f844:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_185f874; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185f874; }
    g_ld64_u(c, 0x916u);
    goto L_185f878;
L_185f85c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185f874ull; f_183dde0(c);
L_185f874:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_185f878:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x185f888u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x185f890ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185f90c; }
    g_ld32_u(c, 0x6288u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x320u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x185f8acull; f_184c1fc(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x320u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x185f8c4ull; f_184c1fc(c);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x185f8d4ull; f_184c1fc(c);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x185f8e4ull; f_184c1fc(c);
    if (c->x[20] == 0) { goto L_185f988; }
    g_st64_u(c, 0x7f7u);
    g_ldp64_d(c, 0x255128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185f914; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x4a88u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a88u);
    goto L_185f924;
L_185f90c:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_185f9a0;
L_185f914:;
    g_addi64(c, 0x88280u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x185f920ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a88u);
L_185f924:;
    g_st64_u(c, 0x7f5u);
    g_ld64_u(c, 0x4e89u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185f948; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x4a88u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a88u);
    goto L_185f958;
L_185f948:;
    g_addi64(c, 0x88280u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x185f954ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a88u);
L_185f958:;
    g_st64_u(c, 0x7f3u);
    g_ld64_u(c, 0x4e89u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185f97c; }
    g_st64_u(c, 0x113u);
    g_ld64_u(c, 0x4a88u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a88u);
    goto L_185f988;
L_185f97c:;
    g_addi64(c, 0x88280u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x185f988ull; f_1861fb0(c);
L_185f988:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1b908u);
    g_ld64_u(c, 0x1bd29u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x909u);
L_185f9a0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x185f9b0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_185f9d0(Cpu *c) {
    FN_ENTER(0x185f9d0ull);
L_185f9d0:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x13u);
    if (c->x[1] != 0) { goto L_185fa04; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185fa00ull; f_1840d5c(c);
    g_addi64(c, 0x83e1u);
L_185fa04:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x185fa0cull; f_18705fc(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185facc; }
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x501u);
    if (c->x[1] == 0) { goto L_185fa34; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185fa28ull; f_1858498(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_185facc; }
    goto L_185fa98;
L_185fa34:;
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x83eau);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[10], c->x[8]);
    g_addi64(c, 0x10128u);
    g_st8_u(c, 0x53ffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x185fa6cull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185fa7cull; f_184b538(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185fa88ull; f_1858498(c);
    g_ld8_u(c, 0x2275u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185fa94ull; f_184b854(c);
    if ((uint32_t)c->x[21] != 0) { goto L_185facc; }
L_185fa98:;
    g_ld64_u(c, 0x4688u);
    g_ld64_u(c, 0x901u);
    if (c->x[1] == 0) { goto L_185fab0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x185faacull; f_1870468(c);
    goto L_185facc;
L_185fab0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185fab8ull; f_18415f8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185fac4ull; f_1870468(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x185faccull; f_18418cc(c);
L_185facc:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_185fae0(Cpu *c) {
    FN_ENTER(0x185fae0ull);
L_185fae0:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0xf5u);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x33u);
    c->x[30] = 0x185fb28ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[28] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef9cu);
    g_addi64(c, 0x28396u);
    if ((uint32_t)c->x[8] == 0) { goto L_185fb78; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185fb54ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185fb78; }
    g_ld64_u(c, 0x4b8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185fb90; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_185fb78:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_185fba8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185fba8; }
    g_ld64_u(c, 0x916u);
    goto L_185fbac;
L_185fb90:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185fba8ull; f_183dde0(c);
L_185fba8:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_185fbac:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x185fbbcu);
    g_ld16_u(c, 0x6288u);
    g_ldst_s(c, 0x1a807a8u);
    g_addsub_is(c, 0xfc91fu);
    if (COND_HI(c)) { goto L_185fbe4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x80u);
    g_ldst_s(c, 0x1a403a8u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x5c7a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    goto L_185fc08;
L_185fbe4:;
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x5c7a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1a403a8u);
    c->x[30] = 0x185fbfcull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x587a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
L_185fc08:;
    c->x[30] = 0x185fc0cull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185fc14ull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185fc7c; }
    g_ld32_u(c, 0x6268u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x587a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[30] = 0x185fc30ull; f_184c1fc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x587a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[30] = 0x185fc48ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x185fc54ull; f_18702e4(c);
    if (c->x[19] == 0) { goto L_185fd60; }
    g_ldst_s(c, 0x1a80fbau);
    g_ldp64_d(c, 0x254d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185fc84; }
    g_st64_u(c, 0x11au);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185fc94;
L_185fc7c:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_185fd98;
L_185fc84:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x185fc90ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_185fc94:;
    g_ldst_s(c, 0x1a80fb9u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185fcb8; }
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185fcc8;
L_185fcb8:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x185fcc4ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_185fcc8:;
    g_ldst_s(c, 0x1a80fb8u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185fcec; }
    g_st64_u(c, 0x118u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185fcfc;
L_185fcec:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x185fcf8ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_185fcfc:;
    g_ldst_s(c, 0x1a80fb7u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185fd20; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185fd30;
L_185fd20:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x185fd2cull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_185fd30:;
    g_ldst_s(c, 0x1a80fb5u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185fd54; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185fd60;
L_185fd54:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x185fd60ull; f_1861fb0(c);
L_185fd60:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1b908u);
    g_ld64_u(c, 0x1c129u);
    g_st64_u(c, 0x109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_185fd84; }
    g_ld8_u(c, 0x12288u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_185fdf0; }
L_185fd84:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185fd94ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_185fd98:;
    c->x[23] = (uint32_t)(0u | 0u);
L_185fd9c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x185fdacu);
    if ((uint32_t)c->x[23] == 0) { goto L_185fdc4; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x185fdc0ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_185fdc4:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x185fdccull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_185fdf0:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_185fd9c;
}
void f_185fdf8(Cpu *c) {
    FN_ENTER(0x185fdf8ull);
L_185fdf8:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0xf6u);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x33u);
    c->x[30] = 0x185fe40ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[28] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef9cu);
    g_addi64(c, 0x28395u);
    if ((uint32_t)c->x[8] == 0) { goto L_185fe90; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x185fe6cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_185fe90; }
    g_ld64_u(c, 0x4b8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_185fea8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_185fe90:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_185fec0; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_185fec0; }
    g_ld64_u(c, 0x915u);
    goto L_185fec4;
L_185fea8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x185fec0ull; f_183dde0(c);
L_185fec0:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_185fec4:;
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x185fed4u);
    g_ld16_u(c, 0x6288u);
    g_ldst_s(c, 0x1a807a8u);
    g_addsub_is(c, 0xfc91fu);
    if (COND_HI(c)) { goto L_185fefc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x80u);
    g_ldst_s(c, 0x1a403a8u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x5c7a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    goto L_185ff20;
L_185fefc:;
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x5c7a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1a403a8u);
    c->x[30] = 0x185ff14ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x587a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
L_185ff20:;
    c->x[30] = 0x185ff24ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x185ff2cull; f_1848498(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_185ffb8; }
    g_ld32_u(c, 0x6268u);
    g_ld64_u(c, 0xbbcu);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x587a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[30] = 0x185ff4cull; f_184c1fc(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x587a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[30] = 0x185ff64ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x185ff70ull; f_18702e4(c);
    g_ld64_r(c, 8, 0x25fc1e0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x782u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x185ff90u);
    if (c->x[19] == 0) { goto L_18600d4; }
    g_ldst_s(c, 0x1a80fbau);
    g_ldp64_d(c, 0x254d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185ffc0; }
    g_st64_u(c, 0x11au);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_185ffd0;
L_185ffb8:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_186010c;
L_185ffc0:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x185ffccull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_185ffd0:;
    g_ldst_s(c, 0x1a80fb9u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_185fff4; }
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_1860004;
L_185fff4:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x1860000ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_1860004:;
    g_ldst_s(c, 0x1a80fb8u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1860028; }
    g_st64_u(c, 0x118u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_1860038;
L_1860028:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x1860034ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_1860038:;
    g_ldst_s(c, 0x1a80fb7u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_186005c; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_186006c;
L_186005c:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x1860068ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_186006c:;
    g_ldst_s(c, 0x1a80fb6u);
    g_ld64_u(c, 0xfb7u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1860094; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_18600a4;
L_1860094:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x18600a0ull; f_1861fb0(c);
    g_ld64_u(c, 0x4a68u);
L_18600a4:;
    g_ldst_s(c, 0x1a80fb7u);
    g_ld64_u(c, 0x4e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18600c8; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4a68u);
    goto L_18600d4;
L_18600c8:;
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x18600d4ull; f_1861fb0(c);
L_18600d4:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1b908u);
    g_ld64_u(c, 0x1c529u);
    g_st64_u(c, 0x509u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18600f8; }
    g_ld8_u(c, 0x12288u);
    if (((c->x[8] >> 4) & 1) != 0) { goto L_1860164; }
L_18600f8:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1860108ull; f_1858980(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_186010c:;
    c->x[23] = (uint32_t)(0u | 0u);
L_1860110:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1860120u);
    if ((uint32_t)c->x[23] == 0) { goto L_1860138; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1860134ull; f_1858980(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1860138:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1860140ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_1860164:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_1860110;
}
void f_186016c(Cpu *c) {
    FN_ENTER(0x186016cull);
L_186016c:;
    g_ldp64_d(c, 0x50509u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_186018c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2028u);
    goto L_18601bc;
L_186018c:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x529u);
    g_st64_u(c, 0xc28u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff8000u) | ((((uint32_t)c->x[10] & 0xffff80ffu) | (ROR32((uint32_t)c->x[9], 24) & 0x7f00u)) & 0x7fffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_CC(c)) { goto L_18601f0; }
L_18601bc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x18601e0ull; f_1840d80(c);
    c->x[30] = 0x18601e4ull; f_1840390(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_18601f0:;
    g_ld64_r(c, 9, 0x25fc370u);
    g_ldst_x(c, 0x73a123u);
    if (c->x[3] == 0) { goto L_186020c; }
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    TAIL_CALL(rt_br(c, 3));
L_186020c:;
    return;
}
void f_1860210(Cpu *c) {
    FN_ENTER(0x1860210ull);
L_1860210:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1860224ull; f_1870c80(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1860234(Cpu *c) {
    FN_ENTER(0x1860234ull);
L_1860234:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1860248ull; f_1870c80(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1860258(Cpu *c) {
    FN_ENTER(0x1860258ull);
L_1860258:;
    c->x[0] = (uint32_t)(0x13u);
    return;
}
void f_1860260(Cpu *c) {
    FN_ENTER(0x1860260ull);
L_1860260:;
    c->x[0] = 0x1cf09d9ull;
    return;
}
void f_186026c(Cpu *c) {
    FN_ENTER(0x186026cull);
L_186026c:;
    return;
}
void f_1860270(Cpu *c) {
    FN_ENTER(0x1860270ull);
L_1860270:;
    c->x[0] = 0x1cf09ecull;
    return;
}
void f_186027c(Cpu *c) {
    FN_ENTER(0x186027cull);
L_186027c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = 0x1cf09ecull;
    g_mov64(c, 0x33u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18602cc; }
    c->x[0] = 0x1cf08e8ull;
    g_mov64(c, 0x261u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18602cc; }
    c->x[0] = 0x1cf067aull;
    g_mov64(c, 0x261u);
    hle_strcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_18602d0;
L_18602cc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18602d0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18602dc(Cpu *c) {
    FN_ENTER(0x18602dcull);
L_18602dc:;
    return;
}
void f_18602e0(Cpu *c) {
    FN_ENTER(0x18602e0ull);
L_18602e0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18602e8(Cpu *c) {
    FN_ENTER(0x18602e8ull);
L_18602e8:;
    return;
}
void f_18602ec(Cpu *c) {
    FN_ENTER(0x18602ecull);
L_18602ec:;
    return;
}
void f_18602f0(Cpu *c) {
    FN_ENTER(0x18602f0ull);
L_18602f0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18602f8(Cpu *c) {
    FN_ENTER(0x18602f8ull);
L_18602f8:;
    c->x[0] = 0x1cf09fbull;
    return;
}
void f_1860304(Cpu *c) {
    FN_ENTER(0x1860304ull);
L_1860304:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = 0x1cf09fbull;
    g_mov64(c, 0x33u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1860354; }
    c->x[0] = 0x1cf08e8ull;
    g_mov64(c, 0x261u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1860354; }
    c->x[0] = 0x1cf067aull;
    g_mov64(c, 0x261u);
    hle_strcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_1860358;
L_1860354:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1860358:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1860364(Cpu *c) {
    FN_ENTER(0x1860364ull);
L_1860364:;
    return;
}
void f_1860368(Cpu *c) {
    FN_ENTER(0x1860368ull);
L_1860368:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1860370(Cpu *c) {
    FN_ENTER(0x1860370ull);
L_1860370:;
    return;
}
void f_1860374(Cpu *c) {
    FN_ENTER(0x1860374ull);
L_1860374:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_186037c(Cpu *c) {
    FN_ENTER(0x186037cull);
L_186037c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1860390ull; f_1870c80(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18603a0(Cpu *c) {
    FN_ENTER(0x18603a0ull);
L_18603a0:;
    return;
}
void f_18603a4(Cpu *c) {
    FN_ENTER(0x18603a4ull);
L_18603a4:;
    return;
}
void f_18603a8(Cpu *c) {
    FN_ENTER(0x18603a8ull);
L_18603a8:;
    return;
}
void f_18603ac(Cpu *c) {
    FN_ENTER(0x18603acull);
L_18603ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xfd08u);
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_186045c; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_18603fc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1860400; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1860404;
L_18603fc:;
    c->excl_addr = ~0ull;
L_1860400:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1860404:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1860438; }
L_1860408:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1860428; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_186042c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1860430;
L_1860428:;
    c->excl_addr = ~0ull;
L_186042c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1860430:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1860408; }
L_1860438:;
    if ((uint32_t)c->x[9] != 0) { goto L_1860458; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1860458; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1860458u);
L_1860458:;
    g_st64_u(c, 0x3a7fu);
L_186045c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_184de90(c));
}
void f_186046c(Cpu *c) {
    FN_ENTER(0x186046cull);
L_186046c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1860480ull; f_1870c80(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1860490(Cpu *c) {
    FN_ENTER(0x1860490ull);
L_1860490:;
    return;
}
void f_1860494(Cpu *c) {
    FN_ENTER(0x1860494ull);
L_1860494:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xfd08u);
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1860544; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_18604e4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_18604e8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_18604ec;
L_18604e4:;
    c->excl_addr = ~0ull;
L_18604e8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_18604ec:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1860520; }
L_18604f0:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1860510; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1860514; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1860518;
L_1860510:;
    c->excl_addr = ~0ull;
L_1860514:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1860518:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_18604f0; }
L_1860520:;
    if ((uint32_t)c->x[9] != 0) { goto L_1860540; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1860540; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1860540u);
L_1860540:;
    g_st64_u(c, 0x3a7fu);
L_1860544:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x186054cull; f_184de90(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186055c(Cpu *c) {
    FN_ENTER(0x186055cull);
L_186055c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x1860574ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_18605d4; }
    c->x[1] = 0x1cf0854ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x186058cull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1860598ull; f_184dcf4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18605a0ull; f_18418cc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x627fu);
    g_st64_u(c, 0x2a7fu);
    g_st32_u(c, 0x4a68u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_st8_u(c, 0x1627fu);
    g_st64_u(c, 0x327fu);
    g_st32_u(c, 0x6a7fu);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_u(c, 0x17108u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3a7fu);
    g_st64_u(c, 0x268u);
L_18605d4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18605e8(Cpu *c) {
    FN_ENTER(0x18605e8ull);
L_18605e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18605fcull; f_1870c80(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_186060c(Cpu *c) {
    FN_ENTER(0x186060cull);
L_186060c:;
    return;
}
void f_1860610(Cpu *c) {
    FN_ENTER(0x1860610ull);
L_1860610:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xfd08u);
    g_ld64_u(c, 0x3a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_18606c0; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1860660; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1860664; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1860668;
L_1860660:;
    c->excl_addr = ~0ull;
L_1860664:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1860668:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_186069c; }
L_186066c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_186068c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1860690; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1860694;
L_186068c:;
    c->excl_addr = ~0ull;
L_1860690:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1860694:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_186066c; }
L_186069c:;
    if ((uint32_t)c->x[9] != 0) { goto L_18606bc; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_18606bc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18606bcu);
L_18606bc:;
    g_st64_u(c, 0x3a7fu);
L_18606c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18606c8ull; f_184de90(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18606d8(Cpu *c) {
    FN_ENTER(0x18606d8ull);
L_18606d8:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x18606f0ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1860750; }
    c->x[1] = 0x1cf0854ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1860708ull; f_18416c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1860714ull; f_184dcf4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x186071cull; f_18418cc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x627fu);
    g_st64_u(c, 0x2a7fu);
    g_st32_u(c, 0x4a68u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_st8_u(c, 0x1627fu);
    g_st64_u(c, 0x327fu);
    g_st32_u(c, 0x6a7fu);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_u(c, 0x1ad08u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3a7fu);
    g_st64_u(c, 0x268u);
L_1860750:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
