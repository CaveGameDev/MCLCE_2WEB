// [chunk] net_18766b4.c (net): guest 0x18766b4..0x1889780, 500 functions, was main_109.c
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
void f_182ba38(Cpu *c);
void f_18360c0(Cpu *c);
void f_183c6d4(Cpu *c);
void f_183c718(Cpu *c);
void f_183cfdc(Cpu *c);
void f_183d37c(Cpu *c);
void f_183d4d8(Cpu *c);
void f_183d4e0(Cpu *c);
void f_183d574(Cpu *c);
void f_183d588(Cpu *c);
void f_183dd8c(Cpu *c);
void f_183dde0(Cpu *c);
void f_183e548(Cpu *c);
void f_183e58c(Cpu *c);
void f_183f9e8(Cpu *c);
void f_183fad4(Cpu *c);
void f_183fdec(Cpu *c);
void f_1840a68(Cpu *c);
void f_1840d80(Cpu *c);
void f_1841128(Cpu *c);
void f_18413b4(Cpu *c);
void f_18415f8(Cpu *c);
void f_18416c0(Cpu *c);
void f_18417d0(Cpu *c);
void f_18418cc(Cpu *c);
void f_184195c(Cpu *c);
void f_1841c44(Cpu *c);
void f_184206c(Cpu *c);
void f_184404c(Cpu *c);
void f_1844218(Cpu *c);
void f_18442a8(Cpu *c);
void f_18470c8(Cpu *c);
void f_18470cc(Cpu *c);
void f_184715c(Cpu *c);
void f_18496b8(Cpu *c);
void f_1849768(Cpu *c);
void f_1849784(Cpu *c);
void f_18499d4(Cpu *c);
void f_184b52c(Cpu *c);
void f_184b538(Cpu *c);
void f_184b854(Cpu *c);
void f_184c1d4(Cpu *c);
void f_184c1fc(Cpu *c);
void f_184c4f8(Cpu *c);
void f_184c57c(Cpu *c);
void f_184cf20(Cpu *c);
void f_184d4f4(Cpu *c);
void f_184dcd0(Cpu *c);
void f_1850fc4(Cpu *c);
void f_1851394(Cpu *c);
void f_1851bb4(Cpu *c);
void f_1851c44(Cpu *c);
void f_1851d10(Cpu *c);
void f_1851d24(Cpu *c);
void f_1856a98(Cpu *c);
void f_1857054(Cpu *c);
void f_1858644(Cpu *c);
void f_185878c(Cpu *c);
void f_1858980(Cpu *c);
void f_1859468(Cpu *c);
void f_1859470(Cpu *c);
void f_18594c8(Cpu *c);
void f_18594f0(Cpu *c);
void f_1859538(Cpu *c);
void f_18595b8(Cpu *c);
void f_18595cc(Cpu *c);
void f_185adc0(Cpu *c);
void f_185b18c(Cpu *c);
void f_185b548(Cpu *c);
void f_185c400(Cpu *c);
void f_185c708(Cpu *c);
void f_185ce84(Cpu *c);
void f_185cea0(Cpu *c);
void f_18603ac(Cpu *c);
void f_18608ac(Cpu *c);
void f_1860aec(Cpu *c);
void f_18617fc(Cpu *c);
void f_1861bac(Cpu *c);
void f_1861cbc(Cpu *c);
void f_186f274(Cpu *c);
void f_186f290(Cpu *c);
void f_186f29c(Cpu *c);
void f_186f498(Cpu *c);
void f_1870268(Cpu *c);
void f_18702e4(Cpu *c);
void f_1870468(Cpu *c);
void f_1870694(Cpu *c);
void f_1870c80(Cpu *c);
void f_1873a4c(Cpu *c);
void f_1873ee4(Cpu *c);
void f_1873ef0(Cpu *c);
void f_18754e8(Cpu *c);
void f_187564c(Cpu *c);
void f_1875c30(Cpu *c);
void f_1875ef8(Cpu *c);
void f_1875f6c(Cpu *c);
void f_1875fd0(Cpu *c);
void f_1875fec(Cpu *c);
void f_18766b4(Cpu *c);
void f_1876e38(Cpu *c);
void f_1876efc(Cpu *c);
void f_1877328(Cpu *c);
void f_18774dc(Cpu *c);
void f_1877690(Cpu *c);
void f_1877868(Cpu *c);
void f_1877a30(Cpu *c);
void f_1877c08(Cpu *c);
void f_1877f34(Cpu *c);
void f_187811c(Cpu *c);
void f_1878208(Cpu *c);
void f_1878424(Cpu *c);
void f_18785e8(Cpu *c);
void f_1878808(Cpu *c);
void f_18789ec(Cpu *c);
void f_1878bc8(Cpu *c);
void f_1878da4(Cpu *c);
void f_1878f80(Cpu *c);
void f_1879150(Cpu *c);
void f_1879304(Cpu *c);
void f_18794b8(Cpu *c);
void f_18796a8(Cpu *c);
void f_1879874(Cpu *c);
void f_1879a8c(Cpu *c);
void f_1879c88(Cpu *c);
void f_1879e7c(Cpu *c);
void f_187a058(Cpu *c);
void f_187a49c(Cpu *c);
void f_187a67c(Cpu *c);
void f_187a7d4(Cpu *c);
void f_187a900(Cpu *c);
void f_187aac0(Cpu *c);
void f_187ac74(Cpu *c);
void f_187bb1c(Cpu *c);
void f_187bc78(Cpu *c);
void f_187bdb8(Cpu *c);
void f_187be50(Cpu *c);
void f_187bf84(Cpu *c);
void f_187c320(Cpu *c);
void f_187c430(Cpu *c);
void f_187c6a0(Cpu *c);
void f_187cb40(Cpu *c);
void f_187cf84(Cpu *c);
void f_187d2c4(Cpu *c);
void f_187d47c(Cpu *c);
void f_187d564(Cpu *c);
void f_187d7a4(Cpu *c);
void f_187d89c(Cpu *c);
void f_187da74(Cpu *c);
void f_187df30(Cpu *c);
void f_187e2dc(Cpu *c);
void f_187e774(Cpu *c);
void f_187e8ac(Cpu *c);
void f_187ea2c(Cpu *c);
void f_187ecfc(Cpu *c);
void f_187ee34(Cpu *c);
void f_187f054(Cpu *c);
void f_187f190(Cpu *c);
void f_187f48c(Cpu *c);
void f_187f698(Cpu *c);
void f_187f900(Cpu *c);
void f_187fc50(Cpu *c);
void f_188057c(Cpu *c);
void f_18807ec(Cpu *c);
void f_1880be4(Cpu *c);
void f_1881208(Cpu *c);
void f_18815c0(Cpu *c);
void f_18815fc(Cpu *c);
void f_188160c(Cpu *c);
void f_18816a8(Cpu *c);
void f_18816e4(Cpu *c);
void f_188175c(Cpu *c);
void f_18817c4(Cpu *c);
void f_18817f0(Cpu *c);
void f_188180c(Cpu *c);
void f_188183c(Cpu *c);
void f_1881870(Cpu *c);
void f_1881900(Cpu *c);
void f_188196c(Cpu *c);
void f_1881978(Cpu *c);
void f_1881990(Cpu *c);
void f_1881994(Cpu *c);
void f_18819e4(Cpu *c);
void f_1881b1c(Cpu *c);
void f_1881de4(Cpu *c);
void f_1881e50(Cpu *c);
void f_1881e68(Cpu *c);
void f_1881f2c(Cpu *c);
void f_1881f94(Cpu *c);
void f_1881f9c(Cpu *c);
void f_1883264(Cpu *c);
void f_188327c(Cpu *c);
void f_1884184(Cpu *c);
void f_188419c(Cpu *c);
void f_1884228(Cpu *c);
void f_18842a0(Cpu *c);
void f_18843b0(Cpu *c);
void f_1884c04(Cpu *c);
void f_1884ce8(Cpu *c);
void f_1884d28(Cpu *c);
void f_1884d5c(Cpu *c);
void f_1884dbc(Cpu *c);
void f_1885338(Cpu *c);
void f_1885430(Cpu *c);
void f_1885678(Cpu *c);
void f_1885714(Cpu *c);
void f_1885738(Cpu *c);
void f_18858cc(Cpu *c);
void f_18858fc(Cpu *c);
void f_1885980(Cpu *c);
void f_18859a0(Cpu *c);
void f_18859c4(Cpu *c);
void f_18859d4(Cpu *c);
void f_18859e4(Cpu *c);
void f_1885b84(Cpu *c);
void f_1885d20(Cpu *c);
void f_1885d2c(Cpu *c);
void f_1885de4(Cpu *c);
void f_1885ea4(Cpu *c);
void f_188661c(Cpu *c);
void f_1886850(Cpu *c);
void f_188689c(Cpu *c);
void f_1886934(Cpu *c);
void f_1886a3c(Cpu *c);
void f_1886a48(Cpu *c);
void f_1886a4c(Cpu *c);
void f_1886a50(Cpu *c);
void f_1886a54(Cpu *c);
void f_1886a5c(Cpu *c);
void f_1886c84(Cpu *c);
void f_1886d74(Cpu *c);
void f_1886d8c(Cpu *c);
void f_1886da0(Cpu *c);
void f_1886db4(Cpu *c);
void f_1886db8(Cpu *c);
void f_1886e24(Cpu *c);
void f_1886e98(Cpu *c);
void f_1886ef4(Cpu *c);
void f_1886f6c(Cpu *c);
void f_18871b4(Cpu *c);
void f_1887210(Cpu *c);
void f_188726c(Cpu *c);
void f_18873c8(Cpu *c);
void f_18873d8(Cpu *c);
void f_18873fc(Cpu *c);
void f_1887424(Cpu *c);
void f_1887448(Cpu *c);
void f_18874a4(Cpu *c);
void f_18874dc(Cpu *c);
void f_1887814(Cpu *c);
void f_1887844(Cpu *c);
void f_188793c(Cpu *c);
void f_1887a24(Cpu *c);
void f_1887b34(Cpu *c);
void f_1887b3c(Cpu *c);
void f_1887bfc(Cpu *c);
void f_1887d68(Cpu *c);
void f_1887de0(Cpu *c);
void f_1887dfc(Cpu *c);
void f_18891fc(Cpu *c);
void f_1889378(Cpu *c);
void f_1889594(Cpu *c);
void f_18897e4(Cpu *c);
void f_188ab8c(Cpu *c);
void f_1890420(Cpu *c);
void f_1898448(Cpu *c);
void f_18bdedc(Cpu *c);
void f_18bdf00(Cpu *c);
void f_18bdf38(Cpu *c);
void f_18bdf5c(Cpu *c);
void f_18f6910(Cpu *c);
void f_18f6970(Cpu *c);
void f_18f69d4(Cpu *c);
void f_18f6a20(Cpu *c);
void f_18f6a3c(Cpu *c);
void f_18f6be0(Cpu *c);
void f_18f6d20(Cpu *c);
void f_18f6e3c(Cpu *c);
void f_18f6f7c(Cpu *c);
void f_18fabcc(Cpu *c);
void f_18fac6c(Cpu *c);
void f_1900948(Cpu *c);
void f_190099c(Cpu *c);
void f_1900b90(Cpu *c);
void f_1900b94(Cpu *c);
void f_1900d08(Cpu *c);
void f_1900e08(Cpu *c);
void f_1900e48(Cpu *c);
void f_1900eb8(Cpu *c);
void f_1900ec0(Cpu *c);
void f_1900eec(Cpu *c);
void f_1900ef4(Cpu *c);
void f_19015e0(Cpu *c);
void f_19016e0(Cpu *c);
void f_1901788(Cpu *c);
void f_1943f58(Cpu *c);
void f_1943f60(Cpu *c);
void f_1944090(Cpu *c);
void f_19441e0(Cpu *c);
void f_1944274(Cpu *c);
void f_194429c(Cpu *c);
void f_19442a4(Cpu *c);
void f_194fd34(Cpu *c);
void f_19532e0(Cpu *c);
void f_1955c64(Cpu *c);
void f_1956450(Cpu *c);
void f_1956630(Cpu *c);
void f_1957458(Cpu *c);
void f_1958200(Cpu *c);
void f_195952c(Cpu *c);
void f_19595ec(Cpu *c);
void f_1961688(Cpu *c);
void f_1961918(Cpu *c);
void f_1961938(Cpu *c);
void f_1961988(Cpu *c);
void f_19619f0(Cpu *c);
void f_1961a3c(Cpu *c);
void f_1961ae0(Cpu *c);
void f_199173c(Cpu *c);
void f_199244c(Cpu *c);
void f_1992480(Cpu *c);
void f_19935d8(Cpu *c);
void f_1993648(Cpu *c);
void f_19937b8(Cpu *c);
void f_1994038(Cpu *c);
void f_1994048(Cpu *c);
void f_1994058(Cpu *c);
void f_19940c8(Cpu *c);
void f_1994af8(Cpu *c);
void f_1994b18(Cpu *c);
void f_1994c68(Cpu *c);
void f_18766b4(Cpu *c) {
    FN_ENTER(0x18766b4ull);
L_18766b4:;
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384c08u);
    TAIL_CALL(f_18418cc(c));
}
void f_18766c8(Cpu *c) {
    FN_ENTER(0x18766c8ull);
L_18766c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18766dcull; f_18603ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18766ec(Cpu *c) {
    FN_ENTER(0x18766ecull);
L_18766ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x1876700ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1876724; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1876714ull; f_1858644(c);
    g_ld64_r(c, 8, 0x25fc788u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
L_1876724:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1876734(Cpu *c) {
    FN_ENTER(0x1876734ull);
L_1876734:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1876748ull; f_18603ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1876758(Cpu *c) {
    FN_ENTER(0x1876758ull);
L_1876758:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x187676cull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1876790; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1876780ull; f_1858644(c);
    g_ld64_r(c, 8, 0x25fc790u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
L_1876790:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18767a0(Cpu *c) {
    FN_ENTER(0x18767a0ull);
L_18767a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18767b4ull; f_1870c80(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18767c4(Cpu *c) {
    FN_ENTER(0x18767c4ull);
L_18767c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc7c8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x884c08u);
    c->x[30] = 0x18767e8ull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fc7c0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x504c08u);
    c->x[30] = 0x1876800ull; f_184b854(c);
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e68u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18418cc(c));
}
void f_1876820(Cpu *c) {
    FN_ENTER(0x1876820ull);
L_1876820:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc7c8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x884c08u);
    c->x[30] = 0x1876844ull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fc7c0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x504c08u);
    c->x[30] = 0x187685cull; f_184b854(c);
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x384c08u);
    c->x[30] = 0x1876874ull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1876884(Cpu *c) {
    FN_ENTER(0x1876884ull);
L_1876884:;
    g_addi64(c, 0x88001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18417d0(c));
}
void f_1876890(Cpu *c) {
    FN_ENTER(0x1876890ull);
L_1876890:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x384c08u);
    c->x[30] = 0x18768b4ull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18768c4(Cpu *c) {
    FN_ENTER(0x18768c4ull);
L_18768c4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0xa88u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_1876938; }
    g_ldp64_d(c, 0x152a8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa9fu);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1876938; }
L_1876910:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b6u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1876924u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187692cull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1876910; }
L_1876938:;
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1876958; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_18769f4;
L_1876958:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x135u);
    g_ld8_u(c, 0x52au);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | ((((uint32_t)c->x[21] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    g_st64_u(c, 0xe68u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xff000000u) | ((((uint32_t)c->x[21] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0x0u) | ((((uint32_t)c->x[21] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    if ((uint32_t)c->x[21] == 0) { goto L_18769f4; }
    c->x[22] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x3d6d6u);
    g_ld64_u(c, 0x17d08u);
    g_addi64(c, 0x10117u);
L_18769a4:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x18769bcu);
    g_ld64_u(c, 0x7f8u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x18769c8ull; f_183e548(c);
    g_stp64_d(c, 0x50317u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_st64_u(c, 0x414u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x280u);
    g_st64_u(c, 0xa88u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18769a4; }
L_18769f4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1876a0c(Cpu *c) {
    FN_ENTER(0x1876a0cull);
L_1876a0c:;
    return;
}
void f_1876a10(Cpu *c) {
    FN_ENTER(0x1876a10ull);
L_1876a10:;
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
    c->x[30] = 0x1876a48ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1876a5cu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1876a64ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1876a6cull; f_1870c80(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1876a74ull; f_1851d24(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1876a88(Cpu *c) {
    FN_ENTER(0x1876a88ull);
L_1876a88:;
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
    if (COND_NE(c)) { goto L_1876b00; }
    c->x[0] = (uint64_t)(0x1f00000000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffffffff0000ull) | 0xffe8ull);
    c->x[30] = 0x1876ac8ull; f_1841128(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1876b00; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[22] = (uint64_t)(0ull | 0x1fffffffe0ull);
    g_ldst_s(c, 0x84e88u);
    g_ld64_r(c, 8, 0x25fc828u);
    g_addi64(c, 0x10117u);
L_1876ae8:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1876af4ull; f_1870268(c);
    g_addi64(c, 0x206d6u);
    g_ldst_s(c, 0x204e97u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1876ae8; }
L_1876b00:;
    g_ld64_u(c, 0x2a8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x1876b0cull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1876b78; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[12] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1d96bu);
    g_ld64_u(c, 0x4158cu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40269u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x1018cu);
    goto L_1876b48;
L_1876b40:;
    g_ld64_u(c, 0xa60u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_1876b48:;
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 5));
    if (c->x[13] == 0) { goto L_1876b6c; }
    g_st64_u(c, 0x1abu);
    g_ld8_u(c, 0x412eu);
    g_st8_u(c, 0x61aeu);
    g_ld64_u(c, 0x52eu);
    g_st64_u(c, 0x9aeu);
    g_ld64_u(c, 0x12eu);
    g_stp64_d(c, 0x135ccu);
L_1876b6c:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1876b40; }
L_1876b78:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1876b8c(Cpu *c) {
    FN_ENTER(0x1876b8cull);
L_1876b8c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1876c0c; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1876c04; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1876bc4u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1876c00; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1876bd8:;
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1876becu);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1876bd8; }
L_1876c00:;
    g_ld64_u(c, 0xa60u);
L_1876c04:;
    c->x[30] = 0x1876c08ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1876c0c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1876c1c(Cpu *c) {
    FN_ENTER(0x1876c1cull);
L_1876c1c:;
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
void f_1876c44(Cpu *c) {
    FN_ENTER(0x1876c44ull);
L_1876c44:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1876c4c(Cpu *c) {
    FN_ENTER(0x1876c4cull);
L_1876c4c:;
    g_st64_u(c, 0x401u);
    return;
}
void f_1876c54(Cpu *c) {
    FN_ENTER(0x1876c54ull);
L_1876c54:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x40dd09u);
    g_ld8_u(c, 0x410au);
    g_ldst_s(c, 0x1f0010au);
    g_ld64_u(c, 0x50au);
    g_stp64_d(c, 0xf92149u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1876cdc; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_1876cdc; }
    g_ld8_u(c, 0x410bu);
    g_st8_u(c, 0x614bu);
    g_ld64_u(c, 0x50bu);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10bu);
    g_st64_u(c, 0x54bu);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_1876cdc; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_1876cac:;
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
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1876cac; }
L_1876cdc:;
    return;
}
void f_1876ce0(Cpu *c) {
    FN_ENTER(0x1876ce0ull);
L_1876ce0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc830u);
    g_ld64_r(c, 1, 0x25fc7a0u);
    g_st32_u(c, 0x83fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x28u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[19] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x41c00u);
    g_ld64_u(c, 0xa673u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1876d24ull; f_100019c(c);
    g_ld64_r(c, 20, 0x25fc798u);
    c->x[1] = (uint32_t)(0u | 0x20000000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1876d3cull; f_183d37c(c);
    g_ld64_r(c, 21, 0x25fc1d0u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1876d54ull; f_100019c(c);
    c->x[20] = 0x2e808f0ull;
    c->x[1] = (uint32_t)(0u | 0x20000000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1876d6cull; f_183d37c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1876d7cull; f_100019c(c);
    g_ld64_r(c, 19, 0x25fc840u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1876d8cull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fc820u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1876da8ull; f_1870268(c);
    g_ld64_r(c, 8, 0x25fc828u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x38260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe74u);
    c->x[30] = 0x1876dc4ull; f_1870268(c);
    g_ld8_u(c, 0x14268u);
    g_st8_u(c, 0xc268u);
    g_st64_u(c, 0x1e74u);
    g_ldp64_d(c, 0x114d28u);
    g_st64_u(c, 0xa7fu);
    g_stp64_d(c, 0x94d28u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1876decull; f_1851bb4(c);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1876e10; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1876e10u);
L_1876e10:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x42400u);
    g_ld64_u(c, 0x42021u);
    g_ld64_u(c, 0xa442u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1876e38(Cpu *c) {
    FN_ENTER(0x1876e38ull);
L_1876e38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc850u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xf8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1876e60ull; f_18418cc(c);
    g_addi64(c, 0xe0260u);
    c->x[30] = 0x1876e68ull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fc858u);
    g_ld64_u(c, 0x6661u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xc0260u);
    g_st64_u(c, 0x5a68u);
    c->x[30] = 0x1876e84ull; f_1860aec(c);
    g_ld64_u(c, 0x4a60u);
    if (c->x[0] == 0) { goto L_1876ea0; }
    g_ld64_u(c, 0x4e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1876e9c; }
    g_st64_u(c, 0x4e60u);
L_1876e9c:;
    c->x[30] = 0x1876ea0ull; f_183e58c(c);
L_1876ea0:;
    g_ld64_u(c, 0x3a60u);
    if (c->x[0] == 0) { goto L_1876ebc; }
    g_ld64_u(c, 0x3e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1876eb8; }
    g_st64_u(c, 0x3e60u);
L_1876eb8:;
    c->x[30] = 0x1876ebcull; f_183e58c(c);
L_1876ebc:;
    g_ld64_u(c, 0x2a60u);
    if (c->x[0] == 0) { goto L_1876eec; }
    g_ld64_u(c, 0x2e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1876ee8; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2e68u);
L_1876ee8:;
    c->x[30] = 0x1876eecull; f_183e58c(c);
L_1876eec:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18766b4(c));
}
void f_1876efc(Cpu *c) {
    FN_ENTER(0x1876efcull);
L_1876efc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc860u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xbe68u);
    if (c->x[8] == 0) { goto L_1876f64; }
    g_ldp64_d(c, 0x5b4c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x168274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xbe7fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1876f64; }
L_1876f50:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1876f58ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1876f50; }
L_1876f64:;
    g_ld64_u(c, 0xb268u);
    if (c->x[8] == 0) { goto L_1876fbc; }
    g_ldp64_d(c, 0x554e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x150275u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xb27fu);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_1876fbc; }
L_1876f94:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x696u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1876fa8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1876fb0ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1876f94; }
L_1876fbc:;
    g_addi64(c, 0x138260u);
    c->x[30] = 0x1876fc4ull; f_18418cc(c);
    g_ld64_u(c, 0x9668u);
    if (c->x[8] == 0) { goto L_1877008; }
    g_ldp64_d(c, 0x474c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x118274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x967fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1877008; }
L_1876ff4:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1876ffcull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1876ff4; }
L_1877008:;
    g_addi64(c, 0x10260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1876e38(c));
}
void f_187701c(Cpu *c) {
    FN_ENTER(0x187701cull);
L_187701c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x47a2u);
    c->x[30] = 0x1877038ull; f_1878bc8(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1877048(Cpu *c) {
    FN_ENTER(0x1877048ull);
L_1877048:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187705cull; f_1873a4c(c);
    g_ld64_r(c, 8, 0x25fc868u);
    g_addi64(c, 0x118274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4427fu);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1877080ull; f_1858644(c);
    g_ld64_r(c, 8, 0x25fc870u);
    g_st64_u(c, 0xca7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8e68u);
    c->x[1] = (uint32_t)(0x6du);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1859468(c));
}
void f_18770a8(Cpu *c) {
    FN_ENTER(0x18770a8ull);
L_18770a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc868u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld8_u(c, 0x44268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18770dc; }
    g_addi64(c, 0x118261u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18770dcull; f_186f290(c);
L_18770dc:;
    g_addi64(c, 0x118260u);
    c->x[30] = 0x18770e4ull; f_18603ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1873ef0(c));
}
void f_18770f4(Cpu *c) {
    FN_ENTER(0x18770f4ull);
L_18770f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc868u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld8_u(c, 0x44268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877128; }
    g_addi64(c, 0x118261u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1877128ull; f_186f290(c);
L_1877128:;
    g_addi64(c, 0x118260u);
    c->x[30] = 0x1877130ull; f_18603ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1877138ull; f_1873ef0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1877148(Cpu *c) {
    FN_ENTER(0x1877148ull);
L_1877148:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1877160ull; f_186f29c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_18772c8; }
    g_ld8_u(c, 0x44268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18772c8; }
    g_addi64(c, 0x118261u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187717cull; f_186f274(c);
    c->x[0] = (uint32_t)(0x108u);
    c->x[30] = 0x1877184ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1877210; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1877194ull; f_1875ef8(c);
    g_st8_u(c, 0x122bfu);
    g_ld64_r(c, 8, 0x25fc850u);
    g_stp64_d(c, 0x1557ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x32bfu);
    g_stp64_d(c, 0x1d57ffu);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x42bfu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0xc82a8u);
    g_addi64(c, 0xd82a0u);
    g_st64_u(c, 0x52bfu);
    g_st8_u(c, 0x2e2bfu);
    g_stp64_d(c, 0x2557ffu);
    g_ld64_u(c, 0x43d29u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x62a8u);
    g_st64_u(c, 0x5aa9u);
    g_stp64_d(c, 0x3357ffu);
    c->x[30] = 0x18771e8ull; f_183d4d8(c);
    g_addi64(c, 0xe02a0u);
    c->x[30] = 0x18771f0ull; f_18415f8(c);
    g_addi64(c, 0xf82a0u);
    c->x[30] = 0x18771f8ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc880u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2a8u);
    c->x[30] = 0x1877210ull; f_187be50(c);
L_1877210:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187721cull; f_1873ee4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1877234; }
    if (c->x[21] == 0) { goto L_1877234; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1877234u);
L_1877234:;
    c->x[0] = (uint32_t)(0xa8u);
    c->x[30] = 0x187723cull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_187729c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187724cull; f_1875ef8(c);
    g_ld64_r(c, 8, 0x25fc888u);
    g_st8_u(c, 0x122bfu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x502a0u);
    g_st64_u(c, 0x2a8u);
    c->x[30] = 0x1877268ull; f_18415f8(c);
    g_addi64(c, 0x902a0u);
    g_stp64_d(c, 0x1957ffu);
    g_stp64_d(c, 0x1d57ffu);
    g_stp64_d(c, 0x2157ffu);
    c->x[30] = 0x187727cull; f_183d4d8(c);
    g_addi64(c, 0x982a0u);
    c->x[30] = 0x1877284ull; f_183d4d8(c);
    g_ld64_r(c, 8, 0x25fc890u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2a8u);
    c->x[30] = 0x187729cull; f_187d7a4(c);
L_187729c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18772a8ull; f_1873ee4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18772c0; }
    if (c->x[21] == 0) { goto L_18772c0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18772c0u);
L_18772c0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x44268u);
L_18772c8:;
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18772dc(Cpu *c) {
    FN_ENTER(0x18772dcull);
L_18772dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18772f0ull; f_186f498(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_187730c; }
    g_ld8_u(c, 0x44268u);
    if ((uint32_t)c->x[8] == 0) { goto L_187730c; }
    g_addi64(c, 0x118261u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187730cull; f_186f290(c);
L_187730c:;
    g_st8_u(c, 0x4427fu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1877320(Cpu *c) {
    FN_ENTER(0x1877320ull);
L_1877320:;
    g_addi64(c, 0x118000u);
    TAIL_CALL(f_1877328(c));
}
void f_1877328(Cpu *c) {
    FN_ENTER(0x1877328ull);
L_1877328:;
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
    c->x[30] = 0x1877358ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_18773a8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1877384ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18773a8; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18773c0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_18773a8:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_18773d8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18773d8; }
    g_ld64_u(c, 0x917u);
    goto L_18773dc;
L_18773c0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18773d8ull; f_183dde0(c);
L_18773d8:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_18773dc:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18773ecu);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18773fcull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877408ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1877468; }
    c->x[1] = (uint32_t)(0x28u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1877418ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1877424ull; f_187a49c(c);
    if (c->x[19] == 0) { goto L_1877434; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1877434ull; f_18594f0(c);
L_1877434:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x45129u);
    g_st64_u(c, 0x9d09u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877470; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187745cull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1877470; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1877488;
L_1877468:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1877484;
L_1877470:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877480ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1877484:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1877488:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1877498u);
    if ((uint32_t)c->x[22] == 0) { goto L_18774b0; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18774acull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18774b0:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18774b8ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18774d4(Cpu *c) {
    FN_ENTER(0x18774d4ull);
L_18774d4:;
    g_addi64(c, 0x118000u);
    TAIL_CALL(f_18774dc(c));
}
void f_18774dc(Cpu *c) {
    FN_ENTER(0x18774dcull);
L_18774dc:;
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
    c->x[30] = 0x187750cull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_187755c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1877538ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_187755c; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1877574; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_187755c:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_187758c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_187758c; }
    g_ld64_u(c, 0x917u);
    goto L_1877590;
L_1877574:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187758cull; f_183dde0(c);
L_187758c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1877590:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18775a0u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18775b0ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18775bcull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_187761c; }
    c->x[1] = (uint32_t)(0x26u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18775ccull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18775d8ull; f_187a67c(c);
    if (c->x[19] == 0) { goto L_18775e8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18775e8ull; f_18594f0(c);
L_18775e8:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x45529u);
    g_st64_u(c, 0x9509u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877624; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1877610ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1877624; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_187763c;
L_187761c:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1877638;
L_1877624:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877634ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1877638:;
    c->x[22] = (uint32_t)(0u | 0u);
L_187763c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x187764cu);
    if ((uint32_t)c->x[22] == 0) { goto L_1877664; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877660ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1877664:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x187766cull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1877688(Cpu *c) {
    FN_ENTER(0x1877688ull);
L_1877688:;
    g_addi64(c, 0x118000u);
    TAIL_CALL(f_1877690(c));
}
void f_1877690(Cpu *c) {
    FN_ENTER(0x1877690ull);
L_1877690:;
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
    c->x[30] = 0x18776c0ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877710; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18776ecull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877710; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1877728; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_1877710:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1877740; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1877740; }
    g_ld64_u(c, 0x917u);
    goto L_1877744;
L_1877728:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1877740ull; f_183dde0(c);
L_1877740:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1877744:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1877754u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1877764ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877770ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18777d0; }
    c->x[1] = (uint32_t)(0x27u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1877780ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x187778cull; f_187aac0(c);
    if (c->x[19] == 0) { goto L_187779c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187779cull; f_18594f0(c);
L_187779c:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x45929u);
    g_st64_u(c, 0x9909u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18777d8; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18777c4ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18777d8; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_18777f0;
L_18777d0:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18777ec;
L_18777d8:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18777e8ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18777ec:;
    c->x[22] = (uint32_t)(0u | 0u);
L_18777f0:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1877800u);
    if ((uint32_t)c->x[22] == 0) { goto L_1877818; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877814ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1877818:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1877820ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_187783c(Cpu *c) {
    FN_ENTER(0x187783cull);
L_187783c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x47a2u);
    c->x[30] = 0x1877858ull; f_1877868(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1877868(Cpu *c) {
    FN_ENTER(0x1877868ull);
L_1877868:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1877894ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_addi64(c, 0x282f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_18778e4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18778c0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18778e4; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18778fc; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_18778e4:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1877914; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1877914; }
    g_ld64_u(c, 0x916u);
    goto L_1877918;
L_18778fc:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1877914ull; f_183dde0(c);
L_1877914:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1877918:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1877928u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1877938ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877944ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1877998; }
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1877954ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1877964ull; f_184c1fc(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x45d29u);
    g_st64_u(c, 0x109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18779a0; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187798cull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18779a0; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_18779b8;
L_1877998:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18779b4;
L_18779a0:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18779b0ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18779b4:;
    c->x[23] = (uint32_t)(0u | 0u);
L_18779b8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18779c8u);
    if ((uint32_t)c->x[23] == 0) { goto L_18779e0; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18779dcull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18779e0:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18779e8ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1877a04(Cpu *c) {
    FN_ENTER(0x1877a04ull);
L_1877a04:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x47a2u);
    c->x[30] = 0x1877a20ull; f_1877a30(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1877a30(Cpu *c) {
    FN_ENTER(0x1877a30ull);
L_1877a30:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1877a5cull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_addi64(c, 0x282f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877aac; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1877a88ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877aac; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1877ac4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_1877aac:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1877adc; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1877adc; }
    g_ld64_u(c, 0x916u);
    goto L_1877ae0;
L_1877ac4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1877adcull; f_183dde0(c);
L_1877adc:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1877ae0:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1877af0u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1877b00ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877b0cull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1877b60; }
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x1877b1cull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1877b2cull; f_184c1fc(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x46129u);
    g_st64_u(c, 0x509u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877b68; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1877b54ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1877b68; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_1877b80;
L_1877b60:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1877b7c;
L_1877b68:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877b78ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1877b7c:;
    c->x[23] = (uint32_t)(0u | 0u);
L_1877b80:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1877b90u);
    if ((uint32_t)c->x[23] == 0) { goto L_1877ba8; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877ba4ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1877ba8:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1877bb0ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1877bcc(Cpu *c) {
    FN_ENTER(0x1877bccull);
L_1877bcc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] + 0x1u);
    g_ldst_s(c, 0x1fc0ba2u);
    g_addi64(c, 0x47a2u);
    g_stp32_d(c, 0x37c88u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x43e3u);
    g_addi64(c, 0x83e4u);
    c->x[30] = 0x1877bf8ull; f_1877c08(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1877c08(Cpu *c) {
    FN_ENTER(0x1877c08ull);
L_1877c08:;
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
    c->x[30] = 0x1877c40ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877c90; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1877c6cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877c90; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1877ca8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_1877c90:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_1877cc0; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1877cc0; }
    g_ld64_u(c, 0x918u);
    goto L_1877cc4;
L_1877ca8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1877cc0ull; f_183dde0(c);
L_1877cc0:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1877cc4:;
    g_ldst_s(c, 0x78df08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1877cd4u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1877ce4ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877cf0ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1877d64; }
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x1877d00ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1877d10ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1877d20ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1877d30ull; f_184c1fc(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x46529u);
    g_st64_u(c, 0x1d09u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877d6c; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1877d58ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1877d6c; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1877d84;
L_1877d64:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1877d80;
L_1877d6c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877d7cull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1877d80:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1877d84:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1877d94u);
    if ((uint32_t)c->x[22] == 0) { goto L_1877dac; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877da8ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1877dac:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1877db4ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1877dd4(Cpu *c) {
    FN_ENTER(0x1877dd4ull);
L_1877dd4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1ec0ba2u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1877e0cull; f_1857054(c);
    g_ldp64_d(c, 0x57d28u);
    g_addi64(c, 0x42a1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1877e2c; }
    g_ld32_u(c, 0x2au);
    g_ldst_s(c, 0x4490au);
    g_st64_u(c, 0xbe8u);
    goto L_1877e38;
L_1877e2c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1877e34ull; f_1857054(c);
    g_ldp64_d(c, 0x57d28u);
L_1877e38:;
    g_addi64(c, 0x82a1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1877e54; }
    g_ld32_u(c, 0x2au);
    g_ldst_s(c, 0x4490au);
    g_st64_u(c, 0xbe8u);
    goto L_1877e60;
L_1877e54:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1877e5cull; f_1857054(c);
    g_ldp64_d(c, 0x57d28u);
L_1877e60:;
    g_addi64(c, 0xc2a1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1877e7c; }
    g_ld32_u(c, 0x2au);
    g_ldst_s(c, 0x4490au);
    g_st64_u(c, 0xbe8u);
    goto L_1877e88;
L_1877e7c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1877e84ull; f_1857054(c);
    g_ldp64_d(c, 0x57d28u);
L_1877e88:;
    g_addi64(c, 0x102a1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1877ea4; }
    g_ld32_u(c, 0x2au);
    g_ldst_s(c, 0x4490au);
    g_st64_u(c, 0xbe8u);
    goto L_1877eb0;
L_1877ea4:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1877eacull; f_1857054(c);
    g_ldp64_d(c, 0x57d28u);
L_1877eb0:;
    g_addi64(c, 0x142a1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1877ecc; }
    g_ld32_u(c, 0x29u);
    g_ldst_s(c, 0x44909u);
    g_st64_u(c, 0xbe8u);
    goto L_1877ed4;
L_1877ecc:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1877ed4ull; f_1857054(c);
L_1877ed4:;
    g_addi64(c, 0x118280u);
    g_addi64(c, 0x147a2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1877ee8ull; f_1877f34(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1877f1c; }
    g_ld64_u(c, 0xbe8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1877f18; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xbe8u);
L_1877f18:;
    c->x[30] = 0x1877f1cull; f_183e58c(c);
L_1877f1c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1877f34(Cpu *c) {
    FN_ENTER(0x1877f34ull);
L_1877f34:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1877f64ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28316u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877fb4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1877f90ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1877fb4; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1877fcc; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_1877fb4:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1877fe4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1877fe4; }
    g_ld64_u(c, 0x916u);
    goto L_1877fe8;
L_1877fcc:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1877fe4ull; f_183dde0(c);
L_1877fe4:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1877fe8:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1877ff8u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1878008ull; f_1859538(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878014ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18780b0; }
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x1878024ull; f_18594c8(c);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1878034ull; f_184c1fc(c);
    g_ldp64_d(c, 0x15528u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[30] = 0x1878054ull; f_184c1fc(c);
    g_ldp64_d(c, 0x156b7u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_187807c; }
L_1878060:;
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1878070ull; f_184c1fc(c);
    g_addi64(c, 0x42f7u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1878060; }
L_187807c:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x46929u);
    g_st64_u(c, 0x2d09u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18780b8; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18780a4ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18780b8; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_18780d0;
L_18780b0:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18780cc;
L_18780b8:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18780c8ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18780cc:;
    c->x[23] = (uint32_t)(0u | 0u);
L_18780d0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18780e0u);
    if ((uint32_t)c->x[23] == 0) { goto L_18780f8; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18780f4ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18780f8:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1878100ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_187811c(Cpu *c) {
    FN_ENTER(0x187811cull);
L_187811c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[21] = (uint32_t)(0x80010000u);
    g_addi64(c, 0x307a8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1dc0ba2u);
    c->x[22] = (uint32_t)((uint32_t)c->x[3] & 0xffu);
    g_ldst_s(c, 0x1d803a3u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xau);
    c->x[30] = 0x1878154ull; f_183dd8c(c);
    g_addsub_is(c, 0xcaadfu);
    if (COND_CC(c)) { goto L_1878188; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1878164ull; f_184d4f4(c);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x243e1u);
    g_st32_u(c, 0x27f5u);
    c->x[30] = 0x1878174ull; f_1840d80(c);
    g_addi64(c, 0x283e1u);
L_1878178:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1878180ull; f_184cf20(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18781f0;
L_1878188:;
    if ((uint32_t)c->x[22] == 0) { goto L_18781d4; }
    g_addsub_is(c, 0xc8adfu);
    if (COND_EQ(c)) { goto L_18781d4; }
    g_ld64_u(c, 0xca88u);
    if (c->x[8] == 0) { goto L_18781d4; }
    g_ldst_s(c, 0x1d01fa9u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0x752fu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GT(c)) { goto L_18781d4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18781b8ull; f_184d4f4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x243e1u);
    g_st32_u(c, 0x27e8u);
    c->x[30] = 0x18781ccull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    __asm__ volatile("" ::: "memory"); goto L_1878178;
L_18781d4:;
    g_ldst_s(c, 0x1d01fa8u);
    g_addi64(c, 0x118280u);
    g_addi64(c, 0x247a2u);
    g_addi64(c, 0x287a3u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0xca88u);
    c->x[30] = 0x18781f0ull; f_1878208(c);
L_18781f0:;
    g_ldp64_d(c, 0x1d7fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1878208(Cpu *c) {
    FN_ENTER(0x1878208ull);
L_1878208:;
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
    c->x[30] = 0x1878238ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878288; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1878264ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878288; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18782a0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_1878288:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_18782b8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18782b8; }
    g_ld64_u(c, 0x917u);
    goto L_18782bc;
L_18782a0:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18782b8ull; f_183dde0(c);
L_18782b8:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_18782bc:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18782ccu);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18782dcull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18782e8ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_187834c; }
    c->x[1] = (uint32_t)(0x22u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18782f8ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1878308ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1878318ull; f_184c1fc(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x46d29u);
    g_st64_u(c, 0x8509u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878354; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1878340ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1878354; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_187836c;
L_187834c:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1878368;
L_1878354:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878364ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1878368:;
    c->x[22] = (uint32_t)(0u | 0u);
L_187836c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x187837cu);
    if ((uint32_t)c->x[22] == 0) { goto L_1878394; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878390ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1878394:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x187839cull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18783b8(Cpu *c) {
    FN_ENTER(0x18783b8ull);
L_18783b8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0xb8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x18783dcull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18783f0; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18783f0ull; f_185c400(c);
L_18783f0:;
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18783fcull; f_184dcd0(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2c1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_187811c(c));
}
void f_187841c(Cpu *c) {
    FN_ENTER(0x187841cull);
L_187841c:;
    g_addi64(c, 0x118000u);
    TAIL_CALL(f_1878424(c));
}
void f_1878424(Cpu *c) {
    FN_ENTER(0x1878424ull);
L_1878424:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1878450ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_addi64(c, 0x282f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_18784a0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x187847cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18784a0; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18784b8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_18784a0:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_18784d0; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18784d0; }
    g_ld64_u(c, 0x916u);
    goto L_18784d4;
L_18784b8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18784d0ull; f_183dde0(c);
L_18784d0:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_18784d4:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18784e4u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18784f4ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878500ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1878550; }
    c->x[1] = (uint32_t)(0x2cu);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1878510ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187851cull; f_187df30(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x47129u);
    g_st64_u(c, 0xad09u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878558; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1878544ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1878558; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_1878570;
L_1878550:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_187856c;
L_1878558:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878568ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_187856c:;
    c->x[23] = (uint32_t)(0u | 0u);
L_1878570:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1878580u);
    if ((uint32_t)c->x[23] == 0) { goto L_1878598; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878594ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1878598:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18785a0ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18785bc(Cpu *c) {
    FN_ENTER(0x18785bcull);
L_18785bc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x47a2u);
    c->x[30] = 0x18785d8ull; f_18785e8(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_18785e8(Cpu *c) {
    FN_ENTER(0x18785e8ull);
L_18785e8:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1878618ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28316u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878668; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1878644ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878668; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1878680; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_1878668:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1878698; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1878698; }
    g_ld64_u(c, 0x916u);
    goto L_187869c;
L_1878680:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1878698ull; f_183dde0(c);
L_1878698:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_187869c:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18786acu);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18786bcull; f_1859538(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18786c8ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1878764; }
    c->x[1] = (uint32_t)(0xbu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18786d8ull; f_18594c8(c);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18786e8ull; f_184c1fc(c);
    g_ld32_u(c, 0xaa8u);
    g_ld32_u(c, 0x2a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[30] = 0x1878708ull; f_184c1fc(c);
    g_ldp64_d(c, 0x156b7u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_1878730; }
L_1878714:;
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1878724ull; f_184c1fc(c);
    g_addi64(c, 0x12f7u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1878714; }
L_1878730:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x47529u);
    g_st64_u(c, 0x2909u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_187876c; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1878758ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_187876c; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_1878784;
L_1878764:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1878780;
L_187876c:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187877cull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1878780:;
    c->x[23] = (uint32_t)(0u | 0u);
L_1878784:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1878794u);
    if ((uint32_t)c->x[23] == 0) { goto L_18787ac; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18787a8ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18787ac:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18787b4ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_18787d0(Cpu *c) {
    FN_ENTER(0x18787d0ull);
L_18787d0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    g_stp64_d(c, 0x37c64u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x47a2u);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x83e4u);
    c->x[30] = 0x18787f8ull; f_1878808(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1878808(Cpu *c) {
    FN_ENTER(0x1878808ull);
L_1878808:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1878844ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[26] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef5au);
    g_addi64(c, 0x28359u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878894; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1878870ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878894; }
    g_ld64_u(c, 0x4b4au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18788ac; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20119u);
L_1878894:;
    g_ld64_u(c, 0x328u);
    if (c->x[8] == 0) { goto L_18788c4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18788c4; }
    g_ld64_u(c, 0x919u);
    goto L_18788c8;
L_18788ac:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18788c4ull; f_183dde0(c);
L_18788c4:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_18788c8:;
    g_ldst_s(c, 0x78df28u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x18788d8u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18788e8ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18788f4ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1878974; }
    c->x[1] = (uint32_t)(0x9u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1878904ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1878914ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1878924ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1878934ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1878940ull; f_18702e4(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x47929u);
    g_st64_u(c, 0x2109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_187897c; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1878968ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_187897c; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1878994;
L_1878974:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1878990;
L_187897c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187898cull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1878990:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1878994:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x18789a4u);
    if ((uint32_t)c->x[22] == 0) { goto L_18789bc; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18789b8ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18789bc:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18789c4ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_18789e4(Cpu *c) {
    FN_ENTER(0x18789e4ull);
L_18789e4:;
    g_addi64(c, 0x118000u);
    TAIL_CALL(f_18789ec(c));
}
void f_18789ec(Cpu *c) {
    FN_ENTER(0x18789ecull);
L_18789ec:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1878a1cull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878a6c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1878a48ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878a6c; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1878a84; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_1878a6c:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1878a9c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1878a9c; }
    g_ld64_u(c, 0x917u);
    goto L_1878aa0;
L_1878a84:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1878a9cull; f_183dde0(c);
L_1878a9c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1878aa0:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1878ab0u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1878ac0ull; f_1859538(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878accull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1878b5c; }
    c->x[1] = (uint32_t)(0xdu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1878adcull; f_18594c8(c);
    g_ld64_u(c, 0xac8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[30] = 0x1878af4ull; f_184c1fc(c);
    g_ld64_u(c, 0x6d8u);
    goto L_1878b10;
L_1878afc:;
    g_addi64(c, 0x10301u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1878b0cull; f_184c1fc(c);
    g_ld64_u(c, 0x718u);
L_1878b10:;
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1878afc; }
    if (c->x[19] == 0) { goto L_1878b28; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1878b28ull; f_18594f0(c);
L_1878b28:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x47d29u);
    g_st64_u(c, 0x3109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878b64; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1878b50ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1878b64; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1878b7c;
L_1878b5c:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1878b78;
L_1878b64:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878b74ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1878b78:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1878b7c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1878b8cu);
    if ((uint32_t)c->x[22] == 0) { goto L_1878ba4; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878ba0ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1878ba4:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1878bacull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1878bc8(Cpu *c) {
    FN_ENTER(0x1878bc8ull);
L_1878bc8:;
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
    c->x[30] = 0x1878bf8ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878c48; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1878c24ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878c48; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1878c60; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_1878c48:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1878c78; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1878c78; }
    g_ld64_u(c, 0x917u);
    goto L_1878c7c;
L_1878c60:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1878c78ull; f_183dde0(c);
L_1878c78:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1878c7c:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1878c8cu);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1878c9cull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878ca8ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1878d0c; }
    c->x[1] = (uint32_t)(0x29u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1878cb8ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1878cc8ull; f_184c1fc(c);
    if (c->x[19] == 0) { goto L_1878cd8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1878cd8ull; f_18594f0(c);
L_1878cd8:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x48129u);
    g_st64_u(c, 0xa109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878d14; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1878d00ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1878d14; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1878d2c;
L_1878d0c:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1878d28;
L_1878d14:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878d24ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1878d28:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1878d2c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1878d3cu);
    if ((uint32_t)c->x[22] == 0) { goto L_1878d54; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878d50ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1878d54:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1878d5cull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1878d78(Cpu *c) {
    FN_ENTER(0x1878d78ull);
L_1878d78:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x47a2u);
    c->x[30] = 0x1878d94ull; f_1878da4(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1878da4(Cpu *c) {
    FN_ENTER(0x1878da4ull);
L_1878da4:;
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
    c->x[30] = 0x1878dd4ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878e24; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1878e00ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878e24; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1878e3c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_1878e24:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1878e54; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1878e54; }
    g_ld64_u(c, 0x917u);
    goto L_1878e58;
L_1878e3c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1878e54ull; f_183dde0(c);
L_1878e54:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1878e58:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1878e68u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1878e78ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878e84ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1878ee8; }
    c->x[1] = (uint32_t)(0x31u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1878e94ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1878ea4ull; f_184c1fc(c);
    if (c->x[19] == 0) { goto L_1878eb4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1878eb4ull; f_18594f0(c);
L_1878eb4:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x48529u);
    g_st64_u(c, 0xc109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1878ef0; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1878edcull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1878ef0; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1878f08;
L_1878ee8:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1878f04;
L_1878ef0:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878f00ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1878f04:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1878f08:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1878f18u);
    if ((uint32_t)c->x[22] == 0) { goto L_1878f30; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1878f2cull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1878f30:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1878f38ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1878f54(Cpu *c) {
    FN_ENTER(0x1878f54ull);
L_1878f54:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e2u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x1878f70ull; f_1878f80(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1878f80(Cpu *c) {
    FN_ENTER(0x1878f80ull);
L_1878f80:;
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
    c->x[30] = 0x1878fb8ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879008; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1878fe4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879008; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1879020; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_1879008:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_1879038; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1879038; }
    g_ld64_u(c, 0x918u);
    goto L_187903c;
L_1879020:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1879038ull; f_183dde0(c);
L_1879038:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_187903c:;
    g_ldst_s(c, 0x78df08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x187904cu);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x187905cull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879068ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18790d8; }
    c->x[1] = (uint32_t)(0x32u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1879078ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1879088ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1879094ull; f_185cea0(c);
    if (c->x[19] == 0) { goto L_18790a4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18790a4ull; f_18594f0(c);
L_18790a4:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x48929u);
    g_st64_u(c, 0xc509u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18790e0; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18790ccull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18790e0; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_18790f8;
L_18790d8:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18790f4;
L_18790e0:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18790f0ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18790f4:;
    c->x[22] = (uint32_t)(0u | 0u);
L_18790f8:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1879108u);
    if ((uint32_t)c->x[22] == 0) { goto L_1879120; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187911cull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879120:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1879128ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1879148(Cpu *c) {
    FN_ENTER(0x1879148ull);
L_1879148:;
    g_addi64(c, 0x118000u);
    TAIL_CALL(f_1879150(c));
}
void f_1879150(Cpu *c) {
    FN_ENTER(0x1879150ull);
L_1879150:;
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
    c->x[30] = 0x1879180ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_18791d0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18791acull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18791d0; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18791e8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_18791d0:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1879200; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1879200; }
    g_ld64_u(c, 0x917u);
    goto L_1879204;
L_18791e8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1879200ull; f_183dde0(c);
L_1879200:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1879204:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1879214u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1879224ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879230ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1879290; }
    c->x[1] = (uint32_t)(0x33u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1879240ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x187924cull; f_187a7d4(c);
    if (c->x[19] == 0) { goto L_187925c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187925cull; f_18594f0(c);
L_187925c:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x48d29u);
    g_st64_u(c, 0xc909u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879298; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1879284ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1879298; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_18792b0;
L_1879290:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18792ac;
L_1879298:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18792a8ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18792ac:;
    c->x[22] = (uint32_t)(0u | 0u);
L_18792b0:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18792c0u);
    if ((uint32_t)c->x[22] == 0) { goto L_18792d8; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18792d4ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18792d8:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18792e0ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18792fc(Cpu *c) {
    FN_ENTER(0x18792fcull);
L_18792fc:;
    g_addi64(c, 0x118000u);
    TAIL_CALL(f_1879304(c));
}
void f_1879304(Cpu *c) {
    FN_ENTER(0x1879304ull);
L_1879304:;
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
    c->x[30] = 0x1879334ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879384; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1879360ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879384; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_187939c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_1879384:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_18793b4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18793b4; }
    g_ld64_u(c, 0x917u);
    goto L_18793b8;
L_187939c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18793b4ull; f_183dde0(c);
L_18793b4:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_18793b8:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18793c8u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18793d8ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18793e4ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1879444; }
    c->x[1] = (uint32_t)(0x34u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18793f4ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1879400ull; f_187d564(c);
    if (c->x[19] == 0) { goto L_1879410; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1879410ull; f_18594f0(c);
L_1879410:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x49129u);
    g_st64_u(c, 0xcd09u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_187944c; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1879438ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_187944c; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1879464;
L_1879444:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1879460;
L_187944c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187945cull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879460:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1879464:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1879474u);
    if ((uint32_t)c->x[22] == 0) { goto L_187948c; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879488ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_187948c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1879494ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18794b0(Cpu *c) {
    FN_ENTER(0x18794b0ull);
L_18794b0:;
    g_addi64(c, 0x118000u);
    TAIL_CALL(f_18794b8(c));
}
void f_18794b8(Cpu *c) {
    FN_ENTER(0x18794b8ull);
L_18794b8:;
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
    g_mov64(c, 0x75u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18794f0ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879540; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x187951cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879540; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1879558; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_1879540:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_1879570; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1879570; }
    g_ld64_u(c, 0x918u);
    goto L_1879574;
L_1879558:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1879570ull; f_183dde0(c);
L_1879570:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1879574:;
    g_ldst_s(c, 0x78df08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1879584u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1879594ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18795a0ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_187960c; }
    c->x[1] = (uint32_t)(0x11u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18795b0ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18795bcull; f_187d89c(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18795c8ull; f_18702e4(c);
    if (c->x[19] == 0) { goto L_18795d8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18795d8ull; f_18594f0(c);
L_18795d8:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x49529u);
    g_st64_u(c, 0x4109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879614; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1879600ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1879614; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_187962c;
L_187960c:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1879628;
L_1879614:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879624ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879628:;
    c->x[22] = (uint32_t)(0u | 0u);
L_187962c:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x187963cu);
    if ((uint32_t)c->x[22] == 0) { goto L_1879654; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879650ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879654:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x187965cull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_187967c(Cpu *c) {
    FN_ENTER(0x187967cull);
L_187967c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x47a2u);
    c->x[30] = 0x1879698ull; f_18796a8(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_18796a8(Cpu *c) {
    FN_ENTER(0x18796a8ull);
L_18796a8:;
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
    c->x[30] = 0x18796e0ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879730; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x187970cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879730; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1879748; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_1879730:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_1879760; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1879760; }
    g_ld64_u(c, 0x918u);
    goto L_1879764;
L_1879748:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1879760ull; f_183dde0(c);
L_1879760:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1879764:;
    g_ldst_s(c, 0x78df08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1879774u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1879784ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879790ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18797fc; }
    c->x[1] = (uint32_t)(0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18797a0ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18797b0ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18797bcull; f_18702e4(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18797c8ull; f_18702e4(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x49929u);
    g_st64_u(c, 0x4909u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879804; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18797f0ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1879804; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_187981c;
L_18797fc:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1879818;
L_1879804:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879814ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879818:;
    c->x[22] = (uint32_t)(0u | 0u);
L_187981c:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x187982cu);
    if ((uint32_t)c->x[22] == 0) { goto L_1879844; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879840ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879844:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x187984cull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_187986c(Cpu *c) {
    FN_ENTER(0x187986cull);
L_187986c:;
    g_addi64(c, 0x118000u);
    TAIL_CALL(f_1879874(c));
}
void f_1879874(Cpu *c) {
    FN_ENTER(0x1879874ull);
L_1879874:;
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
    c->x[30] = 0x18798a4ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_18798f4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18798d0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18798f4; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_187990c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_18798f4:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1879924; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1879924; }
    g_ld64_u(c, 0x917u);
    goto L_1879928;
L_187990c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1879924ull; f_183dde0(c);
L_1879924:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1879928:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1879938u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1879948ull; f_1859538(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879954ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18799e4; }
    c->x[1] = (uint32_t)(0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1879964ull; f_18594c8(c);
    g_ld64_u(c, 0xac8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[30] = 0x187997cull; f_184c1fc(c);
    g_ld64_u(c, 0x6d8u);
    goto L_1879998;
L_1879984:;
    g_addi64(c, 0x10301u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1879994ull; f_184c1fc(c);
    g_ld64_u(c, 0x718u);
L_1879998:;
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1879984; }
    if (c->x[19] == 0) { goto L_18799b0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18799b0ull; f_18594f0(c);
L_18799b0:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x49d29u);
    g_st64_u(c, 0x4d09u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18799ec; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18799d8ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18799ec; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1879a04;
L_18799e4:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1879a00;
L_18799ec:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18799fcull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879a00:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1879a04:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1879a14u);
    if ((uint32_t)c->x[22] == 0) { goto L_1879a2c; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879a28ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879a2c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1879a34ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1879a50(Cpu *c) {
    FN_ENTER(0x1879a50ull);
L_1879a50:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x47a3u);
    g_mov64(c, 0x82u);
    g_ldst_s(c, 0x1fc03a9u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x1879a7cull; f_1879a8c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1879a8c(Cpu *c) {
    FN_ENTER(0x1879a8cull);
L_1879a8c:;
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
    c->x[30] = 0x1879ac4ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879b14; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1879af0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879b14; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1879b2c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_1879b14:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_1879b44; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1879b44; }
    g_ld64_u(c, 0x918u);
    goto L_1879b48;
L_1879b2c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1879b44ull; f_183dde0(c);
L_1879b44:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1879b48:;
    g_ldst_s(c, 0x78df08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1879b58u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1879b68ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879b74ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1879be0; }
    c->x[1] = (uint32_t)(0x15u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1879b84ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1879b90ull; f_184c4f8(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1879b9cull; f_185cea0(c);
    if (c->x[19] == 0) { goto L_1879bac; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1879bacull; f_18594f0(c);
L_1879bac:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x4a129u);
    g_st64_u(c, 0x5109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879be8; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1879bd4ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1879be8; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1879c00;
L_1879be0:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1879bfc;
L_1879be8:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879bf8ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879bfc:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1879c00:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1879c10u);
    if ((uint32_t)c->x[22] == 0) { goto L_1879c28; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879c24ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879c28:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1879c30ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1879c50(Cpu *c) {
    FN_ENTER(0x1879c50ull);
L_1879c50:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x68u);
    g_st64_u(c, 0x7e2u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x82u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x1879c78ull; f_1879c88(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1879c88(Cpu *c) {
    FN_ENTER(0x1879c88ull);
L_1879c88:;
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
    c->x[30] = 0x1879cc0ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879d10; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1879cecull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879d10; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1879d28; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_1879d10:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_1879d40; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1879d40; }
    g_ld64_u(c, 0x918u);
    goto L_1879d44;
L_1879d28:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1879d40ull; f_183dde0(c);
L_1879d40:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1879d44:;
    g_ldst_s(c, 0x78df08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1879d54u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1879d64ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879d70ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1879de0; }
    c->x[1] = (uint32_t)(0x16u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1879d80ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1879d90ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1879d9cull; f_185cea0(c);
    if (c->x[19] == 0) { goto L_1879dac; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1879dacull; f_18594f0(c);
L_1879dac:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x4a529u);
    g_st64_u(c, 0x5509u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879de8; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1879dd4ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1879de8; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1879e00;
L_1879de0:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1879dfc;
L_1879de8:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879df8ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879dfc:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1879e00:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1879e10u);
    if ((uint32_t)c->x[22] == 0) { goto L_1879e28; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879e24ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879e28:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1879e30ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1879e50(Cpu *c) {
    FN_ENTER(0x1879e50ull);
L_1879e50:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x47a2u);
    c->x[30] = 0x1879e6cull; f_1879e7c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1879e7c(Cpu *c) {
    FN_ENTER(0x1879e7cull);
L_1879e7c:;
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
    c->x[30] = 0x1879eacull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879efc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1879ed8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879efc; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1879f14; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_1879efc:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1879f2c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1879f2c; }
    g_ld64_u(c, 0x917u);
    goto L_1879f30;
L_1879f14:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1879f2cull; f_183dde0(c);
L_1879f2c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1879f30:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1879f40u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1879f50ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879f5cull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1879fc0; }
    c->x[1] = (uint32_t)(0x24u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1879f6cull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1879f7cull; f_184c1fc(c);
    if (c->x[19] == 0) { goto L_1879f8c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1879f8cull; f_18594f0(c);
L_1879f8c:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x4a929u);
    g_st64_u(c, 0x8d09u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1879fc8; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1879fb4ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1879fc8; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1879fe0;
L_1879fc0:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1879fdc;
L_1879fc8:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1879fd8ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1879fdc:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1879fe0:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1879ff0u);
    if ((uint32_t)c->x[22] == 0) { goto L_187a008; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187a004ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_187a008:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x187a010ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_187a02c(Cpu *c) {
    FN_ENTER(0x187a02cull);
L_187a02c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba2u);
    g_addi64(c, 0x118000u);
    g_addi64(c, 0x47a2u);
    c->x[30] = 0x187a048ull; f_187a058(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_187a058(Cpu *c) {
    FN_ENTER(0x187a058ull);
L_187a058:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x187a084ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_addi64(c, 0x282f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_187a0d4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x187a0b0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_187a0d4; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_187a0ec; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20116u);
L_187a0d4:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_187a104; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_187a104; }
    g_ld64_u(c, 0x916u);
    goto L_187a108;
L_187a0ec:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187a104ull; f_183dde0(c);
L_187a104:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_187a108:;
    g_ldst_s(c, 0x78dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x187a118u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x187a128ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187a134ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_187a188; }
    c->x[1] = (uint32_t)(0x25u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x187a144ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187a154ull; f_184c1fc(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44d08u);
    g_ld64_u(c, 0x4ad29u);
    g_st64_u(c, 0x9109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_187a190; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187a17cull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_187a190; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_187a1a8;
L_187a188:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_187a1a4;
L_187a190:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187a1a0ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_187a1a4:;
    c->x[23] = (uint32_t)(0u | 0u);
L_187a1a8:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x187a1b8u);
    if ((uint32_t)c->x[23] == 0) { goto L_187a1d0; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187a1ccull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_187a1d0:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x187a1d8ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_187a1f4(Cpu *c) {
    FN_ENTER(0x187a1f4ull);
L_187a1f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[19] == 0) { goto L_187a24c; }
    g_ld64_r(c, 8, 0x25fc960u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_187a24c; }
    g_ldst_s(c, 0x1fc0bb3u);
    g_ld64_r(c, 8, 0x25fc968u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 8, 0x187a240u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 18) & 0x3fffu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffc00000000000ull) | (((c->x[0] & 0xffffc000ffffffffull) | (ROR64(c->x[8], 32) & 0x3fff00000000ull)) & 0x3fffffffffffull));
L_187a24c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_187a258(Cpu *c) {
    FN_ENTER(0x187a258ull);
L_187a258:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x1668u);
    c->x[9] = (uint64_t)(0ull | 0x3ffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_HI(c)) { goto L_187a2cc; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[19] == 0) { goto L_187a2c0; }
    g_ld64_r(c, 9, 0x25fc960u);
    g_ld8_u(c, 0x129u);
    if ((uint32_t)c->x[9] == 0) { goto L_187a2c0; }
    g_ldst_s(c, 0x1fc0bb3u);
    g_ld64_r(c, 8, 0x25fc968u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    rt_blr(c, 8, 0x187a2b4u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 18) & 0x3fffu);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffc00000000000ull) | (((c->x[8] & 0xffffc000ffffffffull) | (ROR64(c->x[9], 32) & 0x3fff00000000ull)) & 0x3fffffffffffull));
L_187a2c0:;
    g_addsub_rs(c, 0x1cd1fu);
    g_csel(c, 0x7e60u);
    goto L_187a2d0;
L_187a2cc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_187a2d0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_187a2dc(Cpu *c) {
    FN_ENTER(0x187a2dcull);
L_187a2dc:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x5bf7u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187a2fcull; f_184206c(c);
    if (c->x[0] == 0) { goto L_187a440; }
    g_ld64_r(c, 21, 0x25fc968u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { goto L_187a32c; }
    c->x[0] = (uint32_t)(0xd8u);
    c->x[30] = 0x187a318ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_187a328; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x187a328ull; f_184715c(c);
L_187a328:;
    g_st64_u(c, 0x2b4u);
L_187a32c:;
    g_addi64(c, 0x703e0u);
    c->x[30] = 0x187a334ull; f_1849768(c);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x383eau);
    g_ld64_u(c, 0x77108u);
    g_ld64_u(c, 0x7d129u);
    g_addi64(c, 0x10114u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x8148u);
    g_addi64(c, 0x10137u);
    g_st64_u(c, 0x1ff4u);
    stl32(c, c->x[8], c->x[22]);
    g_st8_u(c, 0x113ffu);
    g_st64_u(c, 0x1ff7u);
    c->x[30] = 0x187a36cull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x383e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187a37cull; f_184b538(c);
    g_addi64(c, 0x703e0u);
    c->x[30] = 0x187a384ull; f_18499d4(c);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8108u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3f4u);
    stl32(c, c->x[8], c->x[22]);
    g_st8_u(c, 0x33ffu);
    g_st64_u(c, 0x3f7u);
    c->x[30] = 0x187a3acull; f_184b538(c);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a3b8ull; f_183f9e8(c);
    g_ldst_s(c, 0x1d81fb4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a3c4ull; f_184206c(c);
    g_mov64(c, 0x2u);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187a3d8ull; f_18470cc(c);
    g_ldst_s(c, 0x1d81fa0u);
    c->x[30] = 0x187a3e0ull; f_183fad4(c);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x3e2u);
    c->x[30] = 0x187a3f0ull; f_1849784(c);
    g_ldp64_d(c, 0x57c48u);
    g_ld64_u(c, 0x17e9u);
    g_ld64_u(c, 0x2b3u);
    g_addi64(c, 0x587a0u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[30] = 0x187a408ull; f_1850fc4(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a414ull; f_18496b8(c);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x187a41cull; f_1851394(c);
    g_ld64_r(c, 8, 0x25fc960u);
    g_addi64(c, 0x3e0u);
    g_st8_u(c, 0x116u);
    c->x[30] = 0x187a430ull; f_184b854(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x187a438ull; f_184b854(c);
    g_addi64(c, 0x703e0u);
    c->x[30] = 0x187a440ull; f_18470c8(c);
L_187a440:;
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x5bf7u);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_187a458(Cpu *c) {
    FN_ENTER(0x187a458ull);
L_187a458:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fc968u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_187a490; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x187a480u);
    g_st64_u(c, 0x27fu);
    g_ld64_r(c, 8, 0x25fc960u);
    g_st8_u(c, 0x11fu);
L_187a490:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_187a49c(Cpu *c) {
    FN_ENTER(0x187a49cull);
L_187a49c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1a676u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[22] == 0) { goto L_187a4cc; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_187a510;
L_187a4cc:;
    g_ld8_u(c, 0x2288u);
    g_st8_u(c, 0x33e8u);
    g_st8_u(c, 0x23ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0xc3e8u);
    g_addi64(c, 0x83e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a4f4ull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x187a510ull; f_184c1fc(c);
L_187a510:;
    g_addi64(c, 0x10281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a51cull; f_187c430(c);
    g_ld64_u(c, 0x9688u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x118297u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x187a538ull; f_184c1fc(c);
    g_ld64_u(c, 0x9298u);
    goto L_187a554;
L_187a540:;
    g_addi64(c, 0x10301u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a550ull; f_184c1fc(c);
    g_ld64_u(c, 0x718u);
L_187a554:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187a540; }
    g_addi64(c, 0x130281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a56cull; f_184c1fc(c);
    g_addi64(c, 0x134281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a57cull; f_184c1fc(c);
    g_addi64(c, 0x138281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a588ull; f_18702e4(c);
    g_addi64(c, 0x148281u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a598ull; f_184c1fc(c);
    g_ld64_u(c, 0xb288u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x150297u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x187a5b4ull; f_184c1fc(c);
    g_ld64_u(c, 0xae98u);
    goto L_187a5cc;
L_187a5bc:;
    g_addi64(c, 0x10301u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a5c8ull; f_187d564(c);
    g_ld64_u(c, 0x718u);
L_187a5cc:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187a5bc; }
    g_ld64_u(c, 0xbe88u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x168297u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x187a5f0ull; f_184c1fc(c);
    g_ld64_u(c, 0xba98u);
    goto L_187a60c;
L_187a5f8:;
    g_addi64(c, 0x10301u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a608ull; f_184c1fc(c);
    g_ld64_u(c, 0x718u);
L_187a60c:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187a5f8; }
    g_addi64(c, 0x180281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a620ull; f_187ac74(c);
    if ((uint32_t)c->x[22] != 0) { goto L_187a664; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187a638ull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x187a658ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187a664ull; f_184c1d4(c);
L_187a664:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187a67c(Cpu *c) {
    FN_ENTER(0x187a67cull);
L_187a67c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1a676u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[22] == 0) { goto L_187a6ac; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_187a6f0;
L_187a6ac:;
    g_ld8_u(c, 0x2288u);
    g_st8_u(c, 0x63e8u);
    g_st8_u(c, 0x53ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x143e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a6d4ull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x13ffu);
    c->x[30] = 0x187a6f0ull; f_184c1fc(c);
L_187a6f0:;
    g_addi64(c, 0x10281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a6fcull; f_187c430(c);
    g_ld64_u(c, 0x9688u);
    g_addi64(c, 0x1c3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x118297u);
    g_st32_u(c, 0x1fe8u);
    c->x[30] = 0x187a718ull; f_184c1fc(c);
    g_ld64_u(c, 0x9298u);
    goto L_187a734;
L_187a720:;
    g_addi64(c, 0x10301u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a730ull; f_184c1fc(c);
    g_ld64_u(c, 0x718u);
L_187a734:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187a720; }
    g_addi64(c, 0x130281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a74cull; f_184c1fc(c);
    g_addi64(c, 0x134281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a75cull; f_184c1fc(c);
    g_addi64(c, 0x138281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a768ull; f_18702e4(c);
    g_addi64(c, 0x148281u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a778ull; f_184c1fc(c);
    if ((uint32_t)c->x[22] != 0) { goto L_187a7bc; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187a790ull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x187a7b0ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187a7bcull; f_184c1d4(c);
L_187a7bc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_187a7d4(Cpu *c) {
    FN_ENTER(0x187a7d4ull);
L_187a7d4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1a676u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[22] == 0) { goto L_187a804; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_187a848;
L_187a804:;
    g_ld8_u(c, 0x2288u);
    g_st8_u(c, 0x63e8u);
    g_st8_u(c, 0x53ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x143e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a82cull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x13ffu);
    c->x[30] = 0x187a848ull; f_184c1fc(c);
L_187a848:;
    g_ld64_u(c, 0x1288u);
    g_addi64(c, 0x1c3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x10297u);
    g_st32_u(c, 0x1fe8u);
    c->x[30] = 0x187a864ull; f_184c1fc(c);
    g_ld64_u(c, 0xe98u);
    goto L_187a880;
L_187a86c:;
    g_addi64(c, 0x10301u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a87cull; f_184c1fc(c);
    g_ld64_u(c, 0x718u);
L_187a880:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187a86c; }
    g_addi64(c, 0x28281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a898ull; f_184c1fc(c);
    g_addi64(c, 0x30281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187a8a4ull; f_187ac74(c);
    if ((uint32_t)c->x[22] != 0) { goto L_187a8e8; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187a8bcull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x187a8dcull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187a8e8ull; f_184c1d4(c);
L_187a8e8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_187a900(Cpu *c) {
    FN_ENTER(0x187a900ull);
L_187a900:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x203fu);
    g_ld8_u(c, 0x1a675u);
    if ((uint32_t)c->x[21] == 0) { goto L_187a940; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x18de98u);
    g_mov64(c, 0x296u);
    g_ldst_s(c, 0x1f0d2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_187aaa4; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_187a9e0;
L_187a940:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x18de88u);
    g_ldst_s(c, 0x1f81e89u);
    g_ld64_u(c, 0xd2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_187a96c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x276u);
    g_ldst_s(c, 0x8c2c8u);
    g_st8_u(c, 0x203fu);
    goto L_187a990;
L_187a96c:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_x(c, 0x1a2128u);
    g_st8_u(c, 0x2028u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x8276u);
    g_st64_u(c, 0xe68u);
L_187a990:;
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_187aaa4; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CC(c)) { goto L_187aa9c; }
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
L_187a9e0:;
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd09u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[24]);
    g_addsub_is(c, 0xed3fu);
    if (COND_HI(c)) { goto L_187aa04; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c8u);
    g_st64_u(c, 0x83fu);
    goto L_187aaa4;
L_187aa04:;
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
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
    g_st64_u(c, 0x828u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x18021u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xe68u);
    c->x[30] = 0x187aa6cull; f_187c6a0(c);
    g_ld8_u(c, 0x2268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_187aaa4; }
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[23]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_187aa9c; }
    g_ld64_u(c, 0xa69u);
    g_ld64_u(c, 0xd29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_187aab8; }
L_187aa9c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c8u);
L_187aaa4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_187aab8:;
    g_st64_u(c, 0x288u);
    __asm__ volatile("" ::: "memory"); goto L_187aaa4;
}
void f_187aac0(Cpu *c) {
    FN_ENTER(0x187aac0ull);
L_187aac0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1a676u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[22] == 0) { goto L_187aaf0; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_187ab34;
L_187aaf0:;
    g_ld8_u(c, 0x2288u);
    g_st8_u(c, 0x63e8u);
    g_st8_u(c, 0x53ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x143e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187ab18ull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x13ffu);
    c->x[30] = 0x187ab34ull; f_184c1fc(c);
L_187ab34:;
    g_addi64(c, 0xc281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187ab44ull; f_184c1fc(c);
    g_ld64_u(c, 0x1288u);
    g_addi64(c, 0x1c3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x10297u);
    g_st32_u(c, 0x1fe8u);
    c->x[30] = 0x187ab60ull; f_184c1fc(c);
    g_ld64_u(c, 0xe98u);
    goto L_187ab7c;
L_187ab68:;
    g_addi64(c, 0x10301u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187ab78ull; f_184c1fc(c);
    g_ld64_u(c, 0x718u);
L_187ab7c:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187ab68; }
    g_addi64(c, 0x28281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187ab94ull; f_184c1fc(c);
    g_addi64(c, 0x2c281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187aba4ull; f_184c1fc(c);
    g_addi64(c, 0x30281u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187abb4ull; f_184c1fc(c);
    g_addi64(c, 0x38281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187abc0ull; f_18702e4(c);
    g_addi64(c, 0x48281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187abccull; f_18702e4(c);
    g_addi64(c, 0x58281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187abd8ull; f_18702e4(c);
    g_addi64(c, 0x68281u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187abe8ull; f_184c1fc(c);
    g_addi64(c, 0x6a281u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187abf8ull; f_184c1fc(c);
    g_addi64(c, 0x70281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187ac04ull; f_187ac74(c);
    if ((uint32_t)c->x[22] != 0) { goto L_187ac48; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187ac1cull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x187ac3cull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187ac48ull; f_184c1d4(c);
L_187ac48:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_187ac60(Cpu *c) {
    FN_ENTER(0x187ac60ull);
L_187ac60:;
    g_ld64_u(c, 0x428u);
    g_st8_u(c, 0x2008u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0xc08u);
    return;
}
void f_187ac74(Cpu *c) {
    FN_ENTER(0x187ac74ull);
L_187ac74:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1a668u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_187acb8; }
    g_addi64(c, 0xc281u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0xd7fddu);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_184c1fc(c));
L_187acb8:;
    g_ld8_u(c, 0x2288u);
    g_ldst_s(c, 0x1ec03a8u);
    g_st8_u(c, 0x63ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x147a8u);
    g_addi64(c, 0x183e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187ace0ull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x187acfcull; f_184c1fc(c);
    g_addi64(c, 0xc281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187ad0cull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187ad20ull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x187ad40ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187ad4cull; f_184c1d4(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_187ad60(Cpu *c) {
    FN_ENTER(0x187ad60ull);
L_187ad60:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc970u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x187ad98ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x187adacu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187adb4ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187adbcull; f_1870c80(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1851d24(c));
}
void f_187add0(Cpu *c) {
    FN_ENTER(0x187add0ull);
L_187add0:;
    return;
}
void f_187add4(Cpu *c) {
    FN_ENTER(0x187add4ull);
L_187add4:;
    return;
}
void f_187add8(Cpu *c) {
    FN_ENTER(0x187add8ull);
L_187add8:;
    return;
}
void f_187addc(Cpu *c) {
    FN_ENTER(0x187addcull);
L_187addc:;
    return;
}
void f_187ade0(Cpu *c) {
    FN_ENTER(0x187ade0ull);
L_187ade0:;
    return;
}
void f_187ade4(Cpu *c) {
    FN_ENTER(0x187ade4ull);
L_187ade4:;
    return;
}
void f_187ade8(Cpu *c) {
    FN_ENTER(0x187ade8ull);
L_187ade8:;
    return;
}
void f_187adec(Cpu *c) {
    FN_ENTER(0x187adecull);
L_187adec:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187ae10ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187ae34; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_187ee34(c));
L_187ae34:;
    g_addi64(c, 0x83f4u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37e94u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x187ae4cull; f_187ee34(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_187aea4; }
    g_ldp64_d(c, 0x37e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_187aea4; }
    g_addi64(c, 0x83f4u);
L_187ae7c:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187ae90u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187ae98ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187ae7c; }
L_187aea4:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187aeb8(Cpu *c) {
    FN_ENTER(0x187aeb8ull);
L_187aeb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187aed4ull; f_185c708(c);
    if (c->x[0] == 0) { goto L_187aefc; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CS(c)) { goto L_187af1c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0x1fu);
    goto L_187af54;
L_187aefc:;
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd29u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CS(c)) { goto L_187af4c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_187af54;
L_187af1c:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92bu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0xau);
L_187af4c:;
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0xe68u);
L_187af54:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_187af60(Cpu *c) {
    FN_ENTER(0x187af60ull);
L_187af60:;
    return;
}
void f_187af64(Cpu *c) {
    FN_ENTER(0x187af64ull);
L_187af64:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187af88ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187afac; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_187f190(c));
L_187afac:;
    g_addi64(c, 0x83f4u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37e94u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x187afc4ull; f_187f190(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_187b01c; }
    g_ldp64_d(c, 0x37e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_187b01c; }
    g_addi64(c, 0x83f4u);
L_187aff4:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187b008u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187b010ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187aff4; }
L_187b01c:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187b030(Cpu *c) {
    FN_ENTER(0x187b030ull);
L_187b030:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187b054ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187b078; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_187f190(c));
L_187b078:;
    g_addi64(c, 0x83f4u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37e94u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x187b090ull; f_187f190(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_187b0e8; }
    g_ldp64_d(c, 0x37e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_187b0e8; }
    g_addi64(c, 0x83f4u);
L_187b0c0:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187b0d4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187b0dcull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187b0c0; }
L_187b0e8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187b0fc(Cpu *c) {
    FN_ENTER(0x187b0fcull);
L_187b0fc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187b120ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187b144; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_187f190(c));
L_187b144:;
    g_addi64(c, 0x83f4u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37e94u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x187b15cull; f_187f190(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_187b1b4; }
    g_ldp64_d(c, 0x37e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_187b1b4; }
    g_addi64(c, 0x83f4u);
L_187b18c:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187b1a0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187b1a8ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187b18c; }
L_187b1b4:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187b1c8(Cpu *c) {
    FN_ENTER(0x187b1c8ull);
L_187b1c8:;
    return;
}
void f_187b1cc(Cpu *c) {
    FN_ENTER(0x187b1ccull);
L_187b1cc:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187b1ecull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187b20c; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_1870468(c));
L_187b20c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x187b214ull; f_18415f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187b220ull; f_1870468(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x187b228ull; f_18418cc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_187b238(Cpu *c) {
    FN_ENTER(0x187b238ull);
L_187b238:;
    return;
}
void f_187b23c(Cpu *c) {
    FN_ENTER(0x187b23cull);
L_187b23c:;
    g_addi64(c, 0x1407ffu);
    g_st64_u(c, 0x8bfcu);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187b260ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187b284; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ld64_u(c, 0x8bfcu);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x1403ffu);
    TAIL_CALL(f_187c6a0(c));
L_187b284:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x83f4u);
    c->x[30] = 0x187b290ull; f_1875ef8(c);
    g_ld64_r(c, 8, 0x25fc850u);
    g_st8_u(c, 0x143ffu);
    g_stp64_d(c, 0x177fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x1f7fffu);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0x37ffu);
    g_st64_u(c, 0x47ffu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0xc8288u);
    g_addi64(c, 0xd8280u);
    g_st64_u(c, 0x57ffu);
    g_st8_u(c, 0x303ffu);
    g_stp64_d(c, 0x277fffu);
    g_ld64_u(c, 0x43d29u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x67e8u);
    g_st64_u(c, 0x5fe9u);
    g_stp64_d(c, 0x357fffu);
    c->x[30] = 0x187b2e4ull; f_183d4d8(c);
    g_addi64(c, 0xe0280u);
    c->x[30] = 0x187b2ecull; f_18415f8(c);
    g_addi64(c, 0xf8280u);
    c->x[30] = 0x187b2f4ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc880u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x187b30cull; f_187be50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187b318ull; f_187c6a0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187b320ull; f_1876e38(c);
    g_ldp64_d(c, 0x4d7fddu);
    g_ld64_u(c, 0x8bfcu);
    g_ldp64_d(c, 0x497e74u);
    g_addi64(c, 0x1403ffu);
    return;
}
void f_187b334(Cpu *c) {
    FN_ENTER(0x187b334ull);
L_187b334:;
    g_addi64(c, 0x1407ffu);
    g_st64_u(c, 0x8bfcu);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187b358ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187b37c; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ld64_u(c, 0x8bfcu);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x1403ffu);
    TAIL_CALL(f_187c6a0(c));
L_187b37c:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x83f4u);
    c->x[30] = 0x187b388ull; f_1875ef8(c);
    g_ld64_r(c, 8, 0x25fc850u);
    g_st8_u(c, 0x143ffu);
    g_stp64_d(c, 0x177fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x1f7fffu);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0x37ffu);
    g_st64_u(c, 0x47ffu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0xc8288u);
    g_addi64(c, 0xd8280u);
    g_st64_u(c, 0x57ffu);
    g_st8_u(c, 0x303ffu);
    g_stp64_d(c, 0x277fffu);
    g_ld64_u(c, 0x43d29u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x67e8u);
    g_st64_u(c, 0x5fe9u);
    g_stp64_d(c, 0x357fffu);
    c->x[30] = 0x187b3dcull; f_183d4d8(c);
    g_addi64(c, 0xe0280u);
    c->x[30] = 0x187b3e4ull; f_18415f8(c);
    g_addi64(c, 0xf8280u);
    c->x[30] = 0x187b3ecull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc880u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x187b404ull; f_187be50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187b410ull; f_187c6a0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187b418ull; f_1876e38(c);
    g_ldp64_d(c, 0x4d7fddu);
    g_ld64_u(c, 0x8bfcu);
    g_ldp64_d(c, 0x497e74u);
    g_addi64(c, 0x1403ffu);
    return;
}
void f_187b42c(Cpu *c) {
    FN_ENTER(0x187b42cull);
L_187b42c:;
    g_addi64(c, 0x1407ffu);
    g_st64_u(c, 0x8bfcu);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187b450ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187b474; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ld64_u(c, 0x8bfcu);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x1403ffu);
    TAIL_CALL(f_187c6a0(c));
L_187b474:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x83f4u);
    c->x[30] = 0x187b480ull; f_1875ef8(c);
    g_ld64_r(c, 8, 0x25fc850u);
    g_st8_u(c, 0x143ffu);
    g_stp64_d(c, 0x177fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x1f7fffu);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0x37ffu);
    g_st64_u(c, 0x47ffu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0xc8288u);
    g_addi64(c, 0xd8280u);
    g_st64_u(c, 0x57ffu);
    g_st8_u(c, 0x303ffu);
    g_stp64_d(c, 0x277fffu);
    g_ld64_u(c, 0x43d29u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x67e8u);
    g_st64_u(c, 0x5fe9u);
    g_stp64_d(c, 0x357fffu);
    c->x[30] = 0x187b4d4ull; f_183d4d8(c);
    g_addi64(c, 0xe0280u);
    c->x[30] = 0x187b4dcull; f_18415f8(c);
    g_addi64(c, 0xf8280u);
    c->x[30] = 0x187b4e4ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc880u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x187b4fcull; f_187be50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187b508ull; f_187c6a0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187b510ull; f_1876e38(c);
    g_ldp64_d(c, 0x4d7fddu);
    g_ld64_u(c, 0x8bfcu);
    g_ldp64_d(c, 0x497e74u);
    g_addi64(c, 0x1403ffu);
    return;
}
void f_187b524(Cpu *c) {
    FN_ENTER(0x187b524ull);
L_187b524:;
    g_addi64(c, 0x1407ffu);
    g_st64_u(c, 0x8bfcu);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187b548ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187b56c; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ld64_u(c, 0x8bfcu);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x1403ffu);
    TAIL_CALL(f_187c6a0(c));
L_187b56c:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x83f4u);
    c->x[30] = 0x187b578ull; f_1875ef8(c);
    g_ld64_r(c, 8, 0x25fc850u);
    g_st8_u(c, 0x143ffu);
    g_stp64_d(c, 0x177fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x1f7fffu);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0x37ffu);
    g_st64_u(c, 0x47ffu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0xc8288u);
    g_addi64(c, 0xd8280u);
    g_st64_u(c, 0x57ffu);
    g_st8_u(c, 0x303ffu);
    g_stp64_d(c, 0x277fffu);
    g_ld64_u(c, 0x43d29u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x67e8u);
    g_st64_u(c, 0x5fe9u);
    g_stp64_d(c, 0x357fffu);
    c->x[30] = 0x187b5ccull; f_183d4d8(c);
    g_addi64(c, 0xe0280u);
    c->x[30] = 0x187b5d4ull; f_18415f8(c);
    g_addi64(c, 0xf8280u);
    c->x[30] = 0x187b5dcull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc880u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x187b5f4ull; f_187be50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187b600ull; f_187c6a0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187b608ull; f_1876e38(c);
    g_ldp64_d(c, 0x4d7fddu);
    g_ld64_u(c, 0x8bfcu);
    g_ldp64_d(c, 0x497e74u);
    g_addi64(c, 0x1403ffu);
    return;
}
void f_187b61c(Cpu *c) {
    FN_ENTER(0x187b61cull);
L_187b61c:;
    return;
}
void f_187b620(Cpu *c) {
    FN_ENTER(0x187b620ull);
L_187b620:;
    g_addi64(c, 0x1407ffu);
    g_st64_u(c, 0x8bfcu);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187b644ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187b668; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ld64_u(c, 0x8bfcu);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x1403ffu);
    TAIL_CALL(f_187c6a0(c));
L_187b668:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x83f4u);
    c->x[30] = 0x187b674ull; f_1875ef8(c);
    g_ld64_r(c, 8, 0x25fc850u);
    g_st8_u(c, 0x143ffu);
    g_stp64_d(c, 0x177fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x1f7fffu);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0x37ffu);
    g_st64_u(c, 0x47ffu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0xc8288u);
    g_addi64(c, 0xd8280u);
    g_st64_u(c, 0x57ffu);
    g_st8_u(c, 0x303ffu);
    g_stp64_d(c, 0x277fffu);
    g_ld64_u(c, 0x43d29u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x67e8u);
    g_st64_u(c, 0x5fe9u);
    g_stp64_d(c, 0x357fffu);
    c->x[30] = 0x187b6c8ull; f_183d4d8(c);
    g_addi64(c, 0xe0280u);
    c->x[30] = 0x187b6d0ull; f_18415f8(c);
    g_addi64(c, 0xf8280u);
    c->x[30] = 0x187b6d8ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc880u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x187b6f0ull; f_187be50(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187b6fcull; f_187c6a0(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187b704ull; f_1876e38(c);
    g_ldp64_d(c, 0x4d7fddu);
    g_ld64_u(c, 0x8bfcu);
    g_ldp64_d(c, 0x497e74u);
    g_addi64(c, 0x1403ffu);
    return;
}
void f_187b718(Cpu *c) {
    FN_ENTER(0x187b718ull);
L_187b718:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187b73cull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187b760; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_187f698(c));
L_187b760:;
    g_addi64(c, 0x83f4u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37e94u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x187b778ull; f_187f698(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_187b7d0; }
    g_ldp64_d(c, 0x37e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_187b7d0; }
    g_addi64(c, 0x83f4u);
L_187b7a8:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187b7bcu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187b7c4ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187b7a8; }
L_187b7d0:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187b7e4(Cpu *c) {
    FN_ENTER(0x187b7e4ull);
L_187b7e4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187b808ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187b82c; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_187fc50(c));
L_187b82c:;
    g_addi64(c, 0x83f4u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37e94u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x187b844ull; f_187fc50(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_187b89c; }
    g_ldp64_d(c, 0x37e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_187b89c; }
    g_addi64(c, 0x83f4u);
L_187b874:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187b888u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187b890ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187b874; }
L_187b89c:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187b8b0(Cpu *c) {
    FN_ENTER(0x187b8b0ull);
L_187b8b0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x187b8d4ull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_187b8f8; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_187f698(c));
L_187b8f8:;
    g_addi64(c, 0x83f4u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x37e94u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x187b910ull; f_187f698(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_187b968; }
    g_ldp64_d(c, 0x37e68u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_187b968; }
    g_addi64(c, 0x83f4u);
L_187b940:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187b954u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187b95cull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187b940; }
L_187b968:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187b97c(Cpu *c) {
    FN_ENTER(0x187b97cull);
L_187b97c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x187b99cull; f_18595cc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x7fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x6a91fu);
    if (COND_CC(c)) { goto L_187b9d0; }
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x187b9c4ull; f_1840d80(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187b9ccull; f_185878c(c);
    goto L_187b9f8;
L_187b9d0:;
    g_ld64_r(c, 9, 0x25fc898u);
    g_ldst_x(c, 0x73a122u);
    if (c->x[2] == 0) { goto L_187b9f8; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(rt_br(c, 2));
L_187b9f8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_187ba08(Cpu *c) {
    FN_ENTER(0x187ba08ull);
L_187ba08:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187ba2cull; f_184206c(c);
    g_addsub_is(c, 0x4c1fu);
    if (COND_NE(c)) { goto L_187ba58; }
    g_ld64_u(c, 0x688u);
    g_ld8_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x41u);
    g_addsub_is(c, 0x3293fu);
    if (COND_HI(c)) { goto L_187ba58; }
    g_ld8_u(c, 0x508u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    g_addsub_is(c, 0x3491fu);
    if (COND_CC(c)) { goto L_187ba70; }
L_187ba58:;
    c->x[0] = (uint32_t)(0u | 0u);
L_187ba5c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
L_187ba70:;
    g_ld64_r(c, 8, 0x25fc978u);
    g_ld64_u(c, 0x101u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x183f5u);
    c->x[30] = 0x187ba88ull; f_18416c0(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187ba94ull; f_18442a8(c);
    c->x[2] = (uint64_t)(0x1d2d000ull);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x718042u);
    g_addi64(c, 0x187a3u);
    g_ldst_s(c, 0x1e80fb5u);
    g_addi64(c, 0x283e4u);
    c->x[30] = 0x187bab4ull; f_1861bac(c);
    g_addi64(c, 0x30000u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x187bac0ull; f_184404c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187bac8ull; f_1844218(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x187bad0ull; f_18418cc(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_187ba5c;
}
void f_187bad8(Cpu *c) {
    FN_ENTER(0x187bad8ull);
L_187bad8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x2028u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    g_st8_u(c, 0x2268u);
    if (COND_EQ(c)) { goto L_187bb0c; }
    g_ld64_u(c, 0x828u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x18022u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x187bb0cull; f_18608ac(c);
L_187bb0c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_187bb1c(Cpu *c) {
    FN_ENTER(0x187bb1cull);
L_187bb1c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1a676u);
    g_mov64(c, 0x35u);
    if ((uint32_t)c->x[22] == 0) { goto L_187bb4c; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_187bb90;
L_187bb4c:;
    g_ld8_u(c, 0x22a8u);
    g_st8_u(c, 0x63e8u);
    g_st8_u(c, 0x33ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0xc3e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187bb74ull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x187bb90ull; f_184c1fc(c);
L_187bb90:;
    g_ld64_u(c, 0x12a8u);
    g_addi64(c, 0x1c3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x1fe8u);
    c->x[30] = 0x187bba8ull; f_184c1fc(c);
    g_addi64(c, 0x182b7u);
    g_ld64_u(c, 0xab5u);
    goto L_187bc14;
L_187bbb4:;
    g_addi64(c, 0x202a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187bbc0ull; f_18702e4(c);
    g_addi64(c, 0x302a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187bbccull; f_1870694(c);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_187bbe4; }
L_187bbd4:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_187bbd4; }
    goto L_187bc14;
L_187bbe4:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    g_mov64(c, 0x135u);
    if (COND_EQ(c)) { goto L_187bc14; }
L_187bbfc:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd15u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187bbfc; }
L_187bc14:;
    g_addsub_rs(c, 0x1debfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187bbb4; }
    if ((uint32_t)c->x[22] != 0) { goto L_187bc60; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187bc34ull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_addi64(c, 0x43e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x187bc54ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187bc60ull; f_184c1d4(c);
L_187bc60:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187bc78(Cpu *c) {
    FN_ENTER(0x187bc78ull);
L_187bc78:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x203fu);
    g_ld8_u(c, 0x1a675u);
    if ((uint32_t)c->x[21] == 0) { goto L_187bcb8; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x18de98u);
    g_mov64(c, 0x296u);
    g_ldst_s(c, 0x1f0d2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_187bd9c; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_187bd58;
L_187bcb8:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x18de88u);
    g_ldst_s(c, 0x1f81e89u);
    g_ld64_u(c, 0xd2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_187bce4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x276u);
    g_ldst_s(c, 0x8c2c8u);
    g_st8_u(c, 0x203fu);
    goto L_187bd08;
L_187bce4:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_x(c, 0x1a2128u);
    g_st8_u(c, 0x2028u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x8276u);
    g_st64_u(c, 0xe68u);
L_187bd08:;
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_187bd9c; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CC(c)) { goto L_187bd94; }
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
L_187bd58:;
    g_addi64(c, 0x10021u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187bd64ull; f_185b548(c);
    g_ld8_u(c, 0x2268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_187bd9c; }
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[23]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_187bd94; }
    g_ld64_u(c, 0xa69u);
    g_ld64_u(c, 0xd29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_187bdb0; }
L_187bd94:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c8u);
L_187bd9c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_187bdb0:;
    g_st64_u(c, 0x288u);
    __asm__ volatile("" ::: "memory"); goto L_187bd9c;
}
void f_187bdb8(Cpu *c) {
    FN_ENTER(0x187bdb8ull);
L_187bdb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187bdccull; f_1875ef8(c);
    g_st8_u(c, 0x1227fu);
    g_ld64_r(c, 8, 0x25fc850u);
    g_stp64_d(c, 0x154fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x327fu);
    g_stp64_d(c, 0x1d4fffu);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x427fu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0xc8268u);
    g_addi64(c, 0xd8260u);
    g_st64_u(c, 0x527fu);
    g_st8_u(c, 0x2e27fu);
    g_stp64_d(c, 0x254fffu);
    g_ld64_u(c, 0x43d29u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x6268u);
    g_st64_u(c, 0x5a69u);
    g_stp64_d(c, 0x334fffu);
    c->x[30] = 0x187be20ull; f_183d4d8(c);
    g_addi64(c, 0xe0260u);
    c->x[30] = 0x187be28ull; f_18415f8(c);
    g_addi64(c, 0xf8260u);
    c->x[30] = 0x187be30ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc880u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_187be50(c));
}
void f_187be50(Cpu *c) {
    FN_ENTER(0x187be50ull);
L_187be50:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187be68ull; f_1875f6c(c);
    g_addi64(c, 0x50260u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x83e2u);
    g_st32_u(c, 0x4e7fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x187be80ull; f_187bf84(c);
    g_ldp64_d(c, 0x1d4d28u);
    g_st32_u(c, 0x6e7fu);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_187be94; }
    g_st64_u(c, 0x3e68u);
L_187be94:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a268u);
    c->x[8] = (uint32_t)(0x64u);
    g_st8_u(c, 0x23268u);
    g_ldp64_d(c, 0x254d28u);
    g_st32_u(c, 0x8a7fu);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_187beb8; }
    g_st64_u(c, 0x4e68u);
L_187beb8:;
    g_st32_u(c, 0xaa7fu);
    g_st8_u(c, 0x43ffu);
    g_ld64_r(c, 8, 0x25fc878u);
    g_stp64_d(c, 0x97fffu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83f4u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xb0269u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x18288u);
    g_st64_u(c, 0xfe8u);
    g_st8_u(c, 0x2e27fu);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_187bf08; }
    g_addi64(c, 0xc0260u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x187bf04ull; f_18608ac(c);
    g_ld64_u(c, 0x13e1u);
L_187bf08:;
    g_ld64_r(c, 8, 0x25fc858u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10280u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x187bf20ull; f_1860aec(c);
    g_ld64_r(c, 8, 0x25fbdc0u);
    g_ld64_u(c, 0x101u);
    g_addi64(c, 0xd8260u);
    c->x[30] = 0x187bf34ull; f_183d574(c);
    c->x[20] = 0x1ce0aeeull;
    g_addi64(c, 0xe0260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187bf48ull; f_1840a68(c);
    g_addi64(c, 0xf8260u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0xf27fu);
    g_st16_u(c, 0x1ea7fu);
    c->x[30] = 0x187bf5cull; f_1840a68(c);
    c->x[1] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x6e7fu);
    c->x[30] = 0x187bf70ull; f_1875fd0(c);
    g_st32_u(c, 0xf27fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187bf84(Cpu *c) {
    FN_ENTER(0x187bf84ull);
L_187bf84:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x260u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[0]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CS(c)) { goto L_187c03c; }
    if (c->x[0] == 0) { goto L_187bff0; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_187bfe0; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x668u);
L_187bfe0:;
    c->x[30] = 0x187bfe4ull; f_183e58c(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
L_187bff0:;
    c->x[9] = (uint64_t)(ROR64(c->x[21], 62) & 0x3ull);
    if (c->x[9] == 0) { goto L_187c008; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c000ull; f_1993648(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x269u);
L_187c008:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x1ffffffffffffffeull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_187c14c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x9a2b6u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 62) & 0x3ull);
    if (c->x[8] == 0) { goto L_187c150; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c038ull; f_1993648(c);
    goto L_187c150;
L_187c03c:;
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9d52au);
    if (c->x[10] == 0) { goto L_187c0d0; }
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9d52bu);
    g_addi64(c, 0x156cu);
    c->x[11] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d9fu);
    g_mov64(c, 0xau);
    if (COND_CC(c)) { goto L_187c0b8; }
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[12] = (uint64_t)(0ull | (uint64_t)~c->x[21]);
    g_addsub_rs(c, 0x1b15fu);
    g_csel(c, 0x1ca58au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    g_addi64(c, 0x114cu);
    g_mov64(c, 0xau);
L_187c08c:;
    g_ld32_u(c, 0x28du);
    g_st32_u(c, 0x14du);
    g_ld32_u(c, 0x28du);
    g_st32_u(c, 0x54du);
    g_ld32_u(c, 0x28du);
    g_st32_u(c, 0x94du);
    g_ld32_u(c, 0x28du);
    g_st32_u(c, 0xd4du);
    g_addi64(c, 0x1014au);
    g_addi64(c, 0x418cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_187c08c; }
L_187c0b8:;
    if (c->x[11] == 0) { goto L_187c0d0; }
    c->x[11] = (uint64_t)(0ull - c->x[11]);
L_187c0c0:;
    g_ld32_u(c, 0x28cu);
    g_addi64(c, 0x116bu);
    g_ldst_s(c, 0x4494cu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_187c0c0; }
L_187c0d0:;
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CS(c)) { goto L_187c1d0; }
    g_addi64(c, 0x16abu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    c->x[10] = (uint64_t)(c->x[21] - c->x[9]);
    c->x[12] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    g_mov64(c, 0x10bu);
    if (COND_CC(c)) { goto L_187c12c; }
    c->x[9] = (uint64_t)(c->x[9] + c->x[12]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[21]);
    g_mov64(c, 0x10bu);
L_187c100:;
    g_ld32_u(c, 0x28du);
    g_st32_u(c, 0x16du);
    g_ld32_u(c, 0x28du);
    g_st32_u(c, 0x56du);
    g_ld32_u(c, 0x28du);
    g_st32_u(c, 0x96du);
    g_ld32_u(c, 0x28du);
    g_st32_u(c, 0xd6du);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x4129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_187c100; }
L_187c12c:;
    if (c->x[12] == 0) { goto L_187c144; }
    c->x[9] = (uint64_t)(0ull - c->x[12]);
L_187c134:;
    g_ld32_u(c, 0x28cu);
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x4496cu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_187c134; }
L_187c144:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[10] << 2));
    goto L_187c1f0;
L_187c14c:;
    c->x[22] = (uint64_t)(0ull | 0x3fffffffffffffffull);
L_187c150:;
    c->x[22] = (uint64_t)(ROR64(c->x[22], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x187c15cull; f_183e548(c);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[0] + c->x[22]);
    g_addsub_is(c, 0x6d1fu);
    g_st64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[21] & 0x3ull);
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0x14c00u);
    if (COND_CC(c)) { goto L_187c1b0; }
    c->x[10] = (uint64_t)(c->x[9] - c->x[21]);
    g_mov64(c, 0x8u);
L_187c184:;
    g_ld32_u(c, 0x28bu);
    g_st32_u(c, 0x10bu);
    g_ld32_u(c, 0x28bu);
    g_st32_u(c, 0x50bu);
    g_ld32_u(c, 0x28bu);
    g_st32_u(c, 0x90bu);
    g_ld32_u(c, 0x28bu);
    g_st32_u(c, 0xd0bu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x414au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_187c184; }
L_187c1b0:;
    if (c->x[9] == 0) { goto L_187c1c8; }
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_187c1b8:;
    g_ld32_u(c, 0x28au);
    g_addi64(c, 0x1129u);
    g_ldst_s(c, 0x4490au);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_187c1b8; }
L_187c1c8:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 2));
    goto L_187c1f0;
L_187c1d0:;
    c->x[9] = (uint64_t)(c->x[0] + (c->x[21] << 2));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_187c1f4; }
    g_addi64(c, 0x450au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
L_187c1f0:;
    g_st64_u(c, 0x668u);
L_187c1f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_187c204(Cpu *c) {
    FN_ENTER(0x187c204ull);
L_187c204:;
    g_st32_u(c, 0x6c01u);
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_187c228; }
    g_addsub_is(c, 0x683fu);
    if (COND_EQ(c)) { goto L_187c220; }
    g_addsub_is(c, 0x483fu);
    if (COND_NE(c)) { goto L_187c230; }
L_187c220:;
    c->x[1] = (uint32_t)(0x62u);
    TAIL_CALL(f_1875fd0(c));
L_187c228:;
    c->x[1] = (uint32_t)(0x5fu);
    TAIL_CALL(f_1875fd0(c));
L_187c230:;
    c->x[1] = (uint32_t)(0u | 0x60u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_1875fd0(c));
}
void f_187c23c(Cpu *c) {
    FN_ENTER(0x187c23cull);
L_187c23c:;
    g_st32_u(c, 0x4c01u);
    return;
}
void f_187c244(Cpu *c) {
    FN_ENTER(0x187c244ull);
L_187c244:;
    g_ld64_u(c, 0x2808u);
    g_ldst_x(c, 0x510502u);
    return;
}
void f_187c250(Cpu *c) {
    FN_ENTER(0x187c250ull);
L_187c250:;
    g_addi64(c, 0x70000u);
    g_addsub_rs(c, 0x1841fu);
    if (COND_EQ(c)) { goto L_187c268; }
    g_ldp64_d(c, 0x10448u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_1856a98(c));
L_187c268:;
    return;
}
void f_187c26c(Cpu *c) {
    FN_ENTER(0x187c26cull);
L_187c26c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x1a008u);
    return;
}
void f_187c278(Cpu *c) {
    FN_ENTER(0x187c278ull);
L_187c278:;
    g_ld64_u(c, 0x2808u);
    g_ldst_x(c, 0x530500u);
    return;
}
void f_187c284(Cpu *c) {
    FN_ENTER(0x187c284ull);
L_187c284:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_addsub_is(c, 0xc891fu);
    if (COND_LS(c)) { goto L_187c298; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_187c298:;
    g_st8_u(c, 0x23001u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_187c2a4(Cpu *c) {
    FN_ENTER(0x187c2a4ull);
L_187c2a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c2c0ull; f_184206c(c);
    if (c->x[0] == 0) { goto L_187c2e0; }
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x187c2ccull; f_18413b4(c);
    if (c->x[0] == 0) { goto L_187c2f4; }
    g_addi64(c, 0xf8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187c2dcull; f_183fdec(c);
    goto L_187c2f0;
L_187c2e0:;
    c->x[1] = (uint64_t)(0x1ce0000ull);
    g_addi64(c, 0xf8280u);
    g_addi64(c, 0xaee021u);
    c->x[30] = 0x187c2f0ull; f_1840a68(c);
L_187c2f0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_187c2f4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_187c300(Cpu *c) {
    FN_ENTER(0x187c300ull);
L_187c300:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x400u);
    c->x[30] = 0x187c310ull; f_18413b4(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_187c320(Cpu *c) {
    FN_ENTER(0x187c320ull);
L_187c320:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187c338ull; f_1875fec(c);
    g_ld64_u(c, 0x2688u);
    g_st8_u(c, 0x12268u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x4e68u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_187c37c; }
    g_ldp64_d(c, 0x155041u);
    g_addi64(c, 0x50260u);
    c->x[30] = 0x187c35cull; f_1880be4(c);
    g_ld64_u(c, 0x3688u);
    g_st8_u(c, 0x1a268u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x6e68u);
    g_ldp64_d(c, 0x1d5041u);
    g_addi64(c, 0x70260u);
    c->x[30] = 0x187c378ull; f_1856a98(c);
    goto L_187c38c;
L_187c37c:;
    g_ld64_u(c, 0x3688u);
    g_st8_u(c, 0x1a268u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x6e68u);
L_187c38c:;
    g_ld64_u(c, 0x4688u);
    g_st32_u(c, 0x8a68u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x23268u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_187c3d4; }
    g_ldp64_d(c, 0x255041u);
    g_addi64(c, 0x90260u);
    c->x[30] = 0x187c3b0ull; f_1856a98(c);
    g_ld32_u(c, 0xaa88u);
    g_st32_u(c, 0xaa68u);
    g_ld8_u(c, 0x2e288u);
    g_st8_u(c, 0x2e268u);
    g_ld64_u(c, 0x6281u);
    g_addi64(c, 0xc0260u);
    g_addi64(c, 0xc8282u);
    c->x[30] = 0x187c3d0ull; f_18608ac(c);
    goto L_187c3e4;
L_187c3d4:;
    g_ld32_u(c, 0xaa88u);
    g_st32_u(c, 0xaa68u);
    g_ld8_u(c, 0x2e288u);
    g_st8_u(c, 0x2e268u);
L_187c3e4:;
    g_addi64(c, 0xd8260u);
    g_addi64(c, 0xd8281u);
    c->x[30] = 0x187c3f0ull; f_183d574(c);
    g_addi64(c, 0xe0260u);
    g_addi64(c, 0xe0281u);
    c->x[30] = 0x187c3fcull; f_183fdec(c);
    g_ld64_u(c, 0x7a88u);
    g_st32_u(c, 0xf268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    g_addi64(c, 0xf8260u);
    g_addi64(c, 0xf8281u);
    g_st8_u(c, 0x3d269u);
    g_st8_u(c, 0x3d668u);
    c->x[30] = 0x187c420ull; f_183fdec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_187c430(Cpu *c) {
    FN_ENTER(0x187c430ull);
L_187c430:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187c454ull; f_18754e8(c);
    g_ld8_u(c, 0x1a677u);
    if ((uint32_t)c->x[23] == 0) { goto L_187c464; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_187c4a8;
L_187c464:;
    g_ld8_u(c, 0x12288u);
    g_st8_u(c, 0x23e8u);
    g_st8_u(c, 0x13ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x43e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c48cull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x187c4a8ull; f_184c1fc(c);
L_187c4a8:;
    g_addi64(c, 0x4c281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c4b8ull; f_184c1fc(c);
    g_ldp64_d(c, 0x155128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x187c4d8ull; f_184c1fc(c);
    g_ldp64_d(c, 0x155316u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_EQ(c)) { goto L_187c500; }
L_187c4e4:;
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x187c4f4ull; f_184c1fc(c);
    g_addi64(c, 0x42d6u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187c4e4; }
L_187c500:;
    g_addi64(c, 0x68281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c50cull; f_184c4f8(c);
    g_addi64(c, 0x6c281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c51cull; f_184c1fc(c);
    g_ld32_u(c, 0x7a88u);
    g_ld32_u(c, 0x7289u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x187c53cull; f_184c1fc(c);
    g_ldp64_d(c, 0x1d5316u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_EQ(c)) { goto L_187c564; }
L_187c548:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x187c558ull; f_184c1fc(c);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187c548; }
L_187c564:;
    g_addi64(c, 0x88281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c574ull; f_184c1fc(c);
    g_addi64(c, 0x8c281u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c584ull; f_184c1fc(c);
    g_ld32_u(c, 0x9a88u);
    g_ld32_u(c, 0x9289u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x187c5a4ull; f_184c1fc(c);
    g_ldp64_d(c, 0x255316u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_EQ(c)) { goto L_187c5cc; }
L_187c5b0:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x187c5c0ull; f_184c1fc(c);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187c5b0; }
L_187c5cc:;
    g_addi64(c, 0xa8281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c5dcull; f_184c1fc(c);
    g_addi64(c, 0xb0281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c5e8ull; f_187bb1c(c);
    g_addi64(c, 0xd8280u);
    c->x[30] = 0x187c5f0ull; f_183d588(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c604ull; f_184c1fc(c);
    g_addi64(c, 0xe0281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c610ull; f_18702e4(c);
    g_addi64(c, 0xf0281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c620ull; f_184c1fc(c);
    g_addi64(c, 0xf4281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c62cull; f_184c4f8(c);
    g_addi64(c, 0xf5281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c638ull; f_184c4f8(c);
    g_addi64(c, 0xf8281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c644ull; f_18702e4(c);
    if ((uint32_t)c->x[23] != 0) { goto L_187c688; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187c65cull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x187c67cull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187c688ull; f_184c1d4(c);
L_187c688:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187c6a0(Cpu *c) {
    FN_ENTER(0x187c6a0ull);
L_187c6a0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187c6c4ull; f_187564c(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_st8_u(c, 0x1229fu);
    g_ld8_u(c, 0x1a677u);
    if ((uint32_t)c->x[23] == 0) { goto L_187c70c; }
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x18deb9u);
    g_mov64(c, 0x2b6u);
    g_ldst_s(c, 0x1f8dec8u);
    g_ld64_u(c, 0xd09u);
    c->x[24] = (uint64_t)(0ull | 0ull);
L_187c6f0:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[25]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_HI(c)) { goto L_187c738; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0x4e9fu);
    goto L_187cb20;
L_187c70c:;
    g_mov64(c, 0x276u);
    g_ldst_s(c, 0x10dec8u);
    g_ld64_u(c, 0xd0au);
    g_mov64(c, 0x2d5u);
    g_ldst_s(c, 0x8dea9u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_187c7c0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st8_u(c, 0x1229fu);
    goto L_187c7e0;
L_187c738:;
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_ld8_u(c, 0x109u);
    g_ld8_u(c, 0x50au);
    g_ld8_u(c, 0x90bu);
    g_ld8_u(c, 0xd08u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | ((((uint32_t)c->x[9] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xff000000u) | ((((uint32_t)c->x[9] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xffffffu) | (ROR32((uint32_t)c->x[8], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0x4328u);
    g_addi64(c, 0x50281u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x4e89u);
    g_st64_u(c, 0xe68u);
    c->x[30] = 0x187c77cull; f_187cb40(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_addi64(c, 0x68281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c790ull; f_184c57c(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0xd2au);
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_187c838; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0x6e9fu);
    goto L_187cb20;
L_187c7c0:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_ldst_x(c, 0x1a2508u);
    g_st8_u(c, 0x12288u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2a8u);
L_187c7e0:;
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd09u);
    g_ld64_u(c, 0x2aau);
    c->x[11] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_LS(c)) { goto L_187cb18; }
    g_ld64_u(c, 0x90bu);
    g_ld64_u(c, 0x150cu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[10]);
    g_ld8_u(c, 0x178u);
    g_ld8_u(c, 0x56cu);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | (((c->x[24] & 0xffffffffffff00ffull) | (ROR64(c->x[12], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x96cu);
    g_ld8_u(c, 0xd6bu);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffff000000ull) | (((c->x[24] & 0xffffffffff00ffffull) | (ROR64(c->x[12], 48) & 0xff0000ull)) & 0xffffffull));
    g_addi64(c, 0x4159u);
    g_st64_u(c, 0x2b9u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffff00000000ull) | (((c->x[24] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
    __asm__ volatile("" ::: "memory"); goto L_187c6f0;
L_187c838:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    g_ld8_u(c, 0x92cu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[12], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0x70281u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x6e8au);
    g_st64_u(c, 0xe68u);
    c->x[30] = 0x187c87cull; f_185adc0(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd09u);
    g_ld64_u(c, 0x2aau);
    c->x[11] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_HI(c)) { goto L_187c8ac; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0x8a9fu);
    goto L_187cb20;
L_187c8ac:;
    g_ld64_u(c, 0x90bu);
    g_ld64_u(c, 0x150cu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[10]);
    g_addi64(c, 0x414au);
    g_ld8_u(c, 0x16cu);
    g_ld8_u(c, 0x56du);
    g_ld8_u(c, 0x96eu);
    g_ld8_u(c, 0xd6bu);
    g_addsub_rs(c, 0x1a93fu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[13], 24) & 0xff00u)) & 0xffffu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff000000u) | ((((uint32_t)c->x[12] & 0xff00ffffu) | (ROR32((uint32_t)c->x[14], 16) & 0xff0000u)) & 0xffffffu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x8a8cu);
    g_st64_u(c, 0x2aau);
    if (COND_NE(c)) { goto L_187c8fc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st8_u(c, 0x2329fu);
    goto L_187c91c;
L_187c8fc:;
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_x(c, 0x1a2908u);
    g_st8_u(c, 0x23288u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2a8u);
L_187c91c:;
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_addi64(c, 0x90281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187c930ull; f_185adc0(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0xd2au);
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_187c960; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0xaa9fu);
    goto L_187cb20;
L_187c960:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    g_ld8_u(c, 0x92cu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[12], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0xb0281u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xaa8au);
    g_st64_u(c, 0xe68u);
    c->x[30] = 0x187c9a4ull; f_187bc78(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0xd2au);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0xd8280u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0xed5fu);
    if (COND_HI(c)) { goto L_187c9d8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x2268u);
    goto L_187ca2c;
L_187c9d8:;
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
L_187ca2c:;
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    c->x[30] = 0x187ca38ull; f_183d574(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_addi64(c, 0xe0281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187ca4cull; f_1870468(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0xd2au);
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_187ca7c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0xf29fu);
    goto L_187cb20;
L_187ca7c:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    g_ld8_u(c, 0x92cu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[12], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0xf4281u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xf28au);
    g_st64_u(c, 0xe68u);
    c->x[30] = 0x187cac0ull; f_184c57c(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_addi64(c, 0xf5281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187cad4ull; f_184c57c(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_addi64(c, 0xf8281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187cae8ull; f_1870468(c);
    g_ld8_u(c, 0x2268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_187cb20; }
    g_ld64_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[24]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_187cb18; }
    g_ld64_u(c, 0x2c9u);
    g_ld64_u(c, 0xd29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_187cb38; }
L_187cb18:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
L_187cb20:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_187cb38:;
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_187cb20;
}
void f_187cb40(Cpu *c) {
    FN_ENTER(0x187cb40ull);
L_187cb40:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x14d20u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_187cb80; }
    g_addi64(c, 0x4528u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x669u);
L_187cb80:;
    g_ldp64_d(c, 0x5510au);
    g_ld64_u(c, 0xd4bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_HI(c)) { goto L_187cba0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2288u);
    goto L_187cd80;
L_187cba0:;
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
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0x0u) | ((((uint32_t)c->x[21] & 0xffffffu) | (ROR32((uint32_t)c->x[10], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_187ccc0; }
    c->x[8] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    if ((uint32_t)c->x[21] == 0) { goto L_187cc08; }
    c->x[0] = (uint64_t)(ROR64(c->x[21], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x187cbfcull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x14d20u);
    goto L_187cc0c;
L_187cc08:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_187cc0c:;
    c->x[10] = (uint64_t)(c->x[8] + (c->x[22] << 2));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[21] << 2));
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_187cc40; }
    g_addi64(c, 0x452bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[0]);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 2) & 0x3fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint64_t)(c->x[12] & 0x3ull);
    g_addsub_is(c, 0x18d7fu);
    if (COND_CS(c)) { goto L_187cc48; }
    g_mov64(c, 0x14eu);
    goto L_187cc84;
L_187cc40:;
    g_mov64(c, 0x149u);
    goto L_187ccb0;
L_187cc48:;
    g_addi64(c, 0x158eu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
    g_mov64(c, 0x14fu);
L_187cc54:;
    g_ldst_s(c, 0x1fc192eu);
    g_ldst_s(c, 0x1fc09eeu);
    g_ldst_s(c, 0x1f8192eu);
    g_ldst_s(c, 0x1f809eeu);
    g_ldst_s(c, 0x1f4192eu);
    g_ldst_s(c, 0x1f409eeu);
    g_ldst_s(c, 0x1f0d930u);
    g_addi64(c, 0x105eeu);
    g_ldst_s(c, 0x1f009f0u);
    g_addi64(c, 0x41adu);
    g_mov64(c, 0x1cfu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_187cc54; }
L_187cc84:;
    if (c->x[12] == 0) { goto L_187cca4; }
    g_addi64(c, 0x45cdu);
    g_addi64(c, 0x4529u);
    c->x[12] = (uint64_t)(0ull - c->x[12]);
L_187cc94:;
    g_ldst_s(c, 0x1fc592eu);
    g_addi64(c, 0x118cu);
    g_ldst_s(c, 0x1fc49aeu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_187cc94; }
L_187cca4:;
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[11]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
L_187ccb0:;
    g_stp64_d(c, 0x14d49u);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_187ccc0; }
    c->x[30] = 0x187ccc0ull; f_183e58c(c);
L_187ccc0:;
    if ((uint32_t)c->x[21] == 0) { goto L_187cd80; }
    c->x[22] = (uint32_t)(0u | 0u);
L_187ccc8:;
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_187cd80; }
    g_ldp64_d(c, 0x55109u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_LS(c)) { goto L_187cd50; }
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x149u);
    g_ld8_u(c, 0x54bu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | ((((uint32_t)c->x[9] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x94bu);
    g_ld8_u(c, 0xd4au);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xff000000u) | ((((uint32_t)c->x[9] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xffffffu) | (ROR32((uint32_t)c->x[10], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0xfe9u);
    g_st64_u(c, 0xe88u);
    g_ldp64_d(c, 0x34d48u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_EQ(c)) { goto L_187cd34; }
    g_ldst_s(c, 0x44909u);
    g_st64_u(c, 0x668u);
    goto L_187cd40;
L_187cd34:;
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187cd40ull; f_1857054(c);
L_187cd40:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x156dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_187ccc8; }
    goto L_187cd80;
L_187cd50:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2288u);
    g_st32_u(c, 0xfffu);
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_187cd80; }
    g_addi64(c, 0x450au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x668u);
L_187cd80:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_187cd94(Cpu *c) {
    FN_ENTER(0x187cd94ull);
L_187cd94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x108u);
    c->x[30] = 0x187cda8ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_187ce34; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x187cdb8ull; f_1875ef8(c);
    g_st8_u(c, 0x1227fu);
    g_ld64_r(c, 8, 0x25fc850u);
    g_stp64_d(c, 0x154fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x327fu);
    g_stp64_d(c, 0x1d4fffu);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x427fu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0xc8268u);
    g_addi64(c, 0xd8260u);
    g_st64_u(c, 0x527fu);
    g_st8_u(c, 0x2e27fu);
    g_stp64_d(c, 0x254fffu);
    g_ld64_u(c, 0x43d29u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x6268u);
    g_st64_u(c, 0x5a69u);
    g_stp64_d(c, 0x334fffu);
    c->x[30] = 0x187ce0cull; f_183d4d8(c);
    g_addi64(c, 0xe0260u);
    c->x[30] = 0x187ce14ull; f_18415f8(c);
    g_addi64(c, 0xf8260u);
    c->x[30] = 0x187ce1cull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc880u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x187ce34ull; f_187be50(c);
L_187ce34:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_187ce44(Cpu *c) {
    FN_ENTER(0x187ce44ull);
L_187ce44:;
    c->x[1] = 0x1cf1818ull;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18416c0(c));
}
void f_187ce54(Cpu *c) {
    FN_ENTER(0x187ce54ull);
L_187ce54:;
    g_ld64_u(c, 0x420u);
    c->x[8] = 0x1cf1818ull;
    g_mov64(c, 0x101u);
    TAIL_CALL(f_184195c(c));
}
void f_187ce68(Cpu *c) {
    FN_ENTER(0x187ce68ull);
L_187ce68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x660u);
    c->x[1] = 0x1cf1818ull;
    c->x[30] = 0x187ce8cull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_187cea0; }
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_187cea0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1875c30(c));
}
void f_187ceb4(Cpu *c) {
    FN_ENTER(0x187ceb4ull);
L_187ceb4:;
    g_mov64(c, 0x8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_187c430(c));
}
void f_187cec4(Cpu *c) {
    FN_ENTER(0x187cec4ull);
L_187cec4:;
    g_mov64(c, 0x8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_187c6a0(c));
}
void f_187ced4(Cpu *c) {
    FN_ENTER(0x187ced4ull);
L_187ced4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0x227fu);
    g_ld64_r(c, 8, 0x25fc980u);
    g_stp64_d(c, 0x54fffu);
    g_st64_u(c, 0x127fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x28260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x187cf08ull; f_18415f8(c);
    g_addi64(c, 0x38260u);
    c->x[30] = 0x187cf10ull; f_18415f8(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x187cf18ull; f_18415f8(c);
    g_addi64(c, 0x58260u);
    c->x[30] = 0x187cf20ull; f_18415f8(c);
    g_st8_u(c, 0x2027fu);
    g_ld64_r(c, 9, 0x25fc878u);
    g_addi64(c, 0x90268u);
    g_st64_u(c, 0x4668u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0xa8260u);
    g_stp64_d(c, 0x254fffu);
    g_st64_u(c, 0x3e69u);
    c->x[30] = 0x187cf48ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc988u);
    g_ld64_r(c, 9, 0x25fc990u);
    c->x[10] = (uint32_t)(0x14u);
    g_st8_u(c, 0x3027fu);
    g_stp32_d(c, 0x634d5fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x5e68u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_187cf84(c));
}
void f_187cf84(Cpu *c) {
    FN_ENTER(0x187cf84ull);
L_187cf84:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = 0x1ce0aeeull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187cfb4ull; f_18416c0(c);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187cfc4ull; f_187d2c4(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187cfccull; f_18418cc(c);
    g_addi64(c, 0x28260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187cfd8ull; f_1840a68(c);
    g_addi64(c, 0x38260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187cfe4ull; f_1840a68(c);
    g_addi64(c, 0x48260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187cff0ull; f_1840a68(c);
    g_addi64(c, 0x58260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187cffcull; f_1840a68(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xa8260u);
    g_mov64(c, 0x2a1u);
    g_st8_u(c, 0x1a268u);
    g_st8_u(c, 0x1a668u);
    g_st8_u(c, 0x1aa68u);
    g_st8_u(c, 0x28268u);
    g_st8_u(c, 0x28668u);
    g_st32_u(c, 0x6e7fu);
    g_st16_u(c, 0xe268u);
    g_st32_u(c, 0xa67fu);
    c->x[30] = 0x187d02cull; f_1840a68(c);
    g_st8_u(c, 0x43ffu);
    g_ld64_r(c, 8, 0x25fc988u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint64_t)(0xffffffffffffull);
    g_addi64(c, 0xb8260u);
    g_addi64(c, 0x83e1u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x1400000000ull);
    g_ldst_s(c, 0x140fe8u);
    c->x[30] = 0x187d058ull; f_185ce84(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187d06c(Cpu *c) {
    FN_ENTER(0x187d06cull);
L_187d06c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint64_t)(0x1cef000ull);
    g_addi64(c, 0x28000u);
    g_addi64(c, 0xe90021u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_183cfdc(c));
}
void f_187d084(Cpu *c) {
    FN_ENTER(0x187d084ull);
L_187d084:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint64_t)(0x1cef000ull);
    g_addi64(c, 0x58000u);
    g_addi64(c, 0xe90021u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_183cfdc(c));
}
void f_187d09c(Cpu *c) {
    FN_ENTER(0x187d09cull);
L_187d09c:;
    c->x[2] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    c->x[1] = (uint64_t)(0x1cef000ull);
    g_addi64(c, 0x38000u);
    g_addi64(c, 0xe90021u);
    TAIL_CALL(f_183cfdc(c));
}
void f_187d0b0(Cpu *c) {
    FN_ENTER(0x187d0b0ull);
L_187d0b0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    c->x[1] = (uint64_t)(0x1cf1000ull);
    g_addi64(c, 0x38000u);
    c->x[3] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    g_addi64(c, 0x829021u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_183cfdc(c));
}
void f_187d0cc(Cpu *c) {
    FN_ENTER(0x187d0ccull);
L_187d0cc:;
    c->x[2] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    c->x[1] = (uint64_t)(0x1cef000ull);
    g_addi64(c, 0x48000u);
    g_addi64(c, 0xe90021u);
    TAIL_CALL(f_183cfdc(c));
}
void f_187d0e0(Cpu *c) {
    FN_ENTER(0x187d0e0ull);
L_187d0e0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    c->x[1] = (uint64_t)(0x1cf1000ull);
    g_addi64(c, 0x48000u);
    c->x[3] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
    g_addi64(c, 0x829021u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_183cfdc(c));
}
void f_187d0fc(Cpu *c) {
    FN_ENTER(0x187d0fcull);
L_187d0fc:;
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[1] << 4));
    c->x[1] = 0x1cefe90ull;
    TAIL_CALL(f_183cfdc(c));
}
void f_187d110(Cpu *c) {
    FN_ENTER(0x187d110ull);
L_187d110:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    g_ldp64_d(c, 0x14d17u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_187d14c; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[23]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_is(c, 0xc8d1fu);
    if (COND_LS(c)) { goto L_187d154; }
L_187d14c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_187d1d0;
L_187d154:;
    g_ld64_u(c, 0xa88u);
    g_ldst_s(c, 0x45ae2u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[0] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[1] << 4));
    c->x[1] = 0x1cefe90ull;
    c->x[30] = 0x187d170ull; f_183cfdc(c);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_187d1cc; }
    c->x[21] = (uint64_t)(0x1ce0000ull);
    c->x[22] = (uint64_t)(0x1cf1000ull);
    g_addi64(c, 0xaee2b5u);
    g_addi64(c, 0x82f2d6u);
L_187d18c:;
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187d198ull; f_18416c0(c);
    g_ldst_s(c, 0x45ae2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x187d1a8ull; f_183cfdc(c);
    g_ld64_u(c, 0xa88u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[24] << 4));
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x187d1b8ull; f_1841c44(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x187d1c0ull; f_18418cc(c);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187d18c; }
L_187d1cc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_187d1d0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187d1e8(Cpu *c) {
    FN_ENTER(0x187d1e8ull);
L_187d1e8:;
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[1] << 4));
    c->x[1] = 0x1cf1829ull;
    TAIL_CALL(f_183cfdc(c));
}
void f_187d1fc(Cpu *c) {
    FN_ENTER(0x187d1fcull);
L_187d1fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x1a408u);
    return;
}
void f_187d208(Cpu *c) {
    FN_ENTER(0x187d208ull);
L_187d208:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x1a008u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0xe008u);
    return;
}
void f_187d21c(Cpu *c) {
    FN_ENTER(0x187d21cull);
L_187d21c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x1a808u);
    return;
}
void f_187d228(Cpu *c) {
    FN_ENTER(0x187d228ull);
L_187d228:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x28008u);
    return;
}
void f_187d234(Cpu *c) {
    FN_ENTER(0x187d234ull);
L_187d234:;
    g_st32_u(c, 0x6c01u);
    return;
}
void f_187d23c(Cpu *c) {
    FN_ENTER(0x187d23cull);
L_187d23c:;
    g_st32_u(c, 0x6c01u);
    g_ld8_u(c, 0x2049u);
    g_addi64(c, 0x78008u);
    g_addsub_rs(c, 0x1891fu);
    g_st8_u(c, 0x20009u);
    if (COND_EQ(c)) { goto L_187d264; }
    g_ld64_u(c, 0x841u);
    g_addi64(c, 0x88000u);
    g_addi64(c, 0x18042u);
    TAIL_CALL(f_18608ac(c));
L_187d264:;
    return;
}
void f_187d268(Cpu *c) {
    FN_ENTER(0x187d268ull);
L_187d268:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d284ull; f_184206c(c);
    if (c->x[0] == 0) { goto L_187d2a4; }
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x187d290ull; f_18413b4(c);
    if (c->x[0] == 0) { goto L_187d2b8; }
    g_addi64(c, 0xa8280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x187d2a0ull; f_183fdec(c);
    goto L_187d2b4;
L_187d2a4:;
    c->x[1] = (uint64_t)(0x1ce0000ull);
    g_addi64(c, 0xa8280u);
    g_addi64(c, 0xaee021u);
    c->x[30] = 0x187d2b4ull; f_1840a68(c);
L_187d2b4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_187d2b8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_187d2c4(Cpu *c) {
    FN_ENTER(0x187d2c4ull);
L_187d2c4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x276u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[22]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CS(c)) { goto L_187d390; }
    if (c->x[22] == 0) { goto L_187d344; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_187d330; }
L_187d30c:;
    g_addi64(c, 0x10500u);
    g_st64_u(c, 0x660u);
    g_ldst_s(c, 0x1f01d08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187d320u);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187d30c; }
    g_ld64_u(c, 0x276u);
L_187d330:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x187d338ull; f_183e58c(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
L_187d344:;
    c->x[9] = (uint64_t)(ROR64(c->x[21], 60) & 0xfull);
    if (c->x[9] == 0) { goto L_187d35c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d354ull; f_1993648(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x269u);
L_187d35c:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffeull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_187d400; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x9a2b6u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_187d404; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d38cull; f_1993648(c);
    goto L_187d404;
L_187d390:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1d6ffu);
    g_csel(c, 0x9d6e8u);
    if (c->x[8] == 0) { goto L_187d3d4; }
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[23]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[21]);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x1cdd28u);
    g_addi64(c, 0x1118u);
L_187d3bc:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187d3c8ull; f_183fdec(c);
    g_addi64(c, 0x102d6u);
    g_addi64(c, 0x1318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_187d3bc; }
L_187d3d4:;
    g_addsub_rs(c, 0x1d6f6u);
    if (COND_CS(c)) { goto L_187d43c; }
    g_ld64_u(c, 0x660u);
L_187d3e0:;
    g_mov64(c, 0x281u);
    c->x[30] = 0x187d3e8ull; f_18417d0(c);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10100u);
    g_addi64(c, 0x12d6u);
    g_st64_u(c, 0x660u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_187d3e0; }
    goto L_187d468;
L_187d400:;
    c->x[22] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_187d404:;
    c->x[22] = (uint64_t)(ROR64(c->x[22], 60) & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x187d410ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22]);
    g_stp64_d(c, 0x14c00u);
    g_st64_u(c, 0xa68u);
L_187d41c:;
    g_mov64(c, 0x281u);
    c->x[30] = 0x187d424ull; f_18417d0(c);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10100u);
    g_addi64(c, 0x16b5u);
    g_st64_u(c, 0x660u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_187d41c; }
    goto L_187d468;
L_187d43c:;
    g_ldp64_d(c, 0x14d09u);
    c->x[20] = (uint64_t)(c->x[9] + (c->x[21] << 4));
    goto L_187d460;
L_187d448:;
    g_addi64(c, 0x10500u);
    g_st64_u(c, 0x660u);
    g_ldst_s(c, 0x1f01d08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187d45cu);
    g_ld64_u(c, 0x668u);
L_187d460:;
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187d448; }
L_187d468:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_187d47c(Cpu *c) {
    FN_ENTER(0x187d47cull);
L_187d47c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x2288u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d27fu);
    g_st8_u(c, 0x2268u);
    if (COND_EQ(c)) { goto L_187d4ac; }
    g_ldp64_d(c, 0x55041u);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x187d4acull; f_18360c0(c);
L_187d4ac:;
    g_addi64(c, 0x28260u);
    g_addi64(c, 0x28281u);
    c->x[30] = 0x187d4b8ull; f_183fdec(c);
    g_addi64(c, 0x38260u);
    g_addi64(c, 0x38281u);
    c->x[30] = 0x187d4c4ull; f_183fdec(c);
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    c->x[30] = 0x187d4d0ull; f_183fdec(c);
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x58281u);
    c->x[30] = 0x187d4dcull; f_183fdec(c);
    g_ld64_u(c, 0x3688u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffull);
    g_st8_u(c, 0x1a268u);
    g_st8_u(c, 0x1a669u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x1aa69u);
    g_st32_u(c, 0x6e68u);
    g_ld16_u(c, 0xe288u);
    g_st16_u(c, 0xe268u);
    g_ld8_u(c, 0x20288u);
    g_st8_u(c, 0x20268u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_187d524; }
    g_ld64_u(c, 0x4681u);
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x90282u);
    c->x[30] = 0x187d524ull; f_18608ac(c);
L_187d524:;
    g_ld64_u(c, 0x5288u);
    g_st8_u(c, 0x28268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0xa8260u);
    g_addi64(c, 0xa8281u);
    g_st8_u(c, 0x28669u);
    g_st32_u(c, 0xa668u);
    c->x[30] = 0x187d548ull; f_183fdec(c);
    g_addi64(c, 0xb8260u);
    g_addi64(c, 0xb8281u);
    c->x[30] = 0x187d554ull; f_185ce84(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_187d564(Cpu *c) {
    FN_ENTER(0x187d564ull);
L_187d564:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1a677u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[23] == 0) { goto L_187d594; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_187d5d8;
L_187d594:;
    g_ld8_u(c, 0x2288u);
    g_st8_u(c, 0x63e8u);
    g_st8_u(c, 0x53ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x143e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d5bcull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x13ffu);
    c->x[30] = 0x187d5d8ull; f_184c1fc(c);
L_187d5d8:;
    g_ldp64_d(c, 0x55128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    g_addi64(c, 0x1c3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x1fe8u);
    c->x[30] = 0x187d5f8ull; f_184c1fc(c);
    g_ldp64_d(c, 0x55316u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_EQ(c)) { goto L_187d61c; }
L_187d604:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x187d610ull; f_18702e4(c);
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187d604; }
L_187d61c:;
    g_addi64(c, 0x28281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d628ull; f_18702e4(c);
    g_addi64(c, 0x38281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d634ull; f_18702e4(c);
    g_addi64(c, 0x48281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d640ull; f_18702e4(c);
    g_addi64(c, 0x58281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d64cull; f_18702e4(c);
    g_addi64(c, 0x68281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d658ull; f_184c4f8(c);
    g_addi64(c, 0x69281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d664ull; f_184c4f8(c);
    g_addi64(c, 0x6a281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d670ull; f_184c4f8(c);
    g_addi64(c, 0x6c281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d680ull; f_184c1fc(c);
    g_addi64(c, 0x70281u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d690ull; f_184c1fc(c);
    g_addi64(c, 0x78281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d69cull; f_187bb1c(c);
    g_addi64(c, 0xa0281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d6a8ull; f_184c4f8(c);
    g_addi64(c, 0xa1281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d6b4ull; f_184c4f8(c);
    g_addi64(c, 0xa4281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d6c4ull; f_184c1fc(c);
    g_addi64(c, 0xa8281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d6d0ull; f_18702e4(c);
    g_addi64(c, 0xb8281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d6dcull; f_185cea0(c);
    if ((uint32_t)c->x[23] != 0) { goto L_187d720; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187d6f4ull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x187d714ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187d720ull; f_184c1d4(c);
L_187d720:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_187d738(Cpu *c) {
    FN_ENTER(0x187d738ull);
L_187d738:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187d74cull; f_1875ef8(c);
    g_ld64_r(c, 8, 0x25fc888u);
    g_st8_u(c, 0x1227fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x50260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x187d768ull; f_18415f8(c);
    g_addi64(c, 0x90260u);
    g_stp64_d(c, 0x194fffu);
    g_stp64_d(c, 0x1d4fffu);
    g_stp64_d(c, 0x214fffu);
    c->x[30] = 0x187d77cull; f_183d4d8(c);
    g_addi64(c, 0x98260u);
    c->x[30] = 0x187d784ull; f_183d4d8(c);
    g_ld64_r(c, 8, 0x25fc890u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_187d7a4(c));
}
void f_187d7a4(Cpu *c) {
    FN_ENTER(0x187d7a4ull);
L_187d7a4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[1] = (uint64_t)(0x1ce0000ull);
    g_addi64(c, 0x50260u);
    g_addi64(c, 0xaee021u);
    g_st32_u(c, 0x4e7fu);
    c->x[30] = 0x187d7ccull; f_1840a68(c);
    g_addi64(c, 0x60260u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0xc3e2u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x187d7e0ull; f_187bf84(c);
    g_ldp64_d(c, 0x1f4d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_187d7f0; }
    g_st64_u(c, 0x4268u);
L_187d7f0:;
    g_st64_u(c, 0x527fu);
    g_ld64_r(c, 8, 0x25fbdc0u);
    g_ld64_u(c, 0x114u);
    g_addi64(c, 0x90260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187d80cull; f_183d574(c);
    g_addi64(c, 0x98260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187d818ull; f_183d574(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d820ull; f_1875f6c(c);
    g_ld32_u(c, 0x2e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    c->x[1] = (uint32_t)(0x61u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2e68u);
    c->x[30] = 0x187d83cull; f_1875fd0(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_187d84c(Cpu *c) {
    FN_ENTER(0x187d84cull);
L_187d84c:;
    g_st32_u(c, 0x4c01u);
    return;
}
void f_187d854(Cpu *c) {
    FN_ENTER(0x187d854ull);
L_187d854:;
    g_ld32_u(c, 0x4c00u);
    return;
}
void f_187d85c(Cpu *c) {
    FN_ENTER(0x187d85cull);
L_187d85c:;
    g_ldp64_d(c, 0x190149u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x15a91fu);
    if (COND_CS(c)) { goto L_187d874; }
    g_ldst_x(c, 0x592122u);
L_187d874:;
    return;
}
void f_187d878(Cpu *c) {
    FN_ENTER(0x187d878ull);
L_187d878:;
    g_ldp64_d(c, 0x190149u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x15a91fu);
    if (COND_CS(c)) { goto L_187d894; }
    g_ldst_x(c, 0x5b2120u);
    return;
L_187d894:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_187d89c(Cpu *c) {
    FN_ENTER(0x187d89cull);
L_187d89c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187d8c0ull; f_18754e8(c);
    g_ld8_u(c, 0x1a677u);
    if ((uint32_t)c->x[23] == 0) { goto L_187d8d0; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_187d914;
L_187d8d0:;
    g_ld8_u(c, 0x12288u);
    g_st8_u(c, 0x23e8u);
    g_st8_u(c, 0x13ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x43e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d8f8ull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x187d914ull; f_184c1fc(c);
L_187d914:;
    g_addi64(c, 0x4c281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d924ull; f_184c1fc(c);
    g_addi64(c, 0x50281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d930ull; f_18702e4(c);
    g_ldp64_d(c, 0x195128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x187d950ull; f_184c1fc(c);
    g_ldp64_d(c, 0x195316u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_EQ(c)) { goto L_187d978; }
L_187d95c:;
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x187d96cull; f_184c1fc(c);
    g_addi64(c, 0x42d6u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187d95c; }
L_187d978:;
    g_ld32_u(c, 0x8288u);
    g_ld32_u(c, 0x7a89u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x187d998ull; f_184c1fc(c);
    g_ldp64_d(c, 0x1f5316u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_EQ(c)) { goto L_187d9c0; }
L_187d9a4:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x187d9b4ull; f_184c1fc(c);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187d9a4; }
L_187d9c0:;
    g_addi64(c, 0x90280u);
    c->x[30] = 0x187d9c8ull; f_183d588(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d9dcull; f_184c1fc(c);
    g_addi64(c, 0x98280u);
    c->x[30] = 0x187d9e4ull; f_183d588(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187d9f8ull; f_184c1fc(c);
    g_addi64(c, 0xa0281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187da08ull; f_184c1fc(c);
    g_addi64(c, 0xa4281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187da18ull; f_184c1fc(c);
    if ((uint32_t)c->x[23] != 0) { goto L_187da5c; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187da30ull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x187da50ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187da5cull; f_184c1d4(c);
L_187da5c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187da74(Cpu *c) {
    FN_ENTER(0x187da74ull);
L_187da74:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187da98ull; f_187564c(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187de04; }
    g_st8_u(c, 0x1229fu);
    g_ld8_u(c, 0x1a676u);
    if ((uint32_t)c->x[22] == 0) { goto L_187dae0; }
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x18deb8u);
    g_mov64(c, 0x2b9u);
    g_ldst_s(c, 0x1f8df28u);
    g_ld64_u(c, 0xd09u);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_187dac4:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[24]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_HI(c)) { goto L_187db0c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0x4e9fu);
    goto L_187de04;
L_187dae0:;
    g_mov64(c, 0x279u);
    g_ldst_s(c, 0x10df28u);
    g_ld64_u(c, 0xd0au);
    g_mov64(c, 0x335u);
    g_ldst_s(c, 0x8dea9u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_187dbac; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st8_u(c, 0x1229fu);
    goto L_187dbcc;
L_187db0c:;
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    g_ld8_u(c, 0x109u);
    g_ld8_u(c, 0x50au);
    g_ld8_u(c, 0x90bu);
    g_ld8_u(c, 0xd08u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | ((((uint32_t)c->x[9] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xff000000u) | ((((uint32_t)c->x[9] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xffffffu) | (ROR32((uint32_t)c->x[8], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0x4308u);
    g_addi64(c, 0x50281u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x4e89u);
    g_st64_u(c, 0xe68u);
    c->x[30] = 0x187db50ull; f_1870468(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187de04; }
    g_addi64(c, 0x60281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187db64ull; f_187cb40(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187de04; }
    g_addi64(c, 0x78281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187db78ull; f_185adc0(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187de04; }
    g_ld64_u(c, 0x329u);
    g_ld64_u(c, 0xd2au);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x90280u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0xed5fu);
    if (COND_HI(c)) { goto L_187dc24; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x2268u);
    goto L_187dc78;
L_187dbac:;
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_ldst_x(c, 0x1a2508u);
    g_st8_u(c, 0x12288u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2a8u);
L_187dbcc:;
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187de04; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd09u);
    g_ld64_u(c, 0x2aau);
    c->x[11] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_LS(c)) { goto L_187ddfc; }
    g_ld64_u(c, 0x90bu);
    g_ld64_u(c, 0x150cu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[10]);
    g_ld8_u(c, 0x177u);
    g_ld8_u(c, 0x56cu);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | (((c->x[23] & 0xffffffffffff00ffull) | (ROR64(c->x[12], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x96cu);
    g_ld8_u(c, 0xd6bu);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffff000000ull) | (((c->x[23] & 0xffffffffff00ffffull) | (ROR64(c->x[12], 48) & 0xff0000ull)) & 0xffffffull));
    g_addi64(c, 0x4158u);
    g_st64_u(c, 0x2b8u);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffff00000000ull) | (((c->x[23] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
    __asm__ volatile("" ::: "memory"); goto L_187dac4;
L_187dc24:;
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
L_187dc78:;
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    c->x[30] = 0x187dc84ull; f_183d574(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187de04; }
    g_ld64_u(c, 0x329u);
    g_ld64_u(c, 0xd2au);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x98280u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0xed5fu);
    if (COND_HI(c)) { goto L_187dcb8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x2268u);
    goto L_187dd0c;
L_187dcb8:;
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
L_187dd0c:;
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    c->x[30] = 0x187dd18ull; f_183d574(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_187de04; }
    g_ld64_u(c, 0x32cu);
    g_ld64_u(c, 0xd88u);
    g_ld64_u(c, 0x2a9u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_187dd48; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0xa29fu);
    goto L_187de04;
L_187dd48:;
    g_ld64_u(c, 0x98au);
    g_ld64_u(c, 0x158bu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ld8_u(c, 0x16du);
    g_ld8_u(c, 0x56au);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | ((((uint32_t)c->x[13] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x96au);
    g_ld8_u(c, 0xd6bu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xff000000u) | ((((uint32_t)c->x[13] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    g_addi64(c, 0x412au);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0x0u) | ((((uint32_t)c->x[13] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[11] = (uint64_t)(c->x[8] - c->x[10]);
    g_addsub_is(c, 0x6d7fu);
    g_st32_u(c, 0xa28du);
    g_st64_u(c, 0x2aau);
    if (COND_HI(c)) { goto L_187dd9c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x226bu);
    g_st32_u(c, 0xa69fu);
    goto L_187ddd8;
L_187dd9c:;
    g_ld64_u(c, 0x98du);
    g_ld64_u(c, 0x158cu);
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[10] = (uint64_t)(c->x[12] + c->x[10]);
    g_ld8_u(c, 0x14cu);
    g_ld8_u(c, 0x54du);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[13], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x94du);
    g_ld8_u(c, 0xd4au);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff000000u) | ((((uint32_t)c->x[12] & 0xff00ffffu) | (ROR32((uint32_t)c->x[13], 16) & 0xff0000u)) & 0xffffffu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffffu) | (ROR32((uint32_t)c->x[10], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[11] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x812au);
    g_st32_u(c, 0xa68cu);
    g_st64_u(c, 0x2aau);
L_187ddd8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[22]);
    if ((uint32_t)c->x[9] != 0) { goto L_187de04; }
    c->x[9] = (uint64_t)(c->x[24] + c->x[23]);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_HI(c)) { goto L_187ddfc; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { goto L_187ddfc; }
    g_st64_u(c, 0x2a9u);
    goto L_187de04;
L_187ddfc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
L_187de04:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_187de1c(Cpu *c) {
    FN_ENTER(0x187de1cull);
L_187de1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0xa8u);
    c->x[30] = 0x187de30ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_187de90; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x187de40ull; f_1875ef8(c);
    g_ld64_r(c, 8, 0x25fc888u);
    g_st8_u(c, 0x1227fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x50260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x187de5cull; f_18415f8(c);
    g_addi64(c, 0x90260u);
    g_stp64_d(c, 0x194fffu);
    g_stp64_d(c, 0x1d4fffu);
    g_stp64_d(c, 0x214fffu);
    c->x[30] = 0x187de70ull; f_183d4d8(c);
    g_addi64(c, 0x98260u);
    c->x[30] = 0x187de78ull; f_183d4d8(c);
    g_ld64_r(c, 8, 0x25fc890u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x187de90ull; f_187d7a4(c);
L_187de90:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_187dea0(Cpu *c) {
    FN_ENTER(0x187dea0ull);
L_187dea0:;
    c->x[1] = 0x1cf1799ull;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18416c0(c));
}
void f_187deb0(Cpu *c) {
    FN_ENTER(0x187deb0ull);
L_187deb0:;
    g_ld64_u(c, 0x420u);
    c->x[8] = 0x1cf1799ull;
    g_mov64(c, 0x101u);
    TAIL_CALL(f_184195c(c));
}
void f_187dec4(Cpu *c) {
    FN_ENTER(0x187dec4ull);
L_187dec4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x660u);
    c->x[1] = 0x1cf1799ull;
    c->x[30] = 0x187dee8ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_187defc; }
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_187defc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1875c30(c));
}
void f_187df10(Cpu *c) {
    FN_ENTER(0x187df10ull);
L_187df10:;
    g_mov64(c, 0x8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_187d89c(c));
}
void f_187df20(Cpu *c) {
    FN_ENTER(0x187df20ull);
L_187df20:;
    g_mov64(c, 0x8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_187da74(c));
}
void f_187df30(Cpu *c) {
    FN_ENTER(0x187df30ull);
L_187df30:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1a677u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[23] == 0) { goto L_187df60; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_187dfa4;
L_187df60:;
    g_ld8_u(c, 0x2288u);
    g_st8_u(c, 0x23e8u);
    g_st8_u(c, 0x13ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x43e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187df88ull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x187dfa4ull; f_184c1fc(c);
L_187dfa4:;
    g_addi64(c, 0xc281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187dfb4ull; f_184c1fc(c);
    g_addi64(c, 0x10281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187dfc4ull; f_184c1fc(c);
    g_ldp64_d(c, 0x75128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x187dfe4ull; f_184c1fc(c);
    g_ldp64_d(c, 0x75316u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_EQ(c)) { goto L_187e00c; }
L_187dff0:;
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x187e000ull; f_184c1fc(c);
    g_addi64(c, 0x42d6u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187dff0; }
L_187e00c:;
    g_addi64(c, 0x30281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e018ull; f_184c4f8(c);
    g_ld32_u(c, 0x4288u);
    g_ld32_u(c, 0x3a89u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x187e038ull; f_184c1fc(c);
    g_ldp64_d(c, 0xf5316u);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_EQ(c)) { goto L_187e060; }
L_187e044:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x187e054ull; f_184c1fc(c);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187e044; }
L_187e060:;
    g_addi64(c, 0x50281u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e070ull; f_184c1fc(c);
    g_addi64(c, 0x58281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e07cull; f_187bb1c(c);
    g_addi64(c, 0x80280u);
    c->x[30] = 0x187e084ull; f_183d588(c);
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e098ull; f_184c1fc(c);
    g_addi64(c, 0x88281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e0a4ull; f_18702e4(c);
    g_addi64(c, 0x98281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e0b4ull; f_184c1fc(c);
    g_addi64(c, 0xa0281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e0c0ull; f_18702e4(c);
    g_addi64(c, 0xb0281u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e0d0ull; f_184c1fc(c);
    g_addi64(c, 0xb2281u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e0e0ull; f_184c1fc(c);
    g_addi64(c, 0xb4281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e0f0ull; f_184c1fc(c);
    g_addi64(c, 0xb8281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e100ull; f_184c1fc(c);
    g_addi64(c, 0xbc281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e110ull; f_184c1fc(c);
    g_addi64(c, 0xc0281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e11cull; f_18702e4(c);
    if ((uint32_t)c->x[23] != 0) { goto L_187e160; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187e134ull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x187e154ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x187e160ull; f_184c1d4(c);
L_187e160:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_187e178(Cpu *c) {
    FN_ENTER(0x187e178ull);
L_187e178:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187e18cull; f_1876e38(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187e19c(Cpu *c) {
    FN_ENTER(0x187e19cull);
L_187e19c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x44508u);
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_187e1d8; }
    g_ld64_u(c, 0x4268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_187e1d4; }
    g_st64_u(c, 0x4260u);
L_187e1d4:;
    c->x[30] = 0x187e1d8ull; f_183e58c(c);
L_187e1d8:;
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_187e208; }
    g_ld64_u(c, 0x3668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_187e204; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3668u);
L_187e204:;
    c->x[30] = 0x187e208ull; f_183e58c(c);
L_187e208:;
    g_addi64(c, 0x50260u);
    c->x[30] = 0x187e210ull; f_18418cc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e218ull; f_18766b4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187e228(Cpu *c) {
    FN_ENTER(0x187e228ull);
L_187e228:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187e23cull; f_18603ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187e24c(Cpu *c) {
    FN_ENTER(0x187e24cull);
L_187e24c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x187e260ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_187e284; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e274ull; f_1858644(c);
    g_ld64_r(c, 8, 0x25fc870u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
L_187e284:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_187e294(Cpu *c) {
    FN_ENTER(0x187e294ull);
L_187e294:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187e2a8ull; f_1870c80(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187e2b8(Cpu *c) {
    FN_ENTER(0x187e2b8ull);
L_187e2b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187e2ccull; f_1876e38(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187e2dc(Cpu *c) {
    FN_ENTER(0x187e2dcull);
L_187e2dc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc980u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xa8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x187e304ull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fc858u);
    g_ld64_u(c, 0x4a61u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x88260u);
    g_st64_u(c, 0x3e68u);
    c->x[30] = 0x187e320ull; f_1860aec(c);
    g_addi64(c, 0x58260u);
    c->x[30] = 0x187e328ull; f_18418cc(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x187e330ull; f_18418cc(c);
    g_addi64(c, 0x38260u);
    c->x[30] = 0x187e338ull; f_18418cc(c);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x187e340ull; f_18418cc(c);
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_187e388; }
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_187e378; }
L_187e354:;
    g_addi64(c, 0x10500u);
    g_st64_u(c, 0xe60u);
    g_ldst_s(c, 0x1f01d08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187e368u);
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187e354; }
    g_ld64_u(c, 0xa74u);
L_187e378:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_187e388:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_187e394(Cpu *c) {
    FN_ENTER(0x187e394ull);
L_187e394:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187e3a8ull; f_187e2dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187e3b8(Cpu *c) {
    FN_ENTER(0x187e3b8ull);
L_187e3b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x44508u);
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_187e3f4; }
    g_ld64_u(c, 0x4268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_187e3f0; }
    g_st64_u(c, 0x4260u);
L_187e3f0:;
    c->x[30] = 0x187e3f4ull; f_183e58c(c);
L_187e3f4:;
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_187e424; }
    g_ld64_u(c, 0x3668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_187e420; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3668u);
L_187e420:;
    c->x[30] = 0x187e424ull; f_183e58c(c);
L_187e424:;
    g_addi64(c, 0x50260u);
    c->x[30] = 0x187e42cull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18766b4(c));
}
void f_187e43c(Cpu *c) {
    FN_ENTER(0x187e43cull);
L_187e43c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x44508u);
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_187e478; }
    g_ld64_u(c, 0x4268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_187e474; }
    g_st64_u(c, 0x4260u);
L_187e474:;
    c->x[30] = 0x187e478ull; f_183e58c(c);
L_187e478:;
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_187e4a8; }
    g_ld64_u(c, 0x3668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_187e4a4; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3668u);
L_187e4a4:;
    c->x[30] = 0x187e4a8ull; f_183e58c(c);
L_187e4a8:;
    g_addi64(c, 0x50260u);
    c->x[30] = 0x187e4b0ull; f_18418cc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187e4b8ull; f_18766b4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187e4c8(Cpu *c) {
    FN_ENTER(0x187e4c8ull);
L_187e4c8:;
    g_addi64(c, 0x1507ffu);
    g_stp64_d(c, 0x457efcu);
    g_stp64_d(c, 0x497eb6u);
    g_stp64_d(c, 0x4d7e74u);
    g_stp64_d(c, 0x517fddu);
    g_addi64(c, 0x1403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x83f4u);
    c->x[30] = 0x187e4f0ull; f_1875ef8(c);
    g_ld64_r(c, 8, 0x25fc850u);
    g_st8_u(c, 0x143ffu);
    g_stp64_d(c, 0x177fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x1f7fffu);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0x37ffu);
    g_st64_u(c, 0x47ffu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0xc8288u);
    g_addi64(c, 0xd8280u);
    g_st64_u(c, 0x57ffu);
    g_st8_u(c, 0x303ffu);
    g_stp64_d(c, 0x277fffu);
    g_ld64_u(c, 0x43d29u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x67e8u);
    g_st64_u(c, 0x5fe9u);
    g_stp64_d(c, 0x357fffu);
    c->x[30] = 0x187e544ull; f_183d4d8(c);
    g_addi64(c, 0xe0280u);
    c->x[30] = 0x187e54cull; f_18415f8(c);
    g_addi64(c, 0xf8280u);
    c->x[30] = 0x187e554ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc880u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x187e56cull; f_187be50(c);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x187e578ull; f_187c320(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187e580ull; f_1876e38(c);
    g_addi64(c, 0x118260u);
    g_addsub_rs(c, 0x1d01fu);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x37e94u);
    if (COND_EQ(c)) { goto L_187e5ec; }
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x83f4u);
    c->x[30] = 0x187e5a8ull; f_187e774(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_187e5ec; }
    g_ldp64_d(c, 0x37c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_187e5ec; }
    g_addi64(c, 0x83f4u);
L_187e5d8:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x187e5e0ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187e5d8; }
L_187e5ec:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x9a7fu);
    g_addi64(c, 0x83f5u);
    c->x[30] = 0x187e5fcull; f_18415f8(c);
    g_addi64(c, 0x138260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x187e608ull; f_183fdec(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187e610ull; f_18418cc(c);
    g_addi64(c, 0x150260u);
    g_addsub_rs(c, 0x1d41fu);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x37eb5u);
    if (COND_EQ(c)) { goto L_187e690; }
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x83f6u);
    c->x[30] = 0x187e638ull; f_187e8ac(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_187e690; }
    g_ldp64_d(c, 0x37e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_EQ(c)) { goto L_187e690; }
    g_addi64(c, 0x83f6u);
L_187e668:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x697u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187e67cu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187e684ull; f_183e58c(c);
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187e668; }
L_187e690:;
    g_addi64(c, 0x168260u);
    g_addsub_rs(c, 0x1d41fu);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x37eb5u);
    if (COND_EQ(c)) { goto L_187e6fc; }
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x83f4u);
    c->x[30] = 0x187e6b8ull; f_187ecfc(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_187e6fc; }
    g_ldp64_d(c, 0x37c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_187e6fc; }
    g_addi64(c, 0x83f4u);
L_187e6e8:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x187e6f0ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187e6e8; }
L_187e6fc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x29268u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x6227fu);
    g_st32_u(c, 0x18e68u);
    g_ldp64_d(c, 0x517fddu);
    g_ldp64_d(c, 0x4d7e74u);
    g_ldp64_d(c, 0x497eb6u);
    g_ldp64_d(c, 0x457efcu);
    g_addi64(c, 0x1503ffu);
    return;
}
void f_187e728(Cpu *c) {
    FN_ENTER(0x187e728ull);
L_187e728:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187e73cull; f_1876efc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187e74c(Cpu *c) {
    FN_ENTER(0x187e74cull);
L_187e74c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187e760ull; f_1876efc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187e770(Cpu *c) {
    FN_ENTER(0x187e770ull);
L_187e770:;
    TAIL_CALL(f_183c718(c));
}
void f_187e774(Cpu *c) {
    FN_ENTER(0x187e774ull);
L_187e774:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_187e7c8; }
L_187e7a0:;
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_187e7c8; }
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0x808u);
    g_ld64_u(c, 0x6b5u);
    g_ld64_u(c, 0x400u);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x297u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187e7a0; }
    goto L_187e7cc;
L_187e7c8:;
    g_mov64(c, 0x2b7u);
L_187e7cc:;
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_187e814; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x10au);
L_187e7f0:;
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x694u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0xa68u);
    c->x[30] = 0x187e804ull; f_183e58c(c);
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x280u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187e7f0; }
    goto L_187e898;
L_187e814:;
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { goto L_187e898; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x187e824ull; f_183e548(c);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0x2dfu);
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0xac8u);
    g_ld64_u(c, 0x6f7u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { goto L_187e878; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2d8u);
L_187e84c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x187e854ull; f_183e548(c);
    g_ld64_u(c, 0xae8u);
    g_st64_u(c, 0x808u);
    g_st64_u(c, 0x700u);
    g_st64_u(c, 0x18u);
    g_ld64_u(c, 0x6f7u);
    g_addsub_rs(c, 0x1d2ffu);
    g_addi64(c, 0x12b5u);
    g_mov64(c, 0x18u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187e84c; }
L_187e878:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x516u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x260u);
    g_st64_u(c, 0x413u);
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_st64_u(c, 0xa68u);
L_187e898:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_187e8ac(Cpu *c) {
    FN_ENTER(0x187e8acull);
L_187e8ac:;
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
    if (COND_EQ(c)) { goto L_187e908; }
L_187e8dc:;
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_187e908; }
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x102c1u);
    c->x[30] = 0x187e8f0ull; f_187d47c(c);
    g_ld64_u(c, 0x6d6u);
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x299u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187e8dc; }
    goto L_187e90c;
L_187e908:;
    g_mov64(c, 0x2d9u);
L_187e90c:;
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_187e968; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2b4u);
    g_st64_u(c, 0x10au);
L_187e930:;
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1508u);
    g_ld64_u(c, 0x694u);
    g_st64_u(c, 0xa68u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187e950u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187e958ull; f_183e58c(c);
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x295u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187e930; }
    goto L_187ea14;
L_187e968:;
    g_addsub_rs(c, 0x1d33fu);
    if (COND_EQ(c)) { goto L_187ea14; }
    c->x[0] = (uint32_t)(0u | 0xe0u);
    c->x[30] = 0x187e978ull; f_183e548(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2b7u);
    g_addi64(c, 0x102c1u);
    g_ldst_s(c, 0x104effu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x187e990ull; f_187ea2c(c);
    g_ld64_r(c, 8, 0x25fc990u);
    g_addi64(c, 0x10118u);
    g_st64_u(c, 0x2f8u);
    g_ld64_u(c, 0x739u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d33fu);
    g_mov64(c, 0x2b6u);
    if (COND_EQ(c)) { goto L_187e9f4; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2bau);
L_187e9bc:;
    c->x[0] = (uint32_t)(0u | 0xe0u);
    c->x[30] = 0x187e9c4ull; f_183e548(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x102c0u);
    g_addi64(c, 0x10321u);
    c->x[30] = 0x187e9d4ull; f_187ea2c(c);
    g_st64_u(c, 0xad8u);
    g_st64_u(c, 0x756u);
    g_addi64(c, 0x12f7u);
    g_st64_u(c, 0x2dau);
    g_ld64_u(c, 0x739u);
    g_addsub_rs(c, 0x1d33fu);
    g_mov64(c, 0x2dau);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187e9bc; }
L_187e9f4:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x515u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x276u);
    g_st64_u(c, 0x6d3u);
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    g_st64_u(c, 0xa68u);
L_187ea14:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_187ea2c(Cpu *c) {
    FN_ENTER(0x187ea2cull);
L_187ea2c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fc980u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x268u);
    g_ld8_u(c, 0x2288u);
    g_st8_u(c, 0x2268u);
    g_ldst_s(c, 0x10cc1fu);
    g_stp64_d(c, 0x303ffu);
    g_ldp64_d(c, 0x55128u);
    c->x[21] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[21], 4) & 0xfffffffffffffffull));
    if (c->x[22] == 0) { goto L_187eac4; }
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_187ea84; }
    c->x[30] = 0x187ea84ull; f_1993648(c);
L_187ea84:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187ea8cull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 4));
    g_stp64_d(c, 0x54c00u);
    g_st64_u(c, 0x1268u);
    g_ldp64_d(c, 0x552d5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_187eac4; }
L_187eaa4:;
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x187eaacull; f_18417d0(c);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x1d6dfu);
    g_addi64(c, 0x10100u);
    g_st64_u(c, 0xe60u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187eaa4; }
L_187eac4:;
    g_addi64(c, 0x28260u);
    g_addi64(c, 0x28281u);
    c->x[30] = 0x187ead0ull; f_18417d0(c);
    g_addi64(c, 0x38260u);
    g_addi64(c, 0x38281u);
    c->x[30] = 0x187eadcull; f_18417d0(c);
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x48281u);
    c->x[30] = 0x187eae8ull; f_18417d0(c);
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x58281u);
    c->x[30] = 0x187eaf4ull; f_18417d0(c);
    g_ld64_u(c, 0x3688u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffull);
    g_st8_u(c, 0x1a268u);
    g_st8_u(c, 0x1a669u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x1aa69u);
    g_st32_u(c, 0x6e68u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld16_u(c, 0xe288u);
    g_ld64_u(c, 0x42d29u);
    g_st16_u(c, 0xe268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x3e68u);
    g_ld8_u(c, 0x20288u);
    g_mov64(c, 0x275u);
    g_st8_u(c, 0x20268u);
    g_addi64(c, 0x90297u);
    g_ldst_s(c, 0x90cebfu);
    g_st64_u(c, 0x6bfu);
    g_ldst_s(c, 0x1f80eb5u);
    g_ld64_u(c, 0x4698u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_187ebbc; }
    g_addi64(c, 0x86b6u);
L_187eb58:;
    g_addi64(c, 0x20302u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x43u);
    c->x[30] = 0x187eb6cull; f_1861cbc(c);
    g_ld64_u(c, 0x708u);
    if (c->x[8] == 0) { goto L_187eb84; }
L_187eb74:;
    g_mov64(c, 0x118u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_187eb74; }
    goto L_187ebb4;
L_187eb84:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e15fu);
    g_mov64(c, 0x138u);
    if (COND_EQ(c)) { goto L_187ebb4; }
L_187eb9c:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd18u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187eb9c; }
L_187ebb4:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187eb58; }
L_187ebbc:;
    g_ld64_r(c, 8, 0x25fc878u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e68u);
    g_ld64_u(c, 0x5288u);
    g_st8_u(c, 0x28268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0xa8260u);
    g_addi64(c, 0xa8281u);
    g_st8_u(c, 0x28669u);
    g_st32_u(c, 0xa668u);
    c->x[30] = 0x187ebf0ull; f_18417d0(c);
    g_ld64_r(c, 8, 0x25fc998u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x5e68u);
    g_ld64_u(c, 0x6288u);
    g_st8_u(c, 0x30268u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0xc668u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0xca88u);
    g_ld64_u(c, 0x4c529u);
    g_st32_u(c, 0xca68u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x5e68u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_187ec3c(Cpu *c) {
    FN_ENTER(0x187ec3cull);
L_187ec3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x187ec50ull; f_187e2dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187ec60(Cpu *c) {
    FN_ENTER(0x187ec60ull);
L_187ec60:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x42d08u);
    g_ld64_u(c, 0xe61u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x187ec8cull; f_1860aec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187ec9c(Cpu *c) {
    FN_ENTER(0x187ec9cull);
L_187ec9c:;
    g_ld64_r(c, 9, 0x25fc858u);
    g_ld64_u(c, 0xc01u);
    g_addi64(c, 0x10008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1860aec(c));
}
void f_187ecbc(Cpu *c) {
    FN_ENTER(0x187ecbcull);
L_187ecbc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x42d08u);
    g_ld64_u(c, 0xe61u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x187ece8ull; f_1860aec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187ecf8(Cpu *c) {
    FN_ENTER(0x187ecf8ull);
L_187ecf8:;
    TAIL_CALL(f_183c718(c));
}
void f_187ecfc(Cpu *c) {
    FN_ENTER(0x187ecfcull);
L_187ecfc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_187ed50; }
L_187ed28:;
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_187ed50; }
    g_ld32_u(c, 0x12a8u);
    g_st32_u(c, 0x1008u);
    g_ld64_u(c, 0x6b5u);
    g_ld64_u(c, 0x400u);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x297u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187ed28; }
    goto L_187ed54;
L_187ed50:;
    g_mov64(c, 0x2b7u);
L_187ed54:;
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_187ed9c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x10au);
L_187ed78:;
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x694u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0xa68u);
    c->x[30] = 0x187ed8cull; f_183e58c(c);
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x280u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187ed78; }
    goto L_187ee20;
L_187ed9c:;
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { goto L_187ee20; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x187edacull; f_183e548(c);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0x2dfu);
    g_ld32_u(c, 0x12a8u);
    g_st32_u(c, 0x12c8u);
    g_ld64_u(c, 0x6f7u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_EQ(c)) { goto L_187ee00; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2d8u);
L_187edd4:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x187eddcull; f_183e548(c);
    g_ld32_u(c, 0x12e8u);
    g_st32_u(c, 0x1008u);
    g_st64_u(c, 0x700u);
    g_st64_u(c, 0x18u);
    g_ld64_u(c, 0x6f7u);
    g_addsub_rs(c, 0x1d2ffu);
    g_addi64(c, 0x12b5u);
    g_mov64(c, 0x18u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187edd4; }
L_187ee00:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x516u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x260u);
    g_st64_u(c, 0x413u);
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_st64_u(c, 0xa68u);
L_187ee20:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_187ee34(Cpu *c) {
    FN_ENTER(0x187ee34ull);
L_187ee34:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x14u);
    if (c->x[8] == 0) { goto L_187eeb0; }
    g_ldp64_d(c, 0x14ea8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa7fu);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_187eeb0; }
L_187ee88:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b6u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187ee9cu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187eea4ull; f_183e58c(c);
    g_addsub_rs(c, 0x1cedfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187ee88; }
L_187eeb0:;
    g_ldp64_d(c, 0x55109u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CS(c)) { goto L_187eed0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2288u);
    goto L_187f034;
L_187eed0:;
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
    g_st64_u(c, 0xe88u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xff000000u) | ((((uint32_t)c->x[24] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0x0u) | ((((uint32_t)c->x[24] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    if ((uint32_t)c->x[24] == 0) { goto L_187f034; }
    g_addi64(c, 0x3e8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x5011bu);
    g_addi64(c, 0x30115u);
    g_addi64(c, 0x48116u);
    g_ld64_u(c, 0x14929u);
    g_ld64_r(c, 8, 0x25fc298u);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1013cu);
    g_addi64(c, 0x10117u);
L_187ef38:;
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_187f034; }
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x3fcu);
    g_st8_u(c, 0x23fau);
    c->x[30] = 0x187ef50ull; f_18415f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3f7u);
    g_stp64_d(c, 0x157fffu);
    g_st64_u(c, 0xbffu);
    g_st32_u(c, 0x1bffu);
    g_stp64_d(c, 0x117f7fu);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x187ef74ull; f_185b18c(c);
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_187efbc; }
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x187ef88ull; f_187f054(c);
    g_ld64_r(c, 8, 0x25fc290u);
    g_ld64_u(c, 0x2be1u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x187efa4ull; f_1860aec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187efacull; f_18418cc(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x1633fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_187ef38; }
    goto L_187f034;
L_187efbc:;
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_187f010; }
    g_ldp64_d(c, 0x14e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa7fu);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_187f010; }
L_187efe8:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x697u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187effcu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187f004ull; f_183e58c(c);
    g_addsub_rs(c, 0x1ceffu);
    g_mov64(c, 0x2f4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187efe8; }
L_187f010:;
    g_ld64_r(c, 8, 0x25fc290u);
    g_ld64_u(c, 0x2be1u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x187f02cull; f_1860aec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187f034ull; f_18418cc(c);
L_187f034:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_187f054(Cpu *c) {
    FN_ENTER(0x187f054ull);
L_187f054:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x187f078ull; f_183e548(c);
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
    c->x[30] = 0x187f0c0ull; f_18417d0(c);
    g_ld64_u(c, 0x22c8u);
    g_mov64(c, 0x295u);
    g_st64_u(c, 0x2a88u);
    g_ldst_s(c, 0x60cebfu);
    g_st64_u(c, 0x369fu);
    g_st64_u(c, 0x2e95u);
    g_ld64_u(c, 0x26d8u);
    g_addi64(c, 0x502d7u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_187f150; }
    g_addi64(c, 0x58296u);
L_187f0ec:;
    g_addi64(c, 0x20302u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x43u);
    c->x[30] = 0x187f100ull; f_1861cbc(c);
    g_ld64_u(c, 0x708u);
    if (c->x[8] == 0) { goto L_187f118; }
L_187f108:;
    g_mov64(c, 0x118u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_187f108; }
    goto L_187f148;
L_187f118:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e15fu);
    g_mov64(c, 0x138u);
    if (COND_EQ(c)) { goto L_187f148; }
L_187f130:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd18u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187f130; }
L_187f148:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187f0ec; }
L_187f150:;
    g_ld64_r(c, 8, 0x25fc298u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x35113u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x514u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x274u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_187f190(Cpu *c) {
    FN_ENTER(0x187f190ull);
L_187f190:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x2d7f7cu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x15u);
    if (c->x[8] == 0) { goto L_187f20c; }
    g_ldp64_d(c, 0x14e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa7fu);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_187f20c; }
L_187f1e4:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x696u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187f1f8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187f200ull; f_183e58c(c);
    g_addsub_rs(c, 0x1cedfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187f1e4; }
L_187f20c:;
    g_ldp64_d(c, 0x55509u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CS(c)) { goto L_187f22c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22a8u);
    goto L_187f46c;
L_187f22c:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x13bu);
    g_ld8_u(c, 0x52au);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | ((((uint32_t)c->x[27] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    g_st64_u(c, 0xea8u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xff000000u) | ((((uint32_t)c->x[27] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0x0u) | ((((uint32_t)c->x[27] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    if ((uint32_t)c->x[27] == 0) { goto L_187f46c; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x50114u);
    g_addi64(c, 0x90116u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x98117u);
    g_ld64_u(c, 0x44529u);
    g_ld64_r(c, 8, 0x25fc890u);
    c->x[28] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10138u);
    g_addi64(c, 0x1011au);
L_187f290:;
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_187f46c; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187f2a0ull; f_1875ef8(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7f8u);
    g_st8_u(c, 0x143ffu);
    c->x[30] = 0x187f2b0ull; f_18415f8(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x1b7fffu);
    g_stp64_d(c, 0x1f7fffu);
    g_stp64_d(c, 0x237fffu);
    c->x[30] = 0x187f2c4ull; f_183d4d8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x187f2ccull; f_183d4d8(c);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7fau);
    c->x[30] = 0x187f2d8ull; f_187d7a4(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187f2e4ull; f_187da74(c);
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_187f3ac; }
    c->x[0] = (uint32_t)(0xb8u);
    c->x[30] = 0x187f2f4ull; f_183e548(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x10320u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x187f304ull; f_187f48c(c);
    g_ld64_r(c, 8, 0x25fc890u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x36513u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x328u);
    g_st64_u(c, 0x519u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x279u);
    g_st64_u(c, 0xa68u);
    g_ld64_r(c, 8, 0x25fc888u);
    g_ld64_u(c, 0x43e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    if (c->x[0] == 0) { goto L_187f35c; }
    g_ld64_u(c, 0x47e8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_187f358; }
    g_st64_u(c, 0x47e0u);
L_187f358:;
    c->x[30] = 0x187f35cull; f_183e58c(c);
L_187f35c:;
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_187f38c; }
    g_ld64_u(c, 0x3be8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_187f388; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3be8u);
L_187f388:;
    c->x[30] = 0x187f38cull; f_183e58c(c);
L_187f38c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x187f394ull; f_18418cc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187f39cull; f_18766b4(c);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x16f9fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_187f290; }
    goto L_187f46c;
L_187f3ac:;
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_187f400; }
    g_ldp64_d(c, 0x14ea8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa7fu);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_187f400; }
L_187f3d8:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b6u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187f3ecu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187f3f4ull; f_183e58c(c);
    g_addsub_rs(c, 0x1cedfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187f3d8; }
L_187f400:;
    g_ld64_r(c, 8, 0x25fc888u);
    g_ld64_u(c, 0x43e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    if (c->x[0] == 0) { goto L_187f42c; }
    g_ld64_u(c, 0x47e8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_187f428; }
    g_st64_u(c, 0x47e0u);
L_187f428:;
    c->x[30] = 0x187f42cull; f_183e58c(c);
L_187f42c:;
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_187f45c; }
    g_ld64_u(c, 0x3be8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_187f458; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3be8u);
L_187f458:;
    c->x[30] = 0x187f45cull; f_183e58c(c);
L_187f45c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x187f464ull; f_18418cc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x187f46cull; f_18766b4(c);
L_187f46c:;
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_ldp64_d(c, 0x2d7f7cu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_187f48c(Cpu *c) {
    FN_ENTER(0x187f48cull);
L_187f48c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x38260u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x38281u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x688u);
    g_st8_u(c, 0x2268u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0xe68u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0xe88u);
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0x1288u);
    g_st16_u(c, 0x4268u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st16_u(c, 0x4669u);
    g_st32_u(c, 0x2668u);
    g_ld64_u(c, 0x1688u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x154d28u);
    g_ld32_u(c, 0x3288u);
    g_st32_u(c, 0x3268u);
    c->x[30] = 0x187f50cull; f_18417d0(c);
    g_ld64_r(c, 8, 0x25fc888u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2688u);
    g_st8_u(c, 0x12268u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0x50260u);
    g_addi64(c, 0x50281u);
    g_st32_u(c, 0x4e68u);
    c->x[30] = 0x187f538ull; f_18417d0(c);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x60cc1fu);
    g_stp64_d(c, 0x303ffu);
    g_ldp64_d(c, 0x195128u);
    c->x[21] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[21], 2) & 0x3fffffffffffffffull));
    if (c->x[22] == 0) { goto L_187f608; }
    c->x[8] = (uint64_t)(ROR64(c->x[22], 62) & 0x3ull);
    if (c->x[8] == 0) { goto L_187f560; }
    c->x[30] = 0x187f560ull; f_1993648(c);
L_187f560:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187f568ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 2));
    g_stp64_d(c, 0x194c00u);
    g_st64_u(c, 0x3a68u);
    g_ldp64_d(c, 0x195128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_187f608; }
    g_addi64(c, 0x4529u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[11] = (uint64_t)(c->x[11] & 0x3ull);
    g_addsub_is(c, 0x18d3fu);
    if (COND_CS(c)) { goto L_187f5a4; }
    g_mov64(c, 0xau);
    goto L_187f5e0;
L_187f5a4:;
    g_addi64(c, 0x156cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_mov64(c, 0xau);
L_187f5b0:;
    g_ld32_u(c, 0x10du);
    g_st32_u(c, 0x14du);
    g_ld32_u(c, 0x50du);
    g_st32_u(c, 0x54du);
    g_ld32_u(c, 0x90du);
    g_st32_u(c, 0x94du);
    g_ld32_u(c, 0xd0du);
    g_st32_u(c, 0xd4du);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x1014au);
    g_addi64(c, 0x418cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_187f5b0; }
L_187f5e0:;
    if (c->x[11] == 0) { goto L_187f5f8; }
    c->x[11] = (uint64_t)(0ull - c->x[11]);
L_187f5e8:;
    g_ldst_s(c, 0x4590cu);
    g_addi64(c, 0x116bu);
    g_ldst_s(c, 0x4494cu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_187f5e8; }
L_187f5f8:;
    c->x[8] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x3668u);
L_187f608:;
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x78cc1fu);
    g_stp64_d(c, 0x303ffu);
    g_ldp64_d(c, 0x1f5128u);
    c->x[21] = (uint64_t)(c->x[9] - c->x[8]);
    if (c->x[21] == 0) { goto L_187f664; }
    if (((c->x[21] >> 63) & 1) == 0) { goto L_187f628; }
    c->x[30] = 0x187f628ull; f_1993648(c);
L_187f628:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187f630ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[21]);
    g_stp64_d(c, 0x1f4c00u);
    g_st64_u(c, 0x4668u);
    g_ldp64_d(c, 0x1f5128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_187f664; }
L_187f648:;
    g_ldst_s(c, 0x1510au);
    g_st8_u(c, 0xau);
    g_ld64_u(c, 0x426au);
    g_addsub_rs(c, 0x1a13fu);
    g_addi64(c, 0x1140u);
    g_st64_u(c, 0x4260u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187f648; }
L_187f664:;
    g_addi64(c, 0x90260u);
    g_addi64(c, 0x90281u);
    c->x[30] = 0x187f670ull; f_183d4e0(c);
    g_addi64(c, 0x98260u);
    g_addi64(c, 0x98281u);
    c->x[30] = 0x187f67cull; f_183d4e0(c);
    g_ld64_u(c, 0x5288u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x514d28u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_187f698(Cpu *c) {
    FN_ENTER(0x187f698ull);
L_187f698:;
    g_addi64(c, 0x1807ffu);
    g_stp64_d(c, 0x497f7cu);
    g_stp64_d(c, 0x4d7f3au);
    g_stp64_d(c, 0x517ef8u);
    g_stp64_d(c, 0x557eb6u);
    g_stp64_d(c, 0x597e74u);
    g_stp64_d(c, 0x5d7fddu);
    g_addi64(c, 0x1703fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x14u);
    if (c->x[8] == 0) { goto L_187f714; }
    g_ldp64_d(c, 0x14ea8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa7fu);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_187f714; }
L_187f6ec:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b6u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187f700u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187f708ull; f_183e58c(c);
    g_addsub_rs(c, 0x1cedfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187f6ec; }
L_187f714:;
    g_ldp64_d(c, 0x55109u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CS(c)) { goto L_187f734; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2288u);
    goto L_187f8e0;
L_187f734:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x13au);
    g_ld8_u(c, 0x52au);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | ((((uint32_t)c->x[26] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    g_st64_u(c, 0xe88u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xff000000u) | ((((uint32_t)c->x[26] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0x0u) | ((((uint32_t)c->x[26] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    if ((uint32_t)c->x[26] == 0) { goto L_187f8e0; }
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[11] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x42908u);
    g_ld64_u(c, 0x43d29u);
    g_ld64_u(c, 0x4416bu);
    g_addi64(c, 0x183eau);
    g_addi64(c, 0xc814cu);
    c->x[27] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xbecu);
    g_addi64(c, 0xd814cu);
    g_addi64(c, 0xe0156u);
    g_addi64(c, 0xf8157u);
    g_addi64(c, 0x1011cu);
    g_addi64(c, 0x10138u);
    g_addi64(c, 0x10175u);
    g_st64_u(c, 0x7ecu);
L_187f7b0:;
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_187f8e0; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x187f7c0ull; f_1875ef8(c);
    g_ldp64_d(c, 0x37d00u);
    g_st64_u(c, 0xffcu);
    g_st8_u(c, 0x183ffu);
    g_stp64_d(c, 0x1b7fffu);
    g_st64_u(c, 0x3fffu);
    g_st64_u(c, 0x4fffu);
    g_st64_u(c, 0x5fffu);
    g_st8_u(c, 0x343ffu);
    g_st64_u(c, 0x67f8u);
    g_st64_u(c, 0x6fe8u);
    g_stp64_d(c, 0x237fffu);
    g_stp64_d(c, 0x2b7fffu);
    g_stp64_d(c, 0x397fffu);
    c->x[30] = 0x187f7f8ull; f_183d4d8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x187f800ull; f_18415f8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x187f808ull; f_18415f8(c);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xff5u);
    c->x[30] = 0x187f814ull; f_187be50(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187f820ull; f_187c6a0(c);
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_187f884; }
    c->x[0] = (uint32_t)(0x118u);
    c->x[30] = 0x187f830ull; f_183e548(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x10320u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x187f840ull; f_187f900(c);
    g_ld64_r(c, 8, 0x25fc880u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x36513u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x328u);
    g_st64_u(c, 0x519u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0x279u);
    g_st64_u(c, 0xa68u);
    c->x[30] = 0x187f874ull; f_1876e38(c);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x16b7fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_187f7b0; }
    goto L_187f8e0;
L_187f884:;
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_187f8d8; }
    g_ldp64_d(c, 0x14e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa7fu);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_187f8d8; }
L_187f8b0:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x695u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187f8c4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187f8ccull; f_183e58c(c);
    g_addsub_rs(c, 0x1cebfu);
    g_mov64(c, 0x2b4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187f8b0; }
L_187f8d8:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x187f8e0ull; f_1876e38(c);
L_187f8e0:;
    g_ldp64_d(c, 0x5d7fddu);
    g_ldp64_d(c, 0x597e74u);
    g_ldp64_d(c, 0x557eb6u);
    g_ldp64_d(c, 0x517ef8u);
    g_ldp64_d(c, 0x4d7f3au);
    g_ldp64_d(c, 0x497f7cu);
    g_addi64(c, 0x1803ffu);
    return;
}
void f_187f900(Cpu *c) {
    FN_ENTER(0x187f900ull);
L_187f900:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fc7b0u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x38280u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x38261u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x668u);
    g_st8_u(c, 0x2288u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0xe88u);
    g_ld64_u(c, 0xa68u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0xe68u);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0x1268u);
    g_st16_u(c, 0x4288u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st16_u(c, 0x4689u);
    g_st32_u(c, 0x2688u);
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x155128u);
    g_ld32_u(c, 0x3268u);
    g_st32_u(c, 0x3288u);
    c->x[30] = 0x187f984ull; f_18417d0(c);
    g_ld64_r(c, 8, 0x25fc850u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x2668u);
    g_st8_u(c, 0x12288u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x4e88u);
    g_ldst_s(c, 0x50cc1fu);
    g_stp64_d(c, 0x303ffu);
    g_ldp64_d(c, 0x154d28u);
    c->x[21] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[21], 2) & 0x3fffffffffffffffull));
    if (c->x[22] == 0) { goto L_187fa74; }
    c->x[8] = (uint64_t)(ROR64(c->x[22], 62) & 0x3ull);
    if (c->x[8] == 0) { goto L_187f9cc; }
    c->x[30] = 0x187f9ccull; f_1993648(c);
L_187f9cc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187f9d4ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 2));
    g_stp64_d(c, 0x155000u);
    g_st64_u(c, 0x3288u);
    g_ldp64_d(c, 0x154d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_187fa74; }
    g_addi64(c, 0x4529u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[11] = (uint64_t)(c->x[11] & 0x3ull);
    g_addsub_is(c, 0x18d3fu);
    if (COND_CS(c)) { goto L_187fa10; }
    g_mov64(c, 0xau);
    goto L_187fa4c;
L_187fa10:;
    g_addi64(c, 0x156cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_mov64(c, 0xau);
L_187fa1c:;
    g_ld32_u(c, 0x10du);
    g_st32_u(c, 0x14du);
    g_ld32_u(c, 0x50du);
    g_st32_u(c, 0x54du);
    g_ld32_u(c, 0x90du);
    g_st32_u(c, 0x94du);
    g_ld32_u(c, 0xd0du);
    g_st32_u(c, 0xd4du);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x1014au);
    g_addi64(c, 0x418cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_187fa1c; }
L_187fa4c:;
    if (c->x[11] == 0) { goto L_187fa64; }
    c->x[11] = (uint64_t)(0ull - c->x[11]);
L_187fa54:;
    g_ldst_s(c, 0x4590cu);
    g_addi64(c, 0x116bu);
    g_ldst_s(c, 0x4494cu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_187fa54; }
L_187fa64:;
    c->x[8] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x2e88u);
L_187fa74:;
    g_ld64_u(c, 0x3668u);
    g_st8_u(c, 0x1a288u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x6e88u);
    g_ldst_s(c, 0x70cc1fu);
    g_stp64_d(c, 0x303ffu);
    g_ldp64_d(c, 0x1d4d28u);
    c->x[21] = (uint64_t)(c->x[9] - c->x[8]);
    if (c->x[21] == 0) { goto L_187fae0; }
    if (((c->x[21] >> 63) & 1) == 0) { goto L_187faa4; }
    c->x[30] = 0x187faa4ull; f_1993648(c);
L_187faa4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187faacull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[21]);
    g_stp64_d(c, 0x1d5000u);
    g_st64_u(c, 0x4288u);
    g_ldp64_d(c, 0x1d4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_187fae0; }
L_187fac4:;
    g_ldst_s(c, 0x1510au);
    g_st8_u(c, 0xau);
    g_ld64_u(c, 0x3e8au);
    g_addsub_rs(c, 0x1a13fu);
    g_addi64(c, 0x1140u);
    g_st64_u(c, 0x3e80u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187fac4; }
L_187fae0:;
    g_ld64_u(c, 0x4668u);
    g_st32_u(c, 0x8a88u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x23288u);
    g_ldst_s(c, 0x90cc1fu);
    g_stp64_d(c, 0x303ffu);
    g_ldp64_d(c, 0x254d28u);
    c->x[21] = (uint64_t)(c->x[9] - c->x[8]);
    if (c->x[21] == 0) { goto L_187fb4c; }
    if (((c->x[21] >> 63) & 1) == 0) { goto L_187fb10; }
    c->x[30] = 0x187fb10ull; f_1993648(c);
L_187fb10:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187fb18ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[21]);
    g_stp64_d(c, 0x255000u);
    g_st64_u(c, 0x5288u);
    g_ldp64_d(c, 0x254d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_187fb4c; }
L_187fb30:;
    g_ldst_s(c, 0x1510au);
    g_st8_u(c, 0xau);
    g_ld64_u(c, 0x4e8au);
    g_addsub_rs(c, 0x1a13fu);
    g_addi64(c, 0x1140u);
    g_st64_u(c, 0x4e80u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187fb30; }
L_187fb4c:;
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0xaa68u);
    g_ld64_u(c, 0x42d29u);
    g_st32_u(c, 0xaa88u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x5a88u);
    g_ld8_u(c, 0x2e268u);
    g_mov64(c, 0x295u);
    g_addi64(c, 0xc8277u);
    g_st8_u(c, 0x2e288u);
    g_ldst_s(c, 0xc8cebfu);
    g_st64_u(c, 0x6bfu);
    g_ldst_s(c, 0x1f80eb5u);
    g_ld64_u(c, 0x6278u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_187fbf4; }
    g_addi64(c, 0x86b6u);
L_187fb90:;
    g_addi64(c, 0x20302u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x43u);
    c->x[30] = 0x187fba4ull; f_1861cbc(c);
    g_ld64_u(c, 0x708u);
    if (c->x[8] == 0) { goto L_187fbbc; }
L_187fbac:;
    g_mov64(c, 0x118u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_187fbac; }
    goto L_187fbec;
L_187fbbc:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e15fu);
    g_mov64(c, 0x138u);
    if (COND_EQ(c)) { goto L_187fbec; }
L_187fbd4:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd18u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187fbd4; }
L_187fbec:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187fb90; }
L_187fbf4:;
    g_ld64_r(c, 8, 0x25fc878u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xd8280u);
    g_addi64(c, 0xd8261u);
    g_st64_u(c, 0x5a88u);
    c->x[30] = 0x187fc10ull; f_183d4e0(c);
    g_addi64(c, 0xe0280u);
    g_addi64(c, 0xe0261u);
    c->x[30] = 0x187fc1cull; f_18417d0(c);
    g_ld64_u(c, 0x7a68u);
    g_st32_u(c, 0xf288u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    g_st8_u(c, 0x3d289u);
    g_st8_u(c, 0x3d688u);
    g_addi64(c, 0xf8280u);
    g_addi64(c, 0xf8261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18417d0(c));
}
void f_187fc50(Cpu *c) {
    FN_ENTER(0x187fc50ull);
L_187fc50:;
    g_addi64(c, 0x1c07ffu);
    g_stp64_d(c, 0x597f7cu);
    g_stp64_d(c, 0x5d7f3au);
    g_stp64_d(c, 0x617ef8u);
    g_stp64_d(c, 0x657eb6u);
    g_stp64_d(c, 0x697e74u);
    g_stp64_d(c, 0x6d7fddu);
    g_addi64(c, 0x1b03fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x14u);
    if (c->x[8] == 0) { goto L_187fccc; }
    g_ldp64_d(c, 0x14ea8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa7fu);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_187fccc; }
L_187fca4:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b6u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187fcb8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x187fcc0ull; f_183e58c(c);
    g_addsub_rs(c, 0x1cedfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187fca4; }
L_187fccc:;
    g_ldp64_d(c, 0x55109u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CS(c)) { goto L_187fcec; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2288u);
    goto L_187ff14;
L_187fcec:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x13cu);
    g_ld8_u(c, 0x52au);
    c->x[28] = (uint32_t)(((uint32_t)c->x[28] & 0xffff0000u) | ((((uint32_t)c->x[28] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    g_st64_u(c, 0xe88u);
    c->x[28] = (uint32_t)(((uint32_t)c->x[28] & 0xff000000u) | ((((uint32_t)c->x[28] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    c->x[28] = (uint32_t)(((uint32_t)c->x[28] & 0x0u) | ((((uint32_t)c->x[28] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    if ((uint32_t)c->x[28] == 0) { goto L_187ff14; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x403e9u);
    g_ld64_u(c, 0x4d16bu);
    g_ld64_u(c, 0x42908u);
    c->x[10] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0xe012cu);
    g_ld64_u(c, 0x43d4au);
    g_st64_u(c, 0x1fecu);
    g_addi64(c, 0xf012cu);
    g_addi64(c, 0x18135u);
    g_st64_u(c, 0x1becu);
    g_addi64(c, 0xf812cu);
    g_addi64(c, 0x110129u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x97d89u);
    g_addi64(c, 0x10169u);
    g_stp64_d(c, 0x57d28u);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x44108u);
    g_ld64_u(c, 0x4d529u);
    c->x[27] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10159u);
    g_addi64(c, 0x10117u);
    g_addi64(c, 0x10136u);
L_187fd8c:;
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_187ff14; }
    g_ld64_u(c, 0xfe8u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x123ffu);
    g_st64_u(c, 0x23e8u);
    c->x[30] = 0x187fda8ull; f_1875ef8(c);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x2fe8u);
    g_st8_u(c, 0x283ffu);
    g_ldp64_d(c, 0xd7d00u);
    g_st64_u(c, 0x5fffu);
    g_stp64_d(c, 0x2b7fffu);
    g_st64_u(c, 0x6fffu);
    g_st64_u(c, 0x7fffu);
    g_st8_u(c, 0x443ffu);
    g_st64_u(c, 0x87f9u);
    g_st64_u(c, 0x8fe8u);
    g_stp64_d(c, 0x337fffu);
    g_stp64_d(c, 0x3b7fffu);
    g_stp64_d(c, 0x497fffu);
    c->x[30] = 0x187fde4ull; f_183d4d8(c);
    g_ld64_u(c, 0x17e0u);
    c->x[30] = 0x187fdecull; f_18415f8(c);
    g_ld64_u(c, 0x13e0u);
    c->x[30] = 0x187fdf4ull; f_18415f8(c);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2ff7u);
    c->x[30] = 0x187fe00ull; f_187be50(c);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x23f6u);
    c->x[30] = 0x187fe10ull; f_187a900(c);
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_187fea8; }
    c->x[0] = (uint32_t)(0x130u);
    c->x[30] = 0x187fe20ull; f_183e548(c);
    g_ld64_r(c, 8, 0x25fc9a0u);
    g_mov64(c, 0x1au);
    g_addi64(c, 0x28340u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x10118u);
    g_st64_u(c, 0xb58u);
    g_ld8_u(c, 0x123e8u);
    g_st8_u(c, 0x6348u);
    g_ld64_u(c, 0x2be8u);
    g_st64_u(c, 0x1348u);
    c->x[30] = 0x187fe50ull; f_187f900(c);
    g_ld64_r(c, 8, 0x25fc880u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1748u);
    g_ld64_r(c, 8, 0x25fc9a8u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x36913u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x348u);
    g_st64_u(c, 0x51au);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x27au);
    g_st64_u(c, 0xa68u);
    g_st64_u(c, 0x23f8u);
    c->x[30] = 0x187fe98ull; f_1876e38(c);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x1737fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_187fd8c; }
    goto L_187ff14;
L_187fea8:;
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_187fefc; }
    g_ldp64_d(c, 0x14e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa7fu);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_187fefc; }
L_187fed4:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x696u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x187fee8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x187fef0ull; f_183e58c(c);
    g_addsub_rs(c, 0x1cedfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_187fed4; }
L_187fefc:;
    g_ld64_r(c, 8, 0x25fc9a0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x23e8u);
    c->x[30] = 0x187ff14ull; f_1876e38(c);
L_187ff14:;
    g_ldp64_d(c, 0x6d7fddu);
    g_ldp64_d(c, 0x697e74u);
    g_ldp64_d(c, 0x657eb6u);
    g_ldp64_d(c, 0x617ef8u);
    g_ldp64_d(c, 0x5d7f3au);
    g_ldp64_d(c, 0x597f7cu);
    g_addi64(c, 0x1c03ffu);
    return;
}
void f_187ff34(Cpu *c) {
    FN_ENTER(0x187ff34ull);
L_187ff34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc9a0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x184c08u);
    c->x[30] = 0x187ff58ull; f_1876e38(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187ff68(Cpu *c) {
    FN_ENTER(0x187ff68ull);
L_187ff68:;
    g_ld64_r(c, 8, 0x25fc9a0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x184c08u);
    TAIL_CALL(f_1876e38(c));
}
void f_187ff7c(Cpu *c) {
    FN_ENTER(0x187ff7cull);
L_187ff7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc9a0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x184c08u);
    c->x[30] = 0x187ffa0ull; f_1876e38(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_187ffb0(Cpu *c) {
    FN_ENTER(0x187ffb0ull);
L_187ffb0:;
    g_addi64(c, 0x1407ffu);
    g_stp64_d(c, 0x457ebcu);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x83f4u);
    c->x[30] = 0x187ffd4ull; f_1875ef8(c);
    g_ld64_r(c, 8, 0x25fc850u);
    g_st8_u(c, 0x143ffu);
    g_stp64_d(c, 0x177fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x1f7fffu);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0x37ffu);
    g_st64_u(c, 0x47ffu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0xc8288u);
    g_addi64(c, 0xd8280u);
    g_st64_u(c, 0x57ffu);
    g_st8_u(c, 0x303ffu);
    g_stp64_d(c, 0x277fffu);
    g_ld64_u(c, 0x43d29u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x67e8u);
    g_st64_u(c, 0x5fe9u);
    g_stp64_d(c, 0x357fffu);
    c->x[30] = 0x1880028ull; f_183d4d8(c);
    g_addi64(c, 0xe0280u);
    c->x[30] = 0x1880030ull; f_18415f8(c);
    g_addi64(c, 0xf8280u);
    c->x[30] = 0x1880038ull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc880u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1880050ull; f_187be50(c);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x188005cull; f_187c320(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1880064ull; f_1876e38(c);
    g_addi64(c, 0x118260u);
    g_addsub_rs(c, 0x1d01fu);
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x37e94u);
    if (COND_EQ(c)) { goto L_18800d0; }
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x83f4u);
    c->x[30] = 0x188008cull; f_187e774(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_18800d0; }
    g_ldp64_d(c, 0x37c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_18800d0; }
    g_addi64(c, 0x83f4u);
L_18800bc:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x18800c4ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18800bc; }
L_18800d0:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x9a7fu);
    c->x[30] = 0x18800dcull; f_18415f8(c);
    g_addi64(c, 0x138260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18800e8ull; f_183fdec(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18800f0ull; f_18418cc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x29268u);
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ldp64_d(c, 0x457ebcu);
    g_addi64(c, 0x1403ffu);
    return;
}
void f_188010c(Cpu *c) {
    FN_ENTER(0x188010cull);
L_188010c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc9b0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x138260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1880138ull; f_18418cc(c);
    g_ld64_u(c, 0x9668u);
    if (c->x[8] == 0) { goto L_188017c; }
    g_ldp64_d(c, 0x474c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x118274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x967fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_188017c; }
L_1880168:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1880170ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1880168; }
L_188017c:;
    g_addi64(c, 0x10260u);
    c->x[30] = 0x1880184ull; f_1876e38(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1880198(Cpu *c) {
    FN_ENTER(0x1880198ull);
L_1880198:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc9b0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x138260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18801c4ull; f_18418cc(c);
    g_ld64_u(c, 0x9668u);
    if (c->x[8] == 0) { goto L_1880208; }
    g_ldp64_d(c, 0x474c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x118274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x967fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1880208; }
L_18801f4:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x18801fcull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18801f4; }
L_1880208:;
    g_addi64(c, 0x10260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1876e38(c));
}
void f_188021c(Cpu *c) {
    FN_ENTER(0x188021cull);
L_188021c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc9b0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x138260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1880248ull; f_18418cc(c);
    g_ld64_u(c, 0x9668u);
    if (c->x[8] == 0) { goto L_188028c; }
    g_ldp64_d(c, 0x474c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x118274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x967fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_188028c; }
L_1880278:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1880280ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1880278; }
L_188028c:;
    g_addi64(c, 0x10260u);
    c->x[30] = 0x1880294ull; f_1876e38(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_18802a8(Cpu *c) {
    FN_ENTER(0x18802a8ull);
L_18802a8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc9b8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18802d0ull; f_18418cc(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x18802d8ull; f_18418cc(c);
    g_addi64(c, 0x38260u);
    c->x[30] = 0x18802e0ull; f_18418cc(c);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_1880324; }
    g_ldp64_d(c, 0x54c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x10274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x127fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1880324; }
L_1880310:;
    g_ld64_u(c, 0x413u);
    c->x[30] = 0x1880318ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d27fu);
    g_mov64(c, 0x260u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1880310; }
L_1880324:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1880330(Cpu *c) {
    FN_ENTER(0x1880330ull);
L_1880330:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10260u);
    g_st32_u(c, 0xe7fu);
    g_stp64_d(c, 0x37d08u);
    g_addsub_rs(c, 0x1a01fu);
    g_st64_u(c, 0xfffu);
    if (COND_EQ(c)) { goto L_18803bc; }
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x83f4u);
    c->x[30] = 0x1880378ull; f_187e774(c);
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_18803bc; }
    g_ldp64_d(c, 0x37c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_18803bc; }
    g_addi64(c, 0x83f4u);
L_18803a8:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x18803b0ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18803a8; }
L_18803bc:;
    c->x[20] = 0x1ce0aeeull;
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x167fu);
    g_st8_u(c, 0xc27fu);
    c->x[30] = 0x18803d8ull; f_18416c0(c);
    g_addi64(c, 0x38260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18803e4ull; f_183fdec(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18803ecull; f_18418cc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18803f8ull; f_18416c0(c);
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1880404ull; f_183fdec(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x188040cull; f_18418cc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1880414ull; f_18415f8(c);
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1880420ull; f_183fdec(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1880428ull; f_18418cc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0xd268u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st16_u(c, 0xd67fu);
    g_st8_u(c, 0x1e27fu);
    g_st32_u(c, 0x7e68u);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1880454(Cpu *c) {
    FN_ENTER(0x1880454ull);
L_1880454:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc9b8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1880480ull; f_18418cc(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1880488ull; f_18418cc(c);
    g_addi64(c, 0x38260u);
    c->x[30] = 0x1880490ull; f_18418cc(c);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_18804d4; }
    g_ldp64_d(c, 0x54c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x10274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x127fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_18804d4; }
L_18804c0:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x18804c8ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18804c0; }
L_18804d4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_18804e8(Cpu *c) {
    FN_ENTER(0x18804e8ull);
L_18804e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc9b8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1880514ull; f_18418cc(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x188051cull; f_18418cc(c);
    g_addi64(c, 0x38260u);
    c->x[30] = 0x1880524ull; f_18418cc(c);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_1880568; }
    g_ldp64_d(c, 0x54c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x10274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x127fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1880568; }
L_1880554:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x188055cull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1880554; }
L_1880568:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_188057c(Cpu *c) {
    FN_ENTER(0x188057cull);
L_188057c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc9c0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xc0260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18805a4ull; f_18418cc(c);
    g_addi64(c, 0xa0260u);
    c->x[30] = 0x18805acull; f_18418cc(c);
    g_addi64(c, 0x88260u);
    c->x[30] = 0x18805b4ull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fc858u);
    g_ld64_u(c, 0x3a61u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x68260u);
    g_st64_u(c, 0x2e68u);
    c->x[30] = 0x18805d0ull; f_1860aec(c);
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_18805ec; }
    g_ld64_u(c, 0x2268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_18805e8; }
    g_st64_u(c, 0x2260u);
L_18805e8:;
    c->x[30] = 0x18805ecull; f_183e58c(c);
L_18805ec:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_1880624; }
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1880618; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1268u);
L_1880618:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183e58c(c));
L_1880624:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1880630(Cpu *c) {
    FN_ENTER(0x1880630ull);
L_1880630:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x283e0u);
    c->x[2] = (uint32_t)(0u | 0x18u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0xc0e7fu);
    g_addi64(c, 0x283f4u);
    hle_memset(c);
    g_addi64(c, 0x18260u);
    g_addi64(c, 0x18282u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x188066cull; f_18807ec(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x38260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0xc268u);
    c->x[30] = 0x1880684ull; f_1856a98(c);
    c->x[8] = (uint32_t)(0x64u);
    g_st8_u(c, 0x14268u);
    g_st8_u(c, 0x23ffu);
    g_ld64_r(c, 8, 0x25fc878u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3f4u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x58269u);
    g_stp64_d(c, 0x77fffu);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x18288u);
    g_st64_u(c, 0xbe8u);
    g_st8_u(c, 0x1827fu);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_18806d8; }
    g_addi64(c, 0x68260u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x18806d4ull; f_18608ac(c);
    g_ld64_u(c, 0xfe1u);
L_18806d8:;
    g_ld64_r(c, 8, 0x25fc858u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10280u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x18806f0ull; f_1860aec(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18806f8ull; f_18415f8(c);
    g_addi64(c, 0x88260u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1880704ull; f_183fdec(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188070cull; f_18418cc(c);
    g_ld64_r(c, 8, 0x25fbdc0u);
    g_ld64_u(c, 0x101u);
    g_addi64(c, 0x80260u);
    c->x[30] = 0x1880720ull; f_183d574(c);
    g_addi64(c, 0x3e0u);
    g_st32_u(c, 0x9a7fu);
    c->x[30] = 0x188072cull; f_18415f8(c);
    g_addi64(c, 0xa0260u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1880738ull; f_183fdec(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1880740ull; f_18418cc(c);
    c->x[1] = 0x1ce0aeeull;
    g_addi64(c, 0x3e0u);
    g_st32_u(c, 0xb27fu);
    c->x[30] = 0x1880754ull; f_18416c0(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188075cull; f_184206c(c);
    if (c->x[0] == 0) { goto L_188077c; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x1880768ull; f_18413b4(c);
    if (c->x[0] == 0) { goto L_188078c; }
    g_addi64(c, 0xc0260u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1880778ull; f_183fdec(c);
    goto L_188078c;
L_188077c:;
    c->x[1] = (uint64_t)(0x1ce0000ull);
    g_addi64(c, 0xc0260u);
    g_addi64(c, 0xaee021u);
    c->x[30] = 0x188078cull; f_1840a68(c);
L_188078c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1880794ull; f_18418cc(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18807a4(Cpu *c) {
    FN_ENTER(0x18807a4ull);
L_18807a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18807b8ull; f_188057c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18807c8(Cpu *c) {
    FN_ENTER(0x18807c8ull);
L_18807c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18807dcull; f_188057c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_18807ec(Cpu *c) {
    FN_ENTER(0x18807ecull);
L_18807ec:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x276u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[22]);
    g_addsub_rs(c, 0x15a71fu);
    if (COND_LS(c)) { goto L_18808b8; }
    if (c->x[22] == 0) { goto L_188086c; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_1880858; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[22]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x668u);
L_1880858:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1880860ull; f_183e58c(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
L_188086c:;
    c->x[9] = (uint64_t)(ROR64(c->x[24], 62) & 0x3ull);
    if (c->x[9] == 0) { goto L_1880884; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188087cull; f_1993648(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x269u);
L_1880884:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x1ffffffffffffffeull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_1880928; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    g_addsub_rs(c, 0x1e11fu);
    g_csel(c, 0x9a316u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 62) & 0x3ull);
    if (c->x[8] == 0) { goto L_188092c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18808b4ull; f_1993648(c);
    goto L_188092c;
L_18808b8:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[23] = (uint64_t)(c->x[20] + c->x[8]);
    g_addsub_rs(c, 0x1eb1fu);
    g_csel(c, 0xc56f9u);
    c->x[2] = (uint64_t)(c->x[25] - c->x[20]);
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[2], 2) & 0x3fffffffffffffffull));
    if (c->x[27] == 0) { goto L_18808e8; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memmove(c);
L_18808e8:;
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_LS(c)) { goto L_1880970; }
    g_addsub_rs(c, 0x1d73fu);
    if (COND_EQ(c)) { goto L_1880a60; }
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[26]);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[9] << 2));
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x46aau);
    c->x[12] = (uint64_t)(c->x[9] - c->x[20]);
    c->x[9] = (uint64_t)(ROR64(c->x[12], 2) & 0x3fffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[11] = (uint64_t)(c->x[11] & 0x3ull);
    g_addsub_is(c, 0x18d9fu);
    if (COND_CS(c)) { goto L_18809f8; }
    g_mov64(c, 0x109u);
    goto L_1880a34;
L_1880928:;
    c->x[22] = (uint64_t)(0ull | 0x3fffffffffffffffull);
L_188092c:;
    c->x[22] = (uint64_t)(ROR64(c->x[22], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1880938ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22]);
    g_stp64_d(c, 0x14c00u);
    g_st64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_1880a60; }
    g_addi64(c, 0x46a8u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x18d1fu);
    if (COND_CS(c)) { goto L_1880998; }
    g_mov64(c, 0x9u);
    goto L_18809d4;
L_1880970:;
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[27] << 2));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1880a60; }
    g_addi64(c, 0x450au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    goto L_1880a5c;
L_1880998:;
    g_addi64(c, 0x154bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    g_mov64(c, 0x9u);
L_18809a4:;
    g_ld32_u(c, 0x28cu);
    g_st32_u(c, 0x12cu);
    g_ld32_u(c, 0x68cu);
    g_st32_u(c, 0x52cu);
    g_ld32_u(c, 0xa8cu);
    g_st32_u(c, 0x92cu);
    g_ld32_u(c, 0xe8cu);
    g_st32_u(c, 0xd2cu);
    g_addi64(c, 0x10294u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18809a4; }
L_18809d4:;
    if (c->x[10] == 0) { goto L_18809ec; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_18809dc:;
    g_ldst_s(c, 0x45a8bu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x4492bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18809dc; }
L_18809ec:;
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    goto L_1880a58;
L_18809f8:;
    g_addi64(c, 0x156cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[9]);
    g_mov64(c, 0x109u);
L_1880a04:;
    g_ld32_u(c, 0x2edu);
    g_st32_u(c, 0x12du);
    g_ld32_u(c, 0x6edu);
    g_st32_u(c, 0x52du);
    g_ld32_u(c, 0xaedu);
    g_st32_u(c, 0x92du);
    g_ld32_u(c, 0xeedu);
    g_st32_u(c, 0xd2du);
    g_addi64(c, 0x102f7u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x418cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1880a04; }
L_1880a34:;
    c->x[10] = (uint64_t)(c->x[10] - c->x[25]);
    if (c->x[11] == 0) { goto L_1880a50; }
    c->x[11] = (uint64_t)(0ull - c->x[11]);
L_1880a40:;
    g_ldst_s(c, 0x45aecu);
    g_addi64(c, 0x116bu);
    g_ldst_s(c, 0x4492cu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1880a40; }
L_1880a50:;
    c->x[9] = (uint64_t)(c->x[10] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
L_1880a58:;
    g_addi64(c, 0x4108u);
L_1880a5c:;
    g_st64_u(c, 0x668u);
L_1880a60:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_1880a7c(Cpu *c) {
    FN_ENTER(0x1880a7cull);
L_1880a7c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc9c8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_1880ae4; }
    g_ldp64_d(c, 0x54c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x10274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x127fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1880ae4; }
L_1880ad0:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1880ad8ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1880ad0; }
L_1880ae4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1880af8(Cpu *c) {
    FN_ENTER(0x1880af8ull);
L_1880af8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 9, 0x25fc9c8u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x1109u);
    if (c->x[9] == 0) { goto L_1880b5c; }
    g_ldp64_d(c, 0x52009u);
    g_ld64_u(c, 0x52au);
    g_ld64_u(c, 0xbu);
    g_st64_u(c, 0x56au);
    g_ld64_u(c, 0x529u);
    g_addi64(c, 0x10113u);
    g_st64_u(c, 0x12bu);
    g_st64_u(c, 0x111fu);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_1880b5c; }
L_1880b48:;
    g_ld64_u(c, 0x414u);
    c->x[30] = 0x1880b50ull; f_183e58c(c);
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x280u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1880b48; }
L_1880b5c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1880b68(Cpu *c) {
    FN_ENTER(0x1880b68ull);
L_1880b68:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc9c8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_1880bd0; }
    g_ldp64_d(c, 0x54c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x10274u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x127fu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1880bd0; }
L_1880bbc:;
    g_ld64_u(c, 0x415u);
    c->x[30] = 0x1880bc4ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2a0u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1880bbc; }
L_1880bd0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1880be4(Cpu *c) {
    FN_ENTER(0x1880be4ull);
L_1880be4:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x276u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[22]);
    g_addsub_rs(c, 0x15a71fu);
    if (COND_LS(c)) { goto L_1880cb0; }
    if (c->x[22] == 0) { goto L_1880c64; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_1880c50; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[22]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x668u);
L_1880c50:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1880c58ull; f_183e58c(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
L_1880c64:;
    c->x[9] = (uint64_t)(ROR64(c->x[24], 62) & 0x3ull);
    if (c->x[9] == 0) { goto L_1880c7c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1880c74ull; f_1993648(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x269u);
L_1880c7c:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x1ffffffffffffffeull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_1880d20; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    g_addsub_rs(c, 0x1e11fu);
    g_csel(c, 0x9a316u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 62) & 0x3ull);
    if (c->x[8] == 0) { goto L_1880d24; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1880cacull; f_1993648(c);
    goto L_1880d24;
L_1880cb0:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[23] = (uint64_t)(c->x[20] + c->x[8]);
    g_addsub_rs(c, 0x1eb1fu);
    g_csel(c, 0xc56f9u);
    c->x[2] = (uint64_t)(c->x[25] - c->x[20]);
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[2], 2) & 0x3fffffffffffffffull));
    if (c->x[27] == 0) { goto L_1880ce0; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memmove(c);
L_1880ce0:;
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_LS(c)) { goto L_1880d68; }
    g_addsub_rs(c, 0x1d73fu);
    if (COND_EQ(c)) { goto L_1880e58; }
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[26]);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[9] << 2));
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x46aau);
    c->x[12] = (uint64_t)(c->x[9] - c->x[20]);
    c->x[9] = (uint64_t)(ROR64(c->x[12], 2) & 0x3fffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[11] = (uint64_t)(c->x[11] & 0x3ull);
    g_addsub_is(c, 0x18d9fu);
    if (COND_CS(c)) { goto L_1880df0; }
    g_mov64(c, 0x109u);
    goto L_1880e2c;
L_1880d20:;
    c->x[22] = (uint64_t)(0ull | 0x3fffffffffffffffull);
L_1880d24:;
    c->x[22] = (uint64_t)(ROR64(c->x[22], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1880d30ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22]);
    g_stp64_d(c, 0x14c00u);
    g_st64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_1880e58; }
    g_addi64(c, 0x46a8u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x18d1fu);
    if (COND_CS(c)) { goto L_1880d90; }
    g_mov64(c, 0x9u);
    goto L_1880dcc;
L_1880d68:;
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint64_t)(c->x[22] + (c->x[27] << 2));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1880e58; }
    g_addi64(c, 0x450au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    goto L_1880e54;
L_1880d90:;
    g_addi64(c, 0x154bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    g_mov64(c, 0x9u);
L_1880d9c:;
    g_ld32_u(c, 0x28cu);
    g_st32_u(c, 0x12cu);
    g_ld32_u(c, 0x68cu);
    g_st32_u(c, 0x52cu);
    g_ld32_u(c, 0xa8cu);
    g_st32_u(c, 0x92cu);
    g_ld32_u(c, 0xe8cu);
    g_st32_u(c, 0xd2cu);
    g_addi64(c, 0x10294u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1880d9c; }
L_1880dcc:;
    if (c->x[10] == 0) { goto L_1880de4; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1880dd4:;
    g_ldst_s(c, 0x45a8bu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x4492bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1880dd4; }
L_1880de4:;
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    goto L_1880e50;
L_1880df0:;
    g_addi64(c, 0x156cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[9]);
    g_mov64(c, 0x109u);
L_1880dfc:;
    g_ld32_u(c, 0x2edu);
    g_st32_u(c, 0x12du);
    g_ld32_u(c, 0x6edu);
    g_st32_u(c, 0x52du);
    g_ld32_u(c, 0xaedu);
    g_st32_u(c, 0x92du);
    g_ld32_u(c, 0xeedu);
    g_st32_u(c, 0xd2du);
    g_addi64(c, 0x102f7u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x418cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1880dfc; }
L_1880e2c:;
    c->x[10] = (uint64_t)(c->x[10] - c->x[25]);
    if (c->x[11] == 0) { goto L_1880e48; }
    c->x[11] = (uint64_t)(0ull - c->x[11]);
L_1880e38:;
    g_ldst_s(c, 0x45aecu);
    g_addi64(c, 0x116bu);
    g_ldst_s(c, 0x4492cu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1880e38; }
L_1880e48:;
    c->x[9] = (uint64_t)(c->x[10] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
L_1880e50:;
    g_addi64(c, 0x4108u);
L_1880e54:;
    g_st64_u(c, 0x668u);
L_1880e58:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_1880e74(Cpu *c) {
    FN_ENTER(0x1880e74ull);
L_1880e74:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fc970u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1880eacull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1880ec0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1880ec8ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1880ed0ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1880ed8ull; f_1851d24(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1880eec(Cpu *c) {
    FN_ENTER(0x1880eecull);
L_1880eec:;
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
    if (COND_NE(c)) { goto L_1880f64; }
    c->x[0] = (uint64_t)(0x1f00000000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffffffff0000ull) | 0xffe8ull);
    c->x[30] = 0x1880f2cull; f_1841128(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1880f64; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[22] = (uint64_t)(0ull | 0x1fffffffe0ull);
    g_ldst_s(c, 0x84e88u);
    g_ld64_r(c, 8, 0x25fc9d0u);
    g_addi64(c, 0x10117u);
L_1880f4c:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1880f58ull; f_1870268(c);
    g_addi64(c, 0x206d6u);
    g_ldst_s(c, 0x204e97u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1880f4c; }
L_1880f64:;
    g_ld64_u(c, 0x2a8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x1880f70ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1880fdc; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[12] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x1d96bu);
    g_ld64_u(c, 0x4e98cu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40269u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x1018cu);
    goto L_1880fac;
L_1880fa4:;
    g_ld64_u(c, 0xa60u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_1880fac:;
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 5));
    if (c->x[13] == 0) { goto L_1880fd0; }
    g_st64_u(c, 0x1abu);
    g_ld8_u(c, 0x412eu);
    g_st8_u(c, 0x61aeu);
    g_ld64_u(c, 0x52eu);
    g_st64_u(c, 0x9aeu);
    g_ld64_u(c, 0x12eu);
    g_stp64_d(c, 0x135ccu);
L_1880fd0:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1880fa4; }
L_1880fdc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1880ff0(Cpu *c) {
    FN_ENTER(0x1880ff0ull);
L_1880ff0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1881070; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1881068; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1881028u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1881064; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_188103c:;
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1881050u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_188103c; }
L_1881064:;
    g_ld64_u(c, 0xa60u);
L_1881068:;
    c->x[30] = 0x188106cull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1881070:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1881080(Cpu *c) {
    FN_ENTER(0x1881080ull);
L_1881080:;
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
void f_18810a8(Cpu *c) {
    FN_ENTER(0x18810a8ull);
L_18810a8:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_18810b0(Cpu *c) {
    FN_ENTER(0x18810b0ull);
L_18810b0:;
    g_st64_u(c, 0x401u);
    return;
}
void f_18810b8(Cpu *c) {
    FN_ENTER(0x18810b8ull);
L_18810b8:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x40dd09u);
    g_ld8_u(c, 0x410au);
    g_ldst_s(c, 0x1f0010au);
    g_ld64_u(c, 0x50au);
    g_stp64_d(c, 0xf92149u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1881140; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_1881140; }
    g_ld8_u(c, 0x410bu);
    g_st8_u(c, 0x614bu);
    g_ld64_u(c, 0x50bu);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10bu);
    g_st64_u(c, 0x54bu);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_1881140; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_1881110:;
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
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1881110; }
L_1881140:;
    return;
}
void f_1881144(Cpu *c) {
    FN_ENTER(0x1881144ull);
L_1881144:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fc9d8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1881160ull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fc970u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x188117cull; f_1870268(c);
    g_ld64_r(c, 8, 0x25fc9d0u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x38260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe74u);
    c->x[30] = 0x1881198ull; f_1870268(c);
    g_ld8_u(c, 0x14268u);
    g_st8_u(c, 0xc268u);
    g_st64_u(c, 0x1e74u);
    g_ldp64_d(c, 0x114d28u);
    g_st64_u(c, 0xa7fu);
    g_stp64_d(c, 0x94d28u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18811c0ull; f_1851bb4(c);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_18811e4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18811e4u);
L_18811e4:;
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x4f000u);
    g_ld64_u(c, 0x4ec21u);
    g_ld64_u(c, 0xa442u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_100019c(c));
}
void f_1881208(Cpu *c) {
    FN_ENTER(0x1881208ull);
L_1881208:;
    c->x[8] = (uint64_t)(0x2e80000ull);
    g_ld8_u(c, 0x35e100u);
    return;
}
void f_1881214(Cpu *c) {
    FN_ENTER(0x1881214ull);
L_1881214:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[22] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x188124cull; f_1885d20(c);
    c->x[30] = 0x1881250ull; f_18815fc(c);
    if (c->x[21] == 0) { goto L_1881260; }
    if ((uint32_t)c->x[20] == 0) { goto L_1881260; }
    c->x[8] = (uint64_t)(c->x[21] & 0x7ull);
    if (c->x[8] == 0) { goto L_1881284; }
L_1881260:;
    g_st32_u(c, 0x276u);
L_1881264:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_1881284:;
    c->x[8] = (uint64_t)(0x2e80000ull);
    g_ld8_u(c, 0x35e108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18812a0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x5u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_1881264;
L_18812a0:;
    c->x[22] = 0x2e80d78ull;
    g_ld8_u(c, 0x6c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1881320; }
    g_ld64_r(c, 22, 0x25fc9e8u);
    g_ld64_u(c, 0x22dau);
    g_ld16_u(c, 0x272d7u);
    g_ldp64_d(c, 0xd5b38u);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 40) & 0xffffffull);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[23], 8) & 0xffffffu);
    g_mov64(c, 0x2c0u);
    c->x[27] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    c->x[28] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x18812e4ull; f_1881f2c(c);
    g_ld64_r(c, 0, 0x25fc9f0u);
    c->x[30] = 0x18812f0ull; f_188327c(c);
    g_ld64_u(c, 0x7e8u);
    g_st8_u(c, 0x116c8u);
    g_ld32_u(c, 0x7e8u);
    g_st64_u(c, 0x1ad8u);
    g_st8_u(c, 0xe2d9u);
    g_stp32_d(c, 0x1f5b5bu);
    g_st8_u(c, 0x112dcu);
    g_st8_u(c, 0x4e2d7u);
    g_st8_u(c, 0x4e6c8u);
    c->x[22] = 0x2e80d78ull;
    goto L_1881340;
L_1881320:;
    g_ld64_r(c, 0, 0x25fc9e8u);
    c->x[30] = 0x188132cull; f_1881f2c(c);
    g_ld64_r(c, 0, 0x25fc9f0u);
    c->x[30] = 0x1881338ull; f_188327c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6c8u);
L_1881340:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x188134cull; f_188160c(c);
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_ld64_r(c, 9, 0x25fc9e8u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbe8u);
    c->x[8] = 0x1cf1833ull;
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2534u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x1881384ull; f_18816e4(c);
    c->x[20] = 0x2e80d58ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1881394ull; f_1881978(c);
    g_st64_u(c, 0x6d4u);
    g_ld64_r(c, 8, 0x25fca00u);
    c->x[0] = 0x25dd258ull;
    g_st64_u(c, 0x114u);
    c->x[30] = 0x18813b0ull; f_18f6e3c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c8u);
    g_addi64(c, 0x103e8u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18813c4ull; f_1885d2c(c);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_1881264;
}
void f_18813cc(Cpu *c) {
    FN_ENTER(0x18813ccull);
L_18813cc:;
    return;
}
void f_18813d0(Cpu *c) {
    FN_ENTER(0x18813d0ull);
L_18813d0:;
    c->x[8] = (uint64_t)(0x2e80000ull);
    g_ld8_u(c, 0x35e108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188147c; }
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2e80d78ull;
    g_ld8_u(c, 0xa68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1881418; }
    c->x[30] = 0x1881404ull; f_18817f0(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x1881410u);
    c->x[30] = 0x1881414ull; f_188183c(c);
    g_st8_u(c, 0xa7fu);
L_1881418:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1881420ull; f_18f6e3c(c);
    c->x[30] = 0x1881424ull; f_1881b1c(c);
    c->x[30] = 0x1881428ull; f_1885b84(c);
    c->x[30] = 0x188142cull; f_18858cc(c);
    c->x[30] = 0x1881430ull; f_1884228(c);
    c->x[30] = 0x1881434ull; f_1881900(c);
    g_ld64_r(c, 8, 0x25fca00u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x660u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_NE(c)) { goto L_1881450; }
    g_st64_u(c, 0x11fu);
L_1881450:;
    c->x[30] = 0x1881454ull; f_1881990(c);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x67fu);
    c->x[30] = 0x1881460ull; f_188175c(c);
    c->x[30] = 0x1881464ull; f_18816a8(c);
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x27fu);
    c->x[30] = 0x1881474ull; f_1885de4(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
L_188147c:;
    return;
}
void f_1881480(Cpu *c) {
    FN_ENTER(0x1881480ull);
L_1881480:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x2e80000ull);
    g_ld8_u(c, 0x35e129u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_18814d4; }
    c->x[20] = 0x2e80d78ull;
    g_ld8_u(c, 0xa89u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_18814d8; }
    c->x[30] = 0x18814b8ull; f_18817f0(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18814c4u);
    c->x[30] = 0x18814c8ull; f_188183c(c);
    g_st8_u(c, 0xa9fu);
    g_st32_u(c, 0x27fu);
    goto L_18814dc;
L_18814d4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
L_18814d8:;
    g_st32_u(c, 0x268u);
L_18814dc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18814e8(Cpu *c) {
    FN_ENTER(0x18814e8ull);
L_18814e8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = (uint64_t)(0x2e80000ull);
    g_ld8_u(c, 0x35e129u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_188152c; }
    c->x[20] = 0x2e80d78ull;
    g_ld8_u(c, 0xa89u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1881538; }
    g_st32_u(c, 0x268u);
    goto L_188155c;
L_188152c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_188155c;
L_1881538:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x1881540ull; f_188180c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa88u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1881550ull; f_1881870(c);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x1881558ull; f_188419c(c);
    g_st32_u(c, 0x27fu);
L_188155c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_188156c(Cpu *c) {
    FN_ENTER(0x188156cull);
L_188156c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 22, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x2c0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x18815a0ull; f_1881f94(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1881f9c(c));
}
void f_18815c0(Cpu *c) {
    FN_ENTER(0x18815c0ull);
L_18815c0:;
    c->x[8] = 0x2e80d78ull;
    g_ld8_u(c, 0x900u);
    return;
}
void f_18815d0(Cpu *c) {
    FN_ENTER(0x18815d0ull);
L_18815d0:;
    c->x[8] = (uint64_t)(0x2e80000ull);
    g_ld64_u(c, 0x6b902u);
    g_ld64_u(c, 0x20u);
    g_ld32_u(c, 0x821u);
    if (c->x[2] == 0) { goto L_18815e8; }
    TAIL_CALL(rt_br(c, 2));
L_18815e8:;
    TAIL_CALL(f_1900d08(c));
}
void f_18815ec(Cpu *c) {
    FN_ENTER(0x18815ecull);
L_18815ec:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18815f4(Cpu *c) {
    FN_ENTER(0x18815f4ull);
L_18815f4:;
    TAIL_CALL(f_19935d8(c));
}
void f_18815f8(Cpu *c) {
    FN_ENTER(0x18815f8ull);
L_18815f8:;
    return;
}
void f_18815fc(Cpu *c) {
    FN_ENTER(0x18815fcull);
L_18815fc:;
    c->x[0] = 0x1ede62cull;
    TAIL_CALL(f_1994b18(c));
}
void f_1881608(Cpu *c) {
    FN_ENTER(0x1881608ull);
L_1881608:;
    return;
}
void f_188160c(Cpu *c) {
    FN_ENTER(0x188160cull);
L_188160c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fca08u);
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1881630; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_188169c;
L_1881630:;
    g_ld64_r(c, 8, 0x25fca10u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_stp64_d(c, 0x12120u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x1881648ull; f_18fabcc(c);
    g_ld64_r(c, 8, 0x25fca18u);
    g_ld32_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_1881664; }
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0x113u);
    goto L_1881668;
L_1881664:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_1881668:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1881670ull; f_19016e0(c);
    g_ld64_r(c, 8, 0x25fca20u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1881684ull; f_1900b90(c);
    g_ld64_r(c, 8, 0x25fca28u);
    c->x[9] = (uint32_t)(0x12u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x280u);
    g_st32_u(c, 0x109u);
L_188169c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18816a8(Cpu *c) {
    FN_ENTER(0x18816a8ull);
L_18816a8:;
    g_ld64_r(c, 8, 0x25fca08u);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_18816e0; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_st8_u(c, 0x11fu);
    g_ld64_r(c, 8, 0x25fca20u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18816d4ull; f_1900b94(c);
    c->x[30] = 0x18816d8ull; f_1901788(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_18fac6c(c));
L_18816e0:;
    return;
}
void f_18816e4(Cpu *c) {
    FN_ENTER(0x18816e4ull);
L_18816e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x2u);
    c->x[19] = (uint32_t)(0x12u);
    g_addsub_is(c, 0x2291fu);
    if (COND_HI(c)) { goto L_188170c; }
    c->x[9] = 0x1d2da50ull;
    g_ldst_x(c, 0x732133u);
L_188170c:;
    g_ld64_r(c, 8, 0x25fca18u);
    g_ld32_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_1881728; }
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0x108u);
    goto L_188172c;
L_1881728:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_188172c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1881744ull; f_18f6f7c(c);
    g_ld64_r(c, 8, 0x25fca30u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_x(c, 0x59cd00u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188175c(Cpu *c) {
    FN_ENTER(0x188175cull);
L_188175c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x2u);
    c->x[19] = (uint32_t)(0x12u);
    g_addsub_is(c, 0x2291fu);
    if (COND_HI(c)) { goto L_1881784; }
    c->x[9] = 0x1d2da50ull;
    g_ldst_x(c, 0x732133u);
L_1881784:;
    g_ld64_r(c, 20, 0x25fca30u);
    g_ldst_x(c, 0x5bce80u);
    g_ld32_u(c, 0x10008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18817a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    rt_blr(c, 8, 0x18817a4u);
    g_ldst_x(c, 0x5bce80u);
L_18817a8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x18817b4u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_x(c, 0x59ce9fu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18817c4(Cpu *c) {
    FN_ENTER(0x18817c4ull);
L_18817c4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x2u);
    c->x[8] = (uint32_t)(0x12u);
    g_addsub_is(c, 0x2293fu);
    if (COND_HI(c)) { goto L_18817e0; }
    c->x[8] = 0x1d2da50ull;
    g_ldst_x(c, 0x732508u);
L_18817e0:;
    g_ld64_r(c, 9, 0x25fca30u);
    g_ldst_x(c, 0x5ba120u);
    return;
}
void f_18817f0(Cpu *c) {
    FN_ENTER(0x18817f0ull);
L_18817f0:;
    g_ld64_r(c, 8, 0x25fca28u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x108u);
    g_ld64_u(c, 0x51929u);
    g_ldst_x(c, 0x5ba120u);
    return;
}
void f_188180c(Cpu *c) {
    FN_ENTER(0x188180cull);
L_188180c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x2u);
    g_addsub_is(c, 0x2291fu);
    if (COND_HI(c)) { goto L_1881828; }
    c->x[9] = 0x1d2da50ull;
    g_ldst_x(c, 0x732128u);
    goto L_188182c;
L_1881828:;
    c->x[8] = (uint32_t)(0x12u);
L_188182c:;
    g_ld64_r(c, 9, 0x25fca28u);
    g_st32_u(c, 0x128u);
    return;
}
void f_188183c(Cpu *c) {
    FN_ENTER(0x188183cull);
L_188183c:;
    g_ld64_r(c, 8, 0x25fca28u);
    c->x[9] = (uint32_t)(0x12u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1881850(Cpu *c) {
    FN_ENTER(0x1881850ull);
L_1881850:;
    g_ld64_r(c, 1, 0x25fca10u);
    g_ld64_r(c, 0, 0x25fca38u);
    g_stp64_d(c, 0x107ffu);
    g_ld64_r(c, 2, 0x25ea148u);
    TAIL_CALL(f_100019c(c));
}
void f_1881870(Cpu *c) {
    FN_ENTER(0x1881870ull);
L_1881870:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x1881890ull; f_1881208(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18818b8; }
    c->x[30] = 0x1881898ull; f_18815c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18818c4; }
    g_ld64_r(c, 20, 0x25fca40u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18818cc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    g_st32_u(c, 0x268u);
    goto L_18818f0;
L_18818b8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18818f0;
L_18818c4:;
    g_st32_u(c, 0x275u);
    goto L_18818f0;
L_18818cc:;
    c->x[0] = (uint32_t)(0x14u);
    c->x[30] = 0x18818d4ull; f_1881994(c);
    if (c->x[0] == 0) { goto L_18818e8; }
    c->x[8] = (uint64_t)(0xffffffff0000ffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5c0ull);
    g_st32_u(c, 0x101fu);
    g_stp64_d(c, 0x103e8u);
L_18818e8:;
    g_st64_u(c, 0x280u);
    g_st32_u(c, 0x27fu);
L_18818f0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1881900(Cpu *c) {
    FN_ENTER(0x1881900ull);
L_1881900:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fca40u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_1881924; }
    c->x[30] = 0x1881920ull; f_18819e4(c);
    g_st64_u(c, 0x27fu);
L_1881924:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1881930(Cpu *c) {
    FN_ENTER(0x1881930ull);
L_1881930:;
    g_ld32_u(c, 0x40au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_addsub_rs(c, 0x1055fu);
    if (COND_LS(c)) { goto L_188194c; }
    g_st32_u(c, 0x109u);
    return;
L_188194c:;
    g_ld32_u(c, 0x80au);
    g_addsub_rs(c, 0x1055fu);
    if (COND_CS(c)) { goto L_1881960; }
    g_st32_u(c, 0x109u);
    return;
L_1881960:;
    g_st32_u(c, 0x1u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_188196c(Cpu *c) {
    FN_ENTER(0x188196cull);
L_188196c:;
    g_st32_u(c, 0x1001u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_1881978(Cpu *c) {
    FN_ENTER(0x1881978ull);
L_1881978:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x8cc1fu);
    g_st8_u(c, 0x2008u);
    TAIL_CALL(f_1885714(c));
}
void f_1881990(Cpu *c) {
    FN_ENTER(0x1881990ull);
L_1881990:;
    return;
}
void f_1881994(Cpu *c) {
    FN_ENTER(0x1881994ull);
L_1881994:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18819a8ull; f_18817f0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f6910(c));
}
void f_18819bc(Cpu *c) {
    FN_ENTER(0x18819bcull);
L_18819bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18819d0ull; f_18817f0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f6910(c));
}
void f_18819e4(Cpu *c) {
    FN_ENTER(0x18819e4ull);
L_18819e4:;
    if (c->x[0] == 0) { goto L_18819ec; }
    TAIL_CALL(f_18f69d4(c));
L_18819ec:;
    return;
}
void f_18819f0(Cpu *c) {
    FN_ENTER(0x18819f0ull);
L_18819f0:;
    if (c->x[0] == 0) { goto L_18819f8; }
    TAIL_CALL(f_18f69d4(c));
L_18819f8:;
    return;
}
void f_18819fc(Cpu *c) {
    FN_ENTER(0x18819fcull);
L_18819fc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x1881a24ull; f_1881208(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1881a48; }
    c->x[30] = 0x1881a2cull; f_18815c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1881a50; }
    g_ld64_r(c, 24, 0x25fb1b0u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_1881a6c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x8u);
    goto L_1881a54;
L_1881a48:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x5u);
    goto L_1881a54;
L_1881a50:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_1881a54:;
    g_st32_u(c, 0x268u);
L_1881a58:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_1881a6c:;
    g_addsub_is(c, 0x40a9fu);
    if (COND_CC(c)) { goto L_1881a7c; }
    g_st32_u(c, 0x275u);
    __asm__ volatile("" ::: "memory"); goto L_1881a58;
L_1881a7c:;
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x1881a84ull; f_1881994(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1881b10; }
    g_ld64_r(c, 8, 0x25fca48u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82a0u);
    g_st64_u(c, 0x2a8u);
    g_stp64_d(c, 0x557ffu);
    c->x[30] = 0x1881aa8ull; f_18873c8(c);
    c->x[22] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x282a0u);
    g_st32_u(c, 0x26b6u);
    g_stp64_d(c, 0xd57ffu);
    c->x[30] = 0x1881abcull; f_18873c8(c);
    g_st32_u(c, 0x46b6u);
    g_addi64(c, 0x582b6u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x26bfu);
    g_st32_u(c, 0x52bfu);
    c->x[30] = 0x1881ad8ull; f_1886a3c(c);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[0] = (uint32_t)(0x190u);
    g_st32_u(c, 0x26a8u);
    g_st32_u(c, 0x46a8u);
    c->x[30] = 0x1881aecull; f_1881994(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[23] == 0) { goto L_1881b0c; }
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x1881b08ull; f_188661c(c);
    g_mov64(c, 0x2e8u);
L_1881b0c:;
    g_st64_u(c, 0x3ea8u);
L_1881b10:;
    g_st64_u(c, 0x315u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_1881a58;
}
void f_1881b1c(Cpu *c) {
    FN_ENTER(0x1881b1cull);
L_1881b1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fb1b0u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_1881b48; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1881b44u);
    g_st64_u(c, 0x27fu);
L_1881b48:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1881b54(Cpu *c) {
    FN_ENTER(0x1881b54ull);
L_1881b54:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x52508u);
    g_ld64_u(c, 0x3e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1881b8c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1881b84ull; f_1886850(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1881b8cull; f_18819e4(c);
L_1881b8c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x58260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1886a48(c));
}
void f_1881b9c(Cpu *c) {
    FN_ENTER(0x1881b9cull);
L_1881b9c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x52508u);
    g_ld64_u(c, 0x3e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1881bd4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1881bccull; f_1886850(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1881bd4ull; f_18819e4(c);
L_1881bd4:;
    g_addi64(c, 0x58260u);
    c->x[30] = 0x1881bdcull; f_1886a48(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_1881bec(Cpu *c) {
    FN_ENTER(0x1881becull);
L_1881bec:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1881c18ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x2668u);
    g_ld32_u(c, 0x5268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5268u);
    if ((uint32_t)c->x[20] == 0) { goto L_1881c48; }
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1881c38ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2669u);
    c->x[23] = (uint64_t)(c->x[9] + c->x[8] * c->x[20]);
    goto L_1881c54;
L_1881c48:;
    g_ld64_r(c, 8, 0x25fca50u);
    g_ld64_u(c, 0x117u);
L_1881c54:;
    g_addi64(c, 0x58274u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1881c64ull; f_1886a4c(c);
    g_addi64(c, 0x8275u);
    goto L_1881c80;
L_1881c6c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1881c74ull; f_18874dc(c);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1881c80ull; f_188726c(c);
L_1881c80:;
    g_ld32_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1881cbc; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1881c90ull; f_1885714(c);
    g_ld64_u(c, 0x126au);
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_HI(c)) { goto L_1881d24; }
    g_ld64_u(c, 0xa6au);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[22] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_ld64_u(c, 0xac8u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_1881c6c; }
L_1881cbc:;
    g_ld32_u(c, 0x4268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1881d04; }
    g_addi64(c, 0x28276u);
    g_addi64(c, 0x10277u);
L_1881ccc:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1881cd4ull; f_18874a4(c);
    if (c->x[0] == 0) { goto L_1881ce4; }
    g_lds_u(c, 0x1804668u);
    c->x[8] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_1881ce8;
L_1881ce4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1881ce8:;
    g_lds_u(c, 0x1802669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1881cfcull; f_18873d8(c);
    g_ld32_u(c, 0x4268u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1881ccc; }
L_1881d04:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1881d0cull; f_1886a50(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1881d24:;
    if ((uint32_t)c->x[10] == 0) { goto L_1881d3c; }
    g_ld64_u(c, 0xe69u);
    if (c->x[9] == 0) { goto L_1881d3c; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[24] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    goto L_1881d40;
L_1881d3c:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1881d40:;
    g_addi64(c, 0x28276u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1881d4cull; f_18874a4(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1881d04; }
    g_lds_u(c, 0x1804668u);
    c->x[8] = (uint64_t)(c->x[0] - c->x[8]);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_1881d04; }
    g_addi64(c, 0x10277u);
L_1881d60:;
    if (c->x[24] == 0) { goto L_1881d94; }
    g_lds_u(c, 0x1802669u);
    g_ld64_u(c, 0x90au);
    c->x[11] = (uint64_t)(0ull - c->x[9]);
L_1881d70:;
    g_ld64_u(c, 0xb0cu);
    c->x[1] = (uint64_t)(c->x[9] + c->x[24]);
    g_addsub_rs(c, 0x1b15fu);
    if (COND_CS(c)) { goto L_1881dbc; }
    g_ld64_u(c, 0x42cu);
    c->x[13] = (uint64_t)(c->x[12] + c->x[11]);
    g_addsub_rs(c, 0x1dd9fu);
    g_csel(c, 0x837f8u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_1881d70; }
L_1881d94:;
    g_lds_u(c, 0x1802669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1881da8ull; f_18873d8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1881db0ull; f_18874a4(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1881d04; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_1881dd4;
L_1881dbc:;
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1881dc8ull; f_18873d8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1881dd0ull; f_18874a4(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_1881d04; }
L_1881dd4:;
    g_lds_u(c, 0x1804668u);
    c->x[8] = (uint64_t)(c->x[0] - c->x[8]);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1881d60; }
    __asm__ volatile("" ::: "memory"); goto L_1881d04;
}
void f_1881de4(Cpu *c) {
    FN_ENTER(0x1881de4ull);
L_1881de4:;
    g_mov64(c, 0x9u);
    if (((c->x[2] >> 0) & 1) == 0) { goto L_1881df4; }
    g_ld64_u(c, 0x3d20u);
    TAIL_CALL(f_188689c(c));
L_1881df4:;
    g_addi64(c, 0x8120u);
    g_addi64(c, 0x10128u);
    g_ld64_u(c, 0xd2bu);
    g_lds_u(c, 0x1802529u);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_EQ(c)) { goto L_1881e44; }
    g_ld64_u(c, 0x82cu);
    c->x[10] = (uint64_t)(0ull - c->x[9]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    c->x[13] = (uint64_t)(c->x[8] - c->x[9]);
L_1881e1c:;
    g_ld64_u(c, 0x96eu);
    g_addsub_rs(c, 0x1b1dfu);
    if (COND_LS(c)) { goto L_1881e40; }
    c->x[11] = (uint64_t)(c->x[9] + c->x[11]);
    g_ld64_u(c, 0x56bu);
    c->x[11] = (uint64_t)(c->x[10] + c->x[11]);
    g_addsub_rs(c, 0x1b57fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1881e1c; }
    goto L_1881e44;
L_1881e40:;
    c->x[8] = (uint64_t)(c->x[9] + c->x[11]);
L_1881e44:;
    c->x[2] = (uint64_t)(c->x[9] + c->x[1]);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_18873d8(c));
}
void f_1881e50(Cpu *c) {
    FN_ENTER(0x1881e50ull);
L_1881e50:;
    g_lds_u(c, 0x1804409u);
    g_addi64(c, 0x28008u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[1]);
    g_addi64(c, 0x30001u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18873fc(c));
}
void f_1881e68(Cpu *c) {
    FN_ENTER(0x1881e68ull);
L_1881e68:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1881e88ull; f_18871b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1881eac; }
    g_lds_u(c, 0x1802688u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[30] = 0x1881ea0ull; f_1887448(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1881ed0; }
    g_lds_u(c, 0x1802688u);
    goto L_1881eec;
L_1881eac:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1881eb4ull; f_1887210(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1881f04; }
    g_ld64_u(c, 0x3e80u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1886934(c));
L_1881ed0:;
    g_lds_u(c, 0x1804688u);
    g_addi64(c, 0x28295u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[30] = 0x1881ee4ull; f_1887448(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1881f04; }
    g_lds_u(c, 0x1804688u);
L_1881eec:;
    c->x[1] = (uint64_t)(c->x[8] + c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1887424(c));
L_1881f04:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1881f14(Cpu *c) {
    FN_ENTER(0x1881f14ull);
L_1881f14:;
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x5008u);
    g_ld64_u(c, 0x4f929u);
    g_st32_u(c, 0x1128u);
    return;
}
void f_1881f28(Cpu *c) {
    FN_ENTER(0x1881f28ull);
L_1881f28:;
    return;
}
void f_1881f2c(Cpu *c) {
    FN_ENTER(0x1881f2cull);
L_1881f2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0x3c0u);
    g_mov64(c, 0x13u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0xfu);
    g_st16_u(c, 0x268u);
    c->x[30] = 0x1881f54ull; f_1883264(c);
    c->x[8] = (uint32_t)(0x5020000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x7ffu);
    g_st32_u(c, 0x1268u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x7668u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st8_u(c, 0x7a68u);
    c->x[8] = (uint32_t)(0x50690000u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x7269u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x614du);
    g_st16_u(c, 0xa60u);
    g_st32_u(c, 0x3be68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1881f94(Cpu *c) {
    FN_ENTER(0x1881f94ull);
L_1881f94:;
    g_st32_u(c, 0x1401u);
    return;
}
void f_1881f9c(Cpu *c) {
    FN_ENTER(0x1881f9cull);
L_1881f9c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffff0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xffffffu) | (ROR32((uint32_t)c->x[1], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[3] & 0xffu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[9], 24) & 0xff00u)) & 0xffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0xffu);
    g_st32_u(c, 0x1808u);
    return;
}
void f_1881fbc(Cpu *c) {
    FN_ENTER(0x1881fbcull);
L_1881fbc:;
    c->x[10] = (uint32_t)(0u | 0xffffu);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st16_u(c, 0x2d80au);
    g_st16_u(c, 0x1080au);
    g_st16_u(c, 0x1180au);
    c->x[11] = (uint64_t)(0xffffffffffffffffull);
    g_st16_u(c, 0x2200au);
    g_addi64(c, 0x33000au);
    g_addi64(c, 0x36c00cu);
    c->x[13] = (uint64_t)(0xffffffffffffffc4ull);
    g_st32_u(c, 0x14c08u);
    g_st32_u(c, 0x15008u);
    g_st32_u(c, 0x17008u);
    g_st8_u(c, 0x5d009u);
    g_st8_u(c, 0x5d409u);
    g_st8_u(c, 0x5d809u);
    g_st8_u(c, 0x5dc09u);
    g_st8_u(c, 0x6c009u);
    g_st8_u(c, 0x6c809u);
    g_st32_u(c, 0x1b408u);
    g_st8_u(c, 0x6e009u);
    g_st8_u(c, 0x6e409u);
    g_st8_u(c, 0x6e809u);
    g_st8_u(c, 0x6ec09u);
    g_st8_u(c, 0x7d009u);
    g_st8_u(c, 0x7d809u);
    g_st32_u(c, 0x15408u);
    g_st8_u(c, 0x5e009u);
    g_st32_u(c, 0x18009u);
    g_st32_u(c, 0x19809u);
    g_st8_u(c, 0x6f009u);
    g_st32_u(c, 0x1c409u);
    g_st32_u(c, 0x1dc09u);
    g_st32_u(c, 0x15808u);
    g_st8_u(c, 0x5e409u);
    g_st32_u(c, 0x18409u);
    g_st32_u(c, 0x19c09u);
    g_st8_u(c, 0x6f409u);
    g_st32_u(c, 0x1c809u);
    g_st32_u(c, 0x1e009u);
    g_st32_u(c, 0x15c08u);
    g_st8_u(c, 0x5e809u);
    g_st32_u(c, 0x18809u);
    g_st32_u(c, 0x1a009u);
    g_st8_u(c, 0x6f809u);
    g_st32_u(c, 0x1cc09u);
    g_st32_u(c, 0x1e409u);
    g_st32_u(c, 0x16008u);
    g_st8_u(c, 0x5ec09u);
    g_st32_u(c, 0x18c09u);
    g_st32_u(c, 0x1a409u);
    g_st8_u(c, 0x6fc09u);
    g_st32_u(c, 0x1d009u);
    g_st32_u(c, 0x1e809u);
    g_st32_u(c, 0x16408u);
    g_st8_u(c, 0x5f009u);
    g_st32_u(c, 0x19009u);
    g_st32_u(c, 0x1a809u);
    g_st8_u(c, 0x70009u);
    g_st32_u(c, 0x1d409u);
    g_st32_u(c, 0x1ec09u);
    g_st32_u(c, 0x16808u);
    g_st8_u(c, 0x5f409u);
    g_st32_u(c, 0x19409u);
    g_st32_u(c, 0x1ac09u);
    g_st8_u(c, 0x70409u);
    g_st32_u(c, 0x1d809u);
    g_st32_u(c, 0x1f009u);
    g_st8_u(c, 0x7e009u);
    g_st8_u(c, 0x7e409u);
    g_st32_u(c, 0x1fc08u);
    g_st32_u(c, 0x20008u);
    g_st32_u(c, 0x20408u);
    g_st8_u(c, 0x82009u);
    g_st8_u(c, 0x82409u);
    g_st32_u(c, 0x20c08u);
    g_st32_u(c, 0x21008u);
    g_st32_u(c, 0x21408u);
    g_st8_u(c, 0x86009u);
    g_st8_u(c, 0x86409u);
    g_st32_u(c, 0x8808u);
    g_st32_u(c, 0x9008u);
    g_st8_u(c, 0x28009u);
    g_st8_u(c, 0x28409u);
    g_st8_u(c, 0x28809u);
    g_stp32_d(c, 0x530108u);
    g_st8_u(c, 0x2b009u);
    g_stp32_d(c, 0x590108u);
    g_stp32_d(c, 0x5d0108u);
    g_stp32_d(c, 0x610108u);
    g_stp32_d(c, 0x650108u);
    g_stp32_d(c, 0x690108u);
    g_stp32_d(c, 0x6d0108u);
    g_stp32_d(c, 0x710108u);
    g_st32_u(c, 0xe808u);
    g_st8_u(c, 0x3b009u);
    g_stp32_d(c, 0x790108u);
    g_stp32_d(c, 0x7d0108u);
    g_st32_u(c, 0x10008u);
    g_st32_u(c, 0x10408u);
    g_st32_u(c, 0x10808u);
    g_st32_u(c, 0x10c08u);
    g_st64_u(c, 0x1100bu);
L_188215c:;
    c->x[14] = (uint64_t)(c->x[10] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x14c09c8u);
    g_ldst_s(c, 0x18809c8u);
    g_ldst_s(c, 0x1c409c8u);
    g_st32_u(c, 0x1c8u);
    g_st32_u(c, 0x3dc9u);
    g_ldst_s(c, 0x14189u);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_188215c; }
    c->x[8] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x75808u);
    g_st16_u(c, 0x75c08u);
    g_st16_u(c, 0x75408u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st16_u(c, 0x45c08u);
    g_st16_u(c, 0x46008u);
    g_addi64(c, 0x234008u);
    g_st8_u(c, 0xea009u);
    g_st8_u(c, 0xea409u);
    g_st64_u(c, 0x10bu);
    return;
}
void f_18821b0(Cpu *c) {
    FN_ENTER(0x18821b0ull);
L_18821b0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[24] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_18821fc; }
    if (c->x[20] == 0) { goto L_18821fc; }
    c->x[30] = 0x18821f0ull; f_1887b34(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x37du);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_LS(c)) { goto L_1882204; }
L_18821fc:;
    g_st32_u(c, 0x278u);
    goto L_188324c;
L_1882204:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x188221cull; f_1887a24(c);
    g_ld32_u(c, 0xfe8u);
    g_ld32_u(c, 0x12c1u);
    c->x[23] = (uint64_t)(c->x[21] + c->x[8]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1882230ull; f_1885980(c);
    g_ld32_u(c, 0x16c1u);
    g_addi64(c, 0x42e0u);
    c->x[30] = 0x188223cull; f_1885980(c);
    g_ld32_u(c, 0x1ac1u);
    g_addi64(c, 0x82e0u);
    c->x[30] = 0x1882248ull; f_1885980(c);
    g_ld8_u(c, 0x72c1u);
    g_addi64(c, 0xc2e0u);
    c->x[30] = 0x1882254ull; f_18859e4(c);
    g_ld8_u(c, 0x76c1u);
    g_addi64(c, 0xd2e0u);
    c->x[30] = 0x1882260ull; f_18859e4(c);
    g_ld8_u(c, 0x7ac1u);
    g_addi64(c, 0xe2e0u);
    c->x[30] = 0x188226cull; f_18859e4(c);
    g_ld8_u(c, 0x7ec1u);
    g_addi64(c, 0xf2e0u);
    c->x[30] = 0x1882278ull; f_18859e4(c);
    g_ld8_u(c, 0x82c1u);
    g_addi64(c, 0x102e0u);
    c->x[30] = 0x1882284ull; f_18859e4(c);
    g_ld32_u(c, 0x26c1u);
    g_addi64(c, 0x112e0u);
    c->x[30] = 0x1882290ull; f_1885980(c);
    g_ld32_u(c, 0x2ac1u);
    g_addi64(c, 0x152e0u);
    c->x[30] = 0x188229cull; f_1885980(c);
    g_ld64_u(c, 0x1ac1u);
    g_addi64(c, 0x192e0u);
    c->x[30] = 0x18822a8ull; f_18858fc(c);
    g_ld8_u(c, 0xe2c1u);
    g_addi64(c, 0x212e0u);
    c->x[30] = 0x18822b4ull; f_18859e4(c);
    g_ld32_u(c, 0x3ec1u);
    g_addi64(c, 0x222e0u);
    c->x[30] = 0x18822c0ull; f_1885980(c);
    g_ld32_u(c, 0x42c1u);
    g_addi64(c, 0x262e0u);
    c->x[30] = 0x18822ccull; f_1885980(c);
    g_ld8_u(c, 0x112c1u);
    g_addi64(c, 0x2a2e0u);
    c->x[30] = 0x18822d8ull; f_18859e4(c);
    g_ld8_u(c, 0x116c1u);
    g_addi64(c, 0x2b2e0u);
    c->x[30] = 0x18822e4ull; f_18859e4(c);
    g_ld32_u(c, 0x4ac1u);
    g_addi64(c, 0x2c2e0u);
    c->x[30] = 0x18822f0ull; f_1885980(c);
    g_ld32_u(c, 0x4ec1u);
    g_addi64(c, 0x302e0u);
    c->x[30] = 0x18822fcull; f_1885980(c);
    g_ld8_u(c, 0x142c1u);
    g_addi64(c, 0x342e0u);
    c->x[30] = 0x1882308ull; f_18859e4(c);
    g_ld8_u(c, 0x146c1u);
    g_addi64(c, 0x352e0u);
    c->x[30] = 0x1882314ull; f_18859e4(c);
    g_ld8_u(c, 0x14ac1u);
    g_addi64(c, 0x362e0u);
    c->x[30] = 0x1882320ull; f_18859e4(c);
    g_ld8_u(c, 0x14ec1u);
    g_addi64(c, 0x372e0u);
    c->x[30] = 0x188232cull; f_18859e4(c);
    g_ld16_u(c, 0xaac1u);
    g_addi64(c, 0x382e0u);
    c->x[30] = 0x1882338ull; f_18859c4(c);
    g_ld16_u(c, 0xaec1u);
    g_addi64(c, 0x3a2e0u);
    c->x[30] = 0x1882344ull; f_18859c4(c);
    g_ld16_u(c, 0xb2c1u);
    g_addi64(c, 0x3c2e0u);
    c->x[30] = 0x1882350ull; f_18859c4(c);
    g_ld32_u(c, 0x5ec1u);
    g_addi64(c, 0x3e2e0u);
    c->x[30] = 0x188235cull; f_1885980(c);
    g_ld32_u(c, 0x62c1u);
    g_addi64(c, 0x422e0u);
    c->x[30] = 0x1882368ull; f_1885980(c);
    g_ld32_u(c, 0x66c1u);
    g_addi64(c, 0x462e0u);
    c->x[30] = 0x1882374ull; f_1885980(c);
    g_ld32_u(c, 0x6ac1u);
    g_addi64(c, 0x4a2e0u);
    c->x[30] = 0x1882380ull; f_1885980(c);
    g_ld8_u(c, 0x1b2c1u);
    g_addi64(c, 0x4e2e0u);
    c->x[30] = 0x188238cull; f_18859e4(c);
    g_ld16_u(c, 0xdec1u);
    g_addi64(c, 0x4f2e0u);
    c->x[30] = 0x1882398ull; f_18859c4(c);
    g_ld32_u(c, 0x72c1u);
    g_addi64(c, 0x512e0u);
    c->x[30] = 0x18823a4ull; f_1885980(c);
    g_ld32_u(c, 0x76c1u);
    g_addi64(c, 0x552e0u);
    c->x[30] = 0x18823b0ull; f_1885980(c);
    g_ld32_u(c, 0x7ac1u);
    g_addi64(c, 0x592e0u);
    c->x[30] = 0x18823bcull; f_1885980(c);
    g_ld32_u(c, 0x7ec1u);
    g_addi64(c, 0x5d2e0u);
    c->x[30] = 0x18823c8ull; f_1885980(c);
    g_ld32_u(c, 0x82c1u);
    g_addi64(c, 0x612e0u);
    c->x[30] = 0x18823d4ull; f_1885980(c);
    g_ld16_u(c, 0x10ac1u);
    g_addi64(c, 0x652e0u);
    c->x[30] = 0x18823e0ull; f_18859c4(c);
    g_ld32_u(c, 0x8ac1u);
    g_addi64(c, 0x672e0u);
    c->x[30] = 0x18823ecull; f_1885980(c);
    g_ld16_u(c, 0x11ac1u);
    g_addi64(c, 0x6b2e0u);
    c->x[30] = 0x18823f8ull; f_18859c4(c);
    g_ld32_u(c, 0x92c1u);
    g_addi64(c, 0x6d2e0u);
    c->x[30] = 0x1882404ull; f_1885980(c);
    g_ld16_u(c, 0x12ac1u);
    g_addi64(c, 0x712e0u);
    c->x[30] = 0x1882410ull; f_18859c4(c);
    g_ld16_u(c, 0x12ec1u);
    g_addi64(c, 0x732e0u);
    c->x[30] = 0x188241cull; f_18859c4(c);
    g_ld16_u(c, 0x132c1u);
    g_addi64(c, 0x752e0u);
    c->x[30] = 0x1882428ull; f_18859c4(c);
    g_ld32_u(c, 0x9ec1u);
    g_addi64(c, 0x772e0u);
    c->x[30] = 0x1882434ull; f_1885980(c);
    g_ld8_u(c, 0x282c1u);
    g_addi64(c, 0x7b2e0u);
    c->x[30] = 0x1882440ull; f_18859e4(c);
    g_ld8_u(c, 0x286c1u);
    g_addi64(c, 0x7c2e0u);
    c->x[30] = 0x188244cull; f_18859e4(c);
    g_ld8_u(c, 0x28ac1u);
    g_addi64(c, 0x7d2e0u);
    c->x[30] = 0x1882458ull; f_18859e4(c);
    g_ld32_u(c, 0xa6c1u);
    g_addi64(c, 0x7e2e0u);
    c->x[30] = 0x1882464ull; f_1885980(c);
    g_ld32_u(c, 0xaac1u);
    g_addi64(c, 0x822e0u);
    c->x[30] = 0x1882470ull; f_1885980(c);
    g_ld8_u(c, 0x2b2c1u);
    g_addi64(c, 0x862e0u);
    c->x[30] = 0x188247cull; f_18859e4(c);
    g_ld32_u(c, 0xb2c1u);
    g_addi64(c, 0x872e0u);
    c->x[30] = 0x1882488ull; f_1885980(c);
    g_ld32_u(c, 0xb6c1u);
    g_addi64(c, 0x8b2e0u);
    c->x[30] = 0x1882494ull; f_1885980(c);
    g_ld32_u(c, 0xbac1u);
    g_addi64(c, 0x8f2e0u);
    c->x[30] = 0x18824a0ull; f_1885980(c);
    g_ld32_u(c, 0xbec1u);
    g_addi64(c, 0x932e0u);
    c->x[30] = 0x18824acull; f_1885980(c);
    g_ld32_u(c, 0xc2c1u);
    g_addi64(c, 0x972e0u);
    c->x[30] = 0x18824b8ull; f_1885980(c);
    g_ld32_u(c, 0xc6c1u);
    g_addi64(c, 0x9b2e0u);
    c->x[30] = 0x18824c4ull; f_1885980(c);
    g_ld32_u(c, 0xcac1u);
    g_addi64(c, 0x9f2e0u);
    c->x[30] = 0x18824d0ull; f_1885980(c);
    g_ld32_u(c, 0xcec1u);
    g_addi64(c, 0xa32e0u);
    c->x[30] = 0x18824dcull; f_1885980(c);
    g_ld32_u(c, 0xd2c1u);
    g_addi64(c, 0xa72e0u);
    c->x[30] = 0x18824e8ull; f_1885980(c);
    g_ld32_u(c, 0xd6c1u);
    g_addi64(c, 0xab2e0u);
    c->x[30] = 0x18824f4ull; f_1885980(c);
    g_ld32_u(c, 0xdac1u);
    g_addi64(c, 0xaf2e0u);
    c->x[30] = 0x1882500ull; f_1885980(c);
    g_ld32_u(c, 0xdec1u);
    g_addi64(c, 0xb32e0u);
    c->x[30] = 0x188250cull; f_1885980(c);
    g_ld32_u(c, 0xe2c1u);
    g_addi64(c, 0xb72e0u);
    c->x[30] = 0x1882518ull; f_1885980(c);
    g_ld32_u(c, 0xe6c1u);
    g_addi64(c, 0xbb2e0u);
    c->x[30] = 0x1882524ull; f_1885980(c);
    g_ld32_u(c, 0xeac1u);
    g_addi64(c, 0xbf2e0u);
    c->x[30] = 0x1882530ull; f_1885980(c);
    g_ld8_u(c, 0x3b2c1u);
    g_addi64(c, 0xc32e0u);
    c->x[30] = 0x188253cull; f_18859e4(c);
    g_ld32_u(c, 0xf2c1u);
    g_addi64(c, 0xc42e0u);
    c->x[30] = 0x1882548ull; f_1885980(c);
    g_ld32_u(c, 0xf6c1u);
    g_addi64(c, 0xc82e0u);
    c->x[30] = 0x1882554ull; f_1885980(c);
    g_ld32_u(c, 0xfac1u);
    g_addi64(c, 0xcc2e0u);
    c->x[30] = 0x1882560ull; f_1885980(c);
    g_ld32_u(c, 0xfec1u);
    g_addi64(c, 0xd02e0u);
    c->x[30] = 0x188256cull; f_1885980(c);
    g_ld32_u(c, 0x102c1u);
    g_addi64(c, 0xd42e0u);
    c->x[30] = 0x1882578ull; f_1885980(c);
    g_ld32_u(c, 0x106c1u);
    g_addi64(c, 0xd82e0u);
    c->x[30] = 0x1882584ull; f_1885980(c);
    g_ld32_u(c, 0x10ac1u);
    g_addi64(c, 0xdc2e0u);
    c->x[30] = 0x1882590ull; f_1885980(c);
    g_ld32_u(c, 0x10ec1u);
    g_addi64(c, 0xe02e0u);
    c->x[30] = 0x188259cull; f_1885980(c);
    g_ld16_u(c, 0x222c1u);
    g_addi64(c, 0xe42e0u);
    c->x[30] = 0x18825a8ull; f_18859c4(c);
    g_ld8_u(c, 0x44ac1u);
    g_addi64(c, 0xe62e0u);
    c->x[30] = 0x18825b4ull; f_18859e4(c);
    g_ld8_u(c, 0x44ec1u);
    g_addi64(c, 0xe72e0u);
    c->x[30] = 0x18825c0ull; f_18859e4(c);
    g_ld32_u(c, 0x116c1u);
    g_addi64(c, 0xe82e0u);
    c->x[30] = 0x18825ccull; f_1885980(c);
    g_ld16_u(c, 0x232c1u);
    g_addi64(c, 0xec2e0u);
    c->x[30] = 0x18825d8ull; f_18859c4(c);
    g_ld16_u(c, 0x236c1u);
    g_addi64(c, 0xee2e0u);
    c->x[30] = 0x18825e4ull; f_18859c4(c);
    g_ld16_u(c, 0x23ac1u);
    g_addi64(c, 0xf02e0u);
    c->x[30] = 0x18825f0ull; f_18859c4(c);
    g_ld16_u(c, 0x23ec1u);
    g_addi64(c, 0xf22e0u);
    c->x[30] = 0x18825fcull; f_18859c4(c);
    g_ld16_u(c, 0x242c1u);
    g_addi64(c, 0xf42e0u);
    c->x[30] = 0x1882608ull; f_18859c4(c);
    g_ld16_u(c, 0x246c1u);
    g_addi64(c, 0xf62e0u);
    c->x[30] = 0x1882614ull; f_18859c4(c);
    g_ld16_u(c, 0x24ac1u);
    g_addi64(c, 0xf82e0u);
    c->x[30] = 0x1882620ull; f_18859c4(c);
    g_ld16_u(c, 0x24ec1u);
    g_addi64(c, 0xfa2e0u);
    c->x[30] = 0x188262cull; f_18859c4(c);
    g_ld8_u(c, 0x4a2c1u);
    g_addi64(c, 0xfc2e0u);
    c->x[30] = 0x1882638ull; f_18859e4(c);
    g_ld16_u(c, 0x256c1u);
    g_addi64(c, 0xfd2e0u);
    c->x[30] = 0x1882644ull; f_18859c4(c);
    g_ld16_u(c, 0x25ac1u);
    g_addi64(c, 0xff2e0u);
    c->x[30] = 0x1882650ull; f_18859c4(c);
    g_ld16_u(c, 0x25ec1u);
    g_addi64(c, 0x1012e0u);
    c->x[30] = 0x188265cull; f_18859c4(c);
    g_ld8_u(c, 0x4c2c1u);
    g_addi64(c, 0x1032e0u);
    c->x[30] = 0x1882668ull; f_18859e4(c);
    g_ld32_u(c, 0x136c1u);
    g_addi64(c, 0x1042e0u);
    c->x[30] = 0x1882674ull; f_1885980(c);
    g_ld8_u(c, 0x4e2c1u);
    g_addi64(c, 0x1082e0u);
    c->x[30] = 0x1882680ull; f_18859e4(c);
    g_ld8_u(c, 0x4e6c1u);
    g_addi64(c, 0x1092e0u);
    c->x[30] = 0x188268cull; f_18859e4(c);
    g_ld8_u(c, 0x4eac1u);
    g_addi64(c, 0x10a2e0u);
    c->x[30] = 0x1882698ull; f_18859e4(c);
    g_ld32_u(c, 0x13ec1u);
    g_addi64(c, 0x10b2e0u);
    c->x[30] = 0x18826a4ull; f_1885980(c);
    g_ld32_u(c, 0x142c1u);
    g_addi64(c, 0x10f2e0u);
    c->x[30] = 0x18826b0ull; f_1885980(c);
    g_ld32_u(c, 0x146c1u);
    g_addi64(c, 0x1132e0u);
    c->x[30] = 0x18826bcull; f_1885980(c);
    g_ld8_u(c, 0x522c1u);
    g_addi64(c, 0x1172e0u);
    c->x[30] = 0x18826c8ull; f_18859e4(c);
    g_ld8_u(c, 0x526c1u);
    g_addi64(c, 0x1182e0u);
    c->x[30] = 0x18826d4ull; f_18859e4(c);
    g_ld32_u(c, 0x14ec1u);
    g_addi64(c, 0x1192e0u);
    c->x[30] = 0x18826e0ull; f_1885980(c);
    g_ld32_u(c, 0x152c1u);
    g_addi64(c, 0x11d2e0u);
    c->x[30] = 0x18826ecull; f_1885980(c);
    g_ld32_u(c, 0x156c1u);
    g_addi64(c, 0x1212e0u);
    c->x[30] = 0x18826f8ull; f_1885980(c);
    g_ld32_u(c, 0x15ac1u);
    g_addi64(c, 0x1252e0u);
    c->x[30] = 0x1882704ull; f_1885980(c);
    g_ld32_u(c, 0x15ec1u);
    g_addi64(c, 0x1292e0u);
    c->x[30] = 0x1882710ull; f_1885980(c);
    g_ld32_u(c, 0x162c1u);
    g_addi64(c, 0x12d2e0u);
    c->x[30] = 0x188271cull; f_1885980(c);
    g_ld32_u(c, 0x166c1u);
    g_addi64(c, 0x1312e0u);
    c->x[30] = 0x1882728ull; f_1885980(c);
    g_ld32_u(c, 0x16ac1u);
    g_addi64(c, 0x1352e0u);
    c->x[30] = 0x1882734ull; f_1885980(c);
    g_ld16_u(c, 0x2dac1u);
    g_addi64(c, 0x1392e0u);
    c->x[30] = 0x1882740ull; f_18859c4(c);
    g_ld32_u(c, 0x172c1u);
    g_addi64(c, 0x13b2e0u);
    c->x[30] = 0x188274cull; f_1885980(c);
    g_ld8_u(c, 0x5d2c1u);
    g_addi64(c, 0x13f2e0u);
    c->x[30] = 0x1882758ull; f_18859e4(c);
    g_ld8_u(c, 0x5d6c1u);
    g_addi64(c, 0x1402e0u);
    c->x[30] = 0x1882764ull; f_18859e4(c);
    g_ld8_u(c, 0x5dac1u);
    g_addi64(c, 0x1412e0u);
    c->x[30] = 0x1882770ull; f_18859e4(c);
    g_ld8_u(c, 0x5dec1u);
    g_addi64(c, 0x1422e0u);
    c->x[30] = 0x188277cull; f_18859e4(c);
    g_ld8_u(c, 0x5e2c1u);
    g_addi64(c, 0x1432e0u);
    c->x[30] = 0x1882788ull; f_18859e4(c);
    g_ld8_u(c, 0x5e6c1u);
    g_addi64(c, 0x1442e0u);
    c->x[30] = 0x1882794ull; f_18859e4(c);
    g_ld8_u(c, 0x5eac1u);
    g_addi64(c, 0x1452e0u);
    c->x[30] = 0x18827a0ull; f_18859e4(c);
    g_ld8_u(c, 0x5eec1u);
    g_addi64(c, 0x1462e0u);
    c->x[30] = 0x18827acull; f_18859e4(c);
    g_ld8_u(c, 0x5f2c1u);
    g_addi64(c, 0x1472e0u);
    c->x[30] = 0x18827b8ull; f_18859e4(c);
    g_ld8_u(c, 0x5f6c1u);
    g_addi64(c, 0x1482e0u);
    c->x[30] = 0x18827c4ull; f_18859e4(c);
    g_ld32_u(c, 0x182c1u);
    g_addi64(c, 0x1492e0u);
    c->x[30] = 0x18827d0ull; f_1885980(c);
    g_ld32_u(c, 0x186c1u);
    g_addi64(c, 0x14d2e0u);
    c->x[30] = 0x18827dcull; f_1885980(c);
    g_ld32_u(c, 0x18ac1u);
    g_addi64(c, 0x1512e0u);
    c->x[30] = 0x18827e8ull; f_1885980(c);
    g_ld32_u(c, 0x18ec1u);
    g_addi64(c, 0x1552e0u);
    c->x[30] = 0x18827f4ull; f_1885980(c);
    g_ld32_u(c, 0x192c1u);
    g_addi64(c, 0x1592e0u);
    c->x[30] = 0x1882800ull; f_1885980(c);
    g_ld32_u(c, 0x196c1u);
    g_addi64(c, 0x15d2e0u);
    c->x[30] = 0x188280cull; f_1885980(c);
    g_ld32_u(c, 0x19ac1u);
    g_addi64(c, 0x1612e0u);
    c->x[30] = 0x1882818ull; f_1885980(c);
    g_ld32_u(c, 0x19ec1u);
    g_addi64(c, 0x1652e0u);
    c->x[30] = 0x1882824ull; f_1885980(c);
    g_ld32_u(c, 0x1a2c1u);
    g_addi64(c, 0x1692e0u);
    c->x[30] = 0x1882830ull; f_1885980(c);
    g_ld32_u(c, 0x1a6c1u);
    g_addi64(c, 0x16d2e0u);
    c->x[30] = 0x188283cull; f_1885980(c);
    g_ld32_u(c, 0x1aac1u);
    g_addi64(c, 0x1712e0u);
    c->x[30] = 0x1882848ull; f_1885980(c);
    g_ld32_u(c, 0x1aec1u);
    g_addi64(c, 0x1752e0u);
    c->x[30] = 0x1882854ull; f_1885980(c);
    g_ld8_u(c, 0x6c2c1u);
    g_addi64(c, 0x1792e0u);
    c->x[30] = 0x1882860ull; f_18859e4(c);
    g_ld8_u(c, 0x6c6c1u);
    g_addi64(c, 0x17a2e0u);
    c->x[30] = 0x188286cull; f_18859e4(c);
    g_ld8_u(c, 0x6cac1u);
    g_addi64(c, 0x17b2e0u);
    c->x[30] = 0x1882878ull; f_18859e4(c);
    g_ld32_u(c, 0x1b6c1u);
    g_addi64(c, 0x17c2e0u);
    c->x[30] = 0x1882884ull; f_1885980(c);
    g_ld8_u(c, 0x6e2c1u);
    g_addi64(c, 0x1802e0u);
    c->x[30] = 0x1882890ull; f_18859e4(c);
    g_ld8_u(c, 0x6e6c1u);
    g_addi64(c, 0x1812e0u);
    c->x[30] = 0x188289cull; f_18859e4(c);
    g_ld8_u(c, 0x6eac1u);
    g_addi64(c, 0x1822e0u);
    c->x[30] = 0x18828a8ull; f_18859e4(c);
    g_ld8_u(c, 0x6eec1u);
    g_addi64(c, 0x1832e0u);
    c->x[30] = 0x18828b4ull; f_18859e4(c);
    g_ld8_u(c, 0x6f2c1u);
    g_addi64(c, 0x1842e0u);
    c->x[30] = 0x18828c0ull; f_18859e4(c);
    g_ld8_u(c, 0x6f6c1u);
    g_addi64(c, 0x1852e0u);
    c->x[30] = 0x18828ccull; f_18859e4(c);
    g_ld8_u(c, 0x6fac1u);
    g_addi64(c, 0x1862e0u);
    c->x[30] = 0x18828d8ull; f_18859e4(c);
    g_ld8_u(c, 0x6fec1u);
    g_addi64(c, 0x1872e0u);
    c->x[30] = 0x18828e4ull; f_18859e4(c);
    g_ld8_u(c, 0x702c1u);
    g_addi64(c, 0x1882e0u);
    c->x[30] = 0x18828f0ull; f_18859e4(c);
    g_ld8_u(c, 0x706c1u);
    g_addi64(c, 0x1892e0u);
    c->x[30] = 0x18828fcull; f_18859e4(c);
    g_ld32_u(c, 0x1c6c1u);
    g_addi64(c, 0x18a2e0u);
    c->x[30] = 0x1882908ull; f_1885980(c);
    g_ld32_u(c, 0x1cac1u);
    g_addi64(c, 0x18e2e0u);
    c->x[30] = 0x1882914ull; f_1885980(c);
    g_ld32_u(c, 0x1cec1u);
    g_addi64(c, 0x1922e0u);
    c->x[30] = 0x1882920ull; f_1885980(c);
    g_ld32_u(c, 0x1d2c1u);
    g_addi64(c, 0x1962e0u);
    c->x[30] = 0x188292cull; f_1885980(c);
    g_ld32_u(c, 0x1d6c1u);
    g_addi64(c, 0x19a2e0u);
    c->x[30] = 0x1882938ull; f_1885980(c);
    g_ld32_u(c, 0x1dac1u);
    g_addi64(c, 0x19e2e0u);
    c->x[30] = 0x1882944ull; f_1885980(c);
    g_ld32_u(c, 0x1dec1u);
    g_addi64(c, 0x1a22e0u);
    c->x[30] = 0x1882950ull; f_1885980(c);
    g_ld32_u(c, 0x1e2c1u);
    g_addi64(c, 0x1a62e0u);
    c->x[30] = 0x188295cull; f_1885980(c);
    g_ld32_u(c, 0x1e6c1u);
    g_addi64(c, 0x1aa2e0u);
    c->x[30] = 0x1882968ull; f_1885980(c);
    g_ld32_u(c, 0x1eac1u);
    g_addi64(c, 0x1ae2e0u);
    c->x[30] = 0x1882974ull; f_1885980(c);
    g_ld32_u(c, 0x1eec1u);
    g_addi64(c, 0x1b22e0u);
    c->x[30] = 0x1882980ull; f_1885980(c);
    g_ld32_u(c, 0x1f2c1u);
    g_addi64(c, 0x1b62e0u);
    c->x[30] = 0x188298cull; f_1885980(c);
    g_ld8_u(c, 0x7d2c1u);
    g_addi64(c, 0x1ba2e0u);
    c->x[30] = 0x1882998ull; f_18859e4(c);
    g_ld8_u(c, 0x7d6c1u);
    g_addi64(c, 0x1bb2e0u);
    c->x[30] = 0x18829a4ull; f_18859e4(c);
    g_ld8_u(c, 0x7dac1u);
    g_addi64(c, 0x1bc2e0u);
    c->x[30] = 0x18829b0ull; f_18859e4(c);
    g_ld8_u(c, 0x7dec1u);
    g_addi64(c, 0x1bd2e0u);
    c->x[30] = 0x18829bcull; f_18859e4(c);
    g_ld8_u(c, 0x7e2c1u);
    g_addi64(c, 0x1be2e0u);
    c->x[30] = 0x18829c8ull; f_18859e4(c);
    g_ld8_u(c, 0x7e6c1u);
    g_addi64(c, 0x1bf2e0u);
    c->x[30] = 0x18829d4ull; f_18859e4(c);
    g_ld32_u(c, 0x1fec1u);
    g_addi64(c, 0x1c02e0u);
    c->x[30] = 0x18829e0ull; f_1885980(c);
    g_ld32_u(c, 0x202c1u);
    g_addi64(c, 0x1c42e0u);
    c->x[30] = 0x18829ecull; f_1885980(c);
    g_ld32_u(c, 0x206c1u);
    g_addi64(c, 0x1c82e0u);
    c->x[30] = 0x18829f8ull; f_1885980(c);
    g_ld8_u(c, 0x822c1u);
    g_addi64(c, 0x1cc2e0u);
    c->x[30] = 0x1882a04ull; f_18859e4(c);
    g_ld8_u(c, 0x826c1u);
    g_addi64(c, 0x1cd2e0u);
    c->x[30] = 0x1882a10ull; f_18859e4(c);
    g_ld32_u(c, 0x20ec1u);
    g_addi64(c, 0x1ce2e0u);
    c->x[30] = 0x1882a1cull; f_1885980(c);
    g_ld32_u(c, 0x212c1u);
    g_addi64(c, 0x1d22e0u);
    c->x[30] = 0x1882a28ull; f_1885980(c);
    g_ld32_u(c, 0x216c1u);
    g_addi64(c, 0x1d62e0u);
    c->x[30] = 0x1882a34ull; f_1885980(c);
    g_ld8_u(c, 0x862c1u);
    g_addi64(c, 0x1da2e0u);
    c->x[30] = 0x1882a40ull; f_18859e4(c);
    g_ld8_u(c, 0x866c1u);
    g_addi64(c, 0x1db2e0u);
    c->x[30] = 0x1882a4cull; f_18859e4(c);
    g_ld8_u(c, 0x86ac1u);
    g_addi64(c, 0x1dc2e0u);
    c->x[30] = 0x1882a58ull; f_18859e4(c);
    g_ld8_u(c, 0x86ec1u);
    g_addi64(c, 0x1dd2e0u);
    c->x[30] = 0x1882a64ull; f_18859e4(c);
    g_ld8_u(c, 0x872c1u);
    g_addi64(c, 0x1de2e0u);
    c->x[30] = 0x1882a70ull; f_18859e4(c);
    g_ld8_u(c, 0x876c1u);
    g_addi64(c, 0x1df2e0u);
    c->x[30] = 0x1882a7cull; f_18859e4(c);
    g_ld8_u(c, 0x87ac1u);
    g_addi64(c, 0x1e02e0u);
    c->x[30] = 0x1882a88ull; f_18859e4(c);
    g_ld8_u(c, 0x87ec1u);
    g_addi64(c, 0x1e12e0u);
    c->x[30] = 0x1882a94ull; f_18859e4(c);
    g_ld32_u(c, 0x222c1u);
    g_addi64(c, 0x1e22e0u);
    c->x[30] = 0x1882aa0ull; f_1885980(c);
    g_ld32_u(c, 0x226c1u);
    g_addi64(c, 0x1e62e0u);
    c->x[30] = 0x1882aacull; f_1885980(c);
    g_ld8_u(c, 0x8a2c1u);
    g_addi64(c, 0x1ea2e0u);
    c->x[30] = 0x1882ab8ull; f_18859e4(c);
    g_ld8_u(c, 0x8a6c1u);
    g_addi64(c, 0x1eb2e0u);
    c->x[30] = 0x1882ac4ull; f_18859e4(c);
    g_ld8_u(c, 0x8aac1u);
    g_addi64(c, 0x1ec2e0u);
    c->x[30] = 0x1882ad0ull; f_18859e4(c);
    g_ld8_u(c, 0x8aec1u);
    g_addi64(c, 0x1ed2e0u);
    c->x[30] = 0x1882adcull; f_18859e4(c);
    g_ld8_u(c, 0x8b2c1u);
    g_addi64(c, 0x1ee2e0u);
    c->x[30] = 0x1882ae8ull; f_18859e4(c);
    g_ld8_u(c, 0x8b6c1u);
    g_addi64(c, 0x1ef2e0u);
    c->x[30] = 0x1882af4ull; f_18859e4(c);
    g_ld16_u(c, 0x45ec1u);
    g_addi64(c, 0x1f02e0u);
    c->x[30] = 0x1882b00ull; f_18859c4(c);
    g_ld16_u(c, 0x462c1u);
    g_addi64(c, 0x1f22e0u);
    c->x[30] = 0x1882b0cull; f_18859c4(c);
    g_ld32_u(c, 0x236c1u);
    g_addi64(c, 0x1f42e0u);
    c->x[30] = 0x1882b18ull; f_1885980(c);
    g_ld32_u(c, 0x23ac1u);
    g_addi64(c, 0x1f82e0u);
    c->x[30] = 0x1882b24ull; f_1885980(c);
    g_ld16_u(c, 0x47ac1u);
    g_addi64(c, 0x1fc2e0u);
    c->x[30] = 0x1882b30ull; f_18859c4(c);
    g_ld16_u(c, 0x47ec1u);
    g_addi64(c, 0x1fe2e0u);
    c->x[30] = 0x1882b3cull; f_18859c4(c);
    g_ld32_u(c, 0x242c1u);
    g_addi64(c, 0x2002e0u);
    c->x[30] = 0x1882b48ull; f_1885980(c);
    g_ld32_u(c, 0x246c1u);
    g_addi64(c, 0x2042e0u);
    c->x[30] = 0x1882b54ull; f_1885980(c);
    g_ld32_u(c, 0x24ac1u);
    g_addi64(c, 0x2082e0u);
    c->x[30] = 0x1882b60ull; f_1885980(c);
    g_ld32_u(c, 0x24ec1u);
    g_addi64(c, 0x20c2e0u);
    c->x[30] = 0x1882b6cull; f_1885980(c);
    g_ld32_u(c, 0x252c1u);
    g_addi64(c, 0x2102e0u);
    c->x[30] = 0x1882b78ull; f_1885980(c);
    g_ld32_u(c, 0x256c1u);
    g_addi64(c, 0x2142e0u);
    c->x[30] = 0x1882b84ull; f_1885980(c);
    g_ld32_u(c, 0x25ac1u);
    g_addi64(c, 0x2182e0u);
    c->x[30] = 0x1882b90ull; f_1885980(c);
    g_ld32_u(c, 0x25ec1u);
    g_addi64(c, 0x21c2e0u);
    c->x[30] = 0x1882b9cull; f_1885980(c);
    g_ld32_u(c, 0x262c1u);
    g_addi64(c, 0x2202e0u);
    c->x[30] = 0x1882ba8ull; f_1885980(c);
    g_ld32_u(c, 0x266c1u);
    g_addi64(c, 0x2242e0u);
    c->x[30] = 0x1882bb4ull; f_1885980(c);
    g_ld32_u(c, 0x26ac1u);
    g_addi64(c, 0x2282e0u);
    c->x[30] = 0x1882bc0ull; f_1885980(c);
    g_ld32_u(c, 0x26ec1u);
    g_addi64(c, 0x22c2e0u);
    c->x[30] = 0x1882bccull; f_1885980(c);
    g_ld32_u(c, 0x272c1u);
    g_addi64(c, 0x2302e0u);
    c->x[30] = 0x1882bd8ull; f_1885980(c);
    g_ld32_u(c, 0x276c1u);
    g_addi64(c, 0x2342e0u);
    c->x[30] = 0x1882be4ull; f_1885980(c);
    g_ld32_u(c, 0x27ac1u);
    g_addi64(c, 0x2382e0u);
    c->x[30] = 0x1882bf0ull; f_1885980(c);
    g_ld32_u(c, 0x27ec1u);
    g_addi64(c, 0x23c2e0u);
    c->x[30] = 0x1882bfcull; f_1885980(c);
    g_ld32_u(c, 0x282c1u);
    g_addi64(c, 0x2402e0u);
    c->x[30] = 0x1882c08ull; f_1885980(c);
    g_ld32_u(c, 0x286c1u);
    g_addi64(c, 0x2442e0u);
    c->x[30] = 0x1882c14ull; f_1885980(c);
    g_ld32_u(c, 0x28ac1u);
    g_addi64(c, 0x2482e0u);
    c->x[30] = 0x1882c20ull; f_1885980(c);
    g_ld32_u(c, 0x28ec1u);
    g_addi64(c, 0x24c2e0u);
    c->x[30] = 0x1882c2cull; f_1885980(c);
    g_ld32_u(c, 0x292c1u);
    g_addi64(c, 0x2502e0u);
    c->x[30] = 0x1882c38ull; f_1885980(c);
    g_ld32_u(c, 0x296c1u);
    g_addi64(c, 0x2542e0u);
    c->x[30] = 0x1882c44ull; f_1885980(c);
    g_ld32_u(c, 0x29ac1u);
    g_addi64(c, 0x2582e0u);
    c->x[30] = 0x1882c50ull; f_1885980(c);
    g_ld32_u(c, 0x29ec1u);
    g_addi64(c, 0x25c2e0u);
    c->x[30] = 0x1882c5cull; f_1885980(c);
    g_ld32_u(c, 0x2a2c1u);
    g_addi64(c, 0x2602e0u);
    c->x[30] = 0x1882c68ull; f_1885980(c);
    g_ld32_u(c, 0x2a6c1u);
    g_addi64(c, 0x2642e0u);
    c->x[30] = 0x1882c74ull; f_1885980(c);
    g_ld32_u(c, 0x2aac1u);
    g_addi64(c, 0x2682e0u);
    c->x[30] = 0x1882c80ull; f_1885980(c);
    g_ld32_u(c, 0x2aec1u);
    g_addi64(c, 0x26c2e0u);
    c->x[30] = 0x1882c8cull; f_1885980(c);
    g_ld32_u(c, 0x2b2c1u);
    g_addi64(c, 0x2702e0u);
    c->x[30] = 0x1882c98ull; f_1885980(c);
    g_ld32_u(c, 0x2b6c1u);
    g_addi64(c, 0x2742e0u);
    c->x[30] = 0x1882ca4ull; f_1885980(c);
    g_ld32_u(c, 0x2bac1u);
    g_addi64(c, 0x2782e0u);
    c->x[30] = 0x1882cb0ull; f_1885980(c);
    g_ld32_u(c, 0x2bec1u);
    g_addi64(c, 0x27c2e0u);
    c->x[30] = 0x1882cbcull; f_1885980(c);
    g_ld32_u(c, 0x2c2c1u);
    g_addi64(c, 0x2802e0u);
    c->x[30] = 0x1882cc8ull; f_1885980(c);
    g_ld32_u(c, 0x2c6c1u);
    g_addi64(c, 0x2842e0u);
    c->x[30] = 0x1882cd4ull; f_1885980(c);
    g_ld32_u(c, 0x2cac1u);
    g_addi64(c, 0x2882e0u);
    c->x[30] = 0x1882ce0ull; f_1885980(c);
    g_ld32_u(c, 0x2cec1u);
    g_addi64(c, 0x28c2e0u);
    c->x[30] = 0x1882cecull; f_1885980(c);
    g_ld32_u(c, 0x2d2c1u);
    g_addi64(c, 0x2902e0u);
    c->x[30] = 0x1882cf8ull; f_1885980(c);
    g_ld32_u(c, 0x2d6c1u);
    g_addi64(c, 0x2942e0u);
    c->x[30] = 0x1882d04ull; f_1885980(c);
    g_ld32_u(c, 0x2dac1u);
    g_addi64(c, 0x2982e0u);
    c->x[30] = 0x1882d10ull; f_1885980(c);
    g_ld32_u(c, 0x2dec1u);
    g_addi64(c, 0x29c2e0u);
    c->x[30] = 0x1882d1cull; f_1885980(c);
    g_ld32_u(c, 0x2e2c1u);
    g_addi64(c, 0x2a02e0u);
    c->x[30] = 0x1882d28ull; f_1885980(c);
    g_ld32_u(c, 0x2e6c1u);
    g_addi64(c, 0x2a42e0u);
    c->x[30] = 0x1882d34ull; f_1885980(c);
    g_ld32_u(c, 0x2eac1u);
    g_addi64(c, 0x2a82e0u);
    c->x[30] = 0x1882d40ull; f_1885980(c);
    g_ld32_u(c, 0x2eec1u);
    g_addi64(c, 0x2ac2e0u);
    c->x[30] = 0x1882d4cull; f_1885980(c);
    g_ld32_u(c, 0x2f2c1u);
    g_addi64(c, 0x2b02e0u);
    c->x[30] = 0x1882d58ull; f_1885980(c);
    g_ld32_u(c, 0x2f6c1u);
    g_addi64(c, 0x2b42e0u);
    c->x[30] = 0x1882d64ull; f_1885980(c);
    g_ld32_u(c, 0x2fac1u);
    g_addi64(c, 0x2b82e0u);
    c->x[30] = 0x1882d70ull; f_1885980(c);
    g_ld32_u(c, 0x2fec1u);
    g_addi64(c, 0x2bc2e0u);
    c->x[30] = 0x1882d7cull; f_1885980(c);
    g_ld32_u(c, 0x302c1u);
    g_addi64(c, 0x2c02e0u);
    c->x[30] = 0x1882d88ull; f_1885980(c);
    g_ld32_u(c, 0x306c1u);
    g_addi64(c, 0x2c42e0u);
    c->x[30] = 0x1882d94ull; f_1885980(c);
    g_ld32_u(c, 0x30ac1u);
    g_addi64(c, 0x2c82e0u);
    c->x[30] = 0x1882da0ull; f_1885980(c);
    g_ld32_u(c, 0x30ec1u);
    g_addi64(c, 0x2cc2e0u);
    c->x[30] = 0x1882dacull; f_1885980(c);
    g_ld32_u(c, 0x312c1u);
    g_addi64(c, 0x2d02e0u);
    c->x[30] = 0x1882db8ull; f_1885980(c);
    g_ld32_u(c, 0x316c1u);
    g_addi64(c, 0x2d42e0u);
    c->x[30] = 0x1882dc4ull; f_1885980(c);
    g_ld32_u(c, 0x31ac1u);
    g_addi64(c, 0x2d82e0u);
    c->x[30] = 0x1882dd0ull; f_1885980(c);
    g_ld32_u(c, 0x31ec1u);
    g_addi64(c, 0x2dc2e0u);
    c->x[30] = 0x1882ddcull; f_1885980(c);
    g_ld32_u(c, 0x322c1u);
    g_addi64(c, 0x2e02e0u);
    c->x[30] = 0x1882de8ull; f_1885980(c);
    g_ld32_u(c, 0x326c1u);
    g_addi64(c, 0x2e42e0u);
    c->x[30] = 0x1882df4ull; f_1885980(c);
    g_ld32_u(c, 0x32ac1u);
    g_addi64(c, 0x2e82e0u);
    c->x[30] = 0x1882e00ull; f_1885980(c);
    g_ld32_u(c, 0x32ec1u);
    g_addi64(c, 0x2ec2e0u);
    c->x[30] = 0x1882e0cull; f_1885980(c);
    g_ld32_u(c, 0x332c1u);
    g_addi64(c, 0x2f02e0u);
    c->x[30] = 0x1882e18ull; f_1885980(c);
    g_ld32_u(c, 0x336c1u);
    g_addi64(c, 0x2f42e0u);
    c->x[30] = 0x1882e24ull; f_1885980(c);
    g_ld32_u(c, 0x33ac1u);
    g_addi64(c, 0x2f82e0u);
    c->x[30] = 0x1882e30ull; f_1885980(c);
    g_ld32_u(c, 0x33ec1u);
    g_addi64(c, 0x2fc2e0u);
    c->x[30] = 0x1882e3cull; f_1885980(c);
    g_ld32_u(c, 0x342c1u);
    g_addi64(c, 0x3002e0u);
    c->x[30] = 0x1882e48ull; f_1885980(c);
    g_ld32_u(c, 0x346c1u);
    g_addi64(c, 0x3042e0u);
    c->x[30] = 0x1882e54ull; f_1885980(c);
    g_ld32_u(c, 0x34ac1u);
    g_addi64(c, 0x3082e0u);
    c->x[30] = 0x1882e60ull; f_1885980(c);
    g_ld32_u(c, 0x34ec1u);
    g_addi64(c, 0x30c2e0u);
    c->x[30] = 0x1882e6cull; f_1885980(c);
    g_ld32_u(c, 0x352c1u);
    g_addi64(c, 0x3102e0u);
    c->x[30] = 0x1882e78ull; f_1885980(c);
    g_ld32_u(c, 0x356c1u);
    g_addi64(c, 0x3142e0u);
    c->x[30] = 0x1882e84ull; f_1885980(c);
    g_ld32_u(c, 0x35ac1u);
    g_addi64(c, 0x3182e0u);
    c->x[30] = 0x1882e90ull; f_1885980(c);
    g_ld32_u(c, 0x35ec1u);
    g_addi64(c, 0x31c2e0u);
    c->x[30] = 0x1882e9cull; f_1885980(c);
    g_ld32_u(c, 0x362c1u);
    g_addi64(c, 0x3202e0u);
    c->x[30] = 0x1882ea8ull; f_1885980(c);
    g_ld32_u(c, 0x366c1u);
    g_addi64(c, 0x3242e0u);
    c->x[30] = 0x1882eb4ull; f_1885980(c);
    g_ld32_u(c, 0x36ac1u);
    g_addi64(c, 0x3282e0u);
    c->x[30] = 0x1882ec0ull; f_1885980(c);
    g_ld8_u(c, 0xdb2c1u);
    g_addi64(c, 0x32c2e0u);
    c->x[30] = 0x1882eccull; f_18859e4(c);
    g_ld8_u(c, 0xdb6c1u);
    g_addi64(c, 0x32d2e0u);
    c->x[30] = 0x1882ed8ull; f_18859e4(c);
    g_ld8_u(c, 0xdbac1u);
    g_addi64(c, 0x32e2e0u);
    c->x[30] = 0x1882ee4ull; f_18859e4(c);
    g_ld8_u(c, 0xdbec1u);
    g_addi64(c, 0x32f2e0u);
    c->x[30] = 0x1882ef0ull; f_18859e4(c);
    g_ld8_u(c, 0xdc2c1u);
    g_addi64(c, 0x3302e0u);
    c->x[30] = 0x1882efcull; f_18859e4(c);
    g_ld8_u(c, 0xdc6c1u);
    g_addi64(c, 0x3312e0u);
    c->x[30] = 0x1882f08ull; f_18859e4(c);
    g_ld8_u(c, 0xdcac1u);
    g_addi64(c, 0x3322e0u);
    c->x[30] = 0x1882f14ull; f_18859e4(c);
    g_ld8_u(c, 0xdcec1u);
    g_addi64(c, 0x3332e0u);
    c->x[30] = 0x1882f20ull; f_18859e4(c);
    g_ld8_u(c, 0xdd2c1u);
    g_addi64(c, 0x3342e0u);
    c->x[30] = 0x1882f2cull; f_18859e4(c);
    g_ld8_u(c, 0xdd6c1u);
    g_addi64(c, 0x3352e0u);
    c->x[30] = 0x1882f38ull; f_18859e4(c);
    g_ld8_u(c, 0xddac1u);
    g_addi64(c, 0x3362e0u);
    c->x[30] = 0x1882f44ull; f_18859e4(c);
    g_ld8_u(c, 0xddec1u);
    g_addi64(c, 0x3372e0u);
    c->x[30] = 0x1882f50ull; f_18859e4(c);
    g_ld8_u(c, 0xde2c1u);
    g_addi64(c, 0x3382e0u);
    c->x[30] = 0x1882f5cull; f_18859e4(c);
    g_ld8_u(c, 0xde6c1u);
    g_addi64(c, 0x3392e0u);
    c->x[30] = 0x1882f68ull; f_18859e4(c);
    g_ld8_u(c, 0xdeac1u);
    g_addi64(c, 0x33a2e0u);
    c->x[30] = 0x1882f74ull; f_18859e4(c);
    g_ld8_u(c, 0xdeec1u);
    g_addi64(c, 0x33b2e0u);
    c->x[30] = 0x1882f80ull; f_18859e4(c);
    g_ld8_u(c, 0xdf2c1u);
    g_addi64(c, 0x33c2e0u);
    c->x[30] = 0x1882f8cull; f_18859e4(c);
    g_ld8_u(c, 0xdf6c1u);
    g_addi64(c, 0x33d2e0u);
    c->x[30] = 0x1882f98ull; f_18859e4(c);
    g_ld8_u(c, 0xdfac1u);
    g_addi64(c, 0x33e2e0u);
    c->x[30] = 0x1882fa4ull; f_18859e4(c);
    g_ld8_u(c, 0xdfec1u);
    g_addi64(c, 0x33f2e0u);
    c->x[30] = 0x1882fb0ull; f_18859e4(c);
    g_ld8_u(c, 0xe02c1u);
    g_addi64(c, 0x3402e0u);
    c->x[30] = 0x1882fbcull; f_18859e4(c);
    g_ld8_u(c, 0xe06c1u);
    g_addi64(c, 0x3412e0u);
    c->x[30] = 0x1882fc8ull; f_18859e4(c);
    g_ld8_u(c, 0xe0ac1u);
    g_addi64(c, 0x3422e0u);
    c->x[30] = 0x1882fd4ull; f_18859e4(c);
    g_ld8_u(c, 0xe0ec1u);
    g_addi64(c, 0x3432e0u);
    c->x[30] = 0x1882fe0ull; f_18859e4(c);
    g_ld8_u(c, 0xe12c1u);
    g_addi64(c, 0x3442e0u);
    c->x[30] = 0x1882fecull; f_18859e4(c);
    g_ld8_u(c, 0xe16c1u);
    g_addi64(c, 0x3452e0u);
    c->x[30] = 0x1882ff8ull; f_18859e4(c);
    g_ld8_u(c, 0xe1ac1u);
    g_addi64(c, 0x3462e0u);
    c->x[30] = 0x1883004ull; f_18859e4(c);
    g_ld8_u(c, 0xe1ec1u);
    g_addi64(c, 0x3472e0u);
    c->x[30] = 0x1883010ull; f_18859e4(c);
    g_ld8_u(c, 0xe22c1u);
    g_addi64(c, 0x3482e0u);
    c->x[30] = 0x188301cull; f_18859e4(c);
    g_ld8_u(c, 0xe26c1u);
    g_addi64(c, 0x3492e0u);
    c->x[30] = 0x1883028ull; f_18859e4(c);
    g_ld8_u(c, 0xe2ac1u);
    g_addi64(c, 0x34a2e0u);
    c->x[30] = 0x1883034ull; f_18859e4(c);
    g_ld8_u(c, 0xe2ec1u);
    g_addi64(c, 0x34b2e0u);
    c->x[30] = 0x1883040ull; f_18859e4(c);
    g_ld8_u(c, 0xe32c1u);
    g_addi64(c, 0x34c2e0u);
    c->x[30] = 0x188304cull; f_18859e4(c);
    g_ld8_u(c, 0xe36c1u);
    g_addi64(c, 0x34d2e0u);
    c->x[30] = 0x1883058ull; f_18859e4(c);
    g_ld8_u(c, 0xe3ac1u);
    g_addi64(c, 0x34e2e0u);
    c->x[30] = 0x1883064ull; f_18859e4(c);
    g_ld8_u(c, 0xe3ec1u);
    g_addi64(c, 0x34f2e0u);
    c->x[30] = 0x1883070ull; f_18859e4(c);
    g_ld8_u(c, 0xe42c1u);
    g_addi64(c, 0x3502e0u);
    c->x[30] = 0x188307cull; f_18859e4(c);
    g_ld8_u(c, 0xe46c1u);
    g_addi64(c, 0x3512e0u);
    c->x[30] = 0x1883088ull; f_18859e4(c);
    g_ld8_u(c, 0xe4ac1u);
    g_addi64(c, 0x3522e0u);
    c->x[30] = 0x1883094ull; f_18859e4(c);
    g_ld8_u(c, 0xe4ec1u);
    g_addi64(c, 0x3532e0u);
    c->x[30] = 0x18830a0ull; f_18859e4(c);
    g_ld8_u(c, 0xe52c1u);
    g_addi64(c, 0x3542e0u);
    c->x[30] = 0x18830acull; f_18859e4(c);
    g_ld8_u(c, 0xe56c1u);
    g_addi64(c, 0x3552e0u);
    c->x[30] = 0x18830b8ull; f_18859e4(c);
    g_ld8_u(c, 0xe5ac1u);
    g_addi64(c, 0x3562e0u);
    c->x[30] = 0x18830c4ull; f_18859e4(c);
    g_ld8_u(c, 0xe5ec1u);
    g_addi64(c, 0x3572e0u);
    c->x[30] = 0x18830d0ull; f_18859e4(c);
    g_ld8_u(c, 0xe62c1u);
    g_addi64(c, 0x3582e0u);
    c->x[30] = 0x18830dcull; f_18859e4(c);
    g_ld8_u(c, 0xe66c1u);
    g_addi64(c, 0x3592e0u);
    g_addi64(c, 0x3672f8u);
    c->x[30] = 0x18830ecull; f_18859e4(c);
    g_ld8_u(c, 0xe6ac1u);
    g_addi64(c, 0x35a2e0u);
    c->x[30] = 0x18830f8ull; f_18859e4(c);
    g_ld8_u(c, 0xe6ec1u);
    g_addi64(c, 0x35b2e0u);
    c->x[30] = 0x1883104ull; f_18859e4(c);
    g_ld8_u(c, 0xe72c1u);
    g_addi64(c, 0x35c2e0u);
    c->x[30] = 0x1883110ull; f_18859e4(c);
    g_ld8_u(c, 0xe76c1u);
    g_addi64(c, 0x35d2e0u);
    c->x[30] = 0x188311cull; f_18859e4(c);
    g_ld8_u(c, 0xe7ac1u);
    g_addi64(c, 0x35e2e0u);
    c->x[30] = 0x1883128ull; f_18859e4(c);
    g_ld8_u(c, 0xe7ec1u);
    g_addi64(c, 0x35f2e0u);
    c->x[30] = 0x1883134ull; f_18859e4(c);
    g_ld8_u(c, 0xe82c1u);
    g_addi64(c, 0x3602e0u);
    c->x[30] = 0x1883140ull; f_18859e4(c);
    g_ld8_u(c, 0xe86c1u);
    g_addi64(c, 0x3612e0u);
    c->x[30] = 0x188314cull; f_18859e4(c);
    g_ld8_u(c, 0xe8ac1u);
    g_addi64(c, 0x3622e0u);
    c->x[30] = 0x1883158ull; f_18859e4(c);
    g_ld8_u(c, 0xe8ec1u);
    g_addi64(c, 0x3632e0u);
    c->x[30] = 0x1883164ull; f_18859e4(c);
    g_ld8_u(c, 0xe92c1u);
    g_addi64(c, 0x3642e0u);
    c->x[30] = 0x1883170ull; f_18859e4(c);
    g_ld8_u(c, 0xe96c1u);
    g_addi64(c, 0x3652e0u);
    c->x[30] = 0x188317cull; f_18859e4(c);
    g_ld8_u(c, 0xe9ac1u);
    g_addi64(c, 0x3662e0u);
    c->x[30] = 0x1883188ull; f_18859e4(c);
    g_ld8_u(c, 0xe9ec1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1883194ull; f_18859e4(c);
    g_ld8_u(c, 0xea2c1u);
    g_addi64(c, 0x3682e0u);
    c->x[30] = 0x18831a0ull; f_18859e4(c);
    g_ld8_u(c, 0xea6c1u);
    g_addi64(c, 0x3692e0u);
    c->x[30] = 0x18831acull; f_18859e4(c);
    g_ld16_u(c, 0x756c1u);
    g_addi64(c, 0x36a2e0u);
    c->x[30] = 0x18831b8ull; f_18859c4(c);
    g_ld16_u(c, 0x75ac1u);
    g_addi64(c, 0x36c2e0u);
    c->x[30] = 0x18831c4ull; f_18859c4(c);
    g_ld16_u(c, 0x75ec1u);
    g_addi64(c, 0x36e2e0u);
    c->x[30] = 0x18831d0ull; f_18859c4(c);
    g_ld16_u(c, 0x762c1u);
    g_addi64(c, 0x3702e0u);
    c->x[30] = 0x18831dcull; f_18859c4(c);
    g_ld8_u(c, 0xecac1u);
    g_addi64(c, 0x3722e0u);
    c->x[30] = 0x18831e8ull; f_18859e4(c);
    g_ld8_u(c, 0xecec1u);
    g_addi64(c, 0x3732e0u);
    c->x[30] = 0x18831f4ull; f_18859e4(c);
    g_ld8_u(c, 0xed2c1u);
    g_addi64(c, 0x3742e0u);
    c->x[30] = 0x1883200ull; f_18859e4(c);
    g_ld8_u(c, 0xed6c1u);
    g_addi64(c, 0x3752e0u);
    c->x[30] = 0x188320cull; f_18859e4(c);
    g_ld8_u(c, 0xedac1u);
    g_addi64(c, 0x3762e0u);
    c->x[30] = 0x1883218ull; f_18859e4(c);
    g_ld8_u(c, 0xedec1u);
    g_addi64(c, 0x3772e0u);
    c->x[30] = 0x1883224ull; f_18859e4(c);
    g_ld8_u(c, 0xee2c1u);
    g_addi64(c, 0x3782e0u);
    c->x[30] = 0x1883230ull; f_18859e4(c);
    g_ld32_u(c, 0x3bec1u);
    g_addi64(c, 0x3792e0u);
    c->x[30] = 0x188323cull; f_1885980(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x16u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
L_188324c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1883264(Cpu *c) {
    FN_ENTER(0x1883264ull);
L_1883264:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x1883270ull; f_1887b34(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x37du);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_188327c(Cpu *c) {
    FN_ENTER(0x188327cull);
L_188327c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0x3a0u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x13u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x10fu);
    g_st16_u(c, 0x268u);
    c->x[30] = 0x18832a4ull; f_1884184(c);
    c->x[8] = (uint32_t)(0x50690000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x614du);
    g_st16_u(c, 0xa60u);
    g_st32_u(c, 0x39e68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18832c0(Cpu *c) {
    FN_ENTER(0x18832c0ull);
L_18832c0:;
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_addi64(c, 0x38100bu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x1008u);
    g_st32_u(c, 0x1c08u);
    g_st16_u(c, 0x169u);
    g_addi64(c, 0x16000bu);
    g_addi64(c, 0x1a000cu);
    c->x[9] = (uint64_t)(0xffffffffffffffffull);
L_18832e8:;
    g_addi64(c, 0x14056du);
    g_st32_u(c, 0x1a8u);
    c->x[13] = (uint64_t)(c->x[12] + c->x[10]);
    g_ldst_s(c, 0x1000968u);
    g_ldst_s(c, 0x1000da9u);
    g_ldst_s(c, 0x1c00968u);
    g_addi64(c, 0x814au);
    g_addsub_is(c, 0x100d5fu);
    g_ldst_s(c, 0x44968u);
    g_st64_u(c, 0x1a9u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18832e8; }
    c->x[10] = (uint32_t)(0u | 0xffu);
    c->x[11] = (uint32_t)(0u | 0xffffu);
    g_st32_u(c, 0x22008u);
    g_st8_u(c, 0x9700au);
    g_st16_u(c, 0x4d80bu);
    g_st16_u(c, 0x5140bu);
    g_st32_u(c, 0x22408u);
    g_st8_u(c, 0x9740au);
    g_st16_u(c, 0x4dc0bu);
    g_st16_u(c, 0x5180bu);
    g_st32_u(c, 0x22808u);
    g_st8_u(c, 0x9780au);
    g_st16_u(c, 0x4e00bu);
    g_st16_u(c, 0x51c0bu);
    g_st32_u(c, 0x22c08u);
    g_st8_u(c, 0x97c0au);
    g_st16_u(c, 0x4e40bu);
    g_st16_u(c, 0x5200bu);
    g_st32_u(c, 0x23008u);
    g_st8_u(c, 0x9800au);
    g_st16_u(c, 0x4e80bu);
    g_st16_u(c, 0x5240bu);
    g_st32_u(c, 0x23408u);
    g_st8_u(c, 0x9840au);
    g_st16_u(c, 0x4ec0bu);
    g_st16_u(c, 0x5280bu);
    g_st32_u(c, 0x23808u);
    g_st8_u(c, 0x9880au);
    g_st16_u(c, 0x4f00bu);
    g_st16_u(c, 0x52c0bu);
    g_st32_u(c, 0x23c08u);
    g_st8_u(c, 0x98c0au);
    g_st16_u(c, 0x4f40bu);
    g_st16_u(c, 0x5300bu);
    g_st32_u(c, 0x24008u);
    g_st8_u(c, 0x9900au);
    g_st16_u(c, 0x4f80bu);
    g_st16_u(c, 0x5340bu);
    g_st32_u(c, 0x24408u);
    g_st8_u(c, 0x9940au);
    g_st16_u(c, 0x4fc0bu);
    g_st16_u(c, 0x5380bu);
    g_st32_u(c, 0x24808u);
    g_st8_u(c, 0x9980au);
    g_st16_u(c, 0x5000bu);
    g_st16_u(c, 0x53c0bu);
    g_st32_u(c, 0x24c08u);
    g_st8_u(c, 0x99c0au);
    g_st16_u(c, 0x5040bu);
    g_st16_u(c, 0x5400bu);
    g_st32_u(c, 0x25008u);
    g_st8_u(c, 0x9a00au);
    g_st16_u(c, 0x5080bu);
    g_st16_u(c, 0x5440bu);
    g_st32_u(c, 0x25408u);
    g_st8_u(c, 0x9a40au);
    g_st16_u(c, 0x50c0bu);
    g_st16_u(c, 0x5480bu);
    g_st32_u(c, 0x25808u);
    g_st8_u(c, 0x9a80au);
    g_st16_u(c, 0x5100bu);
    g_st16_u(c, 0x54c0bu);
    g_st8_u(c, 0xaa00au);
    g_st8_u(c, 0xaa40au);
    g_st16_u(c, 0x5540bu);
    g_st32_u(c, 0x2ac08u);
    g_st16_u(c, 0x5600bu);
    g_st32_u(c, 0x2b408u);
    g_st32_u(c, 0x2c008u);
    g_st32_u(c, 0x2c408u);
    g_st32_u(c, 0x2c808u);
    g_st32_u(c, 0x2cc08u);
    g_st32_u(c, 0x2d008u);
    g_st32_u(c, 0x2d408u);
    g_st32_u(c, 0x2d808u);
    g_st32_u(c, 0x2dc08u);
    g_st32_u(c, 0x2e008u);
    g_st32_u(c, 0x2e408u);
    g_st8_u(c, 0xba00au);
    g_st32_u(c, 0x37c08u);
    g_st32_u(c, 0x2ec08u);
    g_st8_u(c, 0xbc00au);
    g_st8_u(c, 0xbc40au);
    g_st32_u(c, 0x2f408u);
    g_st32_u(c, 0x2f808u);
    g_st16_u(c, 0x5f80bu);
    g_st16_u(c, 0x5fc0bu);
    g_st32_u(c, 0x30008u);
    g_st8_u(c, 0xc100au);
    g_st8_u(c, 0xc140au);
    g_st8_u(c, 0xe280au);
    g_st8_u(c, 0xe000au);
    g_st32_u(c, 0x38408u);
    g_st8_u(c, 0xe200au);
    g_st8_u(c, 0xe240au);
    g_st8_u(c, 0xc180au);
    g_st8_u(c, 0xc1c0au);
    g_st8_u(c, 0xc200au);
    g_st8_u(c, 0xc240au);
    g_st32_u(c, 0x30c08u);
    g_st8_u(c, 0xc400au);
    g_st32_u(c, 0x31408u);
    g_st8_u(c, 0xc600au);
    g_st8_u(c, 0xc640au);
    g_st32_u(c, 0x31c08u);
    g_st32_u(c, 0x32008u);
    g_st8_u(c, 0xc900au);
    g_st8_u(c, 0xc940au);
    g_st8_u(c, 0xc980au);
    g_st8_u(c, 0xc9c0au);
    g_st8_u(c, 0xca00au);
    g_st8_u(c, 0xca40au);
    g_st8_u(c, 0xca80au);
    g_st8_u(c, 0xcac0au);
    g_st8_u(c, 0xcb00au);
    g_st32_u(c, 0x33008u);
    g_st16_u(c, 0x6680bu);
    g_st64_u(c, 0x19c09u);
    return;
}
void f_18834f0(Cpu *c) {
    FN_ENTER(0x18834f0ull);
L_18834f0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[24] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_188353c; }
    if (c->x[20] == 0) { goto L_188353c; }
    c->x[30] = 0x1883530ull; f_1887b34(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x373u);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_LS(c)) { goto L_1883544; }
L_188353c:;
    g_st32_u(c, 0x278u);
    goto L_188416c;
L_1883544:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x188355cull; f_1887a24(c);
    g_ld32_u(c, 0xfe8u);
    g_ld32_u(c, 0x12c1u);
    c->x[23] = (uint64_t)(c->x[21] + c->x[8]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1883570ull; f_1885980(c);
    g_ld32_u(c, 0x16c1u);
    g_addi64(c, 0x42e0u);
    c->x[30] = 0x188357cull; f_1885980(c);
    g_ld32_u(c, 0x1ac1u);
    g_addi64(c, 0x82e0u);
    c->x[30] = 0x1883588ull; f_1885980(c);
    g_ld32_u(c, 0x1ec1u);
    g_addi64(c, 0xc2e0u);
    c->x[30] = 0x1883594ull; f_1885980(c);
    g_ld32_u(c, 0x22c1u);
    g_addi64(c, 0x102e0u);
    c->x[30] = 0x18835a0ull; f_1885980(c);
    g_ld32_u(c, 0x26c1u);
    g_addi64(c, 0x142e0u);
    c->x[30] = 0x18835acull; f_1885980(c);
    g_ld32_u(c, 0x2ac1u);
    g_addi64(c, 0x182e0u);
    c->x[30] = 0x18835b8ull; f_1885980(c);
    g_ld32_u(c, 0x2ec1u);
    g_addi64(c, 0x1c2e0u);
    c->x[30] = 0x18835c4ull; f_1885980(c);
    g_ld32_u(c, 0x32c1u);
    g_addi64(c, 0x202e0u);
    c->x[30] = 0x18835d0ull; f_1885980(c);
    g_ld32_u(c, 0x36c1u);
    g_addi64(c, 0x242e0u);
    c->x[30] = 0x18835dcull; f_1885980(c);
    g_ld32_u(c, 0x3ac1u);
    g_addi64(c, 0x282e0u);
    c->x[30] = 0x18835e8ull; f_1885980(c);
    g_ld32_u(c, 0x3ec1u);
    g_addi64(c, 0x2c2e0u);
    c->x[30] = 0x18835f4ull; f_1885980(c);
    g_ld32_u(c, 0x42c1u);
    g_addi64(c, 0x302e0u);
    c->x[30] = 0x1883600ull; f_1885980(c);
    g_ld32_u(c, 0x46c1u);
    g_addi64(c, 0x342e0u);
    c->x[30] = 0x188360cull; f_1885980(c);
    g_ld32_u(c, 0x4ac1u);
    g_addi64(c, 0x382e0u);
    c->x[30] = 0x1883618ull; f_1885980(c);
    g_ld32_u(c, 0x4ec1u);
    g_addi64(c, 0x3c2e0u);
    c->x[30] = 0x1883624ull; f_1885980(c);
    g_ld32_u(c, 0x52c1u);
    g_addi64(c, 0x402e0u);
    c->x[30] = 0x1883630ull; f_1885980(c);
    g_ld32_u(c, 0x56c1u);
    g_addi64(c, 0x442e0u);
    c->x[30] = 0x188363cull; f_1885980(c);
    g_ld32_u(c, 0x5ac1u);
    g_addi64(c, 0x482e0u);
    c->x[30] = 0x1883648ull; f_1885980(c);
    g_ld32_u(c, 0x5ec1u);
    g_addi64(c, 0x4c2e0u);
    c->x[30] = 0x1883654ull; f_1885980(c);
    g_ld32_u(c, 0x62c1u);
    g_addi64(c, 0x502e0u);
    c->x[30] = 0x1883660ull; f_1885980(c);
    g_ld32_u(c, 0x66c1u);
    g_addi64(c, 0x542e0u);
    c->x[30] = 0x188366cull; f_1885980(c);
    g_ld32_u(c, 0x6ac1u);
    g_addi64(c, 0x582e0u);
    c->x[30] = 0x1883678ull; f_1885980(c);
    g_ld32_u(c, 0x6ec1u);
    g_addi64(c, 0x5c2e0u);
    c->x[30] = 0x1883684ull; f_1885980(c);
    g_ld32_u(c, 0x72c1u);
    g_addi64(c, 0x602e0u);
    c->x[30] = 0x1883690ull; f_1885980(c);
    g_ld32_u(c, 0x76c1u);
    g_addi64(c, 0x642e0u);
    c->x[30] = 0x188369cull; f_1885980(c);
    g_ld32_u(c, 0x7ac1u);
    g_addi64(c, 0x682e0u);
    c->x[30] = 0x18836a8ull; f_1885980(c);
    g_ld32_u(c, 0x7ec1u);
    g_addi64(c, 0x6c2e0u);
    c->x[30] = 0x18836b4ull; f_1885980(c);
    g_ld32_u(c, 0x82c1u);
    g_addi64(c, 0x702e0u);
    c->x[30] = 0x18836c0ull; f_1885980(c);
    g_ld32_u(c, 0x86c1u);
    g_addi64(c, 0x742e0u);
    c->x[30] = 0x18836ccull; f_1885980(c);
    g_ld32_u(c, 0x8ac1u);
    g_addi64(c, 0x782e0u);
    c->x[30] = 0x18836d8ull; f_1885980(c);
    g_ld32_u(c, 0x8ec1u);
    g_addi64(c, 0x7c2e0u);
    c->x[30] = 0x18836e4ull; f_1885980(c);
    g_ld32_u(c, 0x92c1u);
    g_addi64(c, 0x802e0u);
    c->x[30] = 0x18836f0ull; f_1885980(c);
    g_ld32_u(c, 0x96c1u);
    g_addi64(c, 0x842e0u);
    c->x[30] = 0x18836fcull; f_1885980(c);
    g_ld32_u(c, 0x9ac1u);
    g_addi64(c, 0x882e0u);
    c->x[30] = 0x1883708ull; f_1885980(c);
    g_ld32_u(c, 0x9ec1u);
    g_addi64(c, 0x8c2e0u);
    c->x[30] = 0x1883714ull; f_1885980(c);
    g_ld64_u(c, 0x52c1u);
    g_addi64(c, 0x902e0u);
    c->x[30] = 0x1883720ull; f_18858fc(c);
    g_ld64_u(c, 0x56c1u);
    g_addi64(c, 0x982e0u);
    c->x[30] = 0x188372cull; f_18858fc(c);
    g_ld64_u(c, 0x5ac1u);
    g_addi64(c, 0xa02e0u);
    c->x[30] = 0x1883738ull; f_18858fc(c);
    g_ld64_u(c, 0x5ec1u);
    g_addi64(c, 0xa82e0u);
    c->x[30] = 0x1883744ull; f_18858fc(c);
    g_ld64_u(c, 0x62c1u);
    g_addi64(c, 0xb02e0u);
    c->x[30] = 0x1883750ull; f_18858fc(c);
    g_ld64_u(c, 0x66c1u);
    g_addi64(c, 0xb82e0u);
    c->x[30] = 0x188375cull; f_18858fc(c);
    g_ld64_u(c, 0x6ac1u);
    g_addi64(c, 0xc02e0u);
    c->x[30] = 0x1883768ull; f_18858fc(c);
    g_ld64_u(c, 0x6ec1u);
    g_addi64(c, 0xc82e0u);
    c->x[30] = 0x1883774ull; f_18858fc(c);
    g_ld64_u(c, 0x72c1u);
    g_addi64(c, 0xd02e0u);
    c->x[30] = 0x1883780ull; f_18858fc(c);
    g_ld64_u(c, 0x76c1u);
    g_addi64(c, 0xd82e0u);
    c->x[30] = 0x188378cull; f_18858fc(c);
    g_ld64_u(c, 0x7ac1u);
    g_addi64(c, 0xe02e0u);
    c->x[30] = 0x1883798ull; f_18858fc(c);
    g_ld64_u(c, 0x7ec1u);
    g_addi64(c, 0xe82e0u);
    c->x[30] = 0x18837a4ull; f_18858fc(c);
    g_ld64_u(c, 0x82c1u);
    g_addi64(c, 0xf02e0u);
    c->x[30] = 0x18837b0ull; f_18858fc(c);
    g_ld64_u(c, 0x86c1u);
    g_addi64(c, 0xf82e0u);
    c->x[30] = 0x18837bcull; f_18858fc(c);
    g_ld64_u(c, 0x8ac1u);
    g_addi64(c, 0x1002e0u);
    c->x[30] = 0x18837c8ull; f_18858fc(c);
    g_ld64_u(c, 0x8ec1u);
    g_addi64(c, 0x1082e0u);
    c->x[30] = 0x18837d4ull; f_18858fc(c);
    g_ld32_u(c, 0x122c1u);
    g_addi64(c, 0x1102e0u);
    c->x[30] = 0x18837e0ull; f_1885980(c);
    g_ld32_u(c, 0x126c1u);
    g_addi64(c, 0x1142e0u);
    c->x[30] = 0x18837ecull; f_1885980(c);
    g_ld32_u(c, 0x12ac1u);
    g_addi64(c, 0x1182e0u);
    c->x[30] = 0x18837f8ull; f_1885980(c);
    g_ld32_u(c, 0x12ec1u);
    g_addi64(c, 0x11c2e0u);
    c->x[30] = 0x1883804ull; f_1885980(c);
    g_ld32_u(c, 0x132c1u);
    g_addi64(c, 0x1202e0u);
    c->x[30] = 0x1883810ull; f_1885980(c);
    g_ld32_u(c, 0x136c1u);
    g_addi64(c, 0x1242e0u);
    c->x[30] = 0x188381cull; f_1885980(c);
    g_ld32_u(c, 0x13ac1u);
    g_addi64(c, 0x1282e0u);
    c->x[30] = 0x1883828ull; f_1885980(c);
    g_ld32_u(c, 0x13ec1u);
    g_addi64(c, 0x12c2e0u);
    c->x[30] = 0x1883834ull; f_1885980(c);
    g_ld32_u(c, 0x142c1u);
    g_addi64(c, 0x1302e0u);
    c->x[30] = 0x1883840ull; f_1885980(c);
    g_ld32_u(c, 0x146c1u);
    g_addi64(c, 0x1342e0u);
    c->x[30] = 0x188384cull; f_1885980(c);
    g_ld32_u(c, 0x14ac1u);
    g_addi64(c, 0x1382e0u);
    c->x[30] = 0x1883858ull; f_1885980(c);
    g_ld32_u(c, 0x14ec1u);
    g_addi64(c, 0x13c2e0u);
    c->x[30] = 0x1883864ull; f_1885980(c);
    g_ld32_u(c, 0x152c1u);
    g_addi64(c, 0x1402e0u);
    c->x[30] = 0x1883870ull; f_1885980(c);
    g_ld32_u(c, 0x156c1u);
    g_addi64(c, 0x1442e0u);
    c->x[30] = 0x188387cull; f_1885980(c);
    g_ld32_u(c, 0x15ac1u);
    g_addi64(c, 0x1482e0u);
    c->x[30] = 0x1883888ull; f_1885980(c);
    g_ld32_u(c, 0x15ec1u);
    g_addi64(c, 0x14c2e0u);
    c->x[30] = 0x1883894ull; f_1885980(c);
    g_ld32_u(c, 0x162c1u);
    g_addi64(c, 0x1502e0u);
    c->x[30] = 0x18838a0ull; f_1885980(c);
    g_ld32_u(c, 0x166c1u);
    g_addi64(c, 0x1542e0u);
    c->x[30] = 0x18838acull; f_1885980(c);
    g_ld32_u(c, 0x16ac1u);
    g_addi64(c, 0x1582e0u);
    c->x[30] = 0x18838b8ull; f_1885980(c);
    g_ld32_u(c, 0x16ec1u);
    g_addi64(c, 0x15c2e0u);
    c->x[30] = 0x18838c4ull; f_1885980(c);
    g_ld32_u(c, 0x172c1u);
    g_addi64(c, 0x1602e0u);
    c->x[30] = 0x18838d0ull; f_1885980(c);
    g_ld32_u(c, 0x176c1u);
    g_addi64(c, 0x1642e0u);
    c->x[30] = 0x18838dcull; f_1885980(c);
    g_ld32_u(c, 0x17ac1u);
    g_addi64(c, 0x1682e0u);
    c->x[30] = 0x18838e8ull; f_1885980(c);
    g_ld32_u(c, 0x17ec1u);
    g_addi64(c, 0x16c2e0u);
    c->x[30] = 0x18838f4ull; f_1885980(c);
    g_ld32_u(c, 0x182c1u);
    g_addi64(c, 0x1702e0u);
    c->x[30] = 0x1883900ull; f_1885980(c);
    g_ld32_u(c, 0x186c1u);
    g_addi64(c, 0x1742e0u);
    c->x[30] = 0x188390cull; f_1885980(c);
    g_ld32_u(c, 0x18ac1u);
    g_addi64(c, 0x1782e0u);
    c->x[30] = 0x1883918ull; f_1885980(c);
    g_ld32_u(c, 0x18ec1u);
    g_addi64(c, 0x17c2e0u);
    c->x[30] = 0x1883924ull; f_1885980(c);
    g_ld32_u(c, 0x192c1u);
    g_addi64(c, 0x1802e0u);
    c->x[30] = 0x1883930ull; f_1885980(c);
    g_ld32_u(c, 0x196c1u);
    g_addi64(c, 0x1842e0u);
    c->x[30] = 0x188393cull; f_1885980(c);
    g_ld32_u(c, 0x19ac1u);
    g_addi64(c, 0x1882e0u);
    c->x[30] = 0x1883948ull; f_1885980(c);
    g_ld32_u(c, 0x19ec1u);
    g_addi64(c, 0x18c2e0u);
    c->x[30] = 0x1883954ull; f_1885980(c);
    g_ld64_u(c, 0xd2c1u);
    g_addi64(c, 0x1902e0u);
    c->x[30] = 0x1883960ull; f_18858fc(c);
    g_ld64_u(c, 0xd6c1u);
    g_addi64(c, 0x1982e0u);
    c->x[30] = 0x188396cull; f_18858fc(c);
    g_ld64_u(c, 0xdac1u);
    g_addi64(c, 0x1a02e0u);
    c->x[30] = 0x1883978ull; f_18858fc(c);
    g_ld64_u(c, 0xdec1u);
    g_addi64(c, 0x1a82e0u);
    c->x[30] = 0x1883984ull; f_18858fc(c);
    g_ld64_u(c, 0xe2c1u);
    g_addi64(c, 0x1b02e0u);
    c->x[30] = 0x1883990ull; f_18858fc(c);
    g_ld64_u(c, 0xe6c1u);
    g_addi64(c, 0x1b82e0u);
    c->x[30] = 0x188399cull; f_18858fc(c);
    g_ld64_u(c, 0xeac1u);
    g_addi64(c, 0x1c02e0u);
    c->x[30] = 0x18839a8ull; f_18858fc(c);
    g_ld64_u(c, 0xeec1u);
    g_addi64(c, 0x1c82e0u);
    c->x[30] = 0x18839b4ull; f_18858fc(c);
    g_ld64_u(c, 0xf2c1u);
    g_addi64(c, 0x1d02e0u);
    c->x[30] = 0x18839c0ull; f_18858fc(c);
    g_ld64_u(c, 0xf6c1u);
    g_addi64(c, 0x1d82e0u);
    c->x[30] = 0x18839ccull; f_18858fc(c);
    g_ld64_u(c, 0xfac1u);
    g_addi64(c, 0x1e02e0u);
    c->x[30] = 0x18839d8ull; f_18858fc(c);
    g_ld64_u(c, 0xfec1u);
    g_addi64(c, 0x1e82e0u);
    c->x[30] = 0x18839e4ull; f_18858fc(c);
    g_ld64_u(c, 0x102c1u);
    g_addi64(c, 0x1f02e0u);
    c->x[30] = 0x18839f0ull; f_18858fc(c);
    g_ld64_u(c, 0x106c1u);
    g_addi64(c, 0x1f82e0u);
    c->x[30] = 0x18839fcull; f_18858fc(c);
    g_ld64_u(c, 0x10ac1u);
    g_addi64(c, 0x2002e0u);
    c->x[30] = 0x1883a08ull; f_18858fc(c);
    g_ld64_u(c, 0x10ec1u);
    g_addi64(c, 0x2082e0u);
    c->x[30] = 0x1883a14ull; f_18858fc(c);
    g_ld32_u(c, 0x222c1u);
    g_addi64(c, 0x2102e0u);
    c->x[30] = 0x1883a20ull; f_1885980(c);
    g_ld32_u(c, 0x226c1u);
    g_addi64(c, 0x2142e0u);
    c->x[30] = 0x1883a2cull; f_1885980(c);
    g_ld32_u(c, 0x22ac1u);
    g_addi64(c, 0x2182e0u);
    c->x[30] = 0x1883a38ull; f_1885980(c);
    g_ld32_u(c, 0x22ec1u);
    g_addi64(c, 0x21c2e0u);
    c->x[30] = 0x1883a44ull; f_1885980(c);
    g_ld32_u(c, 0x232c1u);
    g_addi64(c, 0x2202e0u);
    c->x[30] = 0x1883a50ull; f_1885980(c);
    g_ld32_u(c, 0x236c1u);
    g_addi64(c, 0x2242e0u);
    c->x[30] = 0x1883a5cull; f_1885980(c);
    g_ld32_u(c, 0x23ac1u);
    g_addi64(c, 0x2282e0u);
    c->x[30] = 0x1883a68ull; f_1885980(c);
    g_ld32_u(c, 0x23ec1u);
    g_addi64(c, 0x22c2e0u);
    c->x[30] = 0x1883a74ull; f_1885980(c);
    g_ld32_u(c, 0x242c1u);
    g_addi64(c, 0x2302e0u);
    c->x[30] = 0x1883a80ull; f_1885980(c);
    g_ld32_u(c, 0x246c1u);
    g_addi64(c, 0x2342e0u);
    c->x[30] = 0x1883a8cull; f_1885980(c);
    g_ld32_u(c, 0x24ac1u);
    g_addi64(c, 0x2382e0u);
    c->x[30] = 0x1883a98ull; f_1885980(c);
    g_ld32_u(c, 0x24ec1u);
    g_addi64(c, 0x23c2e0u);
    c->x[30] = 0x1883aa4ull; f_1885980(c);
    g_ld32_u(c, 0x252c1u);
    g_addi64(c, 0x2402e0u);
    c->x[30] = 0x1883ab0ull; f_1885980(c);
    g_ld32_u(c, 0x256c1u);
    g_addi64(c, 0x2442e0u);
    c->x[30] = 0x1883abcull; f_1885980(c);
    g_ld32_u(c, 0x25ac1u);
    g_addi64(c, 0x2482e0u);
    c->x[30] = 0x1883ac8ull; f_1885980(c);
    g_ld8_u(c, 0x972c1u);
    g_addi64(c, 0x24c2e0u);
    c->x[30] = 0x1883ad4ull; f_18859e4(c);
    g_ld8_u(c, 0x976c1u);
    g_addi64(c, 0x24d2e0u);
    c->x[30] = 0x1883ae0ull; f_18859e4(c);
    g_ld8_u(c, 0x97ac1u);
    g_addi64(c, 0x24e2e0u);
    c->x[30] = 0x1883aecull; f_18859e4(c);
    g_ld8_u(c, 0x97ec1u);
    g_addi64(c, 0x24f2e0u);
    c->x[30] = 0x1883af8ull; f_18859e4(c);
    g_ld8_u(c, 0x982c1u);
    g_addi64(c, 0x2502e0u);
    c->x[30] = 0x1883b04ull; f_18859e4(c);
    g_ld8_u(c, 0x986c1u);
    g_addi64(c, 0x2512e0u);
    c->x[30] = 0x1883b10ull; f_18859e4(c);
    g_ld8_u(c, 0x98ac1u);
    g_addi64(c, 0x2522e0u);
    c->x[30] = 0x1883b1cull; f_18859e4(c);
    g_ld8_u(c, 0x98ec1u);
    g_addi64(c, 0x2532e0u);
    c->x[30] = 0x1883b28ull; f_18859e4(c);
    g_ld8_u(c, 0x992c1u);
    g_addi64(c, 0x2542e0u);
    c->x[30] = 0x1883b34ull; f_18859e4(c);
    g_ld8_u(c, 0x996c1u);
    g_addi64(c, 0x2552e0u);
    c->x[30] = 0x1883b40ull; f_18859e4(c);
    g_ld8_u(c, 0x99ac1u);
    g_addi64(c, 0x2562e0u);
    c->x[30] = 0x1883b4cull; f_18859e4(c);
    g_ld8_u(c, 0x99ec1u);
    g_addi64(c, 0x2572e0u);
    c->x[30] = 0x1883b58ull; f_18859e4(c);
    g_ld8_u(c, 0x9a2c1u);
    g_addi64(c, 0x2582e0u);
    c->x[30] = 0x1883b64ull; f_18859e4(c);
    g_ld8_u(c, 0x9a6c1u);
    g_addi64(c, 0x2592e0u);
    c->x[30] = 0x1883b70ull; f_18859e4(c);
    g_ld8_u(c, 0x9aac1u);
    g_addi64(c, 0x25a2e0u);
    c->x[30] = 0x1883b7cull; f_18859e4(c);
    g_ld16_u(c, 0x4dac1u);
    g_addi64(c, 0x25b2e0u);
    c->x[30] = 0x1883b88ull; f_18859c4(c);
    g_ld16_u(c, 0x4dec1u);
    g_addi64(c, 0x25d2e0u);
    c->x[30] = 0x1883b94ull; f_18859c4(c);
    g_ld16_u(c, 0x4e2c1u);
    g_addi64(c, 0x25f2e0u);
    c->x[30] = 0x1883ba0ull; f_18859c4(c);
    g_ld16_u(c, 0x4e6c1u);
    g_addi64(c, 0x2612e0u);
    c->x[30] = 0x1883bacull; f_18859c4(c);
    g_ld16_u(c, 0x4eac1u);
    g_addi64(c, 0x2632e0u);
    c->x[30] = 0x1883bb8ull; f_18859c4(c);
    g_ld16_u(c, 0x4eec1u);
    g_addi64(c, 0x2652e0u);
    c->x[30] = 0x1883bc4ull; f_18859c4(c);
    g_ld16_u(c, 0x4f2c1u);
    g_addi64(c, 0x2672e0u);
    c->x[30] = 0x1883bd0ull; f_18859c4(c);
    g_ld16_u(c, 0x4f6c1u);
    g_addi64(c, 0x2692e0u);
    c->x[30] = 0x1883bdcull; f_18859c4(c);
    g_ld16_u(c, 0x4fac1u);
    g_addi64(c, 0x26b2e0u);
    c->x[30] = 0x1883be8ull; f_18859c4(c);
    g_ld16_u(c, 0x4fec1u);
    g_addi64(c, 0x26d2e0u);
    c->x[30] = 0x1883bf4ull; f_18859c4(c);
    g_ld16_u(c, 0x502c1u);
    g_addi64(c, 0x26f2e0u);
    c->x[30] = 0x1883c00ull; f_18859c4(c);
    g_ld16_u(c, 0x506c1u);
    g_addi64(c, 0x2712e0u);
    c->x[30] = 0x1883c0cull; f_18859c4(c);
    g_ld16_u(c, 0x50ac1u);
    g_addi64(c, 0x2732e0u);
    c->x[30] = 0x1883c18ull; f_18859c4(c);
    g_ld16_u(c, 0x50ec1u);
    g_addi64(c, 0x2752e0u);
    c->x[30] = 0x1883c24ull; f_18859c4(c);
    g_ld16_u(c, 0x512c1u);
    g_addi64(c, 0x2772e0u);
    c->x[30] = 0x1883c30ull; f_18859c4(c);
    g_ld16_u(c, 0x516c1u);
    g_addi64(c, 0x2792e0u);
    c->x[30] = 0x1883c3cull; f_18859c4(c);
    g_ld16_u(c, 0x51ac1u);
    g_addi64(c, 0x27b2e0u);
    c->x[30] = 0x1883c48ull; f_18859c4(c);
    g_ld16_u(c, 0x51ec1u);
    g_addi64(c, 0x27d2e0u);
    c->x[30] = 0x1883c54ull; f_18859c4(c);
    g_ld16_u(c, 0x522c1u);
    g_addi64(c, 0x27f2e0u);
    c->x[30] = 0x1883c60ull; f_18859c4(c);
    g_ld16_u(c, 0x526c1u);
    g_addi64(c, 0x2812e0u);
    c->x[30] = 0x1883c6cull; f_18859c4(c);
    g_ld16_u(c, 0x52ac1u);
    g_addi64(c, 0x2832e0u);
    c->x[30] = 0x1883c78ull; f_18859c4(c);
    g_ld16_u(c, 0x52ec1u);
    g_addi64(c, 0x2852e0u);
    c->x[30] = 0x1883c84ull; f_18859c4(c);
    g_ld16_u(c, 0x532c1u);
    g_addi64(c, 0x2872e0u);
    c->x[30] = 0x1883c90ull; f_18859c4(c);
    g_ld16_u(c, 0x536c1u);
    g_addi64(c, 0x2892e0u);
    c->x[30] = 0x1883c9cull; f_18859c4(c);
    g_ld16_u(c, 0x53ac1u);
    g_addi64(c, 0x28b2e0u);
    c->x[30] = 0x1883ca8ull; f_18859c4(c);
    g_ld16_u(c, 0x53ec1u);
    g_addi64(c, 0x28d2e0u);
    c->x[30] = 0x1883cb4ull; f_18859c4(c);
    g_ld16_u(c, 0x542c1u);
    g_addi64(c, 0x28f2e0u);
    c->x[30] = 0x1883cc0ull; f_18859c4(c);
    g_ld16_u(c, 0x546c1u);
    g_addi64(c, 0x2912e0u);
    c->x[30] = 0x1883cccull; f_18859c4(c);
    g_ld16_u(c, 0x54ac1u);
    g_addi64(c, 0x2932e0u);
    c->x[30] = 0x1883cd8ull; f_18859c4(c);
    g_ld16_u(c, 0x54ec1u);
    g_addi64(c, 0x2952e0u);
    c->x[30] = 0x1883ce4ull; f_18859c4(c);
    g_ld8_u(c, 0xaa2c1u);
    g_addi64(c, 0x2972e0u);
    c->x[30] = 0x1883cf0ull; f_18859e4(c);
    g_ld8_u(c, 0xaa6c1u);
    g_addi64(c, 0x2982e0u);
    c->x[30] = 0x1883cfcull; f_18859e4(c);
    g_ld16_u(c, 0x556c1u);
    g_addi64(c, 0x2992e0u);
    c->x[30] = 0x1883d08ull; f_18859c4(c);
    g_ld32_u(c, 0x2aec1u);
    g_addi64(c, 0x29b2e0u);
    c->x[30] = 0x1883d14ull; f_1885980(c);
    g_ld16_u(c, 0x562c1u);
    g_addi64(c, 0x29f2e0u);
    c->x[30] = 0x1883d20ull; f_18859c4(c);
    g_ld32_u(c, 0x2b6c1u);
    g_addi64(c, 0x2a12e0u);
    c->x[30] = 0x1883d2cull; f_1885980(c);
    g_ld32_u(c, 0x2bac1u);
    g_addi64(c, 0x2a52e0u);
    c->x[30] = 0x1883d38ull; f_1885980(c);
    g_ld32_u(c, 0x2bec1u);
    g_addi64(c, 0x2a92e0u);
    c->x[30] = 0x1883d44ull; f_1885980(c);
    g_ld32_u(c, 0x2c2c1u);
    g_addi64(c, 0x2ad2e0u);
    c->x[30] = 0x1883d50ull; f_1885980(c);
    g_ld32_u(c, 0x2c6c1u);
    g_addi64(c, 0x2b12e0u);
    c->x[30] = 0x1883d5cull; f_1885980(c);
    g_ld32_u(c, 0x2cac1u);
    g_addi64(c, 0x2b52e0u);
    c->x[30] = 0x1883d68ull; f_1885980(c);
    g_ld32_u(c, 0x2cec1u);
    g_addi64(c, 0x2b92e0u);
    c->x[30] = 0x1883d74ull; f_1885980(c);
    g_ld32_u(c, 0x2d2c1u);
    g_addi64(c, 0x2bd2e0u);
    c->x[30] = 0x1883d80ull; f_1885980(c);
    g_ld32_u(c, 0x2d6c1u);
    g_addi64(c, 0x2c12e0u);
    c->x[30] = 0x1883d8cull; f_1885980(c);
    g_ld32_u(c, 0x2dac1u);
    g_addi64(c, 0x2c52e0u);
    c->x[30] = 0x1883d98ull; f_1885980(c);
    g_ld32_u(c, 0x2dec1u);
    g_addi64(c, 0x2c92e0u);
    c->x[30] = 0x1883da4ull; f_1885980(c);
    g_ld32_u(c, 0x2e2c1u);
    g_addi64(c, 0x2cd2e0u);
    c->x[30] = 0x1883db0ull; f_1885980(c);
    g_ld32_u(c, 0x2e6c1u);
    g_addi64(c, 0x2d12e0u);
    c->x[30] = 0x1883dbcull; f_1885980(c);
    g_ld8_u(c, 0xba2c1u);
    g_addi64(c, 0x2d52e0u);
    c->x[30] = 0x1883dc8ull; f_18859e4(c);
    g_ld32_u(c, 0x2eec1u);
    g_addi64(c, 0x2d62e0u);
    c->x[30] = 0x1883dd4ull; f_1885980(c);
    g_ld8_u(c, 0xbc2c1u);
    g_addi64(c, 0x2da2e0u);
    c->x[30] = 0x1883de0ull; f_18859e4(c);
    g_ld8_u(c, 0xbc6c1u);
    g_addi64(c, 0x2db2e0u);
    c->x[30] = 0x1883decull; f_18859e4(c);
    g_ld32_u(c, 0x2f6c1u);
    g_addi64(c, 0x2dc2e0u);
    c->x[30] = 0x1883df8ull; f_1885980(c);
    g_ld32_u(c, 0x2fac1u);
    g_addi64(c, 0x2e02e0u);
    c->x[30] = 0x1883e04ull; f_1885980(c);
    g_ld16_u(c, 0x5fac1u);
    g_addi64(c, 0x2e42e0u);
    c->x[30] = 0x1883e10ull; f_18859c4(c);
    g_ld16_u(c, 0x5fec1u);
    g_addi64(c, 0x2e62e0u);
    c->x[30] = 0x1883e1cull; f_18859c4(c);
    g_ld32_u(c, 0x302c1u);
    g_addi64(c, 0x2e82e0u);
    c->x[30] = 0x1883e28ull; f_1885980(c);
    g_ld8_u(c, 0xc12c1u);
    g_addi64(c, 0x2ec2e0u);
    c->x[30] = 0x1883e34ull; f_18859e4(c);
    g_ld8_u(c, 0xc16c1u);
    g_addi64(c, 0x2ed2e0u);
    c->x[30] = 0x1883e40ull; f_18859e4(c);
    g_ld8_u(c, 0xc1ac1u);
    g_addi64(c, 0x2ee2e0u);
    c->x[30] = 0x1883e4cull; f_18859e4(c);
    g_ld8_u(c, 0xc1ec1u);
    g_addi64(c, 0x2ef2e0u);
    c->x[30] = 0x1883e58ull; f_18859e4(c);
    g_ld8_u(c, 0xc22c1u);
    g_addi64(c, 0x2f02e0u);
    c->x[30] = 0x1883e64ull; f_18859e4(c);
    g_ld8_u(c, 0xc26c1u);
    g_addi64(c, 0x2f12e0u);
    c->x[30] = 0x1883e70ull; f_18859e4(c);
    g_ld32_u(c, 0x30ec1u);
    g_addi64(c, 0x2f22e0u);
    c->x[30] = 0x1883e7cull; f_1885980(c);
    g_ld8_u(c, 0xc42c1u);
    g_addi64(c, 0x2f62e0u);
    c->x[30] = 0x1883e88ull; f_18859e4(c);
    g_ld32_u(c, 0x316c1u);
    g_addi64(c, 0x2f72e0u);
    c->x[30] = 0x1883e94ull; f_1885980(c);
    g_ld8_u(c, 0xc62c1u);
    g_addi64(c, 0x2fb2e0u);
    c->x[30] = 0x1883ea0ull; f_18859e4(c);
    g_ld8_u(c, 0xc66c1u);
    g_addi64(c, 0x2fc2e0u);
    c->x[30] = 0x1883eacull; f_18859e4(c);
    g_ld32_u(c, 0x31ec1u);
    g_addi64(c, 0x2fd2e0u);
    c->x[30] = 0x1883eb8ull; f_1885980(c);
    g_ld32_u(c, 0x322c1u);
    g_addi64(c, 0x3012e0u);
    c->x[30] = 0x1883ec4ull; f_1885980(c);
    g_ld8_u(c, 0xc92c1u);
    g_addi64(c, 0x3052e0u);
    c->x[30] = 0x1883ed0ull; f_18859e4(c);
    g_ld8_u(c, 0xc96c1u);
    g_addi64(c, 0x3062e0u);
    c->x[30] = 0x1883edcull; f_18859e4(c);
    g_ld8_u(c, 0xc9ac1u);
    g_addi64(c, 0x3072e0u);
    c->x[30] = 0x1883ee8ull; f_18859e4(c);
    g_ld8_u(c, 0xc9ec1u);
    g_addi64(c, 0x3082e0u);
    c->x[30] = 0x1883ef4ull; f_18859e4(c);
    g_ld8_u(c, 0xca2c1u);
    g_addi64(c, 0x3092e0u);
    g_addi64(c, 0x30d2f8u);
    c->x[30] = 0x1883f04ull; f_18859e4(c);
    g_ld8_u(c, 0xca6c1u);
    g_addi64(c, 0x30a2e0u);
    c->x[30] = 0x1883f10ull; f_18859e4(c);
    g_ld8_u(c, 0xcaac1u);
    g_addi64(c, 0x30b2e0u);
    c->x[30] = 0x1883f1cull; f_18859e4(c);
    g_ld8_u(c, 0xcaec1u);
    g_addi64(c, 0x30c2e0u);
    c->x[30] = 0x1883f28ull; f_18859e4(c);
    g_ld8_u(c, 0xcb2c1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1883f34ull; f_18859e4(c);
    g_ld32_u(c, 0x332c1u);
    g_addi64(c, 0x30e2e0u);
    c->x[30] = 0x1883f40ull; f_1885980(c);
    g_ld16_u(c, 0x66ac1u);
    g_addi64(c, 0x3122e0u);
    c->x[30] = 0x1883f4cull; f_18859c4(c);
    g_ld8_u(c, 0xcdac1u);
    g_addi64(c, 0x3142e0u);
    c->x[30] = 0x1883f58ull; f_18859e4(c);
    g_ld32_u(c, 0x33ac1u);
    g_addi64(c, 0x3152e0u);
    c->x[30] = 0x1883f64ull; f_1885980(c);
    g_ld32_u(c, 0x33ec1u);
    g_addi64(c, 0x3192e0u);
    c->x[30] = 0x1883f70ull; f_1885980(c);
    g_ld16_u(c, 0x682c1u);
    g_addi64(c, 0x31d2e0u);
    c->x[30] = 0x1883f7cull; f_18859c4(c);
    g_ld8_u(c, 0xd0ac1u);
    g_addi64(c, 0x31f2e0u);
    c->x[30] = 0x1883f88ull; f_18859e4(c);
    g_ld16_u(c, 0x68ac1u);
    g_addi64(c, 0x3202e0u);
    c->x[30] = 0x1883f94ull; f_18859c4(c);
    g_ld16_u(c, 0x68ec1u);
    g_addi64(c, 0x3222e0u);
    c->x[30] = 0x1883fa0ull; f_18859c4(c);
    g_ld32_u(c, 0x34ac1u);
    g_addi64(c, 0x3242e0u);
    c->x[30] = 0x1883facull; f_1885980(c);
    g_ld16_u(c, 0x69ac1u);
    g_addi64(c, 0x3282e0u);
    c->x[30] = 0x1883fb8ull; f_18859c4(c);
    g_ld16_u(c, 0x69ec1u);
    g_addi64(c, 0x32a2e0u);
    c->x[30] = 0x1883fc4ull; f_18859c4(c);
    g_ld8_u(c, 0xd42c1u);
    g_addi64(c, 0x32c2e0u);
    c->x[30] = 0x1883fd0ull; f_18859e4(c);
    g_ld32_u(c, 0x356c1u);
    g_addi64(c, 0x32d2e0u);
    c->x[30] = 0x1883fdcull; f_1885980(c);
    g_ld32_u(c, 0x35ac1u);
    g_addi64(c, 0x3312e0u);
    c->x[30] = 0x1883fe8ull; f_1885980(c);
    g_ld32_u(c, 0x35ec1u);
    g_addi64(c, 0x3352e0u);
    c->x[30] = 0x1883ff4ull; f_1885980(c);
    g_ld32_u(c, 0x362c1u);
    g_addi64(c, 0x3392e0u);
    c->x[30] = 0x1884000ull; f_1885980(c);
    g_ld64_u(c, 0x1b6c1u);
    g_addi64(c, 0x33d2e0u);
    c->x[30] = 0x188400cull; f_18858fc(c);
    g_ld64_u(c, 0x1bac1u);
    g_addi64(c, 0x3452e0u);
    c->x[30] = 0x1884018ull; f_18858fc(c);
    g_ld8_u(c, 0xde2c1u);
    g_addi64(c, 0x34d2e0u);
    c->x[30] = 0x1884024ull; f_18859e4(c);
    g_ld8_u(c, 0xde6c1u);
    g_addi64(c, 0x34e2e0u);
    c->x[30] = 0x1884030ull; f_18859e4(c);
    g_ld8_u(c, 0xdeac1u);
    g_addi64(c, 0x34f2e0u);
    c->x[30] = 0x188403cull; f_18859e4(c);
    g_ld8_u(c, 0xdeec1u);
    g_addi64(c, 0x3502e0u);
    c->x[30] = 0x1884048ull; f_18859e4(c);
    g_ld32_u(c, 0x37ec1u);
    g_addi64(c, 0x3512e0u);
    c->x[30] = 0x1884054ull; f_1885980(c);
    g_ld8_u(c, 0xe02c1u);
    g_addi64(c, 0x3552e0u);
    c->x[30] = 0x1884060ull; f_18859e4(c);
    g_ld8_u(c, 0xe06c1u);
    g_addi64(c, 0x3562e0u);
    c->x[30] = 0x188406cull; f_18859e4(c);
    g_ld8_u(c, 0xe0ac1u);
    g_addi64(c, 0x3572e0u);
    c->x[30] = 0x1884078ull; f_18859e4(c);
    g_ld32_u(c, 0x386c1u);
    g_addi64(c, 0x3582e0u);
    c->x[30] = 0x1884084ull; f_1885980(c);
    g_ld8_u(c, 0xe22c1u);
    g_addi64(c, 0x35c2e0u);
    c->x[30] = 0x1884090ull; f_18859e4(c);
    g_ld8_u(c, 0xe26c1u);
    g_addi64(c, 0x35d2e0u);
    c->x[30] = 0x188409cull; f_18859e4(c);
    g_ld8_u(c, 0xe2ac1u);
    g_addi64(c, 0x35e2e0u);
    c->x[30] = 0x18840a8ull; f_18859e4(c);
    g_ld16_u(c, 0x71ac1u);
    g_addi64(c, 0x35f2e0u);
    c->x[30] = 0x18840b4ull; f_18859c4(c);
    g_ld16_u(c, 0x71ec1u);
    g_addi64(c, 0x3612e0u);
    c->x[30] = 0x18840c0ull; f_18859c4(c);
    g_ld8_u(c, 0xe42c1u);
    g_addi64(c, 0x3632e0u);
    c->x[30] = 0x18840ccull; f_18859e4(c);
    g_ld8_u(c, 0xe46c1u);
    g_addi64(c, 0x3642e0u);
    c->x[30] = 0x18840d8ull; f_18859e4(c);
    g_ld8_u(c, 0xe4ac1u);
    g_addi64(c, 0x3652e0u);
    c->x[30] = 0x18840e4ull; f_18859e4(c);
    g_ld8_u(c, 0xe4ec1u);
    g_addi64(c, 0x3662e0u);
    c->x[30] = 0x18840f0ull; f_18859e4(c);
    g_ld8_u(c, 0xe52c1u);
    g_addi64(c, 0x3672e0u);
    c->x[30] = 0x18840fcull; f_18859e4(c);
    g_ld8_u(c, 0xe56c1u);
    g_addi64(c, 0x3682e0u);
    c->x[30] = 0x1884108ull; f_18859e4(c);
    g_ld8_u(c, 0xe5ac1u);
    g_addi64(c, 0x3692e0u);
    c->x[30] = 0x1884114ull; f_18859e4(c);
    g_ld8_u(c, 0xe5ec1u);
    g_addi64(c, 0x36a2e0u);
    c->x[30] = 0x1884120ull; f_18859e4(c);
    g_ld8_u(c, 0xe62c1u);
    g_addi64(c, 0x36b2e0u);
    c->x[30] = 0x188412cull; f_18859e4(c);
    g_ld8_u(c, 0xe66c1u);
    g_addi64(c, 0x36c2e0u);
    c->x[30] = 0x1884138ull; f_18859e4(c);
    g_ld8_u(c, 0xe6ac1u);
    g_addi64(c, 0x36d2e0u);
    c->x[30] = 0x1884144ull; f_18859e4(c);
    g_ld8_u(c, 0xe6ec1u);
    g_addi64(c, 0x36e2e0u);
    c->x[30] = 0x1884150ull; f_18859e4(c);
    g_ld32_u(c, 0x39ec1u);
    g_addi64(c, 0x36f2e0u);
    c->x[30] = 0x188415cull; f_1885980(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x66u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
L_188416c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1884184(Cpu *c) {
    FN_ENTER(0x1884184ull);
L_1884184:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x1884190ull; f_1887b34(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x373u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_188419c(Cpu *c) {
    FN_ENTER(0x188419cull);
L_188419c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x18841bcull; f_1881208(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18841e4; }
    c->x[30] = 0x18841c4ull; f_18815c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18841f0; }
    g_ld64_r(c, 21, 0x25fca58u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18841f8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x7u);
    g_st32_u(c, 0x268u);
    goto L_1884218;
L_18841e4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_1884218;
L_18841f0:;
    g_st32_u(c, 0x274u);
    goto L_1884218;
L_18841f8:;
    c->x[0] = (uint32_t)(0x9b0u);
    c->x[30] = 0x1884200ull; f_1881994(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1884210; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1884210ull; f_18842a0(c);
L_1884210:;
    g_st64_u(c, 0x2b4u);
    g_st32_u(c, 0x27fu);
L_1884218:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1884228(Cpu *c) {
    FN_ENTER(0x1884228ull);
L_1884228:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fca58u);
    g_ld64_u(c, 0x293u);
    if (c->x[19] == 0) { goto L_1884290; }
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10115u);
    g_addi64(c, 0x7d0260u);
    g_st64_u(c, 0x3e675u);
    c->x[30] = 0x1884260ull; f_1886db4(c);
    g_addi64(c, 0x5e8260u);
    g_st64_u(c, 0x2f275u);
    c->x[30] = 0x188426cull; f_1886db4(c);
    g_addi64(c, 0x400260u);
    g_st64_u(c, 0x1fe75u);
    c->x[30] = 0x1884278ull; f_1886db4(c);
    g_addi64(c, 0x218260u);
    g_st64_u(c, 0x10a75u);
    c->x[30] = 0x1884284ull; f_1886db4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188428cull; f_18819e4(c);
    g_st64_u(c, 0x29fu);
L_1884290:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18842a0(Cpu *c) {
    FN_ENTER(0x18842a0ull);
L_18842a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x18842b8ull; f_1886a54(c);
    g_addi64(c, 0xf0260u);
    c->x[30] = 0x18842c0ull; f_1886a54(c);
    g_addi64(c, 0x1d8260u);
    g_addi64(c, 0x1e8262u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0x774fffu);
    c->x[30] = 0x18842d4ull; f_18f6a3c(c);
    g_addi64(c, 0x210260u);
    c->x[30] = 0x18842dcull; f_1884c04(c);
    g_addi64(c, 0x220260u);
    c->x[30] = 0x18842e4ull; f_1886a54(c);
    g_addi64(c, 0x308260u);
    c->x[30] = 0x18842ecull; f_1886a54(c);
    g_addi64(c, 0x3f8260u);
    c->x[30] = 0x18842f4ull; f_1884c04(c);
    g_addi64(c, 0x408260u);
    c->x[30] = 0x18842fcull; f_1886a54(c);
    g_addi64(c, 0x4f0260u);
    c->x[30] = 0x1884304ull; f_1886a54(c);
    g_addi64(c, 0x5e0260u);
    c->x[30] = 0x188430cull; f_1884c04(c);
    g_addi64(c, 0x5f0260u);
    c->x[30] = 0x1884314ull; f_1886a54(c);
    g_addi64(c, 0x6d8260u);
    c->x[30] = 0x188431cull; f_1886a54(c);
    g_addi64(c, 0x7c8260u);
    c->x[30] = 0x1884324ull; f_1884c04(c);
    g_addi64(c, 0x7d8260u);
    c->x[30] = 0x188432cull; f_1886a54(c);
    g_addi64(c, 0x8c0260u);
    c->x[30] = 0x1884334ull; f_1886a54(c);
    g_st32_u(c, 0x9aa7fu);
    g_st8_u(c, 0x26b27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1884348(Cpu *c) {
    FN_ENTER(0x1884348ull);
L_1884348:;
    g_ld32_u(c, 0x9a808u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_1884360; }
    if ((uint32_t)c->x[8] != 0) { goto L_1884368; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9a808u);
L_1884360:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x26b008u);
L_1884368:;
    return;
}
void f_188436c(Cpu *c) {
    FN_ENTER(0x188436cull);
L_188436c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x9aa68u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_1884394; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_188439c; }
    goto L_18843a4;
L_1884394:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x188439cull; f_18843b0(c);
L_188439c:;
    g_st32_u(c, 0x9aa7fu);
    g_st8_u(c, 0x26b27fu);
L_18843a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18843b0(Cpu *c) {
    FN_ENTER(0x18843b0ull);
L_18843b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x9aa68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18844d8; }
    g_addi64(c, 0x8260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18843e0ull; f_1886a5c(c);
    g_addi64(c, 0xf0260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18843f4ull; f_1886a5c(c);
    g_st32_u(c, 0x1da7fu);
    g_ld64_r(c, 8, 0x25fca40u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1884410ull; f_188196c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x220260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x9aa68u);
    g_st32_u(c, 0x21a7fu);
    g_st16_u(c, 0x43a7fu);
    c->x[30] = 0x1884434ull; f_1886a5c(c);
    g_addi64(c, 0x308260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1884448ull; f_1886a5c(c);
    g_addi64(c, 0x408260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x4027fu);
    g_st16_u(c, 0x80a7fu);
    c->x[30] = 0x1884464ull; f_1886a5c(c);
    g_addi64(c, 0x4f0260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1884478ull; f_1886a5c(c);
    g_addi64(c, 0x5f0260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x5ea7fu);
    g_st16_u(c, 0xbda7fu);
    c->x[30] = 0x1884494ull; f_1886a5c(c);
    g_addi64(c, 0x6d8260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18844a8ull; f_1886a5c(c);
    g_addi64(c, 0x7d8260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x7d27fu);
    g_st16_u(c, 0xfaa7fu);
    c->x[30] = 0x18844c4ull; f_1886a5c(c);
    g_addi64(c, 0x8c0260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18844d8ull; f_1886a5c(c);
L_18844d8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18844e4(Cpu *c) {
    FN_ENTER(0x18844e4ull);
L_18844e4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x4d68au);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x3au);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_18845e8; }
    g_ld64_u(c, 0x349u);
    if (c->x[9] == 0) { goto L_18845ec; }
    c->x[10] = (uint64_t)(c->x[10] & 0xff00000000ull);
    if (c->x[10] == 0) { goto L_188453c; }
    g_ld32_u(c, 0x92bu);
    if ((uint32_t)c->x[11] == 0) { goto L_18845ec; }
L_188453c:;
    g_ld64_u(c, 0xf4bu);
    if (c->x[11] == 0) { goto L_1884550; }
    if (c->x[10] == 0) { goto L_1884550; }
    g_ld32_u(c, 0x96bu);
    if ((uint32_t)c->x[11] == 0) { goto L_18845ec; }
L_1884550:;
    g_ld64_u(c, 0x1b4bu);
    if (c->x[11] == 0) { goto L_1884564; }
    if (c->x[10] == 0) { goto L_1884564; }
    g_ld32_u(c, 0x96bu);
    if ((uint32_t)c->x[11] == 0) { goto L_18845ec; }
L_1884564:;
    g_ld64_u(c, 0x274bu);
    if (c->x[11] == 0) { goto L_1884578; }
    if (c->x[10] == 0) { goto L_1884578; }
    g_ld32_u(c, 0x96bu);
    if ((uint32_t)c->x[11] == 0) { goto L_18845ec; }
L_1884578:;
    g_ld64_u(c, 0x334bu);
    if (c->x[11] == 0) { goto L_188458c; }
    if (c->x[10] == 0) { goto L_188458c; }
    g_ld32_u(c, 0x96au);
    if ((uint32_t)c->x[10] == 0) { goto L_18845ec; }
L_188458c:;
    g_ld32_u(c, 0x928u);
    if ((uint32_t)c->x[8] == 0) { goto L_1884610; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1884638; }
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x936u);
    g_ld64_u(c, 0x53508u);
    g_ld32_u(c, 0x1937u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    g_addi64(c, 0x10108u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldst_s(c, 0x90cc28u);
    g_addi64(c, 0x88420u);
    g_addi64(c, 0x60038u);
    g_addi64(c, 0xe8039u);
    g_st64_u(c, 0x7428u);
    c->x[30] = 0x18845d4ull; f_1886a5c(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    goto L_1884634;
L_18845e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_18845ec:;
    g_st32_u(c, 0x268u);
L_18845f0:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_1884610:;
    g_addi64(c, 0x8280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1884624ull; f_1886a5c(c);
    g_addi64(c, 0xf0280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
L_1884634:;
    c->x[30] = 0x1884638ull; f_1886a5c(c);
L_1884638:;
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x3f3u);
    if (c->x[0] == 0) { goto L_1884658; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1884650u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_188465c;
L_1884658:;
    c->x[22] = (uint32_t)(0u | 0u);
L_188465c:;
    g_ld64_r(c, 8, 0x25fca68u);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x1e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
L_1884678:;
    c->x[23] = (uint64_t)(c->x[26] + c->x[27]);
    g_ld64_u(c, 0xee8u);
    if (c->x[8] == 0) { goto L_1884784; }
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[28] * (uint64_t)(uint32_t)c->x[19]);
    g_addi64(c, 0x210100u);
    g_addi64(c, 0x82e1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x1884698ull; f_1884d28(c);
    g_ld64_u(c, 0xee8u);
    g_ld32_u(c, 0x909u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_18846d4; }
    c->x[23] = (uint64_t)(c->x[20] + c->x[21] * c->x[19]);
    g_addi64(c, 0x2202e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18846c0ull; f_1886a5c(c);
    g_addi64(c, 0x3082e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    goto L_1884730;
L_18846d4:;
    c->x[9] = (uint64_t)(c->x[20] + c->x[21] * c->x[19]);
    g_ld64_u(c, 0x917u);
    g_ld32_u(c, 0x1918u);
    g_ld64_u(c, 0x7e8u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_addi64(c, 0x220120u);
    g_addi64(c, 0x2a8121u);
    g_st64_u(c, 0x15528u);
    g_addi64(c, 0x308139u);
    g_st32_u(c, 0x17f6u);
    g_mov64(c, 0x276u);
    g_mov64(c, 0x353u);
    g_addi64(c, 0x39013au);
    g_st64_u(c, 0x1c928u);
    c->x[30] = 0x1884714ull; f_1886a5c(c);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x27au);
    g_mov64(c, 0x2d3u);
    g_ld32_u(c, 0x17f6u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
L_1884730:;
    c->x[30] = 0x1884734ull; f_1886a5c(c);
    g_ld64_u(c, 0xee88u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_1884760; }
    c->x[9] = (uint64_t)(c->x[20] + c->x[21] * c->x[19]);
    g_ld64_u(c, 0xf28au);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[8], 61) & 0x7fffffff8ull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x208129u);
    g_ldst_x(c, 0x19ad49u);
    g_st32_u(c, 0x1da88u);
L_1884760:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[21] * c->x[19]);
    g_ld64_u(c, 0x11100u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    if (c->x[0] == 0) { goto L_188477c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x188477cu);
L_188477c:;
    g_addsub_rs(c, 0x1581fu);
    g_csel(c, 0x45816u);
L_1884784:;
    g_addi64(c, 0x1837bu);
    g_addsub_is(c, 0xc0f7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1884678; }
    g_ld64_r(c, 1, 0x25fca70u);
    g_addi64(c, 0x1d8280u);
    c->x[30] = 0x18847a0ull; f_18f6be0(c);
    g_ld64_r(c, 8, 0x25fca40u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x183e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18847b8ull; f_188196c(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x9aa88u);
    g_ld64_u(c, 0x3e8u);
    g_st32_u(c, 0x11fu);
    __asm__ volatile("" ::: "memory"); goto L_18845f0;
}
void f_18847cc(Cpu *c) {
    FN_ENTER(0x18847ccull);
L_18847cc:;
    g_addi64(c, 0x8000u);
    g_addi64(c, 0x8021u);
    TAIL_CALL(f_1884dbc(c));
}
void f_18847d8(Cpu *c) {
    FN_ENTER(0x18847d8ull);
L_18847d8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x16u);
    c->x[25] = (uint32_t)(0x10000u);
    g_mov64(c, 0x280u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x58u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x113u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x1884818ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1884848; }
    if (c->x[24] == 0) { goto L_1884854; }
    if ((uint32_t)c->x[23] == 0) { goto L_1884854; }
    c->x[8] = (uint32_t)(0x1e8u);
    c->x[8] = (uint64_t)(c->x[22] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[21] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_addi64(c, 0x210115u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1884838ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1884870; }
    c->x[8] = (uint32_t)(0x2c0au);
    g_st32_u(c, 0x268u);
    goto L_1884858;
L_1884848:;
    c->x[1] = (uint32_t)(0u | 0x40000u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1884854ull; f_1886f6c(c);
L_1884854:;
    g_st32_u(c, 0x279u);
L_1884858:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1884870:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1884880ull; f_1884d5c(c);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_1884858;
}
void f_1884888(Cpu *c) {
    FN_ENTER(0x1884888ull);
L_1884888:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_ld64_r(c, 2, 0x25fca78u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x1d82b6u);
    g_mov64(c, 0x2c0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[30] = 0x18848bcull; f_18f6d20(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[23] >> 31) & 1) != 0) { goto L_18848dc; }
    g_ld32_u(c, 0x2c8u);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_LS(c)) { goto L_18848ec; }
    g_ld64_u(c, 0xf2a8u);
    g_ldst_x(c, 0x73dd08u);
    goto L_18848f0;
L_18848dc:;
    g_ldst_s(c, 0x8dea0u);
    if (c->x[0] != 0) { goto L_1884930; }
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_1884940;
L_18848ec:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18848f0:;
    g_addi64(c, 0x8100u);
    c->x[30] = 0x18848f8ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1884914; }
    g_ld32_u(c, 0x2c8u);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_LS(c)) { goto L_1884924; }
    g_ld64_u(c, 0xf2a8u);
    g_ldst_x(c, 0x73dd15u);
    goto L_1884928;
L_1884914:;
    g_ldst_s(c, 0x8dea0u);
    if (c->x[0] != 0) { goto L_1884930; }
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_1884940;
L_1884924:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1884928:;
    g_ldst_s(c, 0x18dea0u);
    if (c->x[0] == 0) { goto L_188496c; }
L_1884930:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x188493cu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1884940:;
    c->x[1] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[19]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x1884954ull; f_1886c84(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_188496c:;
    c->x[22] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_1884940;
}
void f_1884974(Cpu *c) {
    FN_ENTER(0x1884974ull);
L_1884974:;
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_1884dbc(c));
}
void f_188497c(Cpu *c) {
    FN_ENTER(0x188497cull);
L_188497c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_ld64_r(c, 2, 0x25fca78u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x1d82b6u);
    g_mov64(c, 0x2c0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x18849b0ull; f_18f6d20(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[23] >> 31) & 1) != 0) { goto L_18849d0; }
    g_ld32_u(c, 0x2c8u);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_LS(c)) { goto L_18849e0; }
    g_ld64_u(c, 0xf2a8u);
    g_ldst_x(c, 0x73dd08u);
    goto L_18849e4;
L_18849d0:;
    g_ldst_s(c, 0x8dea0u);
    if (c->x[0] != 0) { goto L_1884a24; }
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_1884a34;
L_18849e0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18849e4:;
    g_addi64(c, 0x8100u);
    c->x[30] = 0x18849ecull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1884a08; }
    g_ld32_u(c, 0x2c8u);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_LS(c)) { goto L_1884a18; }
    g_ld64_u(c, 0xf2a8u);
    g_ldst_x(c, 0x73dd15u);
    goto L_1884a1c;
L_1884a08:;
    g_ldst_s(c, 0x8dea0u);
    if (c->x[0] != 0) { goto L_1884a24; }
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_1884a34;
L_1884a18:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1884a1c:;
    g_ldst_s(c, 0x18dea0u);
    if (c->x[0] == 0) { goto L_1884a60; }
L_1884a24:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1884a30u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1884a34:;
    c->x[3] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[22]);
    c->x[1] = (uint64_t)(c->x[19] + (uint64_t)(uint32_t)c->x[3]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1884a48ull; f_1886c84(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_1884a60:;
    c->x[22] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_1884a34;
}
void f_1884a68(Cpu *c) {
    FN_ENTER(0x1884a68ull);
L_1884a68:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x16u);
    g_ld32_u(c, 0x9aac8u);
    g_mov64(c, 0x93u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1884ad0; }
    g_ld64_r(c, 2, 0x25fca78u);
    g_addi64(c, 0x1d82d8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1884ab0ull; f_18f6d20(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[23] >> 31) & 1) != 0) { goto L_1884ad8; }
    g_ld32_u(c, 0x308u);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_LS(c)) { goto L_1884b04; }
    g_ld64_u(c, 0xf2c8u);
    g_ldst_x(c, 0x73dd08u);
    goto L_1884b08;
L_1884ad0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1884bdc;
L_1884ad8:;
    g_ld64_u(c, 0x6c0u);
    if (c->x[0] == 0) { goto L_1884bd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1884aecu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[23] == 0) { goto L_1884bd4; }
    g_addsub_rs(c, 0x156ffu);
    if (COND_CC(c)) { goto L_1884b90; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1884bdc;
L_1884b04:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1884b08:;
    g_addi64(c, 0x8100u);
    c->x[30] = 0x1884b10ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1884b6c; }
    g_ld64_u(c, 0xf2c8u);
    g_ldst_x(c, 0x73dd18u);
    g_ld64_u(c, 0xf00u);
    if (c->x[0] == 0) { goto L_1884bd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1884b30u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[22] == 0) { goto L_1884bd4; }
    g_addsub_rs(c, 0x156dfu);
    if (COND_CS(c)) { goto L_1884bf4; }
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[22]);
    g_addi64(c, 0x100300u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[23] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[21]);
    c->x[30] = 0x1884b5cull; f_1886c84(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2e1u);
    goto L_1884bb8;
L_1884b6c:;
    g_ld64_u(c, 0x6c0u);
    if (c->x[0] == 0) { goto L_1884bd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1884b80u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[23] == 0) { goto L_1884bd4; }
    g_addsub_rs(c, 0x156ffu);
    if (COND_CS(c)) { goto L_1884bf4; }
L_1884b90:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[23]);
    g_addi64(c, 0xf02c0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[24] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[21]);
    c->x[30] = 0x1884bacull; f_1886c84(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
L_1884bb8:;
    hle_memcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    if ((uint32_t)c->x[8] != 0) { goto L_1884bdc; }
    g_st32_u(c, 0x275u);
    goto L_1884bdc;
L_1884bd4:;
    g_st32_u(c, 0x275u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1884bdc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_1884bf4:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_1884bdc;
}
void f_1884bfc(Cpu *c) {
    FN_ENTER(0x1884bfcull);
L_1884bfc:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
}
void f_1884c04(Cpu *c) {
    FN_ENTER(0x1884c04ull);
L_1884c04:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    TAIL_CALL(f_1886d74(c));
}
void f_1884c18(Cpu *c) {
    FN_ENTER(0x1884c18ull);
L_1884c18:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    g_addi64(c, 0x8021u);
    TAIL_CALL(f_1886d8c(c));
}
void f_1884c30(Cpu *c) {
    FN_ENTER(0x1884c30ull);
L_1884c30:;
    g_st32_u(c, 0x81fu);
    g_st16_u(c, 0x181fu);
    return;
}
void f_1884c3c(Cpu *c) {
    FN_ENTER(0x1884c3cull);
L_1884c3c:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    return;
}
void f_1884c44(Cpu *c) {
    FN_ENTER(0x1884c44ull);
L_1884c44:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x54u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1884c94; }
    if (c->x[20] == 0) { goto L_1884c94; }
    g_addsub_is(c, 0xa87fu);
    if (COND_LS(c)) { goto L_1884c94; }
    g_addi64(c, 0x8000u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e2u);
    c->x[30] = 0x1884c84ull; f_1886e24(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1884c94; }
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x289u);
L_1884c94:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1884ca8(Cpu *c) {
    FN_ENTER(0x1884ca8ull);
L_1884ca8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    if (c->x[1] == 0) { goto L_1884cd0; }
    g_addi64(c, 0x8000u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1884cc8ull; f_1886e98(c);
    g_ld32_u(c, 0xbe8u);
    goto L_1884cd8;
L_1884cd0:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
L_1884cd8:;
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1884ce8(Cpu *c) {
    FN_ENTER(0x1884ce8ull);
L_1884ce8:;
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_1886ef4(c));
}
void f_1884cf0(Cpu *c) {
    FN_ENTER(0x1884cf0ull);
L_1884cf0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x8000u);
    g_addi64(c, 0x8033u);
    c->x[30] = 0x1884d08ull; f_1886db8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1884d14ull; f_1886db8(c);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1884d28(Cpu *c) {
    FN_ENTER(0x1884d28ull);
L_1884d28:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1867fu);
    if (COND_EQ(c)) { goto L_1884d4c; }
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x8021u);
    c->x[30] = 0x1884d4cull; f_1886da0(c);
L_1884d4c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1884d5c(Cpu *c) {
    FN_ENTER(0x1884d5cull);
L_1884d5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x8000u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1884d74ull; f_1886da0(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x27fu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1884d84(Cpu *c) {
    FN_ENTER(0x1884d84ull);
L_1884d84:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x8000u);
    g_addi64(c, 0x8033u);
    c->x[30] = 0x1884d9cull; f_1886db8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1884da8ull; f_1886db8(c);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x257fe0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1884dbc(Cpu *c) {
    FN_ENTER(0x1884dbcull);
L_1884dbc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8013u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x8034u);
    c->x[30] = 0x1884ddcull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1884de8ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_GE(c)) { goto L_1884df8; }
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_1884e14;
L_1884df8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1884e00ull; f_1886db8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1884e0cull; f_1886db8(c);
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x257fe0u);
L_1884e14:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1884e24(Cpu *c) {
    FN_ENTER(0x1884e24ull);
L_1884e24:;
    return;
}
void f_1884e28(Cpu *c) {
    FN_ENTER(0x1884e28ull);
L_1884e28:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    TAIL_CALL(f_1886db4(c));
}
void f_1884e3c(Cpu *c) {
    FN_ENTER(0x1884e3cull);
L_1884e3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x84c08u);
    c->x[30] = 0x1884e60ull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1884e70(Cpu *c) {
    FN_ENTER(0x1884e70ull);
L_1884e70:;
    TAIL_CALL(f_18819e4(c));
}
void f_1884e74(Cpu *c) {
    FN_ENTER(0x1884e74ull);
L_1884e74:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1884e78:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x393fu);
    g_st8_u(c, 0x793fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1884e78; }
    g_addi64(c, 0x1c008u);
    g_st64_u(c, 0x408u);
    g_ldst_s(c, 0x140c1fu);
    return;
}
void f_1884ea0(Cpu *c) {
    FN_ENTER(0x1884ea0ull);
L_1884ea0:;
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1884ec0; }
    g_ld32_u(c, 0x1009u);
    g_addsub_rs(c, 0x1093fu);
    if (COND_CS(c)) { goto L_1884ec8; }
    g_st32_u(c, 0x10au);
    return;
L_1884ec0:;
    g_st32_u(c, 0x10au);
    return;
L_1884ec8:;
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_1884ee8; }
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
    g_addsub_rs(c, 0x1097fu);
    if (COND_CS(c)) { goto L_1884f94; }
    g_st32_u(c, 0x10au);
    return;
L_1884ee8:;
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_1884f8c; }
    g_ld8_u(c, 0x22u);
    if ((uint32_t)c->x[2] == 0) { goto L_1884f94; }
    g_ldst_s(c, 0x1f0cff3u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | 0x2u);
    c->x[14] = (uint32_t)(0u | 0x3u);
    c->x[15] = (uint32_t)(0u | 0x4u);
    c->x[16] = (uint32_t)(0x5u);
    c->x[17] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x32u);
L_1884f1c:;
    c->x[4] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[2] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[2] & 0xffu));
    c->x[5] = (uint32_t)((uint32_t)c->x[2] + 0x3eu);
    c->x[6] = (uint32_t)((uint32_t)c->x[2] & 0xf0u);
    c->x[7] = (uint32_t)((uint32_t)c->x[2] & 0xf8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[2] & 0xfcu);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xfeu);
    g_addsub_is(c, 0x1f885fu);
    g_csel(c, 0x7e22u);
    g_addsub_is(c, 0x1f0a7fu);
    g_csel(c, 0xa02u);
    g_addsub_is(c, 0x1e08ffu);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] & 0xffu);
    g_csel(c, 0x9e2u);
    g_addsub_is(c, 0x1c08dfu);
    g_csel(c, 0x9c2u);
    g_addsub_is(c, 0x3c8bfu);
    g_csel(c, 0x189a2u);
    (void)(logic32(c, (uint32_t)c->x[4] & 0x80000000u));
    g_csel(c, 0x982u);
    c->x[4] = (uint64_t)(c->x[18] + (uint64_t)(uint32_t)c->x[2]);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x202d6bu);
    g_csel(c, 0x28c892u);
    g_ld8_u(c, 0x242u);
    if ((uint32_t)c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_1884f1c; }
    g_addsub_rs(c, 0x13257fu);
    g_ldst_s(c, 0x105ff3u);
    if (COND_LS(c)) { goto L_1884f94; }
L_1884f8c:;
    g_st32_u(c, 0x10au);
    return;
L_1884f94:;
    if ((uint32_t)c->x[9] == 0) { goto L_1884fe8; }
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CS(c)) { goto L_1884fb0; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_1884fcc;
L_1884fb0:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
L_1884fb8:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x416bu);
    g_st32_u(c, 0x1d9fu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1884fb8; }
L_1884fcc:;
    if (c->x[10] == 0) { goto L_1884fe8; }
    c->x[9] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x1c129u);
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1884fdc:;
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x1413fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1884fdc; }
L_1884fe8:;
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_1885024; }
    g_ld8_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_1885070; }
    g_ld32_u(c, 0x100bu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x102cu);
    g_addi64(c, 0x1c00du);
L_1885008:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_1885074; }
    g_ldst_x(c, 0x1825aau);
    g_ldst_x(c, 0x1a258au);
    g_addi64(c, 0x1129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1885008; }
    goto L_1885074;
L_1885024:;
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_1885068; }
    g_ld16_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_1885080; }
    g_ld32_u(c, 0x100bu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 1) & 0x7fffffffu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x202cu);
    g_addi64(c, 0x1c00du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
L_188504c:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_1885084; }
    g_ldst_x(c, 0x18a5aau);
    g_ldst_x(c, 0x1aa58au);
    g_addi64(c, 0x2129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_188504c; }
    goto L_1885084;
L_1885068:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_1885094;
L_1885070:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1885074:;
    c->x[10] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[9]);
    g_st8_u(c, 0x715fu);
    goto L_1885094;
L_1885080:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1885084:;
    g_addi64(c, 0x1c00au);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_ldst_x(c, 0x10255fu);
    g_ldst_x(c, 0x102d5fu);
L_1885094:;
    g_addi64(c, 0x1c00au);
    g_st64_u(c, 0x40au);
    g_stp32_d(c, 0xb0069u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_18850a8(Cpu *c) {
    FN_ENTER(0x18850a8ull);
L_18850a8:;
    g_ld64_r(c, 9, 0x25fca80u);
    g_st32_u(c, 0x101fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x10029u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1809u);
    g_ld8_u(c, 0x29u);
    c->x[8] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[9] == 0) { goto L_18850e4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1029u);
L_18850d8:;
    g_ldst_x(c, 0x1a212au);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18850d8; }
L_18850e4:;
    g_st32_u(c, 0x1408u);
    return;
}
void f_18850ec(Cpu *c) {
    FN_ENTER(0x18850ecull);
L_18850ec:;
    g_ld64_r(c, 9, 0x25fca80u);
    g_st32_u(c, 0x101fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x10029u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x1809u);
    g_ld16_u(c, 0x29u);
    c->x[8] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[9] == 0) { goto L_1885128; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x2029u);
L_188511c:;
    g_ldst_x(c, 0x1aa12au);
    g_addi64(c, 0x2108u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_188511c; }
L_1885128:;
    g_st32_u(c, 0x1408u);
    return;
}
void f_1885130(Cpu *c) {
    FN_ENTER(0x1885130ull);
L_1885130:;
    g_st64_u(c, 0x401u);
    g_st32_u(c, 0x1803u);
    g_addsub_is(c, 0x487fu);
    if (COND_EQ(c)) { goto L_188516c; }
    c->x[9] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_1885188; }
    g_ld8_u(c, 0x29u);
    if ((uint32_t)c->x[9] == 0) { goto L_1885188; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x102au);
L_188515c:;
    g_ldst_x(c, 0x1a254bu);
    g_addi64(c, 0x1129u);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_188515c; }
    goto L_1885188;
L_188516c:;
    g_ld16_u(c, 0x29u);
    if ((uint32_t)c->x[9] == 0) { goto L_1885188; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x202au);
L_188517c:;
    g_ldst_x(c, 0x1aa54bu);
    g_addi64(c, 0x2129u);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_188517c; }
L_1885188:;
    g_st32_u(c, 0x1409u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_1885194(Cpu *c) {
    FN_ENTER(0x1885194ull);
L_1885194:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_188519c(Cpu *c) {
    FN_ENTER(0x188519cull);
L_188519c:;
    g_ld32_u(c, 0x1400u);
    return;
}
void f_18851a4(Cpu *c) {
    FN_ENTER(0x18851a4ull);
L_18851a4:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_18851ac(Cpu *c) {
    FN_ENTER(0x18851acull);
L_18851ac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x114u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0x29fu);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x6a1u);
    if (c->x[0] == 0) { goto L_18851e4; }
    g_mov64(c, 0x23u);
    if (c->x[1] != 0) { goto L_18851ec; }
    goto L_1885304;
L_18851e4:;
    if (c->x[1] != 0) { goto L_1885224; }
    c->x[3] = (uint64_t)(0ull | 0ull);
L_18851ec:;
    g_ld32_u(c, 0x1a68u);
    g_ld32_u(c, 0x1aa9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1885220; }
    g_ld32_u(c, 0x1662u);
    g_ld32_u(c, 0x16a8u);
    g_addsub_rs(c, 0x1205fu);
    if (COND_NE(c)) { goto L_1885220; }
    if ((uint32_t)c->x[2] == 0) { goto L_1885314; }
    g_mov64(c, 0x61u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1885314; }
    g_ld64_u(c, 0x6a1u);
L_1885220:;
    if (c->x[1] == 0) { goto L_1885304; }
L_1885224:;
    g_ld32_u(c, 0x16a2u);
    if ((uint32_t)c->x[2] == 0) { goto L_1885304; }
    g_ld32_u(c, 0x1aa3u);
    g_addsub_is(c, 0x487fu);
    if (COND_EQ(c)) { goto L_18852dc; }
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_1885304; }
    g_ld8_u(c, 0x30u);
    if ((uint32_t)c->x[16] == 0) { goto L_1885304; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x3u);
    c->x[12] = (uint32_t)(0u | 0x4u);
    c->x[13] = (uint32_t)(0x5u);
    c->x[14] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x2fu);
L_1885268:;
    c->x[17] = (uint64_t)(c->x[15] - c->x[1]);
    g_addsub_rs(c, 0x18a3fu);
    if (COND_GE(c)) { goto L_18852e0; }
    c->x[17] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[16] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[16] & 0xffu));
    c->x[18] = (uint32_t)((uint32_t)c->x[16] + 0x3eu);
    c->x[0] = (uint32_t)((uint32_t)c->x[16] & 0xf0u);
    c->x[4] = (uint32_t)((uint32_t)c->x[16] & 0xf8u);
    c->x[5] = (uint32_t)((uint32_t)c->x[16] & 0xfcu);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xfeu);
    g_addsub_is(c, 0x1f8a1fu);
    g_csel(c, 0x7dd0u);
    g_addsub_is(c, 0x1f08bfu);
    g_csel(c, 0x41b0u);
    g_addsub_is(c, 0x1e089fu);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & 0xffu);
    g_csel(c, 0x4190u);
    g_addsub_is(c, 0x1c081fu);
    g_csel(c, 0x4170u);
    g_addsub_is(c, 0x3ca5fu);
    g_csel(c, 0x1c150u);
    (void)(logic32(c, (uint32_t)c->x[17] & 0x80000000u));
    g_csel(c, 0x4130u);
    c->x[17] = (uint64_t)(c->x[15] + (uint64_t)(uint32_t)c->x[16]);
    g_addsub_is(c, 0xa1fu);
    g_csel(c, 0x202108u);
    g_csel(c, 0x28be2fu);
    g_ld8_u(c, 0x1f0u);
    if ((uint32_t)c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_1885268; }
    goto L_18852e0;
L_18852dc:;
    c->x[8] = (uint64_t)(ROR64(c->x[2], 1) & 0x7fffffffull);
L_18852e0:;
    if ((uint32_t)c->x[8] == 0) { goto L_1885304; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1509u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x18852f8u);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x288u);
    goto L_1885314;
L_1885304:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1885314u);
L_1885314:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1885328u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1885338(Cpu *c) {
    FN_ENTER(0x1885338ull);
L_1885338:;
    g_ld64_u(c, 0x408u);
    if (c->x[8] == 0) { goto L_18853fc; }
    g_ld32_u(c, 0x1409u);
    if ((uint32_t)c->x[9] == 0) { goto L_1885404; }
    g_ld32_u(c, 0x180au);
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_188540c; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_18853f8; }
    g_ld8_u(c, 0x111u);
    if ((uint32_t)c->x[17] == 0) { goto L_1885414; }
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(0u | 0x2u);
    c->x[12] = (uint32_t)(0u | 0x3u);
    c->x[13] = (uint32_t)(0u | 0x4u);
    c->x[14] = (uint32_t)(0x5u);
    c->x[15] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x110u);
L_1885388:;
    c->x[18] = (uint64_t)(c->x[16] - c->x[8]);
    g_addsub_rs(c, 0x1a65fu);
    if (COND_GE(c)) { goto L_18853f8; }
    c->x[18] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[17] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[17] & 0xffu));
    c->x[1] = (uint32_t)((uint32_t)c->x[17] + 0x3eu);
    c->x[2] = (uint32_t)((uint32_t)c->x[17] & 0xf0u);
    c->x[3] = (uint32_t)((uint32_t)c->x[17] & 0xf8u);
    c->x[4] = (uint32_t)((uint32_t)c->x[17] & 0xfcu);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & 0xfeu);
    g_addsub_is(c, 0x1f8a3fu);
    g_csel(c, 0x7df1u);
    g_addsub_is(c, 0x1f089fu);
    g_csel(c, 0x45d1u);
    g_addsub_is(c, 0x1e087fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_csel(c, 0x45b1u);
    g_addsub_is(c, 0x1c085fu);
    g_csel(c, 0x4591u);
    g_addsub_is(c, 0x3c83fu);
    g_csel(c, 0x1c571u);
    (void)(logic32(c, (uint32_t)c->x[18] & 0x80000000u));
    g_csel(c, 0x4551u);
    c->x[18] = (uint64_t)(c->x[16] + (uint64_t)(uint32_t)c->x[17]);
    g_addsub_is(c, 0xa3fu);
    g_csel(c, 0x200000u);
    g_csel(c, 0x28c250u);
    g_ld8_u(c, 0x211u);
    if ((uint32_t)c->x[17] != 0) { __asm__ volatile("" ::: "memory"); goto L_1885388; }
L_18853f8:;
    return;
L_18853fc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1885404:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_188540c:;
    c->x[0] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffull);
    return;
L_1885414:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_188541c(Cpu *c) {
    FN_ENTER(0x188541cull);
L_188541c:;
    g_st64_u(c, 0x41fu);
    g_ldst_s(c, 0x140c1fu);
    return;
}
void f_1885428(Cpu *c) {
    FN_ENTER(0x1885428ull);
L_1885428:;
    g_ld32_u(c, 0x1800u);
    return;
}
void f_1885430(Cpu *c) {
    FN_ENTER(0x1885430ull);
L_1885430:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x674u);
    g_mov64(c, 0x28u);
    if (c->x[20] == 0) { goto L_1885468; }
    g_ld64_u(c, 0xa69u);
    if ((uint32_t)c->x[9] == 0) { goto L_1885468; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    if (c->x[10] != 0) { goto L_1885468; }
    g_ld32_u(c, 0x1a6au);
    if ((uint32_t)c->x[10] == 0) { goto L_188547c; }
L_1885468:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_188546c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_188547c:;
    c->x[1] = (uint64_t)(c->x[9] & 0xffffffffull);
    g_ld64_u(c, 0xc49u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x849u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x449u);
    g_st64_u(c, 0x7e9u);
    g_ld64_u(c, 0x49u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x3e9u);
    c->x[30] = 0x18854b0ull; f_1994c68(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a69u);
    g_ld32_u(c, 0x1269u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18854cc; }
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_18854dc; }
L_18854cc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_ldst_x(c, 0x10229fu);
    g_ld32_u(c, 0x1269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
L_18854dc:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18855b4; }
    g_ld64_u(c, 0x66au);
    if (c->x[10] == 0) { goto L_18855b4; }
    g_ld32_u(c, 0x1a6bu);
    g_addsub_is(c, 0x497fu);
    if (COND_EQ(c)) { goto L_18855a8; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x297fu);
    if (COND_NE(c)) { goto L_18855b4; }
    g_ld8_u(c, 0x152u);
    if ((uint32_t)c->x[18] == 0) { goto L_18855b0; }
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0u | 0x2u);
    c->x[13] = (uint32_t)(0u | 0x3u);
    c->x[14] = (uint32_t)(0u | 0x4u);
    c->x[15] = (uint32_t)(0x5u);
    c->x[16] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x151u);
L_1885534:;
    c->x[1] = (uint64_t)(c->x[17] - c->x[10]);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_GE(c)) { goto L_18855b4; }
    c->x[1] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[18] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[18] & 0xffu));
    c->x[2] = (uint32_t)((uint32_t)c->x[18] + 0x3eu);
    c->x[3] = (uint32_t)((uint32_t)c->x[18] & 0xf0u);
    c->x[4] = (uint32_t)((uint32_t)c->x[18] & 0xf8u);
    c->x[5] = (uint32_t)((uint32_t)c->x[18] & 0xfcu);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & 0xfeu);
    g_addsub_is(c, 0x1f8a5fu);
    g_csel(c, 0x7e12u);
    g_addsub_is(c, 0x1f08bfu);
    g_csel(c, 0x49f2u);
    g_addsub_is(c, 0x1e089fu);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    g_csel(c, 0x49d2u);
    g_addsub_is(c, 0x1c087fu);
    g_csel(c, 0x49b2u);
    g_addsub_is(c, 0x3c85fu);
    g_csel(c, 0x1c992u);
    (void)(logic32(c, (uint32_t)c->x[1] & 0x80000000u));
    g_csel(c, 0x4972u);
    c->x[1] = (uint64_t)(c->x[17] + (uint64_t)(uint32_t)c->x[18]);
    g_addsub_is(c, 0xa5fu);
    g_csel(c, 0x200000u);
    g_csel(c, 0x28c431u);
    g_ld8_u(c, 0x232u);
    if ((uint32_t)c->x[18] != 0) { __asm__ volatile("" ::: "memory"); goto L_1885534; }
    goto L_18855b4;
L_18855a8:;
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    goto L_18855b4;
L_18855b0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18855b4:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 2) & 0x3fffffffu);
    g_addsub_rs(c, 0x1201fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_188546c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    if ((uint32_t)c->x[9] == 0) { goto L_1885664; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(0x5u);
    c->x[12] = (uint32_t)(0u | 0x6u);
L_18855dc:;
    g_ldst_x(c, 0x16228eu);
    if ((uint32_t)c->x[14] == 0) { goto L_188566c; }
    if (((c->x[14] >> 31) & 1) != 0) { goto L_18855f0; }
    c->x[13] = (uint32_t)(0u | 0x1u);
    goto L_1885648;
L_18855f0:;
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + 0x3eu);
    g_addsub_is(c, 0x3c9bfu);
    if (COND_CS(c)) { goto L_1885604; }
    c->x[13] = (uint32_t)(0u | 0x2u);
    goto L_1885648;
L_1885604:;
    c->x[13] = (uint32_t)((uint32_t)c->x[14] & 0xf0u);
    g_addsub_is(c, 0x1c09bfu);
    if (COND_NE(c)) { goto L_1885618; }
    c->x[13] = (uint32_t)(0u | 0x3u);
    goto L_1885648;
L_1885618:;
    c->x[13] = (uint32_t)((uint32_t)c->x[14] & 0xf8u);
    g_addsub_is(c, 0x1e09bfu);
    if (COND_NE(c)) { goto L_188562c; }
    c->x[13] = (uint32_t)(0u | 0x4u);
    goto L_1885648;
L_188562c:;
    c->x[13] = (uint32_t)((uint32_t)c->x[14] & 0xfcu);
    g_addsub_is(c, 0x1f09bfu);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if (COND_EQ(c)) { goto L_1885648; }
    c->x[13] = (uint32_t)((uint32_t)c->x[14] & 0xfeu);
    g_addsub_is(c, 0x1f89bfu);
    g_csel(c, 0x7d8du);
L_1885648:;
    g_addsub_is(c, 0x9bfu);
    g_csel(c, 0x354du);
    g_csel(c, 0x200000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1241fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18855dc; }
    goto L_188566c;
L_1885664:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
L_188566c:;
    g_ldst_x(c, 0x10229fu);
    g_st32_u(c, 0x1668u);
    __asm__ volatile("" ::: "memory"); goto L_188546c;
}
void f_1885678(Cpu *c) {
    FN_ENTER(0x1885678ull);
L_1885678:;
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
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1d80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1d00fa8u);
    g_ldst_s(c, 0x1e81fa8u);
    g_ldst_s(c, 0x1c80fa8u);
    g_ldst_s(c, 0x1e01fa8u);
    g_ldst_s(c, 0x1c00fa8u);
    g_ldst_s(c, 0x1d81fa8u);
    g_stp64_d(c, 0x257ca4u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1b80fa8u);
    g_ldst_s(c, 0x1d01fa8u);
    g_ldst_s(c, 0x1b00fa8u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x18856fcull; f_1885430(c);
    g_ldp64_d(c, 0x417fddu);
    g_ld64_u(c, 0x7bfcu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_188570c(Cpu *c) {
    FN_ENTER(0x188570cull);
L_188570c:;
    return;
}
void f_1885710(Cpu *c) {
    FN_ENTER(0x1885710ull);
L_1885710:;
    TAIL_CALL(f_18819e4(c));
}
void f_1885714(Cpu *c) {
    FN_ENTER(0x1885714ull);
L_1885714:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = rt_ticks();
    g_st64_u(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1885738(Cpu *c) {
    FN_ENTER(0x1885738ull);
L_1885738:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2e815b0ull;
    g_addi64(c, 0x8260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_188578c; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x188575cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_188578c; }
    c->x[30] = 0x1885764ull; f_1994af8(c);
    c->x[8] = (uint64_t)(0x20c4000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x9ba500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xe3530000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xf7cfull);
    c->x[8] = (uint64_t)(smulh64(c->x[0], c->x[8]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfe00000000000000ull) | (ROR64(c->x[8], 7) & 0x1ffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    g_ldst_s(c, 0x84e68u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188578cull; f_19937b8(c);
L_188578c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x2e815b0ull;
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18857a0(Cpu *c) {
    FN_ENTER(0x18857a0ull);
L_18857a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2e815b0ull;
    g_addi64(c, 0x18260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1885820; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18857c4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_1885820; }
    g_addi64(c, 0x8260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1885808; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18857d8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_1885808; }
    c->x[30] = 0x18857e0ull; f_1994af8(c);
    c->x[8] = (uint64_t)(0x20c4000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x9ba500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xe3530000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xf7cfull);
    c->x[8] = (uint64_t)(smulh64(c->x[0], c->x[8]));
    g_mov64(c, 0x260u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfe00000000000000ull) | (ROR64(c->x[8], 7) & 0x1ffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    g_ldst_s(c, 0x84c08u);
    c->x[30] = 0x1885808ull; f_19937b8(c);
L_1885808:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x3e8u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa68u);
    c->x[30] = 0x1885820ull; f_19937b8(c);
L_1885820:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x10260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1885830(Cpu *c) {
    FN_ENTER(0x1885830ull);
L_1885830:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x1885850ull; f_1881208(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1885878; }
    c->x[30] = 0x1885858ull; f_18815c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1885884; }
    g_ld64_r(c, 21, 0x25fb188u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_188588c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x7u);
    g_st32_u(c, 0x268u);
    goto L_18858bc;
L_1885878:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18858bc;
L_1885884:;
    g_st32_u(c, 0x274u);
    goto L_18858bc;
L_188588c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1885894ull; f_1881994(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18858b4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x288u);
    g_ldst_s(c, 0x8cc1fu);
    g_st8_u(c, 0x4288u);
    c->x[30] = 0x18858b4ull; f_1885714(c);
L_18858b4:;
    g_st64_u(c, 0x2b4u);
    g_st32_u(c, 0x27fu);
L_18858bc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18858cc(Cpu *c) {
    FN_ENTER(0x18858ccull);
L_18858cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fb188u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18858f0; }
    c->x[30] = 0x18858ecull; f_18819e4(c);
    g_st64_u(c, 0x27fu);
L_18858f0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18858fc(Cpu *c) {
    FN_ENTER(0x18858fcull);
L_18858fc:;
    c->x[8] = (uint64_t)(ROR64(c->x[1], 56) & 0xffull);
    g_st8_u(c, 0x8u);
    c->x[8] = (uint64_t)(ROR64(c->x[1], 48) & 0xffffull);
    g_st8_u(c, 0x408u);
    c->x[8] = (uint64_t)(ROR64(c->x[1], 40) & 0xffffffull);
    g_st8_u(c, 0x808u);
    c->x[8] = (uint64_t)(ROR64(c->x[1], 32) & 0xffffffffull);
    g_st8_u(c, 0xc08u);
    c->x[8] = (uint64_t)(ROR64(c->x[1], 24) & 0xffffffffffull);
    g_st8_u(c, 0x1008u);
    c->x[8] = (uint64_t)(ROR64(c->x[1], 16) & 0xffffffffffffull);
    g_st8_u(c, 0x1408u);
    c->x[8] = (uint64_t)(ROR64(c->x[1], 8) & 0xffffffffffffffull);
    g_st8_u(c, 0x1808u);
    g_st8_u(c, 0x1c01u);
    return;
}
void f_188593c(Cpu *c) {
    FN_ENTER(0x188593cull);
L_188593c:;
    g_ld8_u(c, 0x8u);
    g_ld8_u(c, 0x409u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 8) & 0xff00000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xff00000000000000ull) | (((c->x[8] & 0xff00ffffffffffffull) | (ROR64(c->x[9], 16) & 0xff000000000000ull)) & 0xffffffffffffffull));
    g_ld8_u(c, 0x809u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff00ffffffffffull) | (ROR64(c->x[9], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0xc09u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffff0000000000ull) | (((c->x[8] & 0xffffff00ffffffffull) | (ROR64(c->x[9], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x1009u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff00000000ull) | (((c->x[8] & 0xffffffff00ffffffull) | (ROR64(c->x[9], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x1409u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffff000000ull) | (((c->x[8] & 0xffffffffff00ffffull) | (ROR64(c->x[9], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0x1809u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | (((c->x[8] & 0xffffffffffff00ffull) | (ROR64(c->x[9], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x1c09u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    return;
}
void f_1885980(Cpu *c) {
    FN_ENTER(0x1885980ull);
L_1885980:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 24) & 0xffu);
    g_st8_u(c, 0x8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 16) & 0xffffu);
    g_st8_u(c, 0x408u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 8) & 0xffffffu);
    g_st8_u(c, 0x808u);
    g_st8_u(c, 0xc01u);
    return;
}
void f_18859a0(Cpu *c) {
    FN_ENTER(0x18859a0ull);
L_18859a0:;
    g_ld8_u(c, 0x8u);
    g_ld8_u(c, 0x409u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xff000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff00ffffu) | (ROR32((uint32_t)c->x[9], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x809u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[9], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0xc09u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    return;
}
void f_18859c4(Cpu *c) {
    FN_ENTER(0x18859c4ull);
L_18859c4:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 8) & 0xffffffu);
    g_st8_u(c, 0x8u);
    g_st8_u(c, 0x401u);
    return;
}
void f_18859d4(Cpu *c) {
    FN_ENTER(0x18859d4ull);
L_18859d4:;
    g_ld8_u(c, 0x8u);
    g_ld8_u(c, 0x400u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | ((((uint32_t)c->x[0] & 0xffff00ffu) | (ROR32((uint32_t)c->x[8], 24) & 0xff00u)) & 0xffffu));
    return;
}
void f_18859e4(Cpu *c) {
    FN_ENTER(0x18859e4ull);
L_18859e4:;
    g_st8_u(c, 0x1u);
    return;
}
void f_18859ec(Cpu *c) {
    FN_ENTER(0x18859ecull);
L_18859ec:;
    g_ld8_u(c, 0x0u);
    return;
}
void f_18859f4(Cpu *c) {
    FN_ENTER(0x18859f4ull);
L_18859f4:;
    g_addsub_is(c, 0x4081fu);
    g_csel(c, 0x217fe8u);
    g_addsub_is(c, 0x1fa81fu);
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    return;
}
void f_1885a0c(Cpu *c) {
    FN_ENTER(0x1885a0cull);
L_1885a0c:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 56) & 0xffull);
    g_ldst_s(c, 0x1f803a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 48) & 0xffffull);
    g_ldst_s(c, 0x1f903a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 40) & 0xffffffull);
    g_ldst_s(c, 0x1fa03a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_ldst_s(c, 0x1fb03a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 24) & 0xffffffffffull);
    g_ldst_s(c, 0x1fc03a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 16) & 0xffffffffffffull);
    g_ldst_s(c, 0x1fd03a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 8) & 0xffffffffffffffull);
    g_ldst_s(c, 0x1fe03a8u);
    g_ld64_r(c, 8, 0x25fca68u);
    g_ldst_s(c, 0x1ff03a0u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1885a6cull; f_1887814(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x87a1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x1885a7cull; f_1887844(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x187a1u);
    c->x[30] = 0x1885a88ull; f_188793c(c);
    g_ldst_s(c, 0x1e81ba8u);
    g_ldp64_d(c, 0x217fddu);
    c->x[0] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_addi64(c, 0x903ffu);
    return;
}
void f_1885a9c(Cpu *c) {
    FN_ENTER(0x1885a9cull);
L_1885a9c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x1885abcull; f_1881208(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1885ae4; }
    c->x[30] = 0x1885ac4ull; f_18815c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1885af0; }
    g_ld64_r(c, 22, 0x25fb190u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1885af8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x7u);
    g_st32_u(c, 0x268u);
    goto L_1885b74;
L_1885ae4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_1885b74;
L_1885af0:;
    g_st32_u(c, 0x274u);
    goto L_1885b74;
L_1885af8:;
    c->x[0] = (uint32_t)(0x418u);
    c->x[30] = 0x1885b00ull; f_1881994(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1885b6c; }
    g_ld64_r(c, 8, 0x25fca88u);
    g_mov64(c, 0x295u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x8280u);
    g_ldst_s(c, 0xd84ea8u);
    c->x[30] = 0x1885b24ull; f_1887b3c(c);
    g_addi64(c, 0x70280u);
    c->x[30] = 0x1885b2cull; f_1887b3c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1885b34ull; f_1887b3c(c);
    g_addi64(c, 0x140280u);
    c->x[30] = 0x1885b3cull; f_1887b3c(c);
    g_addi64(c, 0x1a8280u);
    c->x[30] = 0x1885b44ull; f_1887b3c(c);
    g_addi64(c, 0x210280u);
    c->x[30] = 0x1885b4cull; f_1887b3c(c);
    g_addi64(c, 0x278280u);
    c->x[30] = 0x1885b54ull; f_1887b3c(c);
    g_addi64(c, 0x2e0280u);
    c->x[30] = 0x1885b5cull; f_1887b3c(c);
    g_addi64(c, 0x348280u);
    c->x[30] = 0x1885b64ull; f_1887b3c(c);
    g_addi64(c, 0x3b0280u);
    c->x[30] = 0x1885b6cull; f_1887b3c(c);
L_1885b6c:;
    g_st64_u(c, 0x2d4u);
    g_st32_u(c, 0x27fu);
L_1885b74:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1885b84(Cpu *c) {
    FN_ENTER(0x1885b84ull);
L_1885b84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fb190u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_1885bb0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1885bacu);
    g_st64_u(c, 0x27fu);
L_1885bb0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1885bbc(Cpu *c) {
    FN_ENTER(0x1885bbcull);
L_1885bbc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fca88u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x3b0260u);
    g_addi64(c, 0x8275u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0xd84e88u);
    c->x[30] = 0x1885bf0ull; f_1887bfc(c);
    g_addi64(c, 0x348260u);
    c->x[30] = 0x1885bf8ull; f_1887bfc(c);
    g_addi64(c, 0x2e0260u);
    c->x[30] = 0x1885c00ull; f_1887bfc(c);
    g_addi64(c, 0x278260u);
    c->x[30] = 0x1885c08ull; f_1887bfc(c);
    g_addi64(c, 0x210260u);
    c->x[30] = 0x1885c10ull; f_1887bfc(c);
    g_addi64(c, 0x1a8260u);
    c->x[30] = 0x1885c18ull; f_1887bfc(c);
    g_addi64(c, 0x140260u);
    c->x[30] = 0x1885c20ull; f_1887bfc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1885c28ull; f_1887bfc(c);
    g_addi64(c, 0x70260u);
    c->x[30] = 0x1885c30ull; f_1887bfc(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1887bfc(c));
}
void f_1885c44(Cpu *c) {
    FN_ENTER(0x1885c44ull);
L_1885c44:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fca88u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x3b0260u);
    g_addi64(c, 0x8275u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0xd84e88u);
    c->x[30] = 0x1885c78ull; f_1887bfc(c);
    g_addi64(c, 0x348260u);
    c->x[30] = 0x1885c80ull; f_1887bfc(c);
    g_addi64(c, 0x2e0260u);
    c->x[30] = 0x1885c88ull; f_1887bfc(c);
    g_addi64(c, 0x278260u);
    c->x[30] = 0x1885c90ull; f_1887bfc(c);
    g_addi64(c, 0x210260u);
    c->x[30] = 0x1885c98ull; f_1887bfc(c);
    g_addi64(c, 0x1a8260u);
    c->x[30] = 0x1885ca0ull; f_1887bfc(c);
    g_addi64(c, 0x140260u);
    c->x[30] = 0x1885ca8ull; f_1887bfc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1885cb0ull; f_1887bfc(c);
    g_addi64(c, 0x70260u);
    c->x[30] = 0x1885cb8ull; f_1887bfc(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1885cc0ull; f_1887bfc(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_18819e4(c));
}
void f_1885cd4(Cpu *c) {
    FN_ENTER(0x1885cd4ull);
L_1885cd4:;
    c->x[8] = (uint32_t)(0x68u);
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[1] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_addi64(c, 0x8108u);
    g_addsub_is(c, 0x1483fu);
    g_csel(c, 0x9fd00u);
    return;
}
void f_1885cec(Cpu *c) {
    FN_ENTER(0x1885cecull);
L_1885cec:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa008u);
    g_st8_u(c, 0x24008u);
    g_st8_u(c, 0x3e008u);
    g_st8_u(c, 0x58008u);
    g_st8_u(c, 0x72008u);
    g_st8_u(c, 0x8c008u);
    g_st8_u(c, 0xa6008u);
    g_st8_u(c, 0xc0008u);
    g_st8_u(c, 0xda008u);
    g_st8_u(c, 0xf4008u);
    return;
}
void f_1885d1c(Cpu *c) {
    FN_ENTER(0x1885d1cull);
L_1885d1c:;
    return;
}
void f_1885d20(Cpu *c) {
    FN_ENTER(0x1885d20ull);
L_1885d20:;
    c->x[0] = 0x1ede64cull;
    TAIL_CALL(f_1994b18(c));
}
void f_1885d2c(Cpu *c) {
    FN_ENTER(0x1885d2cull);
L_1885d2c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    c->x[12] = (uint32_t)((uint32_t)c->x[0] - 0x2u);
    g_addsub_is(c, 0x2499fu);
    if (COND_CC(c)) { goto L_1885d4c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x109u);
    return;
L_1885d4c:;
    g_ld64_r(c, 11, 0x25fca90u);
    g_lds_u(c, 0x180016au);
    g_addsub_is(c, 0x2895fu);
    if (COND_LT(c)) { goto L_1885d68; }
    g_st32_u(c, 0x109u);
    return;
L_1885d68:;
    if ((uint32_t)c->x[10] == 0) { goto L_1885d98; }
    g_ld64_r(c, 13, 0x25fca98u);
    c->x[13] = (uint64_t)(c->x[13] + (c->x[10] << 2));
    g_ldst_s(c, 0x1fc19adu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x2u);
    g_addsub_is(c, 0x229bfu);
    if (COND_HI(c)) { goto L_1885da8; }
    c->x[14] = 0x1d2db70ull;
    g_ldst_x(c, 0x7335cdu);
    goto L_1885dac;
L_1885d98:;
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_1885dc8; }
    g_st32_u(c, 0x109u);
    return;
L_1885da8:;
    c->x[13] = (uint32_t)(0xffffffffu);
L_1885dac:;
    c->x[14] = 0x1d2db70ull;
    g_ldst_x(c, 0x7331ccu);
    g_addsub_rs(c, 0x131bfu);
    if (COND_LE(c)) { goto L_1885dc8; }
    g_st32_u(c, 0x109u);
    return;
L_1885dc8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_st32_u(c, 0x169u);
    g_ld64_r(c, 9, 0x25fca98u);
    g_ldst_x(c, 0x592920u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_1885de4(Cpu *c) {
    FN_ENTER(0x1885de4ull);
L_1885de4:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] - 0x2u);
    g_addsub_is(c, 0x2495fu);
    if (COND_CC(c)) { goto L_1885e04; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x109u);
    return;
L_1885e04:;
    g_ld64_r(c, 10, 0x25fca90u);
    g_ld32_u(c, 0x14bu);
    g_addsub_is(c, 0x97fu);
    if (COND_LE(c)) { goto L_1885e3c; }
    g_ld64_r(c, 12, 0x25fca98u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_ldst_x(c, 0x732d8cu);
    g_addsub_rs(c, 0x1019fu);
    if (COND_NE(c)) { goto L_1885e44; }
    g_st32_u(c, 0x14bu);
    g_st32_u(c, 0x11fu);
    return;
L_1885e3c:;
    g_st32_u(c, 0x109u);
    return;
L_1885e44:;
    g_st32_u(c, 0x109u);
    return;
}
void f_1885e4c(Cpu *c) {
    FN_ENTER(0x1885e4cull);
L_1885e4c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    if (c->x[20] == 0) { goto L_1885e8c; }
    c->x[30] = 0x1885e68ull; f_1885ea4(c);
    c->x[9] = (uint32_t)(0xd1b70000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1759u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[0] * (uint64_t)(uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 45) & 0x7ffffull);
    c->x[10] = (uint32_t)(0x2710u);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x15149u);
    goto L_1885e94;
L_1885e8c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
L_1885e94:;
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1885ea4(Cpu *c) {
    FN_ENTER(0x1885ea4ull);
L_1885ea4:;
    g_ld32_u(c, 0x9u);
    if ((uint32_t)c->x[9] == 0) { goto L_1885ef0; }
    c->x[8] = (uint32_t)(0x18f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x79a0u);
    c->x[10] = (uint32_t)(0xe46cu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_1885ed8; }
    c->x[10] = (uint32_t)(0xe437u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1885ef8; }
    g_ld64_r(c, 9, 0x25fcaa0u);
    goto L_1885ee0;
L_1885ed8:;
    g_ld64_r(c, 9, 0x25fcaa8u);
L_1885ee0:;
    g_ld32_u(c, 0x129u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x2500u);
    return;
L_1885ef0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1885ef8:;
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc01u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1885f10; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    return;
L_1885f10:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1885f24; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    return;
L_1885f24:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x3u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1885f38; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    return;
L_1885f38:;
    c->x[11] = (uint32_t)(0x2c03u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1885f4c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    return;
L_1885f4c:;
    c->x[11] = (uint32_t)(0x6c05u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1885f60; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x5u);
    return;
L_1885f60:;
    c->x[11] = (uint32_t)(0xc406u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1885f74; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x6u);
    return;
L_1885f74:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x6u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1885f88; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    return;
L_1885f88:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x7u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1885f9c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    return;
L_1885f9c:;
    c->x[11] = (uint32_t)(0x2c09u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1885fb0; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x9u);
    return;
L_1885fb0:;
    c->x[11] = (uint32_t)(0x2c0au);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1885fc4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0xau);
    return;
L_1885fc4:;
    g_addsub_is(c, 0x181693fu);
    if (COND_NE(c)) { goto L_1885fd4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0xbu);
    return;
L_1885fd4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0xbu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1885fe8; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0xcu);
    return;
L_1885fe8:;
    c->x[11] = (uint32_t)(0x4c0du);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1885ffc; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0xdu);
    return;
L_1885ffc:;
    c->x[11] = (uint32_t)(0x6c0eu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886010; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0xeu);
    return;
L_1886010:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0xeu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886024; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0xfu);
    return;
L_1886024:;
    g_addsub_is(c, 0x182093fu);
    if (COND_NE(c)) { goto L_1886034; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    return;
L_1886034:;
    c->x[11] = (uint32_t)(0x4c11u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886048; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x11u);
    return;
L_1886048:;
    c->x[11] = (uint32_t)(0x2c12u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_188605c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x12u);
    return;
L_188605c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x12u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886070; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x13u);
    return;
L_1886070:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x13u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886084; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x65u);
    return;
L_1886084:;
    c->x[11] = (uint32_t)(0x6434u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886098; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0xc9u);
    return;
L_1886098:;
    g_addsub_is(c, 0x186a93fu);
    if (COND_NE(c)) { goto L_18860a8; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0xcau);
    return;
L_18860a8:;
    c->x[11] = (uint32_t)(0x6436u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18860bc; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0xcbu);
    return;
L_18860bc:;
    c->x[11] = (uint32_t)(0x2c15u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18860d0; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x12du);
    return;
L_18860d0:;
    g_addsub_is(c, 0x182c93fu);
    if (COND_NE(c)) { goto L_18860e0; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x12eu);
    return;
L_18860e0:;
    c->x[11] = (uint32_t)(0x2c17u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18860f4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x12fu);
    return;
L_18860f4:;
    c->x[11] = (uint32_t)(0x2c18u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886108; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x130u);
    return;
L_1886108:;
    c->x[11] = (uint32_t)(0x6c19u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_188611c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x131u);
    return;
L_188611c:;
    c->x[11] = (uint32_t)(0x6c1bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886130; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x134u);
    return;
L_1886130:;
    c->x[11] = (uint32_t)(0x6c1cu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886144; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x135u);
    return;
L_1886144:;
    c->x[11] = (uint32_t)(0x6c1du);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886158; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x136u);
    return;
L_1886158:;
    c->x[11] = (uint32_t)(0x641eu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_188616c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x137u);
    return;
L_188616c:;
    c->x[11] = (uint32_t)(0x641fu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886180; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x138u);
    return;
L_1886180:;
    c->x[11] = (uint32_t)(0xc420u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886194; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x139u);
    return;
L_1886194:;
    c->x[11] = (uint32_t)(0xc421u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18861a8; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x13au);
    return;
L_18861a8:;
    c->x[11] = (uint32_t)(0x6422u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18861bc; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x13bu);
    return;
L_18861bc:;
    g_addsub_is(c, 0x184693fu);
    if (COND_NE(c)) { goto L_18861cc; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x191u);
    return;
L_18861cc:;
    g_addsub_is(c, 0x184893fu);
    if (COND_NE(c)) { goto L_18861dc; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x192u);
    return;
L_18861dc:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x24u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18861f0; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x193u);
    return;
L_18861f0:;
    c->x[11] = (uint32_t)(0x2c26u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886204; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x194u);
    return;
L_1886204:;
    g_addsub_is(c, 0x184e93fu);
    if (COND_NE(c)) { goto L_1886214; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x195u);
    return;
L_1886214:;
    c->x[11] = (uint32_t)(0x6838u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886228; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1f5u);
    return;
L_1886228:;
    c->x[11] = (uint32_t)(0x6439u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_188623c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1f6u);
    return;
L_188623c:;
    g_addsub_is(c, 0x187493fu);
    if (COND_NE(c)) { goto L_188624c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1f7u);
    return;
L_188624c:;
    g_addsub_is(c, 0x187693fu);
    if (COND_NE(c)) { goto L_188625c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1f8u);
    return;
L_188625c:;
    c->x[11] = (uint32_t)(0x6c3du);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886270; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1fau);
    return;
L_1886270:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x3du);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886284; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1fbu);
    return;
L_1886284:;
    c->x[11] = (uint32_t)(0x643fu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886298; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1feu);
    return;
L_1886298:;
    c->x[11] = (uint32_t)(0x6c40u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18862ac; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1ffu);
    return;
L_18862ac:;
    c->x[11] = (uint32_t)(0x6c41u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18862c0; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x200u);
    return;
L_18862c0:;
    c->x[11] = (uint32_t)(0x6442u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18862d4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x201u);
    return;
L_18862d4:;
    c->x[11] = (uint32_t)(0x6445u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18862e8; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x202u);
    return;
L_18862e8:;
    c->x[11] = (uint32_t)(0x6443u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18862fc; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x203u);
    return;
L_18862fc:;
    c->x[11] = (uint32_t)(0x6444u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886310; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x204u);
    return;
L_1886310:;
    c->x[11] = (uint32_t)(0x6846u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886324; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x205u);
    return;
L_1886324:;
    c->x[11] = (uint32_t)(0x6847u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886338; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x206u);
    return;
L_1886338:;
    c->x[11] = (uint32_t)(0x6848u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_188634c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x207u);
    return;
L_188634c:;
    c->x[11] = (uint32_t)(0x6849u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886360; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x208u);
    return;
L_1886360:;
    c->x[11] = (uint32_t)(0x644au);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886374; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x209u);
    return;
L_1886374:;
    c->x[11] = (uint32_t)(0x6c4bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886388; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x21du);
    return;
L_1886388:;
    c->x[11] = (uint32_t)(0x6c4cu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_188639c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x21eu);
    return;
L_188639c:;
    c->x[11] = (uint32_t)(0x6c4du);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18863b0; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x21fu);
    return;
L_18863b0:;
    c->x[11] = (uint32_t)(0x6c4eu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18863c4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x220u);
    return;
L_18863c4:;
    c->x[11] = (uint32_t)(0x6c51u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18863d8; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x221u);
    return;
L_18863d8:;
    c->x[11] = (uint32_t)(0x6c52u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18863ec; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x222u);
    return;
L_18863ec:;
    c->x[11] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886400; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x223u);
    return;
L_1886400:;
    c->x[11] = (uint32_t)(0x6c53u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886414; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x224u);
    return;
L_1886414:;
    c->x[11] = (uint32_t)(0x6c54u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886428; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x225u);
    return;
L_1886428:;
    c->x[11] = (uint32_t)(0x6c55u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_188643c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x226u);
    return;
L_188643c:;
    c->x[11] = (uint32_t)(0x8c56u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886450; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x227u);
    return;
L_1886450:;
    c->x[11] = (uint32_t)(0x6c57u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886464; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x228u);
    return;
L_1886464:;
    c->x[11] = (uint32_t)(0x6c58u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886478; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x229u);
    return;
L_1886478:;
    c->x[11] = (uint32_t)(0x6c59u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_188648c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x22au);
    return;
L_188648c:;
    c->x[11] = (uint32_t)(0x6c5bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18864a0; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x22bu);
    return;
L_18864a0:;
    c->x[11] = (uint32_t)(0xa44fu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18864b4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x231u);
    return;
L_18864b4:;
    c->x[11] = (uint32_t)(0xac5au);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18864c8; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x232u);
    return;
L_18864c8:;
    c->x[11] = (uint32_t)(0x6c5fu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18864dc; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x23bu);
    return;
L_18864dc:;
    c->x[11] = (uint32_t)(0x6c60u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18864f0; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x23cu);
    return;
L_18864f0:;
    c->x[11] = (uint32_t)(0x6c61u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886504; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x23du);
    return;
L_1886504:;
    c->x[11] = (uint32_t)(0x6c62u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886518; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x23eu);
    return;
L_1886518:;
    c->x[11] = (uint32_t)(0x6c63u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_188652c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x23fu);
    return;
L_188652c:;
    c->x[11] = (uint32_t)(0x6c66u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886540; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x240u);
    return;
L_1886540:;
    c->x[11] = (uint32_t)(0x2c64u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886554; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x241u);
    return;
L_1886554:;
    c->x[11] = (uint32_t)(0x6c65u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886568; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x242u);
    return;
L_1886568:;
    c->x[11] = (uint32_t)(0x6467u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_188657c; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x247u);
    return;
L_188657c:;
    c->x[11] = (uint32_t)(0x646au);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_1886590; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x248u);
    return;
L_1886590:;
    c->x[11] = (uint32_t)(0x6468u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18865a4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x249u);
    return;
L_18865a4:;
    c->x[11] = (uint32_t)(0x6469u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18865b8; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x24au);
    return;
L_18865b8:;
    c->x[11] = (uint32_t)(0x4c2cu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18865cc; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x25au);
    return;
L_18865cc:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x31u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_18865e0; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x25eu);
    return;
L_18865e0:;
    c->x[10] = (uint32_t)(0x4c5eu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_18865f4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x321u);
    return;
L_18865f4:;
    c->x[10] = (uint32_t)(0xec6bu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1886608; }
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x3e9u);
    return;
L_1886608:;
    c->x[11] = (uint32_t)(0xac6du);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x3ebu);
    g_addsub_rs(c, 0x12d3fu);
    g_csel(c, 0x2140u);
    return;
}
void f_188661c(Cpu *c) {
    FN_ENTER(0x188661cull);
L_188661c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fcab0u);
    g_ld64_r(c, 9, 0x25fc9f8u);
    g_ld64_r(c, 10, 0x25fcab8u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x54feau);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14e68u);
    c->x[8] = (uint64_t)(0x1cf1000ull);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x843108u);
    g_mov64(c, 0x55u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x20274u);
    g_stp64_d(c, 0x57d09u);
    c->x[30] = 0x1886678ull; f_18817f0(c);
    g_mov64(c, 0x3u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[7] = (uint32_t)(0x5000u);
    g_addi64(c, 0x103e1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3e8u);
    c->x[6] = (uint32_t)(0u | 0x7fffffffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18866a4ull; f_1900948(c);
    g_addi64(c, 0x120260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x8e75u);
    c->x[30] = 0x18866b4ull; f_1900e08(c);
    g_addi64(c, 0x170260u);
    g_st8_u(c, 0x5a27fu);
    g_stp64_d(c, 0x5f4fffu);
    c->x[30] = 0x18866c4ull; f_18873c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x18e68u);
    g_ld64_r(c, 8, 0x25fcac0u);
    g_ld32_u(c, 0x100u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); }
    if (c->x[0] == 0) { goto L_18866e8; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    goto L_18866ec;
L_18866e8:;
    c->x[0] = (uint64_t)rt_current_core(c);
L_18866ec:;
    g_st32_u(c, 0x13e0u);
    g_ld32_u(c, 0x13e8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x188670cull; f_19015e0(c);
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x188671cu);
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_st32_u(c, 0x18e68u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1886738(Cpu *c) {
    FN_ENTER(0x1886738ull);
L_1886738:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x8eb3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x1886764ull; f_1886a4c(c);
    g_ld8_u(c, 0x5a2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_188681c; }
    g_addi64(c, 0x1702b6u);
    g_addi64(c, 0x1202b7u);
L_1886774:;
    g_ld32_u(c, 0x18aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18867dc; }
    g_ld64_u(c, 0xc6a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_188679c; }
    g_ld64_u(c, 0xbea9u);
    if (c->x[9] == 0) { goto L_188679c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[24] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    goto L_18867a0;
L_188679c:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_18867a0:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18867acull; f_1885714(c);
    g_ld64_u(c, 0xb08u);
    g_ld64_u(c, 0x7e9u);
    c->x[25] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18867bcull; f_1885738(c);
    g_addsub_is(c, 0x2f3fu);
    if (COND_LT(c)) { goto L_18867f8; }
    g_ld64_u(c, 0x8ea0u);
    c->x[30] = 0x18867ccull; f_1886a50(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x18867d8ull; f_1900ec0(c);
    goto L_18867ec;
L_18867dc:;
    g_ld64_u(c, 0x8ea0u);
    c->x[30] = 0x18867e4ull; f_1886a50(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18867ecull; f_1900eb8(c);
L_18867ec:;
    g_ld64_u(c, 0x8ea0u);
    c->x[30] = 0x18867f4ull; f_1886a4c(c);
    goto L_1886814;
L_18867f8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1886800ull; f_18874dc(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188680cull; f_188726c(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1886814ull; f_1900ef4(c);
L_1886814:;
    g_ld8_u(c, 0x5a2a8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_1886774; }
L_188681c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1886830u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1886838ull; f_1886a50(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1886850(Cpu *c) {
    FN_ENTER(0x1886850ull);
L_1886850:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x120274u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x5a268u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1886874ull; f_1900eec(c);
    g_ldst_s(c, 0x20de68u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1886884u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188688cull; f_1900e48(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_190099c(c));
}
void f_188689c(Cpu *c) {
    FN_ENTER(0x188689cull);
L_188689c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xc2aau);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1702b3u);
    g_addi64(c, 0x1782b6u);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_EQ(c)) { goto L_18868fc; }
    g_lds_u(c, 0x1818ea8u);
    g_ld64_u(c, 0xa8cu);
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(c->x[22] - c->x[8]);
L_18868dc:;
    g_ld64_u(c, 0x94du);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_LS(c)) { goto L_1886918; }
    c->x[10] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x54au);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18868dc; }
L_18868fc:;
    g_addi64(c, 0x1202a0u);
    c->x[30] = 0x1886904ull; f_1900eec(c);
    g_lds_u(c, 0x1818ea8u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[20]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    goto L_1886924;
L_1886918:;
    c->x[1] = (uint64_t)(c->x[8] + c->x[10]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[20]);
    g_mov64(c, 0x260u);
L_1886924:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18873d8(c));
}
void f_1886934(Cpu *c) {
    FN_ENTER(0x1886934ull);
L_1886934:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_lds_u(c, 0x1818ea8u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x1702b4u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[30] = 0x1886960ull; f_1887448(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1886980; }
    g_lds_u(c, 0x1818ea8u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[19]);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1887424(c));
L_1886980:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1886990(Cpu *c) {
    FN_ENTER(0x1886990ull);
L_1886990:;
    g_ld64_u(c, 0x408u);
    if (c->x[8] == 0) { goto L_18869bc; }
    g_ldp64_d(c, 0x50143u);
    c->x[9] = (uint64_t)(c->x[10] & 0x1ull);
    c->x[11] = (uint64_t)(c->x[9] | c->x[3]);
    if (c->x[11] == 0) { goto L_18869bc; }
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)c->x[10] >> 1));
    if (c->x[9] == 0) { goto L_18869b8; }
    g_ld64_u(c, 0x8u);
    g_ldst_x(c, 0x1b8d03u);
L_18869b8:;
    TAIL_CALL(rt_br(c, 3));
L_18869bc:;
    return;
}
void f_18869c0(Cpu *c) {
    FN_ENTER(0x18869c0ull);
L_18869c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x408u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18869ecull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_1886a14; }
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xc08u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x808u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x55929u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x10109u);
L_1886a14:;
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1886a20(Cpu *c) {
    FN_ENTER(0x1886a20ull);
L_1886a20:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = rt_ticks();
    c->x[8] = (uint64_t)(0x2e81000ull);
    g_st64_u(c, 0x32100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1886a3c(Cpu *c) {
    FN_ENTER(0x1886a3cull);
L_1886a3c:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_1994038(c));
}
void f_1886a48(Cpu *c) {
    FN_ENTER(0x1886a48ull);
L_1886a48:;
    TAIL_CALL(f_19940c8(c));
}
void f_1886a4c(Cpu *c) {
    FN_ENTER(0x1886a4cull);
L_1886a4c:;
    TAIL_CALL(f_1994048(c));
}
void f_1886a50(Cpu *c) {
    FN_ENTER(0x1886a50ull);
L_1886a50:;
    TAIL_CALL(f_1994058(c));
}
void f_1886a54(Cpu *c) {
    FN_ENTER(0x1886a54ull);
L_1886a54:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_1886a5c(Cpu *c) {
    FN_ENTER(0x1886a5cull);
L_1886a5c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    if (c->x[1] == 0) { goto L_1886ae8; }
    if ((uint32_t)c->x[21] == 0) { goto L_1886ae8; }
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x261u);
    g_addsub_is(c, 0x82abfu);
    if (COND_CC(c)) { goto L_1886af0; }
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x1886aa4u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x1886abcu);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x1886ad0u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1886ae0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_1886b00;
L_1886ae8:;
    g_st64_u(c, 0x27fu);
    goto L_1886c70;
L_1886af0:;
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_1886b00:;
    c->x[8] = (uint32_t)(0u | 0x40u);
    c->x[2] = (uint64_t)(c->x[8] - c->x[22]);
    g_addsub_is(c, 0xc5fu);
    if (COND_LE(c)) { goto L_1886b20; }
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
L_1886b20:;
    g_ld32_u(c, 0x3eau);
    c->x[8] = (uint32_t)(0x36360000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3636u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    g_st32_u(c, 0xa69u);
    c->x[9] = (uint32_t)(0x5c5c0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5c5cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x4a6au);
    g_ld32_u(c, 0x7eau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0xe6bu);
    g_st32_u(c, 0x4e6au);
    g_ld32_u(c, 0xbeau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x126bu);
    g_st32_u(c, 0x526au);
    g_ld32_u(c, 0xfeau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x166bu);
    g_st32_u(c, 0x566au);
    g_ld32_u(c, 0x13eau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x1a6bu);
    g_st32_u(c, 0x5a6au);
    g_ld32_u(c, 0x17eau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x1e6bu);
    g_st32_u(c, 0x5e6au);
    g_ld32_u(c, 0x1beau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x226bu);
    g_st32_u(c, 0x626au);
    g_ld32_u(c, 0x1feau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x266bu);
    g_st32_u(c, 0x666au);
    g_ld32_u(c, 0x23eau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x2a6bu);
    g_st32_u(c, 0x6a6au);
    g_ld32_u(c, 0x27eau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x2e6bu);
    g_st32_u(c, 0x6e6au);
    g_ld32_u(c, 0x2beau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x326bu);
    g_st32_u(c, 0x726au);
    g_ld32_u(c, 0x2feau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x366bu);
    g_st32_u(c, 0x766au);
    g_ld32_u(c, 0x33eau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x3a6bu);
    g_st32_u(c, 0x7a6au);
    g_ld32_u(c, 0x37eau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x3e6bu);
    g_st32_u(c, 0x7e6au);
    g_ld32_u(c, 0x3beau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x426bu);
    g_st32_u(c, 0x826au);
    g_ld32_u(c, 0x3feau);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    g_st32_u(c, 0x4668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_st32_u(c, 0x8668u);
L_1886c70:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1886c84(Cpu *c) {
    FN_ENTER(0x1886c84ull);
L_1886c84:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_1886d60; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1886cbcu);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x85c20u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x1886cd4u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x1886cecu);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x1886d00u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1886d10u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x485c20u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x1886d28u);
    g_ld64_u(c, 0x295u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x32116u);
    rt_blr(c, 8, 0x1886d3cu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1886d4cu);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x1886d60u);
L_1886d60:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1886d74(Cpu *c) {
    FN_ENTER(0x1886d74ull);
L_1886d74:;
    g_st32_u(c, 0x1fu);
    g_st16_u(c, 0x81fu);
    return;
}
void f_1886d80(Cpu *c) {
    FN_ENTER(0x1886d80ull);
L_1886d80:;
    g_st32_u(c, 0x1u);
    g_st16_u(c, 0x802u);
    return;
}
void f_1886d8c(Cpu *c) {
    FN_ENTER(0x1886d8cull);
L_1886d8c:;
    g_ld32_u(c, 0x28u);
    g_st32_u(c, 0x8u);
    g_ld16_u(c, 0x828u);
    g_st16_u(c, 0x808u);
    return;
}
void f_1886da0(Cpu *c) {
    FN_ENTER(0x1886da0ull);
L_1886da0:;
    g_ld32_u(c, 0x28u);
    g_st32_u(c, 0x8u);
    g_ld16_u(c, 0x828u);
    g_st16_u(c, 0x808u);
    return;
}
void f_1886db4(Cpu *c) {
    FN_ENTER(0x1886db4ull);
L_1886db4:;
    return;
}
void f_1886db8(Cpu *c) {
    FN_ENTER(0x1886db8ull);
L_1886db8:;
    g_ld32_u(c, 0x8u);
    g_ld16_u(c, 0x800u);
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0xffffffffull) | (ROR64(c->x[8], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    return;
}
void f_1886dc8(Cpu *c) {
    FN_ENTER(0x1886dc8ull);
L_1886dc8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_ld32_u(c, 0x15u);
    g_ld16_u(c, 0x814u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1886df4u);
    g_mov64(c, 0x260u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[1] = (uint64_t)(0x1cf1000ull);
    g_ldp64_d(c, 0x97fddu);
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[21], 24) & 0xffu);
    g_ldp64_d(c, 0x57e74u);
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[21], 16) & 0xffu);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[21], 8) & 0xffu);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    g_addi64(c, 0x85b021u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1885678(c));
}
void f_1886e24(Cpu *c) {
    FN_ENTER(0x1886e24ull);
L_1886e24:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[22] == 0) { goto L_1886e5c; }
    if (c->x[20] == 0) { goto L_1886e5c; }
    g_addsub_is(c, 0xa87fu);
    if (COND_HI(c)) { goto L_1886e64; }
L_1886e5c:;
    g_st32_u(c, 0x268u);
    goto L_1886e88;
L_1886e64:;
    g_ld32_u(c, 0x2a1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1886e70ull; f_1885980(c);
    g_ld16_u(c, 0xaa1u);
    g_addi64(c, 0x42c0u);
    c->x[30] = 0x1886e7cull; f_18859c4(c);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
L_1886e88:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1886e98(Cpu *c) {
    FN_ENTER(0x1886e98ull);
L_1886e98:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if (c->x[21] == 0) { goto L_1886ed8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1886ec0ull; f_18859a0(c);
    g_st32_u(c, 0x280u);
    g_addi64(c, 0x42a0u);
    c->x[30] = 0x1886eccull; f_18859d4(c);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0xa80u);
    goto L_1886ee0;
L_1886ed8:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
L_1886ee0:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1886ef4(Cpu *c) {
    FN_ENTER(0x1886ef4ull);
L_1886ef4:;
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1886f0c; }
    g_ld16_u(c, 0x808u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
L_1886f0c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1886f14(Cpu *c) {
    FN_ENTER(0x1886f14ull);
L_1886f14:;
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_1886f24(Cpu *c) {
    FN_ENTER(0x1886f24ull);
L_1886f24:;
    g_ld32_u(c, 0x8u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_addsub_is(c, 0x1493fu);
    if (COND_EQ(c)) { goto L_1886f64; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_addsub_is(c, 0x15893fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xf0u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], 0x10u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_1886f64; }
    g_addsub_is(c, 0x18093fu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x15091fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    return;
L_1886f64:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1886f6c(Cpu *c) {
    FN_ENTER(0x1886f6cull);
L_1886f6c:;
    return;
}
void f_1886f70(Cpu *c) {
    FN_ENTER(0x1886f70ull);
L_1886f70:;
    g_ld64_r(c, 8, 0x25fcac8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_st32_u(c, 0x81fu);
    g_st32_u(c, 0xc1fu);
    g_stp64_d(c, 0x503ffu);
    g_st64_u(c, 0x101fu);
    return;
}
void f_1886f94(Cpu *c) {
    FN_ENTER(0x1886f94ull);
L_1886f94:;
    return;
}
void f_1886f98(Cpu *c) {
    FN_ENTER(0x1886f98ull);
L_1886f98:;
    TAIL_CALL(f_18819e4(c));
}
void f_1886f9c(Cpu *c) {
    FN_ENTER(0x1886f9cull);
L_1886f9c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fb1b0u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x58114u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1886fc8ull; f_1886a4c(c);
    g_ld32_u(c, 0xa68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_1886fe4; }
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1886fe4ull; f_1881e68(c);
L_1886fe4:;
    g_st32_u(c, 0xe7fu);
    g_st64_u(c, 0xa7fu);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xa7fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1886a50(c));
}
void f_1887004(Cpu *c) {
    FN_ENTER(0x1887004ull);
L_1887004:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 22, 0x25fb1b0u);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x58113u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1887034ull; f_1886a4c(c);
    g_ld32_u(c, 0xa88u);
    if ((uint32_t)c->x[8] != 0) { goto L_1887068; }
    (void)(logic32(c, (uint32_t)c->x[21] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0x5u);
    g_csel(c, 0xa128u);
    g_addi64(c, 0x10280u);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x1887058ull; f_1885714(c);
    g_ld64_u(c, 0x2c0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1887068ull; f_1881de4(c);
L_1887068:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1886a50(c));
}
void f_188707c(Cpu *c) {
    FN_ENTER(0x188707cull);
L_188707c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 22, 0x25fb1b0u);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x58113u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x18870acull; f_1886a4c(c);
    g_ld32_u(c, 0xa88u);
    g_addsub_is(c, 0xe91fu);
    if (COND_NE(c)) { goto L_18870e4; }
    (void)(logic32(c, (uint32_t)c->x[21] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0x5u);
    g_csel(c, 0xa128u);
    g_addi64(c, 0x10280u);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x18870d4ull; f_1885714(c);
    g_ld64_u(c, 0x2c0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18870e4ull; f_1881de4(c);
L_18870e4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1886a50(c));
}
void f_18870f8(Cpu *c) {
    FN_ENTER(0x18870f8ull);
L_18870f8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x58113u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1887120ull; f_1886a4c(c);
    g_lds_u(c, 0x1800a88u);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_188713c; }
    c->x[9] = 0x1d2dcf0ull;
    g_ldst_x(c, 0x5b2134u);
    goto L_1887140;
L_188713c:;
    c->x[20] = (uint32_t)(0u | 0u);
L_1887140:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1887148ull; f_1886a50(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1887158(Cpu *c) {
    FN_ENTER(0x1887158ull);
L_1887158:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x58114u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1887180ull; f_1886a4c(c);
    g_ld32_u(c, 0xa68u);
    g_addsub_is(c, 0x1291fu);
    c->x[8] = (uint64_t)(c->x[8] & 0x1ffull);
    c->x[10] = (uint32_t)(0u | 0xfeu);
    g_csel(c, 0x217fe9u);
    g_mov64(c, 0x280u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[8] & 31));
    c->x[19] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x18871a4ull; f_1886a50(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18871b4(Cpu *c) {
    FN_ENTER(0x18871b4ull);
L_18871b4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x58114u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18871dcull; f_1886a4c(c);
    g_ld32_u(c, 0xa68u);
    g_addsub_is(c, 0x1291fu);
    c->x[8] = (uint64_t)(c->x[8] & 0x1ffull);
    c->x[10] = (uint32_t)(0u | 0xeu);
    g_csel(c, 0x217fe9u);
    g_mov64(c, 0x280u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[8] & 31));
    c->x[19] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x1887200ull; f_1886a50(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1887210(Cpu *c) {
    FN_ENTER(0x1887210ull);
L_1887210:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x58114u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1887238ull; f_1886a4c(c);
    g_ld32_u(c, 0xa68u);
    g_addsub_is(c, 0x1291fu);
    c->x[8] = (uint64_t)(c->x[8] & 0x1ffull);
    c->x[10] = (uint32_t)(0u | 0x70u);
    g_csel(c, 0x217fe9u);
    g_mov64(c, 0x280u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[8] & 31));
    c->x[19] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[30] = 0x188725cull; f_1886a50(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_188726c(Cpu *c) {
    FN_ENTER(0x188726cull);
L_188726c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_mov64(c, 0x13u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    g_ld64_u(c, 0xdaf7u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0xa128u);
    g_st32_u(c, 0xa68u);
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x58116u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18872b4ull; f_1886a50(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18872c4u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18872d0ull; f_1886a4c(c);
    g_ld32_u(c, 0xe68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xe68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_18873b4; }
    c->x[9] = (uint64_t)(0x1d2d000ull);
    c->x[8] = (uint64_t)(c->x[21] & 0xffull);
    g_addi64(c, 0xca4129u);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1887300u: goto L_1887300; case 0x1887324u: goto L_1887324; case 0x188732cu: goto L_188732c; case 0x1887334u: goto L_1887334; case 0x1887368u: goto L_1887368; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1887300:;
    g_addi64(c, 0x10260u);
    c->x[30] = 0x1887308ull; f_1885714(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    g_addsub_is(c, 0xe91fu);
    if (COND_EQ(c)) { goto L_188738c; }
    g_addsub_is(c, 0xc91fu);
    if (COND_NE(c)) { goto L_1887390; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_1887390;
L_1887324:;
    c->x[8] = (uint32_t)(0u | 0x8u);
    goto L_18873b0;
L_188732c:;
    c->x[8] = (uint32_t)(0u | 0x7u);
    goto L_18873b0;
L_1887334:;
    g_addi64(c, 0x10260u);
    c->x[30] = 0x188733cull; f_1885714(c);
    c->x[30] = 0x1887340ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa6au);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 16) & 0xffffull);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x2e0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1887364ull; f_1881de4(c);
    goto L_188737c;
L_1887368:;
    g_addi64(c, 0x10260u);
    c->x[30] = 0x1887370ull; f_1885714(c);
    g_ld64_u(c, 0x2e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188737cull; f_1881e50(c);
L_188737c:;
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    goto L_18873ac;
L_188738c:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1887390:;
    g_ld64_u(c, 0x2e0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18873a0ull; f_1881de4(c);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0x5u);
L_18873ac:;
    g_csel(c, 0xa128u);
L_18873b0:;
    g_st32_u(c, 0xa68u);
L_18873b4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18873c8(Cpu *c) {
    FN_ENTER(0x18873c8ull);
L_18873c8:;
    g_addi64(c, 0x8008u);
    g_stp64_d(c, 0x30108u);
    g_st32_u(c, 0x181fu);
    return;
}
void f_18873d8(Cpu *c) {
    FN_ENTER(0x18873d8ull);
L_18873d8:;
    g_ld64_u(c, 0x28u);
    g_stp64_d(c, 0x10828u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x502u);
    g_st64_u(c, 0x22u);
    g_ld32_u(c, 0x1808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1808u);
    return;
}
void f_18873fc(Cpu *c) {
    FN_ENTER(0x18873fcull);
L_18873fc:;
    g_st64_u(c, 0x41u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x448u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x102u);
    g_st64_u(c, 0x422u);
    g_ld32_u(c, 0x1808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1808u);
    return;
}
void f_1887424(Cpu *c) {
    FN_ENTER(0x1887424ull);
L_1887424:;
    g_ldp64_d(c, 0x10528u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x429u);
    g_st64_u(c, 0x128u);
    g_stp64_d(c, 0x107ffu);
    g_ld32_u(c, 0x1808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x1808u);
    return;
}
void f_1887448(Cpu *c) {
    FN_ENTER(0x1887448ull);
L_1887448:;
    g_ld64_u(c, 0x28u);
    if (c->x[8] == 0) { goto L_1887484; }
    g_ld64_u(c, 0x428u);
    if (c->x[8] == 0) { goto L_188748c; }
    g_ld64_u(c, 0x809u);
    g_addi64(c, 0x8008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_1887494; }
L_1887468:;
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_188749c; }
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1887468; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1887484:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_188748c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1887494:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_188749c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18874a4(Cpu *c) {
    FN_ENTER(0x18874a4ull);
L_18874a4:;
    g_mov64(c, 0x8u);
    g_ld32_u(c, 0x1909u);
    if ((uint32_t)c->x[9] == 0) { goto L_18874d4; }
    g_ld64_u(c, 0x900u);
    g_ldp64_d(c, 0x1016au);
    g_st64_u(c, 0x54bu);
    g_ld64_u(c, 0x40bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st64_u(c, 0x16au);
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0x1909u);
    return;
L_18874d4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18874dc(Cpu *c) {
    FN_ENTER(0x18874dcull);
L_18874dc:;
    g_mov64(c, 0x8u);
    g_ld32_u(c, 0x1909u);
    if ((uint32_t)c->x[9] == 0) { goto L_188750c; }
    g_ld64_u(c, 0x500u);
    g_ldp64_d(c, 0x1016au);
    g_st64_u(c, 0x54bu);
    g_ld64_u(c, 0x40bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st64_u(c, 0x16au);
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0x1909u);
    return;
L_188750c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1887514(Cpu *c) {
    FN_ENTER(0x1887514ull);
L_1887514:;
    g_ldp32_d(c, 0x5014bu);
    c->x[12] = (uint64_t)(0x1d2d000ull);
    g_ldp32_d(c, 0x90109u);
    c->x[17] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xd1418cu);
    g_addi64(c, 0x1c012u);
    c->x[16] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_188753c:;
    c->x[3] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[13]);
    c->x[4] = (uint32_t)((uint32_t)c->x[16] & (uint32_t)~(uint32_t)c->x[13]);
    c->x[2] = (uint64_t)(c->x[18] + c->x[17]);
    c->x[3] = (uint32_t)((uint32_t)c->x[4] | (uint32_t)c->x[3]);
    c->x[15] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[15]);
    c->x[1] = (uint64_t)(c->x[12] + c->x[17]);
    g_ldp32_d(c, 0x10883u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[3]);
    g_ldp32_d(c, 0x104a3u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[3]);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] >> 25) | ((uint32_t)(uint32_t)c->x[15] << 7));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[13]);
    c->x[3] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[13]);
    c->x[6] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)~(uint32_t)c->x[15]);
    c->x[16] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[16]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[5]);
    c->x[3] = (uint32_t)((uint32_t)c->x[6] | (uint32_t)c->x[3]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[3]);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] >> 20) | ((uint32_t)(uint32_t)c->x[16] << 12));
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    c->x[3] = (uint32_t)((uint32_t)c->x[16] & (uint32_t)c->x[15]);
    c->x[4] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)~(uint32_t)c->x[16]);
    c->x[3] = (uint32_t)((uint32_t)c->x[4] | (uint32_t)c->x[3]);
    g_ldp32_d(c, 0x50844u);
    c->x[14] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[14]);
    g_ldp32_d(c, 0x50424u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[4]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[3]);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] >> 15) | ((uint32_t)(uint32_t)c->x[14] << 17));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[16]);
    c->x[3] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[16]);
    c->x[4] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)~(uint32_t)c->x[14]);
    c->x[13] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)((uint32_t)c->x[4] | (uint32_t)c->x[3]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[3]);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] >> 10) | ((uint32_t)(uint32_t)c->x[13] << 22));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[14]);
    g_addi64(c, 0x10231u);
    g_addsub_is(c, 0x80a3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188753c; }
    c->x[17] = (uint64_t)(0x1d2d000ull);
    c->x[18] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xe14231u);
L_18875ec:;
    c->x[2] = (uint64_t)(c->x[17] + c->x[18]);
    g_ldp32_d(c, 0x108a4u);
    g_addi64(c, 0x1c003u);
    g_ldst_x(c, 0x5b1064u);
    c->x[6] = (uint32_t)((uint32_t)c->x[16] & (uint32_t)c->x[13]);
    c->x[7] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)~(uint32_t)c->x[16]);
    c->x[6] = (uint32_t)((uint32_t)c->x[6] | (uint32_t)c->x[7]);
    c->x[1] = (uint64_t)(c->x[12] + c->x[18]);
    c->x[15] = (uint32_t)((uint32_t)c->x[6] + (uint32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[4]);
    g_ldp32_d(c, 0x2104c4u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[4]);
    g_ldst_x(c, 0x5b1464u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] >> 27) | ((uint32_t)(uint32_t)c->x[15] << 5));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[13]);
    c->x[5] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[14]);
    c->x[16] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[16]);
    g_ldp32_d(c, 0x50844u);
    c->x[7] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)~(uint32_t)c->x[14]);
    g_ldst_x(c, 0x5b1064u);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] | (uint32_t)c->x[7]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[6]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[5]);
    c->x[6] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)~(uint32_t)c->x[13]);
    g_ldst_x(c, 0x5b0862u);
    c->x[14] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[14]);
    g_ldp32_d(c, 0x250424u);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] >> 23) | ((uint32_t)(uint32_t)c->x[16] << 9));
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    c->x[5] = (uint32_t)((uint32_t)c->x[16] & (uint32_t)c->x[13]);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] | (uint32_t)c->x[6]);
    c->x[13] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[1]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[4]);
    c->x[4] = (uint32_t)((uint32_t)c->x[16] & (uint32_t)~(uint32_t)c->x[15]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[5]);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] >> 18) | ((uint32_t)(uint32_t)c->x[14] << 14));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[16]);
    c->x[3] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[15]);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] | (uint32_t)c->x[4]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[3]);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] >> 12) | ((uint32_t)(uint32_t)c->x[13] << 20));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[14]);
    g_addi64(c, 0x10252u);
    g_addsub_is(c, 0x80a5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18875ec; }
    c->x[18] = (uint64_t)(0ull | 0ull);
L_18876a8:;
    c->x[1] = (uint64_t)(c->x[17] + c->x[18]);
    g_ldp32_d(c, 0x210483u);
    g_addi64(c, 0x1c002u);
    g_ldst_x(c, 0x5b0c43u);
    c->x[6] = (uint32_t)((uint32_t)c->x[14] ^ (uint32_t)c->x[13]);
    c->x[7] = (uint32_t)((uint32_t)c->x[6] ^ (uint32_t)c->x[16]);
    c->x[5] = (uint64_t)(c->x[12] + c->x[18]);
    c->x[15] = (uint32_t)((uint32_t)c->x[7] + (uint32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[3]);
    g_addi64(c, 0x10252u);
    g_ldp32_d(c, 0x4114e3u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[3]);
    g_ldst_x(c, 0x5b1043u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] >> 28) | ((uint32_t)(uint32_t)c->x[15] << 4));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[13]);
    c->x[4] = (uint32_t)((uint32_t)c->x[6] ^ (uint32_t)c->x[15]);
    c->x[16] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[16]);
    g_ldp32_d(c, 0x250423u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[7]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[4]);
    c->x[4] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[13]);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] >> 21) | ((uint32_t)(uint32_t)c->x[16] << 11));
    g_ldst_x(c, 0x5b0c43u);
    c->x[14] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[14]);
    g_ldp32_d(c, 0x4514a3u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    g_ldst_x(c, 0x5b0441u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] ^ (uint32_t)c->x[16]);
    c->x[2] = (uint32_t)((uint32_t)c->x[16] ^ (uint32_t)c->x[15]);
    c->x[13] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[3]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[4]);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] >> 16) | ((uint32_t)(uint32_t)c->x[14] << 16));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[16]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] ^ (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[5]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[2]);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] >> 9) | ((uint32_t)(uint32_t)c->x[13] << 23));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[14]);
    g_addsub_is(c, 0x80a5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18876a8; }
    c->x[18] = (uint64_t)(0ull | 0ull);
L_1887750:;
    c->x[2] = (uint64_t)(c->x[17] + c->x[18]);
    g_ldp32_d(c, 0x4108a4u);
    g_addi64(c, 0x1c003u);
    g_ldst_x(c, 0x5b1064u);
    c->x[6] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)~(uint32_t)c->x[16]);
    c->x[6] = (uint32_t)((uint32_t)c->x[6] ^ (uint32_t)c->x[14]);
    c->x[1] = (uint64_t)(c->x[12] + c->x[18]);
    c->x[15] = (uint32_t)((uint32_t)c->x[6] + (uint32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[4]);
    g_addi64(c, 0x10252u);
    g_ldp32_d(c, 0x6104c4u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[4]);
    g_ldst_x(c, 0x5b1464u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] >> 26) | ((uint32_t)(uint32_t)c->x[15] << 6));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[13]);
    c->x[5] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)~(uint32_t)c->x[14]);
    c->x[16] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[16]);
    g_ldp32_d(c, 0x450844u);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] ^ (uint32_t)c->x[13]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[6]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[5]);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] >> 22) | ((uint32_t)(uint32_t)c->x[16] << 10));
    g_ldst_x(c, 0x5b1064u);
    c->x[14] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[14]);
    g_ldp32_d(c, 0x650424u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    c->x[5] = (uint32_t)((uint32_t)c->x[16] | (uint32_t)~(uint32_t)c->x[13]);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] ^ (uint32_t)c->x[15]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[4]);
    g_ldst_x(c, 0x5b0862u);
    c->x[13] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[1]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[5]);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] >> 17) | ((uint32_t)(uint32_t)c->x[14] << 15));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[16]);
    c->x[3] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)~(uint32_t)c->x[15]);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] ^ (uint32_t)c->x[16]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[3]);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] >> 11) | ((uint32_t)(uint32_t)c->x[13] << 21));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[14]);
    g_addsub_is(c, 0x80a5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1887750; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[15]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[13]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[14]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[16]);
    g_stp32_d(c, 0x5014bu);
    g_stp32_d(c, 0x90109u);
    return;
}
void f_1887814(Cpu *c) {
    FN_ENTER(0x1887814ull);
L_1887814:;
    c->x[8] = (uint32_t)(0x67450000u);
    c->x[9] = (uint32_t)(0xefcd0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2301u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xab89u);
    g_stp32_d(c, 0x50128u);
    c->x[8] = (uint32_t)(0x98ba0000u);
    c->x[9] = (uint32_t)(0x10320000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdcfeu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5476u);
    g_stp32_d(c, 0x90128u);
    g_st32_u(c, 0x181fu);
    return;
}
void f_1887844(Cpu *c) {
    FN_ENTER(0x1887844ull);
L_1887844:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x1a69u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[22]);
    g_st32_u(c, 0x1a69u);
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[23] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x15affu);
    if (COND_LS(c)) { goto L_1887898; }
    if ((uint32_t)c->x[22] == 0) { goto L_1887928; }
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x1c100u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    goto L_1887910;
L_1887898:;
    g_addi64(c, 0x1c274u);
    c->x[0] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8]);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18878bcu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[23]);
    c->x[21] = (uint64_t)(c->x[23] + c->x[21]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[22], 6) & 0x3ffffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_1887904; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x1117u);
L_18878d4:;
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x402b5u);
    rt_blr(c, 8, 0x18878f8u);
    g_addi64(c, 0x16f7u);
    g_addsub_is(c, 0x2effu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_18878d4; }
L_1887904:;
    c->x[2] = (uint32_t)((uint32_t)c->x[22] & 0x3fu);
    if ((uint32_t)c->x[2] == 0) { goto L_1887928; }
    g_mov64(c, 0x280u);
L_1887910:;
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(hle_memcpy(c));
L_1887928:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_188793c(Cpu *c) {
    FN_ENTER(0x188793cull);
L_188793c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x1a88u);
    c->x[21] = (uint32_t)(ROR32((uint32_t)c->x[8], 29) & 0xfffffff8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x33u);
    c->x[1] = 0x25dd538ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1887974u);
    g_ld32_u(c, 0x1a88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0xe85fu);
    if (COND_HI(c)) { goto L_18879b8; }
    g_addi64(c, 0x1c296u);
    c->x[0] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18879acu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint32_t)(0u | 0x38u);
    goto L_18879c4;
L_18879b8:;
    g_addsub_is(c, 0x10842u);
    if (COND_EQ(c)) { goto L_18879d0; }
    g_addi64(c, 0x1c296u);
L_18879c4:;
    c->x[0] = (uint64_t)(c->x[22] + c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
L_18879d0:;
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x540e95u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18879e4u);
    g_ld32_u(c, 0xa88u);
    g_st32_u(c, 0x268u);
    g_ld32_u(c, 0xe88u);
    g_st32_u(c, 0x668u);
    g_ld32_u(c, 0x1288u);
    g_st32_u(c, 0xa68u);
    g_ld32_u(c, 0x1688u);
    g_st32_u(c, 0xe68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1887a14(Cpu *c) {
    FN_ENTER(0x1887a14ull);
L_1887a14:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
}
void f_1887a1c(Cpu *c) {
    FN_ENTER(0x1887a1cull);
L_1887a1c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    return;
}
void f_1887a24(Cpu *c) {
    FN_ENTER(0x1887a24ull);
L_1887a24:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[22] == 0) { goto L_1887a5c; }
    if (c->x[20] == 0) { goto L_1887a5c; }
    g_addsub_is(c, 0x1e87fu);
    if (COND_HI(c)) { goto L_1887a64; }
L_1887a5c:;
    g_st32_u(c, 0x268u);
    goto L_1887b24;
L_1887a64:;
    g_ld8_u(c, 0x2a1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1887a70ull; f_18859e4(c);
    g_ld8_u(c, 0x6a1u);
    g_addi64(c, 0x12c0u);
    c->x[30] = 0x1887a7cull; f_18859e4(c);
    g_ld8_u(c, 0xaa1u);
    g_addi64(c, 0x22c0u);
    c->x[30] = 0x1887a88ull; f_18859e4(c);
    g_ld8_u(c, 0xea1u);
    g_addi64(c, 0x32c0u);
    c->x[30] = 0x1887a94ull; f_18859e4(c);
    g_ld16_u(c, 0xaa1u);
    g_addi64(c, 0x42c0u);
    c->x[30] = 0x1887aa0ull; f_18859c4(c);
    g_ld8_u(c, 0x1aa1u);
    g_addi64(c, 0x62c0u);
    c->x[30] = 0x1887aacull; f_18859e4(c);
    g_ld8_u(c, 0x1ea1u);
    g_addi64(c, 0x72c0u);
    c->x[30] = 0x1887ab8ull; f_18859e4(c);
    g_ld8_u(c, 0x22a1u);
    g_addi64(c, 0x82c0u);
    c->x[30] = 0x1887ac4ull; f_18859e4(c);
    g_ld8_u(c, 0x26a1u);
    g_addi64(c, 0x92c0u);
    c->x[30] = 0x1887ad0ull; f_18859e4(c);
    g_ld8_u(c, 0x2aa1u);
    g_addi64(c, 0xa2c0u);
    c->x[30] = 0x1887adcull; f_18859e4(c);
    g_ld8_u(c, 0x2ea1u);
    g_addi64(c, 0xb2c0u);
    c->x[30] = 0x1887ae8ull; f_18859e4(c);
    g_ld8_u(c, 0x32a1u);
    g_addi64(c, 0xc2c0u);
    c->x[30] = 0x1887af4ull; f_18859e4(c);
    g_ld8_u(c, 0x36a1u);
    g_addi64(c, 0xd2c0u);
    c->x[30] = 0x1887b00ull; f_18859e4(c);
    g_ld8_u(c, 0x3aa1u);
    g_addi64(c, 0xe2c0u);
    c->x[30] = 0x1887b0cull; f_18859e4(c);
    g_ld8_u(c, 0x3ea1u);
    g_addi64(c, 0xf2c0u);
    c->x[30] = 0x1887b18ull; f_18859e4(c);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
L_1887b24:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1887b34(Cpu *c) {
    FN_ENTER(0x1887b34ull);
L_1887b34:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
}
void f_1887b3c(Cpu *c) {
    FN_ENTER(0x1887b3cull);
L_1887b3c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x1cf186aull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x827fu);
    hle_strlen(c);
    g_addsub_is(c, 0x7ec1fu);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_csel(c, 0xc0115u);
    g_addi64(c, 0x21276u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)(0ull | 0x8000000000000000ull);
    g_ldst_x(c, 0x1856dfu);
    g_stp64_d(c, 0x14d28u);
    g_stp64_d(c, 0x54fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1887ba8(Cpu *c) {
    FN_ENTER(0x1887ba8ull);
L_1887ba8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addsub_is(c, 0x7ec1fu);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_csel(c, 0xc0115u);
    g_addi64(c, 0x21294u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_ldst_x(c, 0x18569fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1887bfc(Cpu *c) {
    FN_ENTER(0x1887bfcull);
L_1887bfc:;
    return;
}
void f_1887c00(Cpu *c) {
    FN_ENTER(0x1887c00ull);
L_1887c00:;
    g_ld8_u(c, 0x8008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1887c30; }
    g_ldp64_d(c, 0x10128u);
    g_addsub_rs(c, 0x1853fu);
    g_csel(c, 0xe0529u);
    g_addsub_rs(c, 0x1851fu);
    g_csel(c, 0xd8508u);
    g_stp64_d(c, 0x30029u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xc08u);
L_1887c30:;
    return;
}
void f_1887c34(Cpu *c) {
    FN_ENTER(0x1887c34ull);
L_1887c34:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1887c4cull; f_1887dfc(c);
    c->x[20] = (uint64_t)(0x2e81000ull);
    g_ld8_u(c, 0x194288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1887c64; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc02u);
    goto L_1887ca8;
L_1887c64:;
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[8] = 0x1cf1874ull;
    c->x[0] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x3e2u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1887c90ull; f_18816e4(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x194288u);
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x1887ca4ull; f_1885d2c(c);
    c->x[8] = (uint32_t)(0u | 0u);
L_1887ca8:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1887cbc(Cpu *c) {
    FN_ENTER(0x1887cbcull);
L_1887cbc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint64_t)(0x2e81000ull);
    g_ld8_u(c, 0x194268u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1887cf0; }
    c->x[0] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x1887ce0ull; f_188175c(c);
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0x6u);
    g_st8_u(c, 0x19427fu);
    c->x[30] = 0x1887cf0ull; f_1885de4(c);
L_1887cf0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1887cfc(Cpu *c) {
    FN_ENTER(0x1887cfcull);
L_1887cfc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x2e81000ull);
    g_ld8_u(c, 0x194129u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1887d3c; }
    c->x[20] = 0x2e81650ull;
    g_ld8_u(c, 0x689u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1887d48; }
    g_st32_u(c, 0x268u);
    goto L_1887d5c;
L_1887d3c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_1887d5c;
L_1887d48:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x1887d50ull; f_188180c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x688u);
    g_st32_u(c, 0x27fu);
L_1887d5c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1887d68(Cpu *c) {
    FN_ENTER(0x1887d68ull);
L_1887d68:;
    c->x[8] = (uint64_t)(0x2e81000ull);
    g_ld8_u(c, 0x194100u);
    return;
}
void f_1887d74(Cpu *c) {
    FN_ENTER(0x1887d74ull);
L_1887d74:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x2e81000ull);
    g_ld8_u(c, 0x194129u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1887dcc; }
    c->x[20] = 0x2e81650ull;
    g_ld8_u(c, 0x689u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1887dd0; }
    c->x[0] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x1887db0ull; f_18817c4(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x1887dbcu);
    g_st8_u(c, 0x69fu);
    c->x[30] = 0x1887dc4ull; f_188183c(c);
    g_st32_u(c, 0x27fu);
    goto L_1887dd4;
L_1887dcc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
L_1887dd0:;
    g_st32_u(c, 0x268u);
L_1887dd4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1887de0(Cpu *c) {
    FN_ENTER(0x1887de0ull);
L_1887de0:;
    c->x[8] = 0x2e81650ull;
    g_ld8_u(c, 0x500u);
    return;
}
void f_1887df0(Cpu *c) {
    FN_ENTER(0x1887df0ull);
L_1887df0:;
    g_ld64_r(c, 0, 0x25fcad0u);
    return;
}
void f_1887dfc(Cpu *c) {
    FN_ENTER(0x1887dfcull);
L_1887dfc:;
    c->x[0] = 0x1ede666ull;
    TAIL_CALL(f_1994b18(c));
}
void f_1887e08(Cpu *c) {
    FN_ENTER(0x1887e08ull);
L_1887e08:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1887e24ull; f_18bdedc(c);
    g_ld64_r(c, 8, 0x25fcad8u);
    g_st64_u(c, 0xa7fu);
    g_st8_u(c, 0x627fu);
    g_st32_u(c, 0x2367fu);
    g_addi64(c, 0x10108u);
    g_st16_u(c, 0x4727fu);
    g_st32_u(c, 0x23e7fu);
    g_st64_u(c, 0x1227fu);
    g_st8_u(c, 0x9227fu);
    g_addi64(c, 0x264269u);
    g_addi64(c, 0x26c277u);
    g_addi64(c, 0x278260u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fcae0u);
    g_st16_u(c, 0x4da7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x12a68u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x26268u);
    g_st16_u(c, 0x4de7fu);
    g_st16_u(c, 0x4e27fu);
    g_st16_u(c, 0x4e67fu);
    g_st8_u(c, 0x9d27fu);
    g_st64_u(c, 0x12e77u);
    g_st64_u(c, 0x13fu);
    c->x[30] = 0x1887e94ull; f_1886d74(c);
    g_st16_u(c, 0x5027fu);
    g_st32_u(c, 0x2867fu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_st64_u(c, 0x14a7fu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x29e7fu);
    g_st32_u(c, 0x2a27fu);
    g_ld64_u(c, 0x57529u);
    g_addi64(c, 0x1012au);
    g_st64_u(c, 0x1466au);
    c->x[10] = (uint32_t)(0u | 0x80u);
    g_st32_u(c, 0x29a6au);
L_1887ec4:;
    c->x[10] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x5495fu);
    g_st8_u(c, 0xa995fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1887ec4; }
    g_st32_u(c, 0x29e7fu);
    g_st32_u(c, 0x2a27fu);
    c->x[11] = (uint64_t)(0x25fc000ull);
    g_st32_u(c, 0x32a7fu);
    g_ld64_u(c, 0x5796bu);
    g_addi64(c, 0x34c26cu);
    g_st64_u(c, 0x19e6cu);
    g_addi64(c, 0x38c26cu);
    g_addi64(c, 0x1016bu);
    g_st64_u(c, 0x1be6cu);
    g_addi64(c, 0x3cc26cu);
    g_addi64(c, 0x2a4268u);
    g_st64_u(c, 0x14a68u);
    g_st64_u(c, 0x1ba6bu);
    g_st64_u(c, 0x19a6bu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x330274u);
    g_addi64(c, 0x420275u);
    g_addi64(c, 0x460276u);
    g_st64_u(c, 0x1de6cu);
    c->x[12] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x1da6bu);
    g_st64_u(c, 0x2126bu);
    g_addi64(c, 0x43c26bu);
    g_st32_u(c, 0x3426cu);
    g_st16_u(c, 0x69a7fu);
    g_st16_u(c, 0x69e7fu);
    g_st16_u(c, 0x6a27fu);
    g_st16_u(c, 0x6a67fu);
    g_st16_u(c, 0x6aa7fu);
    g_st16_u(c, 0x6ae7fu);
    g_st16_u(c, 0x6b27fu);
    g_st16_u(c, 0x6b67fu);
    g_st16_u(c, 0x6ba7fu);
    g_st16_u(c, 0x6be7fu);
    g_st16_u(c, 0x6c27fu);
    g_st16_u(c, 0x6c67fu);
    g_st16_u(c, 0x6ca7fu);
    g_st16_u(c, 0x6ce7fu);
    g_st16_u(c, 0x6d27fu);
    g_st16_u(c, 0x6d67fu);
    g_st8_u(c, 0xdb27fu);
    g_st32_u(c, 0x3467fu);
    g_st32_u(c, 0x34a7fu);
    g_st32_u(c, 0x3826cu);
    g_st16_u(c, 0x71a7fu);
    g_st16_u(c, 0x71e7fu);
    g_st16_u(c, 0x7227fu);
    g_st16_u(c, 0x7267fu);
    g_st16_u(c, 0x72a7fu);
    g_st16_u(c, 0x72e7fu);
    g_st16_u(c, 0x7327fu);
    g_st16_u(c, 0x7367fu);
    g_st16_u(c, 0x73a7fu);
    g_st16_u(c, 0x73e7fu);
    g_st16_u(c, 0x7427fu);
    g_st16_u(c, 0x7467fu);
    g_st16_u(c, 0x74a7fu);
    g_st16_u(c, 0x74e7fu);
    g_st16_u(c, 0x7527fu);
    g_st16_u(c, 0x7567fu);
    g_st8_u(c, 0xeb27fu);
    g_st32_u(c, 0x3867fu);
    g_st32_u(c, 0x38a7fu);
    g_st32_u(c, 0x3c26cu);
    g_st16_u(c, 0x79a7fu);
    g_st16_u(c, 0x79e7fu);
    g_st16_u(c, 0x7a27fu);
    g_st16_u(c, 0x7a67fu);
    g_st16_u(c, 0x7aa7fu);
    g_st16_u(c, 0x7ae7fu);
    g_st16_u(c, 0x7b27fu);
    g_st16_u(c, 0x7b67fu);
    g_st16_u(c, 0x7ba7fu);
    g_st16_u(c, 0x7be7fu);
    g_st16_u(c, 0x7c27fu);
    g_st16_u(c, 0x7c67fu);
    g_st16_u(c, 0x7ca7fu);
    g_st16_u(c, 0x7ce7fu);
    g_st16_u(c, 0x7d27fu);
    g_st16_u(c, 0x7d67fu);
    g_st8_u(c, 0xfb27fu);
    g_st32_u(c, 0x3c67fu);
    g_st32_u(c, 0x3ca7fu);
    g_st64_u(c, 0x1fa7fu);
    g_st32_u(c, 0x3fa7fu);
    g_st64_u(c, 0x2027fu);
    g_st32_u(c, 0x40a7fu);
    g_st64_u(c, 0x20a7fu);
    g_st32_u(c, 0x41a7fu);
    g_st32_u(c, 0x4326cu);
    g_st16_u(c, 0x87a7fu);
    g_st16_u(c, 0x87e7fu);
    g_st16_u(c, 0x8827fu);
    g_st16_u(c, 0x8867fu);
    g_st16_u(c, 0x88a7fu);
    g_st16_u(c, 0x88e7fu);
    g_st16_u(c, 0x8927fu);
    g_st16_u(c, 0x8967fu);
    g_st16_u(c, 0x89a7fu);
    g_st16_u(c, 0x89e7fu);
    g_st16_u(c, 0x8a27fu);
    g_st16_u(c, 0x8a67fu);
    g_st16_u(c, 0x8aa7fu);
    g_st16_u(c, 0x8ae7fu);
    g_st16_u(c, 0x8b27fu);
    g_st16_u(c, 0x8b67fu);
    g_st8_u(c, 0x11727fu);
    g_st64_u(c, 0x2166bu);
    c->x[11] = (uint64_t)(0x25fc000ull);
    g_st32_u(c, 0x4367fu);
    g_ld64_u(c, 0x57d6bu);
    g_addi64(c, 0x1016bu);
    g_st64_u(c, 0x2326bu);
    c->x[11] = (uint32_t)(0u | 0x100u);
    g_st32_u(c, 0x43a7fu);
    g_st32_u(c, 0x4726bu);
    g_st64_u(c, 0x2367fu);
    g_st32_u(c, 0x4767fu);
    g_st32_u(c, 0x47a7fu);
    goto L_18880d0;
L_18880c0:;
    g_addi64(c, 0x47d16cu);
    g_st16_u(c, 0x19fu);
    g_st8_u(c, 0x11fd7fu);
    g_addi64(c, 0x414au);
L_18880d0:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[10]);
    g_st8_u(c, 0x11f17fu);
    g_addsub_is(c, 0x200d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18880c0; }
    g_addi64(c, 0x10129u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x47c26bu);
    g_st64_u(c, 0x2c269u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    g_st32_u(c, 0x4767fu);
    g_st64_u(c, 0x2366bu);
    g_st32_u(c, 0x47a7fu);
    g_st64_u(c, 0x2c67fu);
    g_st32_u(c, 0x5967fu);
    g_st32_u(c, 0x59a7fu);
    g_st32_u(c, 0x59269u);
L_1888110:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0xb393fu);
    g_st8_u(c, 0x16793fu);
    g_addsub_is(c, 0x102d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1888110; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x59c269u);
    g_st32_u(c, 0x5967fu);
    g_st64_u(c, 0x2c669u);
    g_st32_u(c, 0x59a7fu);
    g_st32_u(c, 0x6227fu);
    g_st32_u(c, 0x27a7fu);
    g_st16_u(c, 0x4fa7fu);
L_1888148:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x5497fu);
    g_st8_u(c, 0xa997fu);
    g_addsub_is(c, 0x102d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1888148; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x14a68u);
    g_addi64(c, 0x29c268u);
    g_st64_u(c, 0x11fu);
L_1888170:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0xb391fu);
    g_st8_u(c, 0x16791fu);
    g_addsub_is(c, 0x102d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1888170; }
    g_addi64(c, 0x594268u);
    g_addi64(c, 0x1c260u);
    c->x[2] = (uint32_t)(0u | 0x18u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2c669u);
    g_st64_u(c, 0x11fu);
    hle_memset(c);
    g_addi64(c, 0x34260u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x19a68u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18881c4u);
    g_ld64_u(c, 0x1ba68u);
    g_st64_u(c, 0x1fa7fu);
    g_st32_u(c, 0x3fa7fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x370260u);
    rt_blr(c, 8, 0x18881dcu);
    g_ld64_u(c, 0x1da68u);
    g_st64_u(c, 0x2027fu);
    g_st32_u(c, 0x40a7fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x3b0260u);
    rt_blr(c, 8, 0x18881f4u);
    g_ld64_u(c, 0x21268u);
    g_st64_u(c, 0x20a7fu);
    g_st32_u(c, 0x41a7fu);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x188820cu);
    g_ld64_u(c, 0x23268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x188821cu);
    g_addi64(c, 0x264268u);
    g_st16_u(c, 0x4da7fu);
    g_st16_u(c, 0x4de7fu);
    g_st16_u(c, 0x4e27fu);
    g_st16_u(c, 0x4e67fu);
    g_st8_u(c, 0x9d27fu);
    g_st64_u(c, 0x12e77u);
    g_st64_u(c, 0x11fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1888250(Cpu *c) {
    FN_ENTER(0x1888250ull);
L_1888250:;
    g_ldst_s(c, 0x1cc01fu);
    g_st8_u(c, 0x41fu);
    g_st16_u(c, 0x41fu);
    g_st16_u(c, 0x81fu);
    g_st16_u(c, 0xc1fu);
    g_st8_u(c, 0x201fu);
    g_ldst_s(c, 0x1ec0c00u);
    g_ldst_s(c, 0x1f80c1fu);
    return;
}
void f_1888274(Cpu *c) {
    FN_ENTER(0x1888274ull);
L_1888274:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcad8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x278260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x188829cull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18bdf00(c));
}
void f_18882ac(Cpu *c) {
    FN_ENTER(0x18882acull);
L_18882ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcad8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x278260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18882d4ull; f_1886db4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18882dcull; f_18bdf00(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18882ec(Cpu *c) {
    FN_ENTER(0x18882ecull);
L_18882ec:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1888308ull; f_18bdf38(c);
    g_ld64_u(c, 0xa68u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x95128u);
    g_ld8_u(c, 0x6268u);
    g_addi64(c, 0x1c280u);
    g_addi64(c, 0x1c261u);
    c->x[2] = (uint32_t)(0u | 0x18u);
    g_st8_u(c, 0x6288u);
    hle_memcpy(c);
    g_addi64(c, 0x34280u);
    g_addi64(c, 0x34261u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    hle_memcpy(c);
    g_ld32_u(c, 0x23668u);
    g_st32_u(c, 0x23688u);
    g_ld64_u(c, 0x11e68u);
    g_st8_u(c, 0x8e288u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x8e689u);
    g_st32_u(c, 0x23e88u);
    g_ld64_u(c, 0x12268u);
    g_st32_u(c, 0x24288u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x24688u);
    g_ld8_u(c, 0x92268u);
    g_addi64(c, 0x278280u);
    g_addi64(c, 0x278261u);
    g_st8_u(c, 0x92288u);
    c->x[30] = 0x1888380ull; f_1886da0(c);
    g_ld64_u(c, 0x14268u);
    g_st16_u(c, 0x50288u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x28688u);
    g_ld64_u(c, 0x14688u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x288280u);
    g_addi64(c, 0x288261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18883a8u);
    g_ld64_u(c, 0x2c288u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x580280u);
    g_addi64(c, 0x580261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18883c0u);
    g_ld32_u(c, 0x32a68u);
    g_st32_u(c, 0x32a88u);
    g_ld32_u(c, 0x62268u);
    g_st32_u(c, 0x62288u);
    g_ld64_u(c, 0x19a88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x330280u);
    g_addi64(c, 0x330261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18883e8u);
    g_ld32_u(c, 0x3fa68u);
    g_st32_u(c, 0x3fa88u);
    g_ld64_u(c, 0x1fa68u);
    g_st64_u(c, 0x1fa88u);
    g_ld64_u(c, 0x1ba88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x370280u);
    g_addi64(c, 0x370261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1888410u);
    g_ld32_u(c, 0x40a68u);
    g_st32_u(c, 0x40a88u);
    g_ld64_u(c, 0x20268u);
    g_st64_u(c, 0x20288u);
    g_ld64_u(c, 0x1da88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x3b0280u);
    g_addi64(c, 0x3b0261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1888438u);
    g_ld32_u(c, 0x41a68u);
    g_st32_u(c, 0x41a88u);
    g_ld64_u(c, 0x20a68u);
    g_st64_u(c, 0x20a88u);
    g_ld64_u(c, 0x21288u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x420280u);
    g_addi64(c, 0x420261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1888460u);
    g_ld64_u(c, 0x23288u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x460280u);
    g_addi64(c, 0x460261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1888478u);
    g_ld64_u(c, 0x12a88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x250280u);
    g_addi64(c, 0x250261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1888490u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18884a0(Cpu *c) {
    FN_ENTER(0x18884a0ull);
L_18884a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18884b4ull; f_18bdf5c(c);
    g_addi64(c, 0x34260u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xa7fu);
    g_st8_u(c, 0x627fu);
    hle_memset(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x2367fu);
    g_st16_u(c, 0x4727fu);
    g_st32_u(c, 0x23e7fu);
    g_st64_u(c, 0x1227fu);
    g_st8_u(c, 0x9227fu);
    g_st16_u(c, 0x5027fu);
    g_st32_u(c, 0x2867fu);
    g_st32_u(c, 0x32a7fu);
    g_st32_u(c, 0x6227fu);
    g_st32_u(c, 0x27a7fu);
    g_st16_u(c, 0x4fa7fu);
L_18884fc:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x5493fu);
    g_st8_u(c, 0xa993fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18884fc; }
    g_addi64(c, 0x2a4269u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x14a69u);
    g_addi64(c, 0x29c269u);
    g_st64_u(c, 0x13fu);
L_1888528:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0xb393fu);
    g_st8_u(c, 0x16793fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1888528; }
    g_addi64(c, 0x59c268u);
    g_st64_u(c, 0x2c668u);
    g_addi64(c, 0x594268u);
    g_addi64(c, 0x1c260u);
    c->x[2] = (uint32_t)(0u | 0x18u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x11fu);
    hle_memset(c);
    g_ld64_u(c, 0x19a68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x330260u);
    rt_blr(c, 8, 0x1888570u);
    g_ld64_u(c, 0x1ba68u);
    g_st64_u(c, 0x1fa7fu);
    g_st32_u(c, 0x3fa7fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x370260u);
    rt_blr(c, 8, 0x1888588u);
    g_ld64_u(c, 0x1da68u);
    g_st64_u(c, 0x2027fu);
    g_st32_u(c, 0x40a7fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x3b0260u);
    rt_blr(c, 8, 0x18885a0u);
    g_ld64_u(c, 0x21268u);
    g_st64_u(c, 0x20a7fu);
    g_st32_u(c, 0x41a7fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x420260u);
    rt_blr(c, 8, 0x18885b8u);
    g_ld64_u(c, 0x23268u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x460260u);
    rt_blr(c, 8, 0x18885c8u);
    g_addi64(c, 0x26c268u);
    g_st64_u(c, 0x12e68u);
    g_addi64(c, 0x264268u);
    g_st16_u(c, 0x4da7fu);
    g_st16_u(c, 0x4de7fu);
    g_st16_u(c, 0x4e27fu);
    g_st16_u(c, 0x4e67fu);
    g_st8_u(c, 0x9d27fu);
    g_st64_u(c, 0x11fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18885f8(Cpu *c) {
    FN_ENTER(0x18885f8ull);
L_18885f8:;
    g_ld32_u(c, 0x62008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    g_st32_u(c, 0x1001u);
    g_st32_u(c, 0x62008u);
    return;
}
void f_188860c(Cpu *c) {
    FN_ENTER(0x188860cull);
L_188860c:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_1888614(Cpu *c) {
    FN_ENTER(0x1888614ull);
L_1888614:;
    g_ld32_u(c, 0x62008u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_1888620(Cpu *c) {
    FN_ENTER(0x1888620ull);
L_1888620:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_st8_u(c, 0x6008u);
    g_ld32_u(c, 0x62008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st32_u(c, 0x1401u);
    g_st32_u(c, 0x62008u);
    return;
}
void f_188863c(Cpu *c) {
    FN_ENTER(0x188863cull);
L_188863c:;
    g_ld32_u(c, 0x1400u);
    return;
}
void f_1888644(Cpu *c) {
    FN_ENTER(0x1888644ull);
L_1888644:;
    g_ld8_u(c, 0x6000u);
    return;
}
void f_188864c(Cpu *c) {
    FN_ENTER(0x188864cull);
L_188864c:;
    g_ld8_u(c, 0x188008u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    return;
}
void f_1888658(Cpu *c) {
    FN_ENTER(0x1888658ull);
L_1888658:;
    g_addsub_is(c, 0xa83fu);
    if (COND_LS(c)) { goto L_1888670; }
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
L_1888670:;
    c->x[10] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[1] << 2));
    g_st32_u(c, 0x1d42u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] + 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0x6200bu);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    g_st32_u(c, 0x6200au);
    g_st32_u(c, 0x109u);
    return;
}
void f_188869c(Cpu *c) {
    FN_ENTER(0x188869cull);
L_188869c:;
    g_addsub_is(c, 0xa83fu);
    if (COND_HI(c)) { goto L_18886b0; }
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[1] << 2));
    g_ld32_u(c, 0x1d00u);
    return;
L_18886b0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18886b8(Cpu *c) {
    FN_ENTER(0x18886b8ull);
L_18886b8:;
    g_addsub_is(c, 0xa83fu);
    if (COND_HI(c)) { goto L_18886dc; }
    g_ld32_u(c, 0x62008u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9])));
    g_csel(c, 0x207fe0u);
    return;
L_18886dc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18886e4(Cpu *c) {
    FN_ENTER(0x18886e4ull);
L_18886e4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1888718; }
    if ((uint32_t)c->x[21] == 0) { goto L_1888718; }
    g_addsub_is(c, 0x402abfu);
    if (COND_CC(c)) { goto L_1888720; }
L_1888718:;
    g_st32_u(c, 0x268u);
    goto L_1888740;
L_1888720:;
    g_addi64(c, 0x34280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    hle_memcpy(c);
    g_ld32_u(c, 0x62288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x100u);
    g_st32_u(c, 0x23695u);
    g_st32_u(c, 0x62288u);
    g_st32_u(c, 0x27fu);
L_1888740:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1888750(Cpu *c) {
    FN_ENTER(0x1888750ull);
L_1888750:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc04u);
    if (c->x[1] == 0) { goto L_1888788; }
    g_ld32_u(c, 0x23402u);
    if ((uint32_t)c->x[2] == 0) { goto L_1888794; }
    g_addsub_rs(c, 0x1245fu);
    if (COND_LS(c)) { goto L_18887a0; }
    g_st32_u(c, 0x268u);
    goto L_18887b4;
L_1888788:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st32_u(c, 0x268u);
    goto L_18887b4;
L_1888794:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18887b4;
L_18887a0:;
    g_addi64(c, 0x34008u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    hle_memcpy(c);
    g_st32_u(c, 0x27fu);
L_18887b4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18887c0(Cpu *c) {
    FN_ENTER(0x18887c0ull);
L_18887c0:;
    g_ld32_u(c, 0x23400u);
    return;
}
void f_18887c8(Cpu *c) {
    FN_ENTER(0x18887c8ull);
L_18887c8:;
    g_ld8_u(c, 0x188408u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_18887d4(Cpu *c) {
    FN_ENTER(0x18887d4ull);
L_18887d4:;
    g_addi64(c, 0x288000u);
    return;
}
void f_18887dc(Cpu *c) {
    FN_ENTER(0x18887dcull);
L_18887dc:;
    g_ld8_u(c, 0x188408u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x1u);
    return;
}
void f_18887e8(Cpu *c) {
    FN_ENTER(0x18887e8ull);
L_18887e8:;
    g_addi64(c, 0x580000u);
    return;
}
void f_18887f0(Cpu *c) {
    FN_ENTER(0x18887f0ull);
L_18887f0:;
    g_ld8_u(c, 0x188808u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 6) & 0x1u);
    return;
}
void f_18887fc(Cpu *c) {
    FN_ENTER(0x18887fcull);
L_18887fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x8e008u);
    g_ld32_u(c, 0x62008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x200u);
    g_st32_u(c, 0x62008u);
    return;
}
void f_1888814(Cpu *c) {
    FN_ENTER(0x1888814ull);
L_1888814:;
    g_ld8_u(c, 0x8e000u);
    return;
}
void f_188881c(Cpu *c) {
    FN_ENTER(0x188881cull);
L_188881c:;
    g_ld8_u(c, 0x188408u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    return;
}
void f_1888828(Cpu *c) {
    FN_ENTER(0x1888828ull);
L_1888828:;
    g_ld8_u(c, 0x8e400u);
    return;
}
void f_1888830(Cpu *c) {
    FN_ENTER(0x1888830ull);
L_1888830:;
    g_ld8_u(c, 0x188408u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0x1u);
    return;
}
void f_188883c(Cpu *c) {
    FN_ENTER(0x188883cull);
L_188883c:;
    g_ld32_u(c, 0x23c00u);
    return;
}
void f_1888844(Cpu *c) {
    FN_ENTER(0x1888844ull);
L_1888844:;
    g_ld8_u(c, 0x188408u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 7) & 0x1ffffffu);
    return;
}
void f_1888850(Cpu *c) {
    FN_ENTER(0x1888850ull);
L_1888850:;
    g_ld32_u(c, 0x24000u);
    return;
}
void f_1888858(Cpu *c) {
    FN_ENTER(0x1888858ull);
L_1888858:;
    g_ld8_u(c, 0x188808u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    return;
}
void f_1888864(Cpu *c) {
    FN_ENTER(0x1888864ull);
L_1888864:;
    g_ld32_u(c, 0x24400u);
    return;
}
void f_188886c(Cpu *c) {
    FN_ENTER(0x188886cull);
L_188886c:;
    g_ld8_u(c, 0x188808u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_1888878(Cpu *c) {
    FN_ENTER(0x1888878ull);
L_1888878:;
    g_ld8_u(c, 0x92000u);
    return;
}
void f_1888880(Cpu *c) {
    FN_ENTER(0x1888880ull);
L_1888880:;
    g_ld8_u(c, 0x188808u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 3) & 0x1u);
    return;
}
void f_188888c(Cpu *c) {
    FN_ENTER(0x188888cull);
L_188888c:;
    g_addi64(c, 0x250000u);
    return;
}
void f_1888894(Cpu *c) {
    FN_ENTER(0x1888894ull);
L_1888894:;
    g_ld8_u(c, 0x188808u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x1u);
    return;
}
void f_18888a0(Cpu *c) {
    FN_ENTER(0x18888a0ull);
L_18888a0:;
    g_addi64(c, 0x278000u);
    return;
}
void f_18888a8(Cpu *c) {
    FN_ENTER(0x18888a8ull);
L_18888a8:;
    g_ld8_u(c, 0x188808u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0x1u);
    return;
}
void f_18888b4(Cpu *c) {
    FN_ENTER(0x18888b4ull);
L_18888b4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x330260u);
    c->x[30] = 0x18888ccull; f_1885338(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0x10f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8000u);
    c->x[9] = (uint32_t)(0u | 0xf8000u);
    g_addi64(c, 0x370260u);
    g_csel(c, 0x2134u);
    c->x[30] = 0x18888e8ull; f_1885338(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | 0x2000000u);
    g_addsub_is(c, 0x81fu);
    g_addi64(c, 0x3b0260u);
    g_csel(c, 0x2294u);
    c->x[30] = 0x18888fcull; f_1885338(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | 0x4000000u);
    g_addsub_is(c, 0x81fu);
    g_addi64(c, 0x420260u);
    g_csel(c, 0x2294u);
    c->x[30] = 0x1888910ull; f_1885338(c);
    g_ld32_u(c, 0x62269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | 0x800000u);
    g_addsub_is(c, 0x81fu);
    g_ldp64_d(c, 0x57fddu);
    g_csel(c, 0x2288u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1888934(Cpu *c) {
    FN_ENTER(0x1888934ull);
L_1888934:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x14c09u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_1888960; }
    g_mov64(c, 0x120u);
    g_st64_u(c, 0x669u);
L_1888960:;
    g_ld64_u(c, 0xa68u);
    g_ld32_u(c, 0x23695u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_18889d0; }
    c->x[22] = (uint64_t)(c->x[0] - c->x[9]);
    if ((uint32_t)c->x[21] == 0) { goto L_1888990; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1888984ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x14c09u);
    goto L_1888994;
L_1888990:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1888994:;
    c->x[10] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_mov64(c, 0x14bu);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_18889c0; }
L_18889a8:;
    g_ldst_s(c, 0x1ffd00cu);
    g_ldst_s(c, 0x1ff016cu);
    g_addi64(c, 0x156bu);
    g_addsub_rs(c, 0x1813fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18889a8; }
    g_ld64_u(c, 0x260u);
L_18889c0:;
    g_stp64_d(c, 0x14d4bu);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_18889d0; }
    c->x[30] = 0x18889d0ull; f_183e58c(c);
L_18889d0:;
    g_ld32_u(c, 0x23688u);
    if ((uint32_t)c->x[8] == 0) { goto L_1888a20; }
    c->x[21] = (uint32_t)(0u | 0u);
L_18889dc:;
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[21]);
    g_addi64(c, 0x34101u);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1888a08; }
    g_ld8_u(c, 0x29u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    goto L_1888a10;
L_1888a08:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1888a10ull; f_18617fc(c);
L_1888a10:;
    g_ld32_u(c, 0x23688u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18889dc; }
L_1888a20:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1888a30(Cpu *c) {
    FN_ENTER(0x1888a30ull);
L_1888a30:;
    g_ld16_u(c, 0x50000u);
    return;
}
void f_1888a38(Cpu *c) {
    FN_ENTER(0x1888a38ull);
L_1888a38:;
    g_ld32_u(c, 0x28400u);
    return;
}
void f_1888a40(Cpu *c) {
    FN_ENTER(0x1888a40ull);
L_1888a40:;
    g_ld8_u(c, 0x188808u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 5) & 0x1u);
    return;
}
void f_1888a4c(Cpu *c) {
    FN_ENTER(0x1888a4cull);
L_1888a4c:;
    g_ld32_u(c, 0x32800u);
    return;
}
void f_1888a54(Cpu *c) {
    FN_ENTER(0x1888a54ull);
L_1888a54:;
    g_ld8_u(c, 0x188408u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 3) & 0x1u);
    return;
}
void f_1888a60(Cpu *c) {
    FN_ENTER(0x1888a60ull);
L_1888a60:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x483fu);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 6));
    g_addi64(c, 0x330108u);
    g_csel(c, 0xc23e0u);
    return;
}
void f_1888a78(Cpu *c) {
    FN_ENTER(0x1888a78ull);
L_1888a78:;
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[1] << 4));
    g_addi64(c, 0x3f0100u);
    return;
}
void f_1888a84(Cpu *c) {
    FN_ENTER(0x1888a84ull);
L_1888a84:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x83fu);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 6));
    g_addi64(c, 0x420108u);
    g_csel(c, 0x87d00u);
    return;
}
void f_1888a9c(Cpu *c) {
    FN_ENTER(0x1888a9cull);
L_1888a9c:;
    c->x[8] = (uint32_t)(0x120u);
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[1] * (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x460108u);
    g_addsub_is(c, 0x83fu);
    g_csel(c, 0x87d00u);
    return;
}
void f_1888ab4(Cpu *c) {
    FN_ENTER(0x1888ab4ull);
L_1888ab4:;
    return;
}
void f_1888ab8(Cpu *c) {
    FN_ENTER(0x1888ab8ull);
L_1888ab8:;
    TAIL_CALL(f_18819e4(c));
}
void f_1888abc(Cpu *c) {
    FN_ENTER(0x1888abcull);
L_1888abc:;
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1888adc; }
    g_ld32_u(c, 0x1009u);
    g_addsub_rs(c, 0x1093fu);
    if (COND_CS(c)) { goto L_1888ae4; }
    g_st32_u(c, 0x10au);
    return;
L_1888adc:;
    g_st32_u(c, 0x10au);
    return;
L_1888ae4:;
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_1888b04; }
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
    g_addsub_rs(c, 0x1097fu);
    if (COND_CS(c)) { goto L_1888bb0; }
    g_st32_u(c, 0x10au);
    return;
L_1888b04:;
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_1888ba8; }
    g_ld8_u(c, 0x22u);
    if ((uint32_t)c->x[2] == 0) { goto L_1888bb0; }
    g_ldst_s(c, 0x1f0cff3u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | 0x2u);
    c->x[14] = (uint32_t)(0u | 0x3u);
    c->x[15] = (uint32_t)(0u | 0x4u);
    c->x[16] = (uint32_t)(0x5u);
    c->x[17] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x32u);
L_1888b38:;
    c->x[4] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[2] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[2] & 0xffu));
    c->x[5] = (uint32_t)((uint32_t)c->x[2] + 0x3eu);
    c->x[6] = (uint32_t)((uint32_t)c->x[2] & 0xf0u);
    c->x[7] = (uint32_t)((uint32_t)c->x[2] & 0xf8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[2] & 0xfcu);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xfeu);
    g_addsub_is(c, 0x1f885fu);
    g_csel(c, 0x7e22u);
    g_addsub_is(c, 0x1f0a7fu);
    g_csel(c, 0xa02u);
    g_addsub_is(c, 0x1e08ffu);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] & 0xffu);
    g_csel(c, 0x9e2u);
    g_addsub_is(c, 0x1c08dfu);
    g_csel(c, 0x9c2u);
    g_addsub_is(c, 0x3c8bfu);
    g_csel(c, 0x189a2u);
    (void)(logic32(c, (uint32_t)c->x[4] & 0x80000000u));
    g_csel(c, 0x982u);
    c->x[4] = (uint64_t)(c->x[18] + (uint64_t)(uint32_t)c->x[2]);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x202d6bu);
    g_csel(c, 0x28c892u);
    g_ld8_u(c, 0x242u);
    if ((uint32_t)c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_1888b38; }
    g_addsub_rs(c, 0x13257fu);
    g_ldst_s(c, 0x105ff3u);
    if (COND_LS(c)) { goto L_1888bb0; }
L_1888ba8:;
    g_st32_u(c, 0x10au);
    return;
L_1888bb0:;
    if ((uint32_t)c->x[9] == 0) { goto L_1888c04; }
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CS(c)) { goto L_1888bcc; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_1888be8;
L_1888bcc:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
L_1888bd4:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x416bu);
    g_st32_u(c, 0x1d9fu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1888bd4; }
L_1888be8:;
    if (c->x[10] == 0) { goto L_1888c04; }
    c->x[9] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x1c129u);
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1888bf8:;
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x1413fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1888bf8; }
L_1888c04:;
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_1888c40; }
    g_ld8_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_1888c8c; }
    g_ld32_u(c, 0x100bu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x102cu);
    g_addi64(c, 0x1c00du);
L_1888c24:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_1888c90; }
    g_ldst_x(c, 0x1825aau);
    g_ldst_x(c, 0x1a258au);
    g_addi64(c, 0x1129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1888c24; }
    goto L_1888c90;
L_1888c40:;
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_1888c84; }
    g_ld16_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_1888c9c; }
    g_ld32_u(c, 0x100bu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 1) & 0x7fffffffu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x202cu);
    g_addi64(c, 0x1c00du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
L_1888c68:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_1888ca0; }
    g_ldst_x(c, 0x18a5aau);
    g_ldst_x(c, 0x1aa58au);
    g_addi64(c, 0x2129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1888c68; }
    goto L_1888ca0;
L_1888c84:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_1888cb0;
L_1888c8c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1888c90:;
    c->x[10] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[9]);
    g_st8_u(c, 0x715fu);
    goto L_1888cb0;
L_1888c9c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1888ca0:;
    g_addi64(c, 0x1c00au);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_ldst_x(c, 0x10255fu);
    g_ldst_x(c, 0x102d5fu);
L_1888cb0:;
    g_addi64(c, 0x1c00au);
    g_st64_u(c, 0x40au);
    g_stp32_d(c, 0xb0069u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_1888cc4(Cpu *c) {
    FN_ENTER(0x1888cc4ull);
L_1888cc4:;
    TAIL_CALL(f_18819e4(c));
}
void f_1888cc8(Cpu *c) {
    FN_ENTER(0x1888cc8ull);
L_1888cc8:;
    g_ldst_s(c, 0x1cc01fu);
    g_st8_u(c, 0x41fu);
    g_st16_u(c, 0x41fu);
    g_st16_u(c, 0x81fu);
    g_st16_u(c, 0xc1fu);
    g_st16_u(c, 0x101fu);
    g_st16_u(c, 0x141fu);
    g_st16_u(c, 0x181fu);
    g_st16_u(c, 0x1c1fu);
    g_st16_u(c, 0x201fu);
    g_st16_u(c, 0x241fu);
    g_st16_u(c, 0x281fu);
    g_st16_u(c, 0x2c1fu);
    g_st16_u(c, 0x301fu);
    g_st16_u(c, 0x341fu);
    g_st16_u(c, 0x381fu);
    g_st16_u(c, 0x3c1fu);
    g_st8_u(c, 0x801fu);
    g_ldst_s(c, 0x1ec0c00u);
    g_ldst_s(c, 0x1f80c1fu);
    return;
}
void f_1888d1c(Cpu *c) {
    FN_ENTER(0x1888d1cull);
L_1888d1c:;
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1888d3c; }
    g_ld32_u(c, 0x1009u);
    g_addsub_rs(c, 0x1093fu);
    if (COND_CS(c)) { goto L_1888d44; }
    g_st32_u(c, 0x10au);
    return;
L_1888d3c:;
    g_st32_u(c, 0x10au);
    return;
L_1888d44:;
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_1888d64; }
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
    g_addsub_rs(c, 0x1097fu);
    if (COND_CS(c)) { goto L_1888e10; }
    g_st32_u(c, 0x10au);
    return;
L_1888d64:;
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_1888e08; }
    g_ld8_u(c, 0x22u);
    if ((uint32_t)c->x[2] == 0) { goto L_1888e10; }
    g_ldst_s(c, 0x1f0cff3u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | 0x2u);
    c->x[14] = (uint32_t)(0u | 0x3u);
    c->x[15] = (uint32_t)(0u | 0x4u);
    c->x[16] = (uint32_t)(0x5u);
    c->x[17] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x32u);
L_1888d98:;
    c->x[4] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[2] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[2] & 0xffu));
    c->x[5] = (uint32_t)((uint32_t)c->x[2] + 0x3eu);
    c->x[6] = (uint32_t)((uint32_t)c->x[2] & 0xf0u);
    c->x[7] = (uint32_t)((uint32_t)c->x[2] & 0xf8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[2] & 0xfcu);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xfeu);
    g_addsub_is(c, 0x1f885fu);
    g_csel(c, 0x7e22u);
    g_addsub_is(c, 0x1f0a7fu);
    g_csel(c, 0xa02u);
    g_addsub_is(c, 0x1e08ffu);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] & 0xffu);
    g_csel(c, 0x9e2u);
    g_addsub_is(c, 0x1c08dfu);
    g_csel(c, 0x9c2u);
    g_addsub_is(c, 0x3c8bfu);
    g_csel(c, 0x189a2u);
    (void)(logic32(c, (uint32_t)c->x[4] & 0x80000000u));
    g_csel(c, 0x982u);
    c->x[4] = (uint64_t)(c->x[18] + (uint64_t)(uint32_t)c->x[2]);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x202d6bu);
    g_csel(c, 0x28c892u);
    g_ld8_u(c, 0x242u);
    if ((uint32_t)c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_1888d98; }
    g_addsub_rs(c, 0x13257fu);
    g_ldst_s(c, 0x105ff3u);
    if (COND_LS(c)) { goto L_1888e10; }
L_1888e08:;
    g_st32_u(c, 0x10au);
    return;
L_1888e10:;
    if ((uint32_t)c->x[9] == 0) { goto L_1888e64; }
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CS(c)) { goto L_1888e2c; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_1888e48;
L_1888e2c:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
L_1888e34:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x416bu);
    g_st32_u(c, 0x1d9fu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1888e34; }
L_1888e48:;
    if (c->x[10] == 0) { goto L_1888e64; }
    c->x[9] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x1c129u);
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1888e58:;
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x1413fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1888e58; }
L_1888e64:;
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_1888ea0; }
    g_ld8_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_1888eec; }
    g_ld32_u(c, 0x100bu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x102cu);
    g_addi64(c, 0x1c00du);
L_1888e84:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_1888ef0; }
    g_ldst_x(c, 0x1825aau);
    g_ldst_x(c, 0x1a258au);
    g_addi64(c, 0x1129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1888e84; }
    goto L_1888ef0;
L_1888ea0:;
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_1888ee4; }
    g_ld16_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_1888efc; }
    g_ld32_u(c, 0x100bu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 1) & 0x7fffffffu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x202cu);
    g_addi64(c, 0x1c00du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
L_1888ec8:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_1888f00; }
    g_ldst_x(c, 0x18a5aau);
    g_ldst_x(c, 0x1aa58au);
    g_addi64(c, 0x2129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1888ec8; }
    goto L_1888f00;
L_1888ee4:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_1888f10;
L_1888eec:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1888ef0:;
    c->x[10] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[9]);
    g_st8_u(c, 0x715fu);
    goto L_1888f10;
L_1888efc:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1888f00:;
    g_addi64(c, 0x1c00au);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_ldst_x(c, 0x10255fu);
    g_ldst_x(c, 0x102d5fu);
L_1888f10:;
    g_addi64(c, 0x1c00au);
    g_st64_u(c, 0x40au);
    g_stp32_d(c, 0xb0069u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_1888f24(Cpu *c) {
    FN_ENTER(0x1888f24ull);
L_1888f24:;
    TAIL_CALL(f_18819e4(c));
}
void f_1888f28(Cpu *c) {
    FN_ENTER(0x1888f28ull);
L_1888f28:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_1888f3c;
L_1888f30:;
    g_ldst_s(c, 0x1d053fu);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x7d3fu);
L_1888f3c:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_st8_u(c, 0x713fu);
    g_addsub_is(c, 0x200d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1888f30; }
    g_addi64(c, 0x1c008u);
    g_st64_u(c, 0x408u);
    g_ldst_s(c, 0x140c1fu);
    return;
}
void f_1888f5c(Cpu *c) {
    FN_ENTER(0x1888f5cull);
L_1888f5c:;
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1888f7c; }
    g_ld32_u(c, 0x1009u);
    g_addsub_rs(c, 0x1093fu);
    if (COND_CS(c)) { goto L_1888f84; }
    g_st32_u(c, 0x10au);
    return;
L_1888f7c:;
    g_st32_u(c, 0x10au);
    return;
L_1888f84:;
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_1888fa4; }
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
    g_addsub_rs(c, 0x1097fu);
    if (COND_CS(c)) { goto L_1889050; }
    g_st32_u(c, 0x10au);
    return;
L_1888fa4:;
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_1889048; }
    g_ld8_u(c, 0x22u);
    if ((uint32_t)c->x[2] == 0) { goto L_1889050; }
    g_ldst_s(c, 0x1f0cff3u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | 0x2u);
    c->x[14] = (uint32_t)(0u | 0x3u);
    c->x[15] = (uint32_t)(0u | 0x4u);
    c->x[16] = (uint32_t)(0x5u);
    c->x[17] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x32u);
L_1888fd8:;
    c->x[4] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[2] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[2] & 0xffu));
    c->x[5] = (uint32_t)((uint32_t)c->x[2] + 0x3eu);
    c->x[6] = (uint32_t)((uint32_t)c->x[2] & 0xf0u);
    c->x[7] = (uint32_t)((uint32_t)c->x[2] & 0xf8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[2] & 0xfcu);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0xfeu);
    g_addsub_is(c, 0x1f885fu);
    g_csel(c, 0x7e22u);
    g_addsub_is(c, 0x1f0a7fu);
    g_csel(c, 0xa02u);
    g_addsub_is(c, 0x1e08ffu);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] & 0xffu);
    g_csel(c, 0x9e2u);
    g_addsub_is(c, 0x1c08dfu);
    g_csel(c, 0x9c2u);
    g_addsub_is(c, 0x3c8bfu);
    g_csel(c, 0x189a2u);
    (void)(logic32(c, (uint32_t)c->x[4] & 0x80000000u));
    g_csel(c, 0x982u);
    c->x[4] = (uint64_t)(c->x[18] + (uint64_t)(uint32_t)c->x[2]);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x202d6bu);
    g_csel(c, 0x28c892u);
    g_ld8_u(c, 0x242u);
    if ((uint32_t)c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_1888fd8; }
    g_addsub_rs(c, 0x13257fu);
    g_ldst_s(c, 0x105ff3u);
    if (COND_LS(c)) { goto L_1889050; }
L_1889048:;
    g_st32_u(c, 0x10au);
    return;
L_1889050:;
    if ((uint32_t)c->x[9] == 0) { goto L_18890a4; }
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CS(c)) { goto L_188906c; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_1889088;
L_188906c:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
L_1889074:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x416bu);
    g_st32_u(c, 0x1d9fu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1889074; }
L_1889088:;
    if (c->x[10] == 0) { goto L_18890a4; }
    c->x[9] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x1c129u);
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1889098:;
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x1413fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1889098; }
L_18890a4:;
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_18890e0; }
    g_ld8_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_188912c; }
    g_ld32_u(c, 0x100bu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x102cu);
    g_addi64(c, 0x1c00du);
L_18890c4:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_1889130; }
    g_ldst_x(c, 0x1825aau);
    g_ldst_x(c, 0x1a258au);
    g_addi64(c, 0x1129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18890c4; }
    goto L_1889130;
L_18890e0:;
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_1889124; }
    g_ld16_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_188913c; }
    g_ld32_u(c, 0x100bu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 1) & 0x7fffffffu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x202cu);
    g_addi64(c, 0x1c00du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
L_1889108:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_1889140; }
    g_ldst_x(c, 0x18a5aau);
    g_ldst_x(c, 0x1aa58au);
    g_addi64(c, 0x2129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1889108; }
    goto L_1889140;
L_1889124:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_1889150;
L_188912c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1889130:;
    c->x[10] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[9]);
    g_st8_u(c, 0x715fu);
    goto L_1889150;
L_188913c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1889140:;
    g_addi64(c, 0x1c00au);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_ldst_x(c, 0x10255fu);
    g_ldst_x(c, 0x102d5fu);
L_1889150:;
    g_addi64(c, 0x1c00au);
    g_st64_u(c, 0x40au);
    g_stp32_d(c, 0xb0069u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_1889164(Cpu *c) {
    FN_ENTER(0x1889164ull);
L_1889164:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x1889184ull; f_1887d68(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18891ac; }
    c->x[30] = 0x188918cull; f_1887de0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18891b8; }
    g_ld64_r(c, 21, 0x25fb1a8u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18891c0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x7u);
    g_st32_u(c, 0x268u);
    goto L_18891ec;
L_18891ac:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18891ec;
L_18891b8:;
    g_st32_u(c, 0x274u);
    goto L_18891ec;
L_18891c0:;
    c->x[0] = (uint32_t)(0u | 0xf0u);
    c->x[30] = 0x18891c8ull; f_1881994(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18891d8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18891d8ull; f_18897e4(c);
L_18891d8:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x2b4u);
    c->x[30] = 0x18891e8ull; f_18891fc(c);
    g_st32_u(c, 0x27fu);
L_18891ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18891fc(Cpu *c) {
    FN_ENTER(0x18891fcull);
L_18891fc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x188921cull; f_1881994(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_188922c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188922cull; f_199244c(c);
L_188922c:;
    g_st64_u(c, 0x4a95u);
    c->x[30] = 0x1889234ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x1889244ull; f_18f6970(c);
    if (c->x[0] == 0) { goto L_1889254; }
    g_stp64_d(c, 0x103ffu);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x903ffu);
L_1889254:;
    g_stp64_d(c, 0x1d53e0u);
    c->x[30] = 0x188925cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x198u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x188926cull; f_18f6970(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[0] == 0) { goto L_1889298; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1889278:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x6108u);
    g_st8_u(c, 0x13fu);
    g_ldst_s(c, 0x1093fu);
    g_addsub_is(c, 0x330d1fu);
    g_st8_u(c, 0x153fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1889278; }
    g_mov64(c, 0x8u);
L_1889298:;
    c->x[0] = (uint32_t)(0xbf8u);
    g_stp64_d(c, 0x1753e8u);
    c->x[30] = 0x18892a4ull; f_1881994(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[21] == 0) { goto L_18892bc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18892b8ull; f_1898448(c);
    g_mov64(c, 0x2a8u);
L_18892bc:;
    c->x[0] = (uint32_t)(0xcd8u);
    g_st64_u(c, 0x4688u);
    c->x[30] = 0x18892c8ull; f_1881994(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18892d8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18892d8ull; f_188ab8c(c);
L_18892d8:;
    c->x[0] = (uint32_t)(0x118u);
    g_st64_u(c, 0x4295u);
    c->x[30] = 0x18892e4ull; f_1881994(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18892f4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18892f4ull; f_1890420(c);
L_18892f4:;
    g_st64_u(c, 0x6295u);
    c->x[30] = 0x18892fcull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x108u);
    c->x[30] = 0x1889308ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1889318; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1889318ull; f_187bdb8(c);
L_1889318:;
    g_st64_u(c, 0x3695u);
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1889330(Cpu *c) {
    FN_ENTER(0x1889330ull);
L_1889330:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fb1a8u);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_188936c; }
    c->x[30] = 0x1889350ull; f_1889378(c);
    g_ld64_u(c, 0x293u);
    if (c->x[19] == 0) { goto L_1889368; }
    g_addi64(c, 0xd0260u);
    c->x[30] = 0x1889360ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1889368ull; f_18819e4(c);
L_1889368:;
    g_st64_u(c, 0x29fu);
L_188936c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1889378(Cpu *c) {
    FN_ENTER(0x1889378ull);
L_1889378:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4660u);
    if (c->x[0] == 0) { goto L_18893a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x188939cu);
    g_st64_u(c, 0x467fu);
L_18893a0:;
    g_ld64_u(c, 0x4260u);
    if (c->x[0] == 0) { goto L_18893b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18893b4u);
    g_st64_u(c, 0x427fu);
L_18893b8:;
    g_ld64_u(c, 0x6260u);
    if (c->x[0] == 0) { goto L_18893e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x18893ccu);
    g_ld64_u(c, 0x6260u);
    if (c->x[0] == 0) { goto L_18893e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18893e0u);
L_18893e0:;
    g_st64_u(c, 0x627fu);
L_18893e4:;
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_1889414; }
    c->x[30] = 0x18893f0ull; f_187be50(c);
    g_ld64_u(c, 0x3674u);
    if (c->x[20] == 0) { goto L_1889410; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1889408u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1889410ull; f_18f69d4(c);
L_1889410:;
    g_st64_u(c, 0x367fu);
L_1889414:;
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_188945c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1889428u);
    g_ld64_u(c, 0x3e74u);
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { goto L_1889448; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x1889440u);
    g_st64_u(c, 0x129fu);
    g_ld64_u(c, 0x3e74u);
L_1889448:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1889458u);
    g_st64_u(c, 0x3e7fu);
L_188945c:;
    g_ld64_u(c, 0x3a74u);
    if (c->x[20] == 0) { goto L_1889478; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x188946cull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1889474ull; f_18f69d4(c);
    g_st64_u(c, 0x3a7fu);
L_1889478:;
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_18894a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x188948cu);
    g_ld64_u(c, 0x3260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x188949cu);
    g_st64_u(c, 0x327fu);
L_18894a0:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_18894bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18894b0ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18894b8ull; f_18f69d4(c);
    g_st64_u(c, 0x2e7fu);
L_18894bc:;
    g_ld64_u(c, 0x4a74u);
    if (c->x[20] == 0) { goto L_18894d8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18894ccull; f_1992480(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18894d4ull; f_18819e4(c);
    g_st64_u(c, 0x4a7fu);
L_18894d8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18894e4(Cpu *c) {
    FN_ENTER(0x18894e4ull);
L_18894e4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0xaa8u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1508u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CS(c)) { goto L_1889574; }
    g_ld64_u(c, 0x6b7u);
    g_addi64(c, 0x8296u);
    g_mov64(c, 0x2c1u);
    g_addi64(c, 0x102e0u);
    c->x[30] = 0x1889528ull; f_1889594(c);
    g_ld64_u(c, 0x688u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x1000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x188953cu);
    g_ld64_u(c, 0x6e8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_188956c; }
    g_addi64(c, 0x40295u);
    g_addi64(c, 0x10100u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1889558ull; f_1889594(c);
    g_ld64_u(c, 0x2288u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x1000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x188956cu);
L_188956c:;
    g_st32_u(c, 0x27fu);
    goto L_1889580;
L_1889574:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
L_1889580:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1889594(Cpu *c) {
    FN_ENTER(0x1889594ull);
L_1889594:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x187a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18895b8ull; f_1886d74(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18895c0ull; f_194fd34(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x18895c8ull; f_19442a4(c);
    g_ldst_s(c, 0x1e80ba0u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18895d4ull; f_1943f58(c);
    g_ldst_s(c, 0x1ec07a0u);
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x187a1u);
    c->x[30] = 0x18895e8ull; f_1884d5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18895f0ull; f_1961988(c);
    g_st64_u(c, 0xe60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18895fcull; f_1955c64(c);
    g_st32_u(c, 0x2260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1889608ull; f_19532e0(c);
    g_st32_u(c, 0x2660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1889614ull; f_1961688(c);
    g_st8_u(c, 0xa260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1889620ull; f_1961938(c);
    g_st8_u(c, 0xa660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188962cull; f_1961918(c);
    g_st8_u(c, 0xaa60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1889638ull; f_19619f0(c);
    g_st8_u(c, 0xae60u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1889644ull; f_1961a3c(c);
    g_st8_u(c, 0xb260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1889650ull; f_1961ae0(c);
    g_st8_u(c, 0xb660u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188965cull; f_1957458(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0xba68u);
    c->x[30] = 0x188966cull; f_1958200(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18896e4; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1889678ull; f_1943f60(c);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1889684ull; f_195952c(c);
    g_ld64_u(c, 0xbe1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1889690ull; f_1944090(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1889698ull; f_18418cc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18896a0ull; f_19442a4(c);
    g_ldst_s(c, 0x1e80ba0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18896acull; f_1943f58(c);
    g_ldst_s(c, 0x1e81ba8u);
    g_ldst_s(c, 0x1ec07a0u);
    if ((uint32_t)c->x[8] == 0) { goto L_18896c4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18896c0ull; f_19595ec(c);
    goto L_18896cc;
L_18896c4:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1e80bbfu);
L_18896cc:;
    g_ldst_s(c, 0x1ec07a0u);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x187a1u);
    c->x[30] = 0x18896dcull; f_1886da0(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18896e4ull; f_194429c(c);
L_18896e4:;
    g_addi64(c, 0x187a0u);
    c->x[30] = 0x18896ecull; f_1886db4(c);
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_1889700(Cpu *c) {
    FN_ENTER(0x1889700ull);
L_1889700:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1889720ull; f_1944274(c);
    g_ld16_u(c, 0xa81u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19441e0(c));
}
void f_1889734(Cpu *c) {
    FN_ENTER(0x1889734ull);
L_1889734:;
    g_ld8_u(c, 0xb408u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_1889740(Cpu *c) {
    FN_ENTER(0x1889740ull);
L_1889740:;
    g_ld8_u(c, 0xb408u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    return;
}
void f_188974c(Cpu *c) {
    FN_ENTER(0x188974cull);
L_188974c:;
    g_ld8_u(c, 0xb408u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1889760(Cpu *c) {
    FN_ENTER(0x1889760ull);
L_1889760:;
    g_ld8_u(c, 0xac08u);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1889770(Cpu *c) {
    FN_ENTER(0x1889770ull);
L_1889770:;
    g_ld8_u(c, 0xac08u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1889780(Cpu *c) {
    FN_ENTER(0x1889780ull);
L_1889780:;
    c->x[11] = (uint32_t)(0x10000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_18897b0; }
    g_ld64_u(c, 0x829u);
    if (c->x[9] == 0) { goto L_18897b8; }
    g_ldp64_d(c, 0x1018au);
    g_ld32_u(c, 0x182eu);
    c->x[13] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_LS(c)) { goto L_18897c0; }
    g_st32_u(c, 0x10bu);
    return;
L_18897b0:;
    g_st32_u(c, 0x10bu);
    return;
L_18897b8:;
    g_st32_u(c, 0x10bu);
    return;
L_18897c0:;
    g_addsub_rs(c, 0x1b15fu);
    if (COND_EQ(c)) { goto L_18897dc; }
L_18897c8:;
    g_ldst_s(c, 0x1514bu);
    g_ldst_s(c, 0x1412bu);
    g_ld64_u(c, 0x40bu);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18897c8; }
L_18897dc:;
    g_st32_u(c, 0x11fu);
    return;
}
