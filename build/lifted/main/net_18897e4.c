// [chunk] net_18897e4.c (net): guest 0x18897e4..0x1899f98, 500 functions, was main_110.c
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
void f_183c718(Cpu *c);
void f_183d4d8(Cpu *c);
void f_183d574(Cpu *c);
void f_183d7c4(Cpu *c);
void f_183dbcc(Cpu *c);
void f_183dde0(Cpu *c);
void f_183e548(Cpu *c);
void f_183e58c(Cpu *c);
void f_1840e04(Cpu *c);
void f_18415f8(Cpu *c);
void f_18416c0(Cpu *c);
void f_18417bc(Cpu *c);
void f_18418cc(Cpu *c);
void f_184206c(Cpu *c);
void f_18420fc(Cpu *c);
void f_1843ebc(Cpu *c);
void f_184404c(Cpu *c);
void f_1844218(Cpu *c);
void f_184423c(Cpu *c);
void f_184424c(Cpu *c);
void f_184425c(Cpu *c);
void f_1844270(Cpu *c);
void f_1844284(Cpu *c);
void f_1844294(Cpu *c);
void f_18442a8(Cpu *c);
void f_184439c(Cpu *c);
void f_184c958(Cpu *c);
void f_184d2c8(Cpu *c);
void f_184d4f8(Cpu *c);
void f_1857054(Cpu *c);
void f_185c400(Cpu *c);
void f_185c4ac(Cpu *c);
void f_185ce84(Cpu *c);
void f_1860aec(Cpu *c);
void f_18617fc(Cpu *c);
void f_1861bac(Cpu *c);
void f_1874dc4(Cpu *c);
void f_1874fa8(Cpu *c);
void f_1877048(Cpu *c);
void f_18787d0(Cpu *c);
void f_18789e4(Cpu *c);
void f_1878d78(Cpu *c);
void f_187a2dc(Cpu *c);
void f_187a458(Cpu *c);
void f_187ba08(Cpu *c);
void f_187be50(Cpu *c);
void f_187cf84(Cpu *c);
void f_187d06c(Cpu *c);
void f_187d084(Cpu *c);
void f_187d09c(Cpu *c);
void f_187d0b0(Cpu *c);
void f_187d0cc(Cpu *c);
void f_187d0e0(Cpu *c);
void f_187d0fc(Cpu *c);
void f_187d110(Cpu *c);
void f_187d1e8(Cpu *c);
void f_187d1fc(Cpu *c);
void f_187d208(Cpu *c);
void f_187d21c(Cpu *c);
void f_187d228(Cpu *c);
void f_187d234(Cpu *c);
void f_187d23c(Cpu *c);
void f_187d268(Cpu *c);
void f_18817f0(Cpu *c);
void f_1881994(Cpu *c);
void f_18819e4(Cpu *c);
void f_188327c(Cpu *c);
void f_18847d8(Cpu *c);
void f_1884c04(Cpu *c);
void f_1884c18(Cpu *c);
void f_1884c30(Cpu *c);
void f_1884cf0(Cpu *c);
void f_1884d28(Cpu *c);
void f_1884d5c(Cpu *c);
void f_1885194(Cpu *c);
void f_1885338(Cpu *c);
void f_1885428(Cpu *c);
void f_1885714(Cpu *c);
void f_1885738(Cpu *c);
void f_18857a0(Cpu *c);
void f_18858fc(Cpu *c);
void f_188593c(Cpu *c);
void f_1885980(Cpu *c);
void f_18859a0(Cpu *c);
void f_18859c4(Cpu *c);
void f_18859d4(Cpu *c);
void f_1885a0c(Cpu *c);
void f_1886d74(Cpu *c);
void f_1886d80(Cpu *c);
void f_1886d8c(Cpu *c);
void f_1886da0(Cpu *c);
void f_1886db4(Cpu *c);
void f_1886db8(Cpu *c);
void f_1886dc8(Cpu *c);
void f_1886ef4(Cpu *c);
void f_1886f14(Cpu *c);
void f_1886f24(Cpu *c);
void f_1886f6c(Cpu *c);
void f_1887004(Cpu *c);
void f_1887158(Cpu *c);
void f_18873c8(Cpu *c);
void f_18873d8(Cpu *c);
void f_18873fc(Cpu *c);
void f_1887424(Cpu *c);
void f_18874dc(Cpu *c);
void f_1887814(Cpu *c);
void f_1887844(Cpu *c);
void f_188793c(Cpu *c);
void f_1887df0(Cpu *c);
void f_1887e08(Cpu *c);
void f_1888274(Cpu *c);
void f_18882ec(Cpu *c);
void f_18884a0(Cpu *c);
void f_1889594(Cpu *c);
void f_1889700(Cpu *c);
void f_1889734(Cpu *c);
void f_1889740(Cpu *c);
void f_188974c(Cpu *c);
void f_1889760(Cpu *c);
void f_1889770(Cpu *c);
void f_1889900(Cpu *c);
void f_1889acc(Cpu *c);
void f_1889cac(Cpu *c);
void f_1889fac(Cpu *c);
void f_188a090(Cpu *c);
void f_188a0dc(Cpu *c);
void f_188ae04(Cpu *c);
void f_188bc04(Cpu *c);
void f_188c588(Cpu *c);
void f_188c69c(Cpu *c);
void f_188c720(Cpu *c);
void f_188c7fc(Cpu *c);
void f_188c9d8(Cpu *c);
void f_188cad0(Cpu *c);
void f_188cde8(Cpu *c);
void f_188ced4(Cpu *c);
void f_188d0c4(Cpu *c);
void f_188d140(Cpu *c);
void f_188d18c(Cpu *c);
void f_188d298(Cpu *c);
void f_188d4a4(Cpu *c);
void f_188d644(Cpu *c);
void f_188d7a0(Cpu *c);
void f_188d8b8(Cpu *c);
void f_188ddd0(Cpu *c);
void f_188df30(Cpu *c);
void f_188e47c(Cpu *c);
void f_188e6ac(Cpu *c);
void f_188e9c4(Cpu *c);
void f_188ede4(Cpu *c);
void f_188eee4(Cpu *c);
void f_188f25c(Cpu *c);
void f_188f37c(Cpu *c);
void f_188f43c(Cpu *c);
void f_188f474(Cpu *c);
void f_188f47c(Cpu *c);
void f_188f490(Cpu *c);
void f_188f580(Cpu *c);
void f_188f618(Cpu *c);
void f_188fd64(Cpu *c);
void f_188febc(Cpu *c);
void f_1890b9c(Cpu *c);
void f_1890cc8(Cpu *c);
void f_1892868(Cpu *c);
void f_189290c(Cpu *c);
void f_1892bf4(Cpu *c);
void f_1893088(Cpu *c);
void f_1893430(Cpu *c);
void f_1894d5c(Cpu *c);
void f_1894e04(Cpu *c);
void f_1895020(Cpu *c);
void f_18950b0(Cpu *c);
void f_18951c8(Cpu *c);
void f_1895500(Cpu *c);
void f_1895618(Cpu *c);
void f_1895888(Cpu *c);
void f_1896038(Cpu *c);
void f_18961b8(Cpu *c);
void f_1896430(Cpu *c);
void f_1896784(Cpu *c);
void f_18967d8(Cpu *c);
void f_18967e8(Cpu *c);
void f_1896858(Cpu *c);
void f_1896894(Cpu *c);
void f_1896904(Cpu *c);
void f_1896a2c(Cpu *c);
void f_1896a70(Cpu *c);
void f_1896abc(Cpu *c);
void f_1896b2c(Cpu *c);
void f_1896d28(Cpu *c);
void f_1896d94(Cpu *c);
void f_1896e6c(Cpu *c);
void f_1896f94(Cpu *c);
void f_1896fb0(Cpu *c);
void f_1896fe8(Cpu *c);
void f_1897020(Cpu *c);
void f_1897054(Cpu *c);
void f_1897064(Cpu *c);
void f_18970b0(Cpu *c);
void f_18970d0(Cpu *c);
void f_1897164(Cpu *c);
void f_18971e8(Cpu *c);
void f_18971f4(Cpu *c);
void f_1897334(Cpu *c);
void f_18974a0(Cpu *c);
void f_1897884(Cpu *c);
void f_189797c(Cpu *c);
void f_1897a00(Cpu *c);
void f_1897c20(Cpu *c);
void f_1897c60(Cpu *c);
void f_1897df8(Cpu *c);
void f_1897e4c(Cpu *c);
void f_1897f60(Cpu *c);
void f_1898044(Cpu *c);
void f_1898048(Cpu *c);
void f_189818c(Cpu *c);
void f_18982f8(Cpu *c);
void f_189836c(Cpu *c);
void f_18983c4(Cpu *c);
void f_189854c(Cpu *c);
void f_1898698(Cpu *c);
void f_18987f0(Cpu *c);
void f_18989c4(Cpu *c);
void f_1898d14(Cpu *c);
void f_1899098(Cpu *c);
void f_1899178(Cpu *c);
void f_1899278(Cpu *c);
void f_1899480(Cpu *c);
void f_18997b4(Cpu *c);
void f_1899d30(Cpu *c);
void f_1899df0(Cpu *c);
void f_1899e80(Cpu *c);
void f_1899f98(Cpu *c);
void f_189a0ac(Cpu *c);
void f_189a4c8(Cpu *c);
void f_189bb68(Cpu *c);
void f_189bd18(Cpu *c);
void f_18a6820(Cpu *c);
void f_18a8040(Cpu *c);
void f_18a8670(Cpu *c);
void f_18a8944(Cpu *c);
void f_18a97c8(Cpu *c);
void f_18aa36c(Cpu *c);
void f_18aa824(Cpu *c);
void f_18aaaf8(Cpu *c);
void f_18ac170(Cpu *c);
void f_18ac9cc(Cpu *c);
void f_18b27bc(Cpu *c);
void f_18b5a90(Cpu *c);
void f_18b5c48(Cpu *c);
void f_18b80e4(Cpu *c);
void f_18b8d60(Cpu *c);
void f_18b8dc4(Cpu *c);
void f_18b8ea8(Cpu *c);
void f_18ba0cc(Cpu *c);
void f_18ba110(Cpu *c);
void f_18ba1e0(Cpu *c);
void f_18ba6f0(Cpu *c);
void f_18ba718(Cpu *c);
void f_18ba7e0(Cpu *c);
void f_18ba7ec(Cpu *c);
void f_18ba84c(Cpu *c);
void f_18ba8fc(Cpu *c);
void f_18baed8(Cpu *c);
void f_18baf14(Cpu *c);
void f_18baf3c(Cpu *c);
void f_18bce24(Cpu *c);
void f_18bce58(Cpu *c);
void f_18be608(Cpu *c);
void f_18be830(Cpu *c);
void f_18bf538(Cpu *c);
void f_18bfa04(Cpu *c);
void f_18c1e20(Cpu *c);
void f_18c1e3c(Cpu *c);
void f_18c1ea8(Cpu *c);
void f_18c2f20(Cpu *c);
void f_18c3650(Cpu *c);
void f_18c4894(Cpu *c);
void f_18c48f0(Cpu *c);
void f_18c5d88(Cpu *c);
void f_18c70c0(Cpu *c);
void f_18c744c(Cpu *c);
void f_18c78dc(Cpu *c);
void f_18c793c(Cpu *c);
void f_18c7c00(Cpu *c);
void f_18c82cc(Cpu *c);
void f_18c82ec(Cpu *c);
void f_18cc3e0(Cpu *c);
void f_18cce94(Cpu *c);
void f_18ccf4c(Cpu *c);
void f_18cd1fc(Cpu *c);
void f_18cd2c4(Cpu *c);
void f_18cd358(Cpu *c);
void f_18cdd1c(Cpu *c);
void f_18ce0ac(Cpu *c);
void f_18ce7fc(Cpu *c);
void f_18d4bc8(Cpu *c);
void f_18d64f8(Cpu *c);
void f_18d6508(Cpu *c);
void f_18d829c(Cpu *c);
void f_18d82b8(Cpu *c);
void f_18d82c0(Cpu *c);
void f_18d82d8(Cpu *c);
void f_18d82f4(Cpu *c);
void f_18da264(Cpu *c);
void f_18da27c(Cpu *c);
void f_18dd04c(Cpu *c);
void f_18dd0d0(Cpu *c);
void f_18dd108(Cpu *c);
void f_18dd124(Cpu *c);
void f_18e1b68(Cpu *c);
void f_18e1bac(Cpu *c);
void f_18e1c00(Cpu *c);
void f_18e2e5c(Cpu *c);
void f_18e2e84(Cpu *c);
void f_18e3074(Cpu *c);
void f_18e30fc(Cpu *c);
void f_18e3558(Cpu *c);
void f_18e3614(Cpu *c);
void f_18e3f14(Cpu *c);
void f_18e432c(Cpu *c);
void f_18e68fc(Cpu *c);
void f_18e9888(Cpu *c);
void f_18ea180(Cpu *c);
void f_18ea1b8(Cpu *c);
void f_18ea24c(Cpu *c);
void f_18ea2c8(Cpu *c);
void f_18eacec(Cpu *c);
void f_18eb114(Cpu *c);
void f_18eb9c0(Cpu *c);
void f_18eba10(Cpu *c);
void f_18ebb40(Cpu *c);
void f_18ebbd8(Cpu *c);
void f_18ebc68(Cpu *c);
void f_18ebd74(Cpu *c);
void f_18ec020(Cpu *c);
void f_18ec7cc(Cpu *c);
void f_18eca70(Cpu *c);
void f_18f2434(Cpu *c);
void f_18f2454(Cpu *c);
void f_18f6910(Cpu *c);
void f_18f6970(Cpu *c);
void f_18f69d4(Cpu *c);
void f_18f6a20(Cpu *c);
void f_1943f60(Cpu *c);
void f_1944314(Cpu *c);
void f_19504b0(Cpu *c);
void f_1950c00(Cpu *c);
void f_1950e9c(Cpu *c);
void f_19557e4(Cpu *c);
void f_19567c0(Cpu *c);
void f_1956884(Cpu *c);
void f_1956898(Cpu *c);
void f_195735c(Cpu *c);
void f_1957360(Cpu *c);
void f_195738c(Cpu *c);
void f_195742c(Cpu *c);
void f_1957b48(Cpu *c);
void f_195b1e4(Cpu *c);
void f_195b210(Cpu *c);
void f_195b2b0(Cpu *c);
void f_195c0cc(Cpu *c);
void f_195c104(Cpu *c);
void f_195da70(Cpu *c);
void f_195da9c(Cpu *c);
void f_195e5dc(Cpu *c);
void f_1960a10(Cpu *c);
void f_1960c30(Cpu *c);
void f_1960e08(Cpu *c);
void f_1961958(Cpu *c);
void f_1961988(Cpu *c);
void f_1961998(Cpu *c);
void f_19619c4(Cpu *c);
void f_1961a10(Cpu *c);
void f_1961ab4(Cpu *c);
void f_1961ae0(Cpu *c);
void f_198f6c8(Cpu *c);
void f_198f840(Cpu *c);
void f_198f938(Cpu *c);
void f_198fb18(Cpu *c);
void f_198fcec(Cpu *c);
void f_198fec4(Cpu *c);
void f_199171c(Cpu *c);
void f_199172c(Cpu *c);
void f_199173c(Cpu *c);
void f_1991740(Cpu *c);
void f_1991748(Cpu *c);
void f_199175c(Cpu *c);
void f_1991798(Cpu *c);
void f_19917d4(Cpu *c);
void f_1991814(Cpu *c);
void f_1991820(Cpu *c);
void f_1992090(Cpu *c);
void f_19920c4(Cpu *c);
void f_199210c(Cpu *c);
void f_19921f8(Cpu *c);
void f_1992258(Cpu *c);
void f_1992488(Cpu *c);
void f_1992560(Cpu *c);
void f_1992608(Cpu *c);
void f_199272c(Cpu *c);
void f_19927e0(Cpu *c);
void f_1992908(Cpu *c);
void f_1992a10(Cpu *c);
void f_1992b30(Cpu *c);
void f_1992b88(Cpu *c);
void f_1992bcc(Cpu *c);
void f_1992bf0(Cpu *c);
void f_1992c18(Cpu *c);
void f_1992c2c(Cpu *c);
void f_1992c8c(Cpu *c);
void f_1992d2c(Cpu *c);
void f_1992d48(Cpu *c);
void f_1992d78(Cpu *c);
void f_1992d88(Cpu *c);
void f_1992d90(Cpu *c);
void f_1992d9c(Cpu *c);
void f_1992de8(Cpu *c);
void f_1992e10(Cpu *c);
void f_1992ea4(Cpu *c);
void f_1992fd0(Cpu *c);
void f_1992fe0(Cpu *c);
void f_1992fe4(Cpu *c);
void f_1993040(Cpu *c);
void f_199304c(Cpu *c);
void f_1993158(Cpu *c);
void f_1993180(Cpu *c);
void f_1993200(Cpu *c);
void f_1993d88(Cpu *c);
void f_18897e4(Cpu *c) {
    FN_ENTER(0x18897e4ull);
L_18897e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0x1a68u);
    g_ld64_r(c, 8, 0x25fcaf0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x274u);
    g_st64_u(c, 0x668u);
    g_addi64(c, 0xd0260u);
    g_ldst_s(c, 0x24c29fu);
    g_st8_u(c, 0x967fu);
    g_st16_u(c, 0x4e7fu);
    g_st16_u(c, 0x527fu);
    g_st16_u(c, 0x567fu);
    g_st16_u(c, 0x5a7fu);
    g_st16_u(c, 0x5e7fu);
    g_st16_u(c, 0x627fu);
    g_st16_u(c, 0x667fu);
    g_st16_u(c, 0x6a7fu);
    g_st16_u(c, 0x6e7fu);
    g_st16_u(c, 0x727fu);
    g_st16_u(c, 0x767fu);
    g_st16_u(c, 0x7a7fu);
    g_st16_u(c, 0x7e7fu);
    g_st16_u(c, 0x827fu);
    g_st16_u(c, 0x867fu);
    g_st8_u(c, 0x1127fu);
    g_st64_u(c, 0xa74u);
    g_ldst_s(c, 0x1c0e7fu);
    c->x[30] = 0x1889868ull; f_199171c(c);
    c->x[8] = (uint32_t)(0x1388u);
    c->x[9] = (uint32_t)(0x5dcu);
    g_st16_u(c, 0x1527fu);
    g_st8_u(c, 0x2aa7fu);
    g_stp64_d(c, 0x254fffu);
    g_st64_u(c, 0x527fu);
    g_st32_u(c, 0x27fu);
    g_st8_u(c, 0x29fu);
    g_st8_u(c, 0x967fu);
    g_st16_u(c, 0x4e7fu);
    g_st16_u(c, 0x527fu);
    g_st16_u(c, 0x567fu);
    g_st16_u(c, 0x5a7fu);
    g_st16_u(c, 0x5e7fu);
    g_st16_u(c, 0x627fu);
    g_st16_u(c, 0x667fu);
    g_st16_u(c, 0x6a7fu);
    g_st16_u(c, 0x6e7fu);
    g_st16_u(c, 0x727fu);
    g_st16_u(c, 0x767fu);
    g_st16_u(c, 0x7a7fu);
    g_st16_u(c, 0x7e7fu);
    g_st16_u(c, 0x827fu);
    g_st16_u(c, 0x867fu);
    g_st8_u(c, 0x1127fu);
    g_st64_u(c, 0xa74u);
    g_stp32_d(c, 0xf4fffu);
    g_st64_u(c, 0x267fu);
    g_st32_u(c, 0x527fu);
    g_st64_u(c, 0x467fu);
    g_stp32_d(c, 0x574d28u);
    g_st8_u(c, 0x3227fu);
    g_stp64_d(c, 0x1d4fffu);
    g_stp64_d(c, 0x174fffu);
    g_stp64_d(c, 0x2f4fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1889900(Cpu *c) {
    FN_ENTER(0x1889900ull);
L_1889900:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x4400u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_1889928; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1889920ull; f_1898698(c);
    g_ld32_u(c, 0xbe8u);
    goto L_1889930;
L_1889928:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_1889930:;
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1889940(Cpu *c) {
    FN_ENTER(0x1889940ull);
L_1889940:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_18899fc; }
    g_ld64_u(c, 0x2a9u);
    if (c->x[9] == 0) { goto L_18899fc; }
    g_ld64_u(c, 0x5d29u);
    if (c->x[9] == 0) { goto L_18899fc; }
    g_ld32_u(c, 0xaa9u);
    if ((uint32_t)c->x[9] == 0) { goto L_18899fc; }
    g_ld64_u(c, 0xaa1u);
    if (c->x[1] == 0) { goto L_18899fc; }
    g_st32_u(c, 0x289u);
    g_mov64(c, 0x296u);
    g_ldst_s(c, 0x8dec8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 9, 0x18899a8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xe100u);
    g_ld64_u(c, 0x2ec8u);
    g_st64_u(c, 0x22c0u);
    if (c->x[8] != 0) { goto L_18899f4; }
    g_ld64_u(c, 0x2e95u);
    if (c->x[21] == 0) { goto L_18899d0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18899ccull; f_1877048(c);
    g_ld64_u(c, 0x2680u);
L_18899d0:;
    g_st64_u(c, 0x3295u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd14u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18899e8u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 20, 0x18899f4u);
L_18899f4:;
    g_st32_u(c, 0x27fu);
    goto L_1889a00;
L_18899fc:;
    g_st32_u(c, 0x268u);
L_1889a00:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1889a14(Cpu *c) {
    FN_ENTER(0x1889a14ull);
L_1889a14:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x268u);
    g_st32_u(c, 0x27fu);
    g_ldst_s(c, 0x24c11fu);
    g_ldst_s(c, 0x3c1d00u);
    g_st8_u(c, 0x51fu);
    g_st16_u(c, 0x51fu);
    g_st16_u(c, 0x91fu);
    g_st16_u(c, 0xd1fu);
    g_st16_u(c, 0x111fu);
    g_st16_u(c, 0x151fu);
    g_st16_u(c, 0x191fu);
    g_st16_u(c, 0x1d1fu);
    g_st16_u(c, 0x211fu);
    g_st16_u(c, 0x251fu);
    g_st16_u(c, 0x291fu);
    g_st16_u(c, 0x2d1fu);
    g_st16_u(c, 0x311fu);
    g_st16_u(c, 0x351fu);
    g_st16_u(c, 0x391fu);
    g_st16_u(c, 0x3d1fu);
    g_st8_u(c, 0x811fu);
    g_ldst_s(c, 0x1ec0d08u);
    g_ldst_s(c, 0x1f80d1fu);
    if (c->x[0] == 0) { goto L_1889aa4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1889a90u);
    g_ld64_u(c, 0x3260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1889aa0u);
    g_st64_u(c, 0x327fu);
L_1889aa4:;
    g_st64_u(c, 0x267fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1889ab4(Cpu *c) {
    FN_ENTER(0x1889ab4ull);
L_1889ab4:;
    g_ld64_u(c, 0x2400u);
    if (c->x[0] == 0) { goto L_1889ac8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd01u);
    TAIL_CALL(rt_br(c, 1));
L_1889ac8:;
    return;
}
void f_1889acc(Cpu *c) {
    FN_ENTER(0x1889accull);
L_1889acc:;
    g_ld8_u(c, 0x2a800u);
    return;
}
void f_1889ad4(Cpu *c) {
    FN_ENTER(0x1889ad4ull);
L_1889ad4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2688u);
    c->x[21] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc08u);
    if (c->x[8] == 0) { goto L_1889c7c; }
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1889c7c; }
    g_ld64_r(c, 8, 0x25fb358u);
    g_ld32_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1889c7c; }
    g_ld64_u(c, 0x3a88u);
    g_st32_u(c, 0x529fu);
    if (c->x[8] == 0) { goto L_1889c7c; }
    g_ld64_u(c, 0x2e88u);
    if (c->x[8] == 0) { goto L_1889c7c; }
    g_ld64_r(c, 23, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2e8u);
    g_ld64_u(c, 0xeed6u);
    g_addi64(c, 0x702d8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1889b84; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1889b60ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1889b84; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1889c64; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68118u);
L_1889b84:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_1889c7c; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1889c7c; }
    g_ld8_u(c, 0x2e8u);
    g_addi64(c, 0x702d7u);
    if ((uint32_t)c->x[8] == 0) { goto L_1889bd4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1889bb0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1889bd4; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1889c94; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x68117u);
L_1889bd4:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1889c7c; }
    g_ldp64_d(c, 0x215101u);
    g_ld64_u(c, 0x6d00u);
    c->x[30] = 0x1889bf0ull; f_188d0c4(c);
    g_ld64_u(c, 0x3e88u);
    if (c->x[8] != 0) { goto L_1889c54; }
    g_ld64_u(c, 0x3a95u);
    if (c->x[21] == 0) { goto L_1889c08; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1889c08ull; f_198f840(c);
L_1889c08:;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x3e95u);
    c->x[30] = 0x1889c14ull; f_198f6c8(c);
    g_ldp64_d(c, 0x1f5101u);
    g_addi64(c, 0x30100u);
    g_st64_u(c, 0x1020u);
    g_ld64_u(c, 0x1908u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1889c2cu);
    g_ld64_u(c, 0x3e95u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2680u);
    g_ld64_u(c, 0xd16u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1889c48u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1889c54u);
L_1889c54:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a288u);
    g_st32_u(c, 0x27fu);
    goto L_1889c80;
L_1889c64:;
    c->x[0] = 0x1cf1882ull;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1889c7cull; f_183dde0(c);
L_1889c7c:;
    g_st32_u(c, 0x275u);
L_1889c80:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_1889c94:;
    c->x[0] = 0x1cf1882ull;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1889cacull; f_183dde0(c);
    TAIL_CALL(f_1889cac(c));
}
void f_1889cac(Cpu *c) {
    FN_ENTER(0x1889cacull);
L_1889cac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2a268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1889d8c; }
    g_ld64_u(c, 0x3e60u);
    g_st8_u(c, 0x2a27fu);
    if (c->x[0] == 0) { goto L_1889d10; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x1889cdcu);
    g_ld64_u(c, 0x3e74u);
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { goto L_1889cfc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x1889cf4u);
    g_st64_u(c, 0x129fu);
    g_ld64_u(c, 0x3e74u);
L_1889cfc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1889d0cu);
    g_st64_u(c, 0x3e7fu);
L_1889d10:;
    g_ld64_u(c, 0x4668u);
    g_ld64_u(c, 0x6d00u);
    c->x[30] = 0x1889d1cull; f_188d140(c);
    g_ld64_u(c, 0x4260u);
    if (c->x[0] == 0) { goto L_1889d30; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x1889d30u);
L_1889d30:;
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_1889d4c; }
    g_ld64_u(c, 0x5e61u);
    if (c->x[1] == 0) { goto L_1889d4c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x1889d4cu);
L_1889d4c:;
    g_ld64_u(c, 0x6260u);
    g_st64_u(c, 0x5e7fu);
    if (c->x[0] == 0) { goto L_1889d64; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1889d64u);
L_1889d64:;
    g_st32_u(c, 0x527fu);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0xd0da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1889d80; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1889d80ull; f_19917d4(c);
L_1889d80:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1889d88ull; f_199172c(c);
    g_st8_u(c, 0x3227fu);
L_1889d8c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1889d98(Cpu *c) {
    FN_ENTER(0x1889d98ull);
L_1889d98:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2b4u);
    g_mov64(c, 0x113u);
    g_ldst_s(c, 0xd0da88u);
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1889dd4; }
    g_st32_u(c, 0x276u);
    goto L_1889e5c;
L_1889dd4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1889ddcull; f_199172c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x322a8u);
    g_ld8_u(c, 0x2a2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1889e58; }
    g_ld64_r(c, 23, 0x25fb228u);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x1889dfcull; f_18f2454(c);
    g_addi64(c, 0x18408u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e8u);
    g_st64_u(c, 0x4ea8u);
    if (c->x[8] == 0) { goto L_1889e58; }
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x1889e18ull; f_18f2434(c);
    g_addi64(c, 0x18408u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e8u);
    g_st64_u(c, 0x52a8u);
    if (c->x[8] == 0) { goto L_1889e58; }
    g_ld64_u(c, 0x46a0u);
    if (c->x[0] == 0) { goto L_1889e58; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x281u);
    rt_blr(c, 9, 0x1889e48u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1889e70; }
    g_st32_u(c, 0x268u);
    goto L_1889e5c;
L_1889e58:;
    g_st32_u(c, 0x276u);
L_1889e5c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_1889e70:;
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_1889e5c;
}
void f_1889e78(Cpu *c) {
    FN_ENTER(0x1889e78ull);
L_1889e78:;
    g_ld8_u(c, 0x32008u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1889e98; }
    g_ld32_u(c, 0xd008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_1889e98:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1889ea0(Cpu *c) {
    FN_ENTER(0x1889ea0ull);
L_1889ea0:;
    g_ld32_u(c, 0xd009u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_1889ec8; }
    g_ld8_u(c, 0x32009u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1889ec8; }
    g_ld32_u(c, 0xd409u);
    g_st32_u(c, 0x109u);
    return;
L_1889ec8:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1889ed8(Cpu *c) {
    FN_ENTER(0x1889ed8ull);
L_1889ed8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x9u);
    g_mov64(c, 0x113u);
    g_ldst_s(c, 0xd0d808u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1889f10; }
    g_ld8_u(c, 0x32128u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1889f10; }
    c->x[30] = 0x1889f08ull; f_1991814(c);
    g_st32_u(c, 0x27fu);
    goto L_1889f1c;
L_1889f10:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
L_1889f1c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1889f28(Cpu *c) {
    FN_ENTER(0x1889f28ull);
L_1889f28:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4e60u);
    g_st8_u(c, 0x2a67fu);
    if (c->x[0] == 0) { goto L_1889f48; }
    c->x[30] = 0x1889f48ull; f_1992d88(c);
L_1889f48:;
    g_ld64_u(c, 0x5260u);
    if (c->x[0] == 0) { goto L_1889f54; }
    c->x[30] = 0x1889f54ull; f_1992d88(c);
L_1889f54:;
    g_ld64_u(c, 0x4a60u);
    g_ld32_u(c, 0x408u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_1889f6c; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1889f6cull; f_1992560(c);
L_1889f6c:;
    g_ld64_u(c, 0x4660u);
    g_stp64_d(c, 0x274fffu);
    if (c->x[0] == 0) { goto L_1889f84; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x1889f84u);
L_1889f84:;
    g_ldst_s(c, 0xd0da68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1889f98; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1889f98ull; f_19917d4(c);
L_1889f98:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1889fa0ull; f_199172c(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1889fac(Cpu *c) {
    FN_ENTER(0x1889facull);
L_1889fac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x4a80u);
    g_mov64(c, 0x113u);
    g_addi64(c, 0x83e8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1889fd4ull; f_1992488(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1889ff4; }
    g_ld64_u(c, 0x4a80u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1889fecull; f_1992608(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_188a00c; }
L_1889ff4:;
    c->x[8] = (uint32_t)(0x6434u);
L_1889ff8:;
    g_st32_u(c, 0x268u);
L_1889ffc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_188a00c:;
    g_ldp64_d(c, 0x255001u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x188a018ull; f_1992d90(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1889ff8; }
    g_ld64_u(c, 0x5280u);
    g_ld64_u(c, 0x4a81u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x188a030ull; f_1992d90(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1889ff8; }
    g_ld64_u(c, 0x4e80u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x188a044ull; f_1992d78(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1889ff8; }
    g_ld64_u(c, 0x5280u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x188a058ull; f_1992d78(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1889ff8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a688u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_1889ffc;
}
void f_188a070(Cpu *c) {
    FN_ENTER(0x188a070ull);
L_188a070:;
    g_st32_u(c, 0x5001u);
    return;
}
void f_188a078(Cpu *c) {
    FN_ENTER(0x188a078ull);
L_188a078:;
    g_ld64_u(c, 0x4408u);
    if (c->x[8] == 0) { goto L_188a088; }
    g_ld32_u(c, 0x1d00u);
    return;
L_188a088:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_188a090(Cpu *c) {
    FN_ENTER(0x188a090ull);
L_188a090:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2680u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_188a0d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x188a0bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188a0cc; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x5e93u);
    goto L_188a0d0;
L_188a0cc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_188a0d0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_188a0dc(Cpu *c) {
    FN_ENTER(0x188a0dcull);
L_188a0dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_188a114; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x188a100u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188a110; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x5e7fu);
    goto L_188a114;
L_188a110:;
    c->x[0] = (uint32_t)(0u | 0u);
L_188a114:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188a120(Cpu *c) {
    FN_ENTER(0x188a120ull);
L_188a120:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x8013u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188a13cull; f_1885428(c);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_188a15c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188a14cull; f_1885194(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188a158ull; f_18417bc(c);
    goto L_188a170;
L_188a15c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x188a164ull; f_1885194(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188a170ull; f_18416c0(c);
L_188a170:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188a178ull; f_187a2dc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188a180ull; f_18418cc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_188a190(Cpu *c) {
    FN_ENTER(0x188a190ull);
L_188a190:;
    TAIL_CALL(f_187a458(c));
}
void f_188a194(Cpu *c) {
    FN_ENTER(0x188a194ull);
L_188a194:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fcb00u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188a1b0ull; f_1943f60(c);
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x58400u);
    g_ld64_u(c, 0xa442u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_100019c(c));
}
void f_188a1d0(Cpu *c) {
    FN_ENTER(0x188a1d0ull);
L_188a1d0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fcb10u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x188a200ull; f_1887e08(c);
    g_addi64(c, 0x630275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188a20cull; f_1892bf4(c);
    c->x[8] = (uint32_t)(0x1350u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188a21cull; f_1892bf4(c);
    c->x[8] = (uint32_t)(0x2074u);
    c->x[9] = (uint32_t)(0x101u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x20727fu);
    g_ldst_x(c, 0x18a269u);
    c->x[30] = 0x188a234ull; f_18884a0(c);
    g_ld64_u(c, 0x31a68u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x188a244u);
    g_ld64_u(c, 0x9aa68u);
    g_ldp64_d(c, 0x57e74u);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_188a260(Cpu *c) {
    FN_ENTER(0x188a260ull);
L_188a260:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb10u);
    c->x[9] = (uint32_t)(0x1350u);
    g_addi64(c, 0x630013u);
    g_addi64(c, 0x1010au);
    c->x[8] = (uint64_t)(c->x[0] + c->x[9]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x84e8au);
    c->x[30] = 0x188a294ull; f_1893088(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188a29cull; f_1893088(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1888274(c));
}
void f_188a2ac(Cpu *c) {
    FN_ENTER(0x188a2acull);
L_188a2ac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fcb10u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x630275u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e88u);
    c->x[8] = (uint32_t)(0x1350u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x188a2e4ull; f_1893088(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188a2ecull; f_1893088(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188a2f4ull; f_1888274(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_18819e4(c));
}
void f_188a308(Cpu *c) {
    FN_ENTER(0x188a308ull);
L_188a308:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x188a320ull; f_18884a0(c);
    g_ld64_u(c, 0x31a68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x630260u);
    rt_blr(c, 8, 0x188a330u);
    c->x[8] = (uint32_t)(0x1350u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x9aa68u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x188a344u);
    c->x[8] = (uint32_t)(0x2074u);
    c->x[9] = (uint32_t)(0x101u);
    g_st32_u(c, 0x20727fu);
    g_ldst_x(c, 0x18a269u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188a360(Cpu *c) {
    FN_ENTER(0x188a360ull);
L_188a360:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    if (c->x[1] == 0) { goto L_188a384; }
    g_addi64(c, 0x8000u);
    c->x[30] = 0x188a37cull; f_18882ec(c);
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_188a38c;
L_188a384:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
L_188a38c:;
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188a39c(Cpu *c) {
    FN_ENTER(0x188a39cull);
L_188a39c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[24] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x6a9fu);
    if (COND_CS(c)) { goto L_188a434; }
    if (c->x[22] == 0) { goto L_188a434; }
    if ((uint32_t)c->x[20] == 0) { goto L_188a428; }
    c->x[25] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2d7u);
L_188a3e4:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x188a3ecull; f_18d82f4(c);
    if ((uint32_t)c->x[0] != 0) { goto L_188a434; }
    g_addi64(c, 0x182f7u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x1533fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_188a3e4; }
    if ((uint32_t)c->x[20] == 0) { goto L_188a428; }
    g_addi64(c, 0x6302b7u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_188a40c:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188a418ull; f_1893430(c);
    g_addi64(c, 0xd202d6u);
    g_addi64(c, 0xd202f7u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_188a40c; }
L_188a428:;
    g_st32_u(c, 0x2072b4u);
    g_st32_u(c, 0x27fu);
    goto L_188a438;
L_188a434:;
    g_st32_u(c, 0x278u);
L_188a438:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_188a450(Cpu *c) {
    FN_ENTER(0x188a450ull);
L_188a450:;
    g_addi64(c, 0x8000u);
    return;
}
void f_188a458(Cpu *c) {
    FN_ENTER(0x188a458ull);
L_188a458:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[9] = (uint32_t)(0xd20u);
    c->x[9] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0x630129u);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x9fd20u);
    return;
}
void f_188a474(Cpu *c) {
    FN_ENTER(0x188a474ull);
L_188a474:;
    g_addi64(c, 0x8000u);
    return;
}
void f_188a47c(Cpu *c) {
    FN_ENTER(0x188a47cull);
L_188a47c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[9] = (uint32_t)(0xd20u);
    c->x[9] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0x630129u);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x9fd20u);
    return;
}
void f_188a498(Cpu *c) {
    FN_ENTER(0x188a498ull);
L_188a498:;
    g_ld32_u(c, 0x207000u);
    return;
}
void f_188a4a0(Cpu *c) {
    FN_ENTER(0x188a4a0ull);
L_188a4a0:;
    c->x[8] = (uint32_t)(0x2074u);
    g_ldst_x(c, 0x1a2000u);
    return;
}
void f_188a4ac(Cpu *c) {
    FN_ENTER(0x188a4acull);
L_188a4ac:;
    c->x[8] = (uint32_t)(0x2075u);
    g_ldst_x(c, 0x1a2000u);
    return;
}
void f_188a4b8(Cpu *c) {
    FN_ENTER(0x188a4b8ull);
L_188a4b8:;
    return;
}
void f_188a4bc(Cpu *c) {
    FN_ENTER(0x188a4bcull);
L_188a4bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x188a4d0ull; f_18c1e20(c);
    g_ld64_r(c, 9, 0x25fcb18u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x269u);
    g_ld64_r(c, 9, 0x25fcae8u);
    g_st32_u(c, 0x327fu);
    g_addi64(c, 0x10129u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fe9u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    g_stp32_d(c, 0x154fe9u);
L_188a500:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x693fu);
    g_st8_u(c, 0xd93fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188a500; }
    g_stp32_d(c, 0x174fffu);
    g_ld64_r(c, 10, 0x25fcb20u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x34268u);
    c->x[11] = (uint32_t)(0u | 0x40u);
    g_stp32_d(c, 0x654febu);
    g_addi64(c, 0x1014au);
    g_st64_u(c, 0x1268u);
    g_stp64_d(c, 0x2f4feau);
    g_st32_u(c, 0xd27fu);
    goto L_188a554;
L_188a548:;
    g_ldst_s(c, 0xd5055fu);
    g_addi64(c, 0x4129u);
    g_st8_u(c, 0x35d5fu);
L_188a554:;
    c->x[10] = (uint64_t)(c->x[19] + c->x[9]);
    g_st8_u(c, 0x3515fu);
    g_addsub_is(c, 0x80d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188a548; }
    c->x[11] = (uint32_t)(0u | 0x100u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xd4269u);
    g_st16_u(c, 0x2426bu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x6269u);
    g_stp32_d(c, 0x674fffu);
    g_st16_u(c, 0x2327fu);
    g_st32_u(c, 0x11e7fu);
    g_st8_u(c, 0x48a6bu);
L_188a58c:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x697fu);
    g_st8_u(c, 0xd97fu);
    g_addsub_is(c, 0x102d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188a58c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1268u);
    g_ldst_s(c, 0x2c0e7fu);
    goto L_188a5c0;
L_188a5b4:;
    g_ldst_s(c, 0xd5051fu);
    g_addi64(c, 0x414au);
    g_st8_u(c, 0x35d1fu);
L_188a5c0:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[10]);
    g_st8_u(c, 0x3511fu);
    g_addsub_is(c, 0x80d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188a5b4; }
    g_st64_u(c, 0x6269u);
    g_ldst_s(c, 0xcc0e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188a5e4(Cpu *c) {
    FN_ENTER(0x188a5e4ull);
L_188a5e4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_188a5f8;
L_188a5ec:;
    g_ldst_s(c, 0x1d053fu);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x7d3fu);
L_188a5f8:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_st8_u(c, 0x713fu);
    g_addsub_is(c, 0x80d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188a5ec; }
    g_addi64(c, 0x1c008u);
    g_st64_u(c, 0x408u);
    g_ldst_s(c, 0x140c1fu);
    return;
}
void f_188a618(Cpu *c) {
    FN_ENTER(0x188a618ull);
L_188a618:;
    g_ld64_r(c, 8, 0x25fcb18u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_18c1e3c(c));
}
void f_188a62c(Cpu *c) {
    FN_ENTER(0x188a62cull);
L_188a62c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb18u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x188a650ull; f_18c1e3c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_188a660(Cpu *c) {
    FN_ENTER(0x188a660ull);
L_188a660:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x188a674ull; f_18c1ea8(c);
    c->x[9] = (uint32_t)(0u | 0x100u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st16_u(c, 0x2327fu);
    g_st16_u(c, 0x24269u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x11e7fu);
    g_st8_u(c, 0x48a69u);
L_188a690:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x693fu);
    g_st8_u(c, 0xd93fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188a690; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x34269u);
    g_st64_u(c, 0x1269u);
    g_ldst_s(c, 0x2c0e7fu);
    goto L_188a6c8;
L_188a6bc:;
    g_ldst_s(c, 0xd5053fu);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x35d3fu);
L_188a6c8:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_st8_u(c, 0x3513fu);
    g_addsub_is(c, 0x80d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188a6bc; }
    g_addi64(c, 0xd4268u);
    g_st64_u(c, 0x6268u);
    g_ldst_s(c, 0xcc0e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188a6f0(Cpu *c) {
    FN_ENTER(0x188a6f0ull);
L_188a6f0:;
    g_addi64(c, 0x18000u);
    return;
}
void f_188a6f8(Cpu *c) {
    FN_ENTER(0x188a6f8ull);
L_188a6f8:;
    g_addi64(c, 0xb8000u);
    return;
}
void f_188a700(Cpu *c) {
    FN_ENTER(0x188a700ull);
L_188a700:;
    g_ld16_u(c, 0x23000u);
    return;
}
void f_188a708(Cpu *c) {
    FN_ENTER(0x188a708ull);
L_188a708:;
    g_ld32_u(c, 0x11c00u);
    return;
}
void f_188a710(Cpu *c) {
    FN_ENTER(0x188a710ull);
L_188a710:;
    g_ld8_u(c, 0x48000u);
    return;
}
void f_188a718(Cpu *c) {
    FN_ENTER(0x188a718ull);
L_188a718:;
    g_ld8_u(c, 0x48400u);
    return;
}
void f_188a720(Cpu *c) {
    FN_ENTER(0x188a720ull);
L_188a720:;
    g_ld8_u(c, 0x48800u);
    return;
}
void f_188a728(Cpu *c) {
    FN_ENTER(0x188a728ull);
L_188a728:;
    TAIL_CALL(f_18819e4(c));
}
void f_188a72c(Cpu *c) {
    FN_ENTER(0x188a72cull);
L_188a72c:;
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_188a74c; }
    g_ld32_u(c, 0x1009u);
    g_addsub_rs(c, 0x1093fu);
    if (COND_CS(c)) { goto L_188a754; }
    g_st32_u(c, 0x10au);
    return;
L_188a74c:;
    g_st32_u(c, 0x10au);
    return;
L_188a754:;
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_188a774; }
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
    g_addsub_rs(c, 0x1097fu);
    if (COND_CS(c)) { goto L_188a820; }
    g_st32_u(c, 0x10au);
    return;
L_188a774:;
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_188a818; }
    g_ld8_u(c, 0x22u);
    if ((uint32_t)c->x[2] == 0) { goto L_188a820; }
    g_ldst_s(c, 0x1f0cff3u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | 0x2u);
    c->x[14] = (uint32_t)(0u | 0x3u);
    c->x[15] = (uint32_t)(0u | 0x4u);
    c->x[16] = (uint32_t)(0x5u);
    c->x[17] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x32u);
L_188a7a8:;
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
    if ((uint32_t)c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_188a7a8; }
    g_addsub_rs(c, 0x13257fu);
    g_ldst_s(c, 0x105ff3u);
    if (COND_LS(c)) { goto L_188a820; }
L_188a818:;
    g_st32_u(c, 0x10au);
    return;
L_188a820:;
    if ((uint32_t)c->x[9] == 0) { goto L_188a874; }
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CS(c)) { goto L_188a83c; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_188a858;
L_188a83c:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
L_188a844:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x416bu);
    g_st32_u(c, 0x1d9fu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188a844; }
L_188a858:;
    if (c->x[10] == 0) { goto L_188a874; }
    c->x[9] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x1c129u);
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_188a868:;
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x1413fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_188a868; }
L_188a874:;
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_188a8b0; }
    g_ld8_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_188a8fc; }
    g_ld32_u(c, 0x100bu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x102cu);
    g_addi64(c, 0x1c00du);
L_188a894:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_188a900; }
    g_ldst_x(c, 0x1825aau);
    g_ldst_x(c, 0x1a258au);
    g_addi64(c, 0x1129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_188a894; }
    goto L_188a900;
L_188a8b0:;
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_188a8f4; }
    g_ld16_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_188a90c; }
    g_ld32_u(c, 0x100bu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 1) & 0x7fffffffu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x202cu);
    g_addi64(c, 0x1c00du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
L_188a8d8:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_188a910; }
    g_ldst_x(c, 0x18a5aau);
    g_ldst_x(c, 0x1aa58au);
    g_addi64(c, 0x2129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_188a8d8; }
    goto L_188a910;
L_188a8f4:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_188a920;
L_188a8fc:;
    c->x[9] = (uint32_t)(0u | 0u);
L_188a900:;
    c->x[10] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[9]);
    g_st8_u(c, 0x715fu);
    goto L_188a920;
L_188a90c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_188a910:;
    g_addi64(c, 0x1c00au);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_ldst_x(c, 0x10255fu);
    g_ldst_x(c, 0x102d5fu);
L_188a920:;
    g_addi64(c, 0x1c00au);
    g_st64_u(c, 0x40au);
    g_stp32_d(c, 0xb0069u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_188a934(Cpu *c) {
    FN_ENTER(0x188a934ull);
L_188a934:;
    if (c->x[1] == 0) { goto L_188a93c; }
    g_st64_u(c, 0x401u);
L_188a93c:;
    return;
}
void f_188a940(Cpu *c) {
    FN_ENTER(0x188a940ull);
L_188a940:;
    g_st64_u(c, 0x41fu);
    return;
}
void f_188a948(Cpu *c) {
    FN_ENTER(0x188a948ull);
L_188a948:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xea0u);
    g_ld32_u(c, 0x1408u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188a980; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x188a97cull; f_184c958(c);
    g_ld64_u(c, 0xea0u);
L_188a980:;
    c->x[30] = 0x188a984ull; f_184d2c8(c);
    g_ld64_u(c, 0x6a0u);
    g_ld64_u(c, 0xea1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_198f938(c));
}
void f_188a9a4(Cpu *c) {
    FN_ENTER(0x188a9a4ull);
L_188a9a4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x34u);
    if (c->x[8] == 0) { goto L_188aa00; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x188a9ccull; f_18eb9c0(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188a9d8ull; f_1889594(c);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    c->x[30] = 0x188a9e4ull; f_18ec020(c);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x188a9f8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x188aa00ull; f_18ebb40(c);
L_188aa00:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_188aa10(Cpu *c) {
    FN_ENTER(0x188aa10ull);
L_188aa10:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xec0u);
    g_ld32_u(c, 0x1408u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188aa4c; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x188aa48ull; f_184c958(c);
    g_ld64_u(c, 0xec0u);
L_188aa4c:;
    c->x[30] = 0x188aa50ull; f_184d2c8(c);
    g_ld64_u(c, 0x6c0u);
    g_ld64_u(c, 0xec1u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_198fb18(c));
}
void f_188aa74(Cpu *c) {
    FN_ENTER(0x188aa74ull);
L_188aa74:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_stp32_d(c, 0xfd7422u);
    g_st32_u(c, 0xfe3u);
    g_ld64_u(c, 0xe60u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188aaac; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x188aaa8ull; f_184c958(c);
    g_ld64_u(c, 0xe60u);
L_188aaac:;
    c->x[30] = 0x188aab0ull; f_184d2c8(c);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0xe61u);
    g_addi64(c, 0x47a2u);
    g_addi64(c, 0x87a3u);
    g_addi64(c, 0xc3e4u);
    c->x[30] = 0x188aac8ull; f_198fcec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_188aad8(Cpu *c) {
    FN_ENTER(0x188aad8ull);
L_188aad8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x188ab04ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188ab60; }
    if (c->x[19] == 0) { goto L_188ab60; }
    if (c->x[20] == 0) { goto L_188ab60; }
    g_ld32_u(c, 0x1668u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188ab28; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188ab28ull; f_184c958(c);
L_188ab28:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x188ab30ull; f_184d2c8(c);
    g_addi64(c, 0x28282u);
    g_addi64(c, 0x8283u);
    g_ld64_u(c, 0x6a0u);
    g_addi64(c, 0x10284u);
    g_addi64(c, 0x20285u);
    g_addi64(c, 0x24286u);
    g_addi64(c, 0x2c287u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_198fec4(c));
L_188ab60:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_188ab74(Cpu *c) {
    FN_ENTER(0x188ab74ull);
L_188ab74:;
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_188ab88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1902u);
    TAIL_CALL(rt_br(c, 2));
L_188ab88:;
    return;
}
void f_188ab8c(Cpu *c) {
    FN_ENTER(0x188ab8cull);
L_188ab8c:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_r(c, 8, 0x25fcb28u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x188abc0ull; f_1956884(c);
    g_ld64_r(c, 8, 0x25fcb30u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x60260u);
    g_stp64_d(c, 0xd4fe8u);
    g_stp64_d(c, 0x114fffu);
    c->x[30] = 0x188abdcull; f_1886d74(c);
    g_addi64(c, 0x88274u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x367fu);
    g_stp64_d(c, 0x254fffu);
    c->x[30] = 0x188abf0ull; f_18873c8(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0xb0cebfu);
    g_addi64(c, 0x86b6u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x6bfu);
    c->x[30] = 0x188ac08ull; f_18873c8(c);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x242a8u);
    c->x[24] = (uint32_t)(0u | 0x40u);
    g_st32_u(c, 0x16bfu);
    g_st64_u(c, 0xea8u);
    g_st32_u(c, 0x22b8u);
    goto L_188ac2c;
L_188ac24:;
    g_ld64_u(c, 0x6668u);
    g_addi64(c, 0x302f7u);
L_188ac2c:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    if (c->x[8] == 0) { goto L_188ac38; }
    g_stp64_d(c, 0x123ffu);
L_188ac38:;
    g_lds_u(c, 0x180c669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x188ac4cull; f_18873d8(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_188ac24; }
    c->x[30] = 0x188ac58ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x188ac64ull; f_18f6910(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_188ac74; }
    g_stp64_d(c, 0x15ef7u);
    g_st64_u(c, 0xaffu);
L_188ac74:;
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x677u);
    c->x[30] = 0x188ac80ull; f_1960a10(c);
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x188ac88ull; f_183e548(c);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x10300u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x188ac98ull; f_1960c30(c);
    g_st64_u(c, 0x717u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x308u);
    g_st64_u(c, 0x518u);
    g_ld64_u(c, 0xae8u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x2f8u);
    g_st64_u(c, 0xae8u);
    c->x[30] = 0x188acc0ull; f_1960e08(c);
    c->x[30] = 0x188acc4ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x188acd0ull; f_18f6910(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_188ace0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x188ace0ull; f_1960a10(c);
L_188ace0:;
    g_st64_u(c, 0xa77u);
    c->x[30] = 0x188ace8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x188acf4ull; f_18f6910(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_188ad04; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x188ad04ull; f_1943f60(c);
L_188ad04:;
    g_st64_u(c, 0xe77u);
    c->x[30] = 0x188ad0cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0xb8u);
    c->x[30] = 0x188ad18ull; f_18f6910(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_188ad2c; }
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x188ad2cull; f_185c400(c);
L_188ad2c:;
    g_st64_u(c, 0x1277u);
    c->x[30] = 0x188ad34ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0xb8u);
    c->x[30] = 0x188ad40ull; f_18f6910(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_188ad54; }
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x188ad54ull; f_185c400(c);
L_188ad54:;
    g_st64_u(c, 0x2a77u);
    c->x[30] = 0x188ad5cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x188ad68ull; f_18f6910(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_188ad90; }
    g_addi64(c, 0x82e0u);
    c->x[30] = 0x188ad78ull; f_183d4d8(c);
    g_addi64(c, 0x102e0u);
    c->x[30] = 0x188ad80ull; f_18415f8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st16_u(c, 0x42ffu);
    g_ldst_s(c, 0x240effu);
    g_st32_u(c, 0x2ee8u);
L_188ad90:;
    g_ld64_u(c, 0x1268u);
    g_stp64_d(c, 0x114d13u);
    g_ld64_u(c, 0x4e68u);
    g_st64_u(c, 0x2e77u);
    g_addi64(c, 0x90277u);
    g_st32_u(c, 0x627fu);
    g_st16_u(c, 0xca7fu);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_188addc; }
L_188adb4:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x180c669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x188add0ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188adb4; }
L_188addc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188ade4ull; f_18873c8(c);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_188adfc(Cpu *c) {
    FN_ENTER(0x188adfcull);
L_188adfc:;
    g_stp64_d(c, 0x50041u);
    return;
}
void f_188ae04(Cpu *c) {
    FN_ENTER(0x188ae04ull);
L_188ae04:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x59508u);
    g_ld64_u(c, 0x674u);
    g_stp64_d(c, 0x114fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_188aef4; }
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_188ae94; }
    g_ldp64_d(c, 0x152a8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa9fu);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_188ae94; }
L_188ae64:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b6u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x188ae78u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188ae80ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188ae64; }
    g_ld64_u(c, 0x674u);
    if (c->x[20] == 0) { goto L_188aef0; }
L_188ae94:;
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_188aee8; }
    g_ldp64_d(c, 0x152a8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa9fu);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_188aee8; }
L_188aec0:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b6u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x188aed4u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188aedcull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188aec0; }
L_188aee8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188aef0ull; f_18f69d4(c);
L_188aef0:;
    g_st64_u(c, 0x67fu);
L_188aef4:;
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_188af18; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x188af0cu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188af14ull; f_18f69d4(c);
    g_st64_u(c, 0xa7fu);
L_188af18:;
    g_ld64_u(c, 0xe74u);
    if (c->x[20] == 0) { goto L_188af3c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x188af30u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188af38ull; f_18f69d4(c);
    g_st64_u(c, 0xe7fu);
L_188af3c:;
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_188af60; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x188af54u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188af5cull; f_18f69d4(c);
    g_st64_u(c, 0x127fu);
L_188af60:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_188af7c; }
    g_addi64(c, 0x10280u);
    c->x[30] = 0x188af70ull; f_18418cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188af78ull; f_18f69d4(c);
    g_st64_u(c, 0x2e7fu);
L_188af7c:;
    g_ld64_u(c, 0x2a74u);
    if (c->x[20] == 0) { goto L_188afa0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x188af94u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188af9cull; f_18f69d4(c);
    g_st64_u(c, 0x2a7fu);
L_188afa0:;
    g_ld64_u(c, 0x4e68u);
    g_addi64(c, 0x88274u);
    g_addi64(c, 0x90277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_188afe4; }
    g_addi64(c, 0xa8275u);
    g_addi64(c, 0xb0276u);
L_188afbc:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x180c669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188afd8ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188afbc; }
L_188afe4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188afecull; f_18873c8(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x188aff4ull; f_1886db4(c);
    g_addi64(c, 0x30260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_1956898(c));
}
void f_188b00c(Cpu *c) {
    FN_ENTER(0x188b00cull);
L_188b00c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x188b020ull; f_188ae04(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_188b030(Cpu *c) {
    FN_ENTER(0x188b030ull);
L_188b030:;
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_188b03c; }
    TAIL_CALL(f_188f47c(c));
L_188b03c:;
    return;
}
void f_188b040(Cpu *c) {
    FN_ENTER(0x188b040ull);
L_188b040:;
    g_ld64_u(c, 0x1400u);
    if (c->x[0] == 0) { goto L_188b04c; }
    TAIL_CALL(f_188d8b8(c));
L_188b04c:;
    return;
}
void f_188b050(Cpu *c) {
    FN_ENTER(0x188b050ull);
L_188b050:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_r(c, 28, 0x25fb1a8u);
    g_ld64_u(c, 0x388u);
    g_ld8_u(c, 0x2a108u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_188b658; }
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_188b658; }
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_188b658; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x188b0b4u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x188b0c8u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0xe61u);
    g_addi64(c, 0x10295u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x10118u);
    c->x[30] = 0x188b0e4ull; f_1889700(c);
    g_ld64_u(c, 0xe61u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b0f0ull; f_19504b0(c);
    g_ld64_u(c, 0xe81u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b0fcull; f_1961958(c);
    g_ld32_u(c, 0x2281u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b108ull; f_1961998(c);
    g_ld32_u(c, 0x2681u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b114ull; f_1957b48(c);
    g_ld8_u(c, 0xa281u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b120ull; f_195c0cc(c);
    g_ld8_u(c, 0xa681u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b12cull; f_195da9c(c);
    g_ld8_u(c, 0xaa81u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b138ull; f_195da70(c);
    g_ld8_u(c, 0xae81u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b144ull; f_19619c4(c);
    g_ld8_u(c, 0xb281u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b150ull; f_1961a10(c);
    g_ld8_u(c, 0xb681u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b15cull; f_1961ab4(c);
    g_ld8_u(c, 0xba88u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b170ull; f_195b1e4(c);
    g_addi64(c, 0x30297u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x188b17cull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188b1fc; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b18cull; f_1957360(c);
    g_ld64_u(c, 0xe61u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x188b198ull; f_1889700(c);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x188b1a4ull; f_1944314(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b1b0ull; f_195738c(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188b1b8ull; f_18418cc(c);
    g_ld16_u(c, 0x6a81u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b1c4ull; f_195742c(c);
    g_ld64_u(c, 0xe61u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188b1d0ull; f_1889700(c);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x188b1dcull; f_1944314(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b1e8ull; f_195b210(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188b1f0ull; f_18418cc(c);
    g_ld16_u(c, 0x2a81u);
    g_mov64(c, 0x300u);
    goto L_188b26c;
L_188b1fc:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x188b208ull; f_1957360(c);
    g_ld64_u(c, 0xe61u);
    c->x[0] = 0x2e816e8ull;
    c->x[30] = 0x188b218ull; f_1889700(c);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x188b224ull; f_1944314(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b230ull; f_195738c(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188b238ull; f_18418cc(c);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x188b244ull; f_195742c(c);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x188b250ull; f_1944314(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b25cull; f_195b210(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188b264ull; f_18418cc(c);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
L_188b26c:;
    c->x[30] = 0x188b270ull; f_195b2b0(c);
    g_ldp64_d(c, 0x54c39u);
    g_addi64(c, 0x102dau);
    g_mov64(c, 0x340u);
    c->x[30] = 0x188b280ull; f_1889700(c);
    g_ld64_u(c, 0xe61u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b28cull; f_19504b0(c);
    g_ld64_u(c, 0xec1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b298ull; f_1961958(c);
    g_ld32_u(c, 0x22c1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b2a4ull; f_1961998(c);
    g_ld32_u(c, 0x26c1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b2b0ull; f_1957b48(c);
    g_ld8_u(c, 0xa2c1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b2bcull; f_195c0cc(c);
    g_ld8_u(c, 0xa6c1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b2c8ull; f_195da9c(c);
    g_ld8_u(c, 0xaac1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b2d4ull; f_195da70(c);
    g_ld8_u(c, 0xaec1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b2e0ull; f_19619c4(c);
    g_ld8_u(c, 0xb2c1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b2ecull; f_1961a10(c);
    g_ld8_u(c, 0xb6c1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b2f8ull; f_1961ab4(c);
    g_ld8_u(c, 0xbac8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b30cull; f_195b1e4(c);
    g_addi64(c, 0x302d8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b318ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188b49c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b328ull; f_1957360(c);
    g_ld64_u(c, 0xe61u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188b334ull; f_1889700(c);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x188b340ull; f_1944314(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b34cull; f_195738c(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188b354ull; f_18418cc(c);
    g_ld16_u(c, 0x6ac1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b360ull; f_195742c(c);
    g_ld64_u(c, 0xe61u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x188b36cull; f_1889700(c);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x188b378ull; f_1944314(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b384ull; f_195b210(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188b38cull; f_18418cc(c);
    g_ld16_u(c, 0x2ac1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b398ull; f_195b2b0(c);
    g_ld64_u(c, 0x4e7bu);
    g_addi64(c, 0x90276u);
    g_addsub_rs(c, 0x1db7fu);
    if (COND_EQ(c)) { goto L_188b478; }
    g_st64_u(c, 0x7f8u);
    g_mov64(c, 0x2fcu);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0x3a98u);
L_188b3b8:;
    g_addi64(c, 0x20379u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b3c4ull; f_1886db8(c);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188b3d0ull; f_1886db8(c);
    g_addsub_rs(c, 0x1835fu);
    if (COND_EQ(c)) { goto L_188b3e8; }
    g_ld32_u(c, 0x1368u);
    g_ld32_u(c, 0x2689u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_188b45c; }
L_188b3e8:;
    g_addi64(c, 0x2837au);
    g_mov64(c, 0x340u);
    c->x[30] = 0x188b3f4ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_188b420; }
    g_mov64(c, 0x397u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x188b404ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188b414; }
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2e1u);
    goto L_188b41c;
L_188b414:;
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x340u);
L_188b41c:;
    c->x[30] = 0x188b420ull; f_1886da0(c);
L_188b420:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x188b42cull; f_1886da0(c);
    g_ld32_u(c, 0x2688u);
    g_st32_u(c, 0x1368u);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x117u);
    c->x[30] = 0x188b444ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    g_ld64_u(c, 0x26e9u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xf68u);
L_188b45c:;
    g_ld64_u(c, 0x77bu);
    g_addsub_rs(c, 0x1db7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188b3b8; }
    g_ld64_r(c, 28, 0x25fb1a8u);
    g_ld64_u(c, 0x7f8u);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_188b594; }
L_188b478:;
    g_ld32_u(c, 0xc268u);
    if ((uint32_t)c->x[8] == 0) { goto L_188b594; }
    g_addi64(c, 0xa8260u);
    g_addi64(c, 0x88279u);
    c->x[30] = 0x188b48cull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_188b514; }
    g_lds_u(c, 0x180c668u);
    c->x[23] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_188b518;
L_188b49c:;
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x188b4a8ull; f_1957360(c);
    g_ld64_u(c, 0xe61u);
    c->x[0] = 0x2e816e8ull;
    c->x[30] = 0x188b4b8ull; f_1889700(c);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x188b4c4ull; f_1944314(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b4d0ull; f_195738c(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188b4d8ull; f_18418cc(c);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x188b4e4ull; f_195742c(c);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x188b4f0ull; f_1944314(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188b4fcull; f_195b210(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188b504ull; f_18418cc(c);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x188b510ull; f_195b2b0(c);
    goto L_188b594;
L_188b514:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_188b518:;
    g_mov64(c, 0x2fau);
    g_mov64(c, 0x2fbu);
    g_stp64_d(c, 0x55fffu);
    g_ldst_s(c, 0x28cf5fu);
    g_ldst_s(c, 0x20cf7fu);
    g_mov64(c, 0x360u);
    g_st64_u(c, 0xeffu);
    c->x[30] = 0x188b538ull; f_1886d74(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x188b540ull; f_1886d74(c);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x188b550ull; f_18873d8(c);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x188b55cull; f_1886da0(c);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x188b568ull; f_1886da0(c);
    g_ld32_u(c, 0x2688u);
    g_st32_u(c, 0x12e8u);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x115u);
    c->x[30] = 0x188b580ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26aau);
    c->x[9] = (uint32_t)(0x3a98u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    g_st64_u(c, 0xee8u);
L_188b594:;
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x4508u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x1e8100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x188b5acull; f_188c69c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_188b5c4; }
    g_addi64(c, 0x402a0u);
    c->x[30] = 0x188b5bcull; f_1885714(c);
    g_st32_u(c, 0x4abfu);
    goto L_188b620;
L_188b5c4:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x103f6u);
    c->x[30] = 0x188b5d0ull; f_18eb9c0(c);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x382d5u);
    g_stp64_d(c, 0x137fffu);
    g_addi64(c, 0x402d6u);
    c->x[30] = 0x188b5e8ull; f_18ebbd8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188b5f0ull; f_1885714(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188b5f8ull; f_1885714(c);
    g_ld64_u(c, 0x388u);
    g_st32_u(c, 0x5bffu);
    g_st16_u(c, 0xbbffu);
    g_ld64_u(c, 0x4508u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x1e8100u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x188b618ull; f_188c588(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188b620ull; f_18ebb40(c);
L_188b620:;
    g_ld64_u(c, 0x2660u);
    g_ldp64_d(c, 0x34eb4u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188b640; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x188b63cull; f_184c958(c);
    g_ld64_u(c, 0x2660u);
L_188b640:;
    c->x[30] = 0x188b644ull; f_184d2c8(c);
    g_ld64_u(c, 0x1e60u);
    g_ld64_u(c, 0x2661u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x188b658ull; f_198f938(c);
L_188b658:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_188b678(Cpu *c) {
    FN_ENTER(0x188b678ull);
L_188b678:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_ldst_s(c, 0x1fc0ba1u);
    g_ldst_s(c, 0x1f803a8u);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0xfe3u);
    g_ld8_u(c, 0x2a108u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_188b6e8; }
    g_ld64_u(c, 0x2660u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188b6cc; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x188b6c8ull; f_184c958(c);
    g_ld64_u(c, 0x2660u);
L_188b6cc:;
    c->x[30] = 0x188b6d0ull; f_184d2c8(c);
    g_ld64_u(c, 0x1e60u);
    g_ld64_u(c, 0x2661u);
    g_addi64(c, 0x47a2u);
    g_addi64(c, 0x87a3u);
    g_addi64(c, 0xc3e4u);
    c->x[30] = 0x188b6e8ull; f_198fb18(c);
L_188b6e8:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_188b6f8(Cpu *c) {
    FN_ENTER(0x188b6f8ull);
L_188b6f8:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x2a108u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_188b760; }
    g_stp32_d(c, 0xfd7422u);
    g_st32_u(c, 0xfe3u);
    g_ld64_u(c, 0x2660u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188b744; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x188b740ull; f_184c958(c);
    g_ld64_u(c, 0x2660u);
L_188b744:;
    c->x[30] = 0x188b748ull; f_184d2c8(c);
    g_ld64_u(c, 0x1e60u);
    g_ld64_u(c, 0x2661u);
    g_addi64(c, 0x47a2u);
    g_addi64(c, 0x87a3u);
    g_addi64(c, 0xc3e4u);
    c->x[30] = 0x188b760ull; f_198fcec(c);
L_188b760:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_188b770(Cpu *c) {
    FN_ENTER(0x188b770ull);
L_188b770:;
    g_addi64(c, 0x1907ffu);
    g_stp64_d(c, 0x517f3cu);
    g_stp64_d(c, 0x557ef8u);
    g_stp64_d(c, 0x597eb6u);
    g_stp64_d(c, 0x5d7e74u);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld8_u(c, 0x2a008u);
    if ((uint32_t)c->x[8] == 0) { goto L_188b8ac; }
    c->x[30] = 0x188b7a8ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188b8ac; }
    g_addi64(c, 0x487a0u);
    c->x[30] = 0x188b7b4ull; f_1886d74(c);
    g_ld64_u(c, 0x2e75u);
    g_ld64_u(c, 0xeb6u);
    g_addi64(c, 0x102b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188b7c8ull; f_184206c(c);
    c->x[23] = (uint64_t)(0ull | 0ull);
    if (c->x[0] == 0) { goto L_188b810; }
    c->x[24] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x383f9u);
L_188b7d8:;
    g_ld8_u(c, 0x2c8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x20u);
    g_addsub_is(c, 0xbc93fu);
    if (COND_HI(c)) { goto L_188b7f0; }
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_ldst_x(c, 0x185f28u);
L_188b7f0:;
    g_mov64(c, 0x280u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x188b7fcull; f_184206c(c);
    g_addsub_is(c, 0x1fcb1fu);
    if (COND_HI(c)) { goto L_188b810; }
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x182ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_188b7d8; }
L_188b810:;
    g_addi64(c, 0x383e8u);
    g_ldst_x(c, 0x185d1fu);
    g_ld32_u(c, 0x2aa8u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_188b890; }
    g_ld32_u(c, 0x26a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188b860; }
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188b838ull; f_1992b88(c);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x383e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x188b84cull; f_1992c2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188b880; }
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x188b85cull; f_1992bf0(c);
    goto L_188b880;
L_188b860:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x487a1u);
    c->x[30] = 0x188b870ull; f_1992b30(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_188b880; }
    g_ldst_s(c, 0x1b80bbfu);
    g_ldst_s(c, 0x1bc07bfu);
L_188b880:;
    g_ld16_u(c, 0x42a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_188b88c; }
    c->x[8] = (uint32_t)(0x30edu);
L_188b88c:;
    g_ldst_s(c, 0x1bc07a8u);
L_188b890:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x487a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x188b8a4u);
    g_addi64(c, 0x487a0u);
    c->x[30] = 0x188b8acull; f_1886db4(c);
L_188b8ac:;
    g_ldp64_d(c, 0x617fddu);
    g_ldp64_d(c, 0x5d7e74u);
    g_ldp64_d(c, 0x597eb6u);
    g_ldp64_d(c, 0x557ef8u);
    g_ldp64_d(c, 0x517f3cu);
    g_addi64(c, 0x1903ffu);
    return;
}
void f_188b8c8(Cpu *c) {
    FN_ENTER(0x188b8c8ull);
L_188b8c8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fb1a8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a0u);
    g_ld8_u(c, 0x2a008u);
    if ((uint32_t)c->x[8] == 0) { goto L_188b9a8; }
    c->x[30] = 0x188b8f8ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188b9a8; }
    g_ld64_u(c, 0x2a60u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_188b9a8; }
    g_st32_u(c, 0x627fu);
    g_st16_u(c, 0xca7fu);
    c->x[30] = 0x188b918ull; f_184d2c8(c);
    g_ld64_u(c, 0x2a74u);
    c->x[0] = (uint32_t)(0x2710u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x188b928ull; f_1843ebc(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x4288u);
    g_ld64_u(c, 0x2a60u);
    c->x[1] = 0x188b9bcull;
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x188b94cull; f_184d4f8(c);
    g_ld64_u(c, 0x2a0u);
    g_ldp64_d(c, 0x154ed4u);
    c->x[30] = 0x188b958ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188b9a8; }
    if (c->x[20] == 0) { goto L_188b9a8; }
    if (c->x[22] == 0) { goto L_188b9a8; }
    g_ld32_u(c, 0x1688u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188b97c; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188b97cull; f_184c958(c);
L_188b97c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188b984ull; f_184d2c8(c);
    g_ld64_u(c, 0x1e60u);
    g_addi64(c, 0x282c2u);
    g_addi64(c, 0x82c3u);
    g_addi64(c, 0x102c4u);
    g_addi64(c, 0x202c5u);
    g_addi64(c, 0x242c6u);
    g_addi64(c, 0x2c2c7u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x188b9a8ull; f_198fec4(c);
L_188b9a8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_188b9bc(Cpu *c) {
    FN_ENTER(0x188b9bcull);
L_188b9bc:;
    return;
}
void f_188b9c0(Cpu *c) {
    FN_ENTER(0x188b9c0ull);
L_188b9c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x188b9e0ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188ba08; }
    g_ld64_u(c, 0x2a68u);
    g_ld32_u(c, 0x1508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    g_addsub_is(c, 0x693fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x891fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    goto L_188ba0c;
L_188ba08:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_188ba0c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188ba18(Cpu *c) {
    FN_ENTER(0x188ba18ull);
L_188ba18:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x188ba3cull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188ba68; }
    g_ld64_u(c, 0x2a88u);
    g_ld32_u(c, 0x1508u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_188ba70; }
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_188ba78; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_188ba80; }
    g_st32_u(c, 0x27fu);
    goto L_188ba8c;
L_188ba68:;
    c->x[8] = (uint32_t)(0xc0bu);
    goto L_188ba88;
L_188ba70:;
    c->x[8] = (uint32_t)(0x6c05u);
    goto L_188ba88;
L_188ba78:;
    c->x[8] = (uint32_t)(0x2c0au);
    goto L_188ba88;
L_188ba80:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_188ba88:;
    g_st32_u(c, 0x268u);
L_188ba8c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_188ba98(Cpu *c) {
    FN_ENTER(0x188ba98ull);
L_188ba98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x188bab0ull; f_1886da0(c);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_st64_u(c, 0x3668u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188bad0(Cpu *c) {
    FN_ENTER(0x188bad0ull);
L_188bad0:;
    g_addi64(c, 0x60000u);
    return;
}
void f_188bad8(Cpu *c) {
    FN_ENTER(0x188bad8ull);
L_188bad8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x188baf8ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188bb40; }
    g_addi64(c, 0x60260u);
    c->x[30] = 0x188bb04ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188bb40; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x3669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x188bb24ull; f_18857a0(c);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x8120u);
    c->x[19] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    c->x[30] = 0x188bb38ull; f_183d7c4(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[19]);
    goto L_188bb44;
L_188bb40:;
    c->x[0] = (uint32_t)(0u | 0u);
L_188bb44:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_188bb50(Cpu *c) {
    FN_ENTER(0x188bb50ull);
L_188bb50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x188bb70ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188bb8c; }
    g_addi64(c, 0x60260u);
    c->x[30] = 0x188bb7cull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188bb8c; }
    g_ld64_u(c, 0x2e68u);
    g_ld32_u(c, 0x2d00u);
    goto L_188bb90;
L_188bb8c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_188bb90:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188bb9c(Cpu *c) {
    FN_ENTER(0x188bb9cull);
L_188bb9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x188bbbcull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188bbc8; }
    g_ld64_u(c, 0x2e60u);
    goto L_188bbcc;
L_188bbc8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_188bbcc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188bbd8(Cpu *c) {
    FN_ENTER(0x188bbd8ull);
L_188bbd8:;
    g_addi64(c, 0x60000u);
    TAIL_CALL(f_1886ef4(c));
}
void f_188bbe0(Cpu *c) {
    FN_ENTER(0x188bbe0ull);
L_188bbe0:;
    g_st32_u(c, 0x7001u);
    return;
}
void f_188bbe8(Cpu *c) {
    FN_ENTER(0x188bbe8ull);
L_188bbe8:;
    g_ld32_u(c, 0x7000u);
    return;
}
void f_188bbf0(Cpu *c) {
    FN_ENTER(0x188bbf0ull);
L_188bbf0:;
    g_addi64(c, 0x74000u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    TAIL_CALL(hle_memcpy(c));
}
void f_188bbfc(Cpu *c) {
    FN_ENTER(0x188bbfcull);
L_188bbfc:;
    g_addi64(c, 0x74000u);
    return;
}
void f_188bc04(Cpu *c) {
    FN_ENTER(0x188bc04ull);
L_188bc04:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x4c16u);
    c->x[19] = (uint64_t)(0x2e81000ull);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x90017u);
    g_addi64(c, 0x6e8273u);
    goto L_188bc34;
L_188bc30:;
    g_ld64_u(c, 0x6d6u);
L_188bc34:;
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_188bc5c; }
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x188bc44ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188bc50ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188bc30; }
    g_addi64(c, 0x282d3u);
L_188bc5c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_188bc74(Cpu *c) {
    FN_ENTER(0x188bc74ull);
L_188bc74:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    g_st32_u(c, 0x627fu);
    g_st16_u(c, 0xca7fu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x188bca4ull; f_1885714(c);
    g_ld64_u(c, 0x3e8u);
    g_addi64(c, 0x74260u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3668u);
    g_st32_u(c, 0x727fu);
    hle_memset(c);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x188bcd0ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188bd34; }
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_188bd34; }
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x2d09u);
    g_st16_u(c, 0x411fu);
    g_ldst_s(c, 0x240d1fu);
    g_addi64(c, 0x8100u);
    g_ld64_r(c, 8, 0x25fbdc0u);
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x188bd00ull; f_183d574(c);
    g_ld64_u(c, 0x2e68u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f5u);
    g_addi64(c, 0x10114u);
    c->x[30] = 0x188bd14ull; f_18415f8(c);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_188bd2c; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188bd28ull; f_18420fc(c);
    g_st64_u(c, 0x7ffu);
L_188bd2c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188bd34ull; f_18418cc(c);
L_188bd34:;
    g_ld64_u(c, 0x4e68u);
    g_addi64(c, 0x88274u);
    g_addi64(c, 0x90277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_188bd78; }
    g_addi64(c, 0xa8275u);
    g_addi64(c, 0xb0276u);
L_188bd50:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x180c669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188bd6cull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188bd50; }
L_188bd78:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188bd80ull; f_18873c8(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_188bd98(Cpu *c) {
    FN_ENTER(0x188bd98ull);
L_188bd98:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4e74u);
    g_addi64(c, 0x9027au);
    g_addsub_rs(c, 0x1ea9fu);
    if (COND_EQ(c)) { goto L_188bef0; }
    g_addi64(c, 0x88268u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0xa8268u);
    g_st64_u(c, 0x3e8u);
    c->x[27] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0xb0276u);
    g_ld64_u(c, 0xdb7bu);
    g_ld64_u(c, 0x53129u);
    g_addi64(c, 0x8117u);
    g_addi64(c, 0x1013cu);
L_188bdfc:;
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x695u);
    g_ld64_u(c, 0xe89u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_188bee4; }
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_188bee4; }
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x188be24ull; f_18eb9c0(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x188be2cull; f_1884c04(c);
    g_ld32_u(c, 0x1288u);
    g_addi64(c, 0x20298u);
    g_mov64(c, 0x301u);
    g_st32_u(c, 0x4fe8u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x188be48ull; f_1884d5c(c);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x188be54ull; f_18ebd74(c);
    g_ld64_u(c, 0x1668u);
    g_addi64(c, 0xc8100u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x188be64ull; f_189797c(c);
    if (c->x[0] == 0) { goto L_188be98; }
    g_ld32_u(c, 0x5408u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_188be98; }
    g_ld64_u(c, 0x378u);
    c->x[30] = 0x188be7cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x3a98u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x2709u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xe88u);
    goto L_188bed0;
L_188be98:;
    g_addi64(c, 0x10288u);
    g_addi64(c, 0x28280u);
    g_addi64(c, 0x10519u);
    c->x[30] = 0x188bea8ull; f_1886db4(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188beb0ull; f_1886db4(c);
    g_ld64_u(c, 0x7e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x188bebcull; f_1887424(c);
    g_lds_u(c, 0x180c668u);
    g_ld64_u(c, 0x3e0u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[25]);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188bed0ull; f_18873fc(c);
L_188bed0:;
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0xffcu);
    c->x[30] = 0x188bedcull; f_1886db4(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x188bee4ull; f_18ebb40(c);
L_188bee4:;
    g_addsub_rs(c, 0x1eabfu);
    g_mov64(c, 0x2b4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188bdfc; }
L_188bef0:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_188bf10(Cpu *c) {
    FN_ENTER(0x188bf10ull);
L_188bf10:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x4100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    rt_blr(c, 8, 0x188bf58u);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x105ea8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x188bf70u);
    g_addi64(c, 0x88288u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x4e97u);
    g_addi64(c, 0xa8288u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x9029cu);
    g_st64_u(c, 0xbe8u);
    g_addi64(c, 0xb0288u);
    g_st64_u(c, 0x7e8u);
    goto L_188bfcc;
L_188bf98:;
    g_addi64(c, 0x28360u);
    g_addi64(c, 0x1071au);
    c->x[30] = 0x188bfa4ull; f_1886db4(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188bfacull; f_1886db4(c);
    g_ld64_u(c, 0xfe0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x188bfb8ull; f_1887424(c);
    g_lds_u(c, 0x180c688u);
    g_ldp64_d(c, 0x37c01u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[26]);
    c->x[30] = 0x188bfc8ull; f_18873fc(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_188bfcc:;
    g_mov64(c, 0x2fbu);
    g_addsub_rs(c, 0x1f37fu);
    if (COND_EQ(c)) { goto L_188c014; }
    g_ld64_u(c, 0x777u);
    g_addi64(c, 0x20379u);
    g_mov64(c, 0x320u);
    g_addi64(c, 0x10378u);
    c->x[30] = 0x188bfecull; f_1886db8(c);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188bff8ull; f_1886db8(c);
    g_addsub_rs(c, 0x1835fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_188bf98; }
    g_ld32_u(c, 0x308u);
    g_ld32_u(c, 0x2669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188bfcc; }
    __asm__ volatile("" ::: "memory"); goto L_188bf98;
L_188c014:;
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6508u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    rt_blr(c, 8, 0x188c034u);
    c->x[0] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_188c058(Cpu *c) {
    FN_ENTER(0x188c058ull);
L_188c058:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x33f9u);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    c->x[1] = (uint32_t)(0xf5d00000u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x188c09cull; f_1885980(c);
    g_ld32_u(c, 0x328u);
    g_addi64(c, 0x42c0u);
    c->x[1] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[30] = 0x188c0acull; f_1885980(c);
    g_ld32_u(c, 0x308u);
    g_addi64(c, 0x82c0u);
    c->x[1] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[30] = 0x188c0bcull; f_1885980(c);
    g_ld16_u(c, 0xb28u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_addi64(c, 0xc2c0u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[30] = 0x188c0d0ull; f_18859c4(c);
    g_ld16_u(c, 0xb08u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_addi64(c, 0xe2c0u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[30] = 0x188c0e4ull; f_18859c4(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x2e0u);
    g_addi64(c, 0x102d8u);
    rt_blr(c, 8, 0x188c0f8u);
    c->x[8] = (uint32_t)(0xdb310000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x9579u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ (uint32_t)c->x[8]);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[30] = 0x188c110ull; f_1885980(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x2e0u);
    g_addi64(c, 0x142d8u);
    rt_blr(c, 8, 0x188c124u);
    c->x[8] = (uint32_t)(0xbee10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x7d2fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ (uint32_t)c->x[8]);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[30] = 0x188c13cull; f_1885980(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2e0u);
    g_addi64(c, 0x182d8u);
    rt_blr(c, 8, 0x188c150u);
    c->x[1] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    g_mov64(c, 0x300u);
    c->x[30] = 0x188c15cull; f_1885980(c);
    g_ld64_r(c, 8, 0x25fca68u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x1c2d8u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x188c178ull; f_1887814(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x188c188u);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x188c198ull; f_1887844(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1cu);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188c1a8ull; f_1887844(c);
    g_addsub_is(c, 0x64abfu);
    c->x[8] = (uint32_t)(0x32u);
    g_csel(c, 0x45502u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x188c1c0ull; f_1887844(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x188c1ccull; f_188793c(c);
    g_addi64(c, 0x2c2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x33f9u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_188c1fc(Cpu *c) {
    FN_ENTER(0x188c1fcull);
L_188c1fc:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x2a8u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x54u);
    g_addsub_is(c, 0x1ea91fu);
    if (COND_NE(c)) { goto L_188c38c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188c240ull; f_18859a0(c);
    c->x[8] = (uint32_t)(0xf5d00000u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_188c348; }
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x58918u);
    if (COND_LS(c)) { goto L_188c348; }
    g_ld64_r(c, 8, 0x25fca68u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x103e0u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x188c270ull; f_1887814(c);
    g_ld64_r(c, 25, 0x25fb1a8u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x4100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    rt_blr(c, 8, 0x188c28cu);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x103e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x188c29cull; f_1887844(c);
    g_addi64(c, 0x103e0u);
    c->x[2] = (uint32_t)(0u | 0x1cu);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x188c2acull; f_1887844(c);
    g_addi64(c, 0x2c2b7u);
    g_addsub_is(c, 0x64b1fu);
    c->x[8] = (uint32_t)(0x32u);
    g_csel(c, 0x46102u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188c2c8ull; f_1887844(c);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x188c2d4ull; f_188793c(c);
    g_addi64(c, 0x1c2a1u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_188c348; }
    g_addi64(c, 0x182a0u);
    c->x[30] = 0x188c2f0ull; f_18859a0(c);
    g_ld64_u(c, 0x328u);
    c->x[26] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    g_ld64_u(c, 0x4100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x188c308u);
    g_ld64_u(c, 0x328u);
    c->x[27] = (uint32_t)((uint32_t)c->x[0] - 0x96u);
    g_ld64_u(c, 0x4100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x188c320u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x96u);
    g_addsub_rs(c, 0x16d1fu);
    if (COND_LS(c)) { goto L_188c338; }
    g_addsub_rs(c, 0x16f5fu);
    if (COND_CS(c)) { goto L_188c340; }
    goto L_188c348;
L_188c338:;
    g_addsub_rs(c, 0x16f5fu);
    if (COND_CS(c)) { goto L_188c354; }
L_188c340:;
    g_addsub_rs(c, 0x1235fu);
    if (COND_LS(c)) { goto L_188c354; }
L_188c348:;
    c->x[8] = (uint32_t)(0x2c09u);
    g_st32_u(c, 0x268u);
    goto L_188c390;
L_188c354:;
    g_addi64(c, 0x42a0u);
    c->x[30] = 0x188c35cull; f_18859a0(c);
    c->x[25] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    g_addi64(c, 0xc2a0u);
    c->x[30] = 0x188c368ull; f_18859d4(c);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2e1u);
    g_st32_u(c, 0x2d9u);
    g_st16_u(c, 0xac8u);
    hle_memmove(c);
    g_st32_u(c, 0x298u);
L_188c38c:;
    g_st32_u(c, 0x27fu);
L_188c390:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_188c3b0(Cpu *c) {
    FN_ENTER(0x188c3b0ull);
L_188c3b0:;
    g_addi64(c, 0x1907ffu);
    g_stp64_d(c, 0x517f3cu);
    g_stp64_d(c, 0x557ef8u);
    g_stp64_d(c, 0x597eb6u);
    g_stp64_d(c, 0x5d7e74u);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    g_st64_u(c, 0x57ffu);
    g_stp32_d(c, 0x5b7fffu);
    g_ld64_r(c, 8, 0x25fcae8u);
    g_addi64(c, 0x1010au);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xa03f4u);
    g_st64_u(c, 0x53eau);
    c->x[10] = (uint32_t)(0u | 0x80u);
    g_st32_u(c, 0xb3eau);
L_188c3f8:;
    c->x[10] = (uint64_t)(c->x[20] + c->x[9]);
    g_addi64(c, 0x3129u);
    g_st16_u(c, 0x395fu);
    g_st8_u(c, 0x795fu);
    g_addsub_is(c, 0x102d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188c3f8; }
    g_addi64(c, 0xa03eau);
    g_addi64(c, 0x10108u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1c155u);
    g_st64_u(c, 0x3e8u);
    c->x[10] = (uint32_t)(0u | 0x80u);
    g_addi64(c, 0x3e8u);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x57f5u);
    g_ldst_s(c, 0x140e9fu);
    g_stp32_d(c, 0xb7fffu);
    g_st32_u(c, 0x13eau);
L_188c440:;
    c->x[10] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x3129u);
    g_st16_u(c, 0x395fu);
    g_st8_u(c, 0x795fu);
    g_addsub_is(c, 0x102d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188c440; }
    g_addi64(c, 0x3f6u);
    g_addi64(c, 0x1c2d7u);
    g_addi64(c, 0x60260u);
    g_addi64(c, 0xa03e1u);
    g_st64_u(c, 0x7f7u);
    g_ldst_s(c, 0x140fffu);
    g_addi64(c, 0xa03f8u);
    c->x[30] = 0x188c478ull; f_1886dc8(c);
    g_addi64(c, 0x90279u);
    g_ld64_u(c, 0x4e73u);
    goto L_188c4a8;
L_188c484:;
    g_addi64(c, 0x28260u);
    g_addi64(c, 0xa03e1u);
    g_st64_u(c, 0x7f7u);
    g_ldst_s(c, 0x140fffu);
    c->x[30] = 0x188c498ull; f_1886dc8(c);
    g_addi64(c, 0x20260u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x188c4a4ull; f_1886dc8(c);
    g_ld64_u(c, 0x673u);
L_188c4a8:;
    g_addsub_rs(c, 0x1e67fu);
    if (COND_EQ(c)) { goto L_188c4f4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_188c4b4:;
    c->x[9] = (uint64_t)(c->x[24] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x393fu);
    g_st8_u(c, 0x793fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188c4b4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x57f5u);
    g_ldst_s(c, 0x140e9fu);
L_188c4d8:;
    c->x[9] = (uint64_t)(c->x[22] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x393fu);
    g_st8_u(c, 0x793fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188c4d8; }
    __asm__ volatile("" ::: "memory"); goto L_188c484;
L_188c4f4:;
    g_ldp64_d(c, 0x617fddu);
    g_ldp64_d(c, 0x5d7e74u);
    g_ldp64_d(c, 0x597eb6u);
    g_ldp64_d(c, 0x557ef8u);
    g_ldp64_d(c, 0x517f3cu);
    g_addi64(c, 0x1903ffu);
    return;
}
void f_188c510(Cpu *c) {
    FN_ENTER(0x188c510ull);
L_188c510:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x188c524ull; f_1956898(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_188c534(Cpu *c) {
    FN_ENTER(0x188c534ull);
L_188c534:;
    return;
}
void f_188c538(Cpu *c) {
    FN_ENTER(0x188c538ull);
L_188c538:;
    return;
}
void f_188c53c(Cpu *c) {
    FN_ENTER(0x188c53cull);
L_188c53c:;
    return;
}
void f_188c540(Cpu *c) {
    FN_ENTER(0x188c540ull);
L_188c540:;
    return;
}
void f_188c544(Cpu *c) {
    FN_ENTER(0x188c544ull);
L_188c544:;
    g_st64_u(c, 0x1401u);
    return;
}
void f_188c54c(Cpu *c) {
    FN_ENTER(0x188c54cull);
L_188c54c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2e816e8ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x188c568ull; f_1886d74(c);
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x59c00u);
    g_ld64_u(c, 0xa442u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_100019c(c));
}
void f_188c588(Cpu *c) {
    FN_ENTER(0x188c588ull);
L_188c588:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xeb8u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x102b4u);
    g_addsub_rs(c, 0x1d31fu);
    if (COND_EQ(c)) { goto L_188c5f0; }
    g_addi64(c, 0x10276u);
L_188c5b8:;
    g_ld32_u(c, 0x3708u);
    g_ld32_u(c, 0x2669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_188c614; }
    g_addi64(c, 0x20300u);
    c->x[30] = 0x188c5d0ull; f_1886db8(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188c5dcull; f_1886db8(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_EQ(c)) { goto L_188c614; }
    g_ld64_u(c, 0x718u);
    g_addsub_rs(c, 0x1d31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188c5b8; }
L_188c5f0:;
    g_ld32_u(c, 0x42a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_188c688; }
    g_addi64(c, 0x282a0u);
    g_addi64(c, 0x82b6u);
    c->x[30] = 0x188c604ull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_188c61c; }
    g_lds_u(c, 0x18046a8u);
    c->x[23] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_188c620;
L_188c614:;
    g_addi64(c, 0x10315u);
    goto L_188c650;
L_188c61c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_188c620:;
    g_addi64(c, 0x102f5u);
    c->x[2] = (uint32_t)(0x50u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188c63cull; f_18eb9c0(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    g_stp64_d(c, 0x135fffu);
    c->x[30] = 0x188c650ull; f_18873d8(c);
L_188c650:;
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188c65cull; f_18ec020(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188c668ull; f_18ebbd8(c);
    g_ld64_u(c, 0x1e68u);
    g_st64_u(c, 0x1ea8u);
    g_ld64_u(c, 0x2268u);
    g_st64_u(c, 0x22a8u);
    g_ld16_u(c, 0x9a68u);
    g_st16_u(c, 0x9aa8u);
    g_ld32_u(c, 0x4a68u);
    g_st32_u(c, 0x4aa8u);
L_188c688:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_188c69c(Cpu *c) {
    FN_ENTER(0x188c69cull);
L_188c69c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0xc16u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x10017u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_188c700; }
    g_addi64(c, 0x10274u);
L_188c6c8:;
    g_ld32_u(c, 0x36c8u);
    g_ld32_u(c, 0x2669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_188c708; }
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x188c6e0ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188c6ecull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_EQ(c)) { goto L_188c708; }
    g_ld64_u(c, 0x6d6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188c6c8; }
L_188c700:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_188c70c;
L_188c708:;
    g_addi64(c, 0x102c0u);
L_188c70c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_188c720(Cpu *c) {
    FN_ENTER(0x188c720ull);
L_188c720:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe9bu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x1029cu);
    g_addsub_rs(c, 0x1f37fu);
    if (COND_EQ(c)) { goto L_188c7e0; }
    g_addi64(c, 0x8295u);
    g_addi64(c, 0x28296u);
    g_addi64(c, 0x30297u);
    g_addi64(c, 0x10278u);
L_188c764:;
    g_ld32_u(c, 0x3768u);
    g_ld32_u(c, 0x2669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_188c790; }
    g_addi64(c, 0x20360u);
    c->x[30] = 0x188c77cull; f_1886db8(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x188c788ull; f_1886db8(c);
    g_addsub_rs(c, 0x1833fu);
    if (COND_NE(c)) { goto L_188c7d4; }
L_188c790:;
    g_addi64(c, 0x10379u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188c7a0ull; f_18ec020(c);
    g_ld64_u(c, 0x77bu);
    g_mov64(c, 0x320u);
    g_addi64(c, 0x1073au);
    c->x[30] = 0x188c7b0ull; f_18ebb40(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x188c7bcull; f_1887424(c);
    g_lds_u(c, 0x1804688u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[26]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188c7d0ull; f_18873fc(c);
    goto L_188c7d8;
L_188c7d4:;
    g_ld64_u(c, 0x77bu);
L_188c7d8:;
    g_addsub_rs(c, 0x1f37fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188c764; }
L_188c7e0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_188c7fc(Cpu *c) {
    FN_ENTER(0x188c7fcull);
L_188c7fc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x188c818ull; f_18e2e5c(c);
    g_ld64_r(c, 8, 0x25fcb40u);
    g_st8_u(c, 0xa27fu);
    g_st32_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x30260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x188c838ull; f_18eb9c0(c);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x188c840ull; f_18eb9c0(c);
    g_addi64(c, 0xa8260u);
    g_st64_u(c, 0x527fu);
    c->x[30] = 0x188c84cull; f_199171c(c);
    g_addi64(c, 0xc8260u);
    c->x[30] = 0x188c854ull; f_18971f4(c);
    g_addi64(c, 0x128260u);
    c->x[30] = 0x188c85cull; f_1898048(c);
    g_addi64(c, 0x188260u);
    c->x[30] = 0x188c864ull; f_1898048(c);
    g_addi64(c, 0x1e8260u);
    c->x[30] = 0x188c86cull; f_188c9d8(c);
    g_addi64(c, 0xe60260u);
    g_st64_u(c, 0x7227fu);
    g_st64_u(c, 0x7267fu);
    g_st16_u(c, 0x1ca27fu);
    g_st16_u(c, 0x1ca67fu);
    g_st16_u(c, 0x1caa7fu);
    g_st32_u(c, 0xe5a7fu);
    c->x[30] = 0x188c88cull; f_18eb9c0(c);
    g_ld64_u(c, 0x7268u);
    g_addi64(c, 0xd0274u);
    g_addi64(c, 0xd8277u);
    g_st8_u(c, 0x3a627fu);
    g_st64_u(c, 0x7527fu);
    g_st64_u(c, 0x7567fu);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_188c8dc; }
    g_addi64(c, 0xf0275u);
    g_addi64(c, 0xf8276u);
L_188c8b4:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1810e69u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188c8d0ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188c8b4; }
L_188c8dc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188c8e4ull; f_18873c8(c);
    g_ld64_u(c, 0xa268u);
    g_addi64(c, 0x130274u);
    g_addi64(c, 0x138277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_188c928; }
    g_addi64(c, 0x150275u);
    g_addi64(c, 0x158276u);
L_188c900:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1816e69u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188c91cull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188c900; }
L_188c928:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188c930ull; f_18873c8(c);
    g_ld64_u(c, 0xd268u);
    g_addi64(c, 0x190274u);
    g_addi64(c, 0x198277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_188c974; }
    g_addi64(c, 0x1b0275u);
    g_addi64(c, 0x1b8276u);
L_188c94c:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x181ce69u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188c968ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188c94c; }
L_188c974:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188c97cull; f_18873c8(c);
    g_ld64_u(c, 0x10268u);
    g_addi64(c, 0x1f0274u);
    g_addi64(c, 0x1f8277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_188c9c0; }
    g_addi64(c, 0x210275u);
    g_addi64(c, 0x218276u);
L_188c998:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1822e69u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188c9b4ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188c998; }
L_188c9c0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18873c8(c));
}
void f_188c9d8(Cpu *c) {
    FN_ENTER(0x188c9d8ull);
L_188c9d8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8274u);
    g_mov64(c, 0x277u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x10ceffu);
    g_st64_u(c, 0xe7fu);
    c->x[30] = 0x188ca0cull; f_18873c8(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x30cebfu);
    g_addi64(c, 0x86b6u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x6bfu);
    c->x[30] = 0x188ca24ull; f_18873c8(c);
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x242a8u);
    c->x[25] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0x16bfu);
    g_st64_u(c, 0xea8u);
    g_st32_u(c, 0x22b9u);
    goto L_188ca48;
L_188ca40:;
    g_ld64_u(c, 0x2668u);
    g_addi64(c, 0x60318u);
L_188ca48:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    if (c->x[8] == 0) { goto L_188ca54; }
    g_stp64_d(c, 0x123ffu);
L_188ca54:;
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x188ca68ull; f_18873d8(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_188ca40; }
    g_ld64_r(c, 8, 0x25fcb48u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_188cab4; }
L_188ca8c:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x188caa8ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188ca8c; }
L_188cab4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_18873c8(c));
}
void f_188cad0(Cpu *c) {
    FN_ENTER(0x188cad0ull);
L_188cad0:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25fcb40u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld32_u(c, 0xea68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188cb5c; }
    g_addi64(c, 0xd0274u);
    g_addi64(c, 0xf0275u);
    g_addi64(c, 0xf8276u);
L_188cb14:;
    g_ld64_u(c, 0x6e68u);
    g_addi64(c, 0x10109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x827e0u);
    g_mov64(c, 0x17u);
    g_ldst_s(c, 0x1f05ee8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x188cb34u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188cb40ull; f_1887424(c);
    g_lds_u(c, 0x1810e68u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188cb54ull; f_18873fc(c);
    g_ld32_u(c, 0xea68u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_188cb14; }
L_188cb5c:;
    g_ld32_u(c, 0x14a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188cbb8; }
    g_addi64(c, 0x130274u);
    g_addi64(c, 0x150275u);
    g_addi64(c, 0x158276u);
L_188cb70:;
    g_ld64_u(c, 0x9e68u);
    g_addi64(c, 0x10109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x827e0u);
    g_mov64(c, 0x17u);
    g_ldst_s(c, 0x1f05ee8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x188cb90u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188cb9cull; f_1887424(c);
    g_lds_u(c, 0x1816e68u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188cbb0ull; f_18873fc(c);
    g_ld32_u(c, 0x14a68u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_188cb70; }
L_188cbb8:;
    g_ld32_u(c, 0x1aa68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188cc14; }
    g_addi64(c, 0x190274u);
    g_addi64(c, 0x1b0275u);
    g_addi64(c, 0x1b8276u);
L_188cbcc:;
    g_ld64_u(c, 0xce68u);
    g_addi64(c, 0x10109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x827e0u);
    g_mov64(c, 0x17u);
    g_ldst_s(c, 0x1f05ee8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x188cbecu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188cbf8ull; f_1887424(c);
    g_lds_u(c, 0x181ce68u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188cc0cull; f_18873fc(c);
    g_ld32_u(c, 0x1aa68u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_188cbcc; }
L_188cc14:;
    g_ld32_u(c, 0x20a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188cc68; }
    g_addi64(c, 0x1f0274u);
    g_addi64(c, 0x210275u);
    g_addi64(c, 0x218276u);
L_188cc28:;
    g_ld64_u(c, 0xfe68u);
    g_addi64(c, 0x10109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x827e0u);
    g_addi64(c, 0x10417u);
    c->x[30] = 0x188cc40ull; f_18ebb40(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188cc4cull; f_1887424(c);
    g_lds_u(c, 0x1822e68u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188cc60ull; f_18873fc(c);
    g_ld32_u(c, 0x20a68u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_188cc28; }
L_188cc68:;
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0xc8274u);
    g_addi64(c, 0x128275u);
    g_addi64(c, 0x188276u);
    if (c->x[8] == 0) { goto L_188cc8c; }
    g_ld64_u(c, 0x4508u);
    g_st64_u(c, 0x6d1fu);
L_188cc8c:;
    g_addi64(c, 0xe60260u);
    c->x[30] = 0x188cc94ull; f_18ebb40(c);
    g_ld64_r(c, 8, 0x25fcb48u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xf668u);
    g_ld64_u(c, 0x10268u);
    g_addi64(c, 0x1f0277u);
    g_addi64(c, 0x1f827au);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_EQ(c)) { goto L_188cce8; }
    g_addi64(c, 0x210278u);
    g_addi64(c, 0x218279u);
L_188ccc0:;
    g_ld64_u(c, 0x51bu);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1822e69u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x188ccdcull; f_18873fc(c);
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x368u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188ccc0; }
L_188cce8:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x188ccf0ull; f_18873c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188ccf8ull; f_189818c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188cd00ull; f_189818c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188cd08ull; f_1897334(c);
    g_addi64(c, 0xa8260u);
    c->x[30] = 0x188cd10ull; f_199173c(c);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x188cd18ull; f_18ebb40(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x188cd20ull; f_18ebb40(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_18e2e84(c));
}
void f_188cd40(Cpu *c) {
    FN_ENTER(0x188cd40ull);
L_188cd40:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fcb48u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10277u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_188cdac; }
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_188cd84:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188cda0ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188cd84; }
L_188cdac:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18873c8(c));
}
void f_188cdc4(Cpu *c) {
    FN_ENTER(0x188cdc4ull);
L_188cdc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x188cdd8ull; f_188cad0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_188cde8(Cpu *c) {
    FN_ENTER(0x188cde8ull);
L_188cde8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4508u);
    g_ld32_u(c, 0xb109u);
    c->x[23] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc08u);
    if ((uint32_t)c->x[9] == 0) { goto L_188ce9c; }
    g_addi64(c, 0xb4101u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x188ce38ull; f_1886d8c(c);
    c->x[8] = (uint32_t)(0x8237u);
    g_st16_u(c, 0x3be8u);
    g_addi64(c, 0x702a0u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x682b6u);
    c->x[30] = 0x188ce54ull; f_1884d5c(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint32_t)(0u | 0x800u);
    g_mov64(c, 0x2c0u);
    g_st8_u(c, 0x242a8u);
    c->x[30] = 0x188ce68ull; f_18ec020(c);
    g_addi64(c, 0x782a0u);
    c->x[30] = 0x188ce70ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188cea4; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x1ca2bfu);
    g_st8_u(c, 0xa2a8u);
    g_st16_u(c, 0x1ca6bfu);
    g_st16_u(c, 0x1caabfu);
    g_st32_u(c, 0xe5abfu);
    g_st8_u(c, 0x3a62bfu);
    g_st64_u(c, 0x756b4u);
    goto L_188ceb0;
L_188ce9c:;
    g_st32_u(c, 0x277u);
    goto L_188cebc;
L_188cea4:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188ceb0ull; f_18ec020(c);
L_188ceb0:;
    g_addi64(c, 0x183e0u);
    g_st32_u(c, 0x277u);
    c->x[30] = 0x188cebcull; f_1886db4(c);
L_188cebc:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_188ced4(Cpu *c) {
    FN_ENTER(0x188ced4ull);
L_188ced4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xea68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188cf48; }
    g_addi64(c, 0xd0274u);
    g_addi64(c, 0xf0275u);
    g_addi64(c, 0xf8276u);
L_188cf00:;
    g_ld64_u(c, 0x6e68u);
    g_addi64(c, 0x10109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x827e0u);
    g_mov64(c, 0x17u);
    g_ldst_s(c, 0x1f05ee8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x188cf20u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188cf2cull; f_1887424(c);
    g_lds_u(c, 0x1810e68u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188cf40ull; f_18873fc(c);
    g_ld32_u(c, 0xea68u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_188cf00; }
L_188cf48:;
    g_ld32_u(c, 0x14a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188cfa4; }
    g_addi64(c, 0x130274u);
    g_addi64(c, 0x150275u);
    g_addi64(c, 0x158276u);
L_188cf5c:;
    g_ld64_u(c, 0x9e68u);
    g_addi64(c, 0x10109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x827e0u);
    g_mov64(c, 0x17u);
    g_ldst_s(c, 0x1f05ee8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x188cf7cu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188cf88ull; f_1887424(c);
    g_lds_u(c, 0x1816e68u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188cf9cull; f_18873fc(c);
    g_ld32_u(c, 0x14a68u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_188cf5c; }
L_188cfa4:;
    g_ld32_u(c, 0x1aa68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188d000; }
    g_addi64(c, 0x190274u);
    g_addi64(c, 0x1b0275u);
    g_addi64(c, 0x1b8276u);
L_188cfb8:;
    g_ld64_u(c, 0xce68u);
    g_addi64(c, 0x10109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x827e0u);
    g_mov64(c, 0x17u);
    g_ldst_s(c, 0x1f05ee8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x188cfd8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188cfe4ull; f_1887424(c);
    g_lds_u(c, 0x181ce68u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188cff8ull; f_18873fc(c);
    g_ld32_u(c, 0x1aa68u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_188cfb8; }
L_188d000:;
    g_ld32_u(c, 0x20a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188d054; }
    g_addi64(c, 0x1f0274u);
    g_addi64(c, 0x210275u);
    g_addi64(c, 0x218276u);
L_188d014:;
    g_ld64_u(c, 0xfe68u);
    g_addi64(c, 0x10109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x827e0u);
    g_addi64(c, 0x10417u);
    c->x[30] = 0x188d02cull; f_18ebb40(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188d038ull; f_1887424(c);
    g_lds_u(c, 0x1822e68u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188d04cull; f_18873fc(c);
    g_ld32_u(c, 0x20a68u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_188d014; }
L_188d054:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0xa8da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188d08c; }
    g_ld64_u(c, 0x75660u);
    if (c->x[0] == 0) { goto L_188d084; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x188d078u);
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188d08c; }
L_188d084:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188d08cull; f_19917d4(c);
L_188d08c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188d094ull; f_199172c(c);
    g_st8_u(c, 0xa27fu);
    g_st16_u(c, 0x1ca27fu);
    g_st16_u(c, 0x1ca67fu);
    g_st16_u(c, 0x1caa7fu);
    g_st32_u(c, 0xe5a7fu);
    g_st8_u(c, 0x3a627fu);
    g_st64_u(c, 0x7567fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_188d0c4(Cpu *c) {
    FN_ENTER(0x188d0c4ull);
L_188d0c4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5268u);
    if (c->x[8] == 0) { goto L_188d0e8; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_188d130;
L_188d0e8:;
    g_st64_u(c, 0x5261u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x5508u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x188d100u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x188d10cull; f_1885714(c);
    g_ld64_r(c, 8, 0x25fcb50u);
    g_lds_u(c, 0x1800114u);
    c->x[30] = 0x188d11cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[20]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x72268u);
L_188d130:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_188d140(Cpu *c) {
    FN_ENTER(0x188d140ull);
L_188d140:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5260u);
    if (c->x[0] == 0) { goto L_188d180; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x188d164u);
    g_ld64_u(c, 0x5260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x188d178u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x527fu);
L_188d180:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188d18c(Cpu *c) {
    FN_ENTER(0x188d18cull);
L_188d18c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0xc8014u);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188d1b4ull; f_1898044(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188d1c0ull; f_1897df8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_188d22c; }
    g_ld32_u(c, 0x5688u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_188d22c; }
    g_ld8_u(c, 0x14688u);
    if ((uint32_t)c->x[8] == 0) { goto L_188d224; }
    g_ld64_r(c, 8, 0x25fcb58u);
    g_lds_u(c, 0x1800115u);
    c->x[30] = 0x188d1ecull; f_1885738(c);
    g_ld64_u(c, 0x16u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x188d1fcull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x5e9fu);
    g_st8_u(c, 0x1469fu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[21]);
    g_st64_u(c, 0x2688u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x188d224u);
L_188d224:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_188d230;
L_188d22c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_188d230:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_188d244(Cpu *c) {
    FN_ENTER(0x188d244ull);
L_188d244:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0xc8014u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188d264ull; f_1898044(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x188d270ull; f_1897c20(c);
    if (c->x[0] == 0) { goto L_188d288; }
    g_ld32_u(c, 0x5408u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_188d288; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_188d28c;
L_188d288:;
    c->x[0] = (uint32_t)(0u | 0u);
L_188d28c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_188d298(Cpu *c) {
    FN_ENTER(0x188d298ull);
L_188d298:;
    g_addi64(c, 0x1607ffu);
    g_st64_u(c, 0x8bfcu);
    g_stp64_d(c, 0x497ef8u);
    g_stp64_d(c, 0x4d7eb6u);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x5288u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    if (c->x[8] == 0) { goto L_188d3b4; }
    g_ld32_u(c, 0x2668u);
    if ((uint32_t)c->x[8] == 0) { goto L_188d3b4; }
    g_addi64(c, 0x787a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188d2e4ull; f_18eba10(c);
    c->x[30] = 0x188d2e8ull; f_1887df0(c);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_188d35c; }
    if (((c->x[23] >> 0) & 1) != 0) { goto L_188d35c; }
    g_addi64(c, 0x8261u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f8u);
    c->x[30] = 0x188d304ull; f_1884c18(c);
    g_addi64(c, 0x8318u);
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x188d314ull; f_1886d8c(c);
    g_ldst_s(c, 0x1cc17a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0xau);
    g_ldst_s(c, 0x1cc07a8u);
    g_addi64(c, 0x807a8u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x387a1u);
    c->x[30] = 0x188d330ull; f_1884d5c(c);
    g_addi64(c, 0x787a0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x188d33cull; f_18ebd74(c);
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x188d344ull; f_1886db4(c);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x188d35cull; f_1886db4(c);
L_188d35c:;
    c->x[4] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x787a1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a5u);
    c->x[30] = 0x188d378ull; f_18982f8(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    c->x[30] = 0x188d384ull; f_18983c4(c);
    g_addi64(c, 0xc8295u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188d394ull; f_1898044(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188d3a0ull; f_189797c(c);
    if (c->x[0] == 0) { goto L_188d3bc; }
    g_ld32_u(c, 0x5408u);
    g_addsub_is(c, 0x211fu);
    g_csel(c, 0x207ff7u);
    goto L_188d3c0;
L_188d3b4:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_188d484;
L_188d3bc:;
    c->x[23] = (uint32_t)(0u | 0u);
L_188d3c0:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188d3ccull; f_1897df8(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_188d3f0; }
    g_mov64(c, 0x2b6u);
    g_ldst_s(c, 0x51d2c8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_188d3f8; }
    goto L_188d448;
L_188d3f0:;
    c->x[22] = (uint32_t)(0x51u);
    if ((uint32_t)c->x[23] == 0) { goto L_188d448; }
L_188d3f8:;
    g_ld64_r(c, 8, 0x25fcb58u);
    g_lds_u(c, 0x1800114u);
    c->x[30] = 0x188d408ull; f_1885738(c);
    g_ld64_u(c, 0x17u);
    g_addi64(c, 0x387a0u);
    g_ldst_s(c, 0x1c80fbfu);
    c->x[30] = 0x188d418ull; f_1885714(c);
    g_ldst_s(c, 0x1c81fa8u);
    g_st32_u(c, 0x5ebfu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23] * c->x[20]);
    g_st64_u(c, 0x26a8u);
    g_st8_u(c, 0x2dfu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x188d440u);
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_188d458;
L_188d448:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188d454ull; f_188d4a4(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_188d458:;
    g_ld64_r(c, 8, 0x25fcb60u);
    g_addi64(c, 0x3f4u);
    g_addi64(c, 0x40280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x188d474ull; f_18ea24c(c);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x188d47cull; f_18ebb40(c);
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x188d484ull; f_18ebb40(c);
L_188d484:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x557fddu);
    g_ldp64_d(c, 0x517e74u);
    g_ld64_u(c, 0x8bfcu);
    g_ldp64_d(c, 0x4d7eb6u);
    g_ldp64_d(c, 0x497ef8u);
    g_addi64(c, 0x1603ffu);
    return;
}
void f_188d4a4(Cpu *c) {
    FN_ENTER(0x188d4a4ull);
L_188d4a4:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x922u);
    g_ld32_u(c, 0x2e68u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_188d574; }
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x8275u);
    rt_blr(c, 2, 0x188d4e4u);
    g_ld32_u(c, 0x16a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_188d594; }
    g_addi64(c, 0x150280u);
    g_addi64(c, 0x130296u);
    c->x[30] = 0x188d4f8ull; f_18874dc(c);
    g_lds_u(c, 0x1816e88u);
    c->x[23] = (uint64_t)(c->x[0] - c->x[8]);
    g_ld64_r(c, 8, 0x25fcb60u);
    g_addi64(c, 0x182f8u);
    g_mov64(c, 0x300u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xae8u);
    c->x[30] = 0x188d51cull; f_18eb9c0(c);
    g_addi64(c, 0x502f9u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188d528ull; f_18ea180(c);
    g_addi64(c, 0x138281u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e2u);
    g_st64_u(c, 0x6affu);
    c->x[30] = 0x188d53cull; f_18873d8(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x188d548ull; f_18ebbd8(c);
    g_addi64(c, 0x40261u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188d554ull; f_18ea2c8(c);
    g_mov64(c, 0x27au);
    g_ldst_s(c, 0xb8d748u);
    g_st16_u(c, 0x192e8u);
    g_ld64_u(c, 0x748u);
    g_st64_u(c, 0x6ae8u);
    g_ld64_u(c, 0xb48u);
    g_st64_u(c, 0x6ee8u);
    goto L_188d598;
L_188d574:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    c->x[1] = (uint32_t)(0u | 0x800u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(rt_br(c, 2));
L_188d594:;
    g_addi64(c, 0xb827au);
L_188d598:;
    g_ld8_u(c, 0x348u);
    if ((uint32_t)c->x[8] == 0) { goto L_188d628; }
    g_ld32_u(c, 0x1ca88u);
    if ((uint32_t)c->x[8] == 0) { goto L_188d628; }
    g_addi64(c, 0x1b0280u);
    g_addi64(c, 0x190296u);
    c->x[30] = 0x188d5b4ull; f_18874dc(c);
    g_lds_u(c, 0x181ce88u);
    c->x[23] = (uint64_t)(c->x[0] - c->x[8]);
    g_ld64_r(c, 8, 0x25fcb60u);
    g_addi64(c, 0x182f8u);
    g_mov64(c, 0x300u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xae8u);
    c->x[30] = 0x188d5d8ull; f_18eb9c0(c);
    g_addi64(c, 0x502f9u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188d5e4ull; f_18ea180(c);
    g_addi64(c, 0x198281u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e2u);
    g_st64_u(c, 0x6affu);
    c->x[30] = 0x188d5f8ull; f_18873d8(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x188d604ull; f_18ebbd8(c);
    g_addi64(c, 0x40261u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x188d610ull; f_18ea2c8(c);
    g_ld16_u(c, 0x348u);
    g_st16_u(c, 0x192e8u);
    g_ld64_u(c, 0x6268u);
    g_st64_u(c, 0x6ae8u);
    g_ld64_u(c, 0x6668u);
    g_st64_u(c, 0x6ee8u);
L_188d628:;
    g_st64_u(c, 0x7229fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_188d644(Cpu *c) {
    FN_ENTER(0x188d644ull);
L_188d644:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x2661u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x188d66cull; f_188d7a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188d6e0; }
    g_ld32_u(c, 0xe5a88u);
    g_ld32_u(c, 0x2669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_188d6e0; }
    g_ld8_u(c, 0x394688u);
    if ((uint32_t)c->x[8] == 0) { goto L_188d690; }
    g_st32_u(c, 0xe5a9fu);
    g_st16_u(c, 0x1ca29fu);
L_188d690:;
    g_ld8_u(c, 0x394a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_188d6a4; }
    g_st32_u(c, 0xe5a9fu);
    g_st8_u(c, 0x394a9fu);
    g_st8_u(c, 0x39429fu);
L_188d6a4:;
    g_mov64(c, 0x296u);
    g_ldst_s(c, 0xa8dac8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188d6dc; }
    g_ld64_u(c, 0x75680u);
    if (c->x[0] == 0) { goto L_188d6d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x188d6c8u);
    g_ld32_u(c, 0x2c8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188d6dc; }
L_188d6d4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188d6dcull; f_19917d4(c);
L_188d6dc:;
    g_st8_u(c, 0x39529fu);
L_188d6e0:;
    g_addi64(c, 0xc8296u);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_188d6f8; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188d6f4ull; f_1897e4c(c);
    goto L_188d784;
L_188d6f8:;
    g_ld32_u(c, 0x2661u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188d704ull; f_1897c20(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_188d778; }
    g_ld32_u(c, 0x56a8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_188d778; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x146a8u);
    g_st32_u(c, 0x5ea8u);
    g_ld64_r(c, 8, 0x25fcb68u);
    g_lds_u(c, 0x1800113u);
    c->x[30] = 0x188d734ull; f_1885738(c);
    g_ld64_u(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x188d744ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20] * c->x[19]);
    g_st64_u(c, 0x26a8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x188d764u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_188d778:;
    g_ld32_u(c, 0x2661u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188d784ull; f_1897f60(c);
L_188d784:;
    g_addi64(c, 0x1e8280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_188c720(c));
}
void f_188d7a0(Cpu *c) {
    FN_ENTER(0x188d7a0ull);
L_188d7a0:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xd29au);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x190295u);
    g_addi64(c, 0x198299u);
    g_addi64(c, 0x1b0296u);
    g_addi64(c, 0x1b8297u);
    goto L_188d810;
L_188d7dc:;
    g_mov64(c, 0x300u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x188d7ecu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x188d7f8ull; f_1887424(c);
    g_lds_u(c, 0x181ce88u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188d80cull; f_18873fc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_188d810:;
    g_mov64(c, 0x358u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_188d830; }
    g_ld64_u(c, 0x71au);
    g_ld32_u(c, 0x3f09u);
    g_addsub_rs(c, 0x14d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188d810; }
    __asm__ volatile("" ::: "memory"); goto L_188d7dc;
L_188d830:;
    g_ld64_u(c, 0xa29au);
    g_addi64(c, 0x130295u);
    g_addi64(c, 0x138299u);
    g_addi64(c, 0x150296u);
    g_addi64(c, 0x158297u);
    goto L_188d87c;
L_188d848:;
    g_mov64(c, 0x300u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x188d858u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x188d864ull; f_1887424(c);
    g_lds_u(c, 0x1816e88u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188d878ull; f_18873fc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_188d87c:;
    g_mov64(c, 0x358u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_188d89c; }
    g_ld64_u(c, 0x71au);
    g_ld32_u(c, 0x3f09u);
    g_addsub_rs(c, 0x14d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188d87c; }
    __asm__ volatile("" ::: "memory"); goto L_188d848;
L_188d89c:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_188d8b8(Cpu *c) {
    FN_ENTER(0x188d8b8ull);
L_188d8b8:;
    g_addi64(c, 0x1807ffu);
    g_stp64_d(c, 0x4d7f3cu);
    g_stp64_d(c, 0x517ef8u);
    g_stp64_d(c, 0x557eb6u);
    g_stp64_d(c, 0x597e74u);
    g_stp64_d(c, 0x5d7fddu);
    g_addi64(c, 0x1703fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0xa268u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_188db98; }
    g_ld8_u(c, 0x395668u);
    if ((uint32_t)c->x[8] != 0) { goto L_188db98; }
    g_addi64(c, 0x10295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188d8f8ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188d978; }
    g_ld8_u(c, 0xba88u);
    if ((uint32_t)c->x[8] == 0) { goto L_188d9a4; }
    g_addi64(c, 0x603e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x188d910ull; f_189836c(c);
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188d91cull; f_188d4a4(c);
    g_ld64_u(c, 0x10277u);
    g_addi64(c, 0x1f8278u);
    goto L_188d92c;
L_188d928:;
    g_ld64_u(c, 0x6f7u);
L_188d92c:;
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_EQ(c)) { goto L_188d9d4; }
    g_ld32_u(c, 0x36e8u);
    g_ld32_u(c, 0x2689u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_188d960; }
    g_addi64(c, 0x202e0u);
    c->x[30] = 0x188d94cull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188d958ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188d928; }
L_188d960:;
    g_addi64(c, 0x482e0u);
    c->x[30] = 0x188d968ull; f_1885714(c);
    g_addi64(c, 0x502e0u);
    c->x[30] = 0x188d970ull; f_1885714(c);
    g_st32_u(c, 0x5affu);
    goto L_188da28;
L_188d978:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1502u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x5d7fddu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x597e74u);
    g_ldp64_d(c, 0x557eb6u);
    g_ldp64_d(c, 0x517ef8u);
    g_ldp64_d(c, 0x4d7f3cu);
    g_addi64(c, 0x1803ffu);
    TAIL_CALL(rt_br(c, 2));
L_188d9a4:;
    g_addi64(c, 0x30260u);
    c->x[30] = 0x188d9acull; f_1889760(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188da54; }
    g_ld8_u(c, 0x394268u);
    if ((uint32_t)c->x[8] == 0) { goto L_188da54; }
    g_ld32_u(c, 0xe5a68u);
    g_ld32_u(c, 0x2689u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_188da54; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x39427fu);
    goto L_188da58;
L_188d9d4:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x1e8275u);
    g_addi64(c, 0x103f7u);
    c->x[30] = 0x188d9e4ull; f_18eb9c0(c);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x382f6u);
    g_stp64_d(c, 0x137fffu);
    g_addi64(c, 0x402f7u);
    c->x[30] = 0x188d9fcull; f_18ebbd8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188da04ull; f_1885714(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x188da0cull; f_1885714(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x5bffu);
    g_st16_u(c, 0xbbffu);
    c->x[30] = 0x188da20ull; f_188c588(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188da28ull; f_18ebb40(c);
L_188da28:;
    g_ld64_r(c, 8, 0x25fcb60u);
    g_addi64(c, 0x603f5u);
    g_addi64(c, 0x402a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x33e8u);
    c->x[30] = 0x188da44ull; f_18ea24c(c);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x188da4cull; f_18ebb40(c);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_188dac4;
L_188da54:;
    c->x[23] = (uint32_t)(0u | 0u);
L_188da58:;
    g_ld64_u(c, 0x10278u);
    g_addi64(c, 0x1f8279u);
    goto L_188da68;
L_188da64:;
    g_ld64_u(c, 0x718u);
L_188da68:;
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_188dac4; }
    g_ld32_u(c, 0x3708u);
    g_ld32_u(c, 0x2689u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_188da9c; }
    g_addi64(c, 0x20300u);
    c->x[30] = 0x188da88ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188da94ull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188da64; }
L_188da9c:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x188daa8ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2b09u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x188dab8ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    g_st32_u(c, 0x5b08u);
L_188dac4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188daccull; f_1889760(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188dae8; }
    g_addi64(c, 0x30280u);
    c->x[30] = 0x188dad8ull; f_1886ef4(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0xa3f5u);
    goto L_188daec;
L_188dae8:;
    c->x[21] = (uint32_t)(0u | 0u);
L_188daec:;
    g_st64_u(c, 0xbffu);
    g_ld64_r(c, 8, 0x25fcb58u);
    g_lds_u(c, 0x1800116u);
    c->x[30] = 0x188db00ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x603e0u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_addi64(c, 0x603f6u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25fcb70u);
    g_ld8_u(c, 0x105u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x281u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x188db38ull; f_1896d94(c);
    if ((uint32_t)c->x[23] == 0) { goto L_188db74; }
    c->x[30] = 0x188db40ull; f_1885738(c);
    g_ld64_u(c, 0x14u);
    g_addi64(c, 0x103e0u);
    c->x[21] = (uint32_t)(0x1388u);
    g_st64_u(c, 0xbffu);
    c->x[30] = 0x188db54ull; f_1885714(c);
    g_ld64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20] * c->x[21]);
    g_st64_u(c, 0x72668u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x603e0u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_st8_u(c, 0x2c3e8u);
    c->x[30] = 0x188db74ull; f_1897064(c);
L_188db74:;
    g_addi64(c, 0xc8260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x188db80ull; f_18974a0(c);
    g_ld64_r(c, 8, 0x25fcb78u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82c0u);
    g_st64_u(c, 0x33e8u);
    c->x[30] = 0x188db98ull; f_18ebb40(c);
L_188db98:;
    g_ldp64_d(c, 0x5d7fddu);
    g_ldp64_d(c, 0x597e74u);
    g_ldp64_d(c, 0x557eb6u);
    g_ldp64_d(c, 0x517ef8u);
    g_ldp64_d(c, 0x4d7f3cu);
    g_addi64(c, 0x1803ffu);
    return;
}
void f_188dbb4(Cpu *c) {
    FN_ENTER(0x188dbb4ull);
L_188dbb4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x2a508u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_188dd78; }
    g_ld64_u(c, 0x1280u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    c->x[30] = 0x188dbf0ull; f_18e1c00(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    goto L_188dc24;
L_188dc04:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188dc0cull; f_18e1bac(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188dc18ull; f_188ddd0(c);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
L_188dc24:;
    rt_blr(c, 8, 0x188dc28u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x188dc38u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_188dc04; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x188dc48ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x72289u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_188dd78; }
    g_ld64_r(c, 8, 0x25fcb50u);
    g_lds_u(c, 0x1800115u);
    c->x[30] = 0x188dc68ull; f_1885738(c);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x7e8u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9] * c->x[21]);
    g_st64_u(c, 0x72289u);
    g_ld8_u(c, 0x3a6289u);
    if ((uint32_t)c->x[9] == 0) { goto L_188ddac; }
    g_ld64_u(c, 0x75289u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_188ddac; }
    g_addi64(c, 0x78280u);
    c->x[30] = 0x188dc94ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188dd80; }
    c->x[8] = 0x1cf1920ull;
    c->x[22] = (uint32_t)(0x4000000u);
    g_ldp64_d(c, 0x12109u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x3u);
    g_stp64_d(c, 0x57d09u);
    g_st32_u(c, 0x2bf6u);
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x70295u);
    g_addi64(c, 0x283e1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a2u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188dcdcu);
    if (c->x[0] == 0) { goto L_188dcf4; }
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x188dce8ull; f_18e432c(c);
    g_ld64_u(c, 0x1280u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x188dcf4ull; f_18e1b68(c);
L_188dcf4:;
    g_st32_u(c, 0x2bf6u);
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x283e1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a2u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188dd1cu);
    if (c->x[0] == 0) { goto L_188dd34; }
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x188dd28ull; f_18e432c(c);
    g_ld64_u(c, 0x1280u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x188dd34ull; f_18e1b68(c);
L_188dd34:;
    g_st32_u(c, 0x2bf6u);
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x283e1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a2u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188dd5cu);
    if (c->x[0] == 0) { goto L_188dd94; }
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x188dd68ull; f_18e432c(c);
    g_ld64_u(c, 0x1280u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x188dd74ull; f_18e1b68(c);
    goto L_188dd94;
L_188dd78:;
    g_st32_u(c, 0x27fu);
    goto L_188ddbc;
L_188dd80:;
    g_addi64(c, 0x68280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x800u);
    rt_blr(c, 8, 0x188dd94u);
L_188dd94:;
    c->x[30] = 0x188dd98ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7eau);
    c->x[9] = (uint32_t)(0x3a98u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    g_st64_u(c, 0x75288u);
L_188ddac:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188ddbcull; f_188df30(c);
L_188ddbc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_188ddd0(Cpu *c) {
    FN_ENTER(0x188ddd0ull);
L_188ddd0:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x33f5u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188ddf4ull; f_18e3f14(c);
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_188ded8; }
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x188de08ull; f_18970b0(c);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x14101u);
    g_addi64(c, 0x187a8u);
    g_addi64(c, 0x387a0u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x188de20ull; f_1897164(c);
    g_ldst_s(c, 0x1e81ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_188ded8; }
    g_addi64(c, 0x387a0u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    c->x[30] = 0x188de34ull; f_18971e8(c);
    g_ldst_s(c, 0x1d01ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_188ded8; }
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x103f5u);
    c->x[30] = 0x188de48ull; f_18eb9c0(c);
    g_addi64(c, 0x38281u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188de54ull; f_18ebd74(c);
    g_ldst_s(c, 0x1d01ba8u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    g_st32_u(c, 0x37e8u);
    c->x[30] = 0x188de68ull; f_18ec020(c);
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x188de70ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188dec4; }
    g_ldst_s(c, 0x1d413a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_188deec; }
    if ((uint32_t)c->x[8] != 0) { goto L_188ded0; }
    g_ld8_u(c, 0x12682u);
    g_addi64(c, 0xc8260u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x188de94ull; f_1897a00(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188ded0; }
    g_ld32_u(c, 0x2e68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188ded0; }
    g_ldst_s(c, 0x1d81fa8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x260u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x188dec0ull; f_188ede4(c);
    goto L_188ded0;
L_188dec4:;
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x188ded0ull; f_18ec020(c);
L_188ded0:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188ded8ull; f_18ebb40(c);
L_188ded8:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x33f5u);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    return;
L_188deec:;
    g_ldst_s(c, 0x1d81fa8u);
    g_st64_u(c, 0x3e8u);
    g_ld8_u(c, 0x12683u);
    g_addi64(c, 0xc8260u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    c->x[30] = 0x188df08ull; f_1897c60(c);
    g_ld32_u(c, 0xe5a61u);
    g_ldst_s(c, 0x1d01ba8u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188ded0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188df20ull; f_188d7a0(c);
    g_st16_u(c, 0x1ca27fu);
    g_st8_u(c, 0x394a7fu);
    g_st32_u(c, 0xe5a7fu);
    __asm__ volatile("" ::: "memory"); goto L_188ded0;
}
void f_188df30(Cpu *c) {
    FN_ENTER(0x188df30ull);
L_188df30:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x33f9u);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0xe5288u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_is(c, 0x95fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_188e104; }
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x7268au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { goto L_188e104; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_188e104; }
    g_ld32_u(c, 0xe5a81u);
    g_addi64(c, 0xc8297u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x188df98ull; f_1897c20(c);
    g_ld64_u(c, 0xd288u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x198298u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_188dfc8; }
    g_ld32_u(c, 0xe5a89u);
L_188dfb0:;
    g_ld32_u(c, 0x3d0au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_EQ(c)) { goto L_188dfd0; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188dfb0; }
L_188dfc8:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_188dfd4;
L_188dfd0:;
    g_addi64(c, 0x10116u);
L_188dfd4:;
    g_ld8_u(c, 0x394688u);
    g_st32_u(c, 0xe5a9fu);
    g_st8_u(c, 0x394a9fu);
    if ((uint32_t)c->x[8] == 0) { goto L_188e030; }
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x188dff0ull; f_1897c20(c);
    g_ld64_u(c, 0xd288u);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_188e01c; }
    g_ld32_u(c, 0xe5a89u);
L_188e004:;
    g_ld32_u(c, 0x3d0au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_EQ(c)) { goto L_188e024; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188e004; }
L_188e01c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_188e028;
L_188e024:;
    g_addi64(c, 0x10116u);
L_188e028:;
    g_st32_u(c, 0xe5a9fu);
    g_st8_u(c, 0x39469fu);
L_188e030:;
    g_mov64(c, 0x297u);
    g_ldst_s(c, 0xa8dae8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188e068; }
    g_ld64_u(c, 0x75680u);
    if (c->x[0] == 0) { goto L_188e060; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x188e054u);
    g_ld32_u(c, 0x2e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188e068; }
L_188e060:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x188e068ull; f_19917d4(c);
L_188e068:;
    if (c->x[21] == 0) { goto L_188e098; }
    g_ldst_s(c, 0x8dea8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x188e080u);
    c->x[30] = 0x188e084ull; f_1885738(c);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x188e090ull; f_1885714(c);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x22a8u);
L_188e098:;
    if (c->x[22] == 0) { goto L_188e100; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x188e0b0u);
    g_ld64_u(c, 0x66c0u);
    if (c->x[0] == 0) { goto L_188e0c8; }
    c->x[8] = (uint32_t)(0x644au);
    g_addi64(c, 0x403e1u);
    g_st32_u(c, 0x43e8u);
    c->x[30] = 0x188e0c8ull; f_1991798(c);
L_188e0c8:;
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x1f05ee8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x190295u);
    rt_blr(c, 8, 0x188e0e0u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x188e0ecull; f_1887424(c);
    g_lds_u(c, 0x181ce88u);
    g_addi64(c, 0x1b0280u);
    g_addi64(c, 0x1b8281u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    c->x[30] = 0x188e100ull; f_18873fc(c);
L_188e100:;
    g_st8_u(c, 0x39429fu);
L_188e104:;
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0xa8dea8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_188e394; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (c->x[8] != 0) { goto L_188e2f4; }
    g_ld8_u(c, 0x394e88u);
    if ((uint32_t)c->x[8] == 0) { goto L_188e38c; }
    g_addi64(c, 0xe60296u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188e138ull; f_188e47c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_188e404; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    g_addi64(c, 0x3f8u);
    c->x[30] = 0x188e154ull; f_18eba10(c);
    g_addi64(c, 0x10300u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st16_u(c, 0x2bf7u);
    g_st8_u(c, 0xa3e8u);
    c->x[30] = 0x188e168ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188e3e8; }
    c->x[8] = 0x1cf1920ull;
    c->x[25] = (uint32_t)(0x4000000u);
    g_ldp64_d(c, 0x12109u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x3u);
    g_stp64_d(c, 0x137d09u);
    g_ldst_s(c, 0x1c80bb9u);
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x8318u);
    g_addi64(c, 0x387a1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x302u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188e1b0u);
    if (c->x[0] == 0) { goto L_188e1d0; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x483e1u);
    g_st8_u(c, 0xc1008u);
    c->x[30] = 0x188e1c4ull; f_18e432c(c);
    g_ld64_u(c, 0x1280u);
    g_addi64(c, 0x487a8u);
    c->x[30] = 0x188e1d0ull; f_18e1b68(c);
L_188e1d0:;
    g_ldst_s(c, 0x1c80bb9u);
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x387a1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x302u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188e1f8u);
    if (c->x[0] == 0) { goto L_188e218; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x483e1u);
    g_st8_u(c, 0xc1008u);
    c->x[30] = 0x188e20cull; f_18e432c(c);
    g_ld64_u(c, 0x1280u);
    g_addi64(c, 0x487a8u);
    c->x[30] = 0x188e218ull; f_18e1b68(c);
L_188e218:;
    g_ldst_s(c, 0x1c80bb9u);
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x387a1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x302u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188e240u);
    if (c->x[0] == 0) { goto L_188e260; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x483e1u);
    g_st8_u(c, 0xc1008u);
    c->x[30] = 0x188e254ull; f_18e432c(c);
    g_ld64_u(c, 0x1280u);
    g_addi64(c, 0x487a8u);
    c->x[30] = 0x188e260ull; f_18e1b68(c);
L_188e260:;
    g_ldst_s(c, 0x1c80bb9u);
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x387a1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x302u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188e288u);
    if (c->x[0] == 0) { goto L_188e2a8; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x483e1u);
    g_st8_u(c, 0xc1008u);
    c->x[30] = 0x188e29cull; f_18e432c(c);
    g_ld64_u(c, 0x1280u);
    g_addi64(c, 0x487a8u);
    c->x[30] = 0x188e2a8ull; f_18e1b68(c);
L_188e2a8:;
    g_ldst_s(c, 0x1c80bb9u);
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x387a1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x302u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188e2d0u);
    if (c->x[0] == 0) { goto L_188e3fc; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x483e1u);
    g_st8_u(c, 0xc1008u);
    c->x[30] = 0x188e2e4ull; f_18e432c(c);
    g_ld64_u(c, 0x1280u);
    g_addi64(c, 0x487a8u);
    c->x[30] = 0x188e2f0ull; f_18e1b68(c);
    goto L_188e3fc;
L_188e2f4:;
    g_ld32_u(c, 0xe8681u);
    g_ld64_u(c, 0xd288u);
    g_addi64(c, 0xe60296u);
    g_addi64(c, 0x198289u);
    goto L_188e30c;
L_188e308:;
    g_ld64_u(c, 0x508u);
L_188e30c:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_188e348; }
    g_ld32_u(c, 0x3d0au);
    g_addsub_rs(c, 0x1055fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188e308; }
    g_ld64_u(c, 0x6d00u);
    if (c->x[0] == 0) { goto L_188e33c; }
    c->x[8] = (uint32_t)(0x6434u);
    g_addi64(c, 0x383e1u);
    g_st32_u(c, 0x3be8u);
    c->x[30] = 0x188e338ull; f_1991798(c);
    g_ld32_u(c, 0xe8681u);
L_188e33c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188e344ull; f_188d7a0(c);
    g_ld32_u(c, 0xe8681u);
L_188e348:;
    g_addi64(c, 0xc8280u);
    c->x[30] = 0x188e350ull; f_1897c20(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_188e370; }
    c->x[30] = 0x188e35cull; f_1885738(c);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x188e368ull; f_1885714(c);
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x26e8u);
L_188e370:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188e378ull; f_18eb9c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188e384ull; f_18ebbd8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188e38cull; f_18ebb40(c);
L_188e38c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188e394ull; f_199172c(c);
L_188e394:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188e39cull; f_188e6ac(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_188e394; }
    g_ld32_u(c, 0x2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_188e3b4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x188e3b4ull; f_188e9c4(c);
L_188e3b4:;
    g_ld64_u(c, 0x5280u);
    if (c->x[0] == 0) { goto L_188e3c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    rt_blr(c, 8, 0x188e3c8u);
L_188e3c8:;
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x33f9u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_188e3e8:;
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x800u);
    rt_blr(c, 8, 0x188e3fcu);
L_188e3fc:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188e404ull; f_18ebb40(c);
L_188e404:;
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_st8_u(c, 0x394e9fu);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4500u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188e420ull; f_18997b4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addsub_is(c, 0x1c91fu);
    if (COND_HI(c)) { goto L_188e444; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    (void)(logic32(c, (uint32_t)c->x[23] & 0xffffu));
    g_csel(c, 0x207feau);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_st8_u(c, 0xe650au);
L_188e444:;
    g_ld8_u(c, 0x395288u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_188e38c; }
    g_addi64(c, 0x3e0u);
    g_st8_u(c, 0x39529fu);
    c->x[30] = 0x188e458ull; f_18eb9c0(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188e464ull; f_18ebbd8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188e46cull; f_18ebb40(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188e474ull; f_199172c(c);
    g_st64_u(c, 0x7229fu);
    __asm__ volatile("" ::: "memory"); goto L_188e3c8;
}
void f_188e47c(Cpu *c) {
    FN_ENTER(0x188e47cull);
L_188e47c:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x23fbu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x1517u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[23] == 0) { goto L_188e660; }
    g_ld8_u(c, 0x3d2e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_188e5b0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x188e4d4u);
    g_ld16_u(c, 0x1aef8u);
    if (c->x[24] == 0) { goto L_188e5a0; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[24]);
    goto L_188e4f8;
L_188e4f0:;
    g_ld16_u(c, 0x1aee8u);
    g_addi64(c, 0x78339u);
L_188e4f8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_LS(c)) { goto L_188e594; }
    g_ld64_u(c, 0x56e8u);
    c->x[21] = (uint64_t)(c->x[8] + c->x[25]);
    if (c->x[21] == 0) { goto L_188e594; }
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188e520ull; f_18ebc68(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_188e618; }
    g_ld8_u(c, 0xba68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188e594; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188e534ull; f_1889760(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188e564; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188e544ull; f_18eba10(c);
    g_st8_u(c, 0xdbfbu);
    g_ld16_u(c, 0x2a68u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    g_st16_u(c, 0x3be8u);
    c->x[30] = 0x188e55cull; f_18ebc68(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188e58c; }
    goto L_188e644;
L_188e564:;
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188e570ull; f_18eba10(c);
    g_st8_u(c, 0xdbfbu);
    g_ld16_u(c, 0xaaa8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    g_st16_u(c, 0x3be8u);
    c->x[30] = 0x188e588ull; f_18ebc68(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_188e688; }
L_188e58c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x188e594ull; f_18ebb40(c);
L_188e594:;
    g_addi64(c, 0x135au);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_188e4f0; }
L_188e5a0:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x395288u);
    goto L_188e664;
L_188e5b0:;
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x115u);
    g_addi64(c, 0x882b4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188e5ccull; f_18ebc68(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188e660; }
    g_addi64(c, 0x802a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    rt_blr(c, 8, 0x188e5e4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188e5ecull; f_188974c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188e5f8; }
    g_ld16_u(c, 0x13ab3u);
    goto L_188e664;
L_188e5f8:;
    g_addi64(c, 0xc02a0u);
    c->x[30] = 0x188e600ull; f_1889770(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188e660; }
    g_ld16_u(c, 0x13aa8u);
    g_ld16_u(c, 0x1aaa9u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x27e0u);
    goto L_188e668;
L_188e618:;
    g_mov64(c, 0x2b3u);
    g_ldst_s(c, 0x85e68u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x188e630u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188e638ull; f_1889760(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_188e660; }
    g_ld16_u(c, 0xaab3u);
    goto L_188e664;
L_188e644:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x188e658u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x188e660ull; f_18ebb40(c);
L_188e660:;
    c->x[19] = (uint32_t)(0u | 0u);
L_188e664:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_188e668:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x23fbu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_addi64(c, 0xa03ffu);
    return;
L_188e688:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x188e69cu);
    g_ld16_u(c, 0x3bf3u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x188e6a8ull; f_18ebb40(c);
    __asm__ volatile("" ::: "memory"); goto L_188e664;
}
void f_188e6ac(Cpu *c) {
    FN_ENTER(0x188e6acull);
L_188e6ac:;
    g_addi64(c, 0x1e07ffu);
    g_st64_u(c, 0xc3fcu);
    g_stp64_d(c, 0x657f3au);
    g_stp64_d(c, 0x697ef8u);
    g_stp64_d(c, 0x6d7eb6u);
    g_stp64_d(c, 0x717e74u);
    g_stp64_d(c, 0x757fddu);
    g_addi64(c, 0x1d03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30276u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188e6dcull; f_1889760(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188e714; }
    g_ld32_u(c, 0xaa68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188e6f4; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_188e930;
L_188e6f4:;
    g_ld8_u(c, 0x394668u);
    if ((uint32_t)c->x[8] == 0) { goto L_188e704; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_188e930;
L_188e704:;
    g_ld8_u(c, 0x394a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188e714; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_188e930;
L_188e714:;
    g_ld32_u(c, 0x14a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188e7a4; }
    g_ld64_r(c, 25, 0x25fcb60u);
    g_ld64_u(c, 0xa268u);
    g_addi64(c, 0x10109u);
    g_addsub_is(c, 0xd1fu);
    g_addi64(c, 0xb03f5u);
    g_addi64(c, 0x82b4u);
    g_csel(c, 0x827f7u);
    g_addi64(c, 0x10328u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x5be8u);
    g_addi64(c, 0x82e1u);
    c->x[30] = 0x188e750ull; f_18eba10(c);
    g_addi64(c, 0x402b5u);
    g_addi64(c, 0x402e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188e760ull; f_18ea1b8(c);
    g_ld16_u(c, 0x172e8u);
    g_st16_u(c, 0x2d3e8u);
    g_ld64_u(c, 0x62e8u);
    g_st64_u(c, 0xbbe8u);
    g_ld64_u(c, 0x66e8u);
    g_addi64(c, 0xa83e0u);
    g_st64_u(c, 0x57ffu);
    g_st64_u(c, 0xbfe8u);
    c->x[30] = 0x188e784ull; f_1885714(c);
    g_ld64_u(c, 0xbbe8u);
    g_ld64_u(c, 0x57e9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_188e7ac; }
    g_addi64(c, 0xb03e0u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    c->x[30] = 0x188e7a0ull; f_18983c4(c);
    goto L_188e914;
L_188e7a4:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_188e930;
L_188e7ac:;
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x118u);
    g_ld8_u(c, 0x5a7e8u);
    g_addi64(c, 0x130277u);
    if ((uint32_t)c->x[8] != 0) { goto L_188e7ec; }
    g_ld8_u(c, 0x5a3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_188e7e0; }
    g_ld32_u(c, 0x10be8u);
    g_ld32_u(c, 0x2309u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_188e7ec; }
    goto L_188e954;
L_188e7e0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188e7e8ull; f_1889740(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188e954; }
L_188e7ec:;
    g_addi64(c, 0x10301u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188e7f8ull; f_18eba10(c);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0xb03e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188e808ull; f_188eee4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188e810ull; f_18ebb40(c);
    c->x[26] = (uint32_t)(0u | 0u);
L_188e814:;
    g_ld32_u(c, 0x14a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188e82c; }
    g_ld64_u(c, 0xa268u);
    if (c->x[8] == 0) { goto L_188e82c; }
    g_addi64(c, 0x10100u);
    goto L_188e830;
L_188e82c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_188e830:;
    g_mov64(c, 0x18u);
    g_ldst_s(c, 0x1f05f08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x188e840u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x188e84cull; f_1887424(c);
    g_lds_u(c, 0x1816e68u);
    g_addi64(c, 0x150260u);
    g_addi64(c, 0x158261u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[24]);
    c->x[30] = 0x188e860ull; f_18873fc(c);
    if (((c->x[26] >> 0) & 1) != 0) { goto L_188e8fc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x188e86cull; f_1889760(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188e8fc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188e878ull; f_1889760(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_188e8fc; }
    g_ld64_u(c, 0xa276u);
    g_addi64(c, 0x138277u);
    goto L_188e88c;
L_188e888:;
    g_ld64_u(c, 0x6d6u);
L_188e88c:;
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_188e8fc; }
    g_addi64(c, 0x182c0u);
    c->x[30] = 0x188e89cull; f_1889760(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_188e888; }
    g_ld32_u(c, 0x2ac8u);
    g_ld32_u(c, 0xcbe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188e888; }
    c->x[30] = 0x188e8b4ull; f_1885738(c);
    g_ld64_u(c, 0x17u);
    g_addi64(c, 0x487a0u);
    c->x[24] = (uint32_t)(0x3e8u);
    g_ldst_s(c, 0x1b80fbfu);
    c->x[30] = 0x188e8c8ull; f_1885714(c);
    g_ldst_s(c, 0x1b81fa8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23] * c->x[24]);
    g_st64_u(c, 0x6ac8u);
    g_ld64_u(c, 0x5be8u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0xb03e0u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    rt_blr(c, 8, 0x188e8e8u);
    g_ldst_s(c, 0x10dec8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x188e8fcu);
L_188e8fc:;
    g_ld32_u(c, 0x14a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188e914; }
    g_ld8_u(c, 0x394268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20fff3u);
    goto L_188e918;
L_188e914:;
    c->x[19] = (uint32_t)(0u | 0u);
L_188e918:;
    g_addi64(c, 0x10328u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x5be8u);
    c->x[30] = 0x188e928ull; f_18ea24c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188e930ull; f_18ebb40(c);
L_188e930:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x757fddu);
    g_ldp64_d(c, 0x717e74u);
    g_ld64_u(c, 0xc3fcu);
    g_ldp64_d(c, 0x6d7eb6u);
    g_ldp64_d(c, 0x697ef8u);
    g_ldp64_d(c, 0x657f3au);
    g_addi64(c, 0x1e03ffu);
    return;
L_188e954:;
    g_addi64(c, 0x48301u);
    g_addi64(c, 0x703e0u);
    c->x[30] = 0x188e960ull; f_18eba10(c);
    g_addi64(c, 0x703e1u);
    g_addi64(c, 0xb03e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188e970ull; f_188eee4(c);
    g_addi64(c, 0x703e0u);
    c->x[30] = 0x188e978ull; f_18ebb40(c);
    g_ld8_u(c, 0x5a3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_188e9bc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x188e988ull; f_1889760(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_188e9bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x188e994ull; f_1889760(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_188e9bc; }
    g_addi64(c, 0x10301u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x188e9a4ull; f_18eba10(c);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0xb03e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188e9b4ull; f_188eee4(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x188e9bcull; f_18ebb40(c);
L_188e9bc:;
    c->x[26] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_188e814;
}
void f_188e9c4(Cpu *c) {
    FN_ENTER(0x188e9c4ull);
L_188e9c4:;
    g_addi64(c, 0x1607ffu);
    g_stp64_d(c, 0x417f7cu);
    g_stp64_d(c, 0x457f3au);
    g_stp64_d(c, 0x497ef8u);
    g_stp64_d(c, 0x4d7eb6u);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2e68u);
    if ((uint32_t)c->x[8] == 0) { goto L_188eda0; }
    g_ld64_u(c, 0x7276u);
    g_addi64(c, 0xd8274u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_188eda0; }
    g_addi64(c, 0xa03e8u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x27e9u);
    g_addi64(c, 0x903e9u);
    g_addi64(c, 0x8129u);
    g_st64_u(c, 0x1be9u);
    g_addi64(c, 0x30269u);
    g_st64_u(c, 0x37e9u);
    g_addi64(c, 0x1f8269u);
    g_st64_u(c, 0x2be9u);
    g_addi64(c, 0x38109u);
    g_addi64(c, 0x40108u);
    g_stp64_d(c, 0x77d28u);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0xd027au);
    g_addi64(c, 0x1e8277u);
    g_addi64(c, 0xf0279u);
    g_addi64(c, 0xf827cu);
    g_addi64(c, 0x198278u);
    g_stp64_d(c, 0x177f3cu);
    g_st64_u(c, 0x3bf8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x17e8u);
L_188ea60:;
    g_addi64(c, 0x587a0u);
    g_addi64(c, 0x102dbu);
    g_ldst_s(c, 0x1a80fbfu);
    c->x[30] = 0x188ea70ull; f_1885714(c);
    g_ld64_u(c, 0x2ec8u);
    g_ldst_s(c, 0x1a81fa9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_188eb10; }
    g_ld32_u(c, 0x66c8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_188ea94; }
    g_ld8_u(c, 0x186c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_188eb10; }
L_188ea94:;
    g_ld64_u(c, 0xac8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x188eaa8u);
    g_addi64(c, 0x182d8u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x188eab8ull; f_188c720(c);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4500u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x188ead0ull; f_1899df0(c);
    g_ldp64_d(c, 0x35915u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x360u);
    g_addi64(c, 0x10778u);
    rt_blr(c, 8, 0x188eae4u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x188eaf0ull; f_1887424(c);
    g_lds_u(c, 0x1810e68u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[24]);
    g_ld64_u(c, 0x3bf8u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x188eb08ull; f_18873fc(c);
    g_mov64(c, 0x2b6u);
    goto L_188ed98;
L_188eb10:;
    g_addi64(c, 0x607a0u);
    g_ldst_s(c, 0x1a00fbfu);
    c->x[30] = 0x188eb1cull; f_1885714(c);
    g_addi64(c, 0x607a1u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x188eb28ull; f_1896fe8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188eb3c; }
    g_ld32_u(c, 0x6ec8u);
    g_ld8_u(c, 0x394269u);
    if ((uint32_t)c->x[9] == 0) { goto L_188eb44; }
    if ((uint32_t)c->x[8] != 0) { goto L_188eb44; }
L_188eb3c:;
    g_ld64_u(c, 0x6d6u);
    goto L_188ed98;
L_188eb44:;
    g_addsub_is(c, 0x1491fu);
    if (COND_HI(c)) { goto L_188eb8c; }
    g_ld64_u(c, 0x2ac8u);
    if (c->x[8] != 0) { goto L_188eb8c; }
    g_ld8_u(c, 0x11ac8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_188eb8c; }
    g_addi64(c, 0x182c0u);
    c->x[30] = 0x188eb68ull; f_1889740(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188eb8c; }
    g_ld32_u(c, 0x2ac8u);
    g_ld32_u(c, 0x4269u);
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x23fcu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x202115u);
    goto L_188eb94;
L_188eb8c:;
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0x2u);
L_188eb94:;
    g_ld64_u(c, 0xd279u);
    g_addi64(c, 0x182c1u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_EQ(c)) { goto L_188eca0; }
    g_ld32_u(c, 0x3ec8u);
L_188eba8:;
    g_ld32_u(c, 0x3f29u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_188ebc4; }
    g_ld64_u(c, 0x739u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188eba8; }
    goto L_188eca0;
L_188ebc4:;
    g_ld64_u(c, 0x6f20u);
    if (c->x[0] == 0) { goto L_188eca0; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_188eca0; }
    g_st64_u(c, 0xbe1u);
    c->x[30] = 0x188ebe0ull; f_1991748(c);
    g_ld64_u(c, 0x10278u);
    g_ld64_u(c, 0x2be8u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_188ec48; }
    g_addi64(c, 0x28328u);
    g_stp64_d(c, 0xf7ee8u);
L_188ebf8:;
    g_ld32_u(c, 0x3708u);
    g_ld32_u(c, 0x3f29u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_188ec94; }
    g_addi64(c, 0x20300u);
    c->x[30] = 0x188ec10ull; f_1886db8(c);
    g_mov64(c, 0x297u);
    g_mov64(c, 0x354u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x1fe0u);
    c->x[30] = 0x188ec24ull; f_1886db8(c);
    g_addsub_rs(c, 0x1835fu);
    g_mov64(c, 0x29au);
    g_mov64(c, 0x2f4u);
    g_ld64_u(c, 0x23f7u);
    if (COND_EQ(c)) { goto L_188ec94; }
    g_ld64_u(c, 0x718u);
    g_ld64_u(c, 0x2be8u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188ebf8; }
L_188ec48:;
    g_addi64(c, 0xa03e0u);
    g_addi64(c, 0x18339u);
    c->x[30] = 0x188ec54ull; f_18eb9c0(c);
    g_addi64(c, 0xa03e0u);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0x377fffu);
    c->x[30] = 0x188ec64ull; f_18ebbd8(c);
    g_ld64_u(c, 0x13e0u);
    c->x[30] = 0x188ec6cull; f_1885714(c);
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x188ec74ull; f_1885714(c);
    g_addi64(c, 0xa03e1u);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0xebffu);
    g_st16_u(c, 0x1dbffu);
    c->x[30] = 0x188ec88ull; f_188c588(c);
    g_addi64(c, 0xa03e0u);
    c->x[30] = 0x188ec90ull; f_18ebb40(c);
    goto L_188ec9c;
L_188ec94:;
    g_addi64(c, 0x48300u);
    c->x[30] = 0x188ec9cull; f_1885714(c);
L_188ec9c:;
    g_ld64_u(c, 0xbe1u);
L_188eca0:;
    g_ld64_u(c, 0x2ac8u);
    if (c->x[8] != 0) { goto L_188ecb8; }
    g_mov64(c, 0x360u);
    g_mov64(c, 0x38u);
    c->x[30] = 0x188ecb4ull; f_1897020(c);
    g_mov64(c, 0x301u);
L_188ecb8:;
    g_addi64(c, 0xa03e0u);
    c->x[30] = 0x188ecc0ull; f_18eba10(c);
    c->x[30] = 0x188ecc4ull; f_1887df0(c);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_188ed34; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x188ecd4ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_188ed34; }
    g_addi64(c, 0x202c1u);
    g_addi64(c, 0x903e0u);
    c->x[30] = 0x188ece4ull; f_1884c18(c);
    g_ld64_u(c, 0x1bf8u);
    g_addi64(c, 0x883e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x188ecf4ull; f_1886d8c(c);
    g_ld16_u(c, 0x11be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0xau);
    g_st16_u(c, 0x11be8u);
    g_addi64(c, 0x803e8u);
    g_addi64(c, 0x903e0u);
    g_addi64(c, 0x883e1u);
    c->x[30] = 0x188ed10ull; f_1884d5c(c);
    g_addi64(c, 0xa03e0u);
    g_addi64(c, 0x903e1u);
    c->x[30] = 0x188ed1cull; f_18ebd74(c);
    g_addi64(c, 0x883e0u);
    c->x[30] = 0x188ed24ull; f_1886db4(c);
    g_ld64_u(c, 0x17e8u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x4be8u);
    c->x[30] = 0x188ed34ull; f_1886db4(c);
L_188ed34:;
    c->x[24] = (uint32_t)(0u | 0u);
L_188ed38:;
    g_addi64(c, 0x783e0u);
    g_st64_u(c, 0x3fffu);
    c->x[30] = 0x188ed44ull; f_1885714(c);
    g_addi64(c, 0xa03e2u);
    g_addi64(c, 0x783e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x188ed5cull; f_188ede4(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    g_addsub_rs(c, 0x1551fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_188ed38; }
    g_addi64(c, 0xa03e0u);
    c->x[30] = 0x188ed74ull; f_18ebb40(c);
    g_ld32_u(c, 0x6ec8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x6ec8u);
    g_ld64_u(c, 0x37e0u);
    c->x[30] = 0x188ed88ull; f_1889760(c);
    g_ld64_u(c, 0x3bf8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_188edc0; }
    g_ld64_u(c, 0x6d6u);
    g_ldp64_d(c, 0x177f3cu);
L_188ed98:;
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188ea60; }
L_188eda0:;
    g_ldp64_d(c, 0x557fddu);
    g_ldp64_d(c, 0x517e74u);
    g_ldp64_d(c, 0x4d7eb6u);
    g_ldp64_d(c, 0x497ef8u);
    g_ldp64_d(c, 0x457f3au);
    g_ldp64_d(c, 0x417f7cu);
    g_addi64(c, 0x1603ffu);
    return;
L_188edc0:;
    g_ldp32_d(c, 0x375928u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_188edd8; }
    g_ld32_u(c, 0x3ec8u);
    g_st32_u(c, 0xe5a68u);
    __asm__ volatile("" ::: "memory"); goto L_188eda0;
L_188edd8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x394268u);
    __asm__ volatile("" ::: "memory"); goto L_188eda0;
}
void f_188ede4(Cpu *c) {
    FN_ENTER(0x188ede4ull);
L_188ede4:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x23f7u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x203e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x188ee18ull; f_18970b0(c);
    g_ld32_u(c, 0x2e68u);
    g_st32_u(c, 0x2be8u);
    g_st8_u(c, 0xb3f7u);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_st64_u(c, 0x1be8u);
    c->x[30] = 0x188ee38ull; f_18971e8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x188ee4cu);
    g_ld8_u(c, 0xb3f6u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x247a2u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x188ee68ull; f_18970d0(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_188eecc; }
    c->x[8] = (uint32_t)(0x4000000u);
    g_addsub_is(c, 0x2adfu);
    g_addi64(c, 0x287a1u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_csel(c, 0x20a108u);
    g_ldst_s(c, 0x1d80ba8u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x82a2u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188eea8u);
    if (c->x[0] == 0) { goto L_188eecc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_188eeb8; }
    g_st8_u(c, 0xc1014u);
L_188eeb8:;
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x188eec0ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x383e8u);
    c->x[30] = 0x188eeccull; f_18e1b68(c);
L_188eecc:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x23f7u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_188eee4(Cpu *c) {
    FN_ENTER(0x188eee4ull);
L_188eee4:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x56u);
    g_ld8_u(c, 0xdad7u);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x2ea9u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0xaffu);
    g_csel(c, 0x20ffe8u);
    g_st32_u(c, 0x2669u);
    g_st8_u(c, 0xba68u);
    g_ld8_u(c, 0x2e6c8u);
    g_addi64(c, 0x82d4u);
    if ((uint32_t)c->x[8] == 0) { goto L_188ef54; }
    if ((uint32_t)c->x[23] == 0) { goto L_188ef38; }
    g_addi64(c, 0x382c1u);
    goto L_188ef4c;
L_188ef38:;
    g_ld64_u(c, 0x52a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x188ef48u);
    g_mov64(c, 0x1u);
L_188ef4c:;
    g_addi64(c, 0x30260u);
    c->x[30] = 0x188ef54ull; f_1886da0(c);
L_188ef54:;
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188ef60ull; f_18ec020(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x188ef74u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188ef7cull; f_1889740(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188ef98; }
    g_addi64(c, 0x302a0u);
    c->x[30] = 0x188ef88ull; f_1889760(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188ef98; }
    g_addi64(c, 0x30260u);
    c->x[30] = 0x188ef94ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188f004; }
L_188ef98:;
    g_addi64(c, 0x30260u);
    c->x[30] = 0x188efa0ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_188efd4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188efacull; f_1889740(c);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4508u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188efc8; }
    g_ld16_u(c, 0x3508u);
    goto L_188efd0;
L_188efc8:;
    if (c->x[8] == 0) { goto L_188efd0; }
    g_ld16_u(c, 0x1cd08u);
L_188efd0:;
    g_st16_u(c, 0x2a68u);
L_188efd4:;
    g_ld64_u(c, 0x52a0u);
    if (c->x[0] == 0) { goto L_188f244; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd03u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    TAIL_CALL(rt_br(c, 3));
L_188f004:;
    g_ld32_u(c, 0x2ec8u);
    if ((uint32_t)c->x[23] == 0) { goto L_188f01c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x394aa9u);
    g_st32_u(c, 0xe5aa8u);
    goto L_188f028;
L_188f01c:;
    g_st32_u(c, 0xe5aa8u);
    c->x[8] = (uint32_t)(0x101u);
    g_st16_u(c, 0x1ca2a8u);
L_188f028:;
    c->x[30] = 0x188f02cull; f_1885738(c);
    g_ld64_u(c, 0x16u);
    g_addi64(c, 0x3e0u);
    c->x[23] = (uint32_t)(0x3a98u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x188f040ull; f_1885714(c);
    g_ld64_u(c, 0x3e8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[23]);
    g_st64_u(c, 0x726a8u);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4508u);
    g_ld8_u(c, 0xa108u);
    if ((uint32_t)c->x[8] == 0) { goto L_188f234; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x3f6u);
    c->x[30] = 0x188f074ull; f_18eba10(c);
    c->x[8] = (uint32_t)(0x8237u);
    g_addi64(c, 0x102c0u);
    g_st16_u(c, 0x2be8u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0xa3e8u);
    c->x[30] = 0x188f08cull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188f218; }
    c->x[8] = 0x1cf1920ull;
    c->x[23] = (uint32_t)(0x4000000u);
    g_ldp64_d(c, 0x12109u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x3u);
    g_stp64_d(c, 0xf7d09u);
    g_ldst_s(c, 0x1d80bb7u);
    g_ld64_u(c, 0x12a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x82d6u);
    g_addi64(c, 0x287a1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c2u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188f0d4u);
    if (c->x[0] == 0) { goto L_188f0f4; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x383e1u);
    g_st8_u(c, 0xc1008u);
    c->x[30] = 0x188f0e8ull; f_18e432c(c);
    g_ld64_u(c, 0x12a0u);
    g_addi64(c, 0x387a8u);
    c->x[30] = 0x188f0f4ull; f_18e1b68(c);
L_188f0f4:;
    g_ldst_s(c, 0x1d80bb7u);
    g_ld64_u(c, 0x12a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x287a1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c2u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188f11cu);
    if (c->x[0] == 0) { goto L_188f13c; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x383e1u);
    g_st8_u(c, 0xc1008u);
    c->x[30] = 0x188f130ull; f_18e432c(c);
    g_ld64_u(c, 0x12a0u);
    g_addi64(c, 0x387a8u);
    c->x[30] = 0x188f13cull; f_18e1b68(c);
L_188f13c:;
    g_ldst_s(c, 0x1d80bb7u);
    g_ld64_u(c, 0x12a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x287a1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c2u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188f164u);
    if (c->x[0] == 0) { goto L_188f184; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x383e1u);
    g_st8_u(c, 0xc1008u);
    c->x[30] = 0x188f178ull; f_18e432c(c);
    g_ld64_u(c, 0x12a0u);
    g_addi64(c, 0x387a8u);
    c->x[30] = 0x188f184ull; f_18e1b68(c);
L_188f184:;
    g_ldst_s(c, 0x1d80bb7u);
    g_ld64_u(c, 0x12a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x287a1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c2u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188f1acu);
    if (c->x[0] == 0) { goto L_188f1cc; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x383e1u);
    g_st8_u(c, 0xc1008u);
    c->x[30] = 0x188f1c0ull; f_18e432c(c);
    g_ld64_u(c, 0x12a0u);
    g_addi64(c, 0x387a8u);
    c->x[30] = 0x188f1ccull; f_18e1b68(c);
L_188f1cc:;
    g_ldst_s(c, 0x1d80bb7u);
    g_ld64_u(c, 0x12a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x287a1u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c2u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x188f1f4u);
    if (c->x[0] == 0) { goto L_188f22c; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x383e1u);
    g_st8_u(c, 0xc1008u);
    c->x[30] = 0x188f208ull; f_18e432c(c);
    g_ld64_u(c, 0x12a0u);
    g_addi64(c, 0x387a8u);
    c->x[30] = 0x188f214ull; f_18e1b68(c);
    goto L_188f22c;
L_188f218:;
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x800u);
    rt_blr(c, 8, 0x188f22cu);
L_188f22c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x188f234ull; f_18ebb40(c);
L_188f234:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x188f244ull; f_188f25c(c);
L_188f244:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_188f25c(Cpu *c) {
    FN_ENTER(0x188f25cull);
L_188f25c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    if (c->x[0] == 0) { goto L_188f298; }
    c->x[30] = 0x188f294ull; f_18c82ec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_188f2ac; }
L_188f298:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld16_u(c, 0x47d09u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st16_u(c, 0x47d09u);
L_188f2ac:;
    g_ld64_r(c, 8, 0x25fc9f0u);
    g_ld16_u(c, 0x71d09u);
    g_addi64(c, 0xa8296u);
    c->x[1] = 0x188f3e0ull;
    g_mov64(c, 0x2c0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_mov64(c, 0x282u);
    g_st16_u(c, 0x71d09u);
    c->x[30] = 0x188f2d8ull; f_1991740(c);
    g_ld64_u(c, 0x75697u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3118u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188f2ecull; f_1886d74(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x103e2u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x285u);
    rt_blr(c, 24, 0x188f310u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x188f318ull; f_1886db4(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_188f330; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x188f330ull; f_1991798(c);
L_188f330:;
    g_ld64_u(c, 0x75680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x188f340u);
    g_addi64(c, 0xe60280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188f34cull; f_18ebbd8(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_188f364(Cpu *c) {
    FN_ENTER(0x188f364ull);
L_188f364:;
    g_ld64_u(c, 0x5000u);
    if (c->x[0] == 0) { goto L_188f378; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd03u);
    TAIL_CALL(rt_br(c, 3));
L_188f378:;
    return;
}
void f_188f37c(Cpu *c) {
    FN_ENTER(0x188f37cull);
L_188f37c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x2681u);
    g_addi64(c, 0xc8000u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x188f3a0ull; f_1897c20(c);
    if (c->x[0] == 0) { goto L_188f3d0; }
    g_addi64(c, 0x8015u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x188f3b4ull; f_18ebc68(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_188f3c0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_188f3d0;
L_188f3c0:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x188f3ccull; f_18ebbd8(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_188f3d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_188f3e0(Cpu *c) {
    FN_ENTER(0x188f3e0ull);
L_188f3e0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x394e68u);
    g_ld8_u(c, 0x394a68u);
    g_st64_u(c, 0x7227fu);
    if ((uint32_t)c->x[8] == 0) { goto L_188f42c; }
    c->x[30] = 0x188f40cull; f_1885738(c);
    g_ld64_u(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[21] = (uint32_t)(0x1388u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x188f420ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20] * c->x[21]);
    g_st64_u(c, 0x72668u);
L_188f42c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_188f43c(Cpu *c) {
    FN_ENTER(0x188f43cull);
L_188f43c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    g_st8_u(c, 0x3a6268u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x188f460ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x75268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f474(Cpu *c) {
    FN_ENTER(0x188f474ull);
L_188f474:;
    g_st8_u(c, 0x3a601fu);
    return;
}
void f_188f47c(Cpu *c) {
    FN_ENTER(0x188f47cull);
L_188f47c:;
    g_st32_u(c, 0x2c01u);
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_st32_u(c, 0x5d01u);
    return;
}
void f_188f490(Cpu *c) {
    FN_ENTER(0x188f490ull);
L_188f490:;
    g_ld32_u(c, 0x2421u);
    g_addi64(c, 0xc8000u);
    TAIL_CALL(f_1897c20(c));
}
void f_188f49c(Cpu *c) {
    FN_ENTER(0x188f49cull);
L_188f49c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0xc8015u);
    if (((c->x[2] >> 0) & 1) == 0) { goto L_188f4dc; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188f4c8ull; f_1897df8(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_188f56c; }
    g_ld32_u(c, 0x5688u);
    g_addsub_is(c, 0x211fu);
    goto L_188f518;
L_188f4dc:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188f4e8ull; f_189797c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_188f504; }
    g_ld32_u(c, 0x5688u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_188f504; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_188f51c;
L_188f504:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x188f510ull; f_1897df8(c);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0xe9fu);
L_188f518:;
    g_csel(c, 0x207fe8u);
L_188f51c:;
    if ((uint32_t)c->x[8] == 0) { goto L_188f56c; }
    if (c->x[20] == 0) { goto L_188f56c; }
    g_ld64_r(c, 8, 0x25fcb58u);
    g_lds_u(c, 0x1800115u);
    c->x[30] = 0x188f534ull; f_1885738(c);
    g_ld64_u(c, 0x16u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x188f544ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x5e9fu);
    g_st8_u(c, 0x1469fu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[21]);
    g_st64_u(c, 0x2688u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x188f56cu);
L_188f56c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_188f580(Cpu *c) {
    FN_ENTER(0x188f580ull);
L_188f580:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    if (c->x[8] == 0) { goto L_188f5d8; }
    g_ld32_u(c, 0x2435u);
    g_addi64(c, 0xc8260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x188f5b0ull; f_1897c20(c);
    if (c->x[0] == 0) { goto L_188f5bc; }
    g_ld32_u(c, 0x5403u);
    goto L_188f5c0;
L_188f5bc:;
    c->x[3] = (uint32_t)(0xffffffffu);
L_188f5c0:;
    g_ld64_u(c, 0x5260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x188f5d8u);
L_188f5d8:;
    g_st64_u(c, 0x7227fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_188f5ec(Cpu *c) {
    FN_ENTER(0x188f5ecull);
L_188f5ec:;
    g_ld64_u(c, 0x5000u);
    if (c->x[0] == 0) { goto L_188f60c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1504u);
    g_ld32_u(c, 0x21u);
    g_ld32_u(c, 0x42u);
    g_ld32_u(c, 0x63u);
    TAIL_CALL(rt_br(c, 4));
L_188f60c:;
    return;
}
void f_188f610(Cpu *c) {
    FN_ENTER(0x188f610ull);
L_188f610:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_188f618(Cpu *c) {
    FN_ENTER(0x188f618ull);
L_188f618:;
    g_ld32_u(c, 0xa808u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_188f628(Cpu *c) {
    FN_ENTER(0x188f628ull);
L_188f628:;
    g_addi64(c, 0xc8000u);
    TAIL_CALL(f_1898044(c));
}
void f_188f630(Cpu *c) {
    FN_ENTER(0x188f630ull);
L_188f630:;
    c->x[0] = (uint32_t)(0u | 0x400u);
    return;
}
void f_188f638(Cpu *c) {
    FN_ENTER(0x188f638ull);
L_188f638:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fcb48u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10277u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_188f6a4; }
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_188f67c:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x188f698ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188f67c; }
L_188f6a4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188f6acull; f_18873c8(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18819e4(c));
}
void f_188f6c4(Cpu *c) {
    FN_ENTER(0x188f6c4ull);
L_188f6c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x188f6d8ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188f6e8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188f6e8ull; f_1894d5c(c);
L_188f6e8:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x18268u);
    g_addsub_is(c, 0xe7fu);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f700(Cpu *c) {
    FN_ENTER(0x188f700ull);
L_188f700:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x220u);
    c->x[30] = 0x188f714ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188f724; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188f724ull; f_1895020(c);
L_188f724:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x18268u);
    g_addsub_is(c, 0xe7fu);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f73c(Cpu *c) {
    FN_ENTER(0x188f73cull);
L_188f73c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x160u);
    c->x[30] = 0x188f750ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188f760; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188f760ull; f_189a4c8(c);
L_188f760:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f770(Cpu *c) {
    FN_ENTER(0x188f770ull);
L_188f770:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x188f784ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188f794; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188f794ull; f_189bb68(c);
L_188f794:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f7a4(Cpu *c) {
    FN_ENTER(0x188f7a4ull);
L_188f7a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x188f7b8ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188f7ec; }
    c->x[2] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188f7d8ull; f_18bce24(c);
    g_ld64_r(c, 8, 0x25fcb90u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x194fffu);
    g_st64_u(c, 0x268u);
L_188f7ec:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f7fc(Cpu *c) {
    FN_ENTER(0x188f7fcull);
L_188f7fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0xe0u);
    c->x[30] = 0x188f810ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188f844; }
    c->x[2] = (uint32_t)(0u | 0xe0u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x188f830ull; f_18be608(c);
    g_ld64_r(c, 8, 0x25fcb98u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x354fffu);
    g_st64_u(c, 0x268u);
L_188f844:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f854(Cpu *c) {
    FN_ENTER(0x188f854ull);
L_188f854:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x188f868ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188f878; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188f878ull; f_18c3650(c);
L_188f878:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f888(Cpu *c) {
    FN_ENTER(0x188f888ull);
L_188f888:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x188f8acull; f_1889900(c);
    g_ld32_u(c, 0xbe8u);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f8c0(Cpu *c) {
    FN_ENTER(0x188f8c0ull);
L_188f8c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x1f8u);
    c->x[30] = 0x188f8d4ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188f8e4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188f8e4ull; f_1890b9c(c);
L_188f8e4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f8f4(Cpu *c) {
    FN_ENTER(0x188f8f4ull);
L_188f8f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x98u);
    c->x[30] = 0x188f908ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188f918; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188f918ull; f_1895888(c);
L_188f918:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f928(Cpu *c) {
    FN_ENTER(0x188f928ull);
L_188f928:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x190u);
    c->x[30] = 0x188f93cull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188f94c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188f94cull; f_18c2f20(c);
L_188f94c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f95c(Cpu *c) {
    FN_ENTER(0x188f95cull);
L_188f95c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x408u);
    c->x[30] = 0x188f970ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188f980; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188f980ull; f_18eca70(c);
L_188f980:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188f990(Cpu *c) {
    FN_ENTER(0x188f990ull);
L_188f990:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_188f998(Cpu *c) {
    FN_ENTER(0x188f998ull);
L_188f998:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x188f9a8ull; f_1881994(c);
    if (c->x[0] == 0) { goto L_188f9c0; }
    g_ld64_r(c, 8, 0x25fcba0u);
    g_st8_u(c, 0x401fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
L_188f9c0:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_188f9c8(Cpu *c) {
    FN_ENTER(0x188f9c8ull);
L_188f9c8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_188f9d0(Cpu *c) {
    FN_ENTER(0x188f9d0ull);
L_188f9d0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_188f9d8(Cpu *c) {
    FN_ENTER(0x188f9d8ull);
L_188f9d8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_188f9e0(Cpu *c) {
    FN_ENTER(0x188f9e0ull);
L_188f9e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x150u);
    c->x[30] = 0x188f9f4ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fa04; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188fa04ull; f_1896038(c);
L_188fa04:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fa14(Cpu *c) {
    FN_ENTER(0x188fa14ull);
L_188fa14:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    return;
}
void f_188fa1c(Cpu *c) {
    FN_ENTER(0x188fa1cull);
L_188fa1c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x188fa2cull; f_1881994(c);
    if (c->x[0] == 0) { goto L_188fa40; }
    g_ld64_r(c, 8, 0x25fcba8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
L_188fa40:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_188fa48(Cpu *c) {
    FN_ENTER(0x188fa48ull);
L_188fa48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0xb8u);
    c->x[30] = 0x188fa5cull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fa6c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188fa6cull; f_18a97c8(c);
L_188fa6c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fa7c(Cpu *c) {
    FN_ENTER(0x188fa7cull);
L_188fa7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x180u);
    c->x[30] = 0x188fa90ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188faa0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188faa0ull; f_18a6820(c);
L_188faa0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fab0(Cpu *c) {
    FN_ENTER(0x188fab0ull);
L_188fab0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x188fac4ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fad4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188fad4ull; f_18a8040(c);
L_188fad4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fae4(Cpu *c) {
    FN_ENTER(0x188fae4ull);
L_188fae4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x178u);
    c->x[30] = 0x188faf8ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fb08; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188fb08ull; f_18aaaf8(c);
L_188fb08:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fb18(Cpu *c) {
    FN_ENTER(0x188fb18ull);
L_188fb18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x148u);
    c->x[30] = 0x188fb2cull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fb3c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188fb3cull; f_18ac170(c);
L_188fb3c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fb4c(Cpu *c) {
    FN_ENTER(0x188fb4cull);
L_188fb4c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x98u);
    c->x[30] = 0x188fb60ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fb70; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188fb70ull; f_18aa36c(c);
L_188fb70:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fb80(Cpu *c) {
    FN_ENTER(0x188fb80ull);
L_188fb80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x188fb94ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fba4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188fba4ull; f_18aa824(c);
L_188fba4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fbb4(Cpu *c) {
    FN_ENTER(0x188fbb4ull);
L_188fbb4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x188fbc8ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fbd8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188fbd8ull; f_18a8670(c);
L_188fbd8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fbe8(Cpu *c) {
    FN_ENTER(0x188fbe8ull);
L_188fbe8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x188fbf4ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x188fc00ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_188fc50; }
    g_ld64_r(c, 9, 0x25fcb20u);
    g_st32_u(c, 0x181fu);
    g_addi64(c, 0x10129u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x103e9u);
    c->x[9] = (uint32_t)(0u | 0x40u);
    g_stp32_d(c, 0x903e9u);
    goto L_188fc34;
L_188fc28:;
    g_ldst_s(c, 0x1d053fu);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x7d3fu);
L_188fc34:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_st8_u(c, 0x713fu);
    g_addsub_is(c, 0x80d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188fc28; }
    g_addi64(c, 0x1c008u);
    g_st64_u(c, 0x408u);
    g_ldst_s(c, 0x140c1fu);
L_188fc50:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_188fc58(Cpu *c) {
    FN_ENTER(0x188fc58ull);
L_188fc58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x260u);
    c->x[30] = 0x188fc6cull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fc7c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188fc7cull; f_189bd18(c);
L_188fc7c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fc8c(Cpu *c) {
    FN_ENTER(0x188fc8cull);
L_188fc8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x2b8u);
    c->x[30] = 0x188fca0ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fcb0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188fcb0ull; f_18b80e4(c);
L_188fcb0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fcc0(Cpu *c) {
    FN_ENTER(0x188fcc0ull);
L_188fcc0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0xa8u);
    c->x[30] = 0x188fcd4ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fce4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188fce4ull; f_18a8944(c);
L_188fce4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fcf4(Cpu *c) {
    FN_ENTER(0x188fcf4ull);
L_188fcf4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x498u);
    c->x[30] = 0x188fd08ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fd18; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188fd18ull; f_18ac9cc(c);
L_188fd18:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fd28(Cpu *c) {
    FN_ENTER(0x188fd28ull);
L_188fd28:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x188fd40ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188fd54; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x188fd54ull; f_188fd64(c);
L_188fd54:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_188fd64(Cpu *c) {
    FN_ENTER(0x188fd64ull);
L_188fd64:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st16_u(c, 0x127fu);
    g_ld64_r(c, 8, 0x25fcbb0u);
    g_st16_u(c, 0x1661u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    c->x[30] = 0x188fd9cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x188fda8ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_188fe00; }
    if ((uint32_t)c->x[20] == 0) { goto L_188fe00; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_188fdc8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_188fde8;
L_188fdc8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1000bu);
L_188fdd4:;
    g_stp64_d(c, 0xfd2fffu);
    g_addi64(c, 0x4129u);
    g_stp64_d(c, 0x8afffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188fdd4; }
L_188fde8:;
    if ((uint32_t)c->x[8] == 0) { goto L_188fe00; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 3));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_188fdf4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x84d3fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_188fdf4; }
L_188fe00:;
    g_ld16_u(c, 0x1668u);
    g_st64_u(c, 0xa60u);
    if ((uint32_t)c->x[8] == 0) { goto L_188fe6c; }
    g_ld64_r(c, 8, 0x25fcbb8u);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0x270u);
    g_addi64(c, 0x10117u);
L_188fe20:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x188fe28ull; f_1881994(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_188fe4c; }
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    hle_memset(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188fe48ull; f_1892868(c);
    g_st64_u(c, 0x2b7u);
L_188fe4c:;
    g_ld64_u(c, 0xa69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_ldst_x(c, 0x51a135u);
    g_ld16_u(c, 0x1669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_188fe20; }
L_188fe6c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_188fe80(Cpu *c) {
    FN_ENTER(0x188fe80ull);
L_188fe80:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x188fe98ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188feac; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x188feacull; f_188febc(c);
L_188feac:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_188febc(Cpu *c) {
    FN_ENTER(0x188febcull);
L_188febc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fcbc0u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_st32_u(c, 0xe74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x188feecull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x188fef8ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_188ff50; }
    if ((uint32_t)c->x[20] == 0) { goto L_188ff50; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_188ff18; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_188ff38;
L_188ff18:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1000bu);
L_188ff24:;
    g_stp64_d(c, 0xfd2fffu);
    g_addi64(c, 0x4129u);
    g_stp64_d(c, 0x8afffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_188ff24; }
L_188ff38:;
    if ((uint32_t)c->x[8] == 0) { goto L_188ff50; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 3));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_188ff44:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x84d3fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_188ff44; }
L_188ff50:;
    g_ld32_u(c, 0xe68u);
    g_st64_u(c, 0xa60u);
    if ((uint32_t)c->x[8] == 0) { goto L_188ffa4; }
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0x688u);
L_188ff64:;
    c->x[30] = 0x188ff68ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x188ff74ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_188ff84; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188ff84ull; f_1899f98(c);
L_188ff84:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x188ff8cull; f_189a0ac(c);
    g_ld64_u(c, 0xa68u);
    g_ldst_x(c, 0x51d915u);
    g_ld32_u(c, 0xe68u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_188ff64; }
L_188ffa4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_188ffc0(Cpu *c) {
    FN_ENTER(0x188ffc0ull);
L_188ffc0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x288u);
    c->x[30] = 0x188ffd4ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_188ffe4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x188ffe4ull; f_18b5c48(c);
L_188ffe4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_188fff4(Cpu *c) {
    FN_ENTER(0x188fff4ull);
L_188fff4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_188fffc(Cpu *c) {
    FN_ENTER(0x188fffcull);
L_188fffc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1890004(Cpu *c) {
    FN_ENTER(0x1890004ull);
L_1890004:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_189000c(Cpu *c) {
    FN_ENTER(0x189000cull);
L_189000c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1890014(Cpu *c) {
    FN_ENTER(0x1890014ull);
L_1890014:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_189001c(Cpu *c) {
    FN_ENTER(0x189001cull);
L_189001c:;
    c->x[0] = (uint32_t)(0x3e8u);
    return;
}
void f_1890024(Cpu *c) {
    FN_ENTER(0x1890024ull);
L_1890024:;
    c->x[0] = (uint32_t)(0x64u);
    return;
}
void f_189002c(Cpu *c) {
    FN_ENTER(0x189002cull);
L_189002c:;
    c->x[0] = (uint32_t)(0x554u);
    return;
}
void f_1890034(Cpu *c) {
    FN_ENTER(0x1890034ull);
L_1890034:;
    c->x[0] = (uint32_t)(0x240u);
    return;
}
void f_189003c(Cpu *c) {
    FN_ENTER(0x189003cull);
L_189003c:;
    c->x[0] = (uint32_t)(0xc8u);
    return;
}
void f_1890044(Cpu *c) {
    FN_ENTER(0x1890044ull);
L_1890044:;
    TAIL_CALL(f_18819e4(c));
}
void f_1890048(Cpu *c) {
    FN_ENTER(0x1890048ull);
L_1890048:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    return;
}
void f_1890050(Cpu *c) {
    FN_ENTER(0x1890050ull);
L_1890050:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1890058(Cpu *c) {
    FN_ENTER(0x1890058ull);
L_1890058:;
    return;
}
void f_189005c(Cpu *c) {
    FN_ENTER(0x189005cull);
L_189005c:;
    TAIL_CALL(f_18819e4(c));
}
void f_1890060(Cpu *c) {
    FN_ENTER(0x1890060ull);
L_1890060:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4008u);
    return;
}
void f_189006c(Cpu *c) {
    FN_ENTER(0x189006cull);
L_189006c:;
    g_ld8_u(c, 0x4008u);
    if ((uint32_t)c->x[8] == 0) { goto L_189007c; }
    g_ld64_u(c, 0x400u);
    return;
L_189007c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1890084(Cpu *c) {
    FN_ENTER(0x1890084ull);
L_1890084:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fcbc0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld32_u(c, 0xe68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18900e8; }
    c->x[21] = (uint32_t)(0u | 0u);
L_18900b4:;
    g_ld64_u(c, 0xa69u);
    g_ldst_x(c, 0x53d534u);
    if (c->x[20] == 0) { goto L_18900dc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18900d0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18900d8ull; f_18f69d4(c);
    g_ld32_u(c, 0xe68u);
L_18900dc:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18900b4; }
L_18900e8:;
    g_ld64_u(c, 0xa73u);
    if (c->x[19] == 0) { goto L_189010c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18900f8ull; f_18f6a20(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_18f69d4(c));
L_189010c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_189011c(Cpu *c) {
    FN_ENTER(0x189011cull);
L_189011c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fcbc0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld32_u(c, 0xe68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1890180; }
    c->x[21] = (uint32_t)(0u | 0u);
L_189014c:;
    g_ld64_u(c, 0xa69u);
    g_ldst_x(c, 0x53d534u);
    if (c->x[20] == 0) { goto L_1890174; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1890168u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1890170ull; f_18f69d4(c);
    g_ld32_u(c, 0xe68u);
L_1890174:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_189014c; }
L_1890180:;
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_1890198; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1890190ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1890198ull; f_18f69d4(c);
L_1890198:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_18819e4(c));
}
void f_18901ac(Cpu *c) {
    FN_ENTER(0x18901acull);
L_18901ac:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_18901b4(Cpu *c) {
    FN_ENTER(0x18901b4ull);
L_18901b4:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_18901bc(Cpu *c) {
    FN_ENTER(0x18901bcull);
L_18901bc:;
    g_ld32_u(c, 0x808u);
    g_ld64_u(c, 0x809u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    return;
}
void f_18901cc(Cpu *c) {
    FN_ENTER(0x18901ccull);
L_18901cc:;
    g_ld32_u(c, 0x808u);
    g_ld64_u(c, 0x809u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    return;
}
void f_18901dc(Cpu *c) {
    FN_ENTER(0x18901dcull);
L_18901dc:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_18901e4(Cpu *c) {
    FN_ENTER(0x18901e4ull);
L_18901e4:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_18901ec(Cpu *c) {
    FN_ENTER(0x18901ecull);
L_18901ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xe68u);
    g_st32_u(c, 0xa7fu);
    if ((uint32_t)c->x[8] == 0) { goto L_1890228; }
    c->x[20] = (uint32_t)(0u | 0u);
L_189020c:;
    g_ld64_u(c, 0xa68u);
    g_ldst_x(c, 0x53d100u);
    c->x[30] = 0x1890218ull; f_189a0ac(c);
    g_ld32_u(c, 0xe68u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_189020c; }
L_1890228:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1890234(Cpu *c) {
    FN_ENTER(0x1890234ull);
L_1890234:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcbb0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld16_u(c, 0x1668u);
    if ((uint32_t)c->x[8] == 0) { goto L_1890290; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1890260:;
    g_ld64_u(c, 0xa6au);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    g_ldst_x(c, 0x53a540u);
    if (c->x[0] == 0) { goto L_1890280; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x189027cu);
    g_ld16_u(c, 0x1668u);
L_1890280:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1890260; }
L_1890290:;
    g_ld64_u(c, 0xa73u);
    if (c->x[19] == 0) { goto L_18902b0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18902a0ull; f_18f6a20(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18f69d4(c));
L_18902b0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18902bc(Cpu *c) {
    FN_ENTER(0x18902bcull);
L_18902bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcbb0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld16_u(c, 0x1668u);
    if ((uint32_t)c->x[8] == 0) { goto L_1890318; }
    c->x[20] = (uint32_t)(0u | 0u);
L_18902e8:;
    g_ld64_u(c, 0xa6au);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    g_ldst_x(c, 0x53a540u);
    if (c->x[0] == 0) { goto L_1890308; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1890304u);
    g_ld16_u(c, 0x1668u);
L_1890308:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18902e8; }
L_1890318:;
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_1890330; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1890328ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1890330ull; f_18f69d4(c);
L_1890330:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_1890340(Cpu *c) {
    FN_ENTER(0x1890340ull);
L_1890340:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_1890348(Cpu *c) {
    FN_ENTER(0x1890348ull);
L_1890348:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_1890350(Cpu *c) {
    FN_ENTER(0x1890350ull);
L_1890350:;
    g_ld16_u(c, 0x1008u);
    g_ld64_u(c, 0x809u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    return;
}
void f_1890360(Cpu *c) {
    FN_ENTER(0x1890360ull);
L_1890360:;
    g_ld16_u(c, 0x1008u);
    g_ld64_u(c, 0x809u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    return;
}
void f_1890370(Cpu *c) {
    FN_ENTER(0x1890370ull);
L_1890370:;
    g_ld16_u(c, 0x1000u);
    return;
}
void f_1890378(Cpu *c) {
    FN_ENTER(0x1890378ull);
L_1890378:;
    g_ld16_u(c, 0x1400u);
    return;
}
void f_1890380(Cpu *c) {
    FN_ENTER(0x1890380ull);
L_1890380:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_st16_u(c, 0x127fu);
    if (c->x[8] == 0) { goto L_18903f0; }
    g_ld16_u(c, 0x1669u);
    if ((uint32_t)c->x[9] == 0) { goto L_18903f0; }
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x18903b4u);
    g_ld16_u(c, 0x1668u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_18903f0; }
    c->x[20] = (uint32_t)(0u | 0x1u);
L_18903c4:;
    g_ld64_u(c, 0xa68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    g_ldst_x(c, 0x53a500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x18903dcu);
    g_ld16_u(c, 0x1669u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18903c4; }
L_18903f0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18903fc(Cpu *c) {
    FN_ENTER(0x18903fcull);
L_18903fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1890410ull; f_189290c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1890420(Cpu *c) {
    FN_ENTER(0x1890420ull);
L_1890420:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1890434ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fcbc8u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x60260u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_185c400(c));
}
void f_189045c(Cpu *c) {
    FN_ENTER(0x189045cull);
L_189045c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcbc8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x1890480ull; f_185c4ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_1890490(Cpu *c) {
    FN_ENTER(0x1890490ull);
L_1890490:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcbc8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18904b4ull; f_185c4ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18904bcull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18904cc(Cpu *c) {
    FN_ENTER(0x18904ccull);
L_18904cc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x14u);
    c->x[27] = (uint32_t)(0x10000u);
    g_mov64(c, 0x340u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x1890518ull; f_1885194(c);
    g_mov64(c, 0x19u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x65u);
    g_addsub_is(c, 0x1091fu);
    if (COND_CC(c)) { goto L_1890530; }
    g_st32_u(c, 0x27bu);
    goto L_1890624;
L_1890530:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x1890538ull; f_1885338(c);
    g_addsub_is(c, 0x20281fu);
    if (COND_CC(c)) { goto L_1890548; }
    g_st32_u(c, 0x27bu);
    goto L_1890624;
L_1890548:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x1890550ull; f_1885338(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1890564; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x189055cull; f_1885428(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_1890614; }
L_1890564:;
    g_ld32_u(c, 0x7688u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1890578; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    goto L_1890620;
L_1890578:;
    g_addi64(c, 0x6029au);
    g_mov64(c, 0x340u);
    c->x[30] = 0x1890584ull; f_184d2c8(c);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x311bu);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x321u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18905a8ull; f_18416c0(c);
    g_addi64(c, 0x3e5u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x341u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x2e4u);
    c->x[30] = 0x18905c4ull; f_18787d0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18905d0ull; f_18418cc(c);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_189061c; }
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x18905e0ull; f_1991748(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18905f4u);
    g_ld64_r(c, 8, 0x25fcbd0u);
    c->x[9] = 0x1cf1930ull;
    g_st64_u(c, 0x2289u);
    g_stp64_d(c, 0xd53e8u);
    g_st32_u(c, 0x27fu);
    goto L_1890624;
L_1890614:;
    g_st32_u(c, 0x27bu);
    goto L_1890624;
L_189061c:;
    c->x[8] = (uint32_t)(0xac5au);
L_1890620:;
    g_st32_u(c, 0x268u);
L_1890624:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1890644(Cpu *c) {
    FN_ENTER(0x1890644ull);
L_1890644:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1890694; }
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1890694; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1890678u);
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80ba8u);
    c->x[30] = 0x189068cull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    goto L_1890734;
L_1890694:;
    g_ld32_u(c, 0x7669u);
    g_addi64(c, 0x60274u);
    c->x[8] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_18906f0; }
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { goto L_1890738; }
    g_ld64_u(c, 0x5e68u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x5a68u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x5668u);
    c->x[9] = (uint32_t)(0x80010000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xau);
    g_st64_u(c, 0x13e8u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1890700; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    goto L_1890724;
L_18906f0:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18906fcull; f_199175c(c);
    goto L_1890728;
L_1890700:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1890708ull; f_183dbcc(c);
    g_ld64_r(c, 8, 0x25fcaa0u);
    g_st32_u(c, 0x100u);
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xe437u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
L_1890724:;
    c->x[30] = 0x1890728ull; f_1991798(c);
L_1890728:;
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x2e7fu);
    c->x[30] = 0x1890734ull; f_184d2c8(c);
L_1890734:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1890738:;
    g_ldp64_d(c, 0x157fddu);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_189074c(Cpu *c) {
    FN_ENTER(0x189074cull);
L_189074c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x113u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x37d08u);
    g_st64_u(c, 0xfffu);
    g_ld32_u(c, 0x7688u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x35u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1890798; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_18909d0;
L_1890798:;
    c->x[24] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    if (((c->x[2] >> 0) & 1) == 0) { goto L_18907d4; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x18907a8ull; f_183e548(c);
    c->x[8] = (uint32_t)(0x65u);
    g_st32_u(c, 0x1008u);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0xfe8u);
L_18907d4:;
    if (((c->x[24] >> 1) & 1) == 0) { goto L_189080c; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x18907e0ull; f_183e548(c);
    c->x[8] = (uint32_t)(0x66u);
    g_st32_u(c, 0x1008u);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0xfe8u);
L_189080c:;
    if (((c->x[24] >> 2) & 1) == 0) { goto L_1890844; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1890818ull; f_183e548(c);
    c->x[8] = (uint32_t)(0x67u);
    g_st32_u(c, 0x1008u);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0xfe8u);
L_1890844:;
    if (((c->x[24] >> 3) & 1) == 0) { goto L_189087c; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1890850ull; f_183e548(c);
    c->x[8] = (uint32_t)(0x68u);
    g_st32_u(c, 0x1008u);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0xfe8u);
L_189087c:;
    if (((c->x[24] >> 4) & 1) == 0) { goto L_18908b4; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1890888ull; f_183e548(c);
    c->x[8] = (uint32_t)(0x69u);
    g_st32_u(c, 0x1008u);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0xfe8u);
L_18908b4:;
    if (((c->x[24] >> 5) & 1) == 0) { goto L_18908ec; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x18908c0ull; f_183e548(c);
    c->x[8] = (uint32_t)(0x6au);
    g_st32_u(c, 0x1008u);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0xfe8u);
L_18908ec:;
    g_addi64(c, 0x60297u);
    if (((c->x[24] >> 6) & 1) == 0) { goto L_1890928; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x18908fcull; f_183e548(c);
    c->x[8] = (uint32_t)(0x6bu);
    g_st32_u(c, 0x1008u);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0xfe8u);
L_1890928:;
    if (((c->x[24] >> 7) & 1) == 0) { goto L_1890960; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1890934ull; f_183e548(c);
    c->x[8] = (uint32_t)(0x6cu);
    g_st32_u(c, 0x1008u);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x408u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x7e0u);
    g_st64_u(c, 0xfe8u);
L_1890960:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1890968ull; f_184d2c8(c);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3100u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x1890988ull; f_18789e4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18909cc; }
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x1890998ull; f_1991748(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18909acu);
    g_ld64_r(c, 8, 0x25fcbd8u);
    c->x[9] = 0x1cf1963ull;
    g_st64_u(c, 0x2289u);
    g_stp64_d(c, 0xd53e8u);
    g_st32_u(c, 0x27fu);
    goto L_18909d4;
L_18909cc:;
    c->x[8] = (uint32_t)(0xac5au);
L_18909d0:;
    g_st32_u(c, 0x268u);
L_18909d4:;
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_1890a18; }
    g_ldp64_d(c, 0x37c08u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0xau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x83f3u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xfffu);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_1890a18; }
L_1890a04:;
    g_ld64_u(c, 0x414u);
    c->x[30] = 0x1890a0cull; f_183e58c(c);
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x280u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1890a04; }
L_1890a18:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1890a30(Cpu *c) {
    FN_ENTER(0x1890a30ull);
L_1890a30:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1890a80; }
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1890a80; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1890a64u);
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80ba8u);
    c->x[30] = 0x1890a78ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    goto L_1890b20;
L_1890a80:;
    g_ld32_u(c, 0x7669u);
    g_addi64(c, 0x60274u);
    c->x[8] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_1890adc; }
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { goto L_1890b24; }
    g_ld64_u(c, 0x5e68u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x5a68u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x5668u);
    c->x[9] = (uint32_t)(0x80010000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xau);
    g_st64_u(c, 0x13e8u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1890aec; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    goto L_1890b10;
L_1890adc:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1890ae8ull; f_199175c(c);
    goto L_1890b14;
L_1890aec:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1890af4ull; f_183dbcc(c);
    g_ld64_r(c, 8, 0x25fcaa0u);
    g_st32_u(c, 0x100u);
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xe437u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
L_1890b10:;
    c->x[30] = 0x1890b14ull; f_1991798(c);
L_1890b14:;
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x2e7fu);
    c->x[30] = 0x1890b20ull; f_184d2c8(c);
L_1890b20:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1890b24:;
    g_ldp64_d(c, 0x157fddu);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1890b38(Cpu *c) {
    FN_ENTER(0x1890b38ull);
L_1890b38:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x7668u);
    g_addi64(c, 0x60274u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1890b64; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1890b64ull; f_184c958(c);
L_1890b64:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1890b6cull; f_184d2c8(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_1890b8c; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1890b8c; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1991814(c));
L_1890b8c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1890b98(Cpu *c) {
    FN_ENTER(0x1890b98ull);
L_1890b98:;
    return;
}
void f_1890b9c(Cpu *c) {
    FN_ENTER(0x1890b9cull);
L_1890b9c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1890bb0ull; f_18cce94(c);
    g_ld64_r(c, 8, 0x25fcbe0u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x110260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1890bc8ull; f_199171c(c);
    c->x[8] = (uint32_t)(0xea60u);
    g_st64_u(c, 0x9a7fu);
    g_st64_u(c, 0xa27fu);
    g_st32_u(c, 0x14a68u);
    g_stp64_d(c, 0x7b4fffu);
    c->x[30] = 0x1890be0ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0xb8u);
    c->x[30] = 0x1890becull; f_18f6910(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_1890c08; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1890c04ull; f_185c400(c);
    g_mov64(c, 0x288u);
L_1890c08:;
    g_st64_u(c, 0x8668u);
    g_ld8_u(c, 0x2ee68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1890c78; }
    c->x[30] = 0x1890c18ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1890c24ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_1890c30; }
    g_stp64_d(c, 0x10000u);
    g_st64_u(c, 0x81fu);
L_1890c30:;
    g_st64_u(c, 0xaa60u);
    g_addi64(c, 0x158260u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x3a98u);
    g_st32_u(c, 0x6268u);
    c->x[30] = 0x1890c50ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1890c5cull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_1890c70; }
    c->x[8] = 0x25de1b8ull;
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x10268u);
L_1890c70:;
    g_st64_u(c, 0xf260u);
    goto L_1890cb8;
L_1890c78:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4108u);
    if (c->x[8] == 0) { goto L_1890cb0; }
    c->x[30] = 0x1890c90ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x1890c9cull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_1890ca8; }
    g_stp64_d(c, 0x10000u);
    g_st64_u(c, 0x81fu);
L_1890ca8:;
    g_st64_u(c, 0xaa60u);
    goto L_1890cb4;
L_1890cb0:;
    g_st64_u(c, 0xaa7fu);
L_1890cb4:;
    g_st64_u(c, 0xf27fu);
L_1890cb8:;
    g_st8_u(c, 0x7667fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1890cc8(Cpu *c) {
    FN_ENTER(0x1890cc8ull);
L_1890cc8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5f108u);
    g_ld64_u(c, 0x8674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1890d30; }
    g_ld32_u(c, 0x1688u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1890d14; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1890d0cull; f_184c958(c);
    g_ld64_u(c, 0x8674u);
    if (c->x[20] == 0) { goto L_1890d2c; }
L_1890d14:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1890d24u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1890d2cull; f_18f69d4(c);
L_1890d2c:;
    g_st64_u(c, 0x867fu);
L_1890d30:;
    g_ld64_u(c, 0xaa74u);
    if (c->x[20] == 0) { goto L_1890df4; }
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_1890d94; }
    g_ldp64_d(c, 0x152a8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa9fu);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1890d94; }
L_1890d64:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b6u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1890d78u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1890d80ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1890d64; }
    g_ld64_u(c, 0xaa74u);
    if (c->x[20] == 0) { goto L_1890df0; }
L_1890d94:;
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_1890de8; }
    g_ldp64_d(c, 0x152a8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa9fu);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1890de8; }
L_1890dc0:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b6u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1890dd4u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1890ddcull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2dfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1890dc0; }
L_1890de8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1890df0ull; f_18f69d4(c);
L_1890df0:;
    g_st64_u(c, 0xaa7fu);
L_1890df4:;
    g_ld64_u(c, 0xf261u);
    if (c->x[1] == 0) { goto L_1890e30; }
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1890e0cull; f_188a0dc(c);
    g_ld64_u(c, 0xf274u);
    if (c->x[20] == 0) { goto L_1890e2c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1890e24u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1890e2cull; f_18f69d4(c);
L_1890e2c:;
    g_st64_u(c, 0xf27fu);
L_1890e30:;
    g_addi64(c, 0x110260u);
    c->x[30] = 0x1890e38ull; f_199173c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18ccf4c(c));
}
void f_1890e4c(Cpu *c) {
    FN_ENTER(0x1890e4cull);
L_1890e4c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1890e60ull; f_1890cc8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1890e70(Cpu *c) {
    FN_ENTER(0x1890e70ull);
L_1890e70:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_1890ebc; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xbd08u);
    g_stp32_d(c, 0x454c48u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1890ea8u);
    g_ld64_r(c, 9, 0x25fcbe8u);
    c->x[8] = 0x1cf1998ull;
    goto L_1890ecc;
L_1890ebc:;
    g_ld64_r(c, 9, 0x25fcbf0u);
    c->x[8] = 0x1cf19c8ull;
L_1890ecc:;
    g_stp64_d(c, 0xd4fe9u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1890ee4(Cpu *c) {
    FN_ENTER(0x1890ee4ull);
L_1890ee4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1890ef8ull; f_18cd1fc(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_1890f20; }
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_1890f38; }
    g_ld64_r(c, 8, 0x25fcbf8u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf19fbull;
    goto L_1890f4c;
L_1890f20:;
    g_ld64_r(c, 8, 0x25fcc00u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a32ull;
    goto L_1890f4c;
L_1890f38:;
    g_ld64_r(c, 8, 0x25fcc08u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
L_1890f4c:;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1890f60(Cpu *c) {
    FN_ENTER(0x1890f60ull);
L_1890f60:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x8e68u);
    g_ld64_r(c, 21, 0x25fcb80u);
    c->x[20] = (uint32_t)(0u | 0u);
L_1890f88:;
    g_ld64_u(c, 0x2a0u);
    g_ld32_u(c, 0xbc08u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_EQ(c)) { goto L_1890fa4; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1890fa0ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1890fb4; }
L_1890fa4:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_is(c, 0x40a9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1890f88; }
    goto L_1890fb8;
L_1890fb4:;
    g_st32_u(c, 0x8e74u);
L_1890fb8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1890fc0ull; f_18cd1fc(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_1891000; }
    g_ldp32_d(c, 0x454c41u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e3u);
    c->x[30] = 0x1890fe8ull; f_18e68fc(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_189109c; }
    g_ld32_u(c, 0xfe8u);
    g_ld32_u(c, 0x8e69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1891008; }
L_1891000:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_1891024;
L_1891008:;
    c->x[30] = 0x189100cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2e6au);
    c->x[9] = (uint32_t)(0x7530u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    g_st64_u(c, 0x2e68u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1891024:;
    g_addsub_is(c, 0x4a9fu);
    if (COND_EQ(c)) { goto L_18910b4; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_NE(c)) { goto L_189109c; }
    if ((uint32_t)c->x[8] == 0) { goto L_18910cc; }
    g_ld64_r(c, 8, 0x25fcc10u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a93ull;
    g_st64_u(c, 0x2268u);
    g_ld64_u(c, 0xda94u);
    g_ld64_u(c, 0x295u);
    c->x[30] = 0x1891060ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x1770u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x26a9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xf668u);
    g_ld64_u(c, 0x294u);
    c->x[30] = 0x1891080ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x7530u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x2689u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xfa68u);
    goto L_18910e4;
L_189109c:;
    g_ld64_r(c, 8, 0x25fcc08u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
    goto L_18910e0;
L_18910b4:;
    g_ld64_r(c, 8, 0x25fcc00u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a32ull;
    goto L_18910e0;
L_18910cc:;
    g_ld64_r(c, 8, 0x25fcbf8u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf19fbull;
L_18910e0:;
    g_st64_u(c, 0x2268u);
L_18910e4:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18910f8(Cpu *c) {
    FN_ENTER(0x18910f8ull);
L_18910f8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1891110ull; f_18cd2c4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1891198; }
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x5101u);
    if ((uint32_t)c->x[1] == 0) { goto L_1891198; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1891138u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1891198; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x114u);
    if (c->x[20] == 0) { goto L_1891180; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1891154ull; f_18d4bc8(c);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_1891180; }
    g_ld8_u(c, 0x51288u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 2));
    g_ld64_u(c, 0xa520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x6d29u);
    g_ld32_u(c, 0x16101u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1891180u);
L_1891180:;
    g_ld64_r(c, 8, 0x25fcc18u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1accull;
    goto L_18911ac;
L_1891198:;
    g_ld64_r(c, 8, 0x25fcc08u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
L_18911ac:;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18911c4(Cpu *c) {
    FN_ENTER(0x18911c4ull);
L_18911c4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fb1a8u);
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x5114u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[20] == 0) { goto L_1891244; }
    g_ld64_u(c, 0x8660u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1891208; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1891204ull; f_184c958(c);
    g_ld64_u(c, 0x8660u);
L_1891208:;
    c->x[30] = 0x189120cull; f_184d2c8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3100u);
    g_ld64_u(c, 0x8661u);
    g_ld64_u(c, 0xaa63u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1891224ull; f_1874fa8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1891244; }
    g_ld8_u(c, 0x2ee68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1891264; }
    g_ld64_r(c, 8, 0x25fcc20u);
    c->x[9] = 0x1cf1b9aull;
    goto L_1891274;
L_1891244:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
    g_st64_u(c, 0x2268u);
    goto L_1891280;
L_1891264:;
    g_ld64_r(c, 8, 0x25fcc28u);
    c->x[9] = 0x1cf1bd4ull;
L_1891274:;
    c->x[0] = (uint32_t)(0x5u);
    g_stp64_d(c, 0xd4fe8u);
    g_st64_u(c, 0x2269u);
L_1891280:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1891290(Cpu *c) {
    FN_ENTER(0x1891290ull);
L_1891290:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x18912acu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18912dc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18912c0ull; f_18cd358(c);
    g_ld64_r(c, 8, 0x25fcc30u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1b08ull;
    g_st64_u(c, 0x2268u);
L_18912dc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18912e8(Cpu *c) {
    FN_ENTER(0x18912e8ull);
L_18912e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[19] != 0) { goto L_1891314; }
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x5113u);
    if ((uint32_t)c->x[19] == 0) { goto L_189135c; }
L_1891314:;
    g_ld64_u(c, 0x8680u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1891330; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x189132cull; f_184c958(c);
    g_ld64_u(c, 0x8680u);
L_1891330:;
    c->x[30] = 0x1891334ull; f_184d2c8(c);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x3100u);
    g_ld64_u(c, 0x8681u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1874dc4(c));
L_189135c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_189136c(Cpu *c) {
    FN_ENTER(0x189136cull);
L_189136c:;
    g_ld64_u(c, 0x8408u);
    g_ld32_u(c, 0x1508u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_1891380(Cpu *c) {
    FN_ENTER(0x1891380ull);
L_1891380:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x6268u);
    c->x[9] = (uint32_t)(0xffffec78u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0x1388u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a128u);
    g_ld64_r(c, 9, 0x25fb1b0u);
    g_st32_u(c, 0x13a68u);
    g_ld64_u(c, 0x135u);
    g_lds_u(c, 0x1814a76u);
    c->x[30] = 0x18913ccull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_ld64_u(c, 0x26a9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xa268u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xbd01u);
    g_st32_u(c, 0x8a61u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_189140c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1891408u);
    goto L_1891428;
L_189140c:;
    g_addi64(c, 0xbc262u);
    g_addi64(c, 0xdc263u);
    g_addi64(c, 0xe0264u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1891428ull; f_18ce0ac(c);
L_1891428:;
    g_ld64_r(c, 8, 0x25fcc38u);
    c->x[9] = 0x1cf1b38ull;
    g_stp64_d(c, 0xf4d3fu);
    g_st64_u(c, 0x1a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_st8_u(c, 0x76268u);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1891460(Cpu *c) {
    FN_ENTER(0x1891460ull);
L_1891460:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x114u);
    g_ld32_u(c, 0xc296u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x40adfu);
    if (COND_GE(c)) { goto L_1891544; }
    g_ld32_u(c, 0xde68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1891544; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x20u);
L_18914a8:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[10]);
    g_ld8_u(c, 0x2f18du);
    g_ld8_u(c, 0x2f58cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[22] & 0xffu);
    g_addsub_rs(c, 0x12dbfu);
    g_csel(c, 0x2148u);
    g_addsub_is(c, 0x1fa9bfu);
    g_csel(c, 0x202529u);
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x20a908u);
    g_addsub_is(c, 0x1fa99fu);
    g_csel(c, 0x202529u);
    g_addi64(c, 0x214au);
    g_addsub_is(c, 0x40d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18914a8; }
    g_ld64_r(c, 21, 0x25fb1b0u);
    g_ld64_u(c, 0x2b7u);
    if ((uint32_t)c->x[8] == 0) { goto L_1891564; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 1) & 0x7fffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    g_ld32_u(c, 0x13a6cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[13] * (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)(udiv32((uint32_t)c->x[12], (uint32_t)c->x[10]));
    g_addsub_rs(c, 0x1217fu);
    if (COND_LS(c)) { goto L_189156c; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x2u);
L_1891528:;
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[9]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x2u);
    g_addsub_rs(c, 0x1219fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_1891528; }
    c->x[24] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    goto L_1891578;
L_1891544:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
    g_st64_u(c, 0x2268u);
    goto L_1891638;
L_1891564:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_1891578;
L_189156c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[24] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10] * (uint32_t)c->x[8]);
L_1891578:;
    c->x[30] = 0x189157cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x26eau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    g_lds_u(c, 0x1806278u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    g_st64_u(c, 0x9a68u);
    g_ld64_u(c, 0x2b7u);
    c->x[30] = 0x189159cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[24]);
    g_ld64_u(c, 0x26e9u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x158277u);
    g_st64_u(c, 0x2e68u);
L_18915b8:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_1891600; }
    g_ld32_u(c, 0x8a68u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_1891600; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18915d8ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1891600; }
    g_st32_u(c, 0xfffu);
    g_ld64_u(c, 0x4e80u);
    g_ld64_u(c, 0x2e62u);
    g_addi64(c, 0xc3e3u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18915f4ull; f_18cc3e0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1891600; }
    g_ld32_u(c, 0xfe8u);
    g_ldst_x(c, 0x5956e8u);
L_1891600:;
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x40ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18915b8; }
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld64_u(c, 0x62129u);
    g_st8_u(c, 0x2c668u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0xb668u);
    c->x[8] = 0x1cf1b69ull;
    g_st64_u(c, 0x2268u);
    g_stp64_d(c, 0xd4fe9u);
L_1891638:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1891650(Cpu *c) {
    FN_ENTER(0x1891650ull);
L_1891650:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1891674ull; f_18c78dc(c);
    g_ld32_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18916a0; }
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
    goto L_189172c;
L_18916a0:;
    g_ld32_u(c, 0xb668u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_NE(c)) { goto L_1891714; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18916b0:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld8_u(c, 0x3912au);
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_1891714; }
    g_ld8_u(c, 0x39529u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_1891714; }
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0x40d1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18916b0; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x9a69u);
    g_ld64_u(c, 0x2508u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_1891730; }
    g_ld64_r(c, 8, 0x25fcc10u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a93ull;
    goto L_189172c;
L_1891714:;
    g_ld64_r(c, 8, 0x25fcc00u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a32ull;
L_189172c:;
    g_st64_u(c, 0x2268u);
L_1891730:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_189173c(Cpu *c) {
    FN_ENTER(0x189173cull);
L_189173c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x8668u);
    g_ld32_u(c, 0x1509u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18917d0; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x187a8u);
    c->x[30] = 0x1891778ull; f_18c78dc(c);
    g_ldst_s(c, 0x1e81ba8u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18917a8; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_1891924; }
L_18917a8:;
    g_ld64_u(c, 0x8660u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18917b4ull; f_184c958(c);
L_18917b4:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
    goto L_1891920;
L_18917d0:;
    g_ld32_u(c, 0xb669u);
    g_addsub_is(c, 0x1fa93fu);
    if (COND_NE(c)) { goto L_1891908; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0u);
L_18917e4:;
    c->x[10] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld8_u(c, 0x3914bu);
    g_addsub_is(c, 0x497fu);
    if (COND_EQ(c)) { goto L_1891800; }
    g_addsub_is(c, 0x297fu);
    if (COND_NE(c)) { goto L_1891804; }
    goto L_1891908;
L_1891800:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1891804:;
    g_ld8_u(c, 0x3954au);
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_189181c; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_1891820; }
    goto L_1891908;
L_189181c:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1891820:;
    g_addi64(c, 0x2129u);
    g_addsub_is(c, 0x40d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18917e4; }
    g_ld64_u(c, 0x2d09u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x2909u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x189184cull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1891950; }
    g_ld64_u(c, 0xaa68u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x10100u);
    c->x[30] = 0x1891860ull; f_1961988(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18917b4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x1891874ull; f_18ce7fc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_18917b4; }
    g_ld32_u(c, 0x8a69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1891938; }
    g_ld8_u(c, 0x76268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1891950; }
    g_ld64_r(c, 20, 0x25fb1b0u);
    g_ld64_u(c, 0x295u);
    c->x[30] = 0x18918b0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x1770u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x26a9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xf668u);
    g_ld64_u(c, 0x294u);
    c->x[30] = 0x18918d0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x7530u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_r(c, 9, 0x25fcc48u);
    g_ld64_u(c, 0x268au);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_st64_u(c, 0xfa68u);
    c->x[8] = (uint64_t)(0x1cf1000ull);
    g_stp64_d(c, 0xd4fe9u);
    g_addi64(c, 0xc0f108u);
    g_st64_u(c, 0x2268u);
    c->x[0] = (uint32_t)(0x5u);
    goto L_1891924;
L_1891908:;
    g_ld64_r(c, 8, 0x25fcc00u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x1cf1000ull);
L_189191c:;
    g_addi64(c, 0xa32108u);
L_1891920:;
    g_st64_u(c, 0x2268u);
L_1891924:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_1891938:;
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x120u);
    g_ld32_u(c, 0xc009u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18919c0; }
L_1891950:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18919a4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18919a4; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xc101u);
    g_ld32_u(c, 0x8a62u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x147a3u);
    c->x[30] = 0x189198cull; f_18e68fc(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18917b4; }
    g_ldst_s(c, 0x1ec1ba8u);
    g_ld32_u(c, 0x8a69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18917b4; }
L_18919a4:;
    g_ld64_r(c, 8, 0x25fcc50u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1c49ull;
    __asm__ volatile("" ::: "memory"); goto L_1891920;
L_18919c0:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x18919c8ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18917b4; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_r(c, 9, 0x25fcc00u);
    g_ld64_u(c, 0x2508u);
    g_stp64_d(c, 0xd4fe9u);
    g_st64_u(c, 0xa268u);
    c->x[8] = (uint64_t)(0x1cf1000ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_189191c;
}
void f_18919f8(Cpu *c) {
    FN_ENTER(0x18919f8ull);
L_18919f8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x8668u);
    g_ld32_u(c, 0x1509u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1891a90; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x187a8u);
    c->x[30] = 0x1891a34ull; f_18c78dc(c);
    g_ldst_s(c, 0x1e81ba8u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1891a68; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e6au);
    g_ld64_u(c, 0x250bu);
    c->x[8] = (uint32_t)(0x640000u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_HI(c)) { goto L_1891b44; }
L_1891a68:;
    g_ld64_u(c, 0x8660u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1891a74ull; f_184c958(c);
    g_st64_u(c, 0x1e7fu);
    g_ld64_r(c, 10, 0x25fcc08u);
    g_st64_u(c, 0x1a6au);
    c->x[10] = 0x1cf1a62ull;
    goto L_1891b38;
L_1891a90:;
    g_ld64_u(c, 0x2d09u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x2909u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1891ab0ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1891b20; }
    g_ld64_r(c, 8, 0x25fcc48u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1c0full;
    g_st64_u(c, 0x2268u);
    g_ld64_u(c, 0xda94u);
    g_ld64_u(c, 0x295u);
    c->x[30] = 0x1891adcull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x1770u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x26a9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xf668u);
    g_ld64_u(c, 0x294u);
    c->x[30] = 0x1891afcull; f_1885738(c);
    g_ld64_u(c, 0xau);
    c->x[11] = (uint32_t)(0x7530u);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    g_ld64_u(c, 0x268bu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    g_st64_u(c, 0xfa6au);
    goto L_1891b44;
L_1891b20:;
    g_st64_u(c, 0x1e7fu);
    g_ld64_r(c, 10, 0x25fcbf8u);
    g_st64_u(c, 0x1a6au);
    c->x[10] = 0x1cf19fbull;
L_1891b38:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x226au);
L_1891b44:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1891b5c(Cpu *c) {
    FN_ENTER(0x1891b5cull);
L_1891b5c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1891b84ull; f_18c78dc(c);
    g_ld32_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1891ccc; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xf669u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_1891c3c; }
    g_ld8_u(c, 0x2ee68u);
    c->x[0] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] == 0) { goto L_1891ce8; }
    g_ld32_u(c, 0xb668u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_NE(c)) { goto L_1891cf8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0u);
L_1891bd0:;
    c->x[10] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld8_u(c, 0x3914bu);
    g_addsub_is(c, 0x497fu);
    if (COND_EQ(c)) { goto L_1891bec; }
    g_addsub_is(c, 0x297fu);
    if (COND_NE(c)) { goto L_1891bf0; }
    goto L_1891cf8;
L_1891bec:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1891bf0:;
    g_ld8_u(c, 0x3954au);
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_1891c08; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_1891c0c; }
    goto L_1891cf8;
L_1891c08:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1891c0c:;
    g_addi64(c, 0x2129u);
    g_addsub_is(c, 0x40d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1891bd0; }
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1891ce8; }
    g_ld64_r(c, 8, 0x25fcc50u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1c49ull;
    goto L_1891ce4;
L_1891c3c:;
    g_ld64_r(c, 21, 0x25fb1a8u);
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x5114u);
    if ((uint32_t)c->x[20] == 0) { goto L_1891ccc; }
    g_ld64_u(c, 0x8660u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1891c6c; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1891c68ull; f_184c958(c);
    g_ld64_u(c, 0x8660u);
L_1891c6c:;
    c->x[30] = 0x1891c70ull; f_184d2c8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3100u);
    g_ld64_u(c, 0x8661u);
    g_ld64_u(c, 0xaa63u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1891c88ull; f_1874fa8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1891ccc; }
    g_ld8_u(c, 0x2ee68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1891cac; }
    c->x[30] = 0x1891c98ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2e6au);
    c->x[9] = (uint32_t)(0x1770u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    g_st64_u(c, 0x2e68u);
L_1891cac:;
    g_ld64_r(c, 8, 0x25fcc58u);
    c->x[9] = 0x1cf1db1ull;
    c->x[0] = (uint32_t)(0x5u);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    goto L_1891ce8;
L_1891ccc:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
L_1891ce4:;
    g_st64_u(c, 0x2268u);
L_1891ce8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_1891cf8:;
    g_ld64_r(c, 8, 0x25fcc00u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a32ull;
    __asm__ volatile("" ::: "memory"); goto L_1891ce4;
}
void f_1891d14(Cpu *c) {
    FN_ENTER(0x1891d14ull);
L_1891d14:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xc108u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x158275u);
    g_st32_u(c, 0x8e68u);
    g_st8_u(c, 0x2c67fu);
    g_ld64_r(c, 22, 0x25fcc60u);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1891d50:;
    g_ldst_x(c, 0x1b52a1u);
    if ((uint32_t)c->x[1] == 0) { goto L_1891d64; }
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x1891d60ull; f_18e9888(c);
    g_ldst_x(c, 0x1952bfu);
L_1891d64:;
    g_addi64(c, 0x4294u);
    g_addsub_is(c, 0x100e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1891d50; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_ld32_u(c, 0x8a61u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1891d84u);
    c->x[30] = 0x1891d88ull; f_1885738(c);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(0xfffffffffffff448ull);
    g_ld64_r(c, 11, 0x25fcbf8u);
    c->x[0] = (uint32_t)(0x5u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    c->x[9] = 0x1cf19fbull;
    g_stp64_d(c, 0xd4febu);
    g_st64_u(c, 0x2269u);
    g_st64_u(c, 0x2e68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1891dc8(Cpu *c) {
    FN_ENTER(0x1891dc8ull);
L_1891dc8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 22, 0x25fcc60u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x158275u);
L_1891dec:;
    g_ldst_x(c, 0x1b52a1u);
    if ((uint32_t)c->x[1] == 0) { goto L_1891e00; }
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x1891dfcull; f_18e9888(c);
    g_ldst_x(c, 0x1952bfu);
L_1891e00:;
    g_addi64(c, 0x4294u);
    g_addsub_is(c, 0x100e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1891dec; }
    g_ld32_u(c, 0x11268u);
    g_addi64(c, 0x110274u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1891e24; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1891e24ull; f_19917d4(c);
L_1891e24:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1891e2cull; f_199172c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18cdd1c(c));
}
void f_1891e40(Cpu *c) {
    FN_ENTER(0x1891e40ull);
L_1891e40:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2ee68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1891f10; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0xa269u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_1891f10; }
    g_ld32_u(c, 0xb668u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_EQ(c)) { goto L_1891e88; }
    g_st32_u(c, 0x8a68u);
L_1891e88:;
    g_st8_u(c, 0x2c67fu);
    g_st8_u(c, 0x2e27fu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[10] = (uint32_t)(0xfdu);
    g_ld64_u(c, 0x61d08u);
    g_st32_u(c, 0xb66au);
    g_st32_u(c, 0x8e6au);
    g_ld8_u(c, 0x21a6au);
    c->x[9] = 0x1cf1b38ull;
    g_st8_u(c, 0x2e67fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_st8_u(c, 0x21a6au);
    g_st64_u(c, 0x2269u);
    g_ld64_r(c, 21, 0x25fcc60u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x158276u);
    g_stp64_d(c, 0xd4fe8u);
L_1891ed4:;
    g_ldst_x(c, 0x1b52c1u);
    if ((uint32_t)c->x[1] == 0) { goto L_1891ee8; }
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1891ee4ull; f_18e9888(c);
    g_ldst_x(c, 0x1952dfu);
L_1891ee8:;
    g_addi64(c, 0x4294u);
    g_addsub_is(c, 0x100e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1891ed4; }
    g_addi64(c, 0xe4260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x7627fu);
    goto L_1891f14;
L_1891f10:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1891f14:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1891f24(Cpu *c) {
    FN_ENTER(0x1891f24ull);
L_1891f24:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2ee68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1891f78; }
    c->x[30] = 0x1891f40ull; f_1885738(c);
    g_mov64(c, 0x8u);
    c->x[10] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x6354au);
    g_ld64_u(c, 0x108u);
    c->x[11] = (uint32_t)(0x7d0u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[11]);
    g_st64_u(c, 0x2e68u);
    c->x[8] = (uint64_t)(0x1cf1000ull);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xc85108u);
    g_st64_u(c, 0x2268u);
    g_stp64_d(c, 0xd4feau);
    goto L_1891f7c;
L_1891f78:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1891f7c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1891f88(Cpu *c) {
    FN_ENTER(0x1891f88ull);
L_1891f88:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fb1a8u);
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x5114u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[20] == 0) { goto L_189200c; }
    g_ld64_u(c, 0x8660u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1891fcc; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1891fc8ull; f_184c958(c);
    g_ld64_u(c, 0x8660u);
L_1891fcc:;
    c->x[30] = 0x1891fd0ull; f_184d2c8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3100u);
    g_ld64_u(c, 0x8661u);
    g_ld64_u(c, 0xaa63u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1891fe8ull; f_1874fa8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_189200c; }
    g_ld64_r(c, 8, 0x25fcc70u);
    c->x[9] = 0x1cf1d37ull;
    c->x[0] = (uint32_t)(0x5u);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    goto L_1892028;
L_189200c:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
    g_st64_u(c, 0x2268u);
L_1892028:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1892038(Cpu *c) {
    FN_ENTER(0x1892038ull);
L_1892038:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x5114u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[20] == 0) { goto L_18920d4; }
    g_ld64_r(c, 9, 0x25fb1b8u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_18920f0; }
    g_ld64_u(c, 0x8660u);
    g_ldp64_d(c, 0x1922b6u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1892090; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x189208cull; f_184c958(c);
    g_ld64_u(c, 0x8660u);
L_1892090:;
    c->x[30] = 0x1892094ull; f_184d2c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x189209cull; f_187be50(c);
    g_ld64_u(c, 0x8661u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x18920b0ull; f_1878d78(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18920d4; }
    g_ld64_r(c, 8, 0x25fcc78u);
    c->x[9] = 0x1cf1cffull;
    c->x[0] = (uint32_t)(0x5u);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    goto L_189210c;
L_18920d4:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
    goto L_1892108;
L_18920f0:;
    g_ld64_r(c, 8, 0x25fcc80u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1cceull;
L_1892108:;
    g_st64_u(c, 0x2268u);
L_189210c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_189211c(Cpu *c) {
    FN_ENTER(0x189211cull);
L_189211c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld64_u(c, 0x8668u);
    g_ld32_u(c, 0x1508u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18921fc; }
    g_ld64_r(c, 9, 0x25fb1a8u);
    g_ld64_u(c, 0x12au);
    g_ld64_u(c, 0x3549u);
    if (c->x[9] == 0) { goto L_18921e0; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18921e0; }
    g_ld32_u(c, 0xd28u);
    g_ld32_u(c, 0x514au);
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_18921e0; }
    c->x[10] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x1a129u);
    g_ld64_u(c, 0xdd4au);
    g_addsub_is(c, 0x93fu);
    g_ld64_u(c, 0x140u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a521u);
    g_ld8_u(c, 0x51009u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[9] << 2));
    g_ld32_u(c, 0x1614au);
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_18921a8; }
    if (c->x[0] == 0) { goto L_18921c4; }
    c->x[30] = 0x18921a4ull; f_18d64f8(c);
    goto L_18921c4;
L_18921a8:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe9u);
    c->x[9] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_ld32_u(c, 0x16129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18921e0; }
    c->x[30] = 0x18921c4ull; f_18d6508(c);
L_18921c4:;
    g_ld64_r(c, 8, 0x25fcc80u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1cceull;
    goto L_18921f8;
L_18921e0:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
L_18921f8:;
    g_st64_u(c, 0x2268u);
L_18921fc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1892208(Cpu *c) {
    FN_ENTER(0x1892208ull);
L_1892208:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x8668u);
    g_ld32_u(c, 0x1509u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1892280; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x87a8u);
    c->x[30] = 0x1892240ull; f_18c78dc(c);
    g_ldst_s(c, 0x1f81ba8u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1892270; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_1892344; }
L_1892270:;
    g_ld64_u(c, 0x8660u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x189227cull; f_184c958(c);
    goto L_1892328;
L_1892280:;
    g_ld64_u(c, 0x2d09u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x2909u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18922a0ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1892328; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_1892328; }
    g_ld64_u(c, 0xaa68u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x10100u);
    c->x[30] = 0x18922d0ull; f_1961988(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_1892328; }
    g_ld64_r(c, 9, 0x25fcb88u);
    g_ld64_u(c, 0x120u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x18922ecull; f_18eb114(c);
    g_addsub_is(c, 0x3e81fu);
    if (COND_GT(c)) { goto L_1892328; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xc108u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_1892328; }
    g_ld64_r(c, 8, 0x25fcc88u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1d81ull;
    goto L_1892340;
L_1892328:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
L_1892340:;
    g_st64_u(c, 0x2268u);
L_1892344:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1892354(Cpu *c) {
    FN_ENTER(0x1892354ull);
L_1892354:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x189237cull; f_18c78dc(c);
    g_ld32_u(c, 0x1be8u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_189242c; }
    g_ld64_r(c, 20, 0x25fb1b0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_189242c; }
    g_ld8_u(c, 0x2ee68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18924a4; }
    g_ld32_u(c, 0xb668u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_NE(c)) { goto L_1892470; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
L_18923c4:;
    c->x[10] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld8_u(c, 0x3914bu);
    g_addsub_is(c, 0x497fu);
    if (COND_EQ(c)) { goto L_18923e0; }
    g_addsub_is(c, 0x297fu);
    if (COND_NE(c)) { goto L_18923e4; }
    goto L_1892470;
L_18923e0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_18923e4:;
    g_ld8_u(c, 0x3954au);
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_18923fc; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_1892400; }
    goto L_1892470;
L_18923fc:;
    c->x[9] = (uint32_t)(0u | 0x1u);
L_1892400:;
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0x40d1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18923c4; }
    if (((c->x[9] >> 0) & 1) == 0) { goto L_18924a4; }
    g_ld64_u(c, 0x8660u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_189256c; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1892428ull; f_184c958(c);
    goto L_189256c;
L_189242c:;
    g_ld64_u(c, 0x8660u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1892444; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1892444ull; f_184c958(c);
L_1892444:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
L_189245c:;
    g_st64_u(c, 0x2268u);
L_1892460:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_1892470:;
    g_ld64_u(c, 0x8660u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1892488; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1892488ull; f_184c958(c);
L_1892488:;
    g_ld64_r(c, 8, 0x25fcc00u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a32ull;
    __asm__ volatile("" ::: "memory"); goto L_189245c;
L_18924a4:;
    g_ld64_u(c, 0x8668u);
    g_ld32_u(c, 0x1509u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1892460; }
    g_ld64_u(c, 0x2d09u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x2909u);
    g_st64_u(c, 0x7e9u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x18924d8ull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1892564; }
    g_ld64_u(c, 0xaa68u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x10100u);
    c->x[30] = 0x18924ecull; f_1961988(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_1892444; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x1892500ull; f_18ce7fc(c);
    g_addsub_is(c, 0x3e81fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_1892444; }
    g_ld32_u(c, 0x8a68u);
    g_addsub_rs(c, 0x1011fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1892444; }
    g_ld64_u(c, 0x294u);
    g_ld64_u(c, 0xfa68u);
    g_ld64_u(c, 0x2689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_1892444; }
    c->x[30] = 0x189252cull; f_1885738(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint32_t)(0x1770u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x2689u);
    g_ld64_r(c, 10, 0x25fcc48u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_stp64_d(c, 0xd4feau);
    g_st64_u(c, 0xf668u);
    c->x[8] = 0x1cf1c0full;
    __asm__ volatile("" ::: "memory"); goto L_189245c;
L_1892564:;
    g_ld8_u(c, 0x2ee68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1892588; }
L_189256c:;
    g_ld64_r(c, 8, 0x25fcc50u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1c49ull;
    __asm__ volatile("" ::: "memory"); goto L_189245c;
L_1892588:;
    g_ld64_r(c, 8, 0x25fcbf8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf19fbull;
    __asm__ volatile("" ::: "memory"); goto L_189245c;
}
void f_18925a4(Cpu *c) {
    FN_ENTER(0x18925a4ull);
L_18925a4:;
    g_ld8_u(c, 0x76408u);
    g_addsub_is(c, 0x91fu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_csel(c, 0x207fe9u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    return;
}
void f_18925cc(Cpu *c) {
    FN_ENTER(0x18925ccull);
L_18925cc:;
    g_ld64_r(c, 8, 0x25fcc90u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf1defull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_18925e8(Cpu *c) {
    FN_ENTER(0x18925e8ull);
L_18925e8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fb1a8u);
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0x5114u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[20] == 0) { goto L_189266c; }
    g_ld64_u(c, 0x8660u);
    g_ld32_u(c, 0x1408u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_189262c; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1892628ull; f_184c958(c);
    g_ld64_u(c, 0x8660u);
L_189262c:;
    c->x[30] = 0x1892630ull; f_184d2c8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3100u);
    g_ld64_u(c, 0x8661u);
    g_ld64_u(c, 0xaa63u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1892648ull; f_1874fa8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_189266c; }
    g_ld64_r(c, 8, 0x25fcc98u);
    c->x[9] = 0x1cf1e33ull;
    c->x[0] = (uint32_t)(0x5u);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    goto L_1892688;
L_189266c:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
    g_st64_u(c, 0x2268u);
L_1892688:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1892698(Cpu *c) {
    FN_ENTER(0x1892698ull);
L_1892698:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x8668u);
    g_ld32_u(c, 0x1509u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1892710; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x87a8u);
    c->x[30] = 0x18926d0ull; f_18c78dc(c);
    g_ldst_s(c, 0x1f81ba8u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1892700; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_1892778; }
L_1892700:;
    g_ld64_u(c, 0x8660u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x189270cull; f_184c958(c);
    goto L_1892740;
L_1892710:;
    g_ld32_u(c, 0xb669u);
    g_addsub_is(c, 0x1fa93fu);
    if (COND_NE(c)) { goto L_189275c; }
    g_ld64_u(c, 0x2d09u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x2909u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x189273cull; f_1840e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_189275c; }
L_1892740:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a62ull;
    goto L_1892774;
L_189275c:;
    g_ld64_r(c, 8, 0x25fcc00u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1a32ull;
L_1892774:;
    g_st64_u(c, 0x2268u);
L_1892778:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1892788(Cpu *c) {
    FN_ENTER(0x1892788ull);
L_1892788:;
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2ec0au);
    g_ld64_u(c, 0xd508u);
    g_ld64_u(c, 0x108u);
    if ((uint32_t)c->x[10] == 0) { goto L_18927a4; }
    g_ld64_u(c, 0x2509u);
    if (c->x[9] == 0) { goto L_18927d8; }
L_18927a4:;
    g_ld32_u(c, 0x5109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207fe9u);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18927d8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0xf001u);
    g_st8_u(c, 0x7641fu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x18927d0ull; f_188a090(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
L_18927d8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[9]);
    return;
}
void f_18927e0(Cpu *c) {
    FN_ENTER(0x18927e0ull);
L_18927e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2ee68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1892810; }
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0xf261u);
    c->x[30] = 0x189280cull; f_188a0dc(c);
    g_st8_u(c, 0x7667fu);
L_1892810:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_189281c(Cpu *c) {
    FN_ENTER(0x189281cull);
L_189281c:;
    return;
}
void f_1892820(Cpu *c) {
    FN_ENTER(0x1892820ull);
L_1892820:;
    TAIL_CALL(f_183c718(c));
}
void f_1892824(Cpu *c) {
    FN_ENTER(0x1892824ull);
L_1892824:;
    g_ld32_u(c, 0x1828u);
    c->x[9] = (uint32_t)(0xfffe0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5250u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x7ce91fu);
    if (COND_HI(c)) { goto L_1892864; }
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x2028u);
    g_ld64_u(c, 0xd529u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0x5129u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1892864; }
    g_ld64_u(c, 0x408u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x76509u);
L_1892864:;
    return;
}
void f_1892868(Cpu *c) {
    FN_ENTER(0x1892868ull);
L_1892868:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcca0u);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0x127fu);
    g_st16_u(c, 0x2a7fu);
    g_st8_u(c, 0x5a7fu);
    g_st16_u(c, 0x46a7fu);
    g_addi64(c, 0x30260u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    g_st32_u(c, 0x23a7fu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x262274u);
    g_st8_u(c, 0x8f27fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1227fu);
    g_st64_u(c, 0x1267fu);
    g_st8_u(c, 0x9427fu);
    g_stp64_d(c, 0x14fe8u);
    g_ld64_r(c, 8, 0x25fcca8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x12e68u);
    g_st16_u(c, 0x4c27fu);
    g_st16_u(c, 0x4c67fu);
    g_st16_u(c, 0x4ca7fu);
    g_st16_u(c, 0x4ce7fu);
    g_st32_u(c, 0x26a7fu);
    hle_memset(c);
    g_st32_u(c, 0x2327fu);
    g_st16_u(c, 0x4c27fu);
    g_addi64(c, 0x18260u);
    g_st32_u(c, 0x29fu);
    c->x[2] = (uint32_t)(0u | 0x18u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x4ce7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memset(c));
}
void f_189290c(Cpu *c) {
    FN_ENTER(0x189290cull);
L_189290c:;
    return;
}
void f_1892910(Cpu *c) {
    FN_ENTER(0x1892910ull);
L_1892910:;
    return;
}
void f_1892914(Cpu *c) {
    FN_ENTER(0x1892914ull);
L_1892914:;
    TAIL_CALL(f_18819e4(c));
}
void f_1892918(Cpu *c) {
    FN_ENTER(0x1892918ull);
L_1892918:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x262268u);
    g_addi64(c, 0x18260u);
    c->x[2] = (uint32_t)(0u | 0x18u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x67fu);
    g_st32_u(c, 0x26a7fu);
    g_st32_u(c, 0x127fu);
    g_st16_u(c, 0x2a7fu);
    g_st8_u(c, 0x5a7fu);
    g_st16_u(c, 0x4c27fu);
    g_st32_u(c, 0x11fu);
    g_st16_u(c, 0x4ce7fu);
    hle_memset(c);
    g_addi64(c, 0x30260u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_st32_u(c, 0x2327fu);
    g_st16_u(c, 0x46a7fu);
    g_st32_u(c, 0x23a7fu);
    g_st8_u(c, 0x8f27fu);
    g_st64_u(c, 0x1227fu);
    g_st64_u(c, 0x1267fu);
    g_st8_u(c, 0x9427fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1892994(Cpu *c) {
    FN_ENTER(0x1892994ull);
L_1892994:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_189299c(Cpu *c) {
    FN_ENTER(0x189299cull);
L_189299c:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_18929a4(Cpu *c) {
    FN_ENTER(0x18929a4ull);
L_18929a4:;
    g_ld32_u(c, 0x26800u);
    return;
}
void f_18929ac(Cpu *c) {
    FN_ENTER(0x18929acull);
L_18929ac:;
    g_ld16_u(c, 0x2000u);
    return;
}
void f_18929b4(Cpu *c) {
    FN_ENTER(0x18929b4ull);
L_18929b4:;
    g_ld16_u(c, 0x2400u);
    return;
}
void f_18929bc(Cpu *c) {
    FN_ENTER(0x18929bcull);
L_18929bc:;
    g_ld16_u(c, 0x2800u);
    return;
}
void f_18929c4(Cpu *c) {
    FN_ENTER(0x18929c4ull);
L_18929c4:;
    g_ld8_u(c, 0x5800u);
    return;
}
void f_18929cc(Cpu *c) {
    FN_ENTER(0x18929ccull);
L_18929cc:;
    g_st32_u(c, 0x801u);
    return;
}
void f_18929d4(Cpu *c) {
    FN_ENTER(0x18929d4ull);
L_18929d4:;
    g_st32_u(c, 0xc01u);
    return;
}
void f_18929dc(Cpu *c) {
    FN_ENTER(0x18929dcull);
L_18929dc:;
    g_st32_u(c, 0x26801u);
    return;
}
void f_18929e4(Cpu *c) {
    FN_ENTER(0x18929e4ull);
L_18929e4:;
    g_st16_u(c, 0x2001u);
    return;
}
void f_18929ec(Cpu *c) {
    FN_ENTER(0x18929ecull);
L_18929ec:;
    g_st16_u(c, 0x2401u);
    return;
}
void f_18929f4(Cpu *c) {
    FN_ENTER(0x18929f4ull);
L_18929f4:;
    g_st16_u(c, 0x2801u);
    return;
}
void f_18929fc(Cpu *c) {
    FN_ENTER(0x18929fcull);
L_18929fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x5808u);
    return;
}
void f_1892a08(Cpu *c) {
    FN_ENTER(0x1892a08ull);
L_1892a08:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    if (c->x[2] == 0) { goto L_1892a28; }
    c->x[10] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_addsub_is(c, 0xc95fu);
    if (COND_CC(c)) { goto L_1892a30; }
    g_st32_u(c, 0x109u);
    return;
L_1892a28:;
    g_st32_u(c, 0x109u);
    return;
L_1892a30:;
    c->x[9] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[10] << 2));
    g_ld32_u(c, 0x1929u);
    g_st32_u(c, 0x49u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_1892a44(Cpu *c) {
    FN_ENTER(0x1892a44ull);
L_1892a44:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_1892a58; }
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[8] << 2));
    g_st32_u(c, 0x1902u);
L_1892a58:;
    return;
}
void f_1892a5c(Cpu *c) {
    FN_ENTER(0x1892a5cull);
L_1892a5c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_1892ab4; }
    g_addsub_is(c, 0x400a7fu);
    if (COND_HI(c)) { goto L_1892ab4; }
    g_addi64(c, 0x30297u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[19]);
    hle_memset(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_st32_u(c, 0x23293u);
L_1892ab4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1892ac8(Cpu *c) {
    FN_ENTER(0x1892ac8ull);
L_1892ac8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc04u);
    if (c->x[1] == 0) { goto L_1892afc; }
    g_ld32_u(c, 0x23002u);
    g_addsub_rs(c, 0x1245fu);
    if (COND_LS(c)) { goto L_1892b08; }
    g_st32_u(c, 0x268u);
    goto L_1892b1c;
L_1892afc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st32_u(c, 0x268u);
    goto L_1892b1c;
L_1892b08:;
    g_addi64(c, 0x30008u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    hle_memcpy(c);
    g_st32_u(c, 0x27fu);
L_1892b1c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1892b28(Cpu *c) {
    FN_ENTER(0x1892b28ull);
L_1892b28:;
    g_ld32_u(c, 0x23000u);
    return;
}
void f_1892b30(Cpu *c) {
    FN_ENTER(0x1892b30ull);
L_1892b30:;
    g_ld8_u(c, 0x8d000u);
    return;
}
void f_1892b38(Cpu *c) {
    FN_ENTER(0x1892b38ull);
L_1892b38:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x8d008u);
    return;
}
void f_1892b44(Cpu *c) {
    FN_ENTER(0x1892b44ull);
L_1892b44:;
    g_ld8_u(c, 0x8d400u);
    return;
}
void f_1892b4c(Cpu *c) {
    FN_ENTER(0x1892b4cull);
L_1892b4c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x8d408u);
    return;
}
void f_1892b58(Cpu *c) {
    FN_ENTER(0x1892b58ull);
L_1892b58:;
    g_ld32_u(c, 0x23800u);
    return;
}
void f_1892b60(Cpu *c) {
    FN_ENTER(0x1892b60ull);
L_1892b60:;
    g_ld8_u(c, 0x8f000u);
    return;
}
void f_1892b68(Cpu *c) {
    FN_ENTER(0x1892b68ull);
L_1892b68:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_st32_u(c, 0x23801u);
    g_st8_u(c, 0x8f008u);
    return;
}
void f_1892b78(Cpu *c) {
    FN_ENTER(0x1892b78ull);
L_1892b78:;
    g_ld64_u(c, 0x12000u);
    return;
}
void f_1892b80(Cpu *c) {
    FN_ENTER(0x1892b80ull);
L_1892b80:;
    g_st64_u(c, 0x12001u);
    return;
}
void f_1892b88(Cpu *c) {
    FN_ENTER(0x1892b88ull);
L_1892b88:;
    g_ld64_u(c, 0x12400u);
    return;
}
void f_1892b90(Cpu *c) {
    FN_ENTER(0x1892b90ull);
L_1892b90:;
    g_st64_u(c, 0x12401u);
    return;
}
void f_1892b98(Cpu *c) {
    FN_ENTER(0x1892b98ull);
L_1892b98:;
    g_ld8_u(c, 0x94000u);
    return;
}
void f_1892ba0(Cpu *c) {
    FN_ENTER(0x1892ba0ull);
L_1892ba0:;
    g_st8_u(c, 0x94001u);
    return;
}
void f_1892ba8(Cpu *c) {
    FN_ENTER(0x1892ba8ull);
L_1892ba8:;
    g_addi64(c, 0x258000u);
    return;
}
void f_1892bb0(Cpu *c) {
    FN_ENTER(0x1892bb0ull);
L_1892bb0:;
    g_ld64_u(c, 0x428u);
    g_ld8_u(c, 0x2c29u);
    g_st8_u(c, 0x98c09u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    g_st8_u(c, 0x98809u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st16_u(c, 0x4c008u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    g_st8_u(c, 0x9940au);
    g_st8_u(c, 0x99009u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 56) & 0xffull);
    g_st8_u(c, 0x99809u);
    g_st8_u(c, 0x99c08u);
    return;
}
void f_1892bec(Cpu *c) {
    FN_ENTER(0x1892becull);
L_1892bec:;
    return;
}
void f_1892bf0(Cpu *c) {
    FN_ENTER(0x1892bf0ull);
L_1892bf0:;
    TAIL_CALL(f_18819e4(c));
}
void f_1892bf4(Cpu *c) {
    FN_ENTER(0x1892bf4ull);
L_1892bf4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1892c0cull; f_18d829c(c);
    g_ld64_r(c, 8, 0x25fccb0u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9ce7fu);
    g_st64_u(c, 0x4ea7fu);
    g_st8_u(c, 0x272a74u);
    g_st8_u(c, 0x272e74u);
    g_addi64(c, 0x10108u);
    g_stp32_d(c, 0xb4fffu);
    g_st64_u(c, 0x4ee7fu);
    g_addi64(c, 0x9fc276u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fcae0u);
    g_st16_u(c, 0x13fa7fu);
    g_st16_u(c, 0x13fe7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x4f268u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xa0c260u);
    g_st16_u(c, 0x14027fu);
    g_st16_u(c, 0x14067fu);
    g_st8_u(c, 0x28127fu);
    g_st64_u(c, 0x4f676u);
    g_st32_u(c, 0x9f67fu);
    g_st32_u(c, 0x9fa7fu);
    g_st8_u(c, 0x28227fu);
    g_st32_u(c, 0x9f268u);
    c->x[30] = 0x1892c80ull; f_1886d74(c);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st32_u(c, 0xa167fu);
    g_st16_u(c, 0x143669u);
    g_st16_u(c, 0x143269u);
    g_addi64(c, 0xa4426au);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st16_u(c, 0x143a69u);
    g_addi64(c, 0xa28260u);
    g_addi64(c, 0xb58275u);
    g_st16_u(c, 0x143e69u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_st8_u(c, 0x288274u);
    g_st8_u(c, 0x288674u);
    g_ld64_u(c, 0x57929u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x51a6au);
    g_addi64(c, 0xa8426au);
    g_addi64(c, 0xb18274u);
    g_st64_u(c, 0x53a6au);
    g_addi64(c, 0xac426au);
    g_st64_u(c, 0x55a6au);
    c->x[10] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x51669u);
    g_st64_u(c, 0x53669u);
    g_st64_u(c, 0x55669u);
    g_st64_u(c, 0x58e69u);
    g_addi64(c, 0xb34269u);
    g_st32_u(c, 0xa3a6au);
    g_st16_u(c, 0x148a7fu);
    g_st16_u(c, 0x148e7fu);
    g_st16_u(c, 0x14927fu);
    g_st16_u(c, 0x14967fu);
    g_st16_u(c, 0x149a7fu);
    g_st16_u(c, 0x149e7fu);
    g_st16_u(c, 0x14a27fu);
    g_st16_u(c, 0x14a67fu);
    g_st16_u(c, 0x14aa7fu);
    g_st16_u(c, 0x14ae7fu);
    g_st16_u(c, 0x14b27fu);
    g_st16_u(c, 0x14b67fu);
    g_st16_u(c, 0x14ba7fu);
    g_st16_u(c, 0x14be7fu);
    g_st16_u(c, 0x14c27fu);
    g_st16_u(c, 0x14c67fu);
    g_st8_u(c, 0x29927fu);
    g_st32_u(c, 0xa3e7fu);
    g_st32_u(c, 0xa427fu);
    g_st32_u(c, 0xa7a6au);
    g_st16_u(c, 0x150a7fu);
    g_st16_u(c, 0x150e7fu);
    g_st16_u(c, 0x15127fu);
    g_st16_u(c, 0x15167fu);
    g_st16_u(c, 0x151a7fu);
    g_st16_u(c, 0x151e7fu);
    g_st16_u(c, 0x15227fu);
    g_st16_u(c, 0x15267fu);
    g_st16_u(c, 0x152a7fu);
    g_st16_u(c, 0x152e7fu);
    g_st16_u(c, 0x15327fu);
    g_st16_u(c, 0x15367fu);
    g_st16_u(c, 0x153a7fu);
    g_st16_u(c, 0x153e7fu);
    g_st16_u(c, 0x15427fu);
    g_st16_u(c, 0x15467fu);
    g_st8_u(c, 0x2a927fu);
    g_st32_u(c, 0xa7e7fu);
    g_st32_u(c, 0xa827fu);
    g_st32_u(c, 0xaba6au);
    g_st16_u(c, 0x158a7fu);
    g_st16_u(c, 0x158e7fu);
    g_st16_u(c, 0x15927fu);
    g_st16_u(c, 0x15967fu);
    g_st16_u(c, 0x159a7fu);
    g_st16_u(c, 0x159e7fu);
    g_st16_u(c, 0x15a27fu);
    g_st16_u(c, 0x15a67fu);
    g_st16_u(c, 0x15aa7fu);
    g_st16_u(c, 0x15ae7fu);
    g_st16_u(c, 0x15b27fu);
    g_st16_u(c, 0x15b67fu);
    g_st16_u(c, 0x15ba7fu);
    g_st16_u(c, 0x15be7fu);
    g_st16_u(c, 0x15c27fu);
    g_st16_u(c, 0x15c67fu);
    g_st8_u(c, 0x2b927fu);
    g_st32_u(c, 0xabe7fu);
    g_st32_u(c, 0xac27fu);
    g_st64_u(c, 0x5767fu);
    g_st32_u(c, 0xaf27fu);
    g_st64_u(c, 0x57e7fu);
    g_st32_u(c, 0xb027fu);
    g_st64_u(c, 0x5867fu);
    g_st32_u(c, 0xb127fu);
    g_st32_u(c, 0xb2a6au);
    g_st16_u(c, 0x166a7fu);
    g_st16_u(c, 0x166e7fu);
    g_st16_u(c, 0x16727fu);
    g_st16_u(c, 0x16767fu);
    g_st16_u(c, 0x167a7fu);
    g_st16_u(c, 0x167e7fu);
    g_st16_u(c, 0x16827fu);
    g_st16_u(c, 0x16867fu);
    g_st16_u(c, 0x168a7fu);
    g_st16_u(c, 0x168e7fu);
    g_st16_u(c, 0x16927fu);
    g_st16_u(c, 0x16967fu);
    g_st16_u(c, 0x169a7fu);
    g_st16_u(c, 0x169e7fu);
    g_st16_u(c, 0x16a27fu);
    g_st16_u(c, 0x16a67fu);
    g_st8_u(c, 0x2d527fu);
    g_st64_u(c, 0x59269u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_st32_u(c, 0xb2e7fu);
    g_ld64_u(c, 0x57d29u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x5ae69u);
    c->x[9] = (uint32_t)(0u | 0x100u);
    g_st32_u(c, 0xb327fu);
    g_st32_u(c, 0xb6a69u);
    g_st64_u(c, 0x5b27fu);
    g_st32_u(c, 0xb6e7fu);
    g_st32_u(c, 0xb727fu);
    goto L_1892e80;
L_1892e70:;
    g_addi64(c, 0xb7512au);
    g_st16_u(c, 0x15fu);
    g_st8_u(c, 0x2ddd3fu);
    g_addi64(c, 0x4108u);
L_1892e80:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_st8_u(c, 0x2dd13fu);
    g_addsub_is(c, 0x200d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1892e70; }
    g_addi64(c, 0xb74269u);
    g_st64_u(c, 0x5b269u);
    g_st32_u(c, 0xb6e7fu);
    g_st32_u(c, 0xb727fu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x6427fu);
    g_st32_u(c, 0xc8e7fu);
    g_st32_u(c, 0xc927fu);
    g_ld64_u(c, 0x57529u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x63e69u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    g_st32_u(c, 0xc8a69u);
L_1892ec8:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x19293fu);
    g_st8_u(c, 0x32593fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1892ec8; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xc94269u);
    g_st32_u(c, 0xc8e7fu);
    g_st64_u(c, 0x64269u);
    g_st32_u(c, 0xc927fu);
    g_st32_u(c, 0xd1a7fu);
    g_st32_u(c, 0xa0e7fu);
    g_st16_u(c, 0x14227fu);
L_1892f00:;
    c->x[10] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x19295fu);
    g_st8_u(c, 0x32595fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1892f00; }
    g_addi64(c, 0xc8c268u);
    g_st64_u(c, 0x64269u);
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0x51668u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x1892f30u);
    g_ld64_u(c, 0x53668u);
    g_st64_u(c, 0x5767fu);
    g_st32_u(c, 0xaf27fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0xa68260u);
    rt_blr(c, 8, 0x1892f48u);
    g_ld64_u(c, 0x55668u);
    g_st64_u(c, 0x57e7fu);
    g_st32_u(c, 0xb027fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0xaa8260u);
    rt_blr(c, 8, 0x1892f60u);
    g_ld64_u(c, 0x58e68u);
    g_st64_u(c, 0x5867fu);
    g_st32_u(c, 0xb127fu);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1892f78u);
    g_ld64_u(c, 0x5ae68u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1892f88u);
    c->x[20] = (uint32_t)(0x190u);
    g_addi64(c, 0x1c260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    hle_memset(c);
    g_addi64(c, 0x1ac260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st32_u(c, 0x97e7fu);
    g_st32_u(c, 0x9967fu);
    g_st32_u(c, 0x9ae7fu);
    g_st8_u(c, 0x27127fu);
    hle_memset(c);
    g_addi64(c, 0x33c260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st32_u(c, 0x9827fu);
    g_st32_u(c, 0x99a7fu);
    g_st32_u(c, 0x9b27fu);
    g_st8_u(c, 0x27167fu);
    hle_memset(c);
    g_addi64(c, 0x4cc260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st32_u(c, 0x9867fu);
    g_st32_u(c, 0x99e7fu);
    g_st32_u(c, 0x9b67fu);
    g_st8_u(c, 0x271a7fu);
    hle_memset(c);
    g_addi64(c, 0x65c260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st32_u(c, 0x98a7fu);
    g_st32_u(c, 0x9a27fu);
    g_st32_u(c, 0x9ba7fu);
    g_st8_u(c, 0x271e7fu);
    hle_memset(c);
    g_addi64(c, 0x7ec260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st32_u(c, 0x98e7fu);
    g_st32_u(c, 0x9a67fu);
    g_st32_u(c, 0x9be7fu);
    g_st8_u(c, 0x27227fu);
    hle_memset(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[9] = (uint32_t)(0x64u);
    g_stp32_d(c, 0x54d28u);
    g_addi64(c, 0x9f4268u);
    g_st32_u(c, 0x9927fu);
    g_st32_u(c, 0x9aa7fu);
    g_st32_u(c, 0x9c27fu);
    g_st8_u(c, 0x27267fu);
    g_st16_u(c, 0x13fa7fu);
    g_st16_u(c, 0x13fe7fu);
    g_st16_u(c, 0x14027fu);
    g_st16_u(c, 0x14067fu);
    g_st8_u(c, 0x28127fu);
    g_st64_u(c, 0x4f676u);
    g_st64_u(c, 0x11fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1893088(Cpu *c) {
    FN_ENTER(0x1893088ull);
L_1893088:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fccb0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xa0c260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18930b0ull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18d82b8(c));
}
void f_18930c0(Cpu *c) {
    FN_ENTER(0x18930c0ull);
L_18930c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fccb0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xa0c260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18930e8ull; f_1886db4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18930f0ull; f_18d82b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1893100(Cpu *c) {
    FN_ENTER(0x1893100ull);
L_1893100:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1893114ull; f_18d82d8(c);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st16_u(c, 0x143669u);
    g_st16_u(c, 0x143269u);
    g_st16_u(c, 0x143a69u);
    g_st16_u(c, 0x143e69u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0xb4fffu);
    g_st8_u(c, 0x272a69u);
    g_st8_u(c, 0x272e69u);
    g_st32_u(c, 0x9ce7fu);
    g_st64_u(c, 0x4ea7fu);
    g_st64_u(c, 0x4ee7fu);
    g_st8_u(c, 0x28227fu);
    g_st32_u(c, 0xa167fu);
    g_st8_u(c, 0x288269u);
    g_st8_u(c, 0x288669u);
    g_st32_u(c, 0xa0e7fu);
    g_st16_u(c, 0x14227fu);
L_1893160:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x19293fu);
    g_st8_u(c, 0x32593fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1893160; }
    g_addi64(c, 0xc94268u);
    g_st64_u(c, 0x64268u);
    g_ld64_u(c, 0x51668u);
    g_st32_u(c, 0xc8e7fu);
    g_st32_u(c, 0xc927fu);
    g_addi64(c, 0xa28260u);
    g_st32_u(c, 0xd1a7fu);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x189319cu);
    g_ld64_u(c, 0x53668u);
    g_st64_u(c, 0x5767fu);
    g_st32_u(c, 0xaf27fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0xa68260u);
    rt_blr(c, 8, 0x18931b4u);
    g_ld64_u(c, 0x55668u);
    g_st64_u(c, 0x57e7fu);
    g_st32_u(c, 0xb027fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0xaa8260u);
    rt_blr(c, 8, 0x18931ccu);
    g_ld64_u(c, 0x58e68u);
    g_st64_u(c, 0x5867fu);
    g_st32_u(c, 0xb127fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0xb18260u);
    rt_blr(c, 8, 0x18931e4u);
    g_ld64_u(c, 0x5ae68u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0xb58260u);
    rt_blr(c, 8, 0x18931f4u);
    c->x[20] = (uint32_t)(0x190u);
    g_addi64(c, 0x1c260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    hle_memset(c);
    g_addi64(c, 0x1ac260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st32_u(c, 0x97e7fu);
    g_st32_u(c, 0x9967fu);
    g_st32_u(c, 0x9ae7fu);
    g_st8_u(c, 0x27127fu);
    hle_memset(c);
    g_addi64(c, 0x33c260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st32_u(c, 0x9827fu);
    g_st32_u(c, 0x99a7fu);
    g_st32_u(c, 0x9b27fu);
    g_st8_u(c, 0x27167fu);
    hle_memset(c);
    g_addi64(c, 0x4cc260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st32_u(c, 0x9867fu);
    g_st32_u(c, 0x99e7fu);
    g_st32_u(c, 0x9b67fu);
    g_st8_u(c, 0x271a7fu);
    hle_memset(c);
    g_addi64(c, 0x65c260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st32_u(c, 0x98a7fu);
    g_st32_u(c, 0x9a27fu);
    g_st32_u(c, 0x9ba7fu);
    g_st8_u(c, 0x271e7fu);
    hle_memset(c);
    g_addi64(c, 0x7ec260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st32_u(c, 0x98e7fu);
    g_st32_u(c, 0x9a67fu);
    g_st32_u(c, 0x9be7fu);
    g_st8_u(c, 0x27227fu);
    hle_memset(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[9] = (uint32_t)(0x64u);
    g_stp32_d(c, 0x54d28u);
    g_addi64(c, 0x9fc268u);
    g_st64_u(c, 0x4f668u);
    g_addi64(c, 0x9f4268u);
    g_st32_u(c, 0x9927fu);
    g_st32_u(c, 0x9aa7fu);
    g_st32_u(c, 0x9c27fu);
    g_st8_u(c, 0x27267fu);
    g_st16_u(c, 0x13fa7fu);
    g_st16_u(c, 0x13fe7fu);
    g_st16_u(c, 0x14027fu);
    g_st16_u(c, 0x14067fu);
    g_st8_u(c, 0x28127fu);
    g_st64_u(c, 0x11fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18932f4(Cpu *c) {
    FN_ENTER(0x18932f4ull);
L_18932f4:;
    g_addsub_is(c, 0xc885fu);
    if (COND_LS(c)) { goto L_189330c; }
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
L_189330c:;
    c->x[9] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x50041u);
    g_st32_u(c, 0x109u);
    return;
}
void f_189331c(Cpu *c) {
    FN_ENTER(0x189331cull);
L_189331c:;
    c->x[8] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x143008u);
    g_ld32_u(c, 0xd1808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    g_st16_u(c, 0x143401u);
    g_st32_u(c, 0xd1808u);
    return;
}
void f_1893338(Cpu *c) {
    FN_ENTER(0x1893338ull);
L_1893338:;
    c->x[8] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x143808u);
    g_ld32_u(c, 0xd1808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st16_u(c, 0x143c01u);
    g_st32_u(c, 0xd1808u);
    return;
}
void f_1893354(Cpu *c) {
    FN_ENTER(0x1893354ull);
L_1893354:;
    g_ld32_u(c, 0xd1808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x10u);
    g_st32_u(c, 0x1401u);
    g_st32_u(c, 0xd1808u);
    return;
}
void f_1893368(Cpu *c) {
    FN_ENTER(0x1893368ull);
L_1893368:;
    g_ld32_u(c, 0xd1808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4000u);
    g_st32_u(c, 0x9cc01u);
    g_st32_u(c, 0xd1808u);
    return;
}
void f_189337c(Cpu *c) {
    FN_ENTER(0x189337cull);
L_189337c:;
    g_addsub_is(c, 0xa83fu);
    if (COND_LS(c)) { goto L_1893394; }
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
L_1893394:;
    c->x[10] = (uint32_t)(0x190u);
    c->x[10] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[1] * (uint64_t)(uint32_t)c->x[10]);
    g_st32_u(c, 0x1d42u);
    c->x[10] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[1] << 2));
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x97d4bu);
    c->x[10] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[1]);
    g_st8_u(c, 0x27115fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] + 0x6u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    g_ld32_u(c, 0xd180bu);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    g_st32_u(c, 0xd180au);
    g_st32_u(c, 0x109u);
    return;
}
void f_18933d4(Cpu *c) {
    FN_ENTER(0x18933d4ull);
L_18933d4:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0xc83fu);
    if (COND_CC(c)) { goto L_18933ec; }
    g_st32_u(c, 0x109u);
    return;
L_18933ec:;
    g_addsub_rs(c, 0x10c5fu);
    if (COND_LS(c)) { goto L_18933fc; }
    g_st32_u(c, 0x109u);
    return;
L_18933fc:;
    c->x[9] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[1] << 2));
    g_st32_u(c, 0x99522u);
    g_st32_u(c, 0x9ad23u);
    c->x[9] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[1]);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x27112au);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x6u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    g_ld32_u(c, 0xd180au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[9]);
    g_st32_u(c, 0xd1809u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_1893430(Cpu *c) {
    FN_ENTER(0x1893430ull);
L_1893430:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x189344cull; f_18d82c0(c);
    g_ld32_u(c, 0x1669u);
    g_st32_u(c, 0x1689u);
    g_ld32_u(c, 0x1a69u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x2c26au);
    c->x[11] = (uint32_t)(0x64u);
    g_st32_u(c, 0x1a89u);
    g_addi64(c, 0x2c289u);
L_189346c:;
    g_mov64(c, 0x14cu);
    g_mov64(c, 0x12du);
    g_mov64(c, 0x16eu);
L_1893478:;
    g_ldst_s(c, 0x1f0198fu);
    g_ldst_s(c, 0x1f009afu);
    g_ldst_s(c, 0x1f4198fu);
    g_ldst_s(c, 0x1f409afu);
    g_ldst_s(c, 0x1f8198fu);
    g_ldst_s(c, 0x1f809afu);
    g_ldst_s(c, 0x1fc198fu);
    g_ldst_s(c, 0x1fc09afu);
    g_addi64(c, 0x55ceu);
    g_ldst_s(c, 0x14598fu);
    g_ldst_s(c, 0x1449afu);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_1893478; }
    c->x[12] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    c->x[13] = (uint64_t)(c->x[19] + c->x[12]);
    c->x[12] = (uint64_t)(c->x[20] + c->x[12]);
    g_ld32_u(c, 0x97daeu);
    g_st32_u(c, 0x97d8eu);
    g_ld32_u(c, 0x995aeu);
    g_st32_u(c, 0x9958eu);
    g_ld32_u(c, 0x9adadu);
    c->x[14] = (uint64_t)(c->x[19] + c->x[8]);
    g_st32_u(c, 0x9ad8du);
    g_ld8_u(c, 0x2711cdu);
    c->x[12] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x190129u);
    g_addi64(c, 0x19014au);
    g_addsub_is(c, 0xcd1fu);
    g_st8_u(c, 0x27118du);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_189346c; }
    g_ld16_u(c, 0x139668u);
    g_st8_u(c, 0x272a88u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x272e88u);
    g_ld32_u(c, 0x9ce68u);
    g_st32_u(c, 0x9ce88u);
    g_ld64_u(c, 0x4ea68u);
    g_st32_u(c, 0x9d288u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x9d688u);
    g_ld64_u(c, 0x4ee68u);
    g_st32_u(c, 0x9da88u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x9de88u);
    g_ld8_u(c, 0x282268u);
    g_addi64(c, 0xa0c280u);
    g_addi64(c, 0xa0c261u);
    g_st8_u(c, 0x282288u);
    c->x[30] = 0x189353cull; f_1886da0(c);
    g_ld64_u(c, 0x63e88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0xc78280u);
    g_addi64(c, 0xc78261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1893554u);
    g_ld32_u(c, 0xa1668u);
    g_st32_u(c, 0xa1688u);
    g_ld64_u(c, 0x50e68u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    g_st16_u(c, 0x143288u);
    g_st16_u(c, 0x143689u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    g_st16_u(c, 0x143a89u);
    g_st16_u(c, 0x143e88u);
    g_ld16_u(c, 0x144268u);
    g_st8_u(c, 0x288288u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x288688u);
    g_ld32_u(c, 0xd1a68u);
    g_st32_u(c, 0xd1a88u);
    g_ld64_u(c, 0x51688u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0xa28280u);
    g_addi64(c, 0xa28261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18935acu);
    g_ld32_u(c, 0xaf268u);
    g_st32_u(c, 0xaf288u);
    g_ld64_u(c, 0x57668u);
    g_st64_u(c, 0x57688u);
    g_ld64_u(c, 0x53688u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0xa68280u);
    g_addi64(c, 0xa68261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18935d4u);
    g_ld32_u(c, 0xb0268u);
    g_st32_u(c, 0xb0288u);
    g_ld64_u(c, 0x57e68u);
    g_st64_u(c, 0x57e88u);
    g_ld64_u(c, 0x55688u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0xaa8280u);
    g_addi64(c, 0xaa8261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18935fcu);
    g_ld32_u(c, 0xb1268u);
    g_st32_u(c, 0xb1288u);
    g_ld64_u(c, 0x58668u);
    g_st64_u(c, 0x58688u);
    g_ld64_u(c, 0x58e88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0xb18280u);
    g_addi64(c, 0xb18261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1893624u);
    g_ld64_u(c, 0x5ae88u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0xb58280u);
    g_addi64(c, 0xb58261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x189363cu);
    g_ld64_u(c, 0x4f288u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x9e0280u);
    g_addi64(c, 0x9e0261u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1893654u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
static __attribute__((noinline, unused)) void f_1893664_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_1893664_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_1893664_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_1893664_c3(Cpu *c);
static __attribute__((noinline)) void f_1893664_disp(Cpu *c);
static __attribute__((noinline)) void f_1893664_disp(Cpu *c) {
    uint64_t pc64 = c->pc;
    if (pc64 < 0x1893664ull || pc64 >= 0x18940f8ull || (pc64 & 3ull)) TAIL_CALL(rt_dispatch(c));
    uint32_t pc = (uint32_t)pc64;
    if (pc < 0x1893d44u) {
        if (pc < 0x18939d4u) {
            TAIL_CALL(f_1893664_c0(c));
        } else {
            TAIL_CALL(f_1893664_c1(c));
        }
    } else {
        if (pc < 0x1894078u) {
            TAIL_CALL(f_1893664_c2(c));
        } else {
            TAIL_CALL(f_1893664_c3(c));
        }
    }
}
static __attribute__((noinline, unused)) void f_1893664_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x1893664u) { switch ((uint32_t)c->pc) { case 0x1893668u: goto L_1893668; case 0x189366cu: goto L_189366c; case 0x1893670u: goto L_1893670; case 0x1893674u: goto L_1893674; case 0x1893678u: goto L_1893678; case 0x189367cu: goto L_189367c; case 0x1893680u: goto L_1893680; case 0x1893684u: goto L_1893684; case 0x1893688u: goto L_1893688; case 0x189368cu: goto L_189368c; case 0x1893690u: goto L_1893690; case 0x1893694u: goto L_1893694; case 0x1893698u: goto L_1893698; case 0x189369cu: goto L_189369c; case 0x18936a0u: goto L_18936a0; case 0x18936a4u: goto L_18936a4; case 0x18936a8u: goto L_18936a8; case 0x18936acu: goto L_18936ac; case 0x18936b0u: goto L_18936b0; case 0x18936b4u: goto L_18936b4; case 0x18936b8u: goto L_18936b8; case 0x18936bcu: goto L_18936bc; case 0x18936c0u: goto L_18936c0; case 0x18936c4u: goto L_18936c4; case 0x18936c8u: goto L_18936c8; case 0x18936ccu: goto L_18936cc; case 0x18936d0u: goto L_18936d0; case 0x18936d4u: goto L_18936d4; case 0x18936d8u: goto L_18936d8; case 0x18936dcu: goto L_18936dc; case 0x18936e0u: goto L_18936e0; case 0x18936e4u: goto L_18936e4; case 0x18936e8u: goto L_18936e8; case 0x18936ecu: goto L_18936ec; case 0x18936f0u: goto L_18936f0; case 0x18936f4u: goto L_18936f4; case 0x18936f8u: goto L_18936f8; case 0x18936fcu: goto L_18936fc; case 0x1893700u: goto L_1893700; case 0x1893704u: goto L_1893704; case 0x1893708u: goto L_1893708; case 0x189370cu: goto L_189370c; case 0x1893710u: goto L_1893710; case 0x1893714u: goto L_1893714; case 0x1893718u: goto L_1893718; case 0x189371cu: goto L_189371c; case 0x1893720u: goto L_1893720; case 0x1893724u: goto L_1893724; case 0x1893728u: goto L_1893728; case 0x189372cu: goto L_189372c; case 0x1893730u: goto L_1893730; case 0x1893734u: goto L_1893734; case 0x1893738u: goto L_1893738; case 0x189373cu: goto L_189373c; case 0x1893740u: goto L_1893740; case 0x1893744u: goto L_1893744; case 0x1893748u: goto L_1893748; case 0x189374cu: goto L_189374c; case 0x1893750u: goto L_1893750; case 0x1893754u: goto L_1893754; case 0x1893758u: goto L_1893758; case 0x189375cu: goto L_189375c; case 0x1893760u: goto L_1893760; case 0x1893764u: goto L_1893764; case 0x1893768u: goto L_1893768; case 0x189376cu: goto L_189376c; case 0x1893770u: goto L_1893770; case 0x1893774u: goto L_1893774; case 0x1893778u: goto L_1893778; case 0x189377cu: goto L_189377c; case 0x1893780u: goto L_1893780; case 0x1893784u: goto L_1893784; case 0x1893788u: goto L_1893788; case 0x189378cu: goto L_189378c; case 0x1893790u: goto L_1893790; case 0x1893794u: goto L_1893794; case 0x1893798u: goto L_1893798; case 0x189379cu: goto L_189379c; case 0x18937a0u: goto L_18937a0; case 0x18937a4u: goto L_18937a4; case 0x18937a8u: goto L_18937a8; case 0x18937acu: goto L_18937ac; case 0x18937b0u: goto L_18937b0; case 0x18937b4u: goto L_18937b4; case 0x18937b8u: goto L_18937b8; case 0x18937bcu: goto L_18937bc; case 0x18937c0u: goto L_18937c0; case 0x18937c4u: goto L_18937c4; case 0x18937c8u: goto L_18937c8; case 0x18937ccu: goto L_18937cc; case 0x18937d0u: goto L_18937d0; case 0x18937d4u: goto L_18937d4; case 0x18937d8u: goto L_18937d8; case 0x18937dcu: goto L_18937dc; case 0x18937e0u: goto L_18937e0; case 0x18937e4u: goto L_18937e4; case 0x18937e8u: goto L_18937e8; case 0x18937ecu: goto L_18937ec; case 0x18937f0u: goto L_18937f0; case 0x18937f4u: goto L_18937f4; case 0x18937f8u: goto L_18937f8; case 0x18937fcu: goto L_18937fc; case 0x1893800u: goto L_1893800; case 0x1893804u: goto L_1893804; case 0x1893808u: goto L_1893808; case 0x189380cu: goto L_189380c; case 0x1893810u: goto L_1893810; case 0x1893814u: goto L_1893814; case 0x1893818u: goto L_1893818; case 0x189381cu: goto L_189381c; case 0x1893820u: goto L_1893820; case 0x1893824u: goto L_1893824; case 0x1893828u: goto L_1893828; case 0x189382cu: goto L_189382c; case 0x1893830u: goto L_1893830; case 0x1893834u: goto L_1893834; case 0x1893838u: goto L_1893838; case 0x189383cu: goto L_189383c; case 0x1893840u: goto L_1893840; case 0x1893844u: goto L_1893844; case 0x1893848u: goto L_1893848; case 0x189384cu: goto L_189384c; case 0x1893850u: goto L_1893850; case 0x1893854u: goto L_1893854; case 0x1893858u: goto L_1893858; case 0x189385cu: goto L_189385c; case 0x1893860u: goto L_1893860; case 0x1893864u: goto L_1893864; case 0x1893868u: goto L_1893868; case 0x189386cu: goto L_189386c; case 0x1893870u: goto L_1893870; case 0x1893874u: goto L_1893874; case 0x1893878u: goto L_1893878; case 0x189387cu: goto L_189387c; case 0x1893880u: goto L_1893880; case 0x1893884u: goto L_1893884; case 0x1893888u: goto L_1893888; case 0x189388cu: goto L_189388c; case 0x1893890u: goto L_1893890; case 0x1893894u: goto L_1893894; case 0x1893898u: goto L_1893898; case 0x189389cu: goto L_189389c; case 0x18938a0u: goto L_18938a0; case 0x18938a4u: goto L_18938a4; case 0x18938a8u: goto L_18938a8; case 0x18938acu: goto L_18938ac; case 0x18938b0u: goto L_18938b0; case 0x18938b4u: goto L_18938b4; case 0x18938b8u: goto L_18938b8; case 0x18938bcu: goto L_18938bc; case 0x18938c0u: goto L_18938c0; case 0x18938c4u: goto L_18938c4; case 0x18938c8u: goto L_18938c8; case 0x18938ccu: goto L_18938cc; case 0x18938d0u: goto L_18938d0; case 0x18938d4u: goto L_18938d4; case 0x18938d8u: goto L_18938d8; case 0x18938dcu: goto L_18938dc; case 0x18938e0u: goto L_18938e0; case 0x18938e4u: goto L_18938e4; case 0x18938e8u: goto L_18938e8; case 0x18938ecu: goto L_18938ec; case 0x18938f0u: goto L_18938f0; case 0x18938f4u: goto L_18938f4; case 0x18938f8u: goto L_18938f8; case 0x18938fcu: goto L_18938fc; case 0x1893900u: goto L_1893900; case 0x1893904u: goto L_1893904; case 0x1893908u: goto L_1893908; case 0x189390cu: goto L_189390c; case 0x1893910u: goto L_1893910; case 0x1893914u: goto L_1893914; case 0x1893918u: goto L_1893918; case 0x189391cu: goto L_189391c; case 0x1893920u: goto L_1893920; case 0x1893924u: goto L_1893924; case 0x1893928u: goto L_1893928; case 0x189392cu: goto L_189392c; case 0x1893930u: goto L_1893930; case 0x1893934u: goto L_1893934; case 0x1893938u: goto L_1893938; case 0x189393cu: goto L_189393c; case 0x1893940u: goto L_1893940; case 0x1893944u: goto L_1893944; case 0x1893948u: goto L_1893948; case 0x189394cu: goto L_189394c; case 0x1893950u: goto L_1893950; case 0x1893954u: goto L_1893954; case 0x1893958u: goto L_1893958; case 0x189395cu: goto L_189395c; case 0x1893960u: goto L_1893960; case 0x1893964u: goto L_1893964; case 0x1893968u: goto L_1893968; case 0x189396cu: goto L_189396c; case 0x1893970u: goto L_1893970; case 0x1893974u: goto L_1893974; case 0x1893978u: goto L_1893978; case 0x189397cu: goto L_189397c; case 0x1893980u: goto L_1893980; case 0x1893984u: goto L_1893984; case 0x1893988u: goto L_1893988; case 0x189398cu: goto L_189398c; case 0x1893990u: goto L_1893990; case 0x1893994u: goto L_1893994; case 0x1893998u: goto L_1893998; case 0x189399cu: goto L_189399c; case 0x18939a0u: goto L_18939a0; case 0x18939a4u: goto L_18939a4; case 0x18939a8u: goto L_18939a8; case 0x18939acu: goto L_18939ac; case 0x18939b0u: goto L_18939b0; case 0x18939b4u: goto L_18939b4; case 0x18939b8u: goto L_18939b8; case 0x18939bcu: goto L_18939bc; case 0x18939c0u: goto L_18939c0; case 0x18939c4u: goto L_18939c4; case 0x18939c8u: goto L_18939c8; case 0x18939ccu: goto L_18939cc; case 0x18939d0u: goto L_18939d0; default: TAIL_CALL(rt_dispatch(c)); } }
L_1893664:;
    g_addi64(c, 0xc07ffu);
L_1893668:;
    g_stp64_d(c, 0x197f7cu);
L_189366c:;
    g_stp64_d(c, 0x1d7f3au);
L_1893670:;
    g_stp64_d(c, 0x217ef8u);
L_1893674:;
    g_stp64_d(c, 0x257eb6u);
L_1893678:;
    g_stp64_d(c, 0x297e74u);
L_189367c:;
    g_stp64_d(c, 0x2d7fddu);
L_1893680:;
    g_addi64(c, 0xb03fdu);
L_1893684:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
L_1893688:;
    g_mov64(c, 0x77u);
L_189368c:;
    g_mov64(c, 0x58u);
L_1893690:;
    g_mov64(c, 0x34u);
L_1893694:;
    g_mov64(c, 0x16u);
L_1893698:;
    g_st64_u(c, 0xbe8u);
L_189369c:;
    if (c->x[20] == 0) { c->pc = 0x1894090u; TAIL_CALL(f_1893664_c3(c)); }
L_18936a0:;
    g_mov64(c, 0x280u);
L_18936a4:;
    c->x[30] = 0x18936a8ull; f_187cf84(c);
L_18936a8:;
    g_ld8_u(c, 0x3462c8u);
L_18936ac:;
    if (((c->x[8] >> 4) & 1) == 0) { goto L_18936bc; }
L_18936b0:;
    g_ld32_u(c, 0x16c1u);
L_18936b4:;
    g_mov64(c, 0x280u);
L_18936b8:;
    c->x[30] = 0x18936bcull; f_187d06c(c);
L_18936bc:;
    g_ld32_u(c, 0x1ac0u);
L_18936c0:;
    c->x[30] = 0x18936c4ull; f_18b27bc(c);
L_18936c4:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18936c8:;
    g_mov64(c, 0x280u);
L_18936cc:;
    c->x[30] = 0x18936d0ull; f_187d084(c);
L_18936d0:;
    g_ld8_u(c, 0x3462c8u);
L_18936d4:;
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1893730; }
L_18936d8:;
    g_ld64_u(c, 0x50ec2u);
L_18936dc:;
    g_ld16_u(c, 0x1436c1u);
L_18936e0:;
    c->x[8] = (uint32_t)(0u | 0xffffu);
L_18936e4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
L_18936e8:;
    g_addsub_rs(c, 0x1203fu);
L_18936ec:;
    if (COND_EQ(c)) { goto L_1893704; }
L_18936f0:;
    g_addsub_rs(c, 0x1213fu);
L_18936f4:;
    if (COND_EQ(c)) { goto L_1893718; }
L_18936f8:;
    g_mov64(c, 0x280u);
L_18936fc:;
    c->x[30] = 0x1893700ull; f_187d0b0(c);
L_1893700:;
    goto L_1893730;
L_1893704:;
    g_addsub_rs(c, 0x1213fu);
L_1893708:;
    if (COND_EQ(c)) { goto L_1893730; }
L_189370c:;
    g_mov64(c, 0x280u);
L_1893710:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
L_1893714:;
    goto L_189372c;
L_1893718:;
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[2], 16) & 0xffffu);
L_189371c:;
    c->x[8] = (uint32_t)(0u | 0xffffu);
L_1893720:;
    g_addsub_rs(c, 0x1203fu);
L_1893724:;
    if (COND_EQ(c)) { goto L_1893730; }
L_1893728:;
    g_mov64(c, 0x280u);
L_189372c:;
    c->x[30] = 0x1893730ull; f_187d09c(c);
L_1893730:;
    g_ld8_u(c, 0x3462c8u);
L_1893734:;
    if (((c->x[8] >> 1) & 1) == 0) { goto L_1893784; }
L_1893738:;
    g_ld16_u(c, 0x143ec1u);
L_189373c:;
    c->x[8] = (uint32_t)(0u | 0xffffu);
L_1893740:;
    g_addsub_rs(c, 0x1203fu);
L_1893744:;
    if (COND_EQ(c)) { goto L_1893764; }
L_1893748:;
    g_ld32_u(c, 0xa1ec2u);
L_189374c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0xffffu);
L_1893750:;
    g_addsub_rs(c, 0x1213fu);
L_1893754:;
    if (COND_EQ(c)) { goto L_189376c; }
L_1893758:;
    g_mov64(c, 0x280u);
L_189375c:;
    c->x[30] = 0x1893760ull; f_187d0e0(c);
L_1893760:;
    goto L_1893784;
L_1893764:;
    g_ld16_u(c, 0x143ac1u);
L_1893768:;
    goto L_1893774;
L_189376c:;
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[2], 16) & 0xffffu);
L_1893770:;
    c->x[8] = (uint32_t)(0u | 0xffffu);
L_1893774:;
    g_addsub_rs(c, 0x1203fu);
L_1893778:;
    if (COND_EQ(c)) { goto L_1893784; }
L_189377c:;
    g_mov64(c, 0x280u);
L_1893780:;
    c->x[30] = 0x1893784ull; f_187d0cc(c);
L_1893784:;
    g_ld32_u(c, 0xd1ac8u);
L_1893788:;
    if (((c->x[8] >> 2) & 1) == 0) { goto L_189379c; }
L_189378c:;
    g_ld8_u(c, 0x2882c1u);
L_1893790:;
    g_mov64(c, 0x280u);
L_1893794:;
    c->x[30] = 0x1893798ull; f_187d1fc(c);
L_1893798:;
    g_ld32_u(c, 0xd1ac8u);
L_189379c:;
    if (((c->x[8] >> 3) & 1) == 0) { goto L_18937b0; }
L_18937a0:;
    g_ld8_u(c, 0x2886c1u);
L_18937a4:;
    g_mov64(c, 0x280u);
L_18937a8:;
    c->x[30] = 0x18937acull; f_187d208(c);
L_18937ac:;
    g_ld32_u(c, 0xd1ac8u);
L_18937b0:;
    if (((c->x[8] >> 12) & 1) == 0) { goto L_18937c4; }
L_18937b4:;
    g_ld8_u(c, 0x272ac1u);
L_18937b8:;
    g_mov64(c, 0x280u);
L_18937bc:;
    c->x[30] = 0x18937c0ull; f_187d21c(c);
L_18937c0:;
    g_ld32_u(c, 0xd1ac8u);
L_18937c4:;
    if (((c->x[8] >> 13) & 1) == 0) { goto L_18937d8; }
L_18937c8:;
    g_ld8_u(c, 0x272ec1u);
L_18937cc:;
    g_mov64(c, 0x280u);
L_18937d0:;
    c->x[30] = 0x18937d4ull; f_187d228(c);
L_18937d4:;
    g_ld32_u(c, 0xd1ac8u);
L_18937d8:;
    if (((c->x[8] >> 22) & 1) == 0) { goto L_18937e4; }
L_18937dc:;
    g_ld32_u(c, 0xa16c8u);
L_18937e0:;
    g_st32_u(c, 0xa688u);
L_18937e4:;
    g_ld32_u(c, 0x9cec0u);
L_18937e8:;
    g_addsub_is(c, 0x481fu);
L_18937ec:;
    if (COND_NE(c)) { c->pc = 0x1893ae0u; TAIL_CALL(f_1893664_c1(c)); }
L_18937f0:;
    g_mov64(c, 0x2f3u);
L_18937f4:;
    g_ldst_s(c, 0x18de61u);
L_18937f8:;
    g_addi64(c, 0x8660u);
L_18937fc:;
    c->x[30] = 0x1893800ull; f_1860aec(c);
L_1893800:;
    g_stp64_d(c, 0x14fffu);
L_1893804:;
    g_ldst_s(c, 0x1f80e73u);
L_1893808:;
    g_ld32_u(c, 0xd1ac8u);
L_189380c:;
    if (((c->x[8] >> 15) & 1) == 0) { goto L_1893878; }
L_1893810:;
    c->x[8] = (uint64_t)(0x25fc000ull);
L_1893814:;
    g_ld32_u(c, 0x9d2d9u);
L_1893818:;
    g_ld64_u(c, 0x65d08u);
L_189381c:;
    g_ld64_u(c, 0x101u);
L_1893820:;
    g_addi64(c, 0x183e0u);
L_1893824:;
    g_addi64(c, 0x183f3u);
L_1893828:;
    c->x[30] = 0x189382cull; f_18416c0(c);
L_189382c:;
    g_addi64(c, 0x403e0u);
L_1893830:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_1893834:;
    c->x[30] = 0x1893838ull; f_1844270(c);
L_1893838:;
    c->x[2] = (uint64_t)(0x1d2e000ull);
L_189383c:;
    g_addi64(c, 0x102e0u);
L_1893840:;
    g_addi64(c, 0x183e1u);
L_1893844:;
    g_addi64(c, 0x529042u);
L_1893848:;
    g_addi64(c, 0x303e3u);
L_189384c:;
    g_st64_u(c, 0x1bf3u);
L_1893850:;
    g_addi64(c, 0x583e4u);
L_1893854:;
    c->x[30] = 0x1893858ull; f_1861bac(c);
L_1893858:;
    g_addi64(c, 0x30000u);
L_189385c:;
    g_addi64(c, 0x403e1u);
L_1893860:;
    c->x[30] = 0x1893864ull; f_184404c(c);
L_1893864:;
    g_addi64(c, 0x403e0u);
L_1893868:;
    c->x[30] = 0x189386cull; f_1844218(c);
L_189386c:;
    g_addi64(c, 0x183e0u);
L_1893870:;
    c->x[30] = 0x1893874ull; f_18418cc(c);
L_1893874:;
    g_ld32_u(c, 0xd1ac8u);
L_1893878:;
    if (((c->x[8] >> 16) & 1) == 0) { goto L_18938e4; }
L_189387c:;
    c->x[8] = (uint64_t)(0x25fc000ull);
L_1893880:;
    g_ld32_u(c, 0x9d6d9u);
L_1893884:;
    g_ld64_u(c, 0x66108u);
L_1893888:;
    g_ld64_u(c, 0x101u);
L_189388c:;
    g_addi64(c, 0x183e0u);
L_1893890:;
    g_addi64(c, 0x183f3u);
L_1893894:;
    c->x[30] = 0x1893898ull; f_18416c0(c);
L_1893898:;
    g_addi64(c, 0x403e0u);
L_189389c:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_18938a0:;
    c->x[30] = 0x18938a4ull; f_1844270(c);
L_18938a4:;
    c->x[2] = (uint64_t)(0x1d2e000ull);
L_18938a8:;
    g_addi64(c, 0x102e0u);
L_18938ac:;
    g_addi64(c, 0x183e1u);
L_18938b0:;
    g_addi64(c, 0x529042u);
L_18938b4:;
    g_addi64(c, 0x303e3u);
L_18938b8:;
    g_st64_u(c, 0x1bf3u);
L_18938bc:;
    g_addi64(c, 0x583e4u);
L_18938c0:;
    c->x[30] = 0x18938c4ull; f_1861bac(c);
L_18938c4:;
    g_addi64(c, 0x30000u);
L_18938c8:;
    g_addi64(c, 0x403e1u);
L_18938cc:;
    c->x[30] = 0x18938d0ull; f_184404c(c);
L_18938d0:;
    g_addi64(c, 0x403e0u);
L_18938d4:;
    c->x[30] = 0x18938d8ull; f_1844218(c);
L_18938d8:;
    g_addi64(c, 0x183e0u);
L_18938dc:;
    c->x[30] = 0x18938e0ull; f_18418cc(c);
L_18938e0:;
    g_ld32_u(c, 0xd1ac8u);
L_18938e4:;
    if (((c->x[8] >> 17) & 1) == 0) { goto L_1893950; }
L_18938e8:;
    c->x[8] = (uint64_t)(0x25fc000ull);
L_18938ec:;
    g_ld32_u(c, 0x9dad9u);
L_18938f0:;
    g_ld64_u(c, 0x66508u);
L_18938f4:;
    g_ld64_u(c, 0x101u);
L_18938f8:;
    g_addi64(c, 0x183e0u);
L_18938fc:;
    g_addi64(c, 0x183f3u);
L_1893900:;
    c->x[30] = 0x1893904ull; f_18416c0(c);
L_1893904:;
    g_addi64(c, 0x403e0u);
L_1893908:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_189390c:;
    c->x[30] = 0x1893910ull; f_1844270(c);
L_1893910:;
    c->x[2] = (uint64_t)(0x1d2e000ull);
L_1893914:;
    g_addi64(c, 0x102e0u);
L_1893918:;
    g_addi64(c, 0x183e1u);
L_189391c:;
    g_addi64(c, 0x529042u);
L_1893920:;
    g_addi64(c, 0x303e3u);
L_1893924:;
    g_st64_u(c, 0x1bf3u);
L_1893928:;
    g_addi64(c, 0x583e4u);
L_189392c:;
    c->x[30] = 0x1893930ull; f_1861bac(c);
L_1893930:;
    g_addi64(c, 0x30000u);
L_1893934:;
    g_addi64(c, 0x403e1u);
L_1893938:;
    c->x[30] = 0x189393cull; f_184404c(c);
L_189393c:;
    g_addi64(c, 0x403e0u);
L_1893940:;
    c->x[30] = 0x1893944ull; f_1844218(c);
L_1893944:;
    g_addi64(c, 0x183e0u);
L_1893948:;
    c->x[30] = 0x189394cull; f_18418cc(c);
L_189394c:;
    g_ld32_u(c, 0xd1ac8u);
L_1893950:;
    if (((c->x[8] >> 18) & 1) == 0) { goto L_18939bc; }
L_1893954:;
    c->x[8] = (uint64_t)(0x25fc000ull);
L_1893958:;
    g_ld32_u(c, 0x9ded9u);
L_189395c:;
    g_ld64_u(c, 0x66908u);
L_1893960:;
    g_ld64_u(c, 0x101u);
L_1893964:;
    g_addi64(c, 0x183e0u);
L_1893968:;
    g_addi64(c, 0x183f3u);
L_189396c:;
    c->x[30] = 0x1893970ull; f_18416c0(c);
L_1893970:;
    g_addi64(c, 0x403e0u);
L_1893974:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_1893978:;
    c->x[30] = 0x189397cull; f_1844270(c);
L_189397c:;
    c->x[2] = (uint64_t)(0x1d2e000ull);
L_1893980:;
    g_addi64(c, 0x102e0u);
L_1893984:;
    g_addi64(c, 0x183e1u);
L_1893988:;
    g_addi64(c, 0x529042u);
L_189398c:;
    g_addi64(c, 0x303e3u);
L_1893990:;
    g_st64_u(c, 0x1bf3u);
L_1893994:;
    g_addi64(c, 0x583e4u);
L_1893998:;
    c->x[30] = 0x189399cull; f_1861bac(c);
L_189399c:;
    g_addi64(c, 0x30000u);
L_18939a0:;
    g_addi64(c, 0x403e1u);
L_18939a4:;
    c->x[30] = 0x18939a8ull; f_184404c(c);
L_18939a8:;
    g_addi64(c, 0x403e0u);
L_18939ac:;
    c->x[30] = 0x18939b0ull; f_1844218(c);
L_18939b0:;
    g_addi64(c, 0x183e0u);
L_18939b4:;
    c->x[30] = 0x18939b8ull; f_18418cc(c);
L_18939b8:;
    g_ld32_u(c, 0xd1ac8u);
L_18939bc:;
    if (((c->x[8] >> 20) & 1) == 0) { c->pc = 0x1893a28u; TAIL_CALL(f_1893664_c1(c)); }
L_18939c0:;
    c->x[8] = (uint64_t)(0x25fc000ull);
L_18939c4:;
    g_ld8_u(c, 0x2822d9u);
L_18939c8:;
    g_ld64_u(c, 0x66d08u);
L_18939cc:;
    g_ld64_u(c, 0x101u);
L_18939d0:;
    g_addi64(c, 0x183e0u);
    c->pc = 0x18939d4u; TAIL_CALL(f_1893664_c1(c));
}
static __attribute__((noinline, unused)) void f_1893664_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x18939d4u) { switch ((uint32_t)c->pc) { case 0x18939d8u: goto L_18939d8; case 0x18939dcu: goto L_18939dc; case 0x18939e0u: goto L_18939e0; case 0x18939e4u: goto L_18939e4; case 0x18939e8u: goto L_18939e8; case 0x18939ecu: goto L_18939ec; case 0x18939f0u: goto L_18939f0; case 0x18939f4u: goto L_18939f4; case 0x18939f8u: goto L_18939f8; case 0x18939fcu: goto L_18939fc; case 0x1893a00u: goto L_1893a00; case 0x1893a04u: goto L_1893a04; case 0x1893a08u: goto L_1893a08; case 0x1893a0cu: goto L_1893a0c; case 0x1893a10u: goto L_1893a10; case 0x1893a14u: goto L_1893a14; case 0x1893a18u: goto L_1893a18; case 0x1893a1cu: goto L_1893a1c; case 0x1893a20u: goto L_1893a20; case 0x1893a24u: goto L_1893a24; case 0x1893a28u: goto L_1893a28; case 0x1893a2cu: goto L_1893a2c; case 0x1893a30u: goto L_1893a30; case 0x1893a34u: goto L_1893a34; case 0x1893a38u: goto L_1893a38; case 0x1893a3cu: goto L_1893a3c; case 0x1893a40u: goto L_1893a40; case 0x1893a44u: goto L_1893a44; case 0x1893a48u: goto L_1893a48; case 0x1893a4cu: goto L_1893a4c; case 0x1893a50u: goto L_1893a50; case 0x1893a54u: goto L_1893a54; case 0x1893a58u: goto L_1893a58; case 0x1893a5cu: goto L_1893a5c; case 0x1893a60u: goto L_1893a60; case 0x1893a64u: goto L_1893a64; case 0x1893a68u: goto L_1893a68; case 0x1893a6cu: goto L_1893a6c; case 0x1893a70u: goto L_1893a70; case 0x1893a74u: goto L_1893a74; case 0x1893a78u: goto L_1893a78; case 0x1893a7cu: goto L_1893a7c; case 0x1893a80u: goto L_1893a80; case 0x1893a84u: goto L_1893a84; case 0x1893a88u: goto L_1893a88; case 0x1893a8cu: goto L_1893a8c; case 0x1893a90u: goto L_1893a90; case 0x1893a94u: goto L_1893a94; case 0x1893a98u: goto L_1893a98; case 0x1893a9cu: goto L_1893a9c; case 0x1893aa0u: goto L_1893aa0; case 0x1893aa4u: goto L_1893aa4; case 0x1893aa8u: goto L_1893aa8; case 0x1893aacu: goto L_1893aac; case 0x1893ab0u: goto L_1893ab0; case 0x1893ab4u: goto L_1893ab4; case 0x1893ab8u: goto L_1893ab8; case 0x1893abcu: goto L_1893abc; case 0x1893ac0u: goto L_1893ac0; case 0x1893ac4u: goto L_1893ac4; case 0x1893ac8u: goto L_1893ac8; case 0x1893accu: goto L_1893acc; case 0x1893ad0u: goto L_1893ad0; case 0x1893ad4u: goto L_1893ad4; case 0x1893ad8u: goto L_1893ad8; case 0x1893adcu: goto L_1893adc; case 0x1893ae0u: goto L_1893ae0; case 0x1893ae4u: goto L_1893ae4; case 0x1893ae8u: goto L_1893ae8; case 0x1893aecu: goto L_1893aec; case 0x1893af0u: goto L_1893af0; case 0x1893af4u: goto L_1893af4; case 0x1893af8u: goto L_1893af8; case 0x1893afcu: goto L_1893afc; case 0x1893b00u: goto L_1893b00; case 0x1893b04u: goto L_1893b04; case 0x1893b08u: goto L_1893b08; case 0x1893b0cu: goto L_1893b0c; case 0x1893b10u: goto L_1893b10; case 0x1893b14u: goto L_1893b14; case 0x1893b18u: goto L_1893b18; case 0x1893b1cu: goto L_1893b1c; case 0x1893b20u: goto L_1893b20; case 0x1893b24u: goto L_1893b24; case 0x1893b28u: goto L_1893b28; case 0x1893b2cu: goto L_1893b2c; case 0x1893b30u: goto L_1893b30; case 0x1893b34u: goto L_1893b34; case 0x1893b38u: goto L_1893b38; case 0x1893b3cu: goto L_1893b3c; case 0x1893b40u: goto L_1893b40; case 0x1893b44u: goto L_1893b44; case 0x1893b48u: goto L_1893b48; case 0x1893b4cu: goto L_1893b4c; case 0x1893b50u: goto L_1893b50; case 0x1893b54u: goto L_1893b54; case 0x1893b58u: goto L_1893b58; case 0x1893b5cu: goto L_1893b5c; case 0x1893b60u: goto L_1893b60; case 0x1893b64u: goto L_1893b64; case 0x1893b68u: goto L_1893b68; case 0x1893b6cu: goto L_1893b6c; case 0x1893b70u: goto L_1893b70; case 0x1893b74u: goto L_1893b74; case 0x1893b78u: goto L_1893b78; case 0x1893b7cu: goto L_1893b7c; case 0x1893b80u: goto L_1893b80; case 0x1893b84u: goto L_1893b84; case 0x1893b88u: goto L_1893b88; case 0x1893b8cu: goto L_1893b8c; case 0x1893b90u: goto L_1893b90; case 0x1893b94u: goto L_1893b94; case 0x1893b98u: goto L_1893b98; case 0x1893b9cu: goto L_1893b9c; case 0x1893ba0u: goto L_1893ba0; case 0x1893ba4u: goto L_1893ba4; case 0x1893ba8u: goto L_1893ba8; case 0x1893bacu: goto L_1893bac; case 0x1893bb0u: goto L_1893bb0; case 0x1893bb4u: goto L_1893bb4; case 0x1893bb8u: goto L_1893bb8; case 0x1893bbcu: goto L_1893bbc; case 0x1893bc0u: goto L_1893bc0; case 0x1893bc4u: goto L_1893bc4; case 0x1893bc8u: goto L_1893bc8; case 0x1893bccu: goto L_1893bcc; case 0x1893bd0u: goto L_1893bd0; case 0x1893bd4u: goto L_1893bd4; case 0x1893bd8u: goto L_1893bd8; case 0x1893bdcu: goto L_1893bdc; case 0x1893be0u: goto L_1893be0; case 0x1893be4u: goto L_1893be4; case 0x1893be8u: goto L_1893be8; case 0x1893becu: goto L_1893bec; case 0x1893bf0u: goto L_1893bf0; case 0x1893bf4u: goto L_1893bf4; case 0x1893bf8u: goto L_1893bf8; case 0x1893bfcu: goto L_1893bfc; case 0x1893c00u: goto L_1893c00; case 0x1893c04u: goto L_1893c04; case 0x1893c08u: goto L_1893c08; case 0x1893c0cu: goto L_1893c0c; case 0x1893c10u: goto L_1893c10; case 0x1893c14u: goto L_1893c14; case 0x1893c18u: goto L_1893c18; case 0x1893c1cu: goto L_1893c1c; case 0x1893c20u: goto L_1893c20; case 0x1893c24u: goto L_1893c24; case 0x1893c28u: goto L_1893c28; case 0x1893c2cu: goto L_1893c2c; case 0x1893c30u: goto L_1893c30; case 0x1893c34u: goto L_1893c34; case 0x1893c38u: goto L_1893c38; case 0x1893c3cu: goto L_1893c3c; case 0x1893c40u: goto L_1893c40; case 0x1893c44u: goto L_1893c44; case 0x1893c48u: goto L_1893c48; case 0x1893c4cu: goto L_1893c4c; case 0x1893c50u: goto L_1893c50; case 0x1893c54u: goto L_1893c54; case 0x1893c58u: goto L_1893c58; case 0x1893c5cu: goto L_1893c5c; case 0x1893c60u: goto L_1893c60; case 0x1893c64u: goto L_1893c64; case 0x1893c68u: goto L_1893c68; case 0x1893c6cu: goto L_1893c6c; case 0x1893c70u: goto L_1893c70; case 0x1893c74u: goto L_1893c74; case 0x1893c78u: goto L_1893c78; case 0x1893c7cu: goto L_1893c7c; case 0x1893c80u: goto L_1893c80; case 0x1893c84u: goto L_1893c84; case 0x1893c88u: goto L_1893c88; case 0x1893c8cu: goto L_1893c8c; case 0x1893c90u: goto L_1893c90; case 0x1893c94u: goto L_1893c94; case 0x1893c98u: goto L_1893c98; case 0x1893c9cu: goto L_1893c9c; case 0x1893ca0u: goto L_1893ca0; case 0x1893ca4u: goto L_1893ca4; case 0x1893ca8u: goto L_1893ca8; case 0x1893cacu: goto L_1893cac; case 0x1893cb0u: goto L_1893cb0; case 0x1893cb4u: goto L_1893cb4; case 0x1893cb8u: goto L_1893cb8; case 0x1893cbcu: goto L_1893cbc; case 0x1893cc0u: goto L_1893cc0; case 0x1893cc4u: goto L_1893cc4; case 0x1893cc8u: goto L_1893cc8; case 0x1893cccu: goto L_1893ccc; case 0x1893cd0u: goto L_1893cd0; case 0x1893cd4u: goto L_1893cd4; case 0x1893cd8u: goto L_1893cd8; case 0x1893cdcu: goto L_1893cdc; case 0x1893ce0u: goto L_1893ce0; case 0x1893ce4u: goto L_1893ce4; case 0x1893ce8u: goto L_1893ce8; case 0x1893cecu: goto L_1893cec; case 0x1893cf0u: goto L_1893cf0; case 0x1893cf4u: goto L_1893cf4; case 0x1893cf8u: goto L_1893cf8; case 0x1893cfcu: goto L_1893cfc; case 0x1893d00u: goto L_1893d00; case 0x1893d04u: goto L_1893d04; case 0x1893d08u: goto L_1893d08; case 0x1893d0cu: goto L_1893d0c; case 0x1893d10u: goto L_1893d10; case 0x1893d14u: goto L_1893d14; case 0x1893d18u: goto L_1893d18; case 0x1893d1cu: goto L_1893d1c; case 0x1893d20u: goto L_1893d20; case 0x1893d24u: goto L_1893d24; case 0x1893d28u: goto L_1893d28; case 0x1893d2cu: goto L_1893d2c; case 0x1893d30u: goto L_1893d30; case 0x1893d34u: goto L_1893d34; case 0x1893d38u: goto L_1893d38; case 0x1893d3cu: goto L_1893d3c; case 0x1893d40u: goto L_1893d40; default: TAIL_CALL(rt_dispatch(c)); } }
L_18939d4:;
    g_addi64(c, 0x183f3u);
L_18939d8:;
    c->x[30] = 0x18939dcull; f_18416c0(c);
L_18939dc:;
    g_addi64(c, 0x403e0u);
L_18939e0:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_18939e4:;
    c->x[30] = 0x18939e8ull; f_1844294(c);
L_18939e8:;
    c->x[2] = (uint64_t)(0x1d2e000ull);
L_18939ec:;
    g_addi64(c, 0x102e0u);
L_18939f0:;
    g_addi64(c, 0x183e1u);
L_18939f4:;
    g_addi64(c, 0x529042u);
L_18939f8:;
    g_addi64(c, 0x303e3u);
L_18939fc:;
    g_st64_u(c, 0x1bf3u);
L_1893a00:;
    g_addi64(c, 0x583e4u);
L_1893a04:;
    c->x[30] = 0x1893a08ull; f_1861bac(c);
L_1893a08:;
    g_addi64(c, 0x30000u);
L_1893a0c:;
    g_addi64(c, 0x403e1u);
L_1893a10:;
    c->x[30] = 0x1893a14ull; f_184404c(c);
L_1893a14:;
    g_addi64(c, 0x403e0u);
L_1893a18:;
    c->x[30] = 0x1893a1cull; f_1844218(c);
L_1893a1c:;
    g_addi64(c, 0x183e0u);
L_1893a20:;
    c->x[30] = 0x1893a24ull; f_18418cc(c);
L_1893a24:;
    g_ld32_u(c, 0xd1ac8u);
L_1893a28:;
    if (((c->x[8] >> 21) & 1) == 0) { goto L_1893ab0; }
L_1893a2c:;
    g_addi64(c, 0xa0c2c0u);
L_1893a30:;
    g_mov64(c, 0x301u);
L_1893a34:;
    c->x[30] = 0x1893a38ull; f_1889700(c);
L_1893a38:;
    g_addi64(c, 0x303e8u);
L_1893a3c:;
    g_mov64(c, 0x300u);
L_1893a40:;
    c->x[30] = 0x1893a44ull; f_1944314(c);
L_1893a44:;
    c->x[8] = (uint64_t)(0x25fc000ull);
L_1893a48:;
    g_ld64_u(c, 0x67108u);
L_1893a4c:;
    g_ld64_u(c, 0x101u);
L_1893a50:;
    g_addi64(c, 0x183e0u);
L_1893a54:;
    g_addi64(c, 0x183f3u);
L_1893a58:;
    c->x[30] = 0x1893a5cull; f_18416c0(c);
L_1893a5c:;
    g_addi64(c, 0x403e0u);
L_1893a60:;
    g_addi64(c, 0x303e1u);
L_1893a64:;
    c->x[30] = 0x1893a68ull; f_18442a8(c);
L_1893a68:;
    c->x[2] = (uint64_t)(0x1d2e000ull);
L_1893a6c:;
    g_addi64(c, 0x102e0u);
L_1893a70:;
    g_addi64(c, 0x183e1u);
L_1893a74:;
    g_addi64(c, 0x529042u);
L_1893a78:;
    g_addi64(c, 0x583e3u);
L_1893a7c:;
    g_st64_u(c, 0x2ff3u);
L_1893a80:;
    g_addi64(c, 0x503e4u);
L_1893a84:;
    c->x[30] = 0x1893a88ull; f_1861bac(c);
L_1893a88:;
    g_addi64(c, 0x30000u);
L_1893a8c:;
    g_addi64(c, 0x403e1u);
L_1893a90:;
    c->x[30] = 0x1893a94ull; f_184404c(c);
L_1893a94:;
    g_addi64(c, 0x403e0u);
L_1893a98:;
    c->x[30] = 0x1893a9cull; f_1844218(c);
L_1893a9c:;
    g_addi64(c, 0x183e0u);
L_1893aa0:;
    c->x[30] = 0x1893aa4ull; f_18418cc(c);
L_1893aa4:;
    g_addi64(c, 0x303e0u);
L_1893aa8:;
    c->x[30] = 0x1893aacull; f_18418cc(c);
L_1893aac:;
    g_ld32_u(c, 0xd1ac8u);
L_1893ab0:;
    if (((c->x[8] >> 19) & 1) == 0) { goto L_1893b1c; }
L_1893ab4:;
    g_addi64(c, 0x9e02d8u);
L_1893ab8:;
    g_mov64(c, 0x300u);
L_1893abc:;
    c->x[30] = 0x1893ac0ull; f_1885428(c);
L_1893ac0:;
    g_addsub_is(c, 0x481fu);
L_1893ac4:;
    if (COND_NE(c)) { goto L_1893af4; }
L_1893ac8:;
    g_mov64(c, 0x300u);
L_1893acc:;
    c->x[30] = 0x1893ad0ull; f_1885194(c);
L_1893ad0:;
    g_mov64(c, 0x1u);
L_1893ad4:;
    g_addi64(c, 0x183e0u);
L_1893ad8:;
    c->x[30] = 0x1893adcull; f_18417bc(c);
L_1893adc:;
    goto L_1893b08;
L_1893ae0:;
    c->x[30] = 0x1893ae4ull; f_18b5a90(c);
L_1893ae4:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1893ae8:;
    g_mov64(c, 0x280u);
L_1893aec:;
    c->x[30] = 0x1893af0ull; f_187d234(c);
L_1893af0:;
    c->pc = 0x1893d60u; TAIL_CALL(f_1893664_c2(c));
L_1893af4:;
    g_mov64(c, 0x300u);
L_1893af8:;
    c->x[30] = 0x1893afcull; f_1885194(c);
L_1893afc:;
    g_mov64(c, 0x1u);
L_1893b00:;
    g_addi64(c, 0x183e0u);
L_1893b04:;
    c->x[30] = 0x1893b08ull; f_18416c0(c);
L_1893b08:;
    g_addi64(c, 0x183e1u);
L_1893b0c:;
    g_mov64(c, 0x2e0u);
L_1893b10:;
    c->x[30] = 0x1893b14ull; f_187ba08(c);
L_1893b14:;
    g_addi64(c, 0x183e0u);
L_1893b18:;
    c->x[30] = 0x1893b1cull; f_18418cc(c);
L_1893b1c:;
    c->x[25] = (uint64_t)(0x1d2e000ull);
L_1893b20:;
    g_st64_u(c, 0x7f7u);
L_1893b24:;
    g_addi64(c, 0x102f8u);
L_1893b28:;
    c->x[27] = (uint32_t)(0x19u);
L_1893b2c:;
    c->x[28] = (uint32_t)(0xaf0u);
L_1893b30:;
    c->x[19] = (uint32_t)(0xa28u);
L_1893b34:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_1893b38:;
    g_addi64(c, 0x4dc339u);
L_1893b3c:;
    g_ld32_u(c, 0xd1ac8u);
L_1893b40:;
    c->x[9] = (uint32_t)((uint32_t)c->x[23] << ((uint32_t)c->x[27] & 31));
L_1893b44:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
L_1893b48:;
    if ((uint32_t)c->x[8] == 0) { goto L_1893ca4; }
L_1893b4c:;
    c->x[26] = (uint64_t)(c->x[22] + c->x[19]);
L_1893b50:;
    g_mov64(c, 0x340u);
L_1893b54:;
    c->x[30] = 0x1893b58ull; f_1885338(c);
L_1893b58:;
    if ((uint32_t)c->x[0] == 0) { goto L_1893ca4; }
L_1893b5c:;
    g_ldst_x(c, 0x1b72c8u);
L_1893b60:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_1893b64:;
    g_addsub_is(c, 0xa91fu);
L_1893b68:;
    if (COND_HI(c)) { goto L_1893ca4; }
L_1893b6c:;
    g_ldst_x(c, 0x5d2328u);
L_1893b70:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
L_1893b74:;
    c->pc = c->x[8]; TAIL_CALL(f_1893664_disp(c));
L_1893b78:;
    g_mov64(c, 0x340u);
L_1893b7c:;
    c->x[30] = 0x1893b80ull; f_1885194(c);
L_1893b80:;
    g_mov64(c, 0x1u);
L_1893b84:;
    g_addi64(c, 0x183e0u);
L_1893b88:;
    c->x[30] = 0x1893b8cull; f_18416c0(c);
L_1893b8c:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[28]);
L_1893b90:;
    g_ldst_s(c, 0x1f81d01u);
L_1893b94:;
    g_addi64(c, 0x403e0u);
L_1893b98:;
    c->x[30] = 0x1893b9cull; f_184424c(c);
L_1893b9c:;
    goto L_1893c64;
L_1893ba0:;
    g_mov64(c, 0x340u);
L_1893ba4:;
    c->x[30] = 0x1893ba8ull; f_1885194(c);
L_1893ba8:;
    g_mov64(c, 0x1u);
L_1893bac:;
    g_addi64(c, 0x183e0u);
L_1893bb0:;
    c->x[30] = 0x1893bb4ull; f_18416c0(c);
L_1893bb4:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[28]);
L_1893bb8:;
    g_ldst_s(c, 0x1f81d01u);
L_1893bbc:;
    g_addi64(c, 0x403e0u);
L_1893bc0:;
    c->x[30] = 0x1893bc4ull; f_184423c(c);
L_1893bc4:;
    goto L_1893c64;
L_1893bc8:;
    g_mov64(c, 0x340u);
L_1893bcc:;
    c->x[30] = 0x1893bd0ull; f_1885194(c);
L_1893bd0:;
    g_mov64(c, 0x1u);
L_1893bd4:;
    g_addi64(c, 0x183e0u);
L_1893bd8:;
    c->x[30] = 0x1893bdcull; f_18416c0(c);
L_1893bdc:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[28]);
L_1893be0:;
    g_ldst_s(c, 0x1f81901u);
L_1893be4:;
    g_addi64(c, 0x403e0u);
L_1893be8:;
    c->x[30] = 0x1893becull; f_1844270(c);
L_1893bec:;
    goto L_1893c64;
L_1893bf0:;
    g_mov64(c, 0x340u);
L_1893bf4:;
    c->x[30] = 0x1893bf8ull; f_1885194(c);
L_1893bf8:;
    g_mov64(c, 0x1u);
L_1893bfc:;
    g_addi64(c, 0x183e0u);
L_1893c00:;
    c->x[30] = 0x1893c04ull; f_18416c0(c);
L_1893c04:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[28]);
L_1893c08:;
    g_ldst_s(c, 0x1f81901u);
L_1893c0c:;
    g_addi64(c, 0x403e0u);
L_1893c10:;
    c->x[30] = 0x1893c14ull; f_184425c(c);
L_1893c14:;
    goto L_1893c64;
L_1893c18:;
    g_mov64(c, 0x340u);
L_1893c1c:;
    c->x[30] = 0x1893c20ull; f_1885194(c);
L_1893c20:;
    g_mov64(c, 0x1u);
L_1893c24:;
    g_addi64(c, 0x183e0u);
L_1893c28:;
    c->x[30] = 0x1893c2cull; f_18416c0(c);
L_1893c2c:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[28]);
L_1893c30:;
    g_ldst_s(c, 0x1f81101u);
L_1893c34:;
    g_addi64(c, 0x403e0u);
L_1893c38:;
    c->x[30] = 0x1893c3cull; f_1844294(c);
L_1893c3c:;
    goto L_1893c64;
L_1893c40:;
    g_mov64(c, 0x340u);
L_1893c44:;
    c->x[30] = 0x1893c48ull; f_1885194(c);
L_1893c48:;
    g_mov64(c, 0x1u);
L_1893c4c:;
    g_addi64(c, 0x183e0u);
L_1893c50:;
    c->x[30] = 0x1893c54ull; f_18416c0(c);
L_1893c54:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[28]);
L_1893c58:;
    v_ld_s(c, 0xfc0d00u);
L_1893c5c:;
    g_addi64(c, 0x403e0u);
L_1893c60:;
    c->x[30] = 0x1893c64ull; f_1844284(c);
L_1893c64:;
    c->x[2] = (uint64_t)(0x1d2e000ull);
L_1893c68:;
    g_addi64(c, 0x183e8u);
L_1893c6c:;
    g_addi64(c, 0x183e1u);
L_1893c70:;
    g_addi64(c, 0x303e3u);
L_1893c74:;
    g_addi64(c, 0x583e4u);
L_1893c78:;
    g_st64_u(c, 0x1be8u);
L_1893c7c:;
    g_mov64(c, 0x300u);
L_1893c80:;
    g_addi64(c, 0x529042u);
L_1893c84:;
    c->x[30] = 0x1893c88ull; f_1861bac(c);
L_1893c88:;
    g_addi64(c, 0x30000u);
L_1893c8c:;
    g_addi64(c, 0x403e1u);
L_1893c90:;
    c->x[30] = 0x1893c94ull; f_184404c(c);
L_1893c94:;
    g_addi64(c, 0x403e0u);
L_1893c98:;
    c->x[30] = 0x1893c9cull; f_1844218(c);
L_1893c9c:;
    g_addi64(c, 0x183e0u);
L_1893ca0:;
    c->x[30] = 0x1893ca4ull; f_18418cc(c);
L_1893ca4:;
    g_addi64(c, 0x1039cu);
L_1893ca8:;
    g_addi64(c, 0x40273u);
L_1893cac:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
L_1893cb0:;
    g_addsub_is(c, 0x15d0e7fu);
L_1893cb4:;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1893b3c; }
L_1893cb8:;
    g_ld8_u(c, 0x346ec8u);
L_1893cbc:;
    if (((c->x[8] >> 0) & 1) == 0) { c->pc = 0x1893d48u; TAIL_CALL(f_1893664_c2(c)); }
L_1893cc0:;
    g_addi64(c, 0xb182dau);
L_1893cc4:;
    g_mov64(c, 0x340u);
L_1893cc8:;
    c->x[30] = 0x1893cccull; f_1885338(c);
L_1893ccc:;
    if ((uint32_t)c->x[0] == 0) { c->pc = 0x1893d48u; TAIL_CALL(f_1893664_c2(c)); }
L_1893cd0:;
    g_addi64(c, 0xb582d9u);
L_1893cd4:;
    g_mov64(c, 0x320u);
L_1893cd8:;
    c->x[30] = 0x1893cdcull; f_1885338(c);
L_1893cdc:;
    if ((uint32_t)c->x[0] == 0) { c->pc = 0x1893d48u; TAIL_CALL(f_1893664_c2(c)); }
L_1893ce0:;
    g_mov64(c, 0x340u);
L_1893ce4:;
    c->x[30] = 0x1893ce8ull; f_1885194(c);
L_1893ce8:;
    g_mov64(c, 0x1u);
L_1893cec:;
    g_addi64(c, 0x183e0u);
L_1893cf0:;
    g_addi64(c, 0x183f3u);
L_1893cf4:;
    c->x[30] = 0x1893cf8ull; f_18416c0(c);
L_1893cf8:;
    g_mov64(c, 0x320u);
L_1893cfc:;
    c->x[30] = 0x1893d00ull; f_1885194(c);
L_1893d00:;
    g_mov64(c, 0x1u);
L_1893d04:;
    g_addi64(c, 0x403e0u);
L_1893d08:;
    c->x[30] = 0x1893d0cull; f_184439c(c);
L_1893d0c:;
    c->x[2] = (uint64_t)(0x1d2e000ull);
L_1893d10:;
    g_addi64(c, 0x529042u);
L_1893d14:;
    g_addi64(c, 0x183e1u);
L_1893d18:;
    g_addi64(c, 0x303e3u);
L_1893d1c:;
    g_addi64(c, 0x583e4u);
L_1893d20:;
    g_st64_u(c, 0x1bf3u);
L_1893d24:;
    g_mov64(c, 0x300u);
L_1893d28:;
    c->x[30] = 0x1893d2cull; f_1861bac(c);
L_1893d2c:;
    g_addi64(c, 0x30000u);
L_1893d30:;
    g_addi64(c, 0x403e1u);
L_1893d34:;
    c->x[30] = 0x1893d38ull; f_184404c(c);
L_1893d38:;
    g_addi64(c, 0x403e0u);
L_1893d3c:;
    c->x[30] = 0x1893d40ull; f_1844218(c);
L_1893d40:;
    g_addi64(c, 0x183e0u);
    c->pc = 0x1893d44u; TAIL_CALL(f_1893664_c2(c));
}
static __attribute__((noinline, unused)) void f_1893664_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x1893d44u) { switch ((uint32_t)c->pc) { case 0x1893d48u: goto L_1893d48; case 0x1893d4cu: goto L_1893d4c; case 0x1893d50u: goto L_1893d50; case 0x1893d54u: goto L_1893d54; case 0x1893d58u: goto L_1893d58; case 0x1893d5cu: goto L_1893d5c; case 0x1893d60u: goto L_1893d60; case 0x1893d64u: goto L_1893d64; case 0x1893d68u: goto L_1893d68; case 0x1893d6cu: goto L_1893d6c; case 0x1893d70u: goto L_1893d70; case 0x1893d74u: goto L_1893d74; case 0x1893d78u: goto L_1893d78; case 0x1893d7cu: goto L_1893d7c; case 0x1893d80u: goto L_1893d80; case 0x1893d84u: goto L_1893d84; case 0x1893d88u: goto L_1893d88; case 0x1893d8cu: goto L_1893d8c; case 0x1893d90u: goto L_1893d90; case 0x1893d94u: goto L_1893d94; case 0x1893d98u: goto L_1893d98; case 0x1893d9cu: goto L_1893d9c; case 0x1893da0u: goto L_1893da0; case 0x1893da4u: goto L_1893da4; case 0x1893da8u: goto L_1893da8; case 0x1893dacu: goto L_1893dac; case 0x1893db0u: goto L_1893db0; case 0x1893db4u: goto L_1893db4; case 0x1893db8u: goto L_1893db8; case 0x1893dbcu: goto L_1893dbc; case 0x1893dc0u: goto L_1893dc0; case 0x1893dc4u: goto L_1893dc4; case 0x1893dc8u: goto L_1893dc8; case 0x1893dccu: goto L_1893dcc; case 0x1893dd0u: goto L_1893dd0; case 0x1893dd4u: goto L_1893dd4; case 0x1893dd8u: goto L_1893dd8; case 0x1893ddcu: goto L_1893ddc; case 0x1893de0u: goto L_1893de0; case 0x1893de4u: goto L_1893de4; case 0x1893de8u: goto L_1893de8; case 0x1893decu: goto L_1893dec; case 0x1893df0u: goto L_1893df0; case 0x1893df4u: goto L_1893df4; case 0x1893df8u: goto L_1893df8; case 0x1893dfcu: goto L_1893dfc; case 0x1893e00u: goto L_1893e00; case 0x1893e04u: goto L_1893e04; case 0x1893e08u: goto L_1893e08; case 0x1893e0cu: goto L_1893e0c; case 0x1893e10u: goto L_1893e10; case 0x1893e14u: goto L_1893e14; case 0x1893e18u: goto L_1893e18; case 0x1893e1cu: goto L_1893e1c; case 0x1893e20u: goto L_1893e20; case 0x1893e24u: goto L_1893e24; case 0x1893e28u: goto L_1893e28; case 0x1893e2cu: goto L_1893e2c; case 0x1893e30u: goto L_1893e30; case 0x1893e34u: goto L_1893e34; case 0x1893e38u: goto L_1893e38; case 0x1893e3cu: goto L_1893e3c; case 0x1893e40u: goto L_1893e40; case 0x1893e44u: goto L_1893e44; case 0x1893e48u: goto L_1893e48; case 0x1893e4cu: goto L_1893e4c; case 0x1893e50u: goto L_1893e50; case 0x1893e54u: goto L_1893e54; case 0x1893e58u: goto L_1893e58; case 0x1893e5cu: goto L_1893e5c; case 0x1893e60u: goto L_1893e60; case 0x1893e64u: goto L_1893e64; case 0x1893e68u: goto L_1893e68; case 0x1893e6cu: goto L_1893e6c; case 0x1893e70u: goto L_1893e70; case 0x1893e74u: goto L_1893e74; case 0x1893e78u: goto L_1893e78; case 0x1893e7cu: goto L_1893e7c; case 0x1893e80u: goto L_1893e80; case 0x1893e84u: goto L_1893e84; case 0x1893e88u: goto L_1893e88; case 0x1893e8cu: goto L_1893e8c; case 0x1893e90u: goto L_1893e90; case 0x1893e94u: goto L_1893e94; case 0x1893e98u: goto L_1893e98; case 0x1893e9cu: goto L_1893e9c; case 0x1893ea0u: goto L_1893ea0; case 0x1893ea4u: goto L_1893ea4; case 0x1893ea8u: goto L_1893ea8; case 0x1893eacu: goto L_1893eac; case 0x1893eb0u: goto L_1893eb0; case 0x1893eb4u: goto L_1893eb4; case 0x1893eb8u: goto L_1893eb8; case 0x1893ebcu: goto L_1893ebc; case 0x1893ec0u: goto L_1893ec0; case 0x1893ec4u: goto L_1893ec4; case 0x1893ec8u: goto L_1893ec8; case 0x1893eccu: goto L_1893ecc; case 0x1893ed0u: goto L_1893ed0; case 0x1893ed4u: goto L_1893ed4; case 0x1893ed8u: goto L_1893ed8; case 0x1893edcu: goto L_1893edc; case 0x1893ee0u: goto L_1893ee0; case 0x1893ee4u: goto L_1893ee4; case 0x1893ee8u: goto L_1893ee8; case 0x1893eecu: goto L_1893eec; case 0x1893ef0u: goto L_1893ef0; case 0x1893ef4u: goto L_1893ef4; case 0x1893ef8u: goto L_1893ef8; case 0x1893efcu: goto L_1893efc; case 0x1893f00u: goto L_1893f00; case 0x1893f04u: goto L_1893f04; case 0x1893f08u: goto L_1893f08; case 0x1893f0cu: goto L_1893f0c; case 0x1893f10u: goto L_1893f10; case 0x1893f14u: goto L_1893f14; case 0x1893f18u: goto L_1893f18; case 0x1893f1cu: goto L_1893f1c; case 0x1893f20u: goto L_1893f20; case 0x1893f24u: goto L_1893f24; case 0x1893f28u: goto L_1893f28; case 0x1893f2cu: goto L_1893f2c; case 0x1893f30u: goto L_1893f30; case 0x1893f34u: goto L_1893f34; case 0x1893f38u: goto L_1893f38; case 0x1893f3cu: goto L_1893f3c; case 0x1893f40u: goto L_1893f40; case 0x1893f44u: goto L_1893f44; case 0x1893f48u: goto L_1893f48; case 0x1893f4cu: goto L_1893f4c; case 0x1893f50u: goto L_1893f50; case 0x1893f54u: goto L_1893f54; case 0x1893f58u: goto L_1893f58; case 0x1893f5cu: goto L_1893f5c; case 0x1893f60u: goto L_1893f60; case 0x1893f64u: goto L_1893f64; case 0x1893f68u: goto L_1893f68; case 0x1893f6cu: goto L_1893f6c; case 0x1893f70u: goto L_1893f70; case 0x1893f74u: goto L_1893f74; case 0x1893f78u: goto L_1893f78; case 0x1893f7cu: goto L_1893f7c; case 0x1893f80u: goto L_1893f80; case 0x1893f84u: goto L_1893f84; case 0x1893f88u: goto L_1893f88; case 0x1893f8cu: goto L_1893f8c; case 0x1893f90u: goto L_1893f90; case 0x1893f94u: goto L_1893f94; case 0x1893f98u: goto L_1893f98; case 0x1893f9cu: goto L_1893f9c; case 0x1893fa0u: goto L_1893fa0; case 0x1893fa4u: goto L_1893fa4; case 0x1893fa8u: goto L_1893fa8; case 0x1893facu: goto L_1893fac; case 0x1893fb0u: goto L_1893fb0; case 0x1893fb4u: goto L_1893fb4; case 0x1893fb8u: goto L_1893fb8; case 0x1893fbcu: goto L_1893fbc; case 0x1893fc0u: goto L_1893fc0; case 0x1893fc4u: goto L_1893fc4; case 0x1893fc8u: goto L_1893fc8; case 0x1893fccu: goto L_1893fcc; case 0x1893fd0u: goto L_1893fd0; case 0x1893fd4u: goto L_1893fd4; case 0x1893fd8u: goto L_1893fd8; case 0x1893fdcu: goto L_1893fdc; case 0x1893fe0u: goto L_1893fe0; case 0x1893fe4u: goto L_1893fe4; case 0x1893fe8u: goto L_1893fe8; case 0x1893fecu: goto L_1893fec; case 0x1893ff0u: goto L_1893ff0; case 0x1893ff4u: goto L_1893ff4; case 0x1893ff8u: goto L_1893ff8; case 0x1893ffcu: goto L_1893ffc; case 0x1894000u: goto L_1894000; case 0x1894004u: goto L_1894004; case 0x1894008u: goto L_1894008; case 0x189400cu: goto L_189400c; case 0x1894010u: goto L_1894010; case 0x1894014u: goto L_1894014; case 0x1894018u: goto L_1894018; case 0x189401cu: goto L_189401c; case 0x1894020u: goto L_1894020; case 0x1894024u: goto L_1894024; case 0x1894028u: goto L_1894028; case 0x189402cu: goto L_189402c; case 0x1894030u: goto L_1894030; case 0x1894034u: goto L_1894034; case 0x1894038u: goto L_1894038; case 0x189403cu: goto L_189403c; case 0x1894040u: goto L_1894040; case 0x1894044u: goto L_1894044; case 0x1894048u: goto L_1894048; case 0x189404cu: goto L_189404c; case 0x1894050u: goto L_1894050; case 0x1894054u: goto L_1894054; case 0x1894058u: goto L_1894058; case 0x189405cu: goto L_189405c; case 0x1894060u: goto L_1894060; case 0x1894064u: goto L_1894064; case 0x1894068u: goto L_1894068; case 0x189406cu: goto L_189406c; case 0x1894070u: goto L_1894070; case 0x1894074u: goto L_1894074; default: TAIL_CALL(rt_dispatch(c)); } }
L_1893d44:;
    c->x[30] = 0x1893d48ull; f_18418cc(c);
L_1893d48:;
    g_ld32_u(c, 0x9cec0u);
L_1893d4c:;
    c->x[30] = 0x1893d50ull; f_18b5a90(c);
L_1893d50:;
    g_ld64_u(c, 0x7e2u);
L_1893d54:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1893d58:;
    g_mov64(c, 0x280u);
L_1893d5c:;
    c->x[30] = 0x1893d60ull; f_187d23c(c);
L_1893d60:;
    g_ld8_u(c, 0x346ac8u);
L_1893d64:;
    if (((c->x[8] >> 7) & 1) == 0) { goto L_1893dc4; }
L_1893d68:;
    g_addi64(c, 0xc782d7u);
L_1893d6c:;
    g_mov64(c, 0x2e0u);
L_1893d70:;
    c->x[30] = 0x1893d74ull; f_1885428(c);
L_1893d74:;
    g_addsub_is(c, 0x481fu);
L_1893d78:;
    if (COND_NE(c)) { goto L_1893d94; }
L_1893d7c:;
    g_mov64(c, 0x2e0u);
L_1893d80:;
    c->x[30] = 0x1893d84ull; f_1885194(c);
L_1893d84:;
    g_mov64(c, 0x1u);
L_1893d88:;
    g_addi64(c, 0x183e0u);
L_1893d8c:;
    c->x[30] = 0x1893d90ull; f_18417bc(c);
L_1893d90:;
    goto L_1893da8;
L_1893d94:;
    g_mov64(c, 0x2e0u);
L_1893d98:;
    c->x[30] = 0x1893d9cull; f_1885194(c);
L_1893d9c:;
    g_mov64(c, 0x1u);
L_1893da0:;
    g_addi64(c, 0x183e0u);
L_1893da4:;
    c->x[30] = 0x1893da8ull; f_18416c0(c);
L_1893da8:;
    g_addi64(c, 0x183e1u);
L_1893dac:;
    g_mov64(c, 0x280u);
L_1893db0:;
    c->x[30] = 0x1893db4ull; f_187d268(c);
L_1893db4:;
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1893db8:;
    g_addi64(c, 0x183e0u);
L_1893dbc:;
    c->x[30] = 0x1893dc0ull; f_18418cc(c);
L_1893dc0:;
    if (((c->x[23] >> 0) & 1) == 0) { c->pc = 0x18940e4u; TAIL_CALL(f_1893664_c3(c)); }
L_1893dc4:;
    g_ld8_u(c, 0x2886c8u);
L_1893dc8:;
    g_ld8_u(c, 0x2882c9u);
L_1893dcc:;
    g_addsub_is(c, 0x91fu);
L_1893dd0:;
    c->x[8] = (uint32_t)(0u | 0x8u);
L_1893dd4:;
    g_csel(c, 0x23e8u);
L_1893dd8:;
    g_addsub_is(c, 0x93fu);
L_1893ddc:;
    g_ld16_u(c, 0x1396c9u);
L_1893de0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
L_1893de4:;
    g_csel(c, 0x2908u);
L_1893de8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
L_1893dec:;
    (void)(logic32(c, (uint32_t)c->x[9] & 0xffu));
L_1893df0:;
    g_csel(c, 0x2908u);
L_1893df4:;
    g_addsub_is(c, 0x20093fu);
L_1893df8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
L_1893dfc:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
L_1893e00:;
    g_csel(c, 0x1a908u);
L_1893e04:;
    if ((uint32_t)c->x[9] == 0) { goto L_1893e88; }
L_1893e08:;
    g_addsub_is(c, 0x293fu);
L_1893e0c:;
    if (COND_NE(c)) { goto L_1893efc; }
L_1893e10:;
    g_ld8_u(c, 0x3462c9u);
L_1893e14:;
    if (((c->x[9] >> 4) & 1) == 0) { goto L_1893e28; }
L_1893e18:;
    c->x[10] = (uint64_t)(0x25fc000ull);
L_1893e1c:;
    g_ld32_u(c, 0x16c9u);
L_1893e20:;
    g_ld64_u(c, 0x4f54au);
L_1893e24:;
    g_st32_u(c, 0x1b549u);
L_1893e28:;
    c->x[9] = (uint64_t)(0x25fc000ull);
L_1893e2c:;
    g_ld64_u(c, 0x4f529u);
L_1893e30:;
    g_ld8_u(c, 0x286acau);
L_1893e34:;
    g_st8_u(c, 0x6e12au);
L_1893e38:;
    g_ld64_u(c, 0x50ecau);
L_1893e3c:;
    g_st8_u(c, 0x6e52au);
L_1893e40:;
    c->x[11] = (uint64_t)(ROR64(c->x[10], 48) & 0xffffull);
L_1893e44:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
L_1893e48:;
    g_st8_u(c, 0x6e92bu);
L_1893e4c:;
    g_st8_u(c, 0x6ed2au);
L_1893e50:;
    g_ld32_u(c, 0x1acau);
L_1893e54:;
    g_st8_u(c, 0x7d12au);
L_1893e58:;
    g_st8_u(c, 0x7d528u);
L_1893e5c:;
    g_ld32_u(c, 0x9cec8u);
L_1893e60:;
    g_st8_u(c, 0x7d928u);
L_1893e64:;
    g_ld8_u(c, 0x2822c8u);
L_1893e68:;
    g_st8_u(c, 0x86528u);
L_1893e6c:;
    g_ld32_u(c, 0x9d6c8u);
L_1893e70:;
    g_st32_u(c, 0x20d28u);
L_1893e74:;
    g_ld64_u(c, 0x4eec8u);
L_1893e78:;
    g_st32_u(c, 0x21528u);
L_1893e7c:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
L_1893e80:;
    g_st32_u(c, 0x21128u);
L_1893e84:;
    goto L_1893efc;
L_1893e88:;
    g_ld8_u(c, 0x3462c9u);
L_1893e8c:;
    if (((c->x[9] >> 4) & 1) == 0) { goto L_1893ea0; }
L_1893e90:;
    c->x[10] = (uint64_t)(0x25fc000ull);
L_1893e94:;
    g_ld32_u(c, 0x16c9u);
L_1893e98:;
    g_ld64_u(c, 0x4f54au);
L_1893e9c:;
    g_st32_u(c, 0x17149u);
L_1893ea0:;
    c->x[9] = (uint64_t)(0x25fc000ull);
L_1893ea4:;
    g_ld64_u(c, 0x4f529u);
L_1893ea8:;
    g_ld8_u(c, 0x286acau);
L_1893eac:;
    g_st8_u(c, 0x5d12au);
L_1893eb0:;
    g_ld64_u(c, 0x50ecau);
L_1893eb4:;
    g_st8_u(c, 0x5d52au);
L_1893eb8:;
    c->x[11] = (uint64_t)(ROR64(c->x[10], 48) & 0xffffull);
L_1893ebc:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
L_1893ec0:;
    g_st8_u(c, 0x5d92bu);
L_1893ec4:;
    g_st8_u(c, 0x5dd2au);
L_1893ec8:;
    g_ld32_u(c, 0x1acau);
L_1893ecc:;
    g_st8_u(c, 0x6c12au);
L_1893ed0:;
    g_st8_u(c, 0x6c528u);
L_1893ed4:;
    g_ld32_u(c, 0x9cec8u);
L_1893ed8:;
    g_st8_u(c, 0x6c928u);
L_1893edc:;
    g_ld8_u(c, 0x2822c8u);
L_1893ee0:;
    g_st8_u(c, 0x82528u);
L_1893ee4:;
    g_ld32_u(c, 0x9d6c8u);
L_1893ee8:;
    g_st32_u(c, 0x1fd28u);
L_1893eec:;
    g_ld64_u(c, 0x4eec8u);
L_1893ef0:;
    g_st32_u(c, 0x20528u);
L_1893ef4:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
L_1893ef8:;
    g_st32_u(c, 0x20128u);
L_1893efc:;
    c->x[24] = (uint64_t)(0x25fc000ull);
L_1893f00:;
    g_ld64_u(c, 0x4f718u);
L_1893f04:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_1893f08:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_1893f0c:;
    c->x[25] = (uint32_t)(0x190u);
L_1893f10:;
    g_ld32_u(c, 0xd1ac8u);
L_1893f14:;
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + 0x6u);
L_1893f18:;
    c->x[9] = (uint32_t)((uint32_t)c->x[19] << ((uint32_t)c->x[9] & 31));
L_1893f1c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
L_1893f20:;
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x1894084u; TAIL_CALL(f_1893664_c3(c)); }
L_1893f24:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
L_1893f28:;
    g_ld8_u(c, 0x271108u);
L_1893f2c:;
    if ((uint32_t)c->x[8] == 0) { goto L_1893f78; }
L_1893f30:;
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 2));
L_1893f34:;
    g_ld32_u(c, 0x99502u);
L_1893f38:;
    g_ld32_u(c, 0x9ad03u);
L_1893f3c:;
    g_mov64(c, 0x280u);
L_1893f40:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_1893f44:;
    c->x[28] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
L_1893f48:;
    g_addi64(c, 0x99411bu);
L_1893f4c:;
    g_addi64(c, 0x9ac11au);
L_1893f50:;
    c->x[30] = 0x1893f54ull; f_187d1e8(c);
L_1893f54:;
    if ((uint32_t)c->x[28] == 0) { goto L_1893fa8; }
L_1893f58:;
    g_addsub_is(c, 0x2b9fu);
L_1893f5c:;
    if (COND_NE(c)) { c->pc = 0x1894084u; TAIL_CALL(f_1893664_c3(c)); }
L_1893f60:;
    g_ld32_u(c, 0x368u);
L_1893f64:;
    c->x[9] = (uint64_t)(c->x[24] + (c->x[23] << 2));
L_1893f68:;
    g_st32_u(c, 0x1c528u);
L_1893f6c:;
    g_ld32_u(c, 0x348u);
L_1893f70:;
    g_st32_u(c, 0x1dd28u);
L_1893f74:;
    c->pc = 0x1894084u; TAIL_CALL(f_1893664_c3(c));
L_1893f78:;
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 2));
L_1893f7c:;
    g_addi64(c, 0x97c11au);
L_1893f80:;
    g_ld32_u(c, 0x97d08u);
L_1893f84:;
    if ((uint32_t)c->x[8] == 0) { goto L_1894058; }
L_1893f88:;
    g_addsub_is(c, 0x291fu);
L_1893f8c:;
    if (COND_NE(c)) { goto L_1893fc0; }
L_1893f90:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[23] * c->x[25]);
L_1893f94:;
    g_ld32_u(c, 0x1d02u);
L_1893f98:;
    g_mov64(c, 0x280u);
L_1893f9c:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_1893fa0:;
    c->x[30] = 0x1893fa4ull; f_187d0fc(c);
L_1893fa4:;
    goto L_1894058;
L_1893fa8:;
    g_ld32_u(c, 0x368u);
L_1893fac:;
    c->x[9] = (uint64_t)(c->x[24] + (c->x[23] << 2));
L_1893fb0:;
    g_st32_u(c, 0x18128u);
L_1893fb4:;
    g_ld32_u(c, 0x348u);
L_1893fb8:;
    g_st32_u(c, 0x19928u);
L_1893fbc:;
    c->pc = 0x1894084u; TAIL_CALL(f_1893664_c3(c));
L_1893fc0:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_1893fc4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1893fc8:;
    c->x[27] = (uint32_t)(0u | 0u);
L_1893fcc:;
    g_stp64_d(c, 0x77fffu);
L_1893fd0:;
    g_st64_u(c, 0x17ffu);
L_1893fd4:;
    goto L_1893fdc;
L_1893fd8:;
    g_ldp64_d(c, 0x97d28u);
L_1893fdc:;
    c->x[10] = (uint64_t)(c->x[22] + c->x[23] * c->x[25]);
L_1893fe0:;
    c->x[10] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[27] << 2));
L_1893fe4:;
    g_addi64(c, 0x1c141u);
L_1893fe8:;
    g_addsub_rs(c, 0x1a51fu);
L_1893fec:;
    if (COND_EQ(c)) { goto L_1894000; }
L_1893ff0:;
    g_ld32_u(c, 0x29u);
L_1893ff4:;
    g_ldst_s(c, 0x44909u);
L_1893ff8:;
    g_st64_u(c, 0x13e8u);
L_1893ffc:;
    goto L_1894008;
L_1894000:;
    g_addi64(c, 0x183e0u);
L_1894004:;
    c->x[30] = 0x1894008ull; f_1857054(c);
L_1894008:;
    g_ld32_u(c, 0x348u);
L_189400c:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
L_1894010:;
    g_addsub_rs(c, 0x1237fu);
L_1894014:;
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1893fd8; }
L_1894018:;
    g_addi64(c, 0x183e2u);
L_189401c:;
    g_mov64(c, 0x280u);
L_1894020:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_1894024:;
    c->x[30] = 0x1894028ull; f_187d110(c);
L_1894028:;
    g_ld64_u(c, 0xfe0u);
L_189402c:;
    if (c->x[0] == 0) { goto L_1894058; }
L_1894030:;
    g_ld64_u(c, 0x13e8u);
L_1894034:;
    g_addsub_rs(c, 0x1811fu);
L_1894038:;
    if (COND_EQ(c)) { goto L_1894054; }
L_189403c:;
    g_addi64(c, 0x4509u);
L_1894040:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
L_1894044:;
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
L_1894048:;
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
L_189404c:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
L_1894050:;
    g_st64_u(c, 0x13e8u);
L_1894054:;
    c->x[30] = 0x1894058ull; f_183e58c(c);
L_1894058:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
L_189405c:;
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x1894078u; TAIL_CALL(f_1893664_c3(c)); }
L_1894060:;
    g_addsub_is(c, 0x291fu);
L_1894064:;
    if (COND_NE(c)) { c->pc = 0x1894084u; TAIL_CALL(f_1893664_c3(c)); }
L_1894068:;
    g_ld32_u(c, 0x348u);
L_189406c:;
    c->x[9] = (uint64_t)(c->x[24] + c->x[23]);
L_1894070:;
    g_st8_u(c, 0x6f128u);
L_1894074:;
    c->pc = 0x1894084u; TAIL_CALL(f_1893664_c3(c));
}
static __attribute__((noinline, unused)) void f_1893664_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x1894078u) { switch ((uint32_t)c->pc) { case 0x189407cu: goto L_189407c; case 0x1894080u: goto L_1894080; case 0x1894084u: goto L_1894084; case 0x1894088u: goto L_1894088; case 0x189408cu: goto L_189408c; case 0x1894090u: goto L_1894090; case 0x1894094u: goto L_1894094; case 0x1894098u: goto L_1894098; case 0x189409cu: goto L_189409c; case 0x18940a0u: goto L_18940a0; case 0x18940a4u: goto L_18940a4; case 0x18940a8u: goto L_18940a8; case 0x18940acu: goto L_18940ac; case 0x18940b0u: goto L_18940b0; case 0x18940b4u: goto L_18940b4; case 0x18940b8u: goto L_18940b8; case 0x18940bcu: goto L_18940bc; case 0x18940c0u: goto L_18940c0; case 0x18940c4u: goto L_18940c4; case 0x18940c8u: goto L_18940c8; case 0x18940ccu: goto L_18940cc; case 0x18940d0u: goto L_18940d0; case 0x18940d4u: goto L_18940d4; case 0x18940d8u: goto L_18940d8; case 0x18940dcu: goto L_18940dc; case 0x18940e0u: goto L_18940e0; case 0x18940e4u: goto L_18940e4; case 0x18940e8u: goto L_18940e8; case 0x18940ecu: goto L_18940ec; case 0x18940f0u: goto L_18940f0; case 0x18940f4u: goto L_18940f4; default: TAIL_CALL(rt_dispatch(c)); } }
L_1894078:;
    g_ld32_u(c, 0x348u);
L_189407c:;
    c->x[9] = (uint64_t)(c->x[24] + c->x[23]);
L_1894080:;
    g_st8_u(c, 0x5e128u);
L_1894084:;
    g_addi64(c, 0x12f7u);
L_1894088:;
    g_addsub_is(c, 0xceffu);
L_189408c:;
    if (COND_NE(c)) { c->pc = 0x1893f10u; TAIL_CALL(f_1893664_c2(c)); }
L_1894090:;
    g_ld64_u(c, 0x6c8u);
L_1894094:;
    g_st8_u(c, 0x83ffu);
L_1894098:;
    c->x[9] = (uint64_t)(0x25fc000ull);
L_189409c:;
    g_ld64_u(c, 0x4c529u);
L_18940a0:;
    g_addi64(c, 0x10129u);
L_18940a4:;
    c->x[10] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
L_18940a8:;
    g_addi64(c, 0xb8280u);
L_18940ac:;
    g_addi64(c, 0x183e1u);
L_18940b0:;
    g_st64_u(c, 0xfe9u);
L_18940b4:;
    g_stp32_d(c, 0x137d48u);
L_18940b8:;
    c->x[30] = 0x18940bcull; f_185ce84(c);
L_18940bc:;
    g_ld64_u(c, 0xbe8u);
L_18940c0:;
    g_st32_u(c, 0x11fu);
L_18940c4:;
    g_ldp64_d(c, 0x2d7fddu);
L_18940c8:;
    g_ldp64_d(c, 0x297e74u);
L_18940cc:;
    g_ldp64_d(c, 0x257eb6u);
L_18940d0:;
    g_ldp64_d(c, 0x217ef8u);
L_18940d4:;
    g_ldp64_d(c, 0x1d7f3au);
L_18940d8:;
    g_ldp64_d(c, 0x197f7cu);
L_18940dc:;
    g_addi64(c, 0xc03ffu);
L_18940e0:;
    return;
L_18940e4:;
    g_ld64_u(c, 0xbe9u);
L_18940e8:;
    c->x[8] = (uint32_t)(0x10000u);
L_18940ec:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
L_18940f0:;
    g_st32_u(c, 0x128u);
L_18940f4:;
    __asm__ volatile("" ::: "memory"); goto L_18940c4;
}
void f_1893664(Cpu *c) {
    FN_ENTER(0x1893664ull);
    c->pc = 0x1893664u;
    TAIL_CALL(f_1893664_c0(c));
}
void f_18940f8(Cpu *c) {
    FN_ENTER(0x18940f8ull);
L_18940f8:;
    g_ld8_u(c, 0x346008u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0x1u);
    return;
}
void f_1894104(Cpu *c) {
    FN_ENTER(0x1894104ull);
L_1894104:;
    return;
}
void f_1894108(Cpu *c) {
    FN_ENTER(0x1894108ull);
L_1894108:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1894124ull; f_18da264(c);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x1a69u);
    g_st16_u(c, 0x1e69u);
    g_ld64_r(c, 9, 0x25fcce8u);
    c->x[10] = (uint32_t)(0u | 0x80u);
    g_st32_u(c, 0x2526au);
    c->x[10] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x5754au);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x527fu);
    g_st32_u(c, 0x23a7fu);
    g_st8_u(c, 0x8f27fu);
    g_st64_u(c, 0x1267fu);
    g_st32_u(c, 0x2567fu);
    g_st32_u(c, 0x25a7fu);
    g_addi64(c, 0x10149u);
    g_st64_u(c, 0x12269u);
    g_st32_u(c, 0x127fu);
L_1894178:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x4b93fu);
    g_st8_u(c, 0x9793fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1894178; }
    g_addi64(c, 0x1014au);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x25c268u);
    g_st64_u(c, 0x1726au);
    c->x[10] = (uint32_t)(0u | 0x80u);
    g_st32_u(c, 0x2567fu);
    g_st64_u(c, 0x12668u);
    g_st32_u(c, 0x25a7fu);
    g_st64_u(c, 0x1767fu);
    g_st32_u(c, 0x2f67fu);
    g_st32_u(c, 0x2fa7fu);
    g_st32_u(c, 0x2f26au);
L_18941c0:;
    c->x[10] = (uint64_t)(c->x[19] + c->x[9]);
    g_addi64(c, 0x3129u);
    g_st16_u(c, 0x5f95fu);
    g_st8_u(c, 0xbf95fu);
    g_addsub_is(c, 0x102d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18941c0; }
    g_st32_u(c, 0x2f67fu);
    g_st32_u(c, 0x2fa7fu);
    g_ld64_r(c, 11, 0x25fcca8u);
    g_addi64(c, 0x2fc269u);
    g_st16_u(c, 0x7167fu);
    g_st64_u(c, 0x17669u);
    g_addi64(c, 0x1016bu);
    g_st16_u(c, 0x7127fu);
    g_st16_u(c, 0x71a7fu);
    g_st16_u(c, 0x71e7fu);
    g_addi64(c, 0x3c4277u);
    g_addi64(c, 0x3f426cu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3d8274u);
    g_addi64(c, 0x4c8275u);
    g_addi64(c, 0x508276u);
    g_st8_u(c, 0xe527fu);
    g_st64_u(c, 0x1c26bu);
    c->x[11] = (uint64_t)(0x25fc000ull);
    g_st32_u(c, 0x3927fu);
    g_st32_u(c, 0x39a7fu);
    g_st8_u(c, 0xe727fu);
    g_st32_u(c, 0x3a27fu);
    g_st8_u(c, 0xe927fu);
    g_ld64_u(c, 0x5716bu);
    g_addi64(c, 0x1016bu);
    g_st64_u(c, 0x1d66bu);
    c->x[11] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x3ba6bu);
    c->x[11] = (uint64_t)(0x25fc000ull);
    g_st16_u(c, 0x78a7fu);
    g_st16_u(c, 0x78e7fu);
    g_st16_u(c, 0x7927fu);
    g_st16_u(c, 0x7967fu);
    g_st8_u(c, 0xf327fu);
    g_st64_u(c, 0x1da77u);
    g_st32_u(c, 0x3be7fu);
    g_st32_u(c, 0x3c27fu);
    g_st16_u(c, 0x7a27fu);
    g_st8_u(c, 0xf4a7fu);
    g_ld64_u(c, 0x5796bu);
    g_addi64(c, 0x1016bu);
    g_st64_u(c, 0x1f26cu);
    g_addi64(c, 0x43426cu);
    g_st64_u(c, 0x2126cu);
    g_addi64(c, 0x47426cu);
    g_st64_u(c, 0x2326cu);
    c->x[12] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0x3ea6cu);
    g_st32_u(c, 0x42a6cu);
    g_st32_u(c, 0x46a6cu);
    g_st32_u(c, 0x4da6cu);
    g_st64_u(c, 0x20e6bu);
    g_st64_u(c, 0x1ee6bu);
    g_st64_u(c, 0x22e6bu);
    g_st64_u(c, 0x2666bu);
    g_addi64(c, 0x4e426bu);
    g_st16_u(c, 0x7ea7fu);
    g_st16_u(c, 0x7ee7fu);
    g_st16_u(c, 0x7f27fu);
    g_st16_u(c, 0x7f67fu);
    g_st16_u(c, 0x7fa7fu);
    g_st16_u(c, 0x7fe7fu);
    g_st16_u(c, 0x8027fu);
    g_st16_u(c, 0x8067fu);
    g_st16_u(c, 0x80a7fu);
    g_st16_u(c, 0x80e7fu);
    g_st16_u(c, 0x8127fu);
    g_st16_u(c, 0x8167fu);
    g_st16_u(c, 0x81a7fu);
    g_st16_u(c, 0x81e7fu);
    g_st16_u(c, 0x8227fu);
    g_st16_u(c, 0x8267fu);
    g_st8_u(c, 0x10527fu);
    g_st32_u(c, 0x3ee7fu);
    g_st32_u(c, 0x3f27fu);
    g_st16_u(c, 0x86a7fu);
    g_st16_u(c, 0x86e7fu);
    g_st16_u(c, 0x8727fu);
    g_st16_u(c, 0x8767fu);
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
    g_st8_u(c, 0x11527fu);
    g_st32_u(c, 0x42e7fu);
    g_st32_u(c, 0x4327fu);
    g_st16_u(c, 0x8ea7fu);
    g_st16_u(c, 0x8ee7fu);
    g_st16_u(c, 0x8f27fu);
    g_st16_u(c, 0x8f67fu);
    g_st16_u(c, 0x8fa7fu);
    g_st16_u(c, 0x8fe7fu);
    g_st16_u(c, 0x9027fu);
    g_st16_u(c, 0x9067fu);
    g_st16_u(c, 0x90a7fu);
    g_st16_u(c, 0x90e7fu);
    g_st16_u(c, 0x9127fu);
    g_st16_u(c, 0x9167fu);
    g_st16_u(c, 0x91a7fu);
    g_st16_u(c, 0x91e7fu);
    g_st16_u(c, 0x9227fu);
    g_st16_u(c, 0x9267fu);
    g_st8_u(c, 0x12527fu);
    g_st32_u(c, 0x46e7fu);
    g_st32_u(c, 0x4727fu);
    g_st64_u(c, 0x24e7fu);
    g_st32_u(c, 0x4a27fu);
    g_st64_u(c, 0x2567fu);
    g_st32_u(c, 0x4b27fu);
    g_st64_u(c, 0x25e7fu);
    g_st32_u(c, 0x4c27fu);
    g_st16_u(c, 0x9ca7fu);
    g_st16_u(c, 0x9ce7fu);
    g_st16_u(c, 0x9d27fu);
    g_st16_u(c, 0x9d67fu);
    g_st16_u(c, 0x9da7fu);
    g_st16_u(c, 0x9de7fu);
    g_st16_u(c, 0x9e27fu);
    g_st16_u(c, 0x9e67fu);
    g_st16_u(c, 0x9ea7fu);
    g_st16_u(c, 0x9ee7fu);
    g_st16_u(c, 0x9f27fu);
    g_st16_u(c, 0x9f67fu);
    g_st16_u(c, 0x9fa7fu);
    g_st16_u(c, 0x9fe7fu);
    g_st16_u(c, 0xa027fu);
    g_st16_u(c, 0xa067fu);
    g_st8_u(c, 0x14127fu);
    g_st64_u(c, 0x26a6bu);
    c->x[11] = (uint64_t)(0x25fc000ull);
    g_st32_u(c, 0x4de7fu);
    g_ld64_u(c, 0x57d6bu);
    g_addi64(c, 0x1016bu);
    g_st64_u(c, 0x2866bu);
    c->x[11] = (uint32_t)(0u | 0x100u);
    g_st32_u(c, 0x4e27fu);
    g_st32_u(c, 0x51a6bu);
    g_st64_u(c, 0x28a7fu);
    g_st32_u(c, 0x51e7fu);
    g_st32_u(c, 0x5227fu);
    goto L_1894444;
L_1894434:;
    g_addi64(c, 0x52516cu);
    g_st16_u(c, 0x19fu);
    g_st8_u(c, 0x149d7fu);
    g_addi64(c, 0x414au);
L_1894444:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[10]);
    g_st8_u(c, 0x14917fu);
    g_addsub_is(c, 0x200d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1894434; }
    g_addi64(c, 0x52426bu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x28a6bu);
    g_addi64(c, 0x51c26bu);
    g_st64_u(c, 0x17fu);
    g_st32_u(c, 0x62a7fu);
L_189446c:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x4b97fu);
    g_st8_u(c, 0x9797fu);
    g_addsub_is(c, 0x102d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_189446c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x12668u);
    g_addi64(c, 0x254268u);
    g_st64_u(c, 0x11fu);
L_1894494:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x5f91fu);
    g_st8_u(c, 0xbf91fu);
    g_addsub_is(c, 0x102d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1894494; }
    g_addi64(c, 0x38a268u);
    g_addi64(c, 0x18260u);
    c->x[2] = (uint32_t)(0u | 0x18u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x17669u);
    g_st32_u(c, 0x2f67fu);
    g_st32_u(c, 0x2fa7fu);
    g_st16_u(c, 0x7127fu);
    g_st32_u(c, 0x11fu);
    g_st16_u(c, 0x71e7fu);
    hle_memset(c);
    g_addi64(c, 0x30260u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x36260u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x1ee68u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1894508u);
    g_ld64_u(c, 0x20e68u);
    g_st64_u(c, 0x24e7fu);
    g_st32_u(c, 0x4a27fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x418260u);
    rt_blr(c, 8, 0x1894520u);
    g_ld64_u(c, 0x22e68u);
    g_st64_u(c, 0x2567fu);
    g_st32_u(c, 0x4b27fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x458260u);
    rt_blr(c, 8, 0x1894538u);
    g_ld64_u(c, 0x26668u);
    g_st64_u(c, 0x25e7fu);
    g_st32_u(c, 0x4c27fu);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1894550u);
    g_ld64_u(c, 0x28668u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1894560u);
    g_addi64(c, 0x3bc268u);
    g_st16_u(c, 0x78a7fu);
    g_st16_u(c, 0x78e7fu);
    g_st16_u(c, 0x7927fu);
    g_st16_u(c, 0x7967fu);
    g_st8_u(c, 0xf327fu);
    g_st64_u(c, 0x1da77u);
    g_st64_u(c, 0x11fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1894594(Cpu *c) {
    FN_ENTER(0x1894594ull);
L_1894594:;
    g_ld64_r(c, 8, 0x25fcce8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_18945a8(Cpu *c) {
    FN_ENTER(0x18945a8ull);
L_18945a8:;
    g_ld64_r(c, 8, 0x25fcce8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_18819e4(c));
}
void f_18945bc(Cpu *c) {
    FN_ENTER(0x18945bcull);
L_18945bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18945d0ull; f_18da27c(c);
    c->x[8] = (uint32_t)(0u | 0xffffu);
    g_addi64(c, 0x18260u);
    c->x[2] = (uint32_t)(0u | 0x18u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x62a7fu);
    g_st16_u(c, 0x1a68u);
    g_st16_u(c, 0x1e68u);
    g_st32_u(c, 0x127fu);
    g_st8_u(c, 0x527fu);
    hle_memset(c);
    g_addi64(c, 0x30260u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x36260u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x23a7fu);
    g_st8_u(c, 0x8f27fu);
L_1894624:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x4b93fu);
    g_st8_u(c, 0x9793fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1894624; }
    g_addi64(c, 0x25c269u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x12669u);
    g_addi64(c, 0x254269u);
    g_st64_u(c, 0x13fu);
L_1894650:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x5f93fu);
    g_st8_u(c, 0xbf93fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1894650; }
    g_addi64(c, 0x2fc268u);
    g_st64_u(c, 0x17668u);
    g_ld64_u(c, 0x1ee68u);
    g_st32_u(c, 0x2f67fu);
    g_st32_u(c, 0x2fa7fu);
    g_addi64(c, 0x3d8260u);
    g_st16_u(c, 0x7127fu);
    g_st16_u(c, 0x7167fu);
    g_st16_u(c, 0x71a7fu);
    g_st16_u(c, 0x71e7fu);
    g_st32_u(c, 0x3927fu);
    g_st8_u(c, 0xe527fu);
    g_st32_u(c, 0x39a7fu);
    g_st8_u(c, 0xe727fu);
    g_st32_u(c, 0x3a27fu);
    g_st8_u(c, 0xe927fu);
    g_st16_u(c, 0x7a27fu);
    g_st8_u(c, 0xf4a7fu);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18946b8u);
    g_ld64_u(c, 0x20e68u);
    g_st64_u(c, 0x24e7fu);
    g_st32_u(c, 0x4a27fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x418260u);
    rt_blr(c, 8, 0x18946d0u);
    g_ld64_u(c, 0x22e68u);
    g_st64_u(c, 0x2567fu);
    g_st32_u(c, 0x4b27fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x458260u);
    rt_blr(c, 8, 0x18946e8u);
    g_ld64_u(c, 0x26668u);
    g_st64_u(c, 0x25e7fu);
    g_st32_u(c, 0x4c27fu);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x4c8260u);
    rt_blr(c, 8, 0x1894700u);
    g_ld64_u(c, 0x28668u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x508260u);
    rt_blr(c, 8, 0x1894710u);
    g_addi64(c, 0x3c4268u);
    g_st64_u(c, 0x1da68u);
    g_addi64(c, 0x3bc268u);
    g_st16_u(c, 0x78a7fu);
    g_st16_u(c, 0x78e7fu);
    g_st16_u(c, 0x7927fu);
    g_st16_u(c, 0x7967fu);
    g_st8_u(c, 0xf327fu);
    g_st64_u(c, 0x11fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1894740(Cpu *c) {
    FN_ENTER(0x1894740ull);
L_1894740:;
    g_ld16_u(c, 0x1800u);
    return;
}
void f_1894748(Cpu *c) {
    FN_ENTER(0x1894748ull);
L_1894748:;
    g_ld16_u(c, 0x1c00u);
    return;
}
void f_1894750(Cpu *c) {
    FN_ENTER(0x1894750ull);
L_1894750:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_1894758(Cpu *c) {
    FN_ENTER(0x1894758ull);
L_1894758:;
    g_ld8_u(c, 0x5000u);
    return;
}
void f_1894760(Cpu *c) {
    FN_ENTER(0x1894760ull);
L_1894760:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0xc83fu);
    if (COND_CC(c)) { goto L_1894778; }
    g_st32_u(c, 0x109u);
    return;
L_1894778:;
    g_ld32_u(c, 0x6280au);
    g_addsub_is(c, 0x295fu);
    if (COND_HI(c)) { goto L_189478c; }
    g_ld32_u(c, 0x80au);
    if ((uint32_t)c->x[10] == 0) { goto L_1894798; }
L_189478c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x109u);
    return;
L_1894798:;
    c->x[10] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[1] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1942u);
    g_addi64(c, 0x3000au);
    g_ldst_x(c, 0x18254bu);
    g_ld8_u(c, 0xc009u);
    g_ld8_u(c, 0xc40au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    g_ld8_u(c, 0xc80au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    g_ld8_u(c, 0xcc0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    g_ld8_u(c, 0xd00au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    g_ld8_u(c, 0xd40au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_18947f0; }
    g_ld32_u(c, 0x62809u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_st32_u(c, 0x62809u);
L_18947f0:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_18947f8(Cpu *c) {
    FN_ENTER(0x18947f8ull);
L_18947f8:;
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[1]);
    g_ld8_u(c, 0xc100u);
    return;
}
void f_1894804(Cpu *c) {
    FN_ENTER(0x1894804ull);
L_1894804:;
    g_addsub_is(c, 0xa83fu);
    if (COND_HI(c)) { goto L_1894818; }
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[1] << 2));
    g_ld32_u(c, 0x1900u);
    return;
L_1894818:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1894820(Cpu *c) {
    FN_ENTER(0x1894820ull);
L_1894820:;
    g_addi64(c, 0x240000u);
    return;
}
void f_1894828(Cpu *c) {
    FN_ENTER(0x1894828ull);
L_1894828:;
    g_addi64(c, 0x2e0000u);
    return;
}
void f_1894830(Cpu *c) {
    FN_ENTER(0x1894830ull);
L_1894830:;
    g_ld8_u(c, 0x8f000u);
    return;
}
void f_1894838(Cpu *c) {
    FN_ENTER(0x1894838ull);
L_1894838:;
    g_ld32_u(c, 0x39000u);
    return;
}
void f_1894840(Cpu *c) {
    FN_ENTER(0x1894840ull);
L_1894840:;
    g_ld8_u(c, 0xe5000u);
    return;
}
void f_1894848(Cpu *c) {
    FN_ENTER(0x1894848ull);
L_1894848:;
    g_ld32_u(c, 0x39800u);
    return;
}
void f_1894850(Cpu *c) {
    FN_ENTER(0x1894850ull);
L_1894850:;
    g_ld8_u(c, 0xe7000u);
    return;
}
void f_1894858(Cpu *c) {
    FN_ENTER(0x1894858ull);
L_1894858:;
    g_ld32_u(c, 0x3a000u);
    return;
}
void f_1894860(Cpu *c) {
    FN_ENTER(0x1894860ull);
L_1894860:;
    g_ld8_u(c, 0xe9000u);
    return;
}
void f_1894868(Cpu *c) {
    FN_ENTER(0x1894868ull);
L_1894868:;
    g_addi64(c, 0x3a8000u);
    return;
}
void f_1894870(Cpu *c) {
    FN_ENTER(0x1894870ull);
L_1894870:;
    g_ld8_u(c, 0xf4000u);
    return;
}
void f_1894878(Cpu *c) {
    FN_ENTER(0x1894878ull);
L_1894878:;
    g_ld8_u(c, 0xf4400u);
    return;
}
void f_1894880(Cpu *c) {
    FN_ENTER(0x1894880ull);
L_1894880:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x483fu);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 6));
    g_addi64(c, 0x3d8108u);
    g_csel(c, 0xc23e0u);
    return;
}
void f_1894898(Cpu *c) {
    FN_ENTER(0x1894898ull);
L_1894898:;
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[1] << 4));
    g_addi64(c, 0x498100u);
    return;
}
void f_18948a4(Cpu *c) {
    FN_ENTER(0x18948a4ull);
L_18948a4:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x83fu);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 6));
    g_addi64(c, 0x4c8108u);
    g_csel(c, 0x87d00u);
    return;
}
void f_18948bc(Cpu *c) {
    FN_ENTER(0x18948bcull);
L_18948bc:;
    c->x[8] = (uint32_t)(0x120u);
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[1] * (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x508108u);
    g_addsub_is(c, 0x83fu);
    g_csel(c, 0x87d00u);
    return;
}
void f_18948d4(Cpu *c) {
    FN_ENTER(0x18948d4ull);
L_18948d4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0xe5268u);
    g_ld8_u(c, 0xe7269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld8_u(c, 0xe9269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_ld32_u(c, 0x3d269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[9] >> 16));
    g_addi64(c, 0x3d8260u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[30] = 0x1894914ull; f_1885338(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x418260u);
    c->x[30] = 0x1894920ull; f_1885338(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[0]);
    g_addi64(c, 0x458260u);
    c->x[30] = 0x189492cull; f_1885338(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[0]);
    g_addi64(c, 0x4c8260u);
    c->x[30] = 0x1894938ull; f_1885338(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[21]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1894958(Cpu *c) {
    FN_ENTER(0x1894958ull);
L_1894958:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x14c09u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_1894984; }
    g_mov64(c, 0x120u);
    g_st64_u(c, 0x669u);
L_1894984:;
    g_ld64_u(c, 0xa68u);
    g_ld32_u(c, 0x23a95u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_18949f4; }
    c->x[22] = (uint64_t)(c->x[0] - c->x[9]);
    if ((uint32_t)c->x[21] == 0) { goto L_18949b4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18949a8ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x14c09u);
    goto L_18949b8;
L_18949b4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18949b8:;
    c->x[10] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_mov64(c, 0x14bu);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_18949e4; }
L_18949cc:;
    g_ldst_s(c, 0x1ffd00cu);
    g_ldst_s(c, 0x1ff016cu);
    g_addi64(c, 0x156bu);
    g_addsub_rs(c, 0x1813fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18949cc; }
    g_ld64_u(c, 0x260u);
L_18949e4:;
    g_stp64_d(c, 0x14d4bu);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_18949f4; }
    c->x[30] = 0x18949f4ull; f_183e58c(c);
L_18949f4:;
    g_ld32_u(c, 0x23a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_1894a44; }
    c->x[21] = (uint32_t)(0u | 0u);
L_1894a00:;
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[21]);
    g_addi64(c, 0x36101u);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1894a2c; }
    g_ld8_u(c, 0x29u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    goto L_1894a34;
L_1894a2c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1894a34ull; f_18617fc(c);
L_1894a34:;
    g_ld32_u(c, 0x23a88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1894a00; }
L_1894a44:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1894a54(Cpu *c) {
    FN_ENTER(0x1894a54ull);
L_1894a54:;
    g_ld32_u(c, 0x809u);
    g_ld32_u(c, 0x62808u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x4u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    return;
}
void f_1894a6c(Cpu *c) {
    FN_ENTER(0x1894a6cull);
L_1894a6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x62808u);
    if ((uint32_t)c->x[8] != 0) { goto L_1894a98; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1894a94u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1894a9c; }
L_1894a98:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1894a9c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1894aac(Cpu *c) {
    FN_ENTER(0x1894aacull);
L_1894aac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x62a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1894acc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1894b20;
L_1894acc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1894ae0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1894aec; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1894b20;
L_1894aec:;
    g_ld8_u(c, 0xc268u);
    g_ld8_u(c, 0xc669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld8_u(c, 0xca69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld8_u(c, 0xce69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld8_u(c, 0xd269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld8_u(c, 0xd669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    (void)(logic32(c, (uint32_t)c->x[8] & 0xffu));
    g_csel(c, 0x207fe0u);
L_1894b20:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1894b2c(Cpu *c) {
    FN_ENTER(0x1894b2cull);
L_1894b2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x62808u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1894b5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1894b58u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1894b60; }
L_1894b5c:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1894b60:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1894b70(Cpu *c) {
    FN_ENTER(0x1894b70ull);
L_1894b70:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0xc268u);
    g_ld8_u(c, 0xc669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld8_u(c, 0xca69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld8_u(c, 0xce69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld8_u(c, 0xd269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld8_u(c, 0xd669u);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ld32_u(c, 0x62a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    g_addsub_is(c, 0x93fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_1894bcc; }
    if ((uint32_t)c->x[8] != 0) { goto L_1894c24; }
    goto L_1894bfc;
L_1894bcc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1894be0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1894bec; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1894c28;
L_1894bec:;
    g_ld32_u(c, 0x62a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1894bfc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1894c28;
L_1894bfc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    rt_blr(c, 8, 0x1894c14u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[20] != 0) { goto L_1894c24; }
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1894c28; }
L_1894c24:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1894c28:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1894c34(Cpu *c) {
    FN_ENTER(0x1894c34ull);
L_1894c34:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[22] == 0) { goto L_1894c6c; }
    g_addsub_is(c, 0x402abfu);
    if (COND_CC(c)) { goto L_1894c74; }
L_1894c6c:;
    g_st32_u(c, 0x268u);
    goto L_1894cac;
L_1894c74:;
    g_addi64(c, 0x36297u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    g_ld32_u(c, 0xa88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st32_u(c, 0x23a95u);
    g_st32_u(c, 0xa88u);
    g_st32_u(c, 0x27fu);
L_1894cac:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1894cc0(Cpu *c) {
    FN_ENTER(0x1894cc0ull);
L_1894cc0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc04u);
    if (c->x[1] == 0) { goto L_1894cf8; }
    g_ld32_u(c, 0x23802u);
    if ((uint32_t)c->x[2] == 0) { goto L_1894d04; }
    g_addsub_rs(c, 0x1245fu);
    if (COND_LS(c)) { goto L_1894d10; }
    g_st32_u(c, 0x268u);
    goto L_1894d24;
L_1894cf8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st32_u(c, 0x268u);
    goto L_1894d24;
L_1894d04:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_1894d24;
L_1894d10:;
    g_addi64(c, 0x36008u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    hle_memcpy(c);
    g_st32_u(c, 0x27fu);
L_1894d24:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1894d30(Cpu *c) {
    FN_ENTER(0x1894d30ull);
L_1894d30:;
    g_ld32_u(c, 0x23800u);
    return;
}
void f_1894d38(Cpu *c) {
    FN_ENTER(0x1894d38ull);
L_1894d38:;
    g_addi64(c, 0x380000u);
    return;
}
void f_1894d40(Cpu *c) {
    FN_ENTER(0x1894d40ull);
L_1894d40:;
    return;
}
void f_1894d44(Cpu *c) {
    FN_ENTER(0x1894d44ull);
L_1894d44:;
    g_ld64_r(c, 8, 0x25fccf0u);
    g_mov64(c, 0x9u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x121u);
    TAIL_CALL(f_1886da0(c));
}
void f_1894d5c(Cpu *c) {
    FN_ENTER(0x1894d5cull);
L_1894d5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1894d70ull; f_1992d2c(c);
    g_ld64_r(c, 8, 0x25fccf8u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x38108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0xe68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1894d94(Cpu *c) {
    FN_ENTER(0x1894d94ull);
L_1894d94:;
    TAIL_CALL(f_1992d48(c));
}
void f_1894d98(Cpu *c) {
    FN_ENTER(0x1894d98ull);
L_1894d98:;
    g_addi64(c, 0x18400u);
    TAIL_CALL(f_1992d48(c));
}
void f_1894da0(Cpu *c) {
    FN_ENTER(0x1894da0ull);
L_1894da0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1894db4ull; f_1992d48(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1894dc4(Cpu *c) {
    FN_ENTER(0x1894dc4ull);
L_1894dc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x18413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1894ddcull; f_1992d48(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1894dec(Cpu *c) {
    FN_ENTER(0x1894decull);
L_1894dec:;
    g_ld8_u(c, 0x2009u);
    if ((uint32_t)c->x[9] == 0) { goto L_1894df8; }
    TAIL_CALL(f_1894e04(c));
L_1894df8:;
    c->x[9] = (uint32_t)(0x2c09u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1894e04(Cpu *c) {
    FN_ENTER(0x1894e04ull);
L_1894e04:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x5bf7u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x287a0u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1894e30ull; f_1886d74(c);
    g_ldst_s(c, 0x1cc03bfu);
    g_ld64_u(c, 0xae0u);
    g_addi64(c, 0x18295u);
    g_addi64(c, 0x5d8296u);
    c->x[2] = (uint32_t)(0x5c0u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x287a3u);
    g_addi64(c, 0x347a4u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c5u);
    c->x[30] = 0x1894e5cull; f_19927e0(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1894e70; }
    g_ld8_u(c, 0x22e9u);
    if ((uint32_t)c->x[9] != 0) { goto L_1894fa4; }
    goto L_1894fa0;
L_1894e70:;
    g_ld64_r(c, 23, 0x25fb1a8u);
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_1894eb4; }
    c->x[30] = 0x1894e84ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1894eb4; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d09u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x287a3u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 9, 0x1894eacu);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1894fa4; }
L_1894eb4:;
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x1894ebcull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1894f40; }
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x1894ec8ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_ld64_r(c, 0, 0x25fccf0u);
    c->x[30] = 0x1894ed8ull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_EQ(c)) { goto L_1894fa0; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x83f5u);
    c->x[30] = 0x1894eecull; f_1884c04(c);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x287a1u);
    c->x[30] = 0x1894efcull; f_1884d5c(c);
    g_addi64(c, 0x600280u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1894f08ull; f_1884d28(c);
    g_ldst_s(c, 0x1cc13a8u);
    c->x[1] = (uint32_t)(0u | 0x2000u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x17e288u);
    c->x[30] = 0x1894f20ull; f_1992090(c);
    g_st32_u(c, 0x27fu);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82a0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1894f3cull; f_1886db4(c);
    goto L_1894fa8;
L_1894f40:;
    g_st64_u(c, 0xbffu);
    g_st32_u(c, 0x1fffu);
    g_ld64_r(c, 9, 0x25fcae8u);
    g_st32_u(c, 0x23ffu);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x7e9u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x1be9u);
    g_addi64(c, 0x83e9u);
L_1894f6c:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x395fu);
    g_st8_u(c, 0x795fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1894f6c; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x1c108u);
    g_addi64(c, 0x287a0u);
    g_addi64(c, 0x83e1u);
    g_ldst_s(c, 0x1c0fffu);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x1894fa0ull; f_1886dc8(c);
L_1894fa0:;
    c->x[8] = (uint32_t)(0x2c09u);
L_1894fa4:;
    g_st32_u(c, 0x268u);
L_1894fa8:;
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x1894fb0ull; f_1886db4(c);
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x5bf7u);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_1894fc8(Cpu *c) {
    FN_ENTER(0x1894fc8ull);
L_1894fc8:;
    g_ldst_s(c, 0x1f01009u);
    if ((uint32_t)c->x[9] == 0) { goto L_1894fd8; }
    g_addi64(c, 0x18400u);
    TAIL_CALL(f_1894e04(c));
L_1894fd8:;
    c->x[9] = (uint32_t)(0x2c09u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1894fe4(Cpu *c) {
    FN_ENTER(0x1894fe4ull);
L_1894fe4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fccf0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1895000ull; f_1886d74(c);
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x59c00u);
    g_ld64_u(c, 0xa442u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_100019c(c));
}
void f_1895020(Cpu *c) {
    FN_ENTER(0x1895020ull);
L_1895020:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1895034ull; f_1992d2c(c);
    g_ld64_r(c, 8, 0x25fcd00u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0xe68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1895058(Cpu *c) {
    FN_ENTER(0x1895058ull);
L_1895058:;
    TAIL_CALL(f_1992d48(c));
}
void f_189505c(Cpu *c) {
    FN_ENTER(0x189505cull);
L_189505c:;
    g_addi64(c, 0x18400u);
    TAIL_CALL(f_1992d48(c));
}
void f_1895064(Cpu *c) {
    FN_ENTER(0x1895064ull);
L_1895064:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1895078ull; f_1992d48(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1895088(Cpu *c) {
    FN_ENTER(0x1895088ull);
L_1895088:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x18413u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18950a0ull; f_1992d48(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18950b0(Cpu *c) {
    FN_ENTER(0x18950b0ull);
L_18950b0:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18951a0; }
    g_addi64(c, 0x20280u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_r(c, 22, 0x25fb218u);
    g_ld64_u(c, 0x2c8u);
    g_ld32_u(c, 0x6909u);
    if ((uint32_t)c->x[9] == 0) { goto L_18951a0; }
    g_ld64_r(c, 24, 0x25fb1a8u);
    g_addi64(c, 0x70117u);
L_189510c:;
    g_ld64_u(c, 0x2e8u);
    g_ld32_u(c, 0x2909u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_1895184; }
    g_ld32_u(c, 0x1919u);
    g_addsub_is(c, 0x3eb3fu);
    if (COND_GT(c)) { goto L_1895184; }
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_1895158; }
    c->x[30] = 0x1895134ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1895158; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_1895158; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x10101u);
    c->x[30] = 0x1895150ull; f_188bc04(c);
    c->x[30] = 0x1895154ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1895184; }
L_1895158:;
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x10115u);
    c->x[30] = 0x1895168ull; f_1992b88(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1895174ull; f_1992bcc(c);
    g_addi64(c, 0x83e0u);
    c->x[21] = (uint64_t)(c->x[20] + (c->x[25] << 4));
    c->x[30] = 0x1895180ull; f_1992c18(c);
    g_stp64_d(c, 0x95420u);
L_1895184:;
    g_ld64_u(c, 0x2c8u);
    g_lds_u(c, 0x1806909u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x82f7u);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_189510c; }
L_18951a0:;
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18951c0(Cpu *c) {
    FN_ENTER(0x18951c0ull);
L_18951c0:;
    g_addi64(c, 0x18400u);
    TAIL_CALL(f_18950b0(c));
}
void f_18951c8(Cpu *c) {
    FN_ENTER(0x18951c8ull);
L_18951c8:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x2107ffu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x22a8u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_1895268; }
    g_addi64(c, 0x5f0281u);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x1895208ull; f_1886d8c(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x1895210ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1895270; }
    g_ld64_r(c, 22, 0x25fb1a8u);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_1895354; }
    c->x[30] = 0x1895228ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1895354; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_1895354; }
    g_addi64(c, 0x687a1u);
    c->x[30] = 0x1895240ull; f_188bc04(c);
    c->x[30] = 0x1895244ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1895354; }
    g_ld32_u(c, 0x5da82u);
    g_ld8_u(c, 0x17e284u);
    g_addi64(c, 0x18281u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1895264ull; f_1895500(c);
    goto L_1895370;
L_1895268:;
    g_st32_u(c, 0x27fu);
    goto L_18954e0;
L_1895270:;
    g_ld64_r(c, 25, 0x25fb218u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1410bu);
    if (c->x[11] == 0) { goto L_18953b8; }
    g_ld32_u(c, 0x5e28au);
    g_ld32_u(c, 0x196bu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x83ecu);
    c->x[13] = (uint32_t)(0u | 0x1u);
L_18952a0:;
    g_addsub_rs(c, 0x1a57fu);
    if (COND_EQ(c)) { goto L_18952e0; }
    c->x[14] = (uint64_t)(c->x[9] & 0xffffffffull);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] << ((uint32_t)c->x[14] & 31));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[14] == 0) { goto L_18952e0; }
    c->x[14] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld32_u(c, 0x25cfu);
    if ((uint32_t)c->x[15] == 0) { goto L_18952e0; }
    g_ld16_u(c, 0x45cfu);
    if ((uint32_t)c->x[15] == 0) { goto L_18952e0; }
    g_ld64_u(c, 0x15cfu);
    g_st64_u(c, 0x58fu);
    g_ld64_u(c, 0x11ceu);
    g_ldst_s(c, 0x104d8eu);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] + 0x1u);
L_18952e0:;
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x10108u);
    g_addsub_is(c, 0x400d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18952a0; }
    g_addsub_is(c, 0x289fu);
    if (COND_LT(c)) { goto L_18953b8; }
    g_ld32_u(c, 0x5da96u);
    g_ldst_s(c, 0x1a80bbfu);
    g_ld64_u(c, 0xaa0u);
    c->x[23] = (uint32_t)(0x10000u);
    g_addi64(c, 0x18281u);
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x83e3u);
    g_addi64(c, 0x587a5u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc07u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1895324ull; f_1992a10(c);
    g_ldst_s(c, 0x1a01bb8u);
    if ((uint32_t)c->x[24] == 0) { goto L_18953a8; }
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18953b8; }
    g_addsub_rs(c, 0x15f1fu);
    if (COND_NE(c)) { goto L_18953f4; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x189534cull; f_1992090(c);
    g_st32_u(c, 0x277u);
    goto L_18954d8;
L_1895354:;
    g_ld32_u(c, 0x5da82u);
    g_ld8_u(c, 0x17e284u);
    g_addi64(c, 0x18281u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1895370ull; f_1895618(c);
L_1895370:;
    g_ld32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] == 0) { goto L_18954d4; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { goto L_1895390; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    goto L_1895394;
L_1895390:;
    c->x[1] = (uint32_t)(0u | 0x2000u);
L_1895394:;
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18953a0ull; f_1992090(c);
    g_st32_u(c, 0x275u);
    goto L_18954d8;
L_18953a8:;
    g_ldst_s(c, 0x1a81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18953f0; }
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_18953f0; }
L_18953b8:;
    g_ld64_r(c, 26, 0x25fb1a8u);
    g_ld64_u(c, 0x340u);
    if (c->x[0] == 0) { goto L_18954d4; }
    c->x[30] = 0x18953ccull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18954d4; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x4108u);
    if (c->x[8] == 0) { goto L_18954d4; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_189540c; }
    g_ld32_u(c, 0x191bu);
    goto L_1895410;
L_18953f0:;
    c->x[24] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
L_18953f4:;
    c->x[1] = (uint32_t)(0u | 0x2000u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1895404ull; f_1992090(c);
    g_st32_u(c, 0x278u);
    goto L_18954d8;
L_189540c:;
    c->x[27] = (uint32_t)(0xfdu);
L_1895410:;
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x18297u);
    g_st32_u(c, 0x27fu);
L_1895420:;
    g_addsub_rs(c, 0x15b7fu);
    if (COND_EQ(c)) { goto L_18954c4; }
    g_ld32_u(c, 0x5e288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[22] & 31));
    if ((uint32_t)c->x[8] == 0) { goto L_18954c4; }
    g_ld64_u(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1895440ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18954c4; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0x10018u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x189545cull; f_188bc04(c);
    c->x[30] = 0x1895460ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18954c4; }
    g_ld32_u(c, 0x5da82u);
    g_addi64(c, 0x587a8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x303u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1895480ull; f_1895500(c);
    g_ldst_s(c, 0x1a81bb8u);
    if ((uint32_t)c->x[24] == 0) { goto L_18954c4; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_addsub_rs(c, 0x1231fu);
    if (COND_NE(c)) { goto L_18954ac; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18954a8ull; f_1992090(c);
    goto L_18954c4;
L_18954ac:;
    c->x[1] = (uint32_t)(0u | 0x2000u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18954bcull; f_1992090(c);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st32_u(c, 0x278u);
L_18954c4:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0x40adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1895420; }
    if ((uint32_t)c->x[28] != 0) { goto L_18954d8; }
L_18954d4:;
    g_st32_u(c, 0x27fu);
L_18954d8:;
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x18954e0ull; f_1886db4(c);
L_18954e0:;
    g_addi64(c, 0x2103ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_1895500(Cpu *c) {
    FN_ENTER(0x1895500ull);
L_1895500:;
    g_stp64_d(c, 0xedff3cu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x5907ffu);
    g_ld64_r(c, 25, 0x25fb1a8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x320u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x1895544ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1895560; }
    g_addsub_is(c, 0xa52affu);
    if (COND_CC(c)) { goto L_1895594; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x2a8u);
    goto L_18955fc;
L_1895560:;
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x5903ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3cu);
    TAIL_CALL(f_1895618(c));
L_1895594:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x4100u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x302u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5c529u);
    g_ld64_u(c, 0x690au);
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x20104u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c5u);
    rt_blr(c, 10, 0x18955ccu);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x4100u);
    g_mov64(c, 0x2c1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x2cu);
    c->x[30] = 0x18955e0ull; f_188bc04(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18955fcull; f_1895618(c);
L_18955fc:;
    g_addi64(c, 0x5903ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3cu);
    return;
}
void f_1895618(Cpu *c) {
    FN_ENTER(0x1895618ull);
L_1895618:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x15u);
    g_st32_u(c, 0xfffu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_1895680; }
    g_mov64(c, 0x2b9u);
    g_ldst_s(c, 0x10df20u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x1895668ull; f_199272c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1895684; }
    g_ld8_u(c, 0x22a9u);
    if ((uint32_t)c->x[9] == 0) { goto L_18956f8; }
    g_st32_u(c, 0x268u);
    goto L_18956fc;
L_1895680:;
    g_addi64(c, 0x102b9u);
L_1895684:;
    g_ld64_u(c, 0x320u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e4u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2c3u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    c->x[30] = 0x18956a4ull; f_1992908(c);
    g_ld32_u(c, 0xbf6u);
    if ((uint32_t)c->x[24] == 0) { goto L_18956d4; }
    g_ld64_u(c, 0x320u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18956bcull; f_199272c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18956d4; }
    g_ld8_u(c, 0x22a9u);
    if ((uint32_t)c->x[9] == 0) { goto L_18956f8; }
    g_st32_u(c, 0x268u);
    goto L_18956fc;
L_18956d4:;
    if ((uint32_t)c->x[22] == 0) { goto L_18956e8; }
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18956f8; }
    g_st32_u(c, 0x276u);
    goto L_18956fc;
L_18956e8:;
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1895714; }
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { goto L_1895714; }
L_18956f8:;
    g_st32_u(c, 0x27fu);
L_18956fc:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_1895714:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18956fc;
}
void f_1895724(Cpu *c) {
    FN_ENTER(0x1895724ull);
L_1895724:;
    g_addi64(c, 0x18400u);
    TAIL_CALL(f_18951c8(c));
}
void f_189572c(Cpu *c) {
    FN_ENTER(0x189572cull);
L_189572c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1895734(Cpu *c) {
    FN_ENTER(0x1895734ull);
L_1895734:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_189573c(Cpu *c) {
    FN_ENTER(0x189573cull);
L_189573c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1895744(Cpu *c) {
    FN_ENTER(0x1895744ull);
L_1895744:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_189574c(Cpu *c) {
    FN_ENTER(0x189574cull);
L_189574c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1895770u);
    g_ld64_r(c, 8, 0x25fcd08u);
    g_stp64_d(c, 0xd53e8u);
    c->x[8] = 0x1cf1e76ull;
    g_st64_u(c, 0x2288u);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18957a8; }
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x5108u);
    g_ld64_u(c, 0x4f529u);
    g_st32_u(c, 0x6528u);
L_18957a8:;
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18957b8(Cpu *c) {
    FN_ENTER(0x18957b8ull);
L_18957b8:;
    return;
}
void f_18957bc(Cpu *c) {
    FN_ENTER(0x18957bcull);
L_18957bc:;
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18957fc; }
    g_ld64_u(c, 0x3108u);
    if (c->x[8] == 0) { goto L_18957fc; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18957fc; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x18957ecull; f_1885a0c(c);
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_st32_u(c, 0x13500u);
    g_ldp64_d(c, 0x4ffddu);
L_18957fc:;
    return;
}
void f_1895800(Cpu *c) {
    FN_ENTER(0x1895800ull);
L_1895800:;
    g_ld64_r(c, 8, 0x25fcd10u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf1e9aull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_189581c(Cpu *c) {
    FN_ENTER(0x189581cull);
L_189581c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x189583cull; f_18c7c00(c);
    g_ld64_r(c, 8, 0x25fcd18u);
    c->x[9] = 0x1cf1ed0ull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1895864(Cpu *c) {
    FN_ENTER(0x1895864ull);
L_1895864:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1895878ull; f_18bce58(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1895888(Cpu *c) {
    FN_ENTER(0x1895888ull);
L_1895888:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x189589cull; f_18c4894(c);
    g_ld64_r(c, 8, 0x25fcd20u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18958b8(Cpu *c) {
    FN_ENTER(0x18958b8ull);
L_18958b8:;
    TAIL_CALL(f_18c48f0(c));
}
void f_18958bc(Cpu *c) {
    FN_ENTER(0x18958bcull);
L_18958bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18958d0ull; f_18c48f0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18958e0(Cpu *c) {
    FN_ENTER(0x18958e0ull);
L_18958e0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0xc116u);
    g_addsub_is(c, 0x3eadfu);
    if (COND_LE(c)) { goto L_1895910; }
    c->x[19] = (uint32_t)(0xfdu);
    goto L_1895958;
L_1895910:;
    g_ld32_u(c, 0xbd08u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_NE(c)) { goto L_189594c; }
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0xfdu);
L_1895924:;
    g_addsub_rs(c, 0x152dfu);
    if (COND_EQ(c)) { goto L_189593c; }
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1895938ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1895954; }
L_189593c:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_is(c, 0x40a9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1895924; }
    goto L_1895958;
L_189594c:;
    c->x[19] = (uint32_t)(0xfdu);
    goto L_1895958;
L_1895954:;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_1895958:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_189596c(Cpu *c) {
    FN_ENTER(0x189596cull);
L_189596c:;
    return;
}
void f_1895970(Cpu *c) {
    FN_ENTER(0x1895970ull);
L_1895970:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x1895990u);
    g_ld64_r(c, 8, 0x25fcd28u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1ef1ull;
    g_st64_u(c, 0x2268u);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18959c8; }
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x5108u);
    g_ld64_u(c, 0x4f529u);
    g_st32_u(c, 0x6528u);
L_18959c8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18959d8(Cpu *c) {
    FN_ENTER(0x18959d8ull);
L_18959d8:;
    return;
}
void f_18959dc(Cpu *c) {
    FN_ENTER(0x18959dcull);
L_18959dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x1020u);
    c->x[30] = 0x18959ecull; f_1885a0c(c);
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_st32_u(c, 0x13500u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1895a00(Cpu *c) {
    FN_ENTER(0x1895a00ull);
L_1895a00:;
    g_ld64_r(c, 8, 0x25fcd30u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf1f13ull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_1895a1c(Cpu *c) {
    FN_ENTER(0x1895a1cull);
L_1895a1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1895a3cull; f_18c7c00(c);
    g_ld64_r(c, 8, 0x25fcd38u);
    c->x[9] = 0x1cf1f47ull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1895a64(Cpu *c) {
    FN_ENTER(0x1895a64ull);
L_1895a64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1895a84ull; f_18c82cc(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[10] = (uint64_t)(0x1cf1000ull);
    g_ld64_u(c, 0x6a108u);
    g_ld64_u(c, 0x6a529u);
    c->x[11] = (uint64_t)(0x1cf1000ull);
    g_addi64(c, 0xf6614au);
    g_addi64(c, 0xf8716bu);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x8296au);
    g_st64_u(c, 0x226au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_csel(c, 0x82128u);
    g_stp64_d(c, 0xd4fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1895ac8(Cpu *c) {
    FN_ENTER(0x1895ac8ull);
L_1895ac8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 21, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1895af4ull; f_18c793c(c);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0xc688u);
    if ((uint32_t)c->x[8] == 0) { goto L_1895b20; }
    g_ld64_r(c, 8, 0x25fcd48u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1f87ull;
    g_st64_u(c, 0x2268u);
    goto L_1895bfc;
L_1895b20:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x9a68u);
    g_ld16_u(c, 0xda68u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_1895bd4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1895b3cull; f_18dd0d0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1895bf0; }
    g_ld64_r(c, 22, 0x25fcb88u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    rt_blr(c, 8, 0x1895b5cu);
    g_ld16_u(c, 0xda68u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_1895c14; }
    c->x[23] = (uint32_t)(0u | 0x2u);
    c->x[24] = (uint32_t)(0u | 0x78u);
L_1895b70:;
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint64_t)(c->x[8] - (uint64_t)(uint32_t)c->x[9]);
    g_ld64_u(c, 0x3a69u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8] * c->x[24]);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x1895b8cull; f_18eacec(c);
    if (c->x[0] == 0) { goto L_1895bac; }
    g_ld32_u(c, 0x1801u);
    g_addsub_is(c, 0x1fa83fu);
    if (COND_EQ(c)) { goto L_1895bac; }
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0xc108u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_1895bc8; }
L_1895bac:;
    g_ld16_u(c, 0xda68u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_1895b70; }
    if (c->x[0] == 0) { goto L_1895c14; }
    g_ld32_u(c, 0x1801u);
L_1895bc8:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1895bd4ull; f_18dd04c(c);
L_1895bd4:;
    g_ld64_r(c, 8, 0x25fcd50u);
    c->x[9] = 0x1cf1fa4ull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    goto L_1895bf8;
L_1895bf0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1895bf8ull; f_18dd108(c);
L_1895bf8:;
    c->x[0] = (uint32_t)(0x5u);
L_1895bfc:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_1895c14:;
    g_ld64_r(c, 8, 0x25fcd50u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1fa4ull;
    g_st64_u(c, 0x2268u);
    __asm__ volatile("" ::: "memory"); goto L_1895bfc;
}
void f_1895c34(Cpu *c) {
    FN_ENTER(0x1895c34ull);
L_1895c34:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1895c58ull; f_18c793c(c);
    g_ld64_u(c, 0x2e68u);
    g_mov64(c, 0x14u);
    if (c->x[8] == 0) { goto L_1895cb8; }
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1895cb8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1895c74ull; f_18dd108(c);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1895c7cull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1895cec; }
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0xc109u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_GT(c)) { goto L_1895cec; }
    g_ld32_u(c, 0xbd08u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1895cec; }
    g_ld64_r(c, 8, 0x25fcd58u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1fc4ull;
    goto L_1895d04;
L_1895cb8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1895cc0ull; f_18bf538(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1895cdc; }
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1895cccull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1895d18; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1895cd8ull; f_18bfa04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1895d18; }
L_1895cdc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1895ce4ull; f_18dd108(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1895d08;
L_1895cec:;
    g_ld64_r(c, 8, 0x25fcd60u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1fecull;
L_1895d04:;
    g_st64_u(c, 0x2268u);
L_1895d08:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_1895d18:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1895d20ull; f_18dd124(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1895d08; }
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1895d34ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1895d54; }
    g_ld64_r(c, 8, 0x25fcd68u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf2003ull;
    __asm__ volatile("" ::: "memory"); goto L_1895d04;
L_1895d54:;
    g_ld64_r(c, 8, 0x25fcd70u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf2028ull;
    __asm__ volatile("" ::: "memory"); goto L_1895d04;
}
void f_1895d70(Cpu *c) {
    FN_ENTER(0x1895d70ull);
L_1895d70:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_1895ddc; }
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1895ddc; }
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x1895da0ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1895e70; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xc109u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_GT(c)) { goto L_1895e70; }
    g_ld32_u(c, 0xbd08u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1895e70; }
    g_ld64_r(c, 8, 0x25fcd58u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1fc4ull;
    goto L_1895e88;
L_1895ddc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1895de4ull; f_18bf538(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1895e8c; }
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2109u);
    g_ld8_u(c, 0x21d29u);
    c->x[0] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[9] != 0) { goto L_1895e8c; }
    g_ld64_u(c, 0x3100u);
    c->x[30] = 0x1895e14ull; f_1887158(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1895e8c; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xbd01u);
    c->x[30] = 0x1895e38ull; f_18ec7cc(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    if (c->x[8] == 0) { goto L_1895e8c; }
    g_ld32_u(c, 0x2908u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_1895e8c; }
    g_ld64_r(c, 8, 0x25fcd48u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1f87ull;
    goto L_1895e88;
L_1895e70:;
    g_ld64_r(c, 8, 0x25fcd60u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1fecull;
L_1895e88:;
    g_st64_u(c, 0x2268u);
L_1895e8c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1895e98(Cpu *c) {
    FN_ENTER(0x1895e98ull);
L_1895e98:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_1895f04; }
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1895f04; }
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x1895ec8ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1895f54; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xc109u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_GT(c)) { goto L_1895f54; }
    g_ld32_u(c, 0xbd08u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1895f54; }
    g_ld64_r(c, 8, 0x25fcd58u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1fc4ull;
    goto L_1895f6c;
L_1895f04:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1895f0cull; f_18bf538(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1895f70; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3100u);
    c->x[30] = 0x1895f2cull; f_1887158(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1895f70; }
    g_ld64_r(c, 8, 0x25fcd48u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1f87ull;
    goto L_1895f6c;
L_1895f54:;
    g_ld64_r(c, 8, 0x25fcd60u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf1fecull;
L_1895f6c:;
    g_st64_u(c, 0x2268u);
L_1895f70:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1895f7c(Cpu *c) {
    FN_ENTER(0x1895f7cull);
L_1895f7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1895f90ull; f_18be830(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1895fa0(Cpu *c) {
    FN_ENTER(0x1895fa0ull);
L_1895fa0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fb1a8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4500u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x8274u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1895fd4ull; f_1899d30(c);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x1895fdcull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1896010; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1895ff4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1896010; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1896010u);
L_1896010:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2102u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1896030(Cpu *c) {
    FN_ENTER(0x1896030ull);
L_1896030:;
    return;
}
void f_1896034(Cpu *c) {
    FN_ENTER(0x1896034ull);
L_1896034:;
    TAIL_CALL(f_18819e4(c));
}
void f_1896038(Cpu *c) {
    FN_ENTER(0x1896038ull);
L_1896038:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fcd78u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint64_t)(0ull | 0x300000000ull);
    g_st64_u(c, 0x1268u);
    c->x[30] = 0x189606cull; f_1896858(c);
    g_addi64(c, 0xa8260u);
    c->x[30] = 0x1896074ull; f_1896a70(c);
    g_addi64(c, 0x13c260u);
    g_st8_u(c, 0x4e27fu);
    c->x[30] = 0x1896080ull; f_1886d74(c);
    c->x[30] = 0x1896084ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x770u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1896094ull; f_18f6970(c);
    if (c->x[0] == 0) { goto L_18960b8; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_189609c:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x7108u);
    g_st8_u(c, 0x13fu);
    g_ldst_s(c, 0x1093fu);
    g_addsub_is(c, 0xee0d1fu);
    g_ldst_s(c, 0x5053fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_189609c; }
L_18960b8:;
    g_st64_u(c, 0x660u);
    c->x[30] = 0x18960c0ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x7b0u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x18960d0ull; f_18f6970(c);
    if (c->x[0] == 0) { goto L_18960f4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18960d8:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x6108u);
    g_st8_u(c, 0x13fu);
    g_ldst_s(c, 0x1093fu);
    g_addsub_is(c, 0xf60d1fu);
    g_st8_u(c, 0x153fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18960d8; }
L_18960f4:;
    g_st64_u(c, 0xa60u);
    c->x[30] = 0x18960fcull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x2730u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x189610cull; f_18f6970(c);
    if (c->x[0] == 0) { goto L_1896134; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0x2730u);
L_1896118:;
    c->x[10] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x6108u);
    g_st8_u(c, 0x15fu);
    g_ldst_s(c, 0x1095fu);
    g_addsub_rs(c, 0x1a51fu);
    g_st8_u(c, 0x155fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1896118; }
L_1896134:;
    g_st64_u(c, 0xe60u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x10114u);
    g_ld8_u(c, 0xe108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1896158; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1896188;
L_1896158:;
    c->x[1] = (uint32_t)(0x28u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1896164ull; f_18e3074(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1896174; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1896174ull; f_18b8d60(c);
L_1896174:;
    c->x[2] = (uint32_t)(0x80000000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x8627u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1896188ull; f_18e30fc(c);
L_1896188:;
    g_st32_u(c, 0x14660u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x189619cull; f_18e3614(c);
    g_st64_u(c, 0xa660u);
    g_st32_u(c, 0x13e7fu);
    g_st16_u(c, 0x2827fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18961b8(Cpu *c) {
    FN_ENTER(0x18961b8ull);
L_18961b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6bd08u);
    g_ld64_u(c, 0x674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18961f4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18961e8ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18961f0ull; f_18f69d4(c);
    g_st64_u(c, 0x67fu);
L_18961f4:;
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_1896210; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1896204ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x189620cull; f_18f69d4(c);
    g_st64_u(c, 0xa7fu);
L_1896210:;
    g_ld64_u(c, 0xe74u);
    if (c->x[20] == 0) { goto L_189622c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1896220ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1896228ull; f_18f69d4(c);
    g_st64_u(c, 0xe7fu);
L_189622c:;
    g_ld64_u(c, 0xa668u);
    if (c->x[8] == 0) { goto L_1896254; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x14661u);
    g_addi64(c, 0x10100u);
    c->x[30] = 0x189624cull; f_18e3558(c);
    g_st32_u(c, 0x1467fu);
    g_st64_u(c, 0xa67fu);
L_1896254:;
    g_addi64(c, 0x13c260u);
    c->x[30] = 0x189625cull; f_1886db4(c);
    g_addi64(c, 0xa8260u);
    c->x[30] = 0x1896264ull; f_1896abc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x28260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1896894(c));
}
void f_1896274(Cpu *c) {
    FN_ENTER(0x1896274ull);
L_1896274:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1896288ull; f_18961b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1896298(Cpu *c) {
    FN_ENTER(0x1896298ull);
L_1896298:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x9u);
    if (c->x[8] == 0) { goto L_18962c8; }
    g_ld32_u(c, 0x101u);
    goto L_18962cc;
L_18962c8:;
    c->x[1] = (uint32_t)(0u | 0u);
L_18962cc:;
    g_addi64(c, 0xa8134u);
    g_addi64(c, 0x13c122u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x18962e4ull; f_1896b2c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18962fc; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18962f8ull; f_1887004(c);
    c->x[8] = (uint32_t)(0u | 0u);
L_18962fc:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1896310(Cpu *c) {
    FN_ENTER(0x1896310ull);
L_1896310:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xa8260u);
    c->x[30] = 0x1896328ull; f_1896d28(c);
    g_addi64(c, 0x28274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1896334ull; f_1896a2c(c);
    g_ld64_u(c, 0x1668u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1896348u);
    g_ld64_u(c, 0x660u);
    c->x[2] = (uint32_t)(0x770u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0xa60u);
    c->x[2] = (uint32_t)(0x7b0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0xe60u);
    c->x[2] = (uint32_t)(0x2730u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_stp32_d(c, 0x114d1fu);
    g_st8_u(c, 0x4e27fu);
    g_st32_u(c, 0x13e7fu);
    g_st16_u(c, 0x2827fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1896398(Cpu *c) {
    FN_ENTER(0x1896398ull);
L_1896398:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x28293u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x18963bcull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1896420; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18963d0ull; f_1896430(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_18963e8; }
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18963e8ull; f_1896430(c);
L_18963e8:;
    if ((uint32_t)c->x[0] != 0) { goto L_1896420; }
    g_st32_u(c, 0x2695u);
    if ((uint32_t)c->x[21] != 0) { goto L_18963fc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4e288u);
L_18963fc:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x189640cull; f_1896904(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1896420; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1896420ull; f_1887004(c);
L_1896420:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1896430(Cpu *c) {
    FN_ENTER(0x1896430ull);
L_1896430:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1dc0bbfu);
    g_ld64_u(c, 0x660u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0x770u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0xa60u);
    c->x[2] = (uint32_t)(0x7b0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0xe60u);
    c->x[2] = (uint32_t)(0x2730u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addsub_is(c, 0x4abfu);
    if (COND_EQ(c)) { goto L_18964e4; }
    g_addsub_is(c, 0x2abfu);
    if (COND_EQ(c)) { goto L_18964f8; }
    if ((uint32_t)c->x[21] != 0) { goto L_189650c; }
    c->x[20] = 0x2e81700ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18964a8ull; f_19920c4(c);
    g_ld64_r(c, 1, 0x25fc9e8u);
    g_addi64(c, 0x10280u);
    c->x[2] = (uint32_t)(0u | 0x3c0u);
    hle_memcpy(c);
    g_ld8_u(c, 0xa88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfcu);
    g_st8_u(c, 0xa88u);
    g_ld64_u(c, 0x661u);
    c->x[3] = (uint32_t)(0x770u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x247a2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18964e0ull; f_199210c(c);
    goto L_189657c;
L_18964e4:;
    c->x[8] = 0x2e81700ull;
    g_addi64(c, 0x3d0100u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    goto L_1896508;
L_18964f8:;
    c->x[8] = 0x2e81700ull;
    g_addi64(c, 0x3d0100u);
    c->x[1] = (uint32_t)(0u | 0x1u);
L_1896508:;
    c->x[30] = 0x189650cull; f_19921f8(c);
L_189650c:;
    g_ld64_r(c, 1, 0x25fc9e8u);
    c->x[21] = 0x2e81700ull;
    g_addi64(c, 0x3e02a0u);
    c->x[2] = (uint32_t)(0u | 0x3c0u);
    hle_memcpy(c);
    g_addi64(c, 0x7a02a0u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1896548; }
    c->x[30] = 0x1896534ull; f_188327c(c);
    g_ld8_u(c, 0x1e8aa8u);
    c->x[9] = (uint32_t)(0xfbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_st8_u(c, 0x1e8aa8u);
    goto L_1896558;
L_1896548:;
    g_ld64_r(c, 1, 0x25fc9f0u);
    c->x[2] = (uint32_t)(0x3a0u);
    hle_memcpy(c);
L_1896558:;
    g_ld8_u(c, 0xf4aa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfcu);
    g_st8_u(c, 0xf4aa8u);
    g_ld64_u(c, 0x661u);
    g_addi64(c, 0x3d02a0u);
    c->x[3] = (uint32_t)(0x770u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x247a2u);
    c->x[30] = 0x189657cull; f_1992258(c);
L_189657c:;
    g_ld32_u(c, 0x1be8u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    if ((uint32_t)c->x[8] != 0) { goto L_1896760; }
    g_ldst_s(c, 0x1dc1ba8u);
    g_addsub_is(c, 0x2291fu);
    if (COND_CC(c)) { goto L_1896760; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x189659cull; f_1992fd0(c);
    g_ld64_u(c, 0xe61u);
    c->x[2] = (uint32_t)(0x2730u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18965b0ull; f_1992fe4(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1896754; }
    g_ld64_u(c, 0xa61u);
    c->x[3] = (uint32_t)(0x9u);
    c->x[2] = (uint32_t)(0x7b0u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e0u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x18965d8ull; f_199304c(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18965e8; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1896634;
L_18965e8:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10101u);
    g_ldst_s(c, 0x1dc1ba8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - 0x10u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1896604ull; f_1993180(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1896614; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1896634;
L_1896614:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x1896624ull; f_1993200(c);
    g_ld32_u(c, 0xbe8u);
    g_ld16_u(c, 0x23e9u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0xa7f5u);
L_1896634:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x189663cull; f_1993158(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1896644ull; f_1993040(c);
    if ((uint32_t)c->x[21] == 0) { goto L_1896754; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x10u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0x1fff0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[20] + 0x10u);
    g_addsub_is(c, 0x9a0adfu);
    if (COND_LS(c)) { goto L_1896664; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_1896758;
L_1896664:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x4100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1896674ull; f_18859c4(c);
    g_addsub_rs(c, 0x152bfu);
    if (COND_CS(c)) { goto L_189671c; }
    g_ld64_u(c, 0xa69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addi64(c, 0x12aau);
    g_ldst_x(c, 0x122128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0xffu);
    g_ldst_x(c, 0x185528u);
    g_addsub_rs(c, 0x1515fu);
    if (COND_EQ(c)) { goto L_189671c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[21]);
    c->x[11] = (uint32_t)((uint32_t)c->x[20] - 0x2u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3u);
    g_addsub_is(c, 0x697fu);
    if (COND_CC(c)) { goto L_1896700; }
    g_addi64(c, 0x42aau);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[20]);
L_18966c0:;
    g_ld64_u(c, 0xa6cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[10]);
    g_ldst_s(c, 0x1fd0188u);
    g_ld64_u(c, 0xa6cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[10]);
    g_ldst_s(c, 0x1fe0188u);
    g_ld64_u(c, 0xa6cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[10]);
    g_ldst_s(c, 0x1ff0188u);
    g_ld64_u(c, 0xa6cu);
    g_ldst_x(c, 0x182988u);
    g_addi64(c, 0x414au);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x699fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18966c0; }
    g_addi64(c, 0x354au);
L_1896700:;
    if ((uint32_t)c->x[9] == 0) { goto L_189671c; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_1896708:;
    g_ld64_u(c, 0xa6bu);
    g_ldst_x(c, 0x182968u);
    g_addi64(c, 0x114au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1896708; }
L_189671c:;
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x10100u);
    c->x[2] = (uint32_t)(0x760u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x34c28u);
    c->x[3] = 0x25de828ull;
    g_addi64(c, 0x10100u);
    g_addi64(c, 0x103e8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x189674cull; f_1991820(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1896778; }
L_1896754:;
    c->x[20] = (uint32_t)(0u | 0x2u);
L_1896758:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1896760ull; f_1992fe0(c);
L_1896760:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
L_1896778:;
    c->x[20] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2276u);
    __asm__ volatile("" ::: "memory"); goto L_1896758;
}
void f_1896784(Cpu *c) {
    FN_ENTER(0x1896784ull);
L_1896784:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xa409u);
    g_ld64_u(c, 0x402u);
    g_addi64(c, 0x13c013u);
    g_ld32_u(c, 0x2003u);
    c->x[8] = (uint32_t)(0x8627u);
    g_st16_u(c, 0x28008u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18967b8ull; f_18b8dc4(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18967cc; }
    c->x[1] = (uint32_t)(0u | 0x40000u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18967ccull; f_1886f6c(c);
L_18967cc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18967d8(Cpu *c) {
    FN_ENTER(0x18967d8ull);
L_18967d8:;
    g_addi64(c, 0xa8000u);
    TAIL_CALL(f_1887158(c));
}
void f_18967e0(Cpu *c) {
    FN_ENTER(0x18967e0ull);
L_18967e0:;
    g_ld8_u(c, 0x4e000u);
    return;
}
void f_18967e8(Cpu *c) {
    FN_ENTER(0x18967e8ull);
L_18967e8:;
    g_addi64(c, 0x13c000u);
    return;
}
void f_18967f0(Cpu *c) {
    FN_ENTER(0x18967f0ull);
L_18967f0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x92d5000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xfed200000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x45a20000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcf9ull);
    g_st64_u(c, 0x3e9u);
    c->x[9] = (uint64_t)(0xd425000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x9bf100000000ull);
    g_mov64(c, 0x28u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x100u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xeb250000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xc5dbull);
    g_st64_u(c, 0x7e9u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1896844(Cpu *c) {
    FN_ENTER(0x1896844ull);
L_1896844:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_189684c(Cpu *c) {
    FN_ENTER(0x189684cull);
L_189684c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1896854(Cpu *c) {
    FN_ENTER(0x1896854ull);
L_1896854:;
    return;
}
void f_1896858(Cpu *c) {
    FN_ENTER(0x1896858ull);
L_1896858:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x189686cull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fcd80u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x584e68u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1896884ull; f_199171c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_199172c(c));
}
void f_1896894(Cpu *c) {
    FN_ENTER(0x1896894ull);
L_1896894:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcd80u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x584c08u);
    c->x[30] = 0x18968b8ull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_18968c8(Cpu *c) {
    FN_ENTER(0x18968c8ull);
L_18968c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcd80u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x584c08u);
    c->x[30] = 0x18968ecull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18968f4ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1896904(Cpu *c) {
    FN_ENTER(0x1896904ull);
L_1896904:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_189693c; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x58daa9u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1896944; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_189693c:;
    g_st32_u(c, 0x268u);
    goto L_1896978;
L_1896944:;
    g_st64_u(c, 0x3e81u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1896954ull; f_1992e10(c);
    g_ld64_r(c, 8, 0x25fcd88u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0xd53e8u);
    c->x[8] = 0x1cf2049ull;
    g_st64_u(c, 0x2288u);
    c->x[30] = 0x1896974ull; f_1991748(c);
    g_st32_u(c, 0x27fu);
L_1896978:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1896988(Cpu *c) {
    FN_ENTER(0x1896988ull);
L_1896988:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x18969a4ull; f_18967d8(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1896a1c; }
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x18969b8ull; f_18967e8(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1896a04; }
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18969e8; }
    g_ld64_u(c, 0x4500u);
    if (c->x[0] == 0) { goto L_18969e8; }
    c->x[30] = 0x18969dcull; f_1899e80(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1896a1c; }
L_18969e8:;
    g_ld64_u(c, 0x3e60u);
    c->x[30] = 0x18969f0ull; f_1896784(c);
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1896a00ull; f_199175c(c);
    goto L_1896a18;
L_1896a04:;
    g_addi64(c, 0x58260u);
    c->x[8] = (uint32_t)(0x6436u);
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80ba8u);
    c->x[30] = 0x1896a18ull; f_1991798(c);
L_1896a18:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1896a1c:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1896a2c(Cpu *c) {
    FN_ENTER(0x1896a2cull);
L_1896a2c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x58da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1896a54; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1896a54ull; f_19917d4(c);
L_1896a54:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1896a5cull; f_199172c(c);
    g_st64_u(c, 0x3e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1896a6c(Cpu *c) {
    FN_ENTER(0x1896a6cull);
L_1896a6c:;
    return;
}
void f_1896a70(Cpu *c) {
    FN_ENTER(0x1896a70ull);
L_1896a70:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1896a84ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fcd90u);
    g_addi64(c, 0x58274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1896aa0ull; f_199171c(c);
    g_st64_u(c, 0x3e7fu);
    g_st32_u(c, 0x827fu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x467fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_199172c(c));
}
void f_1896abc(Cpu *c) {
    FN_ENTER(0x1896abcull);
L_1896abc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcd90u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x584c08u);
    c->x[30] = 0x1896ae0ull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_1896af0(Cpu *c) {
    FN_ENTER(0x1896af0ull);
L_1896af0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcd90u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x584c08u);
    c->x[30] = 0x1896b14ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1896b1cull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1896b2c(Cpu *c) {
    FN_ENTER(0x1896b2cull);
L_1896b2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[2] == 0) { goto L_1896b68; }
    if (c->x[3] == 0) { goto L_1896b68; }
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x58daa9u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1896b70; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_1896b68:;
    g_st32_u(c, 0x268u);
    goto L_1896bac;
L_1896b70:;
    g_st32_u(c, 0x8281u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3e82u);
    g_st64_u(c, 0x4683u);
    c->x[30] = 0x1896b88ull; f_1992e10(c);
    g_ld64_r(c, 8, 0x25fcd98u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0xd53e8u);
    c->x[8] = 0x1cf206full;
    g_st64_u(c, 0x2288u);
    c->x[30] = 0x1896ba8ull; f_1991748(c);
    g_st32_u(c, 0x27fu);
L_1896bac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1896bbc(Cpu *c) {
    FN_ENTER(0x1896bbcull);
L_1896bbc:;
    g_addi64(c, 0x1907ffu);
    g_st64_u(c, 0xb3fcu);
    g_stp64_d(c, 0x5d7e74u);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x603e0u);
    g_ld32_u(c, 0x8263u);
    c->x[2] = 0x1cf20b5ull;
    c->x[1] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x1896becull; f_1993d88(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x20091fu);
    if (COND_CC(c)) { goto L_1896c10; }
    g_addi64(c, 0x58260u);
    c->x[8] = (uint32_t)(0x6436u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80ba8u);
    c->x[30] = 0x1896c0cull; f_1991798(c);
    goto L_1896d10;
L_1896c10:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1896c18ull; f_1992b88(c);
    g_addi64(c, 0x303e0u);
    g_st64_u(c, 0x1bffu);
    c->x[30] = 0x1896c24ull; f_1885714(c);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x603e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1896c38ull; f_1992c2c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x58260u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_1896cc0; }
    g_addi64(c, 0x203e1u);
    g_st32_u(c, 0x23ffu);
    c->x[30] = 0x1896c50ull; f_199175c(c);
    g_ld64_u(c, 0x3e61u);
    if (c->x[1] == 0) { goto L_1896ce0; }
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x1896c60ull; f_1992bf0(c);
    g_ld64_u(c, 0x3e68u);
    c->x[9] = (uint32_t)(0x8627u);
    g_st16_u(c, 0x909u);
    g_ld64_u(c, 0x4660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    rt_blr(c, 8, 0x1896c84u);
    g_ld64_r(c, 8, 0x25fca58u);
    g_ld64_u(c, 0x4660u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1896ca0u);
    g_ld64_u(c, 0x3e64u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e2u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1896cbcull; f_18847d8(c);
    goto L_1896ce0;
L_1896cc0:;
    c->x[8] = (uint32_t)(0x6436u);
    g_addi64(c, 0x283e1u);
    g_st32_u(c, 0x2be8u);
    c->x[30] = 0x1896cd0ull; f_1991798(c);
    g_ld64_u(c, 0x3e68u);
    if (c->x[8] == 0) { goto L_1896ce0; }
    g_st32_u(c, 0x11fu);
    g_st16_u(c, 0x91fu);
L_1896ce0:;
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x1896cecull; f_1885714(c);
    g_ld64_u(c, 0x3e8u);
    g_ld64_u(c, 0x1be9u);
    c->x[19] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x1896cfcull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[19], c->x[8]));
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st16_u(c, 0x76128u);
L_1896d10:;
    g_ldp64_d(c, 0x617fddu);
    g_ld64_u(c, 0xb3fcu);
    g_ldp64_d(c, 0x5d7e74u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1903ffu);
    return;
}
void f_1896d28(Cpu *c) {
    FN_ENTER(0x1896d28ull);
L_1896d28:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x58da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1896d70; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0x5u);
L_1896d54:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st8_u(c, 0x12276u);
    c->x[30] = 0x1896d64ull; f_1992ea4(c);
    g_ld32_u(c, 0x5a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1896d54; }
L_1896d70:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1896d78ull; f_199172c(c);
    g_st64_u(c, 0x3e7fu);
    g_st64_u(c, 0x467fu);
    g_st32_u(c, 0x827fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1896d94(Cpu *c) {
    FN_ENTER(0x1896d94ull);
L_1896d94:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fcb78u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x82c0u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    g_addi64(c, 0x10108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x1896de0ull; f_18eba10(c);
    g_ld64_u(c, 0x308u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st16_u(c, 0xa2dfu);
    g_stp64_d(c, 0x115be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    g_st8_u(c, 0x14adfu);
    g_st32_u(c, 0x56c9u);
    g_st8_u(c, 0x162d5u);
    g_stp32_d(c, 0x2f591fu);
    c->x[30] = 0x1896e08ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5f90u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x36c8u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1896e28ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2e9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x26c8u);
    g_ld16_u(c, 0x2b28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint8_t)c->x[19]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_rs(c, 0x1215fu);
    g_st16_u(c, 0xcac8u);
    g_csel(c, 0x117d28u);
    g_st16_u(c, 0xcec8u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1896e6c(Cpu *c) {
    FN_ENTER(0x1896e6cull);
L_1896e6c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18276u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x10275u);
    c->x[30] = 0x1896e98ull; f_1886f24(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1896ea8; }
    g_addi64(c, 0x10280u);
    c->x[30] = 0x1896ea4ull; f_1886f24(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1896f1c; }
L_1896ea8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1896eb0ull; f_1886f24(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1896efc; }
    g_addi64(c, 0x10280u);
    c->x[30] = 0x1896ebcull; f_1886f24(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1896efc; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_1896ed8; }
    c->x[30] = 0x1896ed4ull; f_18c82ec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1896f60; }
L_1896ed8:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld16_u(c, 0x75509u);
    c->x[10] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202549u);
    g_st16_u(c, 0x75509u);
    goto L_1896f60;
L_1896efc:;
    g_ld64_u(c, 0x2268u);
    if (c->x[8] == 0) { goto L_1896f60; }
    g_addi64(c, 0x8281u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1896f10ull; f_1884cf0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1896f60; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1896f80;
L_1896f1c:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_1896f34; }
    c->x[30] = 0x1896f30ull; f_18c82ec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1896f54; }
L_1896f34:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld16_u(c, 0x75509u);
    c->x[10] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202549u);
    g_st16_u(c, 0x75509u);
L_1896f54:;
    g_ld32_u(c, 0x5668u);
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { goto L_1896f7c; }
L_1896f60:;
    g_addi64(c, 0x10281u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1896f70ull; f_1884d5c(c);
    g_ld16_u(c, 0x2a88u);
    g_st16_u(c, 0xca68u);
    g_st16_u(c, 0xce68u);
L_1896f7c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1896f80:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1896f94(Cpu *c) {
    FN_ENTER(0x1896f94ull);
L_1896f94:;
    g_ld64_u(c, 0x2008u);
    if (c->x[8] == 0) { goto L_1896fa4; }
    g_ld8_u(c, 0xd808u);
    if ((uint32_t)c->x[8] == 0) { goto L_1896fac; }
L_1896fa4:;
    g_ld16_u(c, 0x2828u);
    g_st16_u(c, 0x3808u);
L_1896fac:;
    return;
}
void f_1896fb0(Cpu *c) {
    FN_ENTER(0x1896fb0ull);
L_1896fb0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x49u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x1896fd0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_st32_u(c, 0x5668u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1896fe8(Cpu *c) {
    FN_ENTER(0x1896fe8ull);
L_1896fe8:;
    g_ld32_u(c, 0x5408u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_1897010; }
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x2009u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_ld64_u(c, 0x3409u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x26ffe0u);
    return;
L_1897010:;
    g_ldp32_d(c, 0x2f0128u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_1897020(Cpu *c) {
    FN_ENTER(0x1897020ull);
L_1897020:;
    g_ld16_u(c, 0xcc09u);
    g_ld16_u(c, 0xc808u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_1897050; }
    g_ld16_u(c, 0xb80au);
    c->x[11] = (uint32_t)(udiv32((uint32_t)c->x[10], (uint32_t)c->x[9]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11] * (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x3808u);
L_1897050:;
    return;
}
void f_1897054(Cpu *c) {
    FN_ENTER(0x1897054ull);
L_1897054:;
    g_ld16_u(c, 0x3808u);
    g_ld16_u(c, 0xc809u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    return;
}
void f_1897064(Cpu *c) {
    FN_ENTER(0x1897064ull);
L_1897064:;
    return;
}
void f_1897068(Cpu *c) {
    FN_ENTER(0x1897068ull);
L_1897068:;
    g_ld64_r(c, 8, 0x25fcb78u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    TAIL_CALL(f_18ebb40(c));
}
void f_189707c(Cpu *c) {
    FN_ENTER(0x189707cull);
L_189707c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb78u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x84c08u);
    c->x[30] = 0x18970a0ull; f_18ebb40(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18970b0(Cpu *c) {
    FN_ENTER(0x18970b0ull);
L_18970b0:;
    g_ld64_r(c, 8, 0x25fcda0u);
    g_st32_u(c, 0x81fu);
    g_st8_u(c, 0x301fu);
    g_st64_u(c, 0x81fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_18970d0(Cpu *c) {
    FN_ENTER(0x18970d0ull);
L_18970d0:;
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
    if (c->x[22] == 0) { goto L_1897108; }
    if (c->x[20] == 0) { goto L_1897108; }
    g_addsub_is(c, 0x1e87fu);
    if (COND_HI(c)) { goto L_1897110; }
L_1897108:;
    g_st32_u(c, 0x268u);
    goto L_1897154;
L_1897110:;
    g_ld32_u(c, 0xaa1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x189711cull; f_1885980(c);
    g_ld8_u(c, 0x32a8u);
    g_st8_u(c, 0x12c8u);
    g_ld8_u(c, 0x36a8u);
    g_st8_u(c, 0x16c8u);
    g_ld8_u(c, 0x3aa8u);
    g_st8_u(c, 0x1ac8u);
    g_ld8_u(c, 0x3ea8u);
    g_st8_u(c, 0x1ec8u);
    g_ld64_u(c, 0xaa1u);
    g_addi64(c, 0x82c0u);
    c->x[30] = 0x1897148ull; f_18858fc(c);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
L_1897154:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1897164(Cpu *c) {
    FN_ENTER(0x1897164ull);
L_1897164:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_1897194; }
    g_addsub_is(c, 0x1e85fu);
    if (COND_HI(c)) { goto L_189719c; }
L_1897194:;
    g_st32_u(c, 0x268u);
    goto L_18971d8;
L_189719c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18971a4ull; f_18859a0(c);
    g_st32_u(c, 0xa80u);
    g_ld8_u(c, 0x12a8u);
    g_st8_u(c, 0x3288u);
    g_ld8_u(c, 0x16a8u);
    g_st8_u(c, 0x3688u);
    g_ld8_u(c, 0x1aa8u);
    g_st8_u(c, 0x3a88u);
    g_ld8_u(c, 0x1ea8u);
    g_addi64(c, 0x82a0u);
    g_st8_u(c, 0x3e88u);
    c->x[30] = 0x18971d0ull; f_188593c(c);
    g_st64_u(c, 0xa80u);
    g_st32_u(c, 0x27fu);
L_18971d8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18971e8(Cpu *c) {
    FN_ENTER(0x18971e8ull);
L_18971e8:;
    return;
}
void f_18971ec(Cpu *c) {
    FN_ENTER(0x18971ecull);
L_18971ec:;
    return;
}
void f_18971f0(Cpu *c) {
    FN_ENTER(0x18971f0ull);
L_18971f0:;
    TAIL_CALL(f_18819e4(c));
}
void f_18971f4(Cpu *c) {
    FN_ENTER(0x18971f4ull);
L_18971f4:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8274u);
    g_mov64(c, 0x277u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x10ceffu);
    g_st64_u(c, 0xe7fu);
    c->x[30] = 0x1897228ull; f_18873c8(c);
    g_addi64(c, 0x28276u);
    g_mov64(c, 0x275u);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x30cebfu);
    g_st64_u(c, 0x1e7fu);
    c->x[30] = 0x1897240ull; f_18873c8(c);
    g_st64_u(c, 0x267fu);
    g_st32_u(c, 0x527fu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_st32_u(c, 0x467fu);
    g_ld64_u(c, 0x6d508u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2e7fu);
    c->x[30] = 0x1897264ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x1897270ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18972e0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1897278:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x13fu);
    g_ldst_s(c, 0x1053fu);
    g_addsub_is(c, 0x5d1fu);
    g_st8_u(c, 0xd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897278; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0x40u);
    g_st64_u(c, 0x2e60u);
    g_st64_u(c, 0x2660u);
    g_st32_u(c, 0x5279u);
    goto L_18972b4;
L_18972ac:;
    g_ld64_u(c, 0x2660u);
    g_addi64(c, 0x80318u);
L_18972b4:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[24]);
    if (c->x[8] == 0) { goto L_18972c0; }
    g_stp64_d(c, 0x123ffu);
L_18972c0:;
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18972d4ull; f_18873d8(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_18972ac; }
    goto L_18972e4;
L_18972e0:;
    g_st64_u(c, 0x2e7fu);
L_18972e4:;
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_1897318; }
L_18972f0:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x189730cull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18972f0; }
L_1897318:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_18873c8(c));
}
void f_1897334(Cpu *c) {
    FN_ENTER(0x1897334ull);
L_1897334:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6d508u);
    g_ld64_u(c, 0x2e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18973d4; }
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_18973c0; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18973b0; }
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_1897388:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18973a4ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897388; }
L_18973b0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18973b8ull; f_18873c8(c);
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_18973d0; }
L_18973c0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18973c8ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18973d0ull; f_18f69d4(c);
L_18973d0:;
    g_st64_u(c, 0x2e7fu);
L_18973d4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18973e8(Cpu *c) {
    FN_ENTER(0x18973e8ull);
L_18973e8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6d508u);
    g_ld64_u(c, 0x2e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1897488; }
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_1897474; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_1897464; }
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_189743c:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1897458ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_189743c; }
L_1897464:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x189746cull; f_18873c8(c);
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_1897484; }
L_1897474:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x189747cull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1897484ull; f_18f69d4(c);
L_1897484:;
    g_st64_u(c, 0x2e7fu);
L_1897488:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18819e4(c));
}
void f_18974a0(Cpu *c) {
    FN_ENTER(0x18974a0ull);
L_18974a0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18974dcu);
    g_ld64_u(c, 0x2268u);
    g_addi64(c, 0x8261u);
    g_st64_u(c, 0x3e1u);
    if (c->x[8] == 0) { goto L_18975c0; }
    g_addi64(c, 0x82a8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0xeb4u);
    g_addi64(c, 0x102b6u);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_EQ(c)) { goto L_1897584; }
    g_ld32_u(c, 0x2e7cu);
    g_addi64(c, 0x282b8u);
    g_addi64(c, 0x302b9u);
L_1897510:;
    g_ld64_u(c, 0x2a88u);
    if (c->x[8] != 0) { goto L_1897578; }
    g_ld32_u(c, 0x3e88u);
    g_addsub_rs(c, 0x1711fu);
    if (COND_NE(c)) { goto L_1897578; }
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x1029au);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x189753cu);
    g_ldp64_d(c, 0x35117u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x340u);
    g_addi64(c, 0x1075bu);
    rt_blr(c, 8, 0x1897550u);
    g_ld64_u(c, 0x7e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x189755cull; f_1887424(c);
    g_lds_u(c, 0x18046a8u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[27]);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1897570ull; f_18873fc(c);
    g_mov64(c, 0x2f4u);
    goto L_189757c;
L_1897578:;
    g_ld64_u(c, 0x694u);
L_189757c:;
    g_addsub_rs(c, 0x1da9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897510; }
L_1897584:;
    g_ld64_u(c, 0x3f4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1897594ull; f_1897884(c);
    g_mov64(c, 0x278u);
    g_ldst_s(c, 0x50d309u);
    g_ld32_u(c, 0x42a8u);
    if ((uint32_t)c->x[9] == 0) { goto L_18976b0; }
    if ((uint32_t)c->x[8] == 0) { goto L_18976fc; }
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x18975b0ull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_1897720; }
    g_lds_u(c, 0x18046a8u);
    c->x[21] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_1897724;
L_18975c0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18975c8ull; f_1897884(c);
    g_ld64_u(c, 0xeb4u);
    g_addi64(c, 0x102b6u);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_EQ(c)) { goto L_18976cc; }
    g_addi64(c, 0x18277u);
L_18975dc:;
    g_addi64(c, 0x28280u);
    c->x[30] = 0x18975e4ull; f_1886db8(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18975f0ull; f_1886db8(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_NE(c)) { goto L_1897608; }
    g_ld32_u(c, 0x3e88u);
    g_ld32_u(c, 0x2e69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1897758; }
L_1897608:;
    g_ld64_u(c, 0x694u);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18975dc; }
    g_ld64_u(c, 0xebcu);
    g_addsub_rs(c, 0x1db9fu);
    if (COND_EQ(c)) { goto L_18976cc; }
    g_addi64(c, 0x82b7u);
    g_addi64(c, 0x282b8u);
    g_addi64(c, 0x302b9u);
L_189762c:;
    g_ld32_u(c, 0x2b88u);
    g_ld32_u(c, 0x1a69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18976a0; }
    g_ld32_u(c, 0x3f88u);
    g_ld32_u(c, 0x2e69u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18976a0; }
    g_ld64_u(c, 0xb88u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x1039au);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x1897664u);
    g_ldp64_d(c, 0x37114u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x340u);
    g_addi64(c, 0x1075bu);
    rt_blr(c, 8, 0x1897678u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x1897684ull; f_1887424(c);
    g_lds_u(c, 0x18046a8u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[27]);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1897698ull; f_18873fc(c);
    g_mov64(c, 0x29cu);
    goto L_18976a4;
L_18976a0:;
    g_ld64_u(c, 0x79cu);
L_18976a4:;
    g_addsub_rs(c, 0x1db9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_189762c; }
    goto L_18976d0;
L_18976b0:;
    if ((uint32_t)c->x[8] == 0) { goto L_1897750; }
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x18976bcull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_1897770; }
    g_lds_u(c, 0x18046a8u);
    c->x[21] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_1897774;
L_18976cc:;
    g_addi64(c, 0x82b7u);
L_18976d0:;
    g_mov64(c, 0x278u);
    g_ldst_s(c, 0x50d309u);
    g_ld32_u(c, 0x42a8u);
    if ((uint32_t)c->x[9] == 0) { goto L_1897704; }
    if ((uint32_t)c->x[8] == 0) { goto L_1897768; }
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x18976ecull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18977a0; }
    g_lds_u(c, 0x18046a8u);
    c->x[21] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_18977a4;
L_18976fc:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1897864;
L_1897704:;
    if ((uint32_t)c->x[8] == 0) { goto L_18977e0; }
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x1897710ull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18977e8; }
    g_lds_u(c, 0x18046a8u);
    c->x[21] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_18977ec;
L_1897720:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1897724:;
    g_ld64_r(c, 8, 0x25fcb78u);
    g_mov64(c, 0x2b9u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x182a0u);
    g_ldst_s(c, 0x10cf28u);
    c->x[30] = 0x1897740ull; f_18eb9c0(c);
    g_stp64_d(c, 0x1557ffu);
    g_st64_u(c, 0x3ebfu);
    g_ld64_u(c, 0x7e0u);
    goto L_18977d0;
L_1897750:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1897864;
L_1897758:;
    g_addi64(c, 0x10299u);
    g_ld64_u(c, 0x3f4u);
    g_addi64(c, 0x50278u);
    goto L_1897824;
L_1897768:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1897864;
L_1897770:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_1897774:;
    g_ld64_r(c, 8, 0x25fcb78u);
    g_mov64(c, 0x2b9u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x182a0u);
    g_ldst_s(c, 0x10cf28u);
    c->x[30] = 0x1897790ull; f_18eb9c0(c);
    g_stp64_d(c, 0x1557ffu);
    g_st64_u(c, 0x3ebfu);
    g_ld64_u(c, 0x7e0u);
    goto L_1897818;
L_18977a0:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18977a4:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x3f4u);
    g_ld64_u(c, 0x5bd08u);
    g_mov64(c, 0x2b9u);
    g_addi64(c, 0x182a0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x10cf28u);
    c->x[30] = 0x18977c4ull; f_18eb9c0(c);
    g_stp64_d(c, 0x1557ffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x3ebfu);
L_18977d0:;
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18977dcull; f_18873fc(c);
    goto L_1897824;
L_18977e0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1897864;
L_18977e8:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18977ec:;
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x3f4u);
    g_ld64_u(c, 0x5bd08u);
    g_mov64(c, 0x2b9u);
    g_addi64(c, 0x182a0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x10cf28u);
    c->x[30] = 0x189780cull; f_18eb9c0(c);
    g_stp64_d(c, 0x1557ffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x3ebfu);
L_1897818:;
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1897824ull; f_18873d8(c);
L_1897824:;
    g_addi64(c, 0x8320u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1897830ull; f_18ebbd8(c);
    g_ld64_u(c, 0x2268u);
    g_st64_u(c, 0x2328u);
    g_ld64_u(c, 0x2668u);
    g_st64_u(c, 0x2728u);
    g_ld64_u(c, 0xb08u);
    g_st64_u(c, 0x3328u);
    g_ld64_u(c, 0x708u);
    g_st64_u(c, 0x2f28u);
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0x2b28u);
    g_ld64_u(c, 0x3668u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3728u);
L_1897864:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1897884(Cpu *c) {
    FN_ENTER(0x1897884ull);
L_1897884:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe9cu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x1029bu);
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_EQ(c)) { goto L_189795c; }
    g_addi64(c, 0x8288u);
    g_addi64(c, 0x10276u);
    g_addi64(c, 0x28297u);
    g_addi64(c, 0x30298u);
    g_st64_u(c, 0x7e8u);
L_18978d0:;
    g_ld32_u(c, 0x3f88u);
    g_ld32_u(c, 0x2669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1897950; }
    g_addi64(c, 0x28380u);
    c->x[30] = 0x18978e8ull; f_1886db8(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18978f4ull; f_1886db8(c);
    g_addsub_rs(c, 0x1833fu);
    if (COND_NE(c)) { goto L_1897950; }
    g_ld64_u(c, 0xb88u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x10399u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1897914u);
    g_ldp64_d(c, 0x37115u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x320u);
    g_addi64(c, 0x1073au);
    rt_blr(c, 8, 0x1897928u);
    g_ld64_u(c, 0x7e0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x1897934ull; f_1887424(c);
    g_lds_u(c, 0x1804688u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[26]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1897948ull; f_18873fc(c);
    g_mov64(c, 0x2bcu);
    goto L_1897954;
L_1897950:;
    g_ld64_u(c, 0x79cu);
L_1897954:;
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18978d0; }
L_189795c:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_189797c(Cpu *c) {
    FN_ENTER(0x189797cull);
L_189797c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0xc16u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x10017u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_18979e0; }
    g_addi64(c, 0x10274u);
L_18979a8:;
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x18979b0ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18979bcull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_18979d4; }
    g_ld32_u(c, 0x3ec8u);
    g_ld32_u(c, 0x2669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18979e8; }
L_18979d4:;
    g_ld64_u(c, 0x6d6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18979a8; }
L_18979e0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18979ec;
L_18979e8:;
    g_addi64(c, 0x102c0u);
L_18979ec:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1897a00(Cpu *c) {
    FN_ENTER(0x1897a00ull);
L_1897a00:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x587a0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_ldst_s(c, 0x1a80fbfu);
    c->x[30] = 0x1897a38ull; f_1885714(c);
    g_ld64_u(c, 0xe78u);
    g_addi64(c, 0x1027au);
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_EQ(c)) { goto L_1897a90; }
    g_addi64(c, 0x10296u);
    g_addi64(c, 0x24299u);
L_1897a50:;
    g_addi64(c, 0x28300u);
    c->x[30] = 0x1897a58ull; f_1886db8(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1897a64ull; f_1886db8(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_NE(c)) { goto L_1897a7c; }
    g_ld32_u(c, 0x3f08u);
    g_ld32_u(c, 0x329u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1897b40; }
L_1897a7c:;
    g_ld64_u(c, 0x718u);
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897a50; }
    g_ld64_u(c, 0xe78u);
    goto L_1897a94;
L_1897a90:;
    g_addi64(c, 0x24299u);
L_1897a94:;
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_EQ(c)) { goto L_1897ab8; }
    g_ld32_u(c, 0x328u);
L_1897aa0:;
    g_ld32_u(c, 0x3f09u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_1897b40; }
    g_ld64_u(c, 0x718u);
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897aa0; }
L_1897ab8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1897accu);
    g_ld64_r(c, 8, 0x25fcb58u);
    g_lds_u(c, 0x1800116u);
    c->x[30] = 0x1897adcull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x183e0u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_addi64(c, 0x183f6u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25fcb70u);
    g_ld8_u(c, 0x105u);
    g_addi64(c, 0x587a2u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x281u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1897b14ull; f_1896d94(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1897b20ull; f_18974a0(c);
    g_ld64_r(c, 8, 0x25fcb78u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x1897b3cull; f_18ebb40(c);
    goto L_1897bfc;
L_1897b40:;
    g_addi64(c, 0x10300u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1897b4cull; f_1896e6c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x18301u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1897b5cull; f_1897884(c);
    g_ldst_s(c, 0x1a81fa8u);
    g_st64_u(c, 0x2b08u);
    g_ld64_u(c, 0xe7cu);
    g_addsub_rs(c, 0x1eb9fu);
    if (COND_EQ(c)) { goto L_1897bfc; }
    g_st32_u(c, 0xff4u);
    g_ld32_u(c, 0x33bu);
    g_addi64(c, 0x8275u);
    g_addi64(c, 0x28276u);
    g_addi64(c, 0x30277u);
L_1897b84:;
    g_ld64_u(c, 0x2b88u);
    if (c->x[8] != 0) { goto L_1897bec; }
    g_ld32_u(c, 0x3f88u);
    g_addsub_rs(c, 0x16d1fu);
    if (COND_NE(c)) { goto L_1897bec; }
    g_ld64_u(c, 0xb88u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x10398u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x1897bb0u);
    g_ldp64_d(c, 0x37114u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x300u);
    g_addi64(c, 0x10719u);
    rt_blr(c, 8, 0x1897bc4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1897bd0ull; f_1887424(c);
    g_lds_u(c, 0x1804668u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[25]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1897be4ull; f_18873fc(c);
    g_mov64(c, 0x29cu);
    goto L_1897bf0;
L_1897bec:;
    g_ld64_u(c, 0x79cu);
L_1897bf0:;
    g_addsub_rs(c, 0x1eb9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897b84; }
    g_ld32_u(c, 0xff4u);
L_1897bfc:;
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_1897c20(Cpu *c) {
    FN_ENTER(0x1897c20ull);
L_1897c20:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1897c50; }
L_1897c30:;
    g_ld32_u(c, 0x3d0au);
    g_addsub_rs(c, 0x1055fu);
    if (COND_EQ(c)) { goto L_1897c58; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897c30; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1897c50:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1897c58:;
    g_addi64(c, 0x10100u);
    return;
}
void f_1897c60(Cpu *c) {
    FN_ENTER(0x1897c60ull);
L_1897c60:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe78u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x10279u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_EQ(c)) { goto L_1897ccc; }
    g_ld32_u(c, 0x1288u);
    g_ld32_u(c, 0x2689u);
L_1897ca8:;
    g_ld32_u(c, 0x2b0au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_NE(c)) { goto L_1897cc0; }
    g_ld32_u(c, 0x3f0au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_EQ(c)) { goto L_1897cfc; }
L_1897cc0:;
    g_ld64_u(c, 0x718u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897ca8; }
L_1897ccc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1502u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x197fddu);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(rt_br(c, 2));
L_1897cfc:;
    g_addi64(c, 0x10317u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1897d0cull; f_1896f94(c);
    g_addi64(c, 0x18301u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1897d18ull; f_1897884(c);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1897d24ull; f_1885714(c);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1897d3c; }
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x1897d3cull; f_1896fb0(c);
L_1897d3c:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x2b08u);
    g_st8_u(c, 0x1a315u);
    g_ld64_u(c, 0xe7bu);
    g_addsub_rs(c, 0x1e77fu);
    if (COND_EQ(c)) { goto L_1897dd8; }
    g_ld32_u(c, 0x269au);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_1897d64:;
    g_ld64_u(c, 0x2b68u);
    if (c->x[8] != 0) { goto L_1897dcc; }
    g_ld32_u(c, 0x3f68u);
    g_addsub_rs(c, 0x1691fu);
    if (COND_NE(c)) { goto L_1897dcc; }
    g_ld64_u(c, 0xb68u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x10377u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1897d90u);
    g_ldp64_d(c, 0x36d1cu);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2e0u);
    g_addi64(c, 0x106f8u);
    rt_blr(c, 8, 0x1897da4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1897db0ull; f_1887424(c);
    g_lds_u(c, 0x1804668u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1897dc4ull; f_18873fc(c);
    g_mov64(c, 0x39bu);
    goto L_1897dd0;
L_1897dcc:;
    g_ld64_u(c, 0x77bu);
L_1897dd0:;
    g_addsub_rs(c, 0x1e77fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897d64; }
L_1897dd8:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1897df8(Cpu *c) {
    FN_ENTER(0x1897df8ull);
L_1897df8:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1897e3c; }
    g_ld32_u(c, 0x102au);
    g_ld32_u(c, 0x242bu);
L_1897e10:;
    g_ld32_u(c, 0x290cu);
    g_addsub_rs(c, 0x1299fu);
    if (COND_NE(c)) { goto L_1897e28; }
    g_ld32_u(c, 0x3d0cu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_EQ(c)) { goto L_1897e44; }
L_1897e28:;
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897e10; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1897e3c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1897e44:;
    g_addi64(c, 0x10100u);
    return;
}
void f_1897e4c(Cpu *c) {
    FN_ENTER(0x1897e4cull);
L_1897e4c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe97u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x1029bu);
    g_addsub_rs(c, 0x1eeffu);
    if (COND_EQ(c)) { goto L_1897f38; }
    c->x[28] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8288u);
    g_addi64(c, 0x10276u);
    g_addi64(c, 0x28298u);
    g_addi64(c, 0x30299u);
    g_st64_u(c, 0x7e8u);
L_1897e9c:;
    g_addi64(c, 0x282e0u);
    c->x[30] = 0x1897ea4ull; f_1886db8(c);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1897eb0ull; f_1886db8(c);
    g_addsub_rs(c, 0x1835fu);
    if (COND_NE(c)) { goto L_1897ec8; }
    g_ld32_u(c, 0x3ee8u);
    g_ld32_u(c, 0x2669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1897ed8; }
L_1897ec8:;
    g_ld64_u(c, 0x6f7u);
    g_addsub_rs(c, 0x1eeffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897e9c; }
    goto L_1897f3c;
L_1897ed8:;
    g_mov64(c, 0x2fau);
    g_ldst_s(c, 0x10df48u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x1897ef0u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x6f5u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x1897f04u);
    g_ld64_u(c, 0x7e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1897f10ull; f_1887424(c);
    g_lds_u(c, 0x1804688u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1897f24ull; f_18873fc(c);
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1eebfu);
    g_mov64(c, 0x2b7u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897e9c; }
    goto L_1897f3c;
L_1897f38:;
    c->x[28] = (uint32_t)(0u | 0u);
L_1897f3c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[28] & 0x1u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1897f60(Cpu *c) {
    FN_ENTER(0x1897f60ull);
L_1897f60:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe97u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x1029au);
    g_addsub_rs(c, 0x1eaffu);
    if (COND_EQ(c)) { goto L_1898020; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8295u);
    g_addi64(c, 0x28296u);
    g_addi64(c, 0x30298u);
L_1897fa4:;
    g_ld32_u(c, 0x3ee9u);
    g_addsub_rs(c, 0x14d3fu);
    if (COND_EQ(c)) { goto L_1897fc0; }
    g_ld64_u(c, 0x6f7u);
    g_addsub_rs(c, 0x1eaffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897fa4; }
    goto L_1898024;
L_1897fc0:;
    g_mov64(c, 0x2f9u);
    g_ldst_s(c, 0x10df28u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1897fd8u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x6fbu);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1897fecu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1897ff8ull; f_1887424(c);
    g_lds_u(c, 0x1804688u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x189800cull; f_18873fc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1eb7fu);
    g_mov64(c, 0x377u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1897fa4; }
    goto L_1898024;
L_1898020:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1898024:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_1898044(Cpu *c) {
    FN_ENTER(0x1898044ull);
L_1898044:;
    return;
}
void f_1898048(Cpu *c) {
    FN_ENTER(0x1898048ull);
L_1898048:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8274u);
    g_mov64(c, 0x277u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x10ceffu);
    g_st64_u(c, 0xe7fu);
    c->x[30] = 0x189807cull; f_18873c8(c);
    g_addi64(c, 0x28276u);
    g_mov64(c, 0x275u);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x30cebfu);
    g_st64_u(c, 0x1e7fu);
    c->x[30] = 0x1898094ull; f_18873c8(c);
    g_st64_u(c, 0x267fu);
    g_st32_u(c, 0x527fu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_st32_u(c, 0x467fu);
    g_ld64_u(c, 0x6d908u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2e7fu);
    c->x[30] = 0x18980b8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x3800u);
    c->x[30] = 0x18980c4ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_1898138; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0x3800u);
L_18980d0:;
    c->x[10] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x7108u);
    g_st8_u(c, 0x15fu);
    g_ldst_s(c, 0x1095fu);
    g_addsub_rs(c, 0x1a51fu);
    g_ldst_s(c, 0x5055fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18980d0; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0x40u);
    g_st64_u(c, 0x2e60u);
    g_st64_u(c, 0x2660u);
    g_st32_u(c, 0x5279u);
    goto L_189810c;
L_1898104:;
    g_ld64_u(c, 0x2660u);
    g_addi64(c, 0xe0318u);
L_189810c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[24]);
    if (c->x[8] == 0) { goto L_1898118; }
    g_stp64_d(c, 0x123ffu);
L_1898118:;
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x189812cull; f_18873d8(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_1898104; }
    goto L_189813c;
L_1898138:;
    g_st64_u(c, 0x2e7fu);
L_189813c:;
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_1898170; }
L_1898148:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1898164ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1898148; }
L_1898170:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_18873c8(c));
}
void f_189818c(Cpu *c) {
    FN_ENTER(0x189818cull);
L_189818c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6d908u);
    g_ld64_u(c, 0x2e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_189822c; }
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_1898218; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_1898208; }
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_18981e0:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18981fcull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18981e0; }
L_1898208:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1898210ull; f_18873c8(c);
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_1898228; }
L_1898218:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1898220ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1898228ull; f_18f69d4(c);
L_1898228:;
    g_st64_u(c, 0x2e7fu);
L_189822c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1898240(Cpu *c) {
    FN_ENTER(0x1898240ull);
L_1898240:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6d908u);
    g_ld64_u(c, 0x2e74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18982e0; }
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_18982cc; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18982bc; }
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_1898294:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18982b0ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1898294; }
L_18982bc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18982c4ull; f_18873c8(c);
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_18982dc; }
L_18982cc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18982d4ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18982dcull; f_18f69d4(c);
L_18982dc:;
    g_st64_u(c, 0x2e7fu);
L_18982e0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18819e4(c));
}
void f_18982f8(Cpu *c) {
    FN_ENTER(0x18982f8ull);
L_18982f8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fcb60u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x82c0u);
    g_mov64(c, 0x57u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0xb3u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x1898338ull; f_18eba10(c);
    g_addi64(c, 0x402c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1898344ull; f_18ea1b8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_st8_u(c, 0x2e2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_stp64_d(c, 0x315a7fu);
    g_st8_u(c, 0x2e6c8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_189836c(Cpu *c) {
    FN_ENTER(0x189836cull);
L_189836c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb60u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1898398ull; f_18eba10(c);
    g_addi64(c, 0x40280u);
    c->x[30] = 0x18983a0ull; f_18ea180(c);
    g_addi64(c, 0x30260u);
    g_st8_u(c, 0x2e29fu);
    g_stp64_d(c, 0x3153ffu);
    c->x[30] = 0x18983b0ull; f_1886ef4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x2e688u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18983c4(Cpu *c) {
    FN_ENTER(0x18983c4ull);
L_18983c4:;
    return;
}
void f_18983c8(Cpu *c) {
    FN_ENTER(0x18983c8ull);
L_18983c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb60u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x40260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e68u);
    c->x[30] = 0x18983f0ull; f_18ea24c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18ebb40(c));
}
void f_1898400(Cpu *c) {
    FN_ENTER(0x1898400ull);
L_1898400:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb60u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x40260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e88u);
    c->x[30] = 0x189842cull; f_18ea24c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1898434ull; f_18ebb40(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_1898444(Cpu *c) {
    FN_ENTER(0x1898444ull);
L_1898444:;
    return;
}
void f_1898448(Cpu *c) {
    FN_ENTER(0x1898448ull);
L_1898448:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcdb8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    c->x[30] = 0x1898470ull; f_18ba6f0(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1898478ull; f_18baed8(c);
    g_ld64_r(c, 8, 0x25fcdc0u);
    g_st32_u(c, 0xb27fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xb4260u);
    g_st64_u(c, 0x5668u);
    c->x[30] = 0x1898494ull; f_1886d74(c);
    g_addi64(c, 0xbc260u);
    c->x[30] = 0x189849cull; f_1886d74(c);
    g_addi64(c, 0xc4260u);
    c->x[30] = 0x18984a4ull; f_1886d74(c);
    g_addi64(c, 0xcc260u);
    c->x[30] = 0x18984acull; f_1886d74(c);
    g_addi64(c, 0xe8260u);
    g_st64_u(c, 0x6e7fu);
    g_st32_u(c, 0xe27fu);
    g_st8_u(c, 0x3927fu);
    g_st16_u(c, 0x1ce7fu);
    c->x[30] = 0x18984c4ull; f_18ba0cc(c);
    g_addi64(c, 0x618260u);
    c->x[30] = 0x18984ccull; f_18ba7ec(c);
    g_addi64(c, 0xad0260u);
    c->x[30] = 0x18984d4ull; f_199171c(c);
    g_addi64(c, 0xaf0260u);
    c->x[30] = 0x18984dcull; f_199171c(c);
    g_addi64(c, 0xb10260u);
    c->x[30] = 0x18984e4ull; f_199171c(c);
    g_addi64(c, 0xb40260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18984f0ull; f_185c400(c);
    c->x[30] = 0x18984f4ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x1898500ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_1898518; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1898514ull; f_1960a10(c);
    g_mov64(c, 0x288u);
L_1898518:;
    g_st64_u(c, 0x59a68u);
    c->x[30] = 0x1898520ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x189852cull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_189853c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x189853cull; f_1960a10(c);
L_189853c:;
    g_st64_u(c, 0x59e74u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_189854c(Cpu *c) {
    FN_ENTER(0x189854cull);
L_189854c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x6dd08u);
    g_ld64_u(c, 0x59a74u);
    g_st64_u(c, 0x6e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1898594; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1898588u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1898590ull; f_18f69d4(c);
    g_st64_u(c, 0x59a7fu);
L_1898594:;
    g_ld64_u(c, 0x59e74u);
    if (c->x[20] == 0) { goto L_18985b8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18985acu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18985b4ull; f_18f69d4(c);
    g_st64_u(c, 0x59e7fu);
L_18985b8:;
    g_addi64(c, 0xb40260u);
    c->x[30] = 0x18985c0ull; f_185c4ac(c);
    g_addi64(c, 0xb10260u);
    c->x[30] = 0x18985c8ull; f_199173c(c);
    g_addi64(c, 0xaf0260u);
    c->x[30] = 0x18985d0ull; f_199173c(c);
    g_addi64(c, 0xad0260u);
    c->x[30] = 0x18985d8ull; f_199173c(c);
    g_addi64(c, 0x618260u);
    c->x[30] = 0x18985e0ull; f_18ba84c(c);
    g_addi64(c, 0xe8260u);
    c->x[30] = 0x18985e8ull; f_18ba110(c);
    g_ld64_r(c, 8, 0x25fcdc0u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xcc260u);
    g_addi64(c, 0xb4274u);
    g_st64_u(c, 0x5668u);
    c->x[30] = 0x1898604ull; f_1886db4(c);
    g_addi64(c, 0xc4260u);
    c->x[30] = 0x189860cull; f_1886db4(c);
    g_addi64(c, 0xbc260u);
    c->x[30] = 0x1898614ull; f_1886db4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x189861cull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x30260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18baf14(c));
}
void f_189862c(Cpu *c) {
    FN_ENTER(0x189862cull);
L_189862c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcdc0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xc274u);
    g_ldst_s(c, 0x244c08u);
    c->x[30] = 0x1898654ull; f_1886db4(c);
    g_addi64(c, 0x1c260u);
    c->x[30] = 0x189865cull; f_1886db4(c);
    g_addi64(c, 0x14260u);
    c->x[30] = 0x1898664ull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1886db4(c));
}
void f_1898674(Cpu *c) {
    FN_ENTER(0x1898674ull);
L_1898674:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1898688ull; f_189854c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1898698(Cpu *c) {
    FN_ENTER(0x1898698ull);
L_1898698:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x14u);
    if (c->x[8] == 0) { goto L_18986d4; }
    g_addi64(c, 0x10115u);
    g_ld8_u(c, 0xe108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18986e4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1898710;
L_18986d4:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_189872c;
L_18986e4:;
    c->x[1] = (uint32_t)(0xeb0u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18986f0ull; f_18e3074(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_1898700; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1898700ull; f_188c7fc(c);
L_1898700:;
    c->x[2] = (uint32_t)(0u | 0x4000000u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1898710ull; f_18e30fc(c);
L_1898710:;
    g_st32_u(c, 0xe280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x400u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1898724ull; f_18e3614(c);
    g_st64_u(c, 0x6e80u);
    g_st32_u(c, 0x27fu);
L_189872c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_189873c(Cpu *c) {
    FN_ENTER(0x189873cull);
L_189873c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x688u);
    c->x[21] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc08u);
    if (c->x[8] != 0) { goto L_18987d8; }
    g_ld64_u(c, 0x6e88u);
    g_st64_u(c, 0x681u);
    if (c->x[8] == 0) { goto L_18987d8; }
    g_ld32_u(c, 0xad288u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18987d8; }
    g_ld32_u(c, 0xaf288u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18987d8; }
    g_ld32_u(c, 0xb1288u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18987d8; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x18987a0ull; f_1991748(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18987d4; }
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18987b0ull; f_18987f0(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18987cc; }
    g_ld64_u(c, 0x680u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18987c8ull; f_1991798(c);
    g_st64_u(c, 0x69fu);
L_18987cc:;
    g_st32_u(c, 0x27fu);
    goto L_18987dc;
L_18987d4:;
    g_st64_u(c, 0x69fu);
L_18987d8:;
    g_st32_u(c, 0x275u);
L_18987dc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18987f0(Cpu *c) {
    FN_ENTER(0x18987f0ull);
L_18987f0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x39288u);
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    if ((uint32_t)c->x[8] == 0) { goto L_1898824; }
    g_st32_u(c, 0x276u);
    goto L_18988c8;
L_1898824:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeef7u);
    g_addi64(c, 0x182f5u);
    if ((uint32_t)c->x[8] == 0) { goto L_1898874; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1898850ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1898874; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18988ac; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10115u);
L_1898874:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18988a4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18988a4; }
    g_ld64_u(c, 0x7508u);
    if (c->x[8] == 0) { goto L_18988a4; }
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_18988c4; }
    g_addi64(c, 0x30295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18988a0ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18988dc; }
L_18988a4:;
    g_st32_u(c, 0x276u);
    goto L_18988c8;
L_18988ac:;
    c->x[0] = 0x1cf1882ull;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18988c4ull; f_183dde0(c);
L_18988c4:;
    g_st32_u(c, 0x276u);
L_18988c8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_18988dc:;
    g_addi64(c, 0xad0296u);
    c->x[1] = (uint64_t)(0x1899000ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x90021u);
    g_mov64(c, 0x2c0u);
    g_st8_u(c, 0x39288u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x18988fcull; f_1991740(c);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1898910ull; f_18baf3c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1898928; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1898924ull; f_1887004(c);
    c->x[8] = (uint32_t)(0u | 0u);
L_1898928:;
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18988c8;
}
void f_1898930(Cpu *c) {
    FN_ENTER(0x1898930ull);
L_1898930:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1898944ull; f_18989c4(c);
    g_ld64_u(c, 0x6e60u);
    if (c->x[0] == 0) { goto L_1898950; }
    c->x[30] = 0x1898950ull; f_188ced4(c);
L_1898950:;
    g_ld32_u(c, 0xad268u);
    g_addi64(c, 0xad0274u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1898968; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1898968ull; f_19917d4(c);
L_1898968:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1898970ull; f_199172c(c);
    g_ld32_u(c, 0xaf268u);
    g_addi64(c, 0xaf0274u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1898988; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1898988ull; f_19917d4(c);
L_1898988:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1898990ull; f_199172c(c);
    g_ld32_u(c, 0xb1268u);
    g_addi64(c, 0xb10274u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18989a8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18989a8ull; f_19917d4(c);
L_18989a8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18989b0ull; f_199172c(c);
    g_st32_u(c, 0xb27fu);
    g_st64_u(c, 0x67fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18989c4(Cpu *c) {
    FN_ENTER(0x18989c4ull);
L_18989c4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x39268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1898adc; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1898a80; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1e276u);
    g_ld64_u(c, 0x4e75u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x30274u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1898a08ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    c->x[21] = (uint64_t)(c->x[21] - c->x[8]);
    c->x[30] = 0x1898a14ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_LT(c)) { goto L_1898a50; }
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x24fbu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { goto L_1898a40; }
    c->x[22] = (uint32_t)(0x3a98u);
    goto L_1898a50;
L_1898a40:;
    c->x[9] = (uint32_t)(0xcccc0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcccdu);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    c->x[22] = (uint64_t)(ROR64(c->x[8], 34) & 0x3fffffffull);
L_1898a50:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0x5u);
L_1898a58:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1898a64ull; f_1992ea4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1898a6cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1898a7c; }
    g_addsub_rs(c, 0x15affu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1898a58; }
L_1898a7c:;
    g_ld8_u(c, 0x39268u);
L_1898a80:;
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1898a9c; }
    g_ld64_u(c, 0x30e68u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x618260u);
    rt_blr(c, 8, 0x1898a98u);
    g_ld8_u(c, 0x39268u);
L_1898a9c:;
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_1898abc; }
    g_ld64_u(c, 0x6e68u);
    if (c->x[8] == 0) { goto L_1898abc; }
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0xe8dc08u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x1898abcu);
L_1898abc:;
    g_ld64_u(c, 0x6e60u);
    if (c->x[0] == 0) { goto L_1898ac8; }
    c->x[30] = 0x1898ac8ull; f_188f474(c);
L_1898ac8:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1898ad8; }
    c->x[30] = 0x1898ad4ull; f_19917d4(c);
    g_st64_u(c, 0x67fu);
L_1898ad8:;
    g_st8_u(c, 0x3927fu);
L_1898adc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1898af0(Cpu *c) {
    FN_ENTER(0x1898af0ull);
L_1898af0:;
    g_ld64_u(c, 0x408u);
    if (c->x[8] == 0) { goto L_1898b08; }
    g_ld8_u(c, 0x6108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
L_1898b08:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1898b10(Cpu *c) {
    FN_ENTER(0x1898b10ull);
L_1898b10:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x1898b38ull; f_1885714(c);
    g_ld32_u(c, 0xb288u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_1898ccc; }
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1898b4cull; f_1886d74(c);
    g_st32_u(c, 0xb29fu);
    g_ld64_r(c, 0, 0x25fcdc8u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x1898b60ull; f_1992bf0(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1898b68ull; f_1886f14(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1898b9c; }
    g_ld64_r(c, 0, 0x25fcdc8u);
    c->x[1] = 0x1cf20d1ull;
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1898b88ull; f_1992c2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1898c98; }
    g_ld64_r(c, 0, 0x25fcdc8u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    c->x[30] = 0x1898b9cull; f_1992c8c(c);
L_1898b9c:;
    g_ld64_r(c, 0, 0x25fcdd0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x1898bacull; f_1992bf0(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1898bb4ull; f_1886f14(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1898be8; }
    g_ld64_r(c, 0, 0x25fcdd0u);
    c->x[1] = 0x1cf20eeull;
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1898bd4ull; f_1992c2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1898c98; }
    g_ld64_r(c, 0, 0x25fcdd0u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    c->x[30] = 0x1898be8ull; f_1992c8c(c);
L_1898be8:;
    g_ld64_r(c, 0, 0x25fcdc8u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x1898bf8ull; f_1992bf0(c);
    c->x[21] = (uint32_t)(0x2729u);
    g_st16_u(c, 0x2bf5u);
    g_lds_u(c, 0x180b288u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_1898c98; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_addi64(c, 0xb4100u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0xb289u);
    c->x[30] = 0x1898c24ull; f_1886da0(c);
    c->x[22] = (uint32_t)(0x278du);
    g_st16_u(c, 0x2bf6u);
    g_lds_u(c, 0x180b288u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_1898c98; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_addi64(c, 0xb4100u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0xb289u);
    c->x[30] = 0x1898c50ull; f_1886da0(c);
    g_ld64_r(c, 0, 0x25fcdd0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x1898c60ull; f_1992bf0(c);
    g_st16_u(c, 0x2bf5u);
    g_lds_u(c, 0x180b288u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_1898c98; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_addi64(c, 0xb4100u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0xb289u);
    c->x[30] = 0x1898c88ull; f_1886da0(c);
    g_st16_u(c, 0x2bf6u);
    g_lds_u(c, 0x180b288u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_1898cac; }
L_1898c98:;
    c->x[8] = (uint32_t)(0x6436u);
    g_addi64(c, 0x103e0u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x1898ca8ull; f_1886db4(c);
    goto L_1898d00;
L_1898cac:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_addi64(c, 0xb4100u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0xb289u);
    c->x[30] = 0x1898cc4ull; f_1886da0(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1898cccull; f_1886db4(c);
L_1898ccc:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1898cd8ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xfe9u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x1898ce8ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st16_u(c, 0xad28u);
    g_st32_u(c, 0x27fu);
L_1898d00:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1898d14(Cpu *c) {
    FN_ENTER(0x1898d14ull);
L_1898d14:;
    g_addi64(c, 0x1307ffu);
    g_stp64_d(c, 0x357f7cu);
    g_stp64_d(c, 0x397f3au);
    g_stp64_d(c, 0x3d7ef8u);
    g_stp64_d(c, 0x417eb6u);
    g_stp64_d(c, 0x457e74u);
    g_stp64_d(c, 0x497fddu);
    g_addi64(c, 0x1203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10280u);
    c->x[1] = (uint32_t)(0u | 0x800u);
    g_mov64(c, 0x116u);
    c->x[30] = 0x1898d48ull; f_18ba7e0(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_st64_u(c, 0xbf6u);
    g_addi64(c, 0x182b3u);
    if ((uint32_t)c->x[8] == 0) { goto L_1898d9c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1898d78ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1898d9c; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1898dac; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10113u);
L_1898d9c:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_1898dc4; }
    g_ld64_u(c, 0x900u);
    goto L_1898dc8;
L_1898dac:;
    c->x[0] = 0x1cf1882ull;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1898dc4ull; f_183dde0(c);
L_1898dc4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_1898dc8:;
    c->x[30] = 0x1898dccull; f_195e5dc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x583e0u);
    g_addi64(c, 0x583f8u);
    c->x[30] = 0x1898ddcull; f_18ea180(c);
    g_ld64_u(c, 0x2ebbu);
    g_addi64(c, 0x502bau);
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_EQ(c)) { goto L_1898f2c; }
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1a29cu);
    g_addi64(c, 0x40315u);
    g_addi64(c, 0x50308u);
    g_addi64(c, 0xe6293u);
    g_st64_u(c, 0xfe8u);
    g_addi64(c, 0x8317u);
    g_addi64(c, 0x18318u);
L_1898e0c:;
    g_addi64(c, 0x10379u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1898e18ull; f_1961ae0(c);
    if (((c->x[0] >> 1) & 1) != 0) { goto L_1898e64; }
    g_ld64_u(c, 0x59a80u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1898e28ull; f_195c104(c);
    g_ld64_u(c, 0x59e80u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1898e34ull; f_195c104(c);
    g_ld64_u(c, 0x59e99u);
    g_ld32_u(c, 0x1e81u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1898e44ull; f_19619c4(c);
    g_ld32_u(c, 0x2281u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1898e50ull; f_1961a10(c);
    g_ld32_u(c, 0x1e88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1898ecc; }
    g_ld16_u(c, 0x381u);
    goto L_1898ed0;
L_1898e64:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1898e70ull; f_1889594(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1898e78ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1899024; }
    g_ld32_u(c, 0x1e88u);
    g_st8_u(c, 0x22fe8u);
    g_ld32_u(c, 0x2288u);
    g_mov64(c, 0x2e0u);
    g_st8_u(c, 0x233e8u);
    c->x[30] = 0x1898e94ull; f_188974c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1898eb4; }
    g_ld16_u(c, 0x268u);
    g_st16_u(c, 0x15be8u);
    g_ld64_u(c, 0x4fe8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x800u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1898eb4u);
L_1898eb4:;
    g_ld64_u(c, 0x33e8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x800u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1898ec8u);
    goto L_1898f1c;
L_1898ecc:;
    g_ld16_u(c, 0x261u);
L_1898ed0:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x1898ed8ull; f_19557e4(c);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1898ee4ull; f_1889594(c);
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x1898eecull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1899024; }
    g_ld32_u(c, 0x1e88u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x84f88u);
    g_ld16_u(c, 0x108u);
    g_st16_u(c, 0x15be8u);
    g_ld64_u(c, 0x4fe8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x800u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1898f18u);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_1898f1c:;
    g_ld64_u(c, 0x77bu);
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1898e0c; }
    goto L_1898f30;
L_1898f2c:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1898f30:;
    g_ld64_r(c, 19, 0x25fb1a8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2515u);
    if (c->x[21] == 0) { goto L_1898fbc; }
    g_ld32_u(c, 0xb5689u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_1898fbc; }
    g_ld64_u(c, 0xbf7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_1898fc0; }
    g_addi64(c, 0xb40296u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1898f68ull; f_184d2c8(c);
    c->x[0] = (uint32_t)(0x2710u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x1898f74ull; f_1843ebc(c);
    g_ld64_u(c, 0x13e8u);
    c->x[1] = 0x189908cull;
    g_addi64(c, 0x203e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x5e288u);
    g_st64_u(c, 0x13ffu);
    c->x[30] = 0x1898f98ull; f_184d4f8(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1908u);
    g_ld64_u(c, 0x59a82u);
    g_ld64_u(c, 0x59e83u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x1898fb4u);
    g_ld64_u(c, 0x268u);
    goto L_1898fc0;
L_1898fbc:;
    g_ld64_u(c, 0xbf7u);
L_1898fc0:;
    g_ld64_u(c, 0x3108u);
    g_ld64_r(c, 10, 0x25fb1b0u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x583e9u);
    g_addi64(c, 0x8135u);
    g_ld64_r(c, 9, 0x25fcb88u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x3fe8u);
    g_st64_u(c, 0x5be8u);
    g_ld32_u(c, 0x4948u);
    g_st32_u(c, 0x83e8u);
    g_st32_u(c, 0xbbe8u);
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x8100u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x189900cull; f_18ea2c8(c);
    g_ld64_u(c, 0x6e88u);
    g_addi64(c, 0x30100u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x189901cull; f_18ebbd8(c);
    g_st32_u(c, 0x2ffu);
    goto L_1899064;
L_1899024:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x189902cull; f_18eb9c0(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1899038ull; f_1889594(c);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1899044ull; f_18ec020(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1899050ull; f_195735c(c);
    g_ld64_u(c, 0xbe9u);
    c->x[8] = (uint32_t)(0x6434u);
    g_addi64(c, 0x203e0u);
    g_st32_u(c, 0x128u);
    c->x[30] = 0x1899064ull; f_18ebb40(c);
L_1899064:;
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x189906cull; f_18ea24c(c);
    g_ldp64_d(c, 0x497fddu);
    g_ldp64_d(c, 0x457e74u);
    g_ldp64_d(c, 0x417eb6u);
    g_ldp64_d(c, 0x3d7ef8u);
    g_ldp64_d(c, 0x397f3au);
    g_ldp64_d(c, 0x357f7cu);
    g_addi64(c, 0x1303ffu);
    return;
}
void f_189908c(Cpu *c) {
    FN_ENTER(0x189908cull);
L_189908c:;
    return;
}
void f_1899090(Cpu *c) {
    FN_ENTER(0x1899090ull);
L_1899090:;
    g_mov64(c, 0x20u);
    TAIL_CALL(f_1899098(c));
}
void f_1899098(Cpu *c) {
    FN_ENTER(0x1899098ull);
L_1899098:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x39268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1899124; }
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1899124; }
    g_ld32_u(c, 0xad268u);
    g_addi64(c, 0xad0274u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_18990f8; }
    g_ld32_u(c, 0xad668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18990e8; }
    c->x[9] = (uint32_t)(0x6c05u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_189910c; }
    c->x[30] = 0x18990e4ull; f_19917d4(c);
    goto L_1899118;
L_18990e8:;
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1899134; }
    c->x[30] = 0x18990f4ull; f_19917d4(c);
    g_st64_u(c, 0x67fu);
L_18990f8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_199172c(c));
L_189910c:;
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x1899118ull; f_1991798(c);
L_1899118:;
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x67fu);
    c->x[30] = 0x1899124ull; f_199172c(c);
L_1899124:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_1899134:;
    g_ld32_u(c, 0x1e68u);
    if ((uint32_t)c->x[8] == 0) { goto L_189914c; }
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1899148ull; f_1899278(c);
    goto L_1899158;
L_189914c:;
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1899158ull; f_1899178(c);
L_1899158:;
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_1899124; }
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1899170ull; f_1991798(c);
    g_st64_u(c, 0x67fu);
    __asm__ volatile("" ::: "memory"); goto L_1899124;
}
void f_1899178(Cpu *c) {
    FN_ENTER(0x1899178ull);
L_1899178:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18991ac; }
    c->x[30] = 0x18991a8ull; f_18c82ec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18991cc; }
L_18991ac:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld16_u(c, 0x47909u);
    c->x[10] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202549u);
    g_st16_u(c, 0x47909u);
L_18991cc:;
    g_ld64_r(c, 8, 0x25fc9f0u);
    g_ld16_u(c, 0x71909u);
    c->x[10] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202549u);
    g_addi64(c, 0x83e0u);
    g_st16_u(c, 0x71909u);
    c->x[30] = 0x18991f4ull; f_1886d74(c);
    c->x[30] = 0x18991f8ull; f_1950c00(c);
    c->x[30] = 0x18991fcull; f_18b8ea8(c);
    g_addi64(c, 0xaf0296u);
    c->x[1] = (uint64_t)(0x1899000ull);
    g_st16_u(c, 0x1ce80u);
    g_st16_u(c, 0x1be0u);
    g_addi64(c, 0x3fc021u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x189921cull; f_1991740(c);
    g_addi64(c, 0x618295u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1899234ull; f_18ba8fc(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1899258; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x39288u);
    g_ld64_u(c, 0x30e88u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1899254u);
    c->x[8] = (uint32_t)(0u | 0u);
L_1899258:;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x1899264ull; f_1886db4(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1899278(Cpu *c) {
    FN_ENTER(0x1899278ull);
L_1899278:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18992ac; }
    c->x[30] = 0x18992a8ull; f_18c82ec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18992cc; }
L_18992ac:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld16_u(c, 0x47d09u);
    c->x[10] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202549u);
    g_st16_u(c, 0x47d09u);
L_18992cc:;
    g_ld64_r(c, 8, 0x25fc9f0u);
    g_ld16_u(c, 0x71d09u);
    c->x[10] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202549u);
    g_st16_u(c, 0x71d09u);
    c->x[30] = 0x18992f0ull; f_1950c00(c);
    c->x[30] = 0x18992f4ull; f_18b8ea8(c);
    g_ld32_u(c, 0x1e88u);
    g_st16_u(c, 0x1ce80u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1899324; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x39288u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_189931c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x189931cull; f_1899480(c);
L_189931c:;
    g_st32_u(c, 0x27fu);
    goto L_18993e8;
L_1899324:;
    g_ld64_u(c, 0x6e88u);
    if (c->x[8] == 0) { goto L_18993ac; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x83f5u);
    c->x[30] = 0x1899338ull; f_18eb9c0(c);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x1899340ull; f_1884c30(c);
    g_addi64(c, 0xb10295u);
    c->x[1] = 0x1899730ull;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1899358ull; f_1991740(c);
    g_ld16_u(c, 0x1ce82u);
    g_addi64(c, 0x287a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1899368ull; f_1886d80(c);
    g_ld64_u(c, 0x6e85u);
    g_addi64(c, 0xe8296u);
    g_addi64(c, 0x307a8u);
    g_addi64(c, 0x287a2u);
    g_addi64(c, 0x83e3u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1899390ull; f_18ba1e0(c);
    g_ldst_s(c, 0x1d01ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18993bc; }
    g_addi64(c, 0x307a1u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1d00ba8u);
    c->x[30] = 0x18993a8ull; f_1991798(c);
    goto L_18993d4;
L_18993ac:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_18993e8;
L_18993bc:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x39288u);
    g_ld64_u(c, 0x7688u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18993d4u);
L_18993d4:;
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x18993dcull; f_1886db4(c);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x27fu);
    c->x[30] = 0x18993e8ull; f_18ebb40(c);
L_18993e8:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18993fc(Cpu *c) {
    FN_ENTER(0x18993fcull);
L_18993fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x39268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1899470; }
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1899470; }
    g_ld32_u(c, 0xaf268u);
    g_addi64(c, 0xaf0274u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_1899468; }
    g_ld32_u(c, 0xaf668u);
    if ((uint32_t)c->x[8] == 0) { goto L_189944c; }
    c->x[9] = (uint32_t)(0x6c05u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1899458; }
    c->x[30] = 0x1899448ull; f_19917d4(c);
    goto L_1899464;
L_189944c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1899454ull; f_1899480(c);
    goto L_1899470;
L_1899458:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1899464ull; f_1991798(c);
L_1899464:;
    g_st64_u(c, 0x67fu);
L_1899468:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1899470ull; f_199172c(c);
L_1899470:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1899480(Cpu *c) {
    FN_ENTER(0x1899480ull);
L_1899480:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_18994b0; }
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18994c4; }
    c->x[30] = 0x18994acull; f_19917d4(c);
L_18994ac:;
    g_st64_u(c, 0x67fu);
L_18994b0:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_18994c4:;
    g_ld64_r(c, 22, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2c8u);
    g_ld64_u(c, 0xeeb5u);
    g_addi64(c, 0x182b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1899514; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18994f0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1899514; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1899588; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10114u);
L_1899514:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18994b0; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18994b0; }
    g_ld64_u(c, 0x7508u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18994b0; }
    g_ld8_u(c, 0x2c8u);
    g_addi64(c, 0x10274u);
    g_addi64(c, 0x182b6u);
    if ((uint32_t)c->x[8] == 0) { goto L_1899570; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x189954cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1899570; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18995b0; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10116u);
L_1899570:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_18995c8; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18995c8; }
    g_ld64_u(c, 0x7500u);
    goto L_18995cc;
L_1899588:;
    g_ldp64_d(c, 0x257fddu);
    c->x[0] = (uint64_t)(0x1cf1000ull);
    g_ldp64_d(c, 0x217e74u);
    g_addi64(c, 0x882000u);
    g_ldp64_d(c, 0x1d7eb6u);
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xa03ffu);
    TAIL_CALL(f_183dde0(c));
L_18995b0:;
    c->x[0] = 0x1cf1882ull;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18995c8ull; f_183dde0(c);
L_18995c8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18995cc:;
    g_addi64(c, 0x283e8u);
    c->x[30] = 0x18995d4ull; f_1950e9c(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18995e0ull; f_18ba718(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x18995e8ull; f_19567c0(c);
    g_ld64_u(c, 0xe68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_1899608; }
    c->x[9] = (uint64_t)(c->x[8] & 0xffffffff00000000ull);
    c->x[10] = (uint64_t)(0ull | 0x200000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_1899608; }
    g_st16_u(c, 0x1ce68u);
L_1899608:;
    g_ld64_r(c, 20, 0x25fb1a8u);
    g_ld64_u(c, 0x280u);
    g_ld16_u(c, 0x1ce61u);
    g_addi64(c, 0x283e8u);
    c->x[30] = 0x1899620ull; f_1889fac(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1899638; }
    g_ld64_u(c, 0x660u);
    g_st32_u(c, 0x23e8u);
    g_addi64(c, 0x203e1u);
    goto L_1899658;
L_1899638:;
    g_addi64(c, 0x283e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1899644ull; f_1898d14(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1899660; }
    g_ld64_u(c, 0x660u);
    g_st32_u(c, 0x1be8u);
    g_addi64(c, 0x183e1u);
L_1899658:;
    c->x[30] = 0x189965cull; f_1991798(c);
    __asm__ volatile("" ::: "memory"); goto L_18994ac;
L_1899660:;
    g_ld64_u(c, 0x6e60u);
    if (c->x[0] == 0) { goto L_1899718; }
    c->x[30] = 0x189966cull; f_188f43c(c);
    g_ld64_u(c, 0x660u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x83e1u);
    g_st8_u(c, 0x39268u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x1899684ull; f_199175c(c);
    g_st64_u(c, 0x67fu);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0xa269u);
    g_addsub_is(c, 0x93fu);
    g_ld8_u(c, 0xf50au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] | 0x80u);
    c->x[21] = (uint64_t)(0x25fc000ull);
    g_csel(c, 0xa969u);
    g_ld32_u(c, 0x1e6au);
    g_ld64_u(c, 0x4f6b5u);
    g_st8_u(c, 0x142aau);
    g_ld64_u(c, 0x126au);
    g_st8_u(c, 0x146aau);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_st8_u(c, 0x14aaau);
    g_ld16_u(c, 0x366au);
    g_st16_u(c, 0x25aaau);
    g_ld16_u(c, 0x326au);
    g_st16_u(c, 0x25eaau);
    g_st8_u(c, 0x14ea9u);
    g_ld32_u(c, 0x2109u);
    g_st32_u(c, 0x4aa9u);
    g_ld32_u(c, 0x5909u);
    g_st32_u(c, 0x4ea9u);
    g_ld64_u(c, 0x1500u);
    c->x[30] = 0x18996f4ull; f_1885a0c(c);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x62a0u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x108u);
    g_ld64_u(c, 0x1ad29u);
    g_st32_u(c, 0x6aa8u);
    g_ld32_u(c, 0x128u);
    g_st8_u(c, 0x1b2a8u);
    __asm__ volatile("" ::: "memory"); goto L_18994b0;
L_1899718:;
    g_ld64_u(c, 0x660u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x13e8u);
    g_addi64(c, 0x103e1u);
    __asm__ volatile("" ::: "memory"); goto L_1899658;
}
void f_1899730(Cpu *c) {
    FN_ENTER(0x1899730ull);
L_1899730:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x39268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18997a4; }
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_18997a4; }
    g_ld32_u(c, 0xb1268u);
    g_addi64(c, 0xb10274u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_189979c; }
    g_ld32_u(c, 0xb1668u);
    if ((uint32_t)c->x[8] == 0) { goto L_1899780; }
    c->x[9] = (uint32_t)(0x6c05u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_189978c; }
    c->x[30] = 0x189977cull; f_19917d4(c);
    goto L_1899798;
L_1899780:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1899788ull; f_1899480(c);
    goto L_18997a4;
L_189978c:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1899798ull; f_1991798(c);
L_1899798:;
    g_st64_u(c, 0x67fu);
L_189979c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18997a4ull; f_199172c(c);
L_18997a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18997b4(Cpu *c) {
    FN_ENTER(0x18997b4ull);
L_18997b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x2433u);
    g_ld64_u(c, 0x5c108u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18997e4; }
    c->x[30] = 0x18997d8ull; f_18c82ec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18997e4; }
    c->x[0] = (uint32_t)(0u | 0xffu);
    goto L_1899994;
L_18997e4:;
    g_ld64_r(c, 11, 0x25fc9e8u);
    g_ld32_u(c, 0x24168u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_NE(c)) { goto L_1899800; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1899994;
L_1899800:;
    g_ld32_u(c, 0x24569u);
    g_addsub_rs(c, 0x1267fu);
    if (COND_EQ(c)) { goto L_1899990; }
    g_ld32_u(c, 0x2496au);
    g_addsub_rs(c, 0x12a7fu);
    if (COND_NE(c)) { goto L_1899820; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_1899994;
L_1899820:;
    g_ld32_u(c, 0x24d6cu);
    g_addsub_rs(c, 0x1327fu);
    if (COND_NE(c)) { goto L_1899834; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    goto L_1899994;
L_1899834:;
    g_ld32_u(c, 0x2516du);
    g_addsub_rs(c, 0x1367fu);
    if (COND_NE(c)) { goto L_1899848; }
    c->x[0] = (uint32_t)(0u | 0x4u);
    goto L_1899994;
L_1899848:;
    g_ld32_u(c, 0x2556eu);
    g_addsub_rs(c, 0x13a7fu);
    if (COND_NE(c)) { goto L_189985c; }
    c->x[0] = (uint32_t)(0x5u);
    goto L_1899994;
L_189985c:;
    g_ld32_u(c, 0x2596fu);
    g_addsub_rs(c, 0x13e7fu);
    if (COND_NE(c)) { goto L_1899870; }
    c->x[0] = (uint32_t)(0u | 0x6u);
    goto L_1899994;
L_1899870:;
    g_ld32_u(c, 0x25d70u);
    g_addsub_rs(c, 0x1427fu);
    if (COND_NE(c)) { goto L_1899884; }
    c->x[0] = (uint32_t)(0u | 0x7u);
    goto L_1899994;
L_1899884:;
    g_ld32_u(c, 0x26171u);
    g_addsub_rs(c, 0x1467fu);
    if (COND_NE(c)) { goto L_1899898; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    goto L_1899994;
L_1899898:;
    g_ld32_u(c, 0x26572u);
    g_addsub_rs(c, 0x14a7fu);
    if (COND_NE(c)) { goto L_18998ac; }
    c->x[0] = (uint32_t)(0x9u);
    goto L_1899994;
L_18998ac:;
    g_ld32_u(c, 0x26960u);
    g_addsub_rs(c, 0x1027fu);
    if (COND_NE(c)) { goto L_18998c0; }
    c->x[0] = (uint32_t)(0xau);
    goto L_1899994;
L_18998c0:;
    g_ld32_u(c, 0x26d61u);
    g_addsub_rs(c, 0x1067fu);
    if (COND_NE(c)) { goto L_18998d4; }
    c->x[0] = (uint32_t)(0xbu);
    goto L_1899994;
L_18998d4:;
    g_ld32_u(c, 0x27162u);
    g_addsub_rs(c, 0x10a7fu);
    if (COND_NE(c)) { goto L_18998e8; }
    c->x[0] = (uint32_t)(0u | 0xcu);
    goto L_1899994;
L_18998e8:;
    g_ld32_u(c, 0x27563u);
    g_addsub_rs(c, 0x10e7fu);
    if (COND_NE(c)) { goto L_18998fc; }
    c->x[0] = (uint32_t)(0xdu);
    goto L_1899994;
L_18998fc:;
    g_ld32_u(c, 0x2796bu);
    g_addsub_rs(c, 0x12e7fu);
    if (COND_NE(c)) { goto L_1899910; }
    c->x[0] = (uint32_t)(0u | 0xeu);
    goto L_1899994;
L_1899910:;
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_18999a0; }
    g_addsub_is(c, 0x213fu);
    if (COND_EQ(c)) { goto L_1899990; }
    g_addsub_is(c, 0x215fu);
    if (COND_EQ(c)) { goto L_18999a8; }
    g_addsub_is(c, 0x219fu);
    if (COND_EQ(c)) { goto L_18999b0; }
    g_addsub_is(c, 0x21bfu);
    if (COND_EQ(c)) { goto L_18999b8; }
    g_addsub_is(c, 0x21dfu);
    if (COND_EQ(c)) { goto L_18999c0; }
    g_addsub_is(c, 0x21ffu);
    if (COND_EQ(c)) { goto L_18999c8; }
    g_addsub_is(c, 0x221fu);
    if (COND_EQ(c)) { goto L_18999d0; }
    g_addsub_is(c, 0x223fu);
    if (COND_EQ(c)) { goto L_18999d8; }
    g_addsub_is(c, 0x225fu);
    if (COND_EQ(c)) { goto L_18999e0; }
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_18999e8; }
    g_addsub_is(c, 0x203fu);
    if (COND_EQ(c)) { goto L_18999f0; }
    g_addsub_is(c, 0x205fu);
    if (COND_EQ(c)) { goto L_18999f8; }
    g_addsub_is(c, 0x207fu);
    if (COND_EQ(c)) { goto L_1899a00; }
    g_addsub_is(c, 0x217fu);
    c->x[8] = (uint32_t)(0u | 0xeu);
    g_csel(c, 0x107d00u);
    goto L_1899994;
L_1899990:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1899994:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18999a0:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
L_18999a8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
L_18999b0:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
L_18999b8:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
L_18999c0:;
    c->x[0] = (uint32_t)(0x5u);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
L_18999c8:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
L_18999d0:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
L_18999d8:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
L_18999e0:;
    c->x[0] = (uint32_t)(0x9u);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
L_18999e8:;
    c->x[0] = (uint32_t)(0xau);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
L_18999f0:;
    c->x[0] = (uint32_t)(0xbu);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
L_18999f8:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
L_1899a00:;
    c->x[0] = (uint32_t)(0xdu);
    __asm__ volatile("" ::: "memory"); goto L_1899994;
}
void f_1899a08(Cpu *c) {
    FN_ENTER(0x1899a08ull);
L_1899a08:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x2668u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_1899af4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1899a48ull; f_1889734(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1899a58; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1899a54ull; f_1889740(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1899ab0; }
L_1899a58:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_1899ab0; }
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x103f8u);
    c->x[30] = 0x1899a68ull; f_18eb9c0(c);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x38317u);
    g_stp64_d(c, 0x137fffu);
    g_addi64(c, 0x40318u);
    c->x[30] = 0x1899a80ull; f_18ebbd8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1899a88ull; f_1885714(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1899a90ull; f_1885714(c);
    g_st32_u(c, 0x5bffu);
    g_st16_u(c, 0xbbffu);
    g_ld64_u(c, 0x6ea8u);
    g_addi64(c, 0x1e8100u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x1899aa8ull; f_188c588(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1899ab0ull; f_18ebb40(c);
L_1899ab0:;
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x288u);
    g_ld64_u(c, 0x5c129u);
    g_ld64_u(c, 0x120u);
    if ((uint32_t)c->x[8] == 0) { goto L_1899b24; }
    if (c->x[0] == 0) { goto L_1899ad0; }
    c->x[30] = 0x1899accull; f_18c82ec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1899b50; }
L_1899ad0:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld16_u(c, 0x75d09u);
    c->x[10] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202549u);
    g_st16_u(c, 0x75d09u);
    goto L_1899b50;
L_1899af4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1502u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x2d7fddu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    TAIL_CALL(rt_br(c, 2));
L_1899b24:;
    if (c->x[0] == 0) { goto L_1899b30; }
    c->x[30] = 0x1899b2cull; f_18c82ec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1899b50; }
L_1899b30:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld16_u(c, 0x75909u);
    c->x[10] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202549u);
    g_st16_u(c, 0x75909u);
L_1899b50:;
    g_mov64(c, 0x261u);
    c->x[30] = 0x1899b58ull; f_18997b4(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_addsub_is(c, 0x1c91fu);
    if (COND_HI(c)) { goto L_1899c58; }
    g_ld64_u(c, 0x6ea0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1899b74ull; f_188f490(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_1899b98; }
    g_ld32_u(c, 0x5f3au);
    g_mov64(c, 0x320u);
    c->x[30] = 0x1899b88ull; f_1897054(c);
    g_st32_u(c, 0x7e0u);
    g_ld8_u(c, 0x16328u);
    g_st32_u(c, 0x3e8u);
    goto L_1899ba0;
L_1899b98:;
    g_st64_u(c, 0x3ffu);
    c->x[26] = (uint32_t)(0u | 0u);
L_1899ba0:;
    g_ld64_u(c, 0x6ea8u);
    g_addi64(c, 0x1e8100u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1899bb0ull; f_188c69c(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_1899be8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_1899bf4; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x1899bccull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x1f29u);
    c->x[28] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x1899bdcull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[28] = (uint64_t)(sdiv64(c->x[28], c->x[8]));
    goto L_1899bf8;
L_1899be8:;
    c->x[25] = (uint32_t)(0xffffffffu);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[25]);
    goto L_1899c0c;
L_1899bf4:;
    c->x[28] = (uint32_t)(0xffffffffu);
L_1899bf8:;
    g_ld64_u(c, 0x6ea8u);
    g_ld32_u(c, 0x4b39u);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x1e8100u);
    c->x[30] = 0x1899c0cull; f_188c720(c);
L_1899c0c:;
    c->x[24] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x2668u);
    g_ld64_u(c, 0x4f718u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    c->x[27] = (uint64_t)(c->x[24] + ((uint64_t)(uint32_t)c->x[23] << 2));
    g_st32_u(c, 0x24368u);
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x1899c2cull; f_1885a0c(c);
    g_st32_u(c, 0x2bb7cu);
    g_st32_u(c, 0x2f779u);
    c->x[9] = (uint64_t)(c->x[24] + (uint64_t)(uint32_t)c->x[23]);
    g_st32_u(c, 0x27f60u);
    g_ld32_u(c, 0x288u);
    g_st32_u(c, 0x33368u);
    g_st8_u(c, 0xdb13au);
    g_ld32_u(c, 0x7e8u);
    g_st8_u(c, 0xded28u);
    g_ld32_u(c, 0x3e8u);
    g_st8_u(c, 0xe2928u);
L_1899c58:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_1899c74; }
    g_ld32_u(c, 0x288u);
    g_ld64_u(c, 0x6ea0u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe2u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1899c74ull; f_188f580(c);
L_1899c74:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1899c94(Cpu *c) {
    FN_ENTER(0x1899c94ull);
L_1899c94:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[4] >> 0) & 1) == 0) { goto L_1899cd4; }
    g_mov64(c, 0x60u);
    c->x[30] = 0x1899cb4ull; f_1991748(c);
    g_ld64_u(c, 0x6e80u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1899cc0ull; f_188d18c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_1899cd4:;
    g_ld64_u(c, 0x6e80u);
    g_ldp64_d(c, 0x57fddu);
    c->x[4] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_188d298(c));
}
void f_1899cec(Cpu *c) {
    FN_ENTER(0x1899cecull);
L_1899cec:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x6d00u);
    if (c->x[0] == 0) { goto L_1899d20; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0xe8101u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1899d10ull; f_188cde8(c);
    g_ldp64_d(c, 0x57fddu);
    g_ld32_u(c, 0xbe8u);
    g_addi64(c, 0x203ffu);
    if ((uint32_t)c->x[8] == 0) { goto L_1899d28; }
L_1899d20:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1899d28:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1899d30(Cpu *c) {
    FN_ENTER(0x1899d30ull);
L_1899d30:;
    g_mov64(c, 0x28u);
    g_ld32_u(c, 0x2509u);
    if ((uint32_t)c->x[9] == 0) { goto L_1899d4c; }
    g_ld64_u(c, 0x6c00u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_188d644(c));
L_1899d4c:;
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x1522u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x100u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1899d60(Cpu *c) {
    FN_ENTER(0x1899d60ull);
L_1899d60:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1899d80ull; f_18eb9c0(c);
    g_ld64_u(c, 0x6e80u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1899d90ull; f_188f37c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1899dd0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1899da8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1899db4ull; f_18ebbd8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1899dc8u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_1899dd4;
L_1899dd0:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1899dd4:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1899ddcull; f_18ebb40(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1899df0(Cpu *c) {
    FN_ENTER(0x1899df0ull);
L_1899df0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x1899e00ull; f_18997b4(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    g_addsub_is(c, 0x1c91fu);
    if (COND_HI(c)) { goto L_1899e74; }
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_1899e34; }
    c->x[30] = 0x1899e24ull; f_18c82ec(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1899e74; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x1899e30ull; f_18c744c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1899e74; }
L_1899e34:;
    g_ld64_r(c, 9, 0x25fc9e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    c->x[11] = (uint64_t)(c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 2));
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(0xffffffffu);
    c->x[12] = (uint32_t)(0u | 0xffu);
    g_st32_u(c, 0x2416au);
    g_st32_u(c, 0x27d6au);
    g_st32_u(c, 0x2b96au);
    g_st32_u(c, 0x2f56au);
    g_st32_u(c, 0x3316au);
    g_st8_u(c, 0xdb10cu);
    g_st8_u(c, 0xded0cu);
    g_st8_u(c, 0xe290cu);
    g_st8_u(c, 0xe650cu);
L_1899e74:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1899e80(Cpu *c) {
    FN_ENTER(0x1899e80ull);
L_1899e80:;
    g_ld32_u(c, 0xaf008u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1899e94; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1899e94:;
    g_ld32_u(c, 0xb1008u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1899ea8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1899ea8:;
    g_ld64_u(c, 0x6c00u);
    if (c->x[0] == 0) { goto L_1899ecc; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x1899ebcull; f_188f618(c);
    g_ldp64_d(c, 0x4ffddu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1899ecc; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1899ecc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1899ed4(Cpu *c) {
    FN_ENTER(0x1899ed4ull);
L_1899ed4:;
    return;
}
void f_1899ed8(Cpu *c) {
    FN_ENTER(0x1899ed8ull);
L_1899ed8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcdc0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xc274u);
    g_ldst_s(c, 0x244c08u);
    c->x[30] = 0x1899f00ull; f_1886db4(c);
    g_addi64(c, 0x1c260u);
    c->x[30] = 0x1899f08ull; f_1886db4(c);
    g_addi64(c, 0x14260u);
    c->x[30] = 0x1899f10ull; f_1886db4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1899f18ull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_1899f28(Cpu *c) {
    FN_ENTER(0x1899f28ull);
L_1899f28:;
    return;
}
void f_1899f2c(Cpu *c) {
    FN_ENTER(0x1899f2cull);
L_1899f2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 19, 0x25fcdc8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1899f4cull; f_1992b88(c);
    c->x[20] = (uint64_t)(0x25fc000ull);
    c->x[21] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x6ee94u);
    g_ld64_u(c, 0xa6b5u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x1899f6cull; f_100019c(c);
    g_ld64_r(c, 19, 0x25fcdd0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1899f7cull; f_1992b88(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1899f98(Cpu *c) {
    FN_ENTER(0x1899f98ull);
L_1899f98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x267fu);
    g_ld64_r(c, 9, 0x25fcde0u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x2269u);
    g_ld64_r(c, 9, 0x25fcde8u);
    g_st32_u(c, 0x5a7fu);
    g_addi64(c, 0x10129u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x269u);
    c->x[9] = (uint32_t)(0u | 0x400u);
    g_stp32_d(c, 0x294fe9u);
    goto L_1899fec;
L_1899fe0:;
    g_ldst_s(c, 0x5d053fu);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17d3fu);
L_1899fec:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_st8_u(c, 0x1713fu);
    g_addsub_is(c, 0x800d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1899fe0; }
    g_stp32_d(c, 0x2b4fffu);
    g_ld64_r(c, 10, 0x25fcca8u);
    g_st32_u(c, 0xa7fu);
    g_st16_u(c, 0x1a7fu);
    g_addi64(c, 0x1014au);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x5c268u);
    g_st64_u(c, 0x2668u);
    g_st32_u(c, 0x2a7fu);
    g_st16_u(c, 0x5a7fu);
    g_st64_u(c, 0x1a7fu);
    g_st32_u(c, 0x3a7fu);
    g_st32_u(c, 0x6627fu);
    g_st16_u(c, 0xce27fu);
    g_st16_u(c, 0xce67fu);
    g_st16_u(c, 0xcea7fu);
    g_st16_u(c, 0xcee7fu);
    g_st64_u(c, 0x3366au);
    g_st64_u(c, 0x33e6au);
    g_addi64(c, 0x68226au);
    g_st16_u(c, 0xd027fu);
    g_st32_u(c, 0x15fu);
    g_st16_u(c, 0xd0e7fu);
    goto L_189a06c;
L_189a060:;
    g_ldst_s(c, 0x5d055fu);
    g_addi64(c, 0x4129u);
    g_st8_u(c, 0x17d5fu);
L_189a06c:;
    c->x[10] = (uint64_t)(c->x[19] + c->x[9]);
    g_st8_u(c, 0x1715fu);
    g_addsub_is(c, 0x800d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_189a060; }
    g_addi64(c, 0x10260u);
    c->x[2] = (uint32_t)(0u | 0x18u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2668u);
    g_ldst_s(c, 0x540e7fu);
    hle_memset(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x460260u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(hle_memset(c));
}
