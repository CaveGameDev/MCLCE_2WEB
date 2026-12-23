// [chunk] render_18ba718.c (render): guest 0x18ba718..0x18cd9b0, 500 functions, was main_112.c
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
void f_182ba38(Cpu *c);
void f_183dde0(Cpu *c);
void f_183e548(Cpu *c);
void f_183e58c(Cpu *c);
void f_18417d0(Cpu *c);
void f_18418cc(Cpu *c);
void f_18617fc(Cpu *c);
void f_18816e4(Cpu *c);
void f_188175c(Cpu *c);
void f_18817f0(Cpu *c);
void f_188180c(Cpu *c);
void f_188183c(Cpu *c);
void f_1881994(Cpu *c);
void f_18819e4(Cpu *c);
void f_1881f14(Cpu *c);
void f_1881fbc(Cpu *c);
void f_18832c0(Cpu *c);
void f_18844e4(Cpu *c);
void f_1884c04(Cpu *c);
void f_1884c18(Cpu *c);
void f_1884c3c(Cpu *c);
void f_1884c44(Cpu *c);
void f_1884ca8(Cpu *c);
void f_1884cf0(Cpu *c);
void f_1884d28(Cpu *c);
void f_18850a8(Cpu *c);
void f_188519c(Cpu *c);
void f_18851a4(Cpu *c);
void f_1885338(Cpu *c);
void f_1885428(Cpu *c);
void f_1885714(Cpu *c);
void f_1885738(Cpu *c);
void f_1885980(Cpu *c);
void f_18859a0(Cpu *c);
void f_1885a0c(Cpu *c);
void f_1885cd4(Cpu *c);
void f_1885d2c(Cpu *c);
void f_1885de4(Cpu *c);
void f_1886d74(Cpu *c);
void f_1886d8c(Cpu *c);
void f_1886db4(Cpu *c);
void f_1887004(Cpu *c);
void f_188707c(Cpu *c);
void f_18870f8(Cpu *c);
void f_1887158(Cpu *c);
void f_18873c8(Cpu *c);
void f_18873d8(Cpu *c);
void f_18873fc(Cpu *c);
void f_1887ba8(Cpu *c);
void f_1887c00(Cpu *c);
void f_1889700(Cpu *c);
void f_1889acc(Cpu *c);
void f_188f5ec(Cpu *c);
void f_1898af0(Cpu *c);
void f_1898b10(Cpu *c);
void f_1899cec(Cpu *c);
void f_18b8f10(Cpu *c);
void f_18b9024(Cpu *c);
void f_18b90e8(Cpu *c);
void f_18b91cc(Cpu *c);
void f_18b9578(Cpu *c);
void f_18b96a0(Cpu *c);
void f_18b96c4(Cpu *c);
void f_18b9a9c(Cpu *c);
void f_18b9aac(Cpu *c);
void f_18b9b2c(Cpu *c);
void f_18baa54(Cpu *c);
void f_18bb59c(Cpu *c);
void f_18bb67c(Cpu *c);
void f_18bce80(Cpu *c);
void f_18bd400(Cpu *c);
void f_18bd448(Cpu *c);
void f_18be46c(Cpu *c);
void f_18be830(Cpu *c);
void f_18be94c(Cpu *c);
void f_18bf120(Cpu *c);
void f_18bf538(Cpu *c);
void f_18bfa04(Cpu *c);
void f_18bfe00(Cpu *c);
void f_18c0340(Cpu *c);
void f_18c0a8c(Cpu *c);
void f_18c0ec0(Cpu *c);
void f_18c104c(Cpu *c);
void f_18c1f4c(Cpu *c);
void f_18c2fe0(Cpu *c);
void f_18c3078(Cpu *c);
void f_18c3380(Cpu *c);
void f_18c345c(Cpu *c);
void f_18c3538(Cpu *c);
void f_18c3604(Cpu *c);
void f_18c36bc(Cpu *c);
void f_18c36ec(Cpu *c);
void f_18c3b90(Cpu *c);
void f_18c4918(Cpu *c);
void f_18c4dcc(Cpu *c);
void f_18c4e20(Cpu *c);
void f_18c500c(Cpu *c);
void f_18c5458(Cpu *c);
void f_18c549c(Cpu *c);
void f_18c5604(Cpu *c);
void f_18c58d0(Cpu *c);
void f_18c5b64(Cpu *c);
void f_18c5b6c(Cpu *c);
void f_18c5d88(Cpu *c);
void f_18c5dd4(Cpu *c);
void f_18c5ed0(Cpu *c);
void f_18c6008(Cpu *c);
void f_18c6010(Cpu *c);
void f_18c606c(Cpu *c);
void f_18c621c(Cpu *c);
void f_18c626c(Cpu *c);
void f_18c6978(Cpu *c);
void f_18c6a00(Cpu *c);
void f_18c6b44(Cpu *c);
void f_18c6bfc(Cpu *c);
void f_18c6cd0(Cpu *c);
void f_18c6cf8(Cpu *c);
void f_18c6d30(Cpu *c);
void f_18c6e5c(Cpu *c);
void f_18c6ebc(Cpu *c);
void f_18c6ec4(Cpu *c);
void f_18c6f40(Cpu *c);
void f_18c6f68(Cpu *c);
void f_18c6fa0(Cpu *c);
void f_18c70c0(Cpu *c);
void f_18c70c8(Cpu *c);
void f_18c7144(Cpu *c);
void f_18c716c(Cpu *c);
void f_18c74a4(Cpu *c);
void f_18c74f4(Cpu *c);
void f_18c75dc(Cpu *c);
void f_18c7668(Cpu *c);
void f_18c7690(Cpu *c);
void f_18c76c8(Cpu *c);
void f_18c7718(Cpu *c);
void f_18c7800(Cpu *c);
void f_18c787c(Cpu *c);
void f_18c78a4(Cpu *c);
void f_18c78dc(Cpu *c);
void f_18c7944(Cpu *c);
void f_18c7a30(Cpu *c);
void f_18c7ae0(Cpu *c);
void f_18c7ae8(Cpu *c);
void f_18c7af0(Cpu *c);
void f_18c7b1c(Cpu *c);
void f_18c7b24(Cpu *c);
void f_18c7b2c(Cpu *c);
void f_18c7b34(Cpu *c);
void f_18c7bc8(Cpu *c);
void f_18c7bd0(Cpu *c);
void f_18c7bdc(Cpu *c);
void f_18c7be4(Cpu *c);
void f_18c7c3c(Cpu *c);
void f_18c7c48(Cpu *c);
void f_18c7c84(Cpu *c);
void f_18c7e60(Cpu *c);
void f_18c7e68(Cpu *c);
void f_18c7e70(Cpu *c);
void f_18c8230(Cpu *c);
void f_18c82bc(Cpu *c);
void f_18c82d4(Cpu *c);
void f_18c8304(Cpu *c);
void f_18c8324(Cpu *c);
void f_18c8338(Cpu *c);
void f_18c8340(Cpu *c);
void f_18c8348(Cpu *c);
void f_18c84fc(Cpu *c);
void f_18c8510(Cpu *c);
void f_18c89ec(Cpu *c);
void f_18c8ac4(Cpu *c);
void f_18c8ddc(Cpu *c);
void f_18c8f94(Cpu *c);
void f_18c9bfc(Cpu *c);
void f_18ca108(Cpu *c);
void f_18ca52c(Cpu *c);
void f_18ca6b8(Cpu *c);
void f_18ca7b0(Cpu *c);
void f_18ca8d0(Cpu *c);
void f_18ca9a4(Cpu *c);
void f_18cab28(Cpu *c);
void f_18cabf0(Cpu *c);
void f_18cad7c(Cpu *c);
void f_18cae78(Cpu *c);
void f_18cafcc(Cpu *c);
void f_18cb0dc(Cpu *c);
void f_18cb1d8(Cpu *c);
void f_18cb424(Cpu *c);
void f_18cb7b8(Cpu *c);
void f_18cb8f8(Cpu *c);
void f_18cb9e4(Cpu *c);
void f_18cbae0(Cpu *c);
void f_18cbbe4(Cpu *c);
void f_18cbcf4(Cpu *c);
void f_18cc238(Cpu *c);
void f_18cc53c(Cpu *c);
void f_18cc6d4(Cpu *c);
void f_18cc74c(Cpu *c);
void f_18ccb68(Cpu *c);
void f_18ccb70(Cpu *c);
void f_18ccb88(Cpu *c);
void f_18ccbf0(Cpu *c);
void f_18cce88(Cpu *c);
void f_18ccf74(Cpu *c);
void f_18cdcf0(Cpu *c);
void f_18cdd04(Cpu *c);
void f_18cdd0c(Cpu *c);
void f_18cdd7c(Cpu *c);
void f_18cddb0(Cpu *c);
void f_18ce0ac(Cpu *c);
void f_18ce6a4(Cpu *c);
void f_18ce7cc(Cpu *c);
void f_18ce810(Cpu *c);
void f_18ce828(Cpu *c);
void f_18ce8b0(Cpu *c);
void f_18ceac0(Cpu *c);
void f_18cf328(Cpu *c);
void f_18cf338(Cpu *c);
void f_18cf350(Cpu *c);
void f_18cf3d8(Cpu *c);
void f_18cf898(Cpu *c);
void f_18d1aac(Cpu *c);
void f_18d2108(Cpu *c);
void f_18d2130(Cpu *c);
void f_18d22ac(Cpu *c);
void f_18d22ec(Cpu *c);
void f_18d22f4(Cpu *c);
void f_18d2314(Cpu *c);
void f_18d2638(Cpu *c);
void f_18d2a58(Cpu *c);
void f_18d2c98(Cpu *c);
void f_18d2cd0(Cpu *c);
void f_18d3fa8(Cpu *c);
void f_18d4bc8(Cpu *c);
void f_18d4c0c(Cpu *c);
void f_18d4dcc(Cpu *c);
void f_18d4de4(Cpu *c);
void f_18d4e80(Cpu *c);
void f_18d4f24(Cpu *c);
void f_18d4f3c(Cpu *c);
void f_18d4f94(Cpu *c);
void f_18d4fa4(Cpu *c);
void f_18d5218(Cpu *c);
void f_18d5304(Cpu *c);
void f_18d54f8(Cpu *c);
void f_18d5500(Cpu *c);
void f_18d57b0(Cpu *c);
void f_18d5810(Cpu *c);
void f_18d59bc(Cpu *c);
void f_18d6360(Cpu *c);
void f_18d63b8(Cpu *c);
void f_18d8cb4(Cpu *c);
void f_18d8db4(Cpu *c);
void f_18d8f44(Cpu *c);
void f_18d8ff0(Cpu *c);
void f_18d9244(Cpu *c);
void f_18d9278(Cpu *c);
void f_18d92c0(Cpu *c);
void f_18d9464(Cpu *c);
void f_18d9630(Cpu *c);
void f_18d9678(Cpu *c);
void f_18d9764(Cpu *c);
void f_18d98ec(Cpu *c);
void f_18d9900(Cpu *c);
void f_18d9950(Cpu *c);
void f_18d9964(Cpu *c);
void f_18d9970(Cpu *c);
void f_18dac74(Cpu *c);
void f_18dacf0(Cpu *c);
void f_18dafd0(Cpu *c);
void f_18dafe4(Cpu *c);
void f_18db044(Cpu *c);
void f_18dca44(Cpu *c);
void f_18dca88(Cpu *c);
void f_18dcad0(Cpu *c);
void f_18dcc8c(Cpu *c);
void f_18dcd84(Cpu *c);
void f_18dce84(Cpu *c);
void f_18dcecc(Cpu *c);
void f_18dcf2c(Cpu *c);
void f_18dcfd8(Cpu *c);
void f_18de034(Cpu *c);
void f_18dea8c(Cpu *c);
void f_18deba0(Cpu *c);
void f_18df4b8(Cpu *c);
void f_18df6fc(Cpu *c);
void f_18df898(Cpu *c);
void f_18df8a0(Cpu *c);
void f_18dfd1c(Cpu *c);
void f_18e0080(Cpu *c);
void f_18e0104(Cpu *c);
void f_18e0bd0(Cpu *c);
void f_18e18f8(Cpu *c);
void f_18e1b68(Cpu *c);
void f_18e1bac(Cpu *c);
void f_18e1bc4(Cpu *c);
void f_18e2e5c(Cpu *c);
void f_18e2e84(Cpu *c);
void f_18e2ec0(Cpu *c);
void f_18e3074(Cpu *c);
void f_18e30fc(Cpu *c);
void f_18e3558(Cpu *c);
void f_18e3614(Cpu *c);
void f_18e3720(Cpu *c);
void f_18e3808(Cpu *c);
void f_18e3a4c(Cpu *c);
void f_18e3f1c(Cpu *c);
void f_18e432c(Cpu *c);
void f_18e4340(Cpu *c);
void f_18e4354(Cpu *c);
void f_18e4364(Cpu *c);
void f_18e43b0(Cpu *c);
void f_18e43b4(Cpu *c);
void f_18e48fc(Cpu *c);
void f_18e6434(Cpu *c);
void f_18e64cc(Cpu *c);
void f_18e669c(Cpu *c);
void f_18e68b8(Cpu *c);
void f_18e68fc(Cpu *c);
void f_18e694c(Cpu *c);
void f_18e6a8c(Cpu *c);
void f_18e6aa0(Cpu *c);
void f_18e6c80(Cpu *c);
void f_18e6e80(Cpu *c);
void f_18e7e5c(Cpu *c);
void f_18e7fe8(Cpu *c);
void f_18e8234(Cpu *c);
void f_18e830c(Cpu *c);
void f_18e8338(Cpu *c);
void f_18e8354(Cpu *c);
void f_18e8698(Cpu *c);
void f_18e8ab0(Cpu *c);
void f_18e8c74(Cpu *c);
void f_18e9660(Cpu *c);
void f_18e9824(Cpu *c);
void f_18e9870(Cpu *c);
void f_18e9888(Cpu *c);
void f_18e9b84(Cpu *c);
void f_18e9b8c(Cpu *c);
void f_18e9cb8(Cpu *c);
void f_18e9d68(Cpu *c);
void f_18e9f84(Cpu *c);
void f_18ea008(Cpu *c);
void f_18ea100(Cpu *c);
void f_18ea134(Cpu *c);
void f_18ea158(Cpu *c);
void f_18ea180(Cpu *c);
void f_18ea1b8(Cpu *c);
void f_18ea218(Cpu *c);
void f_18ea24c(Cpu *c);
void f_18ea2c8(Cpu *c);
void f_18ea30c(Cpu *c);
void f_18ea358(Cpu *c);
void f_18ea38c(Cpu *c);
void f_18ea490(Cpu *c);
void f_18ea878(Cpu *c);
void f_18eab00(Cpu *c);
void f_18eac18(Cpu *c);
void f_18eacec(Cpu *c);
void f_18eb1ac(Cpu *c);
void f_18eb240(Cpu *c);
void f_18eb2c0(Cpu *c);
void f_18eb704(Cpu *c);
void f_18eb794(Cpu *c);
void f_18eb814(Cpu *c);
void f_18eb918(Cpu *c);
void f_18eb978(Cpu *c);
void f_18eb9a8(Cpu *c);
void f_18eb9bc(Cpu *c);
void f_18ec43c(Cpu *c);
void f_18ec534(Cpu *c);
void f_18ec620(Cpu *c);
void f_18ec7cc(Cpu *c);
void f_18ec820(Cpu *c);
void f_18ec874(Cpu *c);
void f_18ec958(Cpu *c);
void f_18ec9e0(Cpu *c);
void f_18ef7dc(Cpu *c);
void f_18ef870(Cpu *c);
void f_18f0a94(Cpu *c);
void f_18f13b0(Cpu *c);
void f_18f1d48(Cpu *c);
void f_18f1d50(Cpu *c);
void f_18f1e24(Cpu *c);
void f_18f2050(Cpu *c);
void f_18f205c(Cpu *c);
void f_18f2068(Cpu *c);
void f_18f20b8(Cpu *c);
void f_18f232c(Cpu *c);
void f_18f23f4(Cpu *c);
void f_18f2474(Cpu *c);
void f_18f2ad0(Cpu *c);
void f_18f6910(Cpu *c);
void f_18f6970(Cpu *c);
void f_18f69d4(Cpu *c);
void f_18f6a20(Cpu *c);
void f_1943f60(Cpu *c);
void f_1944314(Cpu *c);
void f_1950e9c(Cpu *c);
void f_1950f04(Cpu *c);
void f_1950f0c(Cpu *c);
void f_19512d8(Cpu *c);
void f_19567c0(Cpu *c);
void f_195683c(Cpu *c);
void f_1956844(Cpu *c);
void f_195684c(Cpu *c);
void f_1956854(Cpu *c);
void f_195685c(Cpu *c);
void f_1956864(Cpu *c);
void f_195686c(Cpu *c);
void f_1956874(Cpu *c);
void f_195687c(Cpu *c);
void f_1957ea8(Cpu *c);
void f_199171c(Cpu *c);
void f_199172c(Cpu *c);
void f_199173c(Cpu *c);
void f_1991748(Cpu *c);
void f_199175c(Cpu *c);
void f_1991798(Cpu *c);
void f_19917d4(Cpu *c);
void f_1991814(Cpu *c);
void f_19919b8(Cpu *c);
void f_1992378(Cpu *c);
void f_19923bc(Cpu *c);
void f_1992d9c(Cpu *c);
void f_1992de8(Cpu *c);
void f_1992e10(Cpu *c);
void f_19935d8(Cpu *c);
void f_19940e8(Cpu *c);
void f_19940f8(Cpu *c);
void f_1994418(Cpu *c);
void f_1994478(Cpu *c);
void f_1994b18(Cpu *c);
void f_1994ca8(Cpu *c);
void f_1994cb8(Cpu *c);
void f_1994cc8(Cpu *c);
void f_1994cd8(Cpu *c);
void f_1994ce8(Cpu *c);
void f_1994cf8(Cpu *c);
void f_18ba718(Cpu *c) {
    FN_ENTER(0x18ba718ull);
L_18ba718:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x2bf5u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ba73cull; f_1950f04(c);
    g_st16_u(c, 0x1280u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ba748ull; f_195685c(c);
    g_st16_u(c, 0x1680u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ba754ull; f_1950f0c(c);
    g_st32_u(c, 0xe80u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ba760ull; f_1956874(c);
    g_st32_u(c, 0x1280u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ba76cull; f_19512d8(c);
    g_ld64_r(c, 8, 0x25fd488u);
    g_addi64(c, 0x83f5u);
    g_st32_u(c, 0x1680u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x8261u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18ba790ull; f_18417d0(c);
    g_ld16_u(c, 0x3268u);
    g_addi64(c, 0x202a0u);
    g_addi64(c, 0x20261u);
    g_st16_u(c, 0x43e8u);
    c->x[30] = 0x18ba7a4ull; f_18417d0(c);
    g_ld8_u(c, 0x10268u);
    g_st8_u(c, 0x123e8u);
    g_ld64_u(c, 0x1e68u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x1a68u);
    g_st64_u(c, 0x1fe8u);
    g_ld8_u(c, 0x123e8u);
    g_addi64(c, 0x83e0u);
    g_st8_u(c, 0x6288u);
    c->x[30] = 0x18ba7ccull; f_19567c0(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x2bf5u);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18ba7e0(Cpu *c) {
    FN_ENTER(0x18ba7e0ull);
L_18ba7e0:;
    return;
}
void f_18ba7e4(Cpu *c) {
    FN_ENTER(0x18ba7e4ull);
L_18ba7e4:;
    return;
}
void f_18ba7e8(Cpu *c) {
    FN_ENTER(0x18ba7e8ull);
L_18ba7e8:;
    TAIL_CALL(f_18819e4(c));
}
void f_18ba7ec(Cpu *c) {
    FN_ENTER(0x18ba7ecull);
L_18ba7ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18ba800ull; f_18b8f10(c);
    g_ld64_r(c, 8, 0x25fd490u);
    g_st64_u(c, 0x2567fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18ba818ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x88u);
    c->x[30] = 0x18ba824ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_18ba83c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ba838ull; f_1943f60(c);
    g_mov64(c, 0x288u);
L_18ba83c:;
    g_st64_u(c, 0x25a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18ba84c(Cpu *c) {
    FN_ENTER(0x18ba84cull);
L_18ba84c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x24908u);
    g_ld64_u(c, 0x25a74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18ba890; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18ba884u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ba88cull; f_18f69d4(c);
    g_st64_u(c, 0x25a7fu);
L_18ba890:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18b9024(c));
}
void f_18ba8a0(Cpu *c) {
    FN_ENTER(0x18ba8a0ull);
L_18ba8a0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x24908u);
    g_ld64_u(c, 0x25a74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18ba8e4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18ba8d8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ba8e0ull; f_18f69d4(c);
    g_st64_u(c, 0x25a7fu);
L_18ba8e4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ba8ecull; f_18b9024(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_18ba8fc(Cpu *c) {
    FN_ENTER(0x18ba8fcull);
L_18ba8fc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x18ba92cull; f_1885714(c);
    g_ld64_u(c, 0xfe8u);
    g_addi64(c, 0x410296u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x25688u);
    c->x[30] = 0x18ba940ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ba954; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_18ba9b4;
L_18ba954:;
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x18ba968ull; f_18b90e8(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ba978; }
    g_st32_u(c, 0x268u);
    goto L_18ba9b4;
L_18ba978:;
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4503u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x18ba99cull; f_18b9b2c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ba9b0; }
    g_st32_u(c, 0x268u);
    goto L_18ba9b4;
L_18ba9b0:;
    g_st32_u(c, 0x27fu);
L_18ba9b4:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18ba9cc(Cpu *c) {
    FN_ENTER(0x18ba9ccull);
L_18ba9cc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18ba9ecull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x25669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18ba9fcull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x260u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st16_u(c, 0xa928u);
    c->x[30] = 0x18baa18ull; f_18b91cc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18baa28(Cpu *c) {
    FN_ENTER(0x18baa28ull);
L_18baa28:;
    c->x[0] = (uint32_t)(0x5dcu);
    return;
}
void f_18baa30(Cpu *c) {
    FN_ENTER(0x18baa30ull);
L_18baa30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18baa44ull; f_18b9578(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18baa54(c));
}
void f_18baa54(Cpu *c) {
    FN_ENTER(0x18baa54ull);
L_18baa54:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18baa70ull; f_18b96a0(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x187a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18baa80ull; f_1886d8c(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x187a1u);
    c->x[30] = 0x18baa8cull; f_1886d8c(c);
    c->x[21] = (uint32_t)(0x5u);
    c->x[8] = (uint32_t)(0x65u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x97fe8u);
    c->x[30] = 0x18baaa8ull; f_18b96c4(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18baab0ull; f_1886db4(c);
    g_addi64(c, 0x187a0u);
    c->x[30] = 0x18baab8ull; f_1886db4(c);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18baac4ull; f_1886d8c(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x18baad0ull; f_1886d8c(c);
    c->x[8] = (uint32_t)(0x66u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x97fe8u);
    c->x[30] = 0x18baae8ull; f_18b96c4(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18baaf0ull; f_1886db4(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18baaf8ull; f_1886db4(c);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4508u);
    g_lds_u(c, 0x180b109u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_18bab8c; }
    g_addi64(c, 0xbc101u);
    g_ld32_u(c, 0x288u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x8529u);
L_18bab24:;
    g_ld32_u(c, 0x2au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_18bab40; }
    g_ld16_u(c, 0x82au);
    g_ld16_u(c, 0xa8bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_18bab50; }
L_18bab40:;
    g_addi64(c, 0x8021u);
    g_addi64(c, 0x8529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18bab24; }
    goto L_18bab8c;
L_18bab50:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18bab58ull; f_1886d8c(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18bab64ull; f_1886d8c(c);
    c->x[8] = (uint32_t)(0x67u);
    c->x[2] = (uint32_t)(0x5u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x97fe8u);
    c->x[30] = 0x18bab7cull; f_18b96c4(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18bab84ull; f_1886db4(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18bab8cull; f_1886db4(c);
L_18bab8c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18baba0(Cpu *c) {
    FN_ENTER(0x18baba0ull);
L_18baba0:;
    g_ld32_u(c, 0x3c808u);
    if ((uint32_t)c->x[8] == 0) { goto L_18babc0; }
    g_ld32_u(c, 0x3dc08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18babc0; }
    g_ld32_u(c, 0x3f008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18babc0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_18babc0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18babc8(Cpu *c) {
    FN_ENTER(0x18babc8ull);
L_18babc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18babe0ull; f_18b9a9c(c);
    g_ld32_u(c, 0x808u);
    if ((uint32_t)c->x[8] == 0) { goto L_18babfc; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18babf4ull; f_18b9a9c(c);
    g_ld32_u(c, 0x808u);
    if ((uint32_t)c->x[8] != 0) { goto L_18bac10; }
L_18babfc:;
    g_ld32_u(c, 0x1a68u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18bac10; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18bac14;
L_18bac10:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18bac14:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bac20(Cpu *c) {
    FN_ENTER(0x18bac20ull);
L_18bac20:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x33f7u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bac44ull; f_18b9aac(c);
    g_ld32_u(c, 0x3d268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bacbc; }
    g_ld32_u(c, 0x3fa68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bacbc; }
    g_ld64_r(c, 21, 0x25fb1d0u);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2a8u);
    g_ld64_u(c, 0xee94u);
    g_addi64(c, 0x18296u);
    if ((uint32_t)c->x[8] == 0) { goto L_18baca4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bac80ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18baca4; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18bacc4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10116u);
L_18baca4:;
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_18bacdc; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18bacdc; }
    g_ld64_u(c, 0x7500u);
    goto L_18bace0;
L_18bacbc:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18baec0;
L_18bacc4:;
    c->x[0] = 0x1cf1882ull;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18bacdcull; f_183dde0(c);
L_18bacdc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18bace0:;
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x18bace8ull; f_1950e9c(c);
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x18bacf0ull; f_1886d74(c);
    g_ld64_u(c, 0x25a61u);
    g_addi64(c, 0x1c260u);
    c->x[30] = 0x18bacfcull; f_1889700(c);
    g_ld64_u(c, 0x25a60u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18bad08ull; f_1944314(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18bad14ull; f_195683c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18bad1cull; f_18418cc(c);
    g_ld16_u(c, 0x4261u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18bad28ull; f_1956844(c);
    g_ld32_u(c, 0x3fe68u);
    g_ldst_s(c, 0x1d80ba8u);
    g_ld32_u(c, 0x3fa68u);
    g_ldst_s(c, 0x1dc07a8u);
    g_ld64_u(c, 0x25a61u);
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x18bad44ull; f_1889700(c);
    g_ld64_u(c, 0x25a60u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18bad50ull; f_1944314(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18bad5cull; f_195684c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18bad64ull; f_18418cc(c);
    g_ldst_s(c, 0x1dc17a1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18bad70ull; f_1956854(c);
    g_ld32_u(c, 0x3e668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bad84; }
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    goto L_18bad8c;
L_18bad84:;
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
L_18bad8c:;
    c->x[30] = 0x18bad90ull; f_195686c(c);
    g_ld32_u(c, 0x3d268u);
    g_ld32_u(c, 0x3fa69u);
    g_addi64(c, 0x183e0u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18badb0; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18badacull; f_1956864(c);
    goto L_18bade8;
L_18badb0:;
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18badb8ull; f_1956864(c);
    g_ld16_u(c, 0x7f277u);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18badccull; f_195687c(c);
    g_ld16_u(c, 0x4268u);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_NE(c)) { goto L_18bade8; }
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x163f6u);
    c->x[30] = 0x18bade8ull; f_195687c(c);
L_18bade8:;
    g_ld8_u(c, 0x2a8u);
    g_addi64(c, 0x18295u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bae28; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bae04ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bae28; }
    g_ld64_u(c, 0x4a8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_18bae40; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10115u);
L_18bae28:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18bae58; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_18bae58; }
    g_ld64_u(c, 0x7500u);
    goto L_18bae5c;
L_18bae40:;
    c->x[0] = 0x1cf1882ull;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18bae58ull; f_183dde0(c);
L_18bae58:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18bae5c:;
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x18bae64ull; f_1957ea8(c);
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18baeac; }
    g_ld64_u(c, 0x4508u);
    g_ld64_u(c, 0x6d14u);
    if (c->x[20] == 0) { goto L_18baeac; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18bae88ull; f_1950f0c(c);
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18bae94ull; f_1956874(c);
    g_st32_u(c, 0x7e0u);
    g_addi64(c, 0x404263u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x43e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18baeacull; f_188f5ec(c);
L_18baeac:;
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x18baeb4ull; f_1886db4(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18baebcull; f_19567c0(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18baec0:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x33f7u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_18baed8(Cpu *c) {
    FN_ENTER(0x18baed8ull);
L_18baed8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18baeecull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd498u);
    g_st32_u(c, 0x727fu);
    g_stp64_d(c, 0x194fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18baf14(Cpu *c) {
    FN_ENTER(0x18baf14ull);
L_18baf14:;
    TAIL_CALL(f_1992de8(c));
}
void f_18baf18(Cpu *c) {
    FN_ENTER(0x18baf18ull);
L_18baf18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18baf2cull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18baf3c(Cpu *c) {
    FN_ENTER(0x18baf3cull);
L_18baf3c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_18bafc0; }
    if (c->x[21] == 0) { goto L_18bafc0; }
    g_mov64(c, 0x20u);
    g_st64_u(c, 0x3281u);
    c->x[30] = 0x18baf74ull; f_1991748(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bafc8; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_st64_u(c, 0x2e95u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_st32_u(c, 0x729fu);
    g_ld64_r(c, 9, 0x25fd4a0u);
    g_st64_u(c, 0x3688u);
    c->x[8] = 0x1cf4215ull;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xd53e9u);
    g_st64_u(c, 0x2288u);
    c->x[30] = 0x18bafb8ull; f_1992e10(c);
    g_st32_u(c, 0x27fu);
    goto L_18bafd0;
L_18bafc0:;
    g_st32_u(c, 0x276u);
    goto L_18bafd0;
L_18bafc8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_st32_u(c, 0x268u);
L_18bafd0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18bafe0(Cpu *c) {
    FN_ENTER(0x18bafe0ull);
L_18bafe0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bb00c; }
    g_ld64_u(c, 0x3268u);
    if (c->x[8] == 0) { goto L_18bb00c; }
    c->x[30] = 0x18bb008ull; f_1898af0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bb038; }
L_18bb00c:;
    g_ld64_r(c, 8, 0x25fd4a8u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4287ull;
L_18bb020:;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x303ffu);
    return;
L_18bb038:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x114u);
    c->x[30] = 0x18bb048ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x7530u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x2689u);
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3668u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18bb06cull; f_1898b10(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x7268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18bb094; }
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0xb008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bb08c; }
    c->x[30] = 0x18bb088ull; f_1899cec(c);
    goto L_18bb094;
L_18bb08c:;
    c->x[8] = (uint32_t)(0x6436u);
    g_st32_u(c, 0x7268u);
L_18bb094:;
    g_ld64_r(c, 8, 0x25fd4b0u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf424dull;
    __asm__ volatile("" ::: "memory"); goto L_18bb020;
}
void f_18bb0ac(Cpu *c) {
    FN_ENTER(0x18bb0acull);
L_18bb0ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_18bb0d4; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bb0d4; }
    c->x[30] = 0x18bb0d4ull; f_19917d4(c);
L_18bb0d4:;
    g_stp64_d(c, 0x174fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bb0e4(Cpu *c) {
    FN_ENTER(0x18bb0e4ull);
L_18bb0e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bb10c; }
    g_ld64_u(c, 0x3268u);
    if (c->x[8] == 0) { goto L_18bb10c; }
    c->x[30] = 0x18bb108ull; f_1898af0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bb124; }
L_18bb10c:;
    g_ld64_r(c, 8, 0x25fd4a8u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4287ull;
    goto L_18bb174;
L_18bb124:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x114u);
    c->x[30] = 0x18bb134ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x268au);
    c->x[9] = (uint32_t)(0x2710u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    g_st64_u(c, 0x3668u);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x6d08u);
    g_ld64_u(c, 0x5100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x18bb160u);
    g_ld64_r(c, 8, 0x25fd4b8u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf42b0ull;
L_18bb174:;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0x5u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18bb188(Cpu *c) {
    FN_ENTER(0x18bb188ull);
L_18bb188:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bb1f0; }
    g_ld64_u(c, 0x3268u);
    if (c->x[8] == 0) { goto L_18bb1f0; }
    c->x[30] = 0x18bb1b0ull; f_1898af0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bb1c8; }
    g_ld64_u(c, 0x3260u);
    c->x[8] = (uint32_t)(0x6c05u);
    g_ldst_s(c, 0x1f80ba8u);
    g_addi64(c, 0x87a1u);
    goto L_18bb1dc;
L_18bb1c8:;
    g_ld32_u(c, 0x7268u);
    g_ld64_u(c, 0x3260u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bb1e4; }
    g_st32_u(c, 0x3e8u);
    g_addi64(c, 0x3e1u);
L_18bb1dc:;
    c->x[30] = 0x18bb1e0ull; f_1991798(c);
    goto L_18bb1f0;
L_18bb1e4:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18bb1f0ull; f_199175c(c);
L_18bb1f0:;
    g_stp64_d(c, 0x174fffu);
    g_ld64_u(c, 0xbf3u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18bb208(Cpu *c) {
    FN_ENTER(0x18bb208ull);
L_18bb208:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bb2a8; }
    g_ld64_u(c, 0x3268u);
    if (c->x[8] == 0) { goto L_18bb2a8; }
    c->x[30] = 0x18bb22cull; f_1898af0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18bb2a8; }
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bb240ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bb2a8; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3669u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_18bb2a8; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x6d08u);
    g_ld64_u(c, 0x5100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x18bb278u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18bb2c4; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x6d08u);
    g_ld64_u(c, 0x5100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18bb2a0u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bb2d0; }
L_18bb2a8:;
    g_ld64_r(c, 8, 0x25fd4a8u);
    c->x[9] = 0x1cf4287ull;
    c->x[0] = (uint32_t)(0x5u);
    g_st64_u(c, 0x2269u);
L_18bb2c0:;
    g_stp64_d(c, 0xd4fe8u);
L_18bb2c4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18bb2d0:;
    g_ld64_r(c, 8, 0x25fd4c0u);
    c->x[9] = 0x1cf42eeull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint32_t)(0u | 0x7u);
    __asm__ volatile("" ::: "memory"); goto L_18bb2c0;
}
void f_18bb2ec(Cpu *c) {
    FN_ENTER(0x18bb2ecull);
L_18bb2ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bb358; }
    g_ld64_u(c, 0x3268u);
    if (c->x[8] == 0) { goto L_18bb358; }
    c->x[30] = 0x18bb310ull; f_1898af0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18bb358; }
    g_ld64_r(c, 8, 0x25fb1a8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bb324ull; f_1889acc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bb358; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x6d08u);
    g_ld64_u(c, 0x5100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x18bb340u);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x6d08u);
    g_ld64_u(c, 0x5100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18bb358u);
L_18bb358:;
    g_ld64_r(c, 8, 0x25fd4a8u);
    c->x[9] = 0x1cf4287ull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint32_t)(0u | 0x6u);
    g_stp64_d(c, 0xd4fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bb380(Cpu *c) {
    FN_ENTER(0x18bb380ull);
L_18bb380:;
    g_addi64(c, 0x14000u);
    return;
}
void f_18bb388(Cpu *c) {
    FN_ENTER(0x18bb388ull);
L_18bb388:;
    g_ld32_u(c, 0x1a400u);
    return;
}
void f_18bb390(Cpu *c) {
    FN_ENTER(0x18bb390ull);
L_18bb390:;
    g_ld8_u(c, 0x5000u);
    return;
}
void f_18bb398(Cpu *c) {
    FN_ENTER(0x18bb398ull);
L_18bb398:;
    g_ld64_u(c, 0xc00u);
    return;
}
void f_18bb3a0(Cpu *c) {
    FN_ENTER(0x18bb3a0ull);
L_18bb3a0:;
    g_ld64_u(c, 0xc00u);
    return;
}
void f_18bb3a8(Cpu *c) {
    FN_ENTER(0x18bb3a8ull);
L_18bb3a8:;
    g_addi64(c, 0x10000u);
    return;
}
void f_18bb3b0(Cpu *c) {
    FN_ENTER(0x18bb3b0ull);
L_18bb3b0:;
    g_addi64(c, 0x20000u);
    return;
}
void f_18bb3b8(Cpu *c) {
    FN_ENTER(0x18bb3b8ull);
L_18bb3b8:;
    g_addsub_is(c, 0xa83fu);
    if (COND_HI(c)) { goto L_18bb3cc; }
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(uint32_t)c->x[1] << 2));
    g_ld32_u(c, 0x45100u);
    return;
L_18bb3cc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18bb3d4(Cpu *c) {
    FN_ENTER(0x18bb3d4ull);
L_18bb3d4:;
    g_addsub_is(c, 0xa83fu);
    if (COND_HI(c)) { goto L_18bb3f8; }
    g_ld32_u(c, 0x71008u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x3u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9])));
    g_csel(c, 0x207fe0u);
    return;
L_18bb3f8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18bb400(Cpu *c) {
    FN_ENTER(0x18bb400ull);
L_18bb400:;
    g_addi64(c, 0x30000u);
    return;
}
void f_18bb408(Cpu *c) {
    FN_ENTER(0x18bb408ull);
L_18bb408:;
    g_addi64(c, 0x670000u);
    return;
}
void f_18bb410(Cpu *c) {
    FN_ENTER(0x18bb410ull);
L_18bb410:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x14c09u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_18bb43c; }
    g_mov64(c, 0x120u);
    g_st64_u(c, 0x669u);
L_18bb43c:;
    g_ld64_u(c, 0xa68u);
    g_ld32_u(c, 0x66a95u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_18bb4ac; }
    c->x[22] = (uint64_t)(c->x[0] - c->x[9]);
    if ((uint32_t)c->x[21] == 0) { goto L_18bb46c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18bb460ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x14c09u);
    goto L_18bb470;
L_18bb46c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18bb470:;
    c->x[10] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_mov64(c, 0x14bu);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_18bb49c; }
L_18bb484:;
    g_ldst_s(c, 0x1ffd00cu);
    g_ldst_s(c, 0x1ff016cu);
    g_addi64(c, 0x156bu);
    g_addsub_rs(c, 0x1813fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18bb484; }
    g_ld64_u(c, 0x260u);
L_18bb49c:;
    g_stp64_d(c, 0x14d4bu);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_18bb4ac; }
    c->x[30] = 0x18bb4acull; f_183e58c(c);
L_18bb4ac:;
    g_ld32_u(c, 0x66a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bb4fc; }
    c->x[21] = (uint32_t)(0u | 0u);
L_18bb4b8:;
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[21]);
    g_addi64(c, 0x468101u);
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18bb4e4; }
    g_ld8_u(c, 0x29u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    goto L_18bb4ec;
L_18bb4e4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bb4ecull; f_18617fc(c);
L_18bb4ec:;
    g_ld32_u(c, 0x66a88u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18bb4b8; }
L_18bb4fc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18bb50c(Cpu *c) {
    FN_ENTER(0x18bb50cull);
L_18bb50c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_18bb514(Cpu *c) {
    FN_ENTER(0x18bb514ull);
L_18bb514:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[30] = 0x18bb52cull; f_18be46c(c);
    c->x[20] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0xaa288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18bb544; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc02u);
    goto L_18bb588;
L_18bb544:;
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[8] = 0x1cf4328ull;
    c->x[0] = (uint32_t)(0u | 0x7u);
    g_addi64(c, 0x3e2u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18bb570ull; f_18816e4(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xaa288u);
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18bb584ull; f_1885d2c(c);
    c->x[8] = (uint32_t)(0u | 0u);
L_18bb588:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18bb59c(Cpu *c) {
    FN_ENTER(0x18bb59cull);
L_18bb59c:;
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0xaa100u);
    return;
}
void f_18bb5a8(Cpu *c) {
    FN_ENTER(0x18bb5a8ull);
L_18bb5a8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0xaa129u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_18bb5e8; }
    c->x[20] = 0x2e822a8ull;
    g_ld8_u(c, 0x689u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18bb5f4; }
    g_st32_u(c, 0x268u);
    goto L_18bb608;
L_18bb5e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18bb608;
L_18bb5f4:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18bb5fcull; f_188180c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x688u);
    g_st32_u(c, 0x27fu);
L_18bb608:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18bb614(Cpu *c) {
    FN_ENTER(0x18bb614ull);
L_18bb614:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0xaa129u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_18bb668; }
    c->x[20] = 0x2e822a8ull;
    g_ld8_u(c, 0x689u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_18bb66c; }
    c->x[30] = 0x18bb64cull; f_18817f0(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18bb658u);
    c->x[30] = 0x18bb65cull; f_188183c(c);
    g_st8_u(c, 0x69fu);
    g_st32_u(c, 0x27fu);
    goto L_18bb670;
L_18bb668:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
L_18bb66c:;
    g_st32_u(c, 0x268u);
L_18bb670:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18bb67c(Cpu *c) {
    FN_ENTER(0x18bb67cull);
L_18bb67c:;
    c->x[8] = 0x2e822a8ull;
    g_ld8_u(c, 0x500u);
    return;
}
void f_18bb68c(Cpu *c) {
    FN_ENTER(0x18bb68cull);
L_18bb68c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0xaa268u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bb708; }
    c->x[20] = 0x2e822a8ull;
    g_ld8_u(c, 0x688u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bb6d8; }
    c->x[30] = 0x18bb6c4ull; f_18817f0(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18bb6d0u);
    c->x[30] = 0x18bb6d4ull; f_188183c(c);
    g_st8_u(c, 0x69fu);
L_18bb6d8:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18bb6f0; }
    c->x[30] = 0x18bb6ecull; f_18c549c(c);
    c->x[30] = 0x18bb6f0ull; f_18c5458(c);
L_18bb6f0:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18bb6f8ull; f_188175c(c);
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0x7u);
    g_st8_u(c, 0xaa27fu);
    c->x[30] = 0x18bb708ull; f_1885de4(c);
L_18bb708:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18bb718(Cpu *c) {
    FN_ENTER(0x18bb718ull);
L_18bb718:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bb72cull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd4c8u);
    g_st16_u(c, 0xd27fu);
    g_stp64_d(c, 0x174fffu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x80260u);
    g_st32_u(c, 0x6e7fu);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18bb750ull; f_18ea180(c);
    g_addi64(c, 0xf8260u);
    c->x[30] = 0x18bb758ull; f_199171c(c);
    g_stp64_d(c, 0x474fffu);
    g_stp64_d(c, 0x4b4fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bb76c(Cpu *c) {
    FN_ENTER(0x18bb76cull);
L_18bb76c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd4c8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0xf8260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x804e88u);
    c->x[30] = 0x18bb798ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bb7a0ull; f_18ea24c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_18bb7b0(Cpu *c) {
    FN_ENTER(0x18bb7b0ull);
L_18bb7b0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd4c8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0xf8260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x804e88u);
    c->x[30] = 0x18bb7dcull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bb7e4ull; f_18ea24c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bb7ecull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_18bb7fc(Cpu *c) {
    FN_ENTER(0x18bb7fcull);
L_18bb7fc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_18bb8e8; }
    if (c->x[22] == 0) { goto L_18bb8e8; }
    g_ld64_u(c, 0x2e89u);
    if (c->x[9] != 0) { goto L_18bb8e8; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bb848ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18bb858; }
    c->x[8] = (uint32_t)(0xc406u);
    goto L_18bb8e8;
L_18bb858:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 9, 0x18bb870u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18bb8e8; }
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x18bb884ull; f_1991748(c);
    g_ld64_u(c, 0x288u);
    g_st8_u(c, 0x1c29fu);
    g_st8_u(c, 0x1da9fu);
    g_st32_u(c, 0x6e9fu);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18bb8a4u);
    g_ld64_r(c, 9, 0x25fc9e8u);
    c->x[10] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x7dd2au);
    g_st8_u(c, 0x86d2au);
    g_st8_u(c, 0x8712au);
    g_st8_u(c, 0x8752au);
    g_st8_u(c, 0x8792au);
    g_st8_u(c, 0x87d2au);
    c->x[10] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x23d2au);
    g_ld64_r(c, 9, 0x25fb1b0u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x2529u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x9a89u);
L_18bb8e8:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18bb900(Cpu *c) {
    FN_ENTER(0x18bb900ull);
L_18bb900:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bb928ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18bb958; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80ba8u);
    c->x[30] = 0x18bb944ull; f_1991798(c);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18bba64;
L_18bb958:;
    g_ld64_u(c, 0x295u);
    g_st8_u(c, 0x1c67fu);
    g_st16_u(c, 0xe67fu);
    g_st16_u(c, 0xea7fu);
    g_ld8_u(c, 0x512a8u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe9u);
    c->x[10] = (uint64_t)(c->x[21] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_ld32_u(c, 0x1614au);
    g_addsub_is(c, 0x95fu);
    g_ld64_u(c, 0xaa0u);
    g_csel(c, 0x82508u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_ld64_u(c, 0xa501u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1109u);
    g_addi64(c, 0x183e8u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x18bb9a4u);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bb9c8; }
    g_ld64_u(c, 0x269u);
    g_ld8_u(c, 0x1a26au);
    if ((uint32_t)c->x[10] == 0) { goto L_18bba20; }
    g_ld64_u(c, 0x3929u);
    g_st32_u(c, 0x13e8u);
    g_addi64(c, 0x103e1u);
    goto L_18bba2c;
L_18bb9c8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4faa8u);
    g_ld8_u(c, 0x1a268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bba40; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5500u);
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 1));
    g_ld16_u(c, 0x28101u);
    c->x[30] = 0x18bb9fcull; f_18eb9a8(c);
    g_ld64_r(c, 10, 0x25fd4d0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4feau);
    c->x[10] = (uint64_t)(0x1cf4000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x33914au);
    goto L_18bba60;
L_18bba20:;
    g_ld64_u(c, 0x3d29u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
L_18bba2c:;
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x18bba34u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffff00ull);
    c->x[9] = (uint64_t)(c->x[0] & 0xffff0000ull);
    goto L_18bba64;
L_18bba40:;
    g_ld64_r(c, 10, 0x25fd4d8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4feau);
    c->x[10] = (uint64_t)(0x1cf4000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x35614au);
L_18bba60:;
    g_st64_u(c, 0x226au);
L_18bba64:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    c->x[8] = (uint64_t)(c->x[8] & 0xff00ull);
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    c->x[0] = (uint64_t)(c->x[9] | c->x[8]);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18bba88(Cpu *c) {
    FN_ENTER(0x18bba88ull);
L_18bba88:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18bbab0ull; f_18c6bfc(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bbb00; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18bbad4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    g_ld32_u(c, 0xbe9u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x3e9u);
    rt_blr(c, 8, 0x18bbaf0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
    c->x[9] = (uint64_t)(c->x[0] & 0xff00ull);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    goto L_18bbb34;
L_18bbb00:;
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18bbb0cull; f_18c7c3c(c);
    g_st64_u(c, 0x1e7fu);
    g_ld64_r(c, 10, 0x25fd4e0u);
    c->x[11] = (uint64_t)(0x1cf4000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x37d16bu);
    g_st64_u(c, 0x226bu);
    g_st64_u(c, 0x1a6au);
    c->x[10] = (uint32_t)(0x5u);
L_18bbb34:;
    g_ldp64_d(c, 0x97fddu);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18bbb4c(Cpu *c) {
    FN_ENTER(0x18bbb4cull);
L_18bbb4c:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x4bf5u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bbb74ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18bbba4; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80ba8u);
    c->x[30] = 0x18bbb90ull; f_1991798(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_18bbc64;
L_18bbba4:;
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x51109u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x20ffeau);
    c->x[11] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[10] << 2));
    g_ld32_u(c, 0x16174u);
    if ((uint32_t)c->x[20] != 0) { goto L_18bbbcc; }
    c->x[10] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld32_u(c, 0x16154u);
    g_mov64(c, 0x12au);
L_18bbbcc:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[10] << 3));
    g_ld64_u(c, 0xa515u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18bbbdcull; f_18ea180(c);
    g_addi64(c, 0x80260u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x18bbbe8ull; f_18ea218(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5109u);
    g_addi64(c, 0xf8261u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 9, 0x18bbc04u);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bbc34; }
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x3d29u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    rt_blr(c, 9, 0x18bbc24u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(c->x[19] & 0xffffff00ull);
    c->x[20] = (uint64_t)(c->x[19] & 0xffff0000ull);
    goto L_18bbc5c;
L_18bbc34:;
    g_st64_u(c, 0x1e7fu);
    g_ld64_r(c, 8, 0x25fd4e8u);
    c->x[9] = 0x1cf439eull;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1a68u);
    g_st64_u(c, 0x2269u);
    c->x[19] = (uint32_t)(0x5u);
L_18bbc5c:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18bbc64ull; f_18ea24c(c);
L_18bbc64:;
    c->x[9] = (uint64_t)(c->x[19] & 0xffull);
    c->x[8] = (uint64_t)(c->x[21] & 0xff00ull);
    g_ld64_u(c, 0x4bf5u);
    c->x[9] = (uint64_t)(c->x[20] | c->x[9]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint64_t)(c->x[9] | c->x[8]);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_18bbc88(Cpu *c) {
    FN_ENTER(0x18bbc88ull);
L_18bbc88:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bbcb0ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18bbce0; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80ba8u);
    c->x[30] = 0x18bbcccull; f_1991798(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18bbdb8;
L_18bbce0:;
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18bbcf0ull; f_18c6cd0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18bbd74; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x294u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x18bbd0cull; f_18c6cf8(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bbd3c; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18bbd24u);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1be9u);
    g_addi64(c, 0x103e1u);
    g_ld64_u(c, 0x3908u);
    g_st32_u(c, 0x13e9u);
    goto L_18bbda8;
L_18bbd3c:;
    c->x[8] = (uint64_t)(0ull | 0x100000001ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x2ull);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0xdc0e88u);
    c->x[30] = 0x18bbd50ull; f_18d57b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bbd80; }
    g_ld64_u(c, 0x6280u);
    g_st8_u(c, 0x4fa9fu);
    c->x[30] = 0x18bbd60ull; f_18d92c0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18bbd70u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18bbd74:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18bbdb8;
L_18bbd80:;
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18bbd90u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0xbe9u);
    g_addi64(c, 0x83e1u);
L_18bbda8:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18bbdb0u);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
L_18bbdb8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    c->x[9] = (uint64_t)(c->x[9] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18bbddc(Cpu *c) {
    FN_ENTER(0x18bbddcull);
L_18bbddc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bbe00ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18bbe30; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18bbe1cull; f_1991798(c);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18bbef4;
L_18bbe30:;
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x51109u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x20ffeau);
    c->x[11] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[10] << 2));
    g_ld32_u(c, 0x1616bu);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x82929u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5508u);
    g_addi64(c, 0x80261u);
    rt_blr(c, 8, 0x18bbe68u);
    c->x[8] = (uint32_t)(0x5u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bbebc; }
    g_ld64_u(c, 0x7e6bu);
    c->x[8] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x497fu);
    if (COND_EQ(c)) { goto L_18bbec8; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x697fu);
    if (COND_NE(c)) { goto L_18bbef4; }
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x3d29u);
    c->x[8] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x3e8u);
    rt_blr(c, 9, 0x18bbeacu);
    c->x[9] = (uint64_t)(c->x[0] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffull);
    c->x[10] = (uint64_t)(c->x[0] & 0xffff0000ull);
    goto L_18bbef4;
L_18bbebc:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18bbef4;
L_18bbec8:;
    g_ld64_r(c, 11, 0x25fd4f0u);
    g_ld64_u(c, 0x526cu);
    g_stp64_d(c, 0xd4febu);
    c->x[11] = (uint64_t)(0x1cf4000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3e6cu);
    g_addi64(c, 0x3c916bu);
    g_st64_u(c, 0x226bu);
L_18bbef4:;
    g_ldp64_d(c, 0x97fddu);
    c->x[8] = (uint64_t)(c->x[10] | c->x[8]);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18bbf0c(Cpu *c) {
    FN_ENTER(0x18bbf0cull);
L_18bbf0c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bbf34ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18bbf64; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18bbf50ull; f_1991798(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18bbffc;
L_18bbf64:;
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a0u);
    g_addi64(c, 0x80261u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18bbf7cull; f_18c75dc(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bbfc0; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bbf8cull; f_18d4f94(c);
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld32_u(c, 0xbe9u);
    g_st8_u(c, 0x8b100u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x3e9u);
    rt_blr(c, 8, 0x18bbfb4u);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
    goto L_18bbffc;
L_18bbfc0:;
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18bbfccull; f_18c7c3c(c);
    g_st64_u(c, 0x1e7fu);
    g_ld64_r(c, 10, 0x25fd4f8u);
    g_st64_u(c, 0x1a6au);
    c->x[10] = 0x1cf43e4ull;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint32_t)(0x5u);
    g_st64_u(c, 0x226au);
    c->x[10] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x626au);
L_18bbffc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    c->x[9] = (uint64_t)(c->x[9] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18bc020(Cpu *c) {
    FN_ENTER(0x18bc020ull);
L_18bc020:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bc044ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18bc074; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80ba8u);
    c->x[30] = 0x18bc060ull; f_1991798(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18bc198;
L_18bc074:;
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bc084ull; f_18c7668(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bc0bc; }
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x18bc094ull; f_18c7690(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bc128; }
    c->x[9] = (uint32_t)(0x6c05u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18bc178; }
    g_ld8_u(c, 0x1ce68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bc164; }
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0x23e8u);
    goto L_18bc168;
L_18bc0bc:;
    g_ld8_u(c, 0x1ce68u);
    if ((uint32_t)c->x[8] != 0) { goto L_18bc10c; }
    g_ld8_u(c, 0x1d268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18bc10c; }
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_18bc0dc; }
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] != 0) { goto L_18bc10c; }
L_18bc0dc:;
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bc0e4ull; f_18c70c0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18bc1cc; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bc0f8ull; f_18c7bdc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18bc1cc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1d268u);
L_18bc10c:;
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x18bc118ull; f_18c76c8(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint32_t)(0x5u);
    goto L_18bc198;
L_18bc128:;
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x18bc134ull; f_18c78dc(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bc1b8; }
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0x6e68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe9u);
    rt_blr(c, 8, 0x18bc160u);
    goto L_18bc190;
L_18bc164:;
    c->x[8] = (uint32_t)(0x6c05u);
L_18bc168:;
    g_ld8_u(c, 0x1d269u);
    if ((uint32_t)c->x[9] == 0) { goto L_18bc178; }
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0x23e8u);
L_18bc178:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x3d29u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x1be8u);
    rt_blr(c, 9, 0x18bc190u);
L_18bc190:;
    c->x[9] = (uint64_t)(c->x[0] & 0xffffff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
L_18bc198:;
    g_ldp64_d(c, 0x117fddu);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    g_ldp64_d(c, 0xd7e74u);
    c->x[9] = (uint64_t)(c->x[9] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x503ffu);
    return;
L_18bc1b8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18bc1c8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18bc1cc:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_18bc198;
}
void f_18bc1d8(Cpu *c) {
    FN_ENTER(0x18bc1d8ull);
L_18bc1d8:;
    g_ld64_u(c, 0x2c08u);
    if (c->x[8] == 0) { goto L_18bc1f0; }
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bc1f0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_18bc1f0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18bc1f8(Cpu *c) {
    FN_ENTER(0x18bc1f8ull);
L_18bc1f8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0xc008u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18bc250; }
    g_ld32_u(c, 0xbc09u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18bc250; }
    c->x[30] = 0x18bc234ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bc2c4; }
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0xf8261u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x18bc248ull; f_18c6fa0(c);
    g_ld32_u(c, 0x13e8u);
    goto L_18bc260;
L_18bc250:;
    g_addi64(c, 0xf8261u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18bc25cull; f_18c7718(c);
    g_ld32_u(c, 0xbe8u);
L_18bc260:;
    if ((uint32_t)c->x[8] == 0) { goto L_18bc284; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18bc274u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
    c->x[9] = (uint64_t)(c->x[0] & 0xff00ull);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    goto L_18bc2ac;
L_18bc284:;
    g_st64_u(c, 0x1e7fu);
    g_ld64_r(c, 10, 0x25fd500u);
    c->x[11] = (uint64_t)(0x1cf4000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40316bu);
    g_st64_u(c, 0x226bu);
    g_st64_u(c, 0x1a6au);
    c->x[10] = (uint32_t)(0x5u);
L_18bc2ac:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x403ffu);
    return;
L_18bc2c4:;
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0xf8261u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x18bc2d4ull; f_18c6d30(c);
    g_ld32_u(c, 0x1be8u);
    __asm__ volatile("" ::: "memory"); goto L_18bc260;
}
void f_18bc2dc(Cpu *c) {
    FN_ENTER(0x18bc2dcull);
L_18bc2dc:;
    g_ld32_u(c, 0xf809u);
    c->x[8] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18bc2f8; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18bc31c;
L_18bc2f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x18bc30cu);
    c->x[9] = (uint64_t)(c->x[0] & 0xffff0000ull);
    c->x[10] = (uint64_t)(c->x[0] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffull);
    g_ldp64_d(c, 0x4ffddu);
L_18bc31c:;
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    c->x[0] = (uint64_t)(c->x[9] | c->x[8]);
    return;
}
void f_18bc328(Cpu *c) {
    FN_ENTER(0x18bc328ull);
L_18bc328:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fb1b8u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18bc35cu);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bc374; }
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bc374; }
    g_addi64(c, 0x6c274u);
    goto L_18bc3a4;
L_18bc374:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x6cda88u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18bc3b4; }
    c->x[9] = (uint32_t)(0xc406u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18bc3b4; }
    c->x[9] = (uint32_t)(0x6c05u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18bc3d8; }
L_18bc3a4:;
    c->x[30] = 0x18bc3a8ull; f_19917d4(c);
    c->x[8] = (uint32_t)(0x6c05u);
    g_st32_u(c, 0x288u);
    goto L_18bc3e4;
L_18bc3b4:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18bc3bcull; f_18d63b8(c);
    g_ld64_u(c, 0x2e60u);
    c->x[20] = (uint32_t)(0xc406u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1bf4u);
    c->x[30] = 0x18bc3d0ull; f_1991798(c);
    g_st32_u(c, 0x6e74u);
    goto L_18bc3e4;
L_18bc3d8:;
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18bc3e4ull; f_1991798(c);
L_18bc3e4:;
    g_st64_u(c, 0x2e7fu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x9a69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18bc404ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18bc41c; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0x14d28u);
L_18bc41c:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18bc424ull; f_18d4fa4(c);
    g_ld64_r(c, 20, 0x25fc9e8u);
    g_st8_u(c, 0x8ae80u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18bc438ull; f_18d4f94(c);
    g_st8_u(c, 0x8b280u);
    g_ld32_u(c, 0x6e68u);
    g_st32_u(c, 0xa688u);
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18bc458ull; f_18c7c3c(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18bc464ull; f_18c7be4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bc46cull; f_1881fbc(c);
    g_ld64_r(c, 0, 0x25fc9f0u);
    c->x[30] = 0x18bc478ull; f_18832c0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18bc488u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18bc4a0(Cpu *c) {
    FN_ENTER(0x18bc4a0ull);
L_18bc4a0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_18bc4d0; }
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bc4d0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0x6c05u);
    goto L_18bc514;
L_18bc4d0:;
    g_ld8_u(c, 0x1ce68u);
    if ((uint32_t)c->x[8] != 0) { goto L_18bc50c; }
    g_ld8_u(c, 0x1d268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18bc50c; }
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18bc4f0ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bc540; }
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18bc4fcull; f_18c7bdc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18bc50c; }
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18bc508ull; f_18c8304(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bc540; }
L_18bc50c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0x6439u);
L_18bc514:;
    g_ld64_r(c, 9, 0x25fd508u);
    g_st32_u(c, 0x6e68u);
    c->x[8] = 0x1cf4423ull;
    g_st64_u(c, 0x2268u);
    g_stp64_d(c, 0xd4fe9u);
L_18bc530:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_18bc540:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1a668u);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x114u);
    g_ld8_u(c, 0x51288u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe9u);
    c->x[10] = (uint64_t)(c->x[20] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_ld32_u(c, 0x1614au);
    if ((uint32_t)c->x[10] == 0) { goto L_18bc58c; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xde88u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5500u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[9] << 1));
    goto L_18bc5a8;
L_18bc58c:;
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xde89u);
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x5520u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 1));
L_18bc5a8:;
    g_ld16_u(c, 0x28101u);
    c->x[30] = 0x18bc5b0ull; f_18eb9a8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xe288u);
    c->x[30] = 0x18bc5c0ull; f_18d5810(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bc664; }
    g_ld64_u(c, 0x6280u);
    g_st8_u(c, 0x4fa9fu);
    c->x[30] = 0x18bc5d0ull; f_18d9464(c);
    g_ld64_u(c, 0x6280u);
    c->x[30] = 0x18bc5d8ull; f_18d92c0(c);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x9a69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18bc5f4ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18bc60c; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0x14d28u);
L_18bc60c:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x8b109u);
    g_ld8_u(c, 0x1a269u);
    g_ld64_u(c, 0x2a0u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 0) & 1)) & 0xfffffffeu) | ((uint32_t)c->x[9] & 0x1u));
    g_st32_u(c, 0xa509u);
    c->x[9] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x22109u);
    c->x[30] = 0x18bc63cull; f_18c7c3c(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18bc648ull; f_18c7be4(c);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18bc658ull; f_199175c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    __asm__ volatile("" ::: "memory"); goto L_18bc530;
L_18bc664:;
    c->x[8] = (uint32_t)(0x6439u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x6e68u);
    c->x[30] = 0x18bc674ull; f_18d4f94(c);
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld64_r(c, 9, 0x25fd508u);
    g_st8_u(c, 0x8b100u);
    c->x[8] = (uint64_t)(0x1cf4000ull);
    g_stp64_d(c, 0xd4fe9u);
    g_addi64(c, 0x423108u);
    g_st64_u(c, 0x2268u);
    c->x[0] = (uint32_t)(0x5u);
    __asm__ volatile("" ::: "memory"); goto L_18bc530;
}
void f_18bc6a0(Cpu *c) {
    FN_ENTER(0x18bc6a0ull);
L_18bc6a0:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0xdd01u);
    return;
}
void f_18bc6b4(Cpu *c) {
    FN_ENTER(0x18bc6b4ull);
L_18bc6b4:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0xe101u);
    return;
}
void f_18bc6c8(Cpu *c) {
    FN_ENTER(0x18bc6c8ull);
L_18bc6c8:;
    return;
}
void f_18bc6cc(Cpu *c) {
    FN_ENTER(0x18bc6ccull);
L_18bc6cc:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18bc6ecu);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bc708; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bc704; }
    c->x[30] = 0x18bc704ull; f_19917d4(c);
L_18bc704:;
    g_st64_u(c, 0x2e7fu);
L_18bc708:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0xf8da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bc720; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bc720ull; f_19917d4(c);
L_18bc720:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bc728ull; f_199172c(c);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x327fu);
    g_st16_u(c, 0xd27fu);
    g_st32_u(c, 0x6e7fu);
    g_st16_u(c, 0xe27fu);
    g_st16_u(c, 0xe67fu);
    g_st16_u(c, 0xea7fu);
    g_st64_u(c, 0x3e7fu);
    c->x[30] = 0x18bc74cull; f_18ea180(c);
    g_addi64(c, 0x80260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18bc758ull; f_18ea218(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18bc760ull; f_18ea24c(c);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_18bc770(Cpu *c) {
    FN_ENTER(0x18bc770ull);
L_18bc770:;
    return;
}
void f_18bc774(Cpu *c) {
    FN_ENTER(0x18bc774ull);
L_18bc774:;
    return;
}
void f_18bc778(Cpu *c) {
    FN_ENTER(0x18bc778ull);
L_18bc778:;
    return;
}
void f_18bc77c(Cpu *c) {
    FN_ENTER(0x18bc77cull);
L_18bc77c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bc790ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd510u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bc7b0(Cpu *c) {
    FN_ENTER(0x18bc7b0ull);
L_18bc7b0:;
    TAIL_CALL(f_1992de8(c));
}
void f_18bc7b4(Cpu *c) {
    FN_ENTER(0x18bc7b4ull);
L_18bc7b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bc7c8ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18bc7d8(Cpu *c) {
    FN_ENTER(0x18bc7d8ull);
L_18bc7d8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_18bc840; }
    if (c->x[22] == 0) { goto L_18bc840; }
    if (c->x[23] == 0) { goto L_18bc83c; }
    g_ld64_u(c, 0x2e89u);
    if (c->x[9] != 0) { goto L_18bc840; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bc82cull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18bc858; }
    c->x[8] = (uint32_t)(0xc406u);
    goto L_18bc840;
L_18bc83c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_18bc840:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_18bc858:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 9, 0x18bc874u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18bc840; }
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x18bc888ull; f_1991748(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18bc89cu);
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18bc840;
}
void f_18bc8a4(Cpu *c) {
    FN_ENTER(0x18bc8a4ull);
L_18bc8a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18bc8c4ull; f_199175c(c);
    g_st64_u(c, 0x2e7fu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bc8d8(Cpu *c) {
    FN_ENTER(0x18bc8d8ull);
L_18bc8d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bc904; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bc900; }
    c->x[30] = 0x18bc900ull; f_19917d4(c);
L_18bc900:;
    g_st64_u(c, 0x2e7fu);
L_18bc904:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bc910(Cpu *c) {
    FN_ENTER(0x18bc910ull);
L_18bc910:;
    return;
}
void f_18bc914(Cpu *c) {
    FN_ENTER(0x18bc914ull);
L_18bc914:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bc928ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd518u);
    g_st32_u(c, 0x5a7fu);
    g_st64_u(c, 0x327fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x68260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_199171c(c));
}
void f_18bc950(Cpu *c) {
    FN_ENTER(0x18bc950ull);
L_18bc950:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd518u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x684c08u);
    c->x[30] = 0x18bc974ull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_18bc984(Cpu *c) {
    FN_ENTER(0x18bc984ull);
L_18bc984:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd518u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x684c08u);
    c->x[30] = 0x18bc9a8ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bc9b0ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18bc9c0(Cpu *c) {
    FN_ENTER(0x18bc9c0ull);
L_18bc9c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18bc9e0ull; f_199175c(c);
    g_st64_u(c, 0x327fu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bc9f4(Cpu *c) {
    FN_ENTER(0x18bc9f4ull);
L_18bc9f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3268u);
    g_ld32_u(c, 0x508u);
    c->x[9] = (uint32_t)(0x8c56u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18bca28; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bca28ull; f_18d6360(c);
L_18bca28:;
    g_st64_u(c, 0x327fu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bca3c(Cpu *c) {
    FN_ENTER(0x18bca3cull);
L_18bca3c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_18bca68; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bca64; }
    c->x[30] = 0x18bca64ull; f_19917d4(c);
L_18bca64:;
    g_st64_u(c, 0x327fu);
L_18bca68:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x68da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bca80; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bca80ull; f_19917d4(c);
L_18bca80:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bca88ull; f_199172c(c);
    g_st32_u(c, 0x5a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18bca98(Cpu *c) {
    FN_ENTER(0x18bca98ull);
L_18bca98:;
    return;
}
void f_18bca9c(Cpu *c) {
    FN_ENTER(0x18bca9cull);
L_18bca9c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    c->x[9] = (uint64_t)(0x25fd000ull);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x29108u);
    g_ld64_u(c, 0x29529u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10134u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x8ce74u);
    g_addi64(c, 0x1c262u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bcae0ull; f_1992378(c);
    g_st64_u(c, 0x274u);
    g_st64_u(c, 0x227fu);
    g_st8_u(c, 0x1227fu);
    g_st8_u(c, 0x727fu);
    g_ldst_s(c, 0x1d0e7fu);
    g_ldst_s(c, 0x250e7fu);
    g_ldst_s(c, 0x2d0e7fu);
    g_ldst_s(c, 0x350a7fu);
    g_ldst_s(c, 0x39067fu);
    g_st8_u(c, 0xee7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18bcb14(Cpu *c) {
    FN_ENTER(0x18bcb14ull);
L_18bcb14:;
    g_st8_u(c, 0x901fu);
    g_ldst_s(c, 0x250c1fu);
    g_ldst_s(c, 0x2d0c1fu);
    g_ldst_s(c, 0x350c1fu);
    g_ldst_s(c, 0x3d081fu);
    g_ldst_s(c, 0x41041fu);
    g_st8_u(c, 0x10c1fu);
    return;
}
void f_18bcb34(Cpu *c) {
    FN_ENTER(0x18bcb34ull);
L_18bcb34:;
    g_addi64(c, 0x8000u);
    return;
}
void f_18bcb3c(Cpu *c) {
    FN_ENTER(0x18bcb3cull);
L_18bcb3c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    if (c->x[20] == 0) { goto L_18bcc80; }
    g_addsub_is(c, 0x4087fu);
    if (COND_NE(c)) { goto L_18bcc80; }
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x242a2u);
    g_addi64(c, 0x83e8u);
    c->x[3] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x18bcb78ull; f_19923bc(c);
    g_ld8_u(c, 0x288u);
    g_st8_u(c, 0x92a8u);
    g_ld8_u(c, 0x688u);
    g_st8_u(c, 0x96a8u);
    g_ld8_u(c, 0xa88u);
    g_st8_u(c, 0x9aa8u);
    g_ld8_u(c, 0xe88u);
    g_st8_u(c, 0x9ea8u);
    g_ld8_u(c, 0x1288u);
    g_st8_u(c, 0xa2a8u);
    g_ld8_u(c, 0x1688u);
    g_st8_u(c, 0xa6a8u);
    g_ld8_u(c, 0x1a88u);
    g_st8_u(c, 0xaaa8u);
    g_ld8_u(c, 0x1e88u);
    g_st8_u(c, 0xaea8u);
    g_ld8_u(c, 0x2288u);
    g_st8_u(c, 0xb2a8u);
    g_ld8_u(c, 0x2688u);
    g_st8_u(c, 0xb6a8u);
    g_ld8_u(c, 0x2a88u);
    g_st8_u(c, 0xbaa8u);
    g_ld8_u(c, 0x2e88u);
    g_st8_u(c, 0xbea8u);
    g_ld8_u(c, 0x3288u);
    g_st8_u(c, 0xc2a8u);
    g_ld8_u(c, 0x3688u);
    g_st8_u(c, 0xc6a8u);
    g_ld8_u(c, 0x3a88u);
    g_st8_u(c, 0xcaa8u);
    g_ld8_u(c, 0x3e88u);
    g_st8_u(c, 0xcea8u);
    g_ld8_u(c, 0x4288u);
    g_st8_u(c, 0xd2a8u);
    g_ld8_u(c, 0x4688u);
    g_st8_u(c, 0xd6a8u);
    g_ld8_u(c, 0x4a88u);
    g_st8_u(c, 0xdaa8u);
    g_ld8_u(c, 0x4e88u);
    g_st8_u(c, 0xdea8u);
    g_ld8_u(c, 0x5288u);
    g_st8_u(c, 0xe2a8u);
    g_ld8_u(c, 0x5688u);
    g_st8_u(c, 0xe6a8u);
    g_ld8_u(c, 0x5a88u);
    g_st8_u(c, 0xeaa8u);
    g_ld8_u(c, 0x5e88u);
    g_st8_u(c, 0xeea8u);
    g_ld8_u(c, 0x6288u);
    g_st8_u(c, 0xf2a8u);
    g_ld8_u(c, 0x6688u);
    g_st8_u(c, 0xf6a8u);
    g_ld8_u(c, 0x6a88u);
    g_st8_u(c, 0xfaa8u);
    g_ld8_u(c, 0x6e88u);
    g_st8_u(c, 0xfea8u);
    g_ld8_u(c, 0x7288u);
    g_st8_u(c, 0x102a8u);
    g_ld8_u(c, 0x7688u);
    g_st8_u(c, 0x106a8u);
    g_ld8_u(c, 0x7a88u);
    g_st8_u(c, 0x10aa8u);
    g_ld8_u(c, 0x7e88u);
    g_st8_u(c, 0x10ea8u);
    g_st32_u(c, 0x27fu);
    goto L_18bcc8c;
L_18bcc80:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
L_18bcc8c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18bcc9c(Cpu *c) {
    FN_ENTER(0x18bcc9cull);
L_18bcc9c:;
    g_ld64_u(c, 0x2400u);
    return;
}
void f_18bcca4(Cpu *c) {
    FN_ENTER(0x18bcca4ull);
L_18bcca4:;
    g_st64_u(c, 0x2401u);
    return;
}
void f_18bccac(Cpu *c) {
    FN_ENTER(0x18bccacull);
L_18bccac:;
    g_ld8_u(c, 0x14000u);
    return;
}
void f_18bccb4(Cpu *c) {
    FN_ENTER(0x18bccb4ull);
L_18bccb4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x14008u);
    return;
}
void f_18bccc0(Cpu *c) {
    FN_ENTER(0x18bccc0ull);
L_18bccc0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18bccc8(Cpu *c) {
    FN_ENTER(0x18bccc8ull);
L_18bccc8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18bccd0(Cpu *c) {
    FN_ENTER(0x18bccd0ull);
L_18bccd0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18bccd8(Cpu *c) {
    FN_ENTER(0x18bccd8ull);
L_18bccd8:;
    c->x[9] = (uint32_t)(0xc0bu);
    g_st32_u(c, 0x109u);
    return;
}
void f_18bcce4(Cpu *c) {
    FN_ENTER(0x18bcce4ull);
L_18bcce4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18bccec(Cpu *c) {
    FN_ENTER(0x18bccecull);
L_18bccec:;
    return;
}
void f_18bccf0(Cpu *c) {
    FN_ENTER(0x18bccf0ull);
L_18bccf0:;
    return;
}
void f_18bccf4(Cpu *c) {
    FN_ENTER(0x18bccf4ull);
L_18bccf4:;
    TAIL_CALL(f_18819e4(c));
}
void f_18bccf8(Cpu *c) {
    FN_ENTER(0x18bccf8ull);
L_18bccf8:;
    return;
}
void f_18bccfc(Cpu *c) {
    FN_ENTER(0x18bccfcull);
L_18bccfc:;
    TAIL_CALL(f_19935d8(c));
}
void f_18bcd00(Cpu *c) {
    FN_ENTER(0x18bcd00ull);
L_18bcd00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bcd14ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd530u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x60260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_199171c(c));
}
void f_18bcd38(Cpu *c) {
    FN_ENTER(0x18bcd38ull);
L_18bcd38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd530u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18bcd5cull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_18bcd6c(Cpu *c) {
    FN_ENTER(0x18bcd6cull);
L_18bcd6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd530u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18bcd90ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bcd98ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18bcda8(Cpu *c) {
    FN_ENTER(0x18bcda8ull);
L_18bcda8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bcdd4; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bcdd0; }
    c->x[30] = 0x18bcdd0ull; f_19917d4(c);
L_18bcdd0:;
    g_st64_u(c, 0x2e7fu);
L_18bcdd4:;
    g_ldst_s(c, 0x60da68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bcde8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bcde8ull; f_19917d4(c);
L_18bcde8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_199172c(c));
}
void f_18bcdf8(Cpu *c) {
    FN_ENTER(0x18bcdf8ull);
L_18bcdf8:;
    return;
}
void f_18bcdfc(Cpu *c) {
    FN_ENTER(0x18bcdfcull);
L_18bcdfc:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_18bce04(Cpu *c) {
    FN_ENTER(0x18bce04ull);
L_18bce04:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_18bce0c(Cpu *c) {
    FN_ENTER(0x18bce0cull);
L_18bce0c:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_18bce14(Cpu *c) {
    FN_ENTER(0x18bce14ull);
L_18bce14:;
    g_ld16_u(c, 0x1000u);
    return;
}
void f_18bce1c(Cpu *c) {
    FN_ENTER(0x18bce1cull);
L_18bce1c:;
    g_ld16_u(c, 0x1400u);
    return;
}
void f_18bce24(Cpu *c) {
    FN_ENTER(0x18bce24ull);
L_18bce24:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bce38ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd538u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bce58(Cpu *c) {
    FN_ENTER(0x18bce58ull);
L_18bce58:;
    TAIL_CALL(f_1992de8(c));
}
void f_18bce5c(Cpu *c) {
    FN_ENTER(0x18bce5cull);
L_18bce5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bce70ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18bce80(Cpu *c) {
    FN_ENTER(0x18bce80ull);
L_18bce80:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    if (c->x[1] == 0) { goto L_18bcea4; }
    g_mov64(c, 0x20u);
    g_st64_u(c, 0x2e61u);
    c->x[30] = 0x18bcea4ull; f_1991748(c);
L_18bcea4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1909u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x18bceb8u);
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bcecc; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_18bcecc:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bcedcull; f_18c8510(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18bcef4(Cpu *c) {
    FN_ENTER(0x18bcef4ull);
L_18bcef4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18bcf18u);
    g_ld64_r(c, 8, 0x25fcd08u);
    c->x[9] = 0x1cf1e76ull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    g_st32_u(c, 0x29fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18bcf40(Cpu *c) {
    FN_ENTER(0x18bcf40ull);
L_18bcf40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18bcf64ull; f_18c8348(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bcf88; }
    g_ld64_r(c, 8, 0x25fd540u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf443full;
    g_st64_u(c, 0x2268u);
    goto L_18bcf98;
L_18bcf88:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18bcf98u);
L_18bcf98:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x6u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bcfa8(Cpu *c) {
    FN_ENTER(0x18bcfa8ull);
L_18bcfa8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bcfd4; }
    c->x[8] = (uint32_t)(0x6c65u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18bcfd0ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
L_18bcfd4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18bcfe4u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bd004; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bd000; }
    c->x[30] = 0x18bd000ull; f_19917d4(c);
L_18bd000:;
    g_st64_u(c, 0x2e7fu);
L_18bd004:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bd014(Cpu *c) {
    FN_ENTER(0x18bd014ull);
L_18bd014:;
    g_ld64_r(c, 8, 0x25fcd18u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf1ed0ull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_18bd030(Cpu *c) {
    FN_ENTER(0x18bd030ull);
L_18bd030:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x4607ffu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bd07c; }
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bd07c; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bd208; }
    c->x[30] = 0x18bd078ull; f_19917d4(c);
    goto L_18bd208;
L_18bd07c:;
    g_ld64_r(c, 24, 0x25fcb80u);
    g_ld64_u(c, 0x300u);
    g_addi64(c, 0x587a8u);
    c->x[30] = 0x18bd090ull; f_18c5b64(c);
    g_ldst_s(c, 0x1a81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bd0ac; }
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bd20c; }
    g_ldst_s(c, 0x1a00ba8u);
    g_addi64(c, 0x607a1u);
    goto L_18bd204;
L_18bd0ac:;
    g_ld64_r(c, 26, 0x25fb218u);
    g_ld64_u(c, 0x340u);
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x18bd0c4ull; f_18ec43c(c);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5101u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x18bd0d4ull; f_18e9cb8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bd1f4; }
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18bd0e0ull; f_18c6008(c);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18bd0e8ull; f_18c74a4(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_stp32_d(c, 0x5f0108u);
    c->x[30] = 0x18bd0fcull; f_18c7a30(c);
    g_ld64_u(c, 0x308u);
    g_ld32_u(c, 0xc101u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bd10cull; f_18e9b84(c);
    g_ld64_r(c, 27, 0x25fcb88u);
    g_ld64_u(c, 0x376u);
    g_addi64(c, 0x182c1u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x82d5u);
    c->x[30] = 0x18bd128ull; f_1884d28(c);
    g_addi64(c, 0x383e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18bd13cull; f_18eab00(c);
    g_ld32_u(c, 0x3be8u);
    g_ldst_s(c, 0x1a80ba8u);
    g_ld64_r(c, 28, 0x25fd548u);
    g_ld64_u(c, 0x397u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x18bd158ull; f_18bd448(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18bd168ull; f_18df6fc(c);
    g_ld32_u(c, 0x1be8u);
    g_ld64_u(c, 0x300u);
    g_ldst_s(c, 0x1a80ba8u);
    g_ld64_u(c, 0x4408u);
    if (c->x[8] == 0) { goto L_18bd188; }
    rt_blr(c, 8, 0x18bd180u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x300u);
L_18bd188:;
    g_st32_u(c, 0x443e8u);
    c->x[30] = 0x18bd190ull; f_18c84fc(c);
    g_st8_u(c, 0x10f7e0u);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18bd19cull; f_18c8338(c);
    g_ld8_u(c, 0x10f7e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_ld64_u(c, 0x380u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0xa508u);
    g_addi64(c, 0x383e1u);
    g_st8_u(c, 0x10fbe8u);
    c->x[30] = 0x18bd1bcull; f_18df4b8(c);
    g_ld64_u(c, 0x380u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18bd1d4ull; f_18df8a0(c);
    g_ld32_u(c, 0x1be8u);
    g_ldst_s(c, 0x1a80ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bd260; }
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bd20c; }
    g_st32_u(c, 0x33e8u);
    g_addi64(c, 0x303e1u);
    goto L_18bd204;
L_18bd1f4:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bd20c; }
    g_ldst_s(c, 0x1980bb9u);
    g_addi64(c, 0x687a1u);
L_18bd204:;
    c->x[30] = 0x18bd208ull; f_1991798(c);
L_18bd208:;
    g_st64_u(c, 0x2e7fu);
L_18bd20c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18bd21cu);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bd23c; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bd238; }
    c->x[30] = 0x18bd238ull; f_19917d4(c);
L_18bd238:;
    g_st64_u(c, 0x2e7fu);
L_18bd23c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x4603ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_18bd260:;
    g_ld64_u(c, 0x309u);
    g_ld64_u(c, 0x348u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0xbd2au);
    g_st32_u(c, 0x2890au);
    g_ld64_u(c, 0x116f7u);
    g_ld64_u(c, 0x2e8u);
    g_ld32_u(c, 0xc121u);
    g_addi64(c, 0x10100u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x18bd28cull; f_18e3720(c);
    g_ld32_u(c, 0x1be8u);
    g_ldst_s(c, 0x1a80ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bd2c8; }
    g_ld64_u(c, 0x360u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18bd2a4ull; f_18eb240(c);
    g_ld64_u(c, 0x380u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18bd2b0ull; f_18e0080(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_18bd20c; }
    g_ldst_s(c, 0x1a81ba8u);
    g_st32_u(c, 0x2be8u);
    g_addi64(c, 0x283e1u);
    __asm__ volatile("" ::: "memory"); goto L_18bd204;
L_18bd2c8:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2a88u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1100u);
    g_st32_u(c, 0xe91fu);
    g_st32_u(c, 0x13d1fu);
    g_st8_u(c, 0x5011fu);
    c->x[30] = 0x18bd2e8ull; f_18ceac0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bd3d4; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1100u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18bd2fcull; f_1887004(c);
    g_addi64(c, 0x802c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18bd308ull; f_18ea2c8(c);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x2a88u);
    g_ld64_u(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18bd320ull; f_18c6010(c);
    g_ld64_u(c, 0x300u);
    g_ld32_u(c, 0xc002u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xc81fu);
    g_st8_u(c, 0x2e815u);
    c->x[30] = 0x18bd338ull; f_18c5ed0(c);
    g_ld64_u(c, 0x309u);
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x10100u);
    g_ld32_u(c, 0xed21u);
    c->x[2] = (uint32_t)(0x210u);
    c->x[30] = 0x18bd350ull; f_18e3614(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18bd360ull; f_1885714(c);
    g_addi64(c, 0x28280u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x18bd36cull; f_18d9950(c);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x7808u);
    g_st8_u(c, 0x3e015u);
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_18bd3ac; }
    g_ld32_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { goto L_18bd3a8; }
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x100u);
    g_st32_u(c, 0x13ffu);
    c->x[30] = 0x18bd3a4ull; f_199175c(c);
    g_ld64_u(c, 0x300u);
L_18bd3a8:;
    g_st64_u(c, 0x2e7fu);
L_18bd3ac:;
    g_ld64_r(c, 19, 0x25fc9e8u);
    c->x[20] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa674u);
    c->x[30] = 0x18bd3c0ull; f_18c6e5c(c);
    g_st8_u(c, 0x28a60u);
    g_ld64_u(c, 0x300u);
    g_st32_u(c, 0x22274u);
    c->x[30] = 0x18bd3d0ull; f_18c7c48(c);
    __asm__ volatile("" ::: "memory"); goto L_18bd23c;
L_18bd3d4:;
    g_ld64_u(c, 0x360u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18bd3e0ull; f_18eb240(c);
    g_ld64_u(c, 0x380u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18bd3ecull; f_18e0080(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_18bd20c; }
    g_st32_u(c, 0x23f9u);
    g_addi64(c, 0x203e1u);
    __asm__ volatile("" ::: "memory"); goto L_18bd204;
}
void f_18bd400(Cpu *c) {
    FN_ENTER(0x18bd400ull);
L_18bd400:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x18bd41cu);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bd43c; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bd438; }
    c->x[30] = 0x18bd438ull; f_19917d4(c);
L_18bd438:;
    g_st64_u(c, 0x2e7fu);
L_18bd43c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bd448(Cpu *c) {
    FN_ENTER(0x18bd448ull);
L_18bd448:;
    g_st32_u(c, 0x1341fu);
    g_ld64_r(c, 8, 0x25fa998u);
    g_st32_u(c, 0x1381fu);
    g_addi64(c, 0x10109u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x4903e9u);
    c->x[9] = (uint32_t)(0x50u);
    g_st32_u(c, 0x13009u);
L_18bd46c:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x2797fu);
    g_st8_u(c, 0x4f97fu);
    g_addsub_is(c, 0xa2d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18bd46c; }
    g_addi64(c, 0x13c00bu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x1341fu);
    g_st64_u(c, 0x940bu);
    g_addi64(c, 0x1010bu);
    g_st32_u(c, 0x1381fu);
    g_stp64_d(c, 0x6503ebu);
    g_st32_u(c, 0x1a41fu);
    g_st32_u(c, 0x1a81fu);
    g_st32_u(c, 0x1a009u);
L_18bd4ac:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x3597fu);
    g_st8_u(c, 0x6b97fu);
    g_addsub_is(c, 0xa2d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18bd4ac; }
    g_addi64(c, 0x1ac00bu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x1a41fu);
    g_st64_u(c, 0xcc0bu);
    g_addi64(c, 0x1010bu);
    g_st32_u(c, 0x1a81fu);
    g_st64_u(c, 0x1041fu);
    g_st32_u(c, 0x2141fu);
    g_st32_u(c, 0x2181fu);
    g_st64_u(c, 0x1000bu);
    g_st32_u(c, 0x21009u);
L_18bd4f0:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x4397fu);
    g_st8_u(c, 0x8797fu);
    g_addsub_is(c, 0xa2d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18bd4f0; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x21c00bu);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0x2141fu);
    g_st64_u(c, 0x1040bu);
    g_st32_u(c, 0x2181fu);
    g_st64_u(c, 0x13c1fu);
    g_st32_u(c, 0x2841fu);
    g_st32_u(c, 0x2881fu);
    g_st64_u(c, 0x13808u);
    g_st32_u(c, 0x28009u);
L_18bd534:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x5191fu);
    g_st8_u(c, 0xa391fu);
    g_addsub_is(c, 0xa2d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18bd534; }
    g_addi64(c, 0x28c008u);
    g_st64_u(c, 0x13c08u);
    g_addi64(c, 0x284008u);
    g_st64_u(c, 0x11fu);
    g_ld64_r(c, 10, 0x25fd550u);
    g_addi64(c, 0x2e0008u);
    g_addi64(c, 0x400009u);
    g_addi64(c, 0x1014au);
    c->x[11] = (uint32_t)(0x28u);
L_18bd574:;
    g_st64_u(c, 0x10au);
    g_st32_u(c, 0x110bu);
    g_ldst_s(c, 0x1cc11fu);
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
    g_st16_u(c, 0x411fu);
    g_st16_u(c, 0x451fu);
    g_st16_u(c, 0x491fu);
    g_st16_u(c, 0x4d1fu);
    g_st8_u(c, 0xa11fu);
    g_ldst_s(c, 0x1ec0d08u);
    g_ldst_s(c, 0x1f80d1fu);
    g_addi64(c, 0x2c108u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18bd574; }
    return;
}
void f_18bd5ec(Cpu *c) {
    FN_ENTER(0x18bd5ecull);
L_18bd5ec:;
    return;
}
void f_18bd5f0(Cpu *c) {
    FN_ENTER(0x18bd5f0ull);
L_18bd5f0:;
    return;
}
void f_18bd5f4(Cpu *c) {
    FN_ENTER(0x18bd5f4ull);
L_18bd5f4:;
    return;
}
void f_18bd5f8(Cpu *c) {
    FN_ENTER(0x18bd5f8ull);
L_18bd5f8:;
    TAIL_CALL(f_18819e4(c));
}
void f_18bd5fc(Cpu *c) {
    FN_ENTER(0x18bd5fcull);
L_18bd5fc:;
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
    g_st16_u(c, 0x401fu);
    g_st16_u(c, 0x441fu);
    g_st16_u(c, 0x481fu);
    g_st16_u(c, 0x4c1fu);
    g_st8_u(c, 0xa01fu);
    g_ldst_s(c, 0x1ec0c00u);
    g_ldst_s(c, 0x1f80c1fu);
    return;
}
void f_18bd660(Cpu *c) {
    FN_ENTER(0x18bd660ull);
L_18bd660:;
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_18bd680; }
    g_ld32_u(c, 0x1009u);
    g_addsub_rs(c, 0x1093fu);
    if (COND_CS(c)) { goto L_18bd688; }
    g_st32_u(c, 0x10au);
    return;
L_18bd680:;
    g_st32_u(c, 0x10au);
    return;
L_18bd688:;
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_18bd6a8; }
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
    g_addsub_rs(c, 0x1097fu);
    if (COND_CS(c)) { goto L_18bd754; }
    g_st32_u(c, 0x10au);
    return;
L_18bd6a8:;
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_18bd74c; }
    g_ld8_u(c, 0x22u);
    if ((uint32_t)c->x[2] == 0) { goto L_18bd754; }
    g_ldst_s(c, 0x1f0cff3u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | 0x2u);
    c->x[14] = (uint32_t)(0u | 0x3u);
    c->x[15] = (uint32_t)(0u | 0x4u);
    c->x[16] = (uint32_t)(0x5u);
    c->x[17] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x32u);
L_18bd6dc:;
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
    if ((uint32_t)c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_18bd6dc; }
    g_addsub_rs(c, 0x13257fu);
    g_ldst_s(c, 0x105ff3u);
    if (COND_LS(c)) { goto L_18bd754; }
L_18bd74c:;
    g_st32_u(c, 0x10au);
    return;
L_18bd754:;
    if ((uint32_t)c->x[9] == 0) { goto L_18bd7a8; }
    g_addi64(c, 0x152bu);
    c->x[10] = (uint64_t)(c->x[9] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CS(c)) { goto L_18bd770; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_18bd78c;
L_18bd770:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
L_18bd778:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x416bu);
    g_st32_u(c, 0x1d9fu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18bd778; }
L_18bd78c:;
    if (c->x[10] == 0) { goto L_18bd7a8; }
    c->x[9] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x1c129u);
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_18bd79c:;
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x1413fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18bd79c; }
L_18bd7a8:;
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_18bd7e4; }
    g_ld8_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_18bd830; }
    g_ld32_u(c, 0x100bu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x102cu);
    g_addi64(c, 0x1c00du);
L_18bd7c8:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_18bd834; }
    g_ldst_x(c, 0x1825aau);
    g_ldst_x(c, 0x1a258au);
    g_addi64(c, 0x1129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18bd7c8; }
    goto L_18bd834;
L_18bd7e4:;
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_18bd828; }
    g_ld16_u(c, 0x2au);
    if ((uint32_t)c->x[10] == 0) { goto L_18bd840; }
    g_ld32_u(c, 0x100bu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 1) & 0x7fffffffu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x202cu);
    g_addi64(c, 0x1c00du);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x7ffffffeu);
L_18bd80c:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_18bd844; }
    g_ldst_x(c, 0x18a5aau);
    g_ldst_x(c, 0x1aa58au);
    g_addi64(c, 0x2129u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18bd80c; }
    goto L_18bd844;
L_18bd828:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18bd854;
L_18bd830:;
    c->x[9] = (uint32_t)(0u | 0u);
L_18bd834:;
    c->x[10] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[9]);
    g_st8_u(c, 0x715fu);
    goto L_18bd854;
L_18bd840:;
    c->x[9] = (uint32_t)(0u | 0u);
L_18bd844:;
    g_addi64(c, 0x1c00au);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_ldst_x(c, 0x10255fu);
    g_ldst_x(c, 0x102d5fu);
L_18bd854:;
    g_addi64(c, 0x1c00au);
    g_st64_u(c, 0x40au);
    g_stp32_d(c, 0xb0069u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_18bd868(Cpu *c) {
    FN_ENTER(0x18bd868ull);
L_18bd868:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bd87cull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd558u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x60260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18bd898ull; f_199171c(c);
    g_st32_u(c, 0x827fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bd8a8(Cpu *c) {
    FN_ENTER(0x18bd8a8ull);
L_18bd8a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd558u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18bd8ccull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_18bd8dc(Cpu *c) {
    FN_ENTER(0x18bd8dcull);
L_18bd8dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd558u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18bd900ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bd908ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18bd918(Cpu *c) {
    FN_ENTER(0x18bd918ull);
L_18bd918:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if (c->x[21] == 0) { goto L_18bd964; }
    if (c->x[22] == 0) { goto L_18bd964; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bd954ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18bd970; }
    c->x[8] = (uint32_t)(0xc406u);
    goto L_18bd9c4;
L_18bd964:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    goto L_18bd9c4;
L_18bd970:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 9, 0x18bd988u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18bd9c4; }
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x18bd99cull; f_1991748(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18bd9b0u);
    g_ld64_r(c, 9, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x23d2au);
L_18bd9c4:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18bd9dc(Cpu *c) {
    FN_ENTER(0x18bd9dcull);
L_18bd9dc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bda00ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18bda30; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18bda1cull; f_1991798(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18bdad0;
L_18bda30:;
    g_ld64_u(c, 0x294u);
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1109u);
    g_ld8_u(c, 0x51288u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0xa501u);
    g_addi64(c, 0x103e8u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x18bda58u);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bda84; }
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x2529u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    rt_blr(c, 9, 0x18bda78u);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
    goto L_18bdad0;
L_18bda84:;
    g_ld64_r(c, 9, 0x25fb228u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4fa88u);
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x5500u);
    g_ld8_u(c, 0x51288u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 1));
    g_ld16_u(c, 0x28101u);
    c->x[30] = 0x18bdaacull; f_18eb9a8(c);
    g_ld64_r(c, 10, 0x25fd560u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4feau);
    c->x[10] = (uint64_t)(0x1cf4000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x45e14au);
    g_st64_u(c, 0x226au);
L_18bdad0:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    g_ldp64_d(c, 0x97e74u);
    c->x[9] = (uint64_t)(c->x[9] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18bdaf0(Cpu *c) {
    FN_ENTER(0x18bdaf0ull);
L_18bdaf0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18bdb1cull; f_18c6b44(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bdb6c; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18bdb40u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_ld32_u(c, 0xbe9u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x3e9u);
    rt_blr(c, 8, 0x18bdb5cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
    c->x[9] = (uint64_t)(c->x[0] & 0xff00ull);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    goto L_18bdba0;
L_18bdb6c:;
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18bdb78ull; f_18c7c3c(c);
    g_st64_u(c, 0x1e7fu);
    g_ld64_r(c, 10, 0x25fd568u);
    c->x[11] = (uint64_t)(0x1cf4000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x47b16bu);
    g_st64_u(c, 0x226bu);
    g_st64_u(c, 0x1a6au);
    c->x[10] = (uint32_t)(0x5u);
L_18bdba0:;
    g_ldp64_d(c, 0x97fddu);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18bdbb8(Cpu *c) {
    FN_ENTER(0x18bdbb8ull);
L_18bdbb8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bdbe0ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18bdc10; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80ba8u);
    c->x[30] = 0x18bdbfcull; f_1991798(c);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18bdd00;
L_18bdc10:;
    g_ld32_u(c, 0x6268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_18bdcbc; }
    g_ld64_u(c, 0x294u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18bdc58; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18bdc40u);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x6669u);
    g_addi64(c, 0x183e1u);
    g_ld64_u(c, 0x2508u);
    g_st32_u(c, 0x1be9u);
    goto L_18bdcf0;
L_18bdc58:;
    g_ld32_u(c, 0x6675u);
    if ((uint32_t)c->x[21] == 0) { goto L_18bdc84; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18bdc70u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_st32_u(c, 0x13f5u);
    g_addi64(c, 0x103e1u);
    goto L_18bdcf0;
L_18bdc84:;
    c->x[8] = (uint64_t)(0ull | 0x100000001ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x2ull);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0xdc0e88u);
    c->x[30] = 0x18bdc98ull; f_18d57b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bdcc8; }
    g_ld64_u(c, 0x6280u);
    g_st8_u(c, 0x4fa9fu);
    c->x[30] = 0x18bdca8ull; f_18d92c0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18bdcb8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18bdcbc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18bdd00;
L_18bdcc8:;
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18bdcd8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0xbe9u);
    g_addi64(c, 0x83e1u);
L_18bdcf0:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18bdcf8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffff00ull);
    c->x[9] = (uint64_t)(c->x[0] & 0xffff0000ull);
L_18bdd00:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    c->x[8] = (uint64_t)(c->x[8] & 0xff00ull);
    c->x[9] = (uint64_t)(c->x[10] | c->x[9]);
    c->x[0] = (uint64_t)(c->x[9] | c->x[8]);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18bdd24(Cpu *c) {
    FN_ENTER(0x18bdd24ull);
L_18bdd24:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18bdd54u);
    g_ld32_u(c, 0x8268u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18bdd74; }
    c->x[9] = (uint32_t)(0xc406u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18bdd90; }
L_18bdd74:;
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bdd7cull; f_18d63b8(c);
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
    goto L_18bdd9c;
L_18bdd90:;
    g_ld64_u(c, 0x2e60u);
    g_st32_u(c, 0x3e8u);
    g_addi64(c, 0x3e1u);
L_18bdd9c:;
    c->x[30] = 0x18bdda0ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18bddb8ull; f_18c7c3c(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18bddc4ull; f_18c7be4(c);
    g_ld64_r(c, 0, 0x25fc9e8u);
    c->x[30] = 0x18bddd0ull; f_1881fbc(c);
    g_ld64_r(c, 0, 0x25fc9f0u);
    c->x[30] = 0x18bdddcull; f_18832c0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18bddecu);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18bde00(Cpu *c) {
    FN_ENTER(0x18bde00ull);
L_18bde00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18bde20ull; f_199175c(c);
    g_st64_u(c, 0x2e7fu);
    g_ld64_r(c, 19, 0x25fcb80u);
    g_ld64_u(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18bde38ull; f_18c7c3c(c);
    g_ld64_u(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18bde44ull; f_18c7be4(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bde54(Cpu *c) {
    FN_ENTER(0x18bde54ull);
L_18bde54:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0xdd01u);
    return;
}
void f_18bde68(Cpu *c) {
    FN_ENTER(0x18bde68ull);
L_18bde68:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0xe101u);
    return;
}
void f_18bde7c(Cpu *c) {
    FN_ENTER(0x18bde7cull);
L_18bde7c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bdea8; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bdea4; }
    c->x[30] = 0x18bdea4ull; f_19917d4(c);
L_18bdea4:;
    g_st64_u(c, 0x2e7fu);
L_18bdea8:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x60da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bdec0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bdec0ull; f_19917d4(c);
L_18bdec0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bdec8ull; f_199172c(c);
    g_st32_u(c, 0x827fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18bded8(Cpu *c) {
    FN_ENTER(0x18bded8ull);
L_18bded8:;
    return;
}
void f_18bdedc(Cpu *c) {
    FN_ENTER(0x18bdedcull);
L_18bdedc:;
    g_ld64_r(c, 8, 0x25fd570u);
    g_st16_u(c, 0x101fu);
    g_st8_u(c, 0x281fu);
    g_st16_u(c, 0x181fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_st8_u(c, 0x381fu);
    return;
}
void f_18bdf00(Cpu *c) {
    FN_ENTER(0x18bdf00ull);
L_18bdf00:;
    return;
}
void f_18bdf04(Cpu *c) {
    FN_ENTER(0x18bdf04ull);
L_18bdf04:;
    TAIL_CALL(f_18819e4(c));
}
void f_18bdf08(Cpu *c) {
    FN_ENTER(0x18bdf08ull);
L_18bdf08:;
    g_ld16_u(c, 0x1000u);
    return;
}
void f_18bdf10(Cpu *c) {
    FN_ENTER(0x18bdf10ull);
L_18bdf10:;
    g_ld8_u(c, 0x2800u);
    return;
}
void f_18bdf18(Cpu *c) {
    FN_ENTER(0x18bdf18ull);
L_18bdf18:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x1801u);
    g_st8_u(c, 0x3808u);
    return;
}
void f_18bdf28(Cpu *c) {
    FN_ENTER(0x18bdf28ull);
L_18bdf28:;
    g_ld16_u(c, 0x1800u);
    return;
}
void f_18bdf30(Cpu *c) {
    FN_ENTER(0x18bdf30ull);
L_18bdf30:;
    g_ld8_u(c, 0x3800u);
    return;
}
void f_18bdf38(Cpu *c) {
    FN_ENTER(0x18bdf38ull);
L_18bdf38:;
    g_ld64_u(c, 0x428u);
    g_st16_u(c, 0x1008u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    g_st8_u(c, 0x2809u);
    g_st16_u(c, 0x180au);
    g_st8_u(c, 0x3808u);
    return;
}
void f_18bdf5c(Cpu *c) {
    FN_ENTER(0x18bdf5cull);
L_18bdf5c:;
    g_st16_u(c, 0x101fu);
    g_st8_u(c, 0x281fu);
    g_st16_u(c, 0x181fu);
    g_st8_u(c, 0x381fu);
    return;
}
void f_18bdf70(Cpu *c) {
    FN_ENTER(0x18bdf70ull);
L_18bdf70:;
    return;
}
void f_18bdf74(Cpu *c) {
    FN_ENTER(0x18bdf74ull);
L_18bdf74:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bdf88ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd578u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x60260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18bdfa4ull; f_199171c(c);
    g_st32_u(c, 0x827fu);
    g_st64_u(c, 0x467fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bdfb8(Cpu *c) {
    FN_ENTER(0x18bdfb8ull);
L_18bdfb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd578u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18bdfdcull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_18bdfec(Cpu *c) {
    FN_ENTER(0x18bdfecull);
L_18bdfec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd578u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18be010ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18be018ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18be028(Cpu *c) {
    FN_ENTER(0x18be028ull);
L_18be028:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2e88u);
    c->x[23] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc08u);
    if (c->x[8] == 0) { goto L_18be060; }
    g_st32_u(c, 0x277u);
    goto L_18be130;
L_18be060:;
    g_ld64_r(c, 22, 0x25fb1b8u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18be070ull; f_18d4e80(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18be07c; }
    g_st32_u(c, 0x277u);
    goto L_18be130;
L_18be07c:;
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18be084ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18be098; }
    c->x[8] = (uint32_t)(0xc406u);
    g_st32_u(c, 0x268u);
    goto L_18be130;
L_18be098:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x18be0acu);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18be0bc; }
    g_st32_u(c, 0x268u);
    goto L_18be130;
L_18be0bc:;
    g_ld64_r(c, 8, 0x25fd580u);
    c->x[9] = 0x1cf449cull;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    g_stp64_d(c, 0xd53e8u);
    g_st64_u(c, 0x2289u);
    c->x[30] = 0x18be0e0ull; f_1991748(c);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x829fu);
    g_st8_u(c, 0x2429fu);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18be100u);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_st64_u(c, 0x4688u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    if (c->x[8] == 0) { goto L_18be12c; }
    c->x[9] = (uint32_t)(0x6c05u);
    g_st8_u(c, 0x3e915u);
    g_st32_u(c, 0xfd09u);
L_18be12c:;
    g_st32_u(c, 0x27fu);
L_18be130:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18be144(Cpu *c) {
    FN_ENTER(0x18be144ull);
L_18be144:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18be168ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18be190; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18be184ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18be1d0;
L_18be190:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d00u);
    if (c->x[0] == 0) { goto L_18be1b4; }
    c->x[30] = 0x18be1a0ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18be1b4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x24268u);
    c->x[0] = (uint32_t)(0x5u);
    goto L_18be1d0;
L_18be1b4:;
    g_ld64_r(c, 8, 0x25fd588u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf44d6ull;
    g_st64_u(c, 0x2268u);
L_18be1d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18be1e0(Cpu *c) {
    FN_ENTER(0x18be1e0ull);
L_18be1e0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18be204ull; f_18d4bc8(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e60u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18be230; }
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18be224ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18be2a0;
L_18be230:;
    if (c->x[0] == 0) { goto L_18be254; }
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18be254; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18be24cu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18be2a0;
L_18be254:;
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18be268ull; f_18c7c3c(c);
    g_ld8_u(c, 0x24268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18be28c; }
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18be280ull; f_18c6d30(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18be2b4; }
    g_st32_u(c, 0x8268u);
L_18be28c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18be29cu);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18be2a0:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[8] & 0xffull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_18be2b4:;
    g_ld64_r(c, 8, 0x25fd590u);
    c->x[9] = 0x1cf44f5ull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0x5u);
    __asm__ volatile("" ::: "memory"); goto L_18be2a0;
}
void f_18be2d4(Cpu *c) {
    FN_ENTER(0x18be2d4ull);
L_18be2d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18be2f4ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18be31c; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18be310ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18be354;
L_18be31c:;
    g_ld32_u(c, 0x6268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_18be354; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18be340; }
    g_ld32_u(c, 0x6668u);
    g_st32_u(c, 0x8268u);
L_18be340:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18be350u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18be354:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18be360(Cpu *c) {
    FN_ENTER(0x18be360ull);
L_18be360:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4669u);
    g_ld64_u(c, 0x2508u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18be38cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18be3a4; }
    g_ld64_r(c, 9, 0x25fc9f0u);
    g_st32_u(c, 0x38528u);
L_18be3a4:;
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18be3b8ull; f_18c7c3c(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18be3c4ull; f_18c7be4(c);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18be3e0u);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18be3ecull; f_18d3fa8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18be3fcu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18be40c(Cpu *c) {
    FN_ENTER(0x18be40cull);
L_18be40c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18be438; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18be434; }
    c->x[30] = 0x18be434ull; f_19917d4(c);
L_18be434:;
    g_st64_u(c, 0x2e7fu);
L_18be438:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x60da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18be450; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be450ull; f_19917d4(c);
L_18be450:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be458ull; f_199172c(c);
    g_st32_u(c, 0x827fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18be468(Cpu *c) {
    FN_ENTER(0x18be468ull);
L_18be468:;
    return;
}
void f_18be46c(Cpu *c) {
    FN_ENTER(0x18be46cull);
L_18be46c:;
    c->x[0] = 0x1ede684ull;
    TAIL_CALL(f_1994b18(c));
}
void f_18be478(Cpu *c) {
    FN_ENTER(0x18be478ull);
L_18be478:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18be48cull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd598u);
    g_st32_u(c, 0x5a7fu);
    g_st64_u(c, 0x327fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x68260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_199171c(c));
}
void f_18be4b4(Cpu *c) {
    FN_ENTER(0x18be4b4ull);
L_18be4b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd598u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x684c08u);
    c->x[30] = 0x18be4d8ull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_18be4e8(Cpu *c) {
    FN_ENTER(0x18be4e8ull);
L_18be4e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd598u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x684c08u);
    c->x[30] = 0x18be50cull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18be514ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18be524(Cpu *c) {
    FN_ENTER(0x18be524ull);
L_18be524:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18be544ull; f_199175c(c);
    g_st64_u(c, 0x327fu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18be558(Cpu *c) {
    FN_ENTER(0x18be558ull);
L_18be558:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3268u);
    g_ld32_u(c, 0x508u);
    c->x[9] = (uint32_t)(0x8c56u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18be58c; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18be58cull; f_18d6360(c);
L_18be58c:;
    g_st64_u(c, 0x327fu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18be5a0(Cpu *c) {
    FN_ENTER(0x18be5a0ull);
L_18be5a0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_18be5cc; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18be5c8; }
    c->x[30] = 0x18be5c8ull; f_19917d4(c);
L_18be5c8:;
    g_st64_u(c, 0x327fu);
L_18be5cc:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x68da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18be5e4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be5e4ull; f_19917d4(c);
L_18be5e4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be5ecull; f_199172c(c);
    g_st32_u(c, 0x5a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18be5fc(Cpu *c) {
    FN_ENTER(0x18be5fcull);
L_18be5fc:;
    return;
}
void f_18be600(Cpu *c) {
    FN_ENTER(0x18be600ull);
L_18be600:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_18be608(Cpu *c) {
    FN_ENTER(0x18be608ull);
L_18be608:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18be620ull; f_1992d9c(c);
    g_st64_u(c, 0x2e7fu);
    g_ld64_r(c, 8, 0x25fd5a0u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x2027fu);
    g_st8_u(c, 0x21269u);
    g_st64_u(c, 0x4e7fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0xb0260u);
    g_st32_u(c, 0x6a7fu);
    g_st64_u(c, 0x567fu);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18be654ull; f_199171c(c);
    g_st8_u(c, 0x2067fu);
    g_st16_u(c, 0x1067fu);
    g_st32_u(c, 0x8e7fu);
    c->x[30] = 0x18be664ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x18be670ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_18be688; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be684ull; f_199171c(c);
    g_mov64(c, 0x288u);
L_18be688:;
    g_st64_u(c, 0x3268u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x17116u);
    g_st16_u(c, 0xde76u);
    c->x[30] = 0x18be6a4ull; f_18817f0(c);
    c->x[8] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(0ull + c->x[22] * c->x[8]);
    c->x[30] = 0x18be6b4ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18be6dc; }
    if ((uint32_t)c->x[22] == 0) { goto L_18be6dc; }
    g_mov64(c, 0x295u);
L_18be6c4:;
    if (c->x[21] == 0) { goto L_18be6d0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18be6d0ull; f_18ea180(c);
L_18be6d0:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_addi64(c, 0x782b5u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18be6c4; }
L_18be6dc:;
    g_st64_u(c, 0x3a74u);
    g_ld16_u(c, 0xde74u);
    c->x[30] = 0x18be6e8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[20], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x18be6f4ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18be74c; }
    if ((uint32_t)c->x[20] == 0) { goto L_18be74c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18be714; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18be734;
L_18be714:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    g_addi64(c, 0x800bu);
L_18be720:;
    g_stp64_d(c, 0xff2fffu);
    g_addi64(c, 0x4129u);
    g_addi64(c, 0x1016bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18be720; }
L_18be734:;
    if ((uint32_t)c->x[8] == 0) { goto L_18be74c; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 2));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18be740:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x4493fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18be740; }
L_18be74c:;
    g_ld16_u(c, 0xde74u);
    g_st64_u(c, 0x3e60u);
    c->x[30] = 0x18be758ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be764ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18be7c0; }
    if ((uint32_t)c->x[20] == 0) { goto L_18be7c0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18be784; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18be7a8;
L_18be784:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[9]);
L_18be78c:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18be78c; }
L_18be7a8:;
    if ((uint32_t)c->x[9] == 0) { goto L_18be7c0; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_18be7b0:;
    g_ldst_x(c, 0x18201fu);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18be7b0; }
L_18be7c0:;
    g_ld16_u(c, 0xde6au);
    g_st64_u(c, 0x4a60u);
    if (c->x[10] == 0) { goto L_18be820; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_18be7e4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18be808;
L_18be7e4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_18be7ec:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1a55fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18be7ec; }
L_18be808:;
    if (c->x[8] == 0) { goto L_18be820; }
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_18be814:;
    g_addi64(c, 0x1108u);
    g_ldst_s(c, 0x1413fu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18be814; }
L_18be820:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18be830(Cpu *c) {
    FN_ENTER(0x18be830ull);
L_18be830:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2d108u);
    g_ld64_u(c, 0x3260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18be860ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18be868ull; f_199172c(c);
    g_ld64_u(c, 0x3274u);
    if (c->x[20] == 0) { goto L_18be880; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be878ull; f_199173c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be880ull; f_18f69d4(c);
L_18be880:;
    g_ld64_u(c, 0x3a74u);
    if (c->x[20] == 0) { goto L_18be8d8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be890ull; f_18f6a20(c);
    g_addsub_is(c, 0xf0c1fu);
    if (COND_CC(c)) { goto L_18be8d0; }
    c->x[8] = (uint64_t)(0ull | 0x8888888888888888ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x8889ull);
    c->x[8] = (uint64_t)(umulh64(c->x[0], c->x[8]));
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(ROR64(c->x[8], 6) & 0x3ffffffffffffffull);
    g_mov64(c, 0x280u);
L_18be8b0:;
    g_mov64(c, 0x17u);
    g_ldst_s(c, 0x785ee8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18be8c0u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1dabfu);
    g_mov64(c, 0x2e0u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18be8b0; }
L_18be8d0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be8d8ull; f_18f69d4(c);
L_18be8d8:;
    g_ld64_u(c, 0x3e74u);
    if (c->x[20] == 0) { goto L_18be8f0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be8e8ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be8f0ull; f_18f69d4(c);
L_18be8f0:;
    g_ld64_u(c, 0x4a74u);
    if (c->x[20] == 0) { goto L_18be908; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be900ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18be908ull; f_18f69d4(c);
L_18be908:;
    g_addi64(c, 0xb0260u);
    c->x[30] = 0x18be910ull; f_199173c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1992de8(c));
}
void f_18be928(Cpu *c) {
    FN_ENTER(0x18be928ull);
L_18be928:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18be93cull; f_18be830(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18be94c(Cpu *c) {
    FN_ENTER(0x18be94cull);
L_18be94c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[2] == 0) { goto L_18be974; }
    g_mov64(c, 0x40u);
    g_st64_u(c, 0x2e62u);
    c->x[30] = 0x18be974ull; f_1991748(c);
L_18be974:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18be984u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18be9cc; }
    g_ld64_u(c, 0x3a60u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18be994ull; f_18ea2c8(c);
    g_ld16_u(c, 0xde6bu);
    g_st32_u(c, 0x9e7fu);
    g_st16_u(c, 0x1027fu);
    g_st16_u(c, 0x1067fu);
    g_st32_u(c, 0x6a7fu);
    g_st32_u(c, 0x8e7fu);
    if (c->x[11] == 0) { goto L_18bea10; }
    g_ld64_u(c, 0x4a69u);
    g_addi64(c, 0x156au);
    c->x[8] = (uint64_t)(c->x[11] & 0x3ull);
    g_addsub_is(c, 0x6d5fu);
    if (COND_CS(c)) { goto L_18be9d4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_18be9f8;
L_18be9cc:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18bea60;
L_18be9d4:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
L_18be9dc:;
    c->x[12] = (uint64_t)(c->x[9] + c->x[10]);
    g_addi64(c, 0x414au);
    g_st8_u(c, 0x19fu);
    g_ldst_s(c, 0x1059fu);
    g_addsub_rs(c, 0x1a97fu);
    g_st8_u(c, 0xd9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18be9dc; }
L_18be9f8:;
    if (c->x[8] == 0) { goto L_18bea10; }
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_18bea04:;
    g_addi64(c, 0x1108u);
    g_ldst_s(c, 0x1413fu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18bea04; }
L_18bea10:;
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18bea20ull; f_18c8510(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18bea34u);
    g_ld64_u(c, 0x1288u);
    g_st64_u(c, 0x5268u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3d900u);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_st64_u(c, 0x5668u);
L_18bea60:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18bea70(Cpu *c) {
    FN_ENTER(0x18bea70ull);
L_18bea70:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18bea90u);
    g_ld64_r(c, 8, 0x25fcd28u);
    c->x[9] = 0x1cf1ef1ull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd4fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18beab8(Cpu *c) {
    FN_ENTER(0x18beab8ull);
L_18beab8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18beadcull; f_18c8348(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18beb00; }
    g_ld64_r(c, 8, 0x25fd5a8u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4518ull;
    g_st64_u(c, 0x2268u);
    goto L_18beb10;
L_18beb00:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18beb10u);
L_18beb10:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x6u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18beb20(Cpu *c) {
    FN_ENTER(0x18beb20ull);
L_18beb20:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18beb58; }
    c->x[8] = (uint32_t)(0x6c65u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18beb58ull; f_1991798(c);
L_18beb58:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6c65u);
    g_st32_u(c, 0xa688u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18beb70ull; f_1885a0c(c);
    g_st32_u(c, 0x22280u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18beb84ull; f_18c7c48(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18beb98(Cpu *c) {
    FN_ENTER(0x18beb98ull);
L_18beb98:;
    g_ld64_r(c, 8, 0x25fcd38u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf1f47ull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_18bebb4(Cpu *c) {
    FN_ENTER(0x18bebb4ull);
L_18bebb4:;
    g_stp64_d(c, 0xf1fefcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x4507ffu);
    g_ld64_r(c, 23, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e0u);
    g_addi64(c, 0x387a8u);
    c->x[30] = 0x18bebe4ull; f_18c5b64(c);
    g_ldst_s(c, 0x1c81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bec10; }
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18becc0; }
    c->x[8] = (uint32_t)(0x6439u);
    g_ldst_s(c, 0x1c00ba8u);
    g_addi64(c, 0x407a1u);
    goto L_18becbc;
L_18bec10:;
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bec20ull; f_18ec43c(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5101u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x18bec30ull; f_18e9cb8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bec9c; }
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x18bec3cull; f_18c6008(c);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x115u);
    g_addi64(c, 0x182a1u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x82b6u);
    c->x[30] = 0x18bec58ull; f_1884d28(c);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x18bec6cull; f_18eab00(c);
    g_ld32_u(c, 0x23e8u);
    g_ldst_s(c, 0x1c80ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bed04; }
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18becc0; }
    c->x[8] = (uint32_t)(0x6439u);
    g_ldst_s(c, 0x1b00ba8u);
    g_addi64(c, 0x507a1u);
    goto L_18becbc;
L_18bec9c:;
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18becc0; }
    c->x[8] = (uint32_t)(0x6439u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a1u);
L_18becbc:;
    c->x[30] = 0x18becc0ull; f_1991798(c);
L_18becc0:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0xa688u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18becd8ull; f_1885a0c(c);
    g_st32_u(c, 0x22280u);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x18bece4ull; f_18c7c48(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18becec:;
    g_addi64(c, 0x4503ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fefcu);
    return;
L_18bed04:;
    g_ld64_r(c, 22, 0x25fd548u);
    g_ld64_u(c, 0x2d5u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18bed18ull; f_18bd448(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18bed28ull; f_18df6fc(c);
    g_ld32_u(c, 0x1be8u);
    g_ldst_s(c, 0x1c80ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bed58; }
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18becc0; }
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0x13e8u);
    g_addi64(c, 0x103e1u);
    __asm__ volatile("" ::: "memory"); goto L_18becbc;
L_18bed58:;
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x4408u);
    if (c->x[8] == 0) { goto L_18bed70; }
    rt_blr(c, 8, 0x18bed68u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e0u);
L_18bed70:;
    g_st32_u(c, 0x42be8u);
    c->x[30] = 0x18bed78ull; f_18c84fc(c);
    g_st8_u(c, 0x1097e0u);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x18bed84ull; f_18c8338(c);
    g_ld8_u(c, 0x1097e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_ld64_u(c, 0x2c0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0xa508u);
    g_addi64(c, 0x203e1u);
    g_st8_u(c, 0x109be8u);
    c->x[30] = 0x18beda4ull; f_18df4b8(c);
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18bedbcull; f_18df8a0(c);
    g_ld32_u(c, 0x1be8u);
    g_ldst_s(c, 0x1c80ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bee00; }
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    rt_blr(c, 8, 0x18beddcu);
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18becc0; }
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0xbe8u);
    g_addi64(c, 0x83e1u);
    __asm__ volatile("" ::: "memory"); goto L_18becbc;
L_18bee00:;
    g_ld64_r(c, 8, 0x25fd5b0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4535ull;
    g_st64_u(c, 0x2268u);
    __asm__ volatile("" ::: "memory"); goto L_18becec;
}
void f_18bee20(Cpu *c) {
    FN_ENTER(0x18bee20ull);
L_18bee20:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bee40ull; f_18bf120(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bee4c; }
    g_st64_u(c, 0x2e7fu);
    goto L_18bf0d0;
L_18bee4c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9a68u);
    g_ld64_r(c, 22, 0x25fb218u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18bee64ull; f_18ec534(c);
    g_ld64_r(c, 23, 0x25fcb80u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5101u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x18bee7cull; f_18e9cb8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bf028; }
    g_ld64_u(c, 0x2e8u);
    g_ld32_u(c, 0xbd01u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bee90ull; f_18e9b84(c);
    g_ld64_u(c, 0x3a68u);
    g_addi64(c, 0x10101u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x18beea0ull; f_1884d28(c);
    g_ld64_r(c, 24, 0x25fcb88u);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x3a62u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18beebcull; f_18eab00(c);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18beec8ull; f_1885714(c);
    g_ld64_u(c, 0xfe8u);
    c->x[10] = (uint64_t)(0x4081000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x20400000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x8100000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2041ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint32_t)(0u | 0xfeu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 5) & 0x7ffffffull);
    g_ld64_u(c, 0x2295u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_st8_u(c, 0x1e288u);
    c->x[30] = 0x18bef04ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18bef34; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18bef10ull; f_18870f8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_EQ(c)) { goto L_18bef34; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18bef20ull; f_18dea8c(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18bef34u);
L_18bef34:;
    g_ld64_u(c, 0x1e88u);
    g_ld64_u(c, 0x3261u);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x3a63u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_ld32_u(c, 0x2905u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18bef58ull; f_18de034(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bf0ec; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18bef7cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18bef9c; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18bef9c:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18befec; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18befc4; }
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x18befc4ull; f_1991798(c);
L_18befc4:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0xa6a8u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18befdcull; f_1885a0c(c);
    g_st32_u(c, 0x222a0u);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x18befe8ull; f_18c7c48(c);
    g_st64_u(c, 0x2e7fu);
L_18befec:;
    g_ld64_u(c, 0x300u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18beff8ull; f_18eb240(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bf000ull; f_18e9d68(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bf008ull; f_18e9f84(c);
    g_ld64_u(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18bf014ull; f_18ec620(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf01cull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf024ull; f_199172c(c);
    goto L_18bf0d0;
L_18bf028:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18bf044ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18bf064; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18bf064:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bf0b4; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bf08c; }
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
    c->x[30] = 0x18bf08cull; f_1991798(c);
L_18bf08c:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0xa6a8u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18bf0a4ull; f_1885a0c(c);
    g_st32_u(c, 0x222a0u);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x18bf0b0ull; f_18c7c48(c);
    g_st64_u(c, 0x2e7fu);
L_18bf0b4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bf0bcull; f_18e9d68(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18bf0c4ull; f_18e9f84(c);
    g_ld64_u(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18bf0d0ull; f_18ec620(c);
L_18bf0d0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18bf0d4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_18bf0ec:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2a88u);
    c->x[30] = 0x18bf100ull; f_1887004(c);
    g_ld64_r(c, 8, 0x25fd5b8u);
    c->x[9] = 0x1cf4558ull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint32_t)(0x5u);
    g_stp64_d(c, 0xd4fe8u);
    __asm__ volatile("" ::: "memory"); goto L_18bf0d4;
}
void f_18bf120(Cpu *c) {
    FN_ENTER(0x18bf120ull);
L_18bf120:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_18bf1e0; }
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bf1e0; }
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf148ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf150ull; f_199172c(c);
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bf164; }
    c->x[30] = 0x18bf164ull; f_19917d4(c);
L_18bf164:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18bf180ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18bf1a0; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18bf1a0:;
    c->x[30] = 0x18bf1a4ull; f_18c0a8c(c);
    g_ld64_r(c, 20, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6c05u);
    g_st32_u(c, 0xa688u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18bf1bcull; f_1885a0c(c);
    g_st32_u(c, 0x22280u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b288u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bf1d8ull; f_18c7c48(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18bf1e4;
L_18bf1e0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18bf1e4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18bf1f0(Cpu *c) {
    FN_ENTER(0x18bf1f0ull);
L_18bf1f0:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bf20cull; f_18bf120(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bf218; }
    g_st64_u(c, 0x2e7fu);
    goto L_18bf490;
L_18bf218:;
    g_ld64_u(c, 0x3268u);
    g_ld32_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18bf244; }
    g_ld32_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bf260; }
    g_addsub_is(c, 0x184891fu);
    if (COND_NE(c)) { goto L_18bf334; }
    c->x[20] = (uint32_t)(0x6c3du);
    goto L_18bf3f4;
L_18bf244:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bf24cull; f_18bf538(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0x5u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x8a120u);
    goto L_18bf494;
L_18bf260:;
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[20] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x10d08u);
    g_ld64_u(c, 0x5c294u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xbd01u);
    c->x[30] = 0x18bf280ull; f_18ec7cc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18bf4a8; }
    g_ld64_r(c, 22, 0x25fcb88u);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0xf8100u);
    c->x[30] = 0x18bf2a4ull; f_1884cf0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18bf2d0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18bf2bcu);
    g_ld64_u(c, 0x2c0u);
    g_ldst_s(c, 0xf8dc08u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    rt_blr(c, 8, 0x18bf2d0u);
L_18bf2d0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18bf2d8ull; f_18ea180(c);
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18bf2ecull; f_18eac18(c);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x80100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18bf2fcull; f_18ea2c8(c);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0xf8100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18bf30cull; f_1884d28(c);
    g_ld64_r(c, 8, 0x25fd5c0u);
    g_addi64(c, 0x83e0u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf457cull;
    g_st64_u(c, 0x2268u);
    c->x[30] = 0x18bf32cull; f_18ea24c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18bf494;
L_18bf334:;
    c->x[20] = (uint32_t)(0x643fu);
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_18bf3bc; }
    c->x[20] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc25u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_18bf3f4; }
    c->x[20] = (uint32_t)(0x6442u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_18bf3bc; }
    c->x[20] = (uint32_t)(0x6443u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_18bf3bc; }
    c->x[20] = (uint32_t)(0x6444u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_18bf3bc; }
    c->x[20] = (uint32_t)(0x6445u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_18bf3bc; }
    c->x[20] = (uint32_t)(0x6467u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_18bf3bc; }
    c->x[20] = (uint32_t)(0x6468u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_18bf3bc; }
    c->x[20] = (uint32_t)(0x6469u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_18bf3bc; }
    c->x[20] = (uint32_t)(0x646au);
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_18bf3bc; }
    c->x[20] = (uint32_t)(0x644au);
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { goto L_18bf530; }
L_18bf3bc:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x9900u);
    if (c->x[0] == 0) { goto L_18bf3f4; }
    c->x[8] = (uint32_t)(0x16u);
    g_st32_u(c, 0xbe8u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0xfe8u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x18bf3f4u);
L_18bf3f4:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18bf410ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18bf430; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18bf430:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bf480; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bf454; }
    g_addi64(c, 0x287a1u);
    g_ldst_s(c, 0x1d80bb4u);
    c->x[30] = 0x18bf454ull; f_1991798(c);
L_18bf454:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    g_st32_u(c, 0xa6b4u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18bf468ull; f_1885a0c(c);
    g_st32_u(c, 0x222a0u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
L_18bf478:;
    c->x[30] = 0x18bf47cull; f_18c7c48(c);
    g_st64_u(c, 0x2e7fu);
L_18bf480:;
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf488ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf490ull; f_199172c(c);
L_18bf490:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18bf494:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_18bf4a8:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18bf4c4ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18bf4e4; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18bf4e4:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_18bf480; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bf50c; }
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x307a1u);
    g_ldst_s(c, 0x1d00ba8u);
    c->x[30] = 0x18bf50cull; f_1991798(c);
L_18bf50c:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0xa6a8u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18bf524ull; f_1885a0c(c);
    g_st32_u(c, 0x222a0u);
    g_ld64_u(c, 0x280u);
    __asm__ volatile("" ::: "memory"); goto L_18bf478;
L_18bf530:;
    c->x[20] = (uint32_t)(0x6439u);
    __asm__ volatile("" ::: "memory"); goto L_18bf3f4;
}
void f_18bf538(Cpu *c) {
    FN_ENTER(0x18bf538ull);
L_18bf538:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x4d08u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bf610; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18bf57cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18bf59c; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18bf59c:;
    c->x[30] = 0x18bf5a0ull; f_18c0a8c(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bf5f8; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bf5c8; }
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18bf5c8ull; f_1991798(c);
L_18bf5c8:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0xa688u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18bf5e0ull; f_1885a0c(c);
    g_st32_u(c, 0x22280u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bf5f4ull; f_18c7c48(c);
    g_st64_u(c, 0x2e7fu);
L_18bf5f8:;
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf600ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf608ull; f_199172c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18bf614;
L_18bf610:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18bf614:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18bf624(Cpu *c) {
    FN_ENTER(0x18bf624ull);
L_18bf624:;
    g_stp64_d(c, 0xedff3cu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x5f07ffu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bf648ull; f_18bf120(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bf664; }
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf654ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf65cull; f_199172c(c);
    g_st64_u(c, 0x2e7fu);
    goto L_18bf8a8;
L_18bf664:;
    g_ld64_r(c, 20, 0x25fb218u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18bf804; }
    c->x[2] = (uint32_t)(0x5b4u);
    g_addi64(c, 0x343e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_r(c, 24, 0x25fcb80u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x4d00u);
    g_addi64(c, 0x343e1u);
    c->x[30] = 0x18bf6a0ull; f_18cc6d4(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18bf6a8ull; f_1884c04(c);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x203e1u);
    g_ld32_u(c, 0xbd02u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x18bf6c0ull; f_18ec958(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18bf744; }
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x4d00u);
    g_addi64(c, 0x68275u);
    c->x[30] = 0x18bf6e4ull; f_18cc74c(c);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x4d08u);
    g_ld32_u(c, 0x1917u);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x119u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x18bf704ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x272au);
    c->x[9] = (uint32_t)(0x3a98u);
    c->x[7] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    c->x[4] = (uint32_t)(0xfdu);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x343e2u);
    g_addi64(c, 0x203e5u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2e6u);
    c->x[30] = 0x18bf738ull; f_18e9660(c);
    g_ld32_u(c, 0x13e8u);
    g_st32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bf8cc; }
L_18bf744:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18bf760ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18bf780; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18bf780:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bf7d0; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bf7a8; }
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18bf7a8ull; f_1991798(c);
L_18bf7a8:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0xa688u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18bf7c0ull; f_1885a0c(c);
    g_st32_u(c, 0x22280u);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18bf7ccull; f_18c7c48(c);
    g_st64_u(c, 0x2e7fu);
L_18bf7d0:;
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf7d8ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf7e0ull; f_199172c(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_18bf7e4:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x13e8u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x8100u);
    c->x[30] = 0x18bf800ull; f_1886db4(c);
    goto L_18bf8ac;
L_18bf804:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18bf820ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18bf840; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18bf840:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bf898; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bf868; }
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x487a1u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[30] = 0x18bf868ull; f_1991798(c);
L_18bf868:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0xa688u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18bf880ull; f_1885a0c(c);
    g_st32_u(c, 0x22280u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18bf894ull; f_18c7c48(c);
    g_st64_u(c, 0x2e7fu);
L_18bf898:;
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf8a0ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bf8a8ull; f_199172c(c);
L_18bf8a8:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_18bf8ac:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffull);
    g_addi64(c, 0x5f03ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3cu);
    return;
L_18bf8cc:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x4d00u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18bf8dcull; f_18ccb68(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x20268u);
    g_ld64_r(c, 9, 0x25fd5c8u);
    c->x[10] = 0x1cf4599ull;
    c->x[20] = (uint32_t)(0x5u);
    g_st8_u(c, 0x20668u);
    g_st8_u(c, 0x20a68u);
    g_st8_u(c, 0x20e68u);
    g_st64_u(c, 0x226au);
    g_stp64_d(c, 0xd4fe9u);
    __asm__ volatile("" ::: "memory"); goto L_18bf7e4;
}
void f_18bf910(Cpu *c) {
    FN_ENTER(0x18bf910ull);
L_18bf910:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fcc60u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x6a61u);
    c->x[30] = 0x18bf934ull; f_18e9824(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bf968; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bf940ull; f_18bf120(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bf98c; }
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x6a61u);
    c->x[30] = 0x18bf950ull; f_18e9888(c);
    g_st32_u(c, 0x6a7fu);
    g_st16_u(c, 0x1027fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x1067fu);
    g_st64_u(c, 0x2e7fu);
    goto L_18bf9c0;
L_18bf968:;
    g_ld64_r(c, 8, 0x25fd5d0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x1cf4000ull);
    g_st32_u(c, 0x6a7fu);
    g_addi64(c, 0x5d6108u);
L_18bf984:;
    g_st64_u(c, 0x2268u);
    goto L_18bf9c0;
L_18bf98c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bf994ull; f_18bf538(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18bf9a4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bf9a0ull; f_18bfa04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bf9cc; }
L_18bf9a4:;
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x6a61u);
    c->x[30] = 0x18bf9b0ull; f_18e9888(c);
    g_st32_u(c, 0x6a7fu);
    g_st16_u(c, 0x1027fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x1067fu);
L_18bf9c0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_18bf9cc:;
    g_ld8_u(c, 0x20268u);
    c->x[0] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18bf9c0; }
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x6a61u);
    c->x[30] = 0x18bf9e4ull; f_18e9888(c);
    g_ld64_r(c, 8, 0x25fd5d8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint64_t)(0x1cf4000ull);
    g_st32_u(c, 0x6a7fu);
    g_addi64(c, 0x5b5108u);
    __asm__ volatile("" ::: "memory"); goto L_18bf984;
}
void f_18bfa04(Cpu *c) {
    FN_ENTER(0x18bfa04ull);
L_18bfa04:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[20] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x10d08u);
    g_ld64_u(c, 0x5c294u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xbd01u);
    c->x[30] = 0x18bfa38ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18bfa50; }
    g_ld32_u(c, 0x2808u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18bfa50; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18bfaf4;
L_18bfa50:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18bfa6cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18bfa8c; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18bfa8c:;
    c->x[30] = 0x18bfa90ull; f_18c0a8c(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bfae0; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bfab8; }
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18bfab8ull; f_1991798(c);
L_18bfab8:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0xa6a8u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18bfad0ull; f_1885a0c(c);
    g_st32_u(c, 0x222a0u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18bfadcull; f_18c7c48(c);
    g_st64_u(c, 0x2e7fu);
L_18bfae0:;
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bfae8ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bfaf0ull; f_199172c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18bfaf4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18bfb04(Cpu *c) {
    FN_ENTER(0x18bfb04ull);
L_18bfb04:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18bfb20ull; f_18bf120(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bfb3c; }
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bfb2cull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bfb34ull; f_199172c(c);
    g_st64_u(c, 0x2e7fu);
    goto L_18bfd28;
L_18bfb3c:;
    g_ld16_u(c, 0xda68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bfb80; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st8_u(c, 0x28928u);
    g_ld64_r(c, 8, 0x25fd5e0u);
    c->x[10] = (uint64_t)(0x1cf4000ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x5f414au);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x5269u);
    g_st64_u(c, 0x226au);
    g_st32_u(c, 0x9a68u);
    goto L_18bfd2c;
L_18bfb80:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18bfb9cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18bfbbc; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18bfbbc:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18bfd18; }
    g_ld8_u(c, 0x21268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bfc0c; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18bfc3c; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18bfcc0; }
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bfbfc; }
    c->x[8] = (uint32_t)(0x6838u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80ba8u);
    c->x[30] = 0x18bfbfcull; f_1991798(c);
L_18bfbfc:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6838u);
    goto L_18bfcf4;
L_18bfc0c:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bfc2c; }
    c->x[8] = (uint32_t)(0x6c3du);
    g_addi64(c, 0x283e1u);
    g_st32_u(c, 0x2be8u);
    c->x[30] = 0x18bfc2cull; f_1991798(c);
L_18bfc2c:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6c3du);
    goto L_18bfcf4;
L_18bfc3c:;
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9908u);
    if (c->x[8] == 0) { goto L_18bfc7c; }
    c->x[9] = (uint32_t)(0x14u);
    g_st32_u(c, 0x1be9u);
    c->x[9] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x1fe9u);
    g_st64_u(c, 0x13ffu);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x129u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x18bfc78u);
    g_ld64_u(c, 0x2e60u);
L_18bfc7c:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18bfc9c; }
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
    c->x[30] = 0x18bfc9cull; f_1991798(c);
L_18bfc9c:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0xa6a8u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18bfcb4ull; f_1885a0c(c);
    g_st32_u(c, 0x222a0u);
    g_ld64_u(c, 0x280u);
    goto L_18bfd10;
L_18bfcc0:;
    g_ld32_u(c, 0x9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18bfd40; }
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { goto L_18bfce8; }
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18bfce8ull; f_1991798(c);
L_18bfce8:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6439u);
L_18bfcf4:;
    g_st32_u(c, 0xa688u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18bfd00ull; f_1885a0c(c);
    g_st32_u(c, 0x22280u);
L_18bfd04:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
L_18bfd10:;
    c->x[30] = 0x18bfd14ull; f_18c7c48(c);
    g_st64_u(c, 0x2e7fu);
L_18bfd18:;
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bfd20ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18bfd28ull; f_199172c(c);
L_18bfd28:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18bfd2c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
L_18bfd40:;
    c->x[20] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc3eu);
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { goto L_18bfd5c; }
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3f4u);
    c->x[30] = 0x18bfd5cull; f_1991798(c);
L_18bfd5c:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    g_st32_u(c, 0xa6b4u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18bfd70ull; f_1885a0c(c);
    g_st32_u(c, 0x222a0u);
    __asm__ volatile("" ::: "memory"); goto L_18bfd04;
}
void f_18bfd78(Cpu *c) {
    FN_ENTER(0x18bfd78ull);
L_18bfd78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x20268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18bfdac; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bfd98ull; f_18bf120(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18bfdcc; }
    g_st8_u(c, 0x2027fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2e7fu);
    goto L_18bfdf4;
L_18bfdac:;
    g_ld64_r(c, 8, 0x25fd5d8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf45b5ull;
    g_st64_u(c, 0x2268u);
    goto L_18bfdf4;
L_18bfdcc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bfdd4ull; f_18bf538(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18bfdec; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18bfde0ull; f_18bfa04(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18bfdf4; }
L_18bfdec:;
    g_st8_u(c, 0x2027fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18bfdf4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18bfe00(Cpu *c) {
    FN_ENTER(0x18bfe00ull);
L_18bfe00:;
    g_addi64(c, 0x1707ffu);
    g_stp64_d(c, 0x457f7cu);
    g_stp64_d(c, 0x497f3au);
    g_stp64_d(c, 0x4d7ef8u);
    g_stp64_d(c, 0x517eb6u);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x18bfe38u);
    g_ld8_u(c, 0x699u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[25] == 0) { goto L_18bfe74; }
    g_ld8_u(c, 0xa96u);
    g_addsub_is(c, 0x1feadfu);
    if (COND_EQ(c)) { goto L_18bfe74; }
    g_ld8_u(c, 0xe97u);
    g_addsub_is(c, 0x1feaffu);
    if (COND_EQ(c)) { goto L_18bfe74; }
    g_ld16_u(c, 0xde68u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_LS(c)) { goto L_18bfec4; }
    g_st16_u(c, 0xda7fu);
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_18bfe7c;
L_18bfe74:;
    g_st16_u(c, 0xda7fu);
    g_ld8_u(c, 0x1288u);
L_18bfe7c:;
    g_ld64_r(c, 9, 0x25fcb80u);
    g_st8_u(c, 0x21268u);
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x4d00u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18bfe98ull; f_18ccb68(c);
    g_st8_u(c, 0x2027fu);
L_18bfe9c:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_18bfea0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x597fddu);
    g_ldp64_d(c, 0x557e74u);
    g_ldp64_d(c, 0x517eb6u);
    g_ldp64_d(c, 0x4d7ef8u);
    g_ldp64_d(c, 0x497f3au);
    g_ldp64_d(c, 0x457f7cu);
    g_addi64(c, 0x1703ffu);
    return;
L_18bfec4:;
    g_ld8_u(c, 0x129bu);
    if ((uint32_t)c->x[27] == 0) { goto L_18c001c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] | 0xfffffffcu);
    c->x[24] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2b7fu);
    if (COND_NE(c)) { goto L_18c0024; }
    g_ld64_r(c, 26, 0x25fcb80u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x9900u);
    if (c->x[0] == 0) { goto L_18bff28; }
    g_ld8_u(c, 0x2288u);
    g_ld8_u(c, 0x2689u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | (((c->x[9] & 0xffffffffffff00ffull) | (ROR64(c->x[8], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x2a88u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffff000000ull) | (((c->x[9] & 0xffffffffff00ffffull) | (ROR64(c->x[8], 48) & 0xff0000ull)) & 0xffffffull));
    c->x[8] = (uint32_t)(0x17u);
    g_st32_u(c, 0x9be8u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x9fe8u);
    g_st64_u(c, 0x53e9u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x983e1u);
    rt_blr(c, 8, 0x18bff28u);
L_18bff28:;
    g_addi64(c, 0xc280u);
    c->x[30] = 0x18bff30ull; f_18859a0(c);
    g_ld64_u(c, 0x348u);
    g_st32_u(c, 0x13d00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[22] * (uint32_t)c->x[24]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_ldst_x(c, 0x122296u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23] * (uint32_t)c->x[24]);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[21]);
    g_ldst_x(c, 0x122297u);
    g_addi64(c, 0x983e0u);
    c->x[28] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[22]);
    c->x[30] = 0x18bff60ull; f_18ea180(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18bff68ull; f_18ea180(c);
    c->x[1] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[27]);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x983e0u);
    c->x[30] = 0x18bff78ull; f_18ea490(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x18bff90ull; f_18f2068(c);
    g_ld32_u(c, 0x1be8u);
    g_addsub_is(c, 0x3eb9fu);
    if (COND_LS(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_18c0048; }
    g_addi64(c, 0x983e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x18bffacull; f_18ea30c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c0048; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18bffbcull; f_18c0340(c);
    c->x[22] = (uint32_t)(0u | 0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c0098; }
    c->x[23] = (uint32_t)(0u | 0x78u);
    g_st16_u(c, 0xda79u);
L_18bffcc:;
    g_ld64_u(c, 0x3a68u);
    c->x[25] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[25] * (uint64_t)(uint32_t)c->x[23]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1109u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[25] * (uint32_t)c->x[24]);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_addi64(c, 0x103e8u);
    c->x[1] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[27]);
    rt_blr(c, 9, 0x18bfff4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[21]);
    g_ldst_x(c, 0x122288u);
    g_ld64_u(c, 0x3e69u);
    g_ldst_x(c, 0x516528u);
    g_ld16_u(c, 0xda69u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18bffcc; }
    goto L_18c0080;
L_18c001c:;
    c->x[22] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18bfea0;
L_18c0024:;
    g_addsub_is(c, 0x6b7fu);
    if (COND_HI(c)) { goto L_18c00ac; }
    g_ld8_u(c, 0x1688u);
    c->x[26] = (uint64_t)(c->x[19] + c->x[8]);
    g_ldst_s(c, 0x81d349u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_18bfe9c; }
    if ((uint32_t)c->x[8] == 0) { goto L_18c00b4; }
    c->x[28] = (uint32_t)(0u | 0x8u);
    goto L_18c0114;
L_18c0048:;
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c005c; }
    g_addi64(c, 0x983e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x18c005cull; f_18ea30c(c);
L_18c005c:;
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    c->x[30] = 0x18c0068ull; f_18ea878(c);
    g_addi64(c, 0x983e0u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    c->x[30] = 0x18c0074ull; f_18ea878(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st16_u(c, 0xda7fu);
    g_st8_u(c, 0x21268u);
L_18c0080:;
    g_ld64_u(c, 0x348u);
L_18c0084:;
    g_ld64_u(c, 0x4d00u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18c0090ull; f_18ccb68(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2027fu);
L_18c0098:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18c00a0ull; f_18ea24c(c);
    g_addi64(c, 0x983e0u);
    c->x[30] = 0x18c00a8ull; f_18ea24c(c);
    __asm__ volatile("" ::: "memory"); goto L_18bfea0;
L_18c00ac:;
    c->x[22] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18bfea0;
L_18c00b4:;
    g_ld64_r(c, 28, 0x25fcb80u);
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x9900u);
    if (c->x[0] == 0) { goto L_18c0100; }
    g_ld8_u(c, 0x2288u);
    g_ld8_u(c, 0x2689u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | (((c->x[9] & 0xffffffffffff00ffull) | (ROR64(c->x[8], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x2a88u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffff000000ull) | (((c->x[9] & 0xffffffffff00ffffull) | (ROR64(c->x[8], 48) & 0xff0000ull)) & 0xffffffull));
    c->x[8] = (uint32_t)(0x17u);
    g_st32_u(c, 0x9be8u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x9fe8u);
    g_st64_u(c, 0x53e9u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x983e1u);
    rt_blr(c, 8, 0x18c0100u);
L_18c0100:;
    g_addi64(c, 0xc280u);
    c->x[30] = 0x18c0108ull; f_18859a0(c);
    g_ld64_u(c, 0x388u);
    c->x[28] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x13d00u);
L_18c0114:;
    g_ld8_u(c, 0x20668u);
    g_ld8_u(c, 0x20a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_ld8_u(c, 0x20e69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c01c4; }
    g_st16_u(c, 0x10e79u);
    g_st8_u(c, 0x22276u);
    g_st8_u(c, 0x22677u);
    g_st8_u(c, 0x22a7bu);
L_18c0140:;
    g_ld8_u(c, 0x1a96u);
    if ((uint32_t)c->x[22] == 0) { goto L_18c01a0; }
    g_ld8_u(c, 0x1e88u);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffff00000000ull);
    c->x[25] = (uint32_t)(0u | 0x78u);
    c->x[27] = (uint64_t)(0ull | 0x100000000ull);
L_18c0158:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[23], 32) & 0xffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    g_ld64_u(c, 0x3a69u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1109u);
    c->x[1] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[28]);
    g_addi64(c, 0x983e8u);
    rt_blr(c, 9, 0x18c017cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[28]);
    g_ld64_u(c, 0x3e69u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 63) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[23], 30) & 0x3ffffffffull));
    g_ldst_x(c, 0x122288u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[27]);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + (uint32_t)c->x[24]);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_ldst_x(c, 0x192928u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c0158; }
L_18c01a0:;
    g_st8_u(c, 0x35fu);
    g_ld8_u(c, 0x22a6bu);
    if (c->x[11] == 0) { goto L_18c0260; }
    c->x[8] = (uint64_t)(c->x[11] & 0x1ull);
    g_addsub_is(c, 0x297fu);
    if (COND_NE(c)) { goto L_18c020c; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18c0244;
L_18c01c4:;
    g_ld16_u(c, 0x10e68u);
    g_addsub_rs(c, 0x1651fu);
    if (COND_NE(c)) { goto L_18c0204; }
    g_ld32_u(c, 0x8a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1593fu);
    if (COND_NE(c)) { goto L_18c0204; }
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffu);
    g_addsub_rs(c, 0x15d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18bfea0; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x16d1fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18c0140; }
    __asm__ volatile("" ::: "memory"); goto L_18bfea0;
L_18c0204:;
    c->x[22] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18bfea0;
L_18c020c:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
L_18c0218:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x214au);
    g_ld8_u(c, 0x2058du);
    g_ld8_u(c, 0x2098cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[9]);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207fe9u);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c0218; }
L_18c0244:;
    if (c->x[8] == 0) { goto L_18c025c; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[10]);
    g_ld8_u(c, 0x20508u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe9u);
L_18c025c:;
    if (((c->x[9] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18bfe9c; }
L_18c0260:;
    g_ld16_u(c, 0x11268u);
    g_ld64_u(c, 0x3e6au);
    c->x[9] = (uint64_t)(c->x[8] & 0xffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffull);
    g_ldst_x(c, 0x5b2554u);
    g_ld64_u(c, 0x3a69u);
    g_ldst_x(c, 0x532155u);
    c->x[10] = (uint32_t)(0u | 0x78u);
    c->x[1] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[10]);
    g_addi64(c, 0x983e0u);
    c->x[30] = 0x18c028cull; f_18ea1b8(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18c0294ull; f_18ea180(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x18c02acull; f_18f2068(c);
    g_addsub_is(c, 0x3ea9fu);
    if (COND_GT(c)) { goto L_18c02f0; }
    g_addsub_is(c, 0x3eabfu);
    if (COND_GT(c)) { goto L_18c02f0; }
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c02f0; }
    g_addi64(c, 0x983e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x18c02d0ull; f_18ea30c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c02f0; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c02e0ull; f_18c0340(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c0338; }
    g_ld16_u(c, 0x10e68u);
    g_st16_u(c, 0xda68u);
    goto L_18c0328;
L_18c02f0:;
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c0304; }
    g_addi64(c, 0x983e0u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x18c0304ull; f_18ea30c(c);
L_18c0304:;
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    c->x[30] = 0x18c0310ull; f_18ea878(c);
    g_addi64(c, 0x983e0u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    c->x[30] = 0x18c031cull; f_18ea878(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st16_u(c, 0xda7fu);
    g_st8_u(c, 0x21268u);
L_18c0328:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    __asm__ volatile("" ::: "memory"); goto L_18c0084;
L_18c0338:;
    c->x[22] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18c0098;
}
void f_18c0340(Cpu *c) {
    FN_ENTER(0x18c0340ull);
L_18c0340:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[23] = (uint64_t)(0x25fb000ull);
    c->x[24] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x10ef7u);
    g_ld64_u(c, 0x5c318u);
    g_ld64_u(c, 0x308u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x2e0u);
    g_ld32_u(c, 0xbd01u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x18c0384ull; f_18ec7cc(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x14116u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0xebfu);
    if (COND_NE(c)) (void)subs64(c, c->x[22], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18c03a4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18c044c;
L_18c03a4:;
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c03b0ull; f_18e9b84(c);
    g_ld64_u(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xc014u);
    c->x[30] = 0x18c03c0ull; f_18c7a30(c);
    g_ld64_r(c, 25, 0x25fb228u);
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x10100u);
    g_addi64(c, 0x183e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c03dcull; f_18e3720(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c03ec; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18c044c;
L_18c03ec:;
    c->x[8] = (uint32_t)(0x5u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st32_u(c, 0x2ac8u);
    c->x[30] = 0x18c0400ull; f_18e9b84(c);
    g_ld64_u(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xbc13u);
    c->x[30] = 0x18c0414ull; f_18c5ed0(c);
    g_ld64_u(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18c0420ull; f_18c7944(c);
    g_ld64_u(c, 0x2e8u);
    g_st32_u(c, 0x28913u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18c0448; }
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18c0448ull; f_18e694c(c);
L_18c0448:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18c044c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18c0468(Cpu *c) {
    FN_ENTER(0x18c0468ull);
L_18c0468:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x2bf9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c048cull; f_18bf120(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c04b0; }
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18c0498ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18c04a0ull; f_199172c(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    goto L_18c0984;
L_18c04b0:;
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xc115u);
    g_addsub_is(c, 0x40abfu);
    if (COND_LT(c)) { goto L_18c0564; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18c04e4ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18c0504; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18c0504:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18c096c; }
    g_ld32_u(c, 0x9e68u);
    c->x[9] = (uint32_t)(0xffff9bc1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x5693fu);
    if (COND_HI(c)) { goto L_18c08e8; }
    c->x[10] = 0x1d2f8a8ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x18c0534u: goto L_18c0534; case 0x18c0768u: goto L_18c0768; case 0x18c0798u: goto L_18c0798; case 0x18c07c8u: goto L_18c07c8; case 0x18c07f8u: goto L_18c07f8; case 0x18c0828u: goto L_18c0828; case 0x18c0858u: goto L_18c0858; case 0x18c0888u: goto L_18c0888; case 0x18c08b8u: goto L_18c08b8; case 0x18c08e8u: goto L_18c08e8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_18c0534:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18c0554; }
    c->x[8] = (uint32_t)(0x643fu);
    g_addi64(c, 0x387a1u);
    g_ldst_s(c, 0x1c80ba8u);
    c->x[30] = 0x18c0554ull; f_1991798(c);
L_18c0554:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x643fu);
    goto L_18c0950;
L_18c0564:;
    g_ld64_u(c, 0xd00u);
    c->x[30] = 0x18c056cull; f_1887158(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18c0738; }
    g_ld16_u(c, 0xda68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c0618; }
    g_ld64_r(c, 24, 0x25fcb88u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0x78u);
L_18c0594:;
    g_ld64_u(c, 0x3e6au);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ldst_x(c, 0x532549u);
    g_addsub_rs(c, 0x1553fu);
    if (COND_EQ(c)) { goto L_18c05e0; }
    g_ld64_u(c, 0x4a69u);
    g_ldst_x(c, 0x1a6529u);
    if ((uint32_t)c->x[9] != 0) { goto L_18c05e4; }
    g_ld64_u(c, 0x3a68u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[25] * c->x[23]);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18c05c4ull; f_18eacec(c);
    if (c->x[0] == 0) { goto L_18c0650; }
    g_ld64_u(c, 0x3e68u);
    g_ld64_u(c, 0x280u);
    g_ldst_x(c, 0x5b6501u);
    c->x[30] = 0x18c05d8ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c0650; }
    g_ld16_u(c, 0xda68u);
L_18c05e0:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
L_18c05e4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c0594; }
    g_ld64_u(c, 0x280u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18c061c; }
    g_ld32_u(c, 0xe816u);
    if ((uint32_t)c->x[22] == 0) { goto L_18c0724; }
    g_ld64_u(c, 0x1408u);
    g_ld8_u(c, 0x3d108u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c065c; }
    goto L_18c061c;
L_18c0618:;
    g_ld64_u(c, 0x280u);
L_18c061c:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18c0624ull; f_18c6010(c);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0xc91fu);
    g_ld64_u(c, 0x1508u);
    g_st8_u(c, 0x3d91fu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c0644u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
    c->x[9] = (uint64_t)(c->x[0] & 0xff00ull);
    goto L_18c0988;
L_18c0650:;
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0xe816u);
    if ((uint32_t)c->x[22] == 0) { goto L_18c0724; }
L_18c065c:;
    g_ld64_u(c, 0x1414u);
    g_ld8_u(c, 0x3d288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c066c; }
    g_ld32_u(c, 0xf296u);
L_18c066c:;
    g_ld32_u(c, 0x8e68u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LS(c)) { goto L_18c0724; }
    g_ld16_u(c, 0xda68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c0720; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0u | 0x78u);
L_18c068c:;
    g_ld64_u(c, 0x4a69u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_x(c, 0x1a6528u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c0710; }
    g_ldst_x(c, 0x186537u);
    g_ld64_u(c, 0x3e68u);
    g_ldst_x(c, 0x5b6508u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_18c06b8; }
    g_ldst_x(c, 0x18653fu);
    goto L_18c0710;
L_18c06b8:;
    g_ld16_u(c, 0x1ae89u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c0710; }
    g_ld64_u(c, 0x5a8cu);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
L_18c06cc:;
    g_ldst_x(c, 0x5b2d8du);
    g_addsub_rs(c, 0x121bfu);
    if (COND_EQ(c)) { goto L_18c06ec; }
    g_addi64(c, 0x7814au);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c06cc; }
    goto L_18c0710;
L_18c06ec:;
    g_ld64_u(c, 0x5688u);
    c->x[9] = (uint64_t)(0ull + c->x[25] * c->x[24]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[10]);
    g_ld64_u(c, 0x3a68u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[30] = 0x18c0704ull; f_18ea30c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c0710; }
    g_ld64_u(c, 0x4a68u);
    g_ldst_x(c, 0x18651fu);
L_18c0710:;
    g_ld16_u(c, 0xda69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c068c; }
L_18c0720:;
    g_st32_u(c, 0x8e76u);
L_18c0724:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c072cull; f_18bf538(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18c0744; }
L_18c0738:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18c0988;
L_18c0744:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c074cull; f_18bfa04(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[10] = (uint32_t)(0x5u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x8a960u);
    goto L_18c0988;
L_18c0768:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18c0788; }
    c->x[8] = (uint32_t)(0x6442u);
    g_addi64(c, 0x483e1u);
    g_st32_u(c, 0x4be8u);
    c->x[30] = 0x18c0788ull; f_1991798(c);
L_18c0788:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6442u);
    goto L_18c0950;
L_18c0798:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18c07b8; }
    c->x[8] = (uint32_t)(0x6443u);
    g_addi64(c, 0x403e1u);
    g_st32_u(c, 0x43e8u);
    c->x[30] = 0x18c07b8ull; f_1991798(c);
L_18c07b8:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6443u);
    goto L_18c0950;
L_18c07c8:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18c07e8; }
    c->x[8] = (uint32_t)(0x6444u);
    g_addi64(c, 0x383e1u);
    g_st32_u(c, 0x3be8u);
    c->x[30] = 0x18c07e8ull; f_1991798(c);
L_18c07e8:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6444u);
    goto L_18c0950;
L_18c07f8:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18c0818; }
    c->x[8] = (uint32_t)(0x6445u);
    g_addi64(c, 0x303e1u);
    g_st32_u(c, 0x33e8u);
    c->x[30] = 0x18c0818ull; f_1991798(c);
L_18c0818:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6445u);
    goto L_18c0950;
L_18c0828:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18c0848; }
    c->x[8] = (uint32_t)(0x6467u);
    g_addi64(c, 0x283e1u);
    g_st32_u(c, 0x2be8u);
    c->x[30] = 0x18c0848ull; f_1991798(c);
L_18c0848:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6467u);
    goto L_18c0950;
L_18c0858:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18c0878; }
    c->x[8] = (uint32_t)(0x6468u);
    g_addi64(c, 0x203e1u);
    g_st32_u(c, 0x23e8u);
    c->x[30] = 0x18c0878ull; f_1991798(c);
L_18c0878:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6468u);
    goto L_18c0950;
L_18c0888:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18c08a8; }
    c->x[8] = (uint32_t)(0x6469u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18c08a8ull; f_1991798(c);
L_18c08a8:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6469u);
    goto L_18c0950;
L_18c08b8:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_18c08d8; }
    c->x[8] = (uint32_t)(0x646au);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x13e8u);
    c->x[30] = 0x18c08d8ull; f_1991798(c);
L_18c08d8:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x646au);
    goto L_18c0950;
L_18c08e8:;
    g_ld32_u(c, 0x9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    c->x[21] = (uint32_t)(0x644au);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_18c092c; }
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { goto L_18c0910; }
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbf5u);
    c->x[30] = 0x18c0910ull; f_1991798(c);
L_18c0910:;
    g_ld64_r(c, 22, 0x25fc9e8u);
    g_st32_u(c, 0xa6d5u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18c0924ull; f_1885a0c(c);
    g_st32_u(c, 0x222c0u);
    goto L_18c0960;
L_18c092c:;
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { goto L_18c0944; }
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x18c0944ull; f_1991798(c);
L_18c0944:;
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6439u);
L_18c0950:;
    g_st32_u(c, 0xa6a8u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18c095cull; f_1885a0c(c);
    g_st32_u(c, 0x222a0u);
L_18c0960:;
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c0968ull; f_18c7c48(c);
    g_st64_u(c, 0x2e7fu);
L_18c096c:;
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18c0974ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18c097cull; f_199172c(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18c0984:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18c0988:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x2bf9u);
    g_ldp64_d(c, 0x217e74u);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    g_ldp64_d(c, 0x1d7eb6u);
    c->x[8] = (uint64_t)(c->x[10] | c->x[8]);
    g_ldp64_d(c, 0x197ef8u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_18c09b0(Cpu *c) {
    FN_ENTER(0x18c09b0ull);
L_18c09b0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18c09dc; }
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18c09d8ull; f_199175c(c);
    g_st64_u(c, 0x2e7fu);
L_18c09dc:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_st32_u(c, 0x9a68u);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x289u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x250au);
    g_st64_u(c, 0x792au);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3e12au);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18c0a1cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18c0a3c; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18c0a3c:;
    c->x[30] = 0x18c0a40ull; f_18c0a8c(c);
    g_ld64_r(c, 8, 0x25fc9e8u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x22109u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st32_u(c, 0xa51fu);
    g_st8_u(c, 0x8b109u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18c0a70ull; f_18f20b8(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c0a78ull; f_18c7c48(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18c0a8c(Cpu *c) {
    FN_ENTER(0x18c0a8cull);
L_18c0a8c:;
    g_addi64(c, 0x1b07ffu);
    g_stp64_d(c, 0x557f7cu);
    g_stp64_d(c, 0x597f3au);
    g_stp64_d(c, 0x5d7ef8u);
    g_stp64_d(c, 0x617eb6u);
    g_stp64_d(c, 0x657e74u);
    g_stp64_d(c, 0x697fddu);
    g_addi64(c, 0x1a03fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4115u);
    if (c->x[21] == 0) { goto L_18c0ccc; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x113u);
    if (c->x[19] == 0) { goto L_18c0ccc; }
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x114u);
    if (c->x[20] == 0) { goto L_18c0ccc; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x116u);
    g_ld32_u(c, 0xc2d7u);
    g_addi64(c, 0xc87a0u);
    c->x[2] = (uint32_t)(0u | 0x78u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xc87b9u);
    hle_memset(c);
    g_stp64_d(c, 0x337fffu);
    g_stp64_d(c, 0x2f7fffu);
    g_stp64_d(c, 0x2b7fffu);
    g_stp64_d(c, 0x277fffu);
    g_ld32_u(c, 0x6a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c0b30; }
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x7027bu);
    g_addi64(c, 0x1c3fcu);
    goto L_18c0b4c;
L_18c0b30:;
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_18c0c4c;
L_18c0b3c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_ldst_x(c, 0x512389u);
    goto L_18c0be8;
L_18c0b4c:;
    g_ld64_u(c, 0x368u);
    g_ld32_u(c, 0x2909u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_18c0be8; }
    g_ld32_u(c, 0x1901u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18c0b68ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c0be8; }
    g_ld64_u(c, 0x368u);
    g_ld32_u(c, 0x1902u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e3u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18c0b88ull; f_18e68fc(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c0be8; }
    g_ld32_u(c, 0x1be8u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_EQ(c)) { goto L_18c0be8; }
    g_ld64_u(c, 0x361u);
    g_ld32_u(c, 0x1829u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18c0be8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c0bb4ull; f_18eb1ac(c);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_ldst_x(c, 0x51a720u);
    g_ld32_u(c, 0x1be9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[26] & 0xffu);
L_18c0bcc:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18c0b3c; }
    g_ldst_x(c, 0x5b238bu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[10]); else c->nzcv = 0x0ull;
    g_addi64(c, 0x1108u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18c0bcc; }
L_18c0be8:;
    g_lds_u(c, 0x1806a68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_addi64(c, 0x837bu);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c0b4c; }
    (void)(logic32(c, (uint32_t)c->x[26] & 0xffu));
    c->x[21] = (uint32_t)((uint32_t)c->x[26] & 0xffu);
    g_csel(c, 0x20fff6u);
    if ((uint32_t)c->x[21] == 0) { goto L_18c0c4c; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1c3f9u);
    g_addi64(c, 0x983fau);
L_18c0c1c:;
    g_ldst_x(c, 0x5b5f21u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c0c28ull; f_18ec820(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c0c34ull; f_18eb1ac(c);
    g_ldst_x(c, 0x59df40u);
    g_addi64(c, 0x12f7u);
    g_addsub_rs(c, 0x15ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c0c1c; }
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[21]);
    goto L_18c0c54;
L_18c0c4c:;
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_18c0c54:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    g_st8_u(c, 0x2b298u);
    g_addi64(c, 0xb0297u);
    c->x[24] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addi64(c, 0xc87b9u);
    c->x[26] = (uint32_t)(0xffffffffu);
L_18c0c70:;
    g_ld64_u(c, 0x328u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if (c->x[8] == 0) { goto L_18c0c84; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x18c0c84ull; f_1885a0c(c);
L_18c0c84:;
    g_addi64(c, 0x8339u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    g_ldst_s(c, 0x44ae0u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c0c70; }
    g_st8_u(c, 0x3b293u);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_18c0ccc; }
    g_addi64(c, 0xf0293u);
    g_addi64(c, 0x983f4u);
    c->x[22] = (uint32_t)(0xffffffffu);
L_18c0ca8:;
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    if (c->x[8] == 0) { goto L_18c0cbc; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x18c0cbcull; f_1885a0c(c);
L_18c0cbc:;
    g_addi64(c, 0x8294u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_ldst_s(c, 0x44a60u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c0ca8; }
L_18c0ccc:;
    g_ldp64_d(c, 0x697fddu);
    g_ldp64_d(c, 0x657e74u);
    g_ldp64_d(c, 0x617eb6u);
    g_ldp64_d(c, 0x5d7ef8u);
    g_ldp64_d(c, 0x597f3au);
    g_ldp64_d(c, 0x557f7cu);
    g_addi64(c, 0x1b03ffu);
    return;
}
void f_18c0cec(Cpu *c) {
    FN_ENTER(0x18c0cecull);
L_18c0cec:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c0d10ull; f_18c6e5c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_18c0d44; }
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0xb0261u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18c0d2cull; f_18c6fa0(c);
    g_ld64_r(c, 8, 0x25fd5e8u);
    c->x[9] = (uint64_t)(0x1cf4000ull);
    c->x[0] = (uint32_t)(0x5u);
    g_addi64(c, 0x613129u);
    goto L_18c0d58;
L_18c0d44:;
    g_ld64_r(c, 8, 0x25fd5f0u);
    c->x[9] = (uint64_t)(0x1cf4000ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x62e129u);
L_18c0d58:;
    g_stp64_d(c, 0xd4fe8u);
    g_st64_u(c, 0x2269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18c0d70(Cpu *c) {
    FN_ENTER(0x18c0d70ull);
L_18c0d70:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld32_u(c, 0xb109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_18c0da4; }
    g_ld64_r(c, 9, 0x25fd5f0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd23e9u);
    c->x[9] = 0x1cf462eull;
    g_st64_u(c, 0x2109u);
L_18c0da4:;
    return;
}
void f_18c0da8(Cpu *c) {
    FN_ENTER(0x18c0da8ull);
L_18c0da8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0xc909u);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18c0dd8ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18c0de0ull; f_199172c(c);
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x18c0de8ull; f_19917d4(c);
    g_st64_u(c, 0x2e7fu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18c0e08ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18c0e28; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18c0e28:;
    c->x[30] = 0x18c0e2cull; f_18c0a8c(c);
    g_ld64_r(c, 21, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6c05u);
    g_st32_u(c, 0xa6a8u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18c0e44ull; f_1885a0c(c);
    g_st32_u(c, 0x222a0u);
    g_ld32_u(c, 0x9a68u);
    g_ld64_u(c, 0x280u);
    g_st8_u(c, 0x8b2a8u);
    c->x[30] = 0x18c0e58ull; f_18c7c48(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18c0e6c(Cpu *c) {
    FN_ENTER(0x18c0e6cull);
L_18c0e6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0xb0261u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18c0e94ull; f_18c7718(c);
    g_ld64_r(c, 8, 0x25fd5e8u);
    c->x[9] = 0x1cf4613ull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint32_t)(0x5u);
    g_stp64_d(c, 0xd4fe8u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c0ebc(Cpu *c) {
    FN_ENTER(0x18c0ebcull);
L_18c0ebc:;
    return;
}
void f_18c0ec0(Cpu *c) {
    FN_ENTER(0x18c0ec0ull);
L_18c0ec0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x18c0ee8u);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18c0ef0ull; f_19917d4(c);
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18c0ef8ull; f_199172c(c);
    g_ld64_u(c, 0x3661u);
    g_st16_u(c, 0x1027fu);
    g_st16_u(c, 0x1067fu);
    if ((uint32_t)c->x[1] == 0) { goto L_18c0f28; }
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18c0f1c; }
    c->x[30] = 0x18c0f1cull; f_18e9888(c);
L_18c0f1c:;
    g_ld16_u(c, 0xde68u);
    g_st32_u(c, 0x6a7fu);
    goto L_18c0f2c;
L_18c0f28:;
    c->x[8] = (uint64_t)(ROR64(c->x[1], 48) & 0xffffull);
L_18c0f2c:;
    g_st32_u(c, 0x8e7fu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c0f50; }
    g_ld64_u(c, 0x4a69u);
    g_ld16_u(c, 0xde6au);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18c0f40:;
    g_ldst_x(c, 0x18213fu);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c0f40; }
L_18c0f50:;
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0xb0d808u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c0f64; }
    c->x[30] = 0x18c0f64ull; f_1991814(c);
L_18c0f64:;
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_18c1034; }
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c1030; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x5669u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18c0f94ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18c0fb4; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0xa928u);
    g_ld32_u(c, 0x9a68u);
    g_st8_u(c, 0x8b128u);
L_18c0fb4:;
    c->x[30] = 0x18c0fb8ull; f_18c0a8c(c);
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x9u);
    g_ld32_u(c, 0x288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x693fu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c0ff0; }
    if (COND_CC(c)) { goto L_18c0fe4; }
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18c0fe0ull; f_1991798(c);
    g_ld32_u(c, 0x288u);
L_18c0fe4:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    goto L_18c1010;
L_18c0ff0:;
    if (COND_CC(c)) { goto L_18c1004; }
    c->x[8] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18c1004ull; f_1991798(c);
L_18c1004:;
    g_ld64_r(c, 20, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0x6c05u);
L_18c1010:;
    g_st32_u(c, 0xa688u);
    g_ld64_u(c, 0x5260u);
    c->x[30] = 0x18c101cull; f_1885a0c(c);
    g_st32_u(c, 0x22280u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c1030ull; f_18c7c48(c);
L_18c1030:;
    g_st64_u(c, 0x2e7fu);
L_18c1034:;
    g_st32_u(c, 0x9a7fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c104c(Cpu *c) {
    FN_ENTER(0x18c104cull);
L_18c104c:;
    g_ld32_u(c, 0x9800u);
    return;
}
void f_18c1054(Cpu *c) {
    FN_ENTER(0x18c1054ull);
L_18c1054:;
    return;
}
void f_18c1058(Cpu *c) {
    FN_ENTER(0x18c1058ull);
L_18c1058:;
    return;
}
void f_18c105c(Cpu *c) {
    FN_ENTER(0x18c105cull);
L_18c105c:;
    g_ld64_r(c, 8, 0x25fcd48u);
    c->x[9] = 0x1cf1f87ull;
    g_st64_u(c, 0x2009u);
    g_stp64_d(c, 0xd03e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18c107c(Cpu *c) {
    FN_ENTER(0x18c107cull);
L_18c107c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c1090ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd5f8u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x60260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18c10acull; f_199171c(c);
    g_addi64(c, 0x80260u);
    c->x[30] = 0x18c10b4ull; f_18ea180(c);
    g_st64_u(c, 0x7e7fu);
    g_st8_u(c, 0x4027fu);
    g_st32_u(c, 0x10a7fu);
    g_stp64_d(c, 0x454fffu);
    g_stp64_d(c, 0x494fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c10d4(Cpu *c) {
    FN_ENTER(0x18c10d4ull);
L_18c10d4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd5f8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x80260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x604e88u);
    c->x[30] = 0x18c1100ull; f_18ea24c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c1108ull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1992de8(c));
}
void f_18c1118(Cpu *c) {
    FN_ENTER(0x18c1118ull);
L_18c1118:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd5f8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x80260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x604e88u);
    c->x[30] = 0x18c1144ull; f_18ea24c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c114cull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c1154ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_18c1164(Cpu *c) {
    FN_ENTER(0x18c1164ull);
L_18c1164:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if (c->x[22] == 0) { goto L_18c11b0; }
    if (c->x[21] == 0) { goto L_18c11b0; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c11a0ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c11bc; }
    c->x[8] = (uint32_t)(0xc406u);
    goto L_18c1260;
L_18c11b0:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    goto L_18c1260;
L_18c11bc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3109u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x18c11d4u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c1260; }
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2e96u);
    c->x[30] = 0x18c11e8ull; f_1991748(c);
    g_st8_u(c, 0x4069fu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18c11fcu);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0xfe80u);
    g_st8_u(c, 0x41e9fu);
    g_st32_u(c, 0x10a9fu);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18c121cu);
    g_ld64_r(c, 9, 0x25fb1b0u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x2529u);
    g_st64_u(c, 0x9689u);
    g_ld64_r(c, 9, 0x25fc9e8u);
    c->x[10] = (uint32_t)(0u | 0xffu);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x7dd2au);
    g_st8_u(c, 0x86d2au);
    g_st8_u(c, 0x8712au);
    g_st8_u(c, 0x8752au);
    g_st8_u(c, 0x8792au);
    g_st8_u(c, 0x87d2au);
    c->x[10] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x23d2au);
L_18c1260:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c1278(Cpu *c) {
    FN_ENTER(0x18c1278ull);
L_18c1278:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c129cull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c12cc; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18c12b8ull; f_1991798(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18c1370;
L_18c12cc:;
    g_ld64_u(c, 0x294u);
    g_st16_u(c, 0x2067fu);
    g_st16_u(c, 0x20a7fu);
    g_st8_u(c, 0x41a7fu);
    g_ld8_u(c, 0x51288u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe9u);
    c->x[10] = (uint64_t)(c->x[20] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_ld32_u(c, 0x1614au);
    g_addsub_is(c, 0x95fu);
    g_ld64_u(c, 0xa80u);
    g_csel(c, 0x82508u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0xa501u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1109u);
    g_addi64(c, 0x103e8u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x18c1318u);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c1344; }
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x3d29u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe8u);
    rt_blr(c, 9, 0x18c1338u);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
    goto L_18c1370;
L_18c1344:;
    g_ld64_r(c, 11, 0x25fd600u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4fa8au);
    c->x[10] = (uint64_t)(0x1cf4000ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x65714au);
    g_stp64_d(c, 0xd4febu);
    g_st64_u(c, 0x226au);
L_18c1370:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    g_ldp64_d(c, 0x97e74u);
    c->x[9] = (uint64_t)(c->x[9] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c1390(Cpu *c) {
    FN_ENTER(0x18c1390ull);
L_18c1390:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x18c13b0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c13e0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    c->x[9] = (uint32_t)(0x6c05u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x1be9u);
    rt_blr(c, 8, 0x18c13d0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18c1494;
L_18c13e0:;
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x80261u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x18c13f8ull; f_18c75dc(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c1458; }
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c1410ull; f_18d4f94(c);
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_st8_u(c, 0x8b100u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18c1430u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_ld32_u(c, 0x13e9u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe9u);
    rt_blr(c, 8, 0x18c144cu);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
    goto L_18c1494;
L_18c1458:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xfa68u);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18c146cull; f_18c7c3c(c);
    g_st64_u(c, 0x1e7fu);
    g_ld64_r(c, 10, 0x25fd608u);
    c->x[11] = (uint64_t)(0x1cf4000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x67016bu);
    c->x[0] = (uint32_t)(0x5u);
    g_st64_u(c, 0x1a6au);
    g_st64_u(c, 0x226bu);
L_18c1494:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    g_ldp64_d(c, 0x97e74u);
    c->x[9] = (uint64_t)(c->x[9] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c14b4(Cpu *c) {
    FN_ENTER(0x18c14b4ull);
L_18c14b4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c14d8ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c1508; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x187a1u);
    g_ldst_s(c, 0x1e80ba8u);
    c->x[30] = 0x18c14f4ull; f_1991798(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18c163c;
L_18c1508:;
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c1518ull; f_18c7668(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c1554; }
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x18c1528ull; f_18c7690(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c15cc; }
    c->x[9] = (uint32_t)(0x6c05u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18c161c; }
    g_ld16_u(c, 0x20a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c1608; }
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0x23e8u);
    goto L_18c160c;
L_18c1554:;
    g_ld16_u(c, 0x20a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] != 0) { goto L_18c15b0; }
    g_addsub_is(c, 0x20091fu);
    if (COND_CS(c)) { goto L_18c15b0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c1578u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18c15b4; }
    c->x[30] = 0x18c1588ull; f_18c70c0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18c1670; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c159cull; f_18c7bdc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18c1670; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x41668u);
L_18c15b0:;
    g_ld64_u(c, 0x280u);
L_18c15b4:;
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x18c15bcull; f_18c76c8(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint32_t)(0x5u);
    goto L_18c163c;
L_18c15cc:;
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x18c15d8ull; f_18c78dc(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c165c; }
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0x10a68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xbe9u);
    rt_blr(c, 8, 0x18c1604u);
    goto L_18c1634;
L_18c1608:;
    c->x[8] = (uint32_t)(0x6c05u);
L_18c160c:;
    g_addsub_is(c, 0x20093fu);
    if (COND_CC(c)) { goto L_18c161c; }
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0x23e8u);
L_18c161c:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x3d29u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x1be8u);
    rt_blr(c, 9, 0x18c1634u);
L_18c1634:;
    c->x[9] = (uint64_t)(c->x[0] & 0xffffff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
L_18c163c:;
    g_ldp64_d(c, 0x117fddu);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
    g_ldp64_d(c, 0xd7e74u);
    c->x[9] = (uint64_t)(c->x[9] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_addi64(c, 0x503ffu);
    return;
L_18c165c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c166cu);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18c1670:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_18c163c;
}
void f_18c167c(Cpu *c) {
    FN_ENTER(0x18c167cull);
L_18c167c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0xc008u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18c16e4; }
    g_ld32_u(c, 0xbc09u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18c16e4; }
    c->x[30] = 0x18c16b8ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c1750; }
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x18c16c8ull; f_18c70c8(c);
    g_ld64_r(c, 9, 0x25fd610u);
    g_ld32_u(c, 0x13e8u);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf46adull;
    goto L_18c1704;
L_18c16e4:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18c16ecull; f_18c7800(c);
    g_ld64_r(c, 9, 0x25fd618u);
    g_ld32_u(c, 0xbe8u);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf46dcull;
L_18c1704:;
    g_st64_u(c, 0x2269u);
    c->x[9] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c1730; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c1720u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
    c->x[10] = (uint64_t)(c->x[0] & 0xff00ull);
    c->x[9] = (uint64_t)(c->x[0] & 0xffull);
    goto L_18c1738;
L_18c1730:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
L_18c1738:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(c->x[8] | c->x[10]);
    g_addi64(c, 0x403ffu);
    return;
L_18c1750:;
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x18c175cull; f_18c6ec4(c);
    g_ld64_r(c, 9, 0x25fd620u);
    g_ld32_u(c, 0x1be8u);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf468dull;
    __asm__ volatile("" ::: "memory"); goto L_18c1704;
}
void f_18c1778(Cpu *c) {
    FN_ENTER(0x18c1778ull);
L_18c1778:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c179cull; f_18c6f40(c);
    c->x[8] = (uint32_t)(0x5u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c17d0; }
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18c17b0ull; f_18c6f68(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c17c0u);
    c->x[9] = (uint64_t)(c->x[0] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffull);
    c->x[10] = (uint64_t)(c->x[0] & 0xffff0000ull);
    goto L_18c17d8;
L_18c17d0:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
L_18c17d8:;
    g_ldp64_d(c, 0x97fddu);
    c->x[9] = (uint64_t)(c->x[10] | c->x[9]);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint64_t)(c->x[9] | c->x[8]);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18c17f0(Cpu *c) {
    FN_ENTER(0x18c17f0ull);
L_18c17f0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c1814ull; f_18c7144(c);
    c->x[8] = (uint32_t)(0x5u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c1848; }
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18c1828ull; f_18c716c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c1838u);
    c->x[9] = (uint64_t)(c->x[0] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffull);
    c->x[10] = (uint64_t)(c->x[0] & 0xffff0000ull);
    goto L_18c1850;
L_18c1848:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
L_18c1850:;
    g_ldp64_d(c, 0x97fddu);
    c->x[9] = (uint64_t)(c->x[10] | c->x[9]);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint64_t)(c->x[9] | c->x[8]);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18c1868(Cpu *c) {
    FN_ENTER(0x18c1868ull);
L_18c1868:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c188cull; f_18c787c(c);
    c->x[8] = (uint32_t)(0x5u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c18c0; }
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18c18a0ull; f_18c78a4(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c18b0u);
    c->x[9] = (uint64_t)(c->x[0] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffull);
    c->x[10] = (uint64_t)(c->x[0] & 0xffff0000ull);
    goto L_18c18c8;
L_18c18c0:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
L_18c18c8:;
    g_ldp64_d(c, 0x97fddu);
    c->x[9] = (uint64_t)(c->x[10] | c->x[9]);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint64_t)(c->x[9] | c->x[8]);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18c18e0(Cpu *c) {
    FN_ENTER(0x18c18e0ull);
L_18c18e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18c190cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c191cu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c192c(Cpu *c) {
    FN_ENTER(0x18c192cull);
L_18c192c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x18c1950u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c1980; }
    g_ld32_u(c, 0x10a68u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18c1994; }
    c->x[9] = (uint32_t)(0xc406u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18c1994; }
    c->x[9] = (uint32_t)(0x6c05u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18c19c0; }
L_18c1980:;
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x18c1988ull; f_19917d4(c);
    c->x[8] = (uint32_t)(0x6c05u);
    g_st32_u(c, 0x10a68u);
    goto L_18c19d0;
L_18c1994:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c19a4ull; f_18d63b8(c);
    g_ld64_u(c, 0x2e60u);
    c->x[20] = (uint32_t)(0xc406u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1bf4u);
    c->x[30] = 0x18c19b8ull; f_1991798(c);
    g_st32_u(c, 0x10a74u);
    goto L_18c19d0;
L_18c19c0:;
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18c19d0ull; f_1991798(c);
L_18c19d0:;
    g_st64_u(c, 0x2e7fu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x9669u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18c19f0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18c1a08; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0x14d28u);
L_18c1a08:;
    g_ld64_r(c, 21, 0x25fb1b8u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18c1a18ull; f_18d4f3c(c);
    g_ld64_r(c, 20, 0x25fc9e8u);
    g_st8_u(c, 0x8aa80u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18c1a2cull; f_18d4f94(c);
    g_st8_u(c, 0x8b280u);
    g_ld32_u(c, 0x10a68u);
    g_st32_u(c, 0xa688u);
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c1a4cull; f_18c7c3c(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c1a58ull; f_18c7be4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c1a60ull; f_1881fbc(c);
    g_ld64_r(c, 0, 0x25fc9f0u);
    c->x[30] = 0x18c1a6cull; f_18832c0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c1a7cu);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c1a94(Cpu *c) {
    FN_ENTER(0x18c1a94ull);
L_18c1a94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x9409u);
    c->x[19] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18c1abcull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[19], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18c1ad4; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0x14d28u);
L_18c1ad4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c1ae0(Cpu *c) {
    FN_ENTER(0x18c1ae0ull);
L_18c1ae0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x18c1b04u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c1b14; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0x6c05u);
    goto L_18c1b5c;
L_18c1b14:;
    g_ld16_u(c, 0x20a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] != 0) { goto L_18c1b54; }
    g_addsub_is(c, 0x20091fu);
    if (COND_CS(c)) { goto L_18c1b54; }
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18c1b38ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c1b8c; }
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18c1b44ull; f_18c7bdc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c1b54; }
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18c1b50ull; f_18c8304(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c1b8c; }
L_18c1b54:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0x6439u);
L_18c1b5c:;
    g_ld64_r(c, 9, 0x25fd628u);
    g_st32_u(c, 0x10a68u);
    c->x[8] = 0x1cf46faull;
    g_st64_u(c, 0x2268u);
    g_stp64_d(c, 0xd4fe9u);
L_18c1b78:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_18c1b8c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x40268u);
    g_ld64_r(c, 22, 0x25fb1b8u);
    g_ld64_u(c, 0x2d4u);
    g_ld8_u(c, 0x51288u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe9u);
    c->x[10] = (uint64_t)(c->x[20] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_ld32_u(c, 0x1614au);
    if ((uint32_t)c->x[10] == 0) { goto L_18c1bd8; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xde88u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5500u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[9] << 1));
    goto L_18c1bf4;
L_18c1bd8:;
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xde89u);
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x5520u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 1));
L_18c1bf4:;
    g_ld16_u(c, 0x28101u);
    c->x[30] = 0x18c1bfcull; f_18eb9a8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xe288u);
    c->x[30] = 0x18c1c0cull; f_18d5810(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c1ca8; }
    g_ld64_u(c, 0x6280u);
    g_st8_u(c, 0x4fa9fu);
    c->x[30] = 0x18c1c1cull; f_18d9464(c);
    g_ld64_u(c, 0x6280u);
    c->x[30] = 0x18c1c24ull; f_18d92c0(c);
    g_ld64_u(c, 0x2e60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18c1c34ull; f_199175c(c);
    g_st64_u(c, 0x2e7fu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x9669u);
    c->x[19] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18c1c54ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[19], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18c1c6c; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0x14d28u);
L_18c1c6c:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld64_u(c, 0x2a0u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x8b109u);
    c->x[9] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xa51fu);
    g_st32_u(c, 0x22109u);
    c->x[30] = 0x18c1c94ull; f_18c7c3c(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c1ca0ull; f_18c7be4(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_18c1b78;
L_18c1ca8:;
    c->x[8] = (uint32_t)(0x6439u);
    g_st32_u(c, 0x10a68u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18c1cb8ull; f_18d4f94(c);
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld64_r(c, 9, 0x25fd628u);
    g_st8_u(c, 0x8b100u);
    c->x[8] = (uint64_t)(0x1cf4000ull);
    g_stp64_d(c, 0xd4fe9u);
    g_addi64(c, 0x6fa108u);
    g_st64_u(c, 0x2268u);
    c->x[0] = (uint32_t)(0x5u);
    __asm__ volatile("" ::: "memory"); goto L_18c1b78;
}
void f_18c1ce4(Cpu *c) {
    FN_ENTER(0x18c1ce4ull);
L_18c1ce4:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0xdd01u);
    return;
}
void f_18c1cf8(Cpu *c) {
    FN_ENTER(0x18c1cf8ull);
L_18c1cf8:;
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0xe101u);
    return;
}
void f_18c1d0c(Cpu *c) {
    FN_ENTER(0x18c1d0cull);
L_18c1d0c:;
    g_ld64_r(c, 8, 0x25fd308u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf3ccaull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_18c1d28(Cpu *c) {
    FN_ENTER(0x18c1d28ull);
L_18c1d28:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x60013u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c1d40ull; f_19917d4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_199172c(c));
}
void f_18c1d50(Cpu *c) {
    FN_ENTER(0x18c1d50ull);
L_18c1d50:;
    g_ld64_u(c, 0x2c08u);
    if (c->x[8] == 0) { goto L_18c1d68; }
    g_ld8_u(c, 0x6108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c1d68; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_18c1d68:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18c1d70(Cpu *c) {
    FN_ENTER(0x18c1d70ull);
L_18c1d70:;
    return;
}
void f_18c1d74(Cpu *c) {
    FN_ENTER(0x18c1d74ull);
L_18c1d74:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x18c1d94u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18c1db0; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c1dac; }
    c->x[30] = 0x18c1dacull; f_19917d4(c);
L_18c1dac:;
    g_st64_u(c, 0x2e7fu);
L_18c1db0:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x60da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c1dc8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c1dc8ull; f_19917d4(c);
L_18c1dc8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c1dd0ull; f_199172c(c);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e7fu);
    g_st16_u(c, 0x2027fu);
    g_st16_u(c, 0x20a7fu);
    g_st16_u(c, 0x2067fu);
    g_st8_u(c, 0x41a7fu);
    g_st32_u(c, 0x10a7fu);
    c->x[30] = 0x18c1df0ull; f_18ea180(c);
    g_addi64(c, 0x80260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18c1dfcull; f_18ea218(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18c1e04ull; f_18ea24c(c);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_18c1e14(Cpu *c) {
    FN_ENTER(0x18c1e14ull);
L_18c1e14:;
    return;
}
void f_18c1e18(Cpu *c) {
    FN_ENTER(0x18c1e18ull);
L_18c1e18:;
    return;
}
void f_18c1e1c(Cpu *c) {
    FN_ENTER(0x18c1e1cull);
L_18c1e1c:;
    return;
}
void f_18c1e20(Cpu *c) {
    FN_ENTER(0x18c1e20ull);
L_18c1e20:;
    g_ld64_r(c, 8, 0x25fd630u);
    g_st32_u(c, 0x101fu);
    g_st16_u(c, 0x281fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_18c1e3c(Cpu *c) {
    FN_ENTER(0x18c1e3cull);
L_18c1e3c:;
    return;
}
void f_18c1e40(Cpu *c) {
    FN_ENTER(0x18c1e40ull);
L_18c1e40:;
    TAIL_CALL(f_18819e4(c));
}
void f_18c1e44(Cpu *c) {
    FN_ENTER(0x18c1e44ull);
L_18c1e44:;
    g_st64_u(c, 0x401u);
    return;
}
void f_18c1e4c(Cpu *c) {
    FN_ENTER(0x18c1e4cull);
L_18c1e4c:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_18c1e54(Cpu *c) {
    FN_ENTER(0x18c1e54ull);
L_18c1e54:;
    g_st32_u(c, 0x1001u);
    return;
}
void f_18c1e5c(Cpu *c) {
    FN_ENTER(0x18c1e5cull);
L_18c1e5c:;
    g_mov64(c, 0x8u);
    g_ld32_u(c, 0x1100u);
    if ((uint32_t)c->x[0] != 0) { goto L_18c1e7c; }
    g_ld64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_18c1e7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd01u);
    TAIL_CALL(rt_br(c, 1));
L_18c1e7c:;
    return;
}
void f_18c1e80(Cpu *c) {
    FN_ENTER(0x18c1e80ull);
L_18c1e80:;
    g_st16_u(c, 0x2801u);
    return;
}
void f_18c1e88(Cpu *c) {
    FN_ENTER(0x18c1e88ull);
L_18c1e88:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_18c1ea0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1901u);
    TAIL_CALL(rt_br(c, 1));
L_18c1ea0:;
    g_ld16_u(c, 0x2900u);
    return;
}
void f_18c1ea8(Cpu *c) {
    FN_ENTER(0x18c1ea8ull);
L_18c1ea8:;
    g_st32_u(c, 0x101fu);
    g_st16_u(c, 0x281fu);
    g_st64_u(c, 0x41fu);
    return;
}
void f_18c1eb8(Cpu *c) {
    FN_ENTER(0x18c1eb8ull);
L_18c1eb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c1eccull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd638u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x60260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18c1ee8ull; f_199171c(c);
    g_addi64(c, 0x98260u);
    g_st64_u(c, 0x427fu);
    g_stp64_d(c, 0x294fffu);
    c->x[30] = 0x18c1ef8ull; f_18873c8(c);
    g_addi64(c, 0xb8260u);
    g_stp64_d(c, 0x314fffu);
    c->x[30] = 0x18c1f04ull; f_18873c8(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x6e7fu);
    g_st32_u(c, 0xe27fu);
    g_st32_u(c, 0xd67fu);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x767fu);
    g_st32_u(c, 0xf27fu);
    g_st16_u(c, 0x1ea7fu);
    g_st8_u(c, 0x3da7fu);
    g_st8_u(c, 0x3e27fu);
    g_st16_u(c, 0x1f67fu);
    g_st32_u(c, 0xfe7fu);
    g_st64_u(c, 0x8e7fu);
    g_stp64_d(c, 0x434fffu);
    g_ld64_u(c, 0x1d01u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18c1f4c(Cpu *c) {
    FN_ENTER(0x18c1f4cull);
L_18c1f4c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x31d08u);
    g_ld64_u(c, 0x7674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18c1fec; }
    g_ld64_u(c, 0x6e68u);
    if (c->x[8] == 0) { goto L_18c1fd4; }
    g_ld64_u(c, 0x5668u);
    g_addi64(c, 0x98274u);
    g_addi64(c, 0xa0277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18c1fc8; }
    g_addi64(c, 0xb8275u);
    g_addi64(c, 0xc0276u);
L_18c1fa0:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x180d669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18c1fbcull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c1fa0; }
L_18c1fc8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c1fd0ull; f_18873c8(c);
    g_ld64_u(c, 0x7674u);
L_18c1fd4:;
    if (c->x[20] == 0) { goto L_18c1fe8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c1fe0ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c1fe8ull; f_18f69d4(c);
L_18c1fe8:;
    g_st64_u(c, 0x767fu);
L_18c1fec:;
    g_addi64(c, 0x60260u);
    c->x[30] = 0x18c1ff4ull; f_199173c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_1992de8(c));
}
void f_18c200c(Cpu *c) {
    FN_ENTER(0x18c200cull);
L_18c200c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c2020ull; f_18c1f4c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18c2030(Cpu *c) {
    FN_ENTER(0x18c2030ull);
L_18c2030:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9116u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u + (uint32_t)c->x[22] * (uint32_t)c->x[8]);
    c->x[30] = 0x18c2064ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c2070ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18c2094; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[20], 3) & 0x1fffffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_18c20d4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[20], 3) & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18c209c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18c20bc;
L_18c2094:;
    g_st64_u(c, 0x767fu);
    goto L_18c2128;
L_18c209c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1000bu);
L_18c20a8:;
    g_stp64_d(c, 0xfd2fffu);
    g_addi64(c, 0x4129u);
    g_stp64_d(c, 0x8afffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c20a8; }
L_18c20bc:;
    if ((uint32_t)c->x[8] == 0) { goto L_18c20d4; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 3));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18c20c8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x84d3fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c20c8; }
L_18c20d4:;
    g_st64_u(c, 0x7660u);
    if ((uint32_t)c->x[22] == 0) { goto L_18c2128; }
    if (c->x[0] == 0) { goto L_18c2128; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xb8274u);
    g_addi64(c, 0xc0275u);
    g_st64_u(c, 0x6e60u);
    g_st32_u(c, 0xe276u);
    goto L_18c2100;
L_18c20f8:;
    g_ld64_u(c, 0x6e60u);
    g_addi64(c, 0x182f7u);
L_18c2100:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[23]);
    if (c->x[8] == 0) { goto L_18c210c; }
    g_stp64_d(c, 0x123ffu);
L_18c210c:;
    g_lds_u(c, 0x180d669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c2120ull; f_18873d8(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c20f8; }
L_18c2128:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18c213c(Cpu *c) {
    FN_ENTER(0x18c213cull);
L_18c213c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7674u);
    if (c->x[20] == 0) { goto L_18c21cc; }
    g_ld64_u(c, 0x6e68u);
    if (c->x[8] == 0) { goto L_18c21b4; }
    g_ld64_u(c, 0x5668u);
    g_addi64(c, 0x98274u);
    g_addi64(c, 0xa0277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18c21a8; }
    g_addi64(c, 0xb8275u);
    g_addi64(c, 0xc0276u);
L_18c2180:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x180d669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18c219cull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c2180; }
L_18c21a8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c21b0ull; f_18873c8(c);
    g_ld64_u(c, 0x7674u);
L_18c21b4:;
    if (c->x[20] == 0) { goto L_18c21c8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c21c0ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c21c8ull; f_18f69d4(c);
L_18c21c8:;
    g_st64_u(c, 0x767fu);
L_18c21cc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18c21e0(Cpu *c) {
    FN_ENTER(0x18c21e0ull);
L_18c21e0:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    c->x[26] = (uint64_t)(0x25fb000ull);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0xdf5au);
    g_ld64_u(c, 0x116d6u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x354u);
    g_ld64_u(c, 0x5519u);
    g_ld32_u(c, 0x8268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x9u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_18c22ac; }
    g_ld8_u(c, 0x3d268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c22ac; }
    g_ld64_u(c, 0xf3cu);
    g_addi64(c, 0x1033bu);
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_EQ(c)) { goto L_18c24cc; }
    g_ld64_u(c, 0x6295u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103f7u);
L_18c2258:;
    g_ld64_u(c, 0xb81u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c2268ull; f_18d9630(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c228c; }
    g_ld8_u(c, 0x51289u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[9] << 2));
    g_ld32_u(c, 0xfe8u);
    g_ld32_u(c, 0x16129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18c228c; }
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    goto L_18c229c;
L_18c228c:;
    g_ld64_u(c, 0xb88u);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_ldst_x(c, 0x51a6e8u);
L_18c229c:;
    g_ld64_u(c, 0x79cu);
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c2258; }
    goto L_18c234c;
L_18c22ac:;
    g_ld64_u(c, 0xf29u);
    g_addi64(c, 0x10328u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18c231c; }
    g_ld64_u(c, 0x566bu);
    g_addi64(c, 0xa026au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_18c2324; }
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ecu);
L_18c22d8:;
    g_ld64_u(c, 0x92du);
    g_mov64(c, 0x16eu);
L_18c22e0:;
    g_ld64_u(c, 0x9cfu);
    g_addsub_rs(c, 0x1bdbfu);
    if (COND_EQ(c)) { goto L_18c2308; }
    g_ld64_u(c, 0x5ceu);
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c22e0; }
    c->x[14] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_ldst_x(c, 0x51b98du);
    goto L_18c230c;
L_18c2308:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
L_18c230c:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c22d8; }
    goto L_18c234c;
L_18c231c:;
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_18c23d4;
L_18c2324:;
    c->x[26] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103eau);
L_18c232c:;
    g_ld64_u(c, 0x92bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_ldst_x(c, 0x51b14bu);
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c232c; }
    c->x[24] = (uint32_t)(0u | 0u);
L_18c234c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c23cc; }
    c->x[27] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x103fcu);
L_18c235c:;
    g_ldst_x(c, 0x5bef95u);
    g_ld64_u(c, 0x6280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c236cull; f_18d9278(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c23bc; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18c2380ull; f_18d5304(c);
    g_ld64_u(c, 0x6280u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c2390ull; f_18d9244(c);
    g_ld64_u(c, 0x6280u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c23a0ull; f_18d8f44(c);
    g_ld64_u(c, 0x6280u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c23b0ull; f_18d8db4(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c23bcull; f_18d5218(c);
L_18c23bc:;
    g_addi64(c, 0x137bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[26]))));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c235c; }
L_18c23cc:;
    g_ld64_r(c, 26, 0x25fb1b8u);
L_18c23d4:;
    g_addi64(c, 0x10337u);
    g_ld64_u(c, 0xf39u);
    g_addsub_rs(c, 0x1df3fu);
    if (COND_EQ(c)) { goto L_18c2408; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x6115u);
L_18c23ec:;
    g_ld64_u(c, 0xb21u);
    g_ld32_u(c, 0x1b22u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c23fcull; f_18d9678(c);
    g_ld64_u(c, 0x739u);
    g_addsub_rs(c, 0x1df3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c23ec; }
L_18c2408:;
    g_ld32_u(c, 0x8268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x6u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    g_addsub_is(c, 0xa91fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0xbu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x1a121u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18c2430ull; f_18d5304(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5500u);
    c->x[1] = (uint64_t)(0ull | 0x2000000000ull);
    c->x[30] = 0x18c2440ull; f_18eb9bc(c);
    g_ld64_u(c, 0x6280u);
    c->x[1] = (uint64_t)(0ull | 0x2000000000ull);
    c->x[30] = 0x18c244cull; f_18d98ec(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xde88u);
    c->x[30] = 0x18c2460ull; f_18d59bc(c);
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld8_u(c, 0x4e909u);
    g_addsub_is(c, 0x1fc93fu);
    if (COND_EQ(c)) { goto L_18c248c; }
    g_addsub_is(c, 0x1fe93fu);
    if (COND_NE(c)) { goto L_18c2484; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_18c2488;
L_18c2484:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
L_18c2488:;
    g_st8_u(c, 0x4e909u);
L_18c248c:;
    g_ld64_u(c, 0x349u);
    g_ldp64_d(c, 0x297f3au);
    g_ld8_u(c, 0x5112au);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    g_ld32_u(c, 0x16129u);
    g_ldp64_d(c, 0x397fddu);
    g_st32_u(c, 0x14109u);
    g_st8_u(c, 0x52118u);
    g_ld32_u(c, 0x8269u);
    g_st8_u(c, 0x8a109u);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_18c24cc:;
    c->x[24] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18c23d4;
}
void f_18c24d4(Cpu *c) {
    FN_ENTER(0x18c24d4ull);
L_18c24d4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x8268u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - 0x6u);
    g_addsub_is(c, 0x8adfu);
    if (COND_HI(c)) { goto L_18c2584; }
    c->x[21] = (uint64_t)(0x25fb000ull);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0xdeb5u);
    g_ld64_u(c, 0x5c108u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xbd01u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x10d08u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c2530ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18c2588; }
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x18c2540ull; f_18ea008(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c2584; }
    g_ld64_r(c, 23, 0x25fb228u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5500u);
    g_ld64_u(c, 0x17e2u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18c2568ull; f_18eb918(c);
    g_ld32_u(c, 0x3e8u);
    g_st32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c25a4; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5500u);
    c->x[1] = (uint64_t)(0ull | 0x2000000000ull);
    c->x[30] = 0x18c2584ull; f_18eb9bc(c);
L_18c2584:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18c2588:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
L_18c25a4:;
    g_ld32_u(c, 0x8268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x9u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_18c273c; }
    g_st64_u(c, 0x7e9fu);
    g_st32_u(c, 0x1d29fu);
L_18c25bc:;
    g_ld8_u(c, 0x51288u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x18c25d4u);
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x2u);
    g_ld64_u(c, 0x5500u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18c25ecull; f_18eb918(c);
    g_ld32_u(c, 0x3e8u);
    g_st32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c2584; }
    g_ld64_u(c, 0xc699u);
    g_addi64(c, 0x180298u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_EQ(c)) { goto L_18c266c; }
    g_ld64_r(c, 26, 0x25fd640u);
L_18c2610:;
    g_ld64_u(c, 0x6280u);
    g_ld64_u(c, 0xb21u);
    c->x[30] = 0x18c261cull; f_18d8ff0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c2660; }
    g_ld64_u(c, 0x6280u);
    g_ld64_u(c, 0xb21u);
    c->x[30] = 0x18c262cull; f_18d9278(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c2660; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5500u);
    g_ld64_u(c, 0xb21u);
    c->x[30] = 0x18c2640ull; f_18eb794(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { __asm__ volatile("" ::: "memory"); goto L_18c2584; }
    g_ld64_u(c, 0x340u);
    g_ld32_u(c, 0xaa1u);
    c->x[30] = 0x18c2654ull; f_18dca88(c);
    g_ld64_u(c, 0x340u);
    g_ld32_u(c, 0xaa1u);
    c->x[30] = 0x18c2660ull; f_18dcad0(c);
L_18c2660:;
    g_ld64_u(c, 0x739u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c2610; }
L_18c266c:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[22], 31) & 0xfffffffeu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + 0xcu);
    c->x[30] = 0x18c2680ull; f_18d59bc(c);
    g_ld32_u(c, 0x8268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x6u);
    g_ld64_u(c, 0x6280u);
    g_addsub_is(c, 0x691fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x1a128u);
    g_st32_u(c, 0xde88u);
    c->x[30] = 0x18c26a4ull; f_18d9464(c);
    g_ld64_u(c, 0x6280u);
    c->x[30] = 0x18c26acull; f_18d92c0(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5500u);
    c->x[1] = (uint64_t)(0ull | 0x2000000000ull);
    c->x[30] = 0x18c26bcull; f_18eb9bc(c);
    g_ld64_u(c, 0x6280u);
    c->x[1] = (uint64_t)(0ull | 0x2000000000ull);
    c->x[30] = 0x18c26c8ull; f_18d98ec(c);
    g_ld64_u(c, 0x7e2u);
    g_ld64_u(c, 0x7a88u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_EQ(c)) { goto L_18c26e8; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7a82u);
    c->x[30] = 0x18c26e8ull; f_18d5304(c);
L_18c26e8:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18c26f8ull; f_18d5304(c);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x8a69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18c2714ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st32_u(c, 0x14528u);
    g_ld8_u(c, 0x48268u);
    g_st8_u(c, 0x52528u);
    g_st32_u(c, 0x827fu);
    __asm__ volatile("" ::: "memory"); goto L_18c2588;
L_18c273c:;
    g_ld64_u(c, 0x7e1u);
    g_st64_u(c, 0x7e81u);
    g_ld64_u(c, 0x2a8u);
    g_st32_u(c, 0x3ffu);
    g_ld64_u(c, 0x6100u);
    g_addi64(c, 0x3e2u);
    c->x[30] = 0x18c2758ull; f_18d9630(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18c2584; }
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18c2584; }
    g_st32_u(c, 0x1d288u);
    g_ld64_u(c, 0x7688u);
    g_ld64_u(c, 0x7e89u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c25bc; }
    g_ld8_u(c, 0x51288u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x18c2790u);
    g_ld64_u(c, 0x7688u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c2584; }
    g_ld8_u(c, 0x51288u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(uint32_t)c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x18c27bcu);
    g_ld64_u(c, 0x7688u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c2584; }
    __asm__ volatile("" ::: "memory"); goto L_18c25bc;
}
void f_18c27cc(Cpu *c) {
    FN_ENTER(0x18c27ccull);
L_18c27cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xe109u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x693fu);
    if (COND_EQ(c)) { goto L_18c27fc; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xe109u);
L_18c27fc:;
    g_ld64_u(c, 0x6100u);
    c->x[30] = 0x18c2804ull; f_18d9464(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0x15u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18c2814ull; f_18d5304(c);
    g_st32_u(c, 0x827fu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x8a69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18c2834ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x14528u);
    g_ld8_u(c, 0x48268u);
    g_st8_u(c, 0x52528u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18c285c(Cpu *c) {
    FN_ENTER(0x18c285cull);
L_18c285c:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5513u);
    g_ld64_u(c, 0xe78u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x10277u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_EQ(c)) { goto L_18c294c; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x6114u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xa02b9u);
    g_addi64(c, 0x103fau);
L_18c28b8:;
    g_ld64_u(c, 0x56a8u);
    g_ld64_u(c, 0xb01u);
    goto L_18c28c8;
L_18c28c4:;
    g_ld64_u(c, 0x508u);
L_18c28c8:;
    g_addsub_rs(c, 0x1e51fu);
    if (COND_EQ(c)) { goto L_18c28e0; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1a43fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c28c4; }
    goto L_18c28fc;
L_18c28e0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c28e8ull; f_18d9278(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c28fc; }
    g_ld64_u(c, 0xb08u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_ldst_x(c, 0x51a748u);
L_18c28fc:;
    g_ld64_u(c, 0x718u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c28b8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c294c; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x103f8u);
L_18c2918:;
    g_ldst_x(c, 0x5bdf15u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c292cull; f_18eb704(c);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c293cull; f_18d8cb4(c);
    g_addi64(c, 0x12f7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[22]))));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c2918; }
L_18c294c:;
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_18c2968(Cpu *c) {
    FN_ENTER(0x18c2968ull);
L_18c2968:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c2980ull; f_18d4f24(c);
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_st8_u(c, 0x8a500u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18c2994(Cpu *c) {
    FN_ENTER(0x18c2994ull);
L_18c2994:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[26] = (uint32_t)(0x10000u);
    g_mov64(c, 0xb5u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x79u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xc08u);
    if ((uint32_t)c->x[22] == 0) { goto L_18c2a1c; }
    g_addsub_is(c, 0x16adfu);
    if (COND_GE(c)) { goto L_18c2a1c; }
    if (c->x[25] == 0) { goto L_18c2a1c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c2a1c; }
    g_ld32_u(c, 0xe289u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_18c2a1c; }
    if (c->x[21] == 0) { goto L_18c2a1c; }
    g_ld64_r(c, 27, 0x25fb1b8u);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x7509u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { goto L_18c2a40; }
    g_st32_u(c, 0x27au);
    goto L_18c2a24;
L_18c2a1c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
L_18c2a20:;
    g_st32_u(c, 0x268u);
L_18c2a24:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_18c2a40:;
    g_ld32_u(c, 0xdd09u);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] - 0x9u);
    g_addsub_is(c, 0x295fu);
    if (COND_HI(c)) { goto L_18c2a74; }
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_18c2a94; }
    g_ld8_u(c, 0x51109u);
    c->x[9] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld32_u(c, 0x16129u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c2a94; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3ee89u);
    goto L_18c2ab8;
L_18c2a74:;
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_18c2a94; }
    g_ld8_u(c, 0x51109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe9u);
    c->x[10] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_ld32_u(c, 0x1614au);
    if ((uint32_t)c->x[10] == 0) { goto L_18c2a9c; }
L_18c2a94:;
    g_st32_u(c, 0x27au);
    __asm__ volatile("" ::: "memory"); goto L_18c2a24;
L_18c2a9c:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18c2ab0u);
    g_st8_u(c, 0x3ee9fu);
    g_ld64_u(c, 0x368u);
L_18c2ab8:;
    g_ld32_u(c, 0x10908u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c2acc; }
    g_st32_u(c, 0x27au);
    __asm__ volatile("" ::: "memory"); goto L_18c2a24;
L_18c2acc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x323u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2a5u);
    rt_blr(c, 9, 0x18c2af4u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c2a20; }
    g_addsub_is(c, 0x10affu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[22], 0x9u); else c->nzcv = 0x0ull;
    g_csel(c, 0x857e8u);
    g_st8_u(c, 0x3d29fu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x4a88u);
    g_st8_u(c, 0x3da9fu);
    g_st32_u(c, 0x8296u);
    g_st8_u(c, 0x3e69fu);
    c->x[8] = (uint64_t)(0x25fb000ull);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3ea9fu);
    g_st32_u(c, 0xfe9fu);
    g_ld64_u(c, 0xd908u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_st64_u(c, 0x8a88u);
    g_ld64_u(c, 0x288u);
    g_st8_u(c, 0x4829fu);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18c2b50u);
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18c2a20;
}
void f_18c2b58(Cpu *c) {
    FN_ENTER(0x18c2b58ull);
L_18c2b58:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x18c2b7cu);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18c2b98; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c2b94; }
    c->x[30] = 0x18c2b94ull; f_19917d4(c);
L_18c2b94:;
    g_st64_u(c, 0x2e7fu);
L_18c2b98:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x60da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c2bb0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c2bb0ull; f_19917d4(c);
L_18c2bb0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c2bb8ull; f_199172c(c);
    g_ld32_u(c, 0xb268u);
    g_st64_u(c, 0x427fu);
    g_st32_u(c, 0x8a7fu);
    g_st64_u(c, 0x4a7fu);
    g_st32_u(c, 0xf27fu);
    g_st16_u(c, 0x1ea7fu);
    g_st16_u(c, 0x1ee7fu);
    g_st16_u(c, 0x1f27fu);
    g_st16_u(c, 0x1f67fu);
    g_st32_u(c, 0xfe7fu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c2c40; }
    g_ld64_u(c, 0x5668u);
    g_addi64(c, 0x98274u);
    g_addi64(c, 0xa0277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18c2c28; }
    g_addi64(c, 0xb8275u);
    g_addi64(c, 0xc0276u);
L_18c2c00:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x180d669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18c2c1cull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c2c00; }
L_18c2c28:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18873c8(c));
L_18c2c40:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18c2c54(Cpu *c) {
    FN_ENTER(0x18c2c54ull);
L_18c2c54:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x8289u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb6u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c2cd4; }
    g_addsub_rs(c, 0x1053fu);
    if (COND_NE(c)) { goto L_18c2cd4; }
    g_ld64_u(c, 0x4a89u);
    g_addsub_rs(c, 0x19d3fu);
    if (COND_NE(c)) { goto L_18c2cd4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d09u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0xe3u);
    rt_blr(c, 9, 0x18c2cccu);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c2cf4; }
L_18c2cd4:;
    g_st32_u(c, 0x268u);
L_18c2cd8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
L_18c2cf4:;
    if (c->x[23] == 0) { goto L_18c2d78; }
    c->x[25] = (uint32_t)((uint32_t)c->x[25] & 0xffu);
    g_addsub_is(c, 0x1feb3fu);
    if (COND_EQ(c)) { goto L_18c2d78; }
    if (c->x[22] == 0) { goto L_18c2d78; }
    c->x[24] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    if ((uint32_t)c->x[24] == 0) { goto L_18c2d78; }
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x51109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 3));
    g_ld64_u(c, 0xa51au);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x8108u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x18c2d40u);
    if (c->x[0] != 0) { goto L_18c2d58; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x8508u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x18c2d58u);
L_18c2d58:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x7509u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 9, 0x18c2d78u);
L_18c2d78:;
    g_st32_u(c, 0xf295u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18c2cd8;
}
void f_18c2d84(Cpu *c) {
    FN_ENTER(0x18c2d84ull);
L_18c2d84:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x1283fu);
    if (COND_NE(c)) { goto L_18c2e28; }
    if (c->x[2] == 0) { goto L_18c2e28; }
    c->x[9] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_18c2e28; }
    g_ld32_u(c, 0xe2aau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_18c2e28; }
    if (c->x[20] == 0) { goto L_18c2e28; }
    g_ld64_r(c, 9, 0x25fb1b8u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x7529u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_NE(c)) { goto L_18c2df0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18c2e28;
L_18c2df0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4109u);
    c->x[22] = (uint32_t)(0x9u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x284u);
    rt_blr(c, 9, 0x18c2e10u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c2e28; }
    g_st8_u(c, 0x3d2bfu);
    g_st64_u(c, 0x4ab4u);
    g_st8_u(c, 0x3dabfu);
    g_st32_u(c, 0x82b6u);
L_18c2e28:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c2e40(Cpu *c) {
    FN_ENTER(0x18c2e40ull);
L_18c2e40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x8009u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c2e88; }
    g_addsub_rs(c, 0x1053fu);
    if (COND_NE(c)) { goto L_18c2e88; }
    g_ld64_u(c, 0x4809u);
    g_addsub_rs(c, 0x1893fu);
    if (COND_NE(c)) { goto L_18c2e88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4509u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18c2e84u);
    g_ld32_u(c, 0xbe8u);
L_18c2e88:;
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c2e98(Cpu *c) {
    FN_ENTER(0x18c2e98ull);
L_18c2e98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x8009u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c2ed4; }
    g_addsub_rs(c, 0x1053fu);
    if (COND_NE(c)) { goto L_18c2ed4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4909u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18c2ed0u);
    g_ld32_u(c, 0xbe8u);
L_18c2ed4:;
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c2ee4(Cpu *c) {
    FN_ENTER(0x18c2ee4ull);
L_18c2ee4:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x4909u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_NE(c)) { goto L_18c2f00; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3d900u);
    return;
L_18c2f00:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18c2f08(Cpu *c) {
    FN_ENTER(0x18c2f08ull);
L_18c2f08:;
    return;
}
void f_18c2f0c(Cpu *c) {
    FN_ENTER(0x18c2f0cull);
L_18c2f0c:;
    return;
}
void f_18c2f10(Cpu *c) {
    FN_ENTER(0x18c2f10ull);
L_18c2f10:;
    return;
}
void f_18c2f14(Cpu *c) {
    FN_ENTER(0x18c2f14ull);
L_18c2f14:;
    return;
}
void f_18c2f18(Cpu *c) {
    FN_ENTER(0x18c2f18ull);
L_18c2f18:;
    return;
}
void f_18c2f1c(Cpu *c) {
    FN_ENTER(0x18c2f1cull);
L_18c2f1c:;
    return;
}
void f_18c2f20(Cpu *c) {
    FN_ENTER(0x18c2f20ull);
L_18c2f20:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c2f34ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd648u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x160260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18c2f4cull; f_199171c(c);
    g_st32_u(c, 0x18e7fu);
    g_st32_u(c, 0x15a7fu);
    g_st64_u(c, 0xc27fu);
    g_st8_u(c, 0x6227fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c2f68(Cpu *c) {
    FN_ENTER(0x18c2f68ull);
L_18c2f68:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd648u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x160260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18c2f90ull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_18c2fa0(Cpu *c) {
    FN_ENTER(0x18c2fa0ull);
L_18c2fa0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd648u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x160260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18c2fc8ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c2fd0ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18c2fe0(Cpu *c) {
    FN_ENTER(0x18c2fe0ull);
L_18c2fe0:;
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0xfdu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x5909u);
    g_st32_u(c, 0x6109u);
    g_st32_u(c, 0x6909u);
    g_st32_u(c, 0x7109u);
    g_st32_u(c, 0x7909u);
    g_st32_u(c, 0x8109u);
    g_st32_u(c, 0x8909u);
    g_st32_u(c, 0x9109u);
    g_st32_u(c, 0x9909u);
    g_st32_u(c, 0xa109u);
    g_st32_u(c, 0xa909u);
    g_st32_u(c, 0xb109u);
    g_st32_u(c, 0xb909u);
    g_st32_u(c, 0xc109u);
    g_st32_u(c, 0xc909u);
    g_st32_u(c, 0xd109u);
    g_st32_u(c, 0xd909u);
    g_st32_u(c, 0xe109u);
    g_st32_u(c, 0xe909u);
    g_st32_u(c, 0xf109u);
    g_st32_u(c, 0xf909u);
    g_st32_u(c, 0x10109u);
    g_st32_u(c, 0x10909u);
    g_st32_u(c, 0x11109u);
    g_st32_u(c, 0x11909u);
    g_st32_u(c, 0x12109u);
    g_st32_u(c, 0x12909u);
    g_st32_u(c, 0x13109u);
    g_st32_u(c, 0x13909u);
    g_st32_u(c, 0x14109u);
    g_st32_u(c, 0x14909u);
    g_st32_u(c, 0x15109u);
    g_st32_u(c, 0x1591fu);
    g_st8_u(c, 0x6211fu);
    return;
}
void f_18c3078(Cpu *c) {
    FN_ENTER(0x18c3078ull);
L_18c3078:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x18c309cu);
    g_ld32_u(c, 0x16268u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c30b0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18c31cc;
L_18c30b0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c30b8ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c30c4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18c31cc;
L_18c30c4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c30d8u);
    g_ld64_r(c, 21, 0x25fcb80u);
    g_st32_u(c, 0x15a74u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x18c30f0ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c315c; }
    g_ld32_u(c, 0x15a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    g_addsub_is(c, 0x2893fu);
    if (COND_HI(c)) { goto L_18c3124; }
    g_addsub_is(c, 0xc91fu);
    if (COND_EQ(c)) { goto L_18c312c; }
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_18c3134; }
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18c313c; }
    c->x[8] = (uint32_t)(0x6846u);
    goto L_18c3140;
L_18c3124:;
    c->x[8] = (uint32_t)(0x6838u);
    goto L_18c3140;
L_18c312c:;
    c->x[8] = (uint32_t)(0x6848u);
    goto L_18c3140;
L_18c3134:;
    c->x[8] = (uint32_t)(0x6847u);
    goto L_18c3140;
L_18c313c:;
    c->x[8] = (uint32_t)(0x6849u);
L_18c3140:;
    g_st32_u(c, 0x18e68u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x62268u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1500u);
    c->x[30] = 0x18c3158ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c318c; }
L_18c315c:;
    g_ld64_r(c, 8, 0x25fd650u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4735ull;
    g_st64_u(c, 0x2268u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd00u);
    c->x[30] = 0x18c3180ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c31c8; }
    g_st32_u(c, 0x15a7fu);
    goto L_18c31c8;
L_18c318c:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18c3194ull; f_18c82bc(c);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_18c31b0; }
    g_ld64_r(c, 8, 0x25fd650u);
    c->x[9] = 0x1cf4735ull;
    goto L_18c31c0;
L_18c31b0:;
    g_ld64_r(c, 8, 0x25fd658u);
    c->x[9] = 0x1cf4714ull;
L_18c31c0:;
    g_stp64_d(c, 0xd4fe8u);
    g_st64_u(c, 0x2269u);
L_18c31c8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18c31cc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18c31dc(Cpu *c) {
    FN_ENTER(0x18c31dcull);
L_18c31dc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xc808u);
    c->x[30] = 0x18c320cull; f_18c6ebc(c);
    g_ld8_u(c, 0x62268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c3254; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x18c3220ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c3254; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x900u);
    g_ld32_u(c, 0x18e68u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18c323cull; f_18c0ec0(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18c3254u);
L_18c3254:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c325cull; f_18c3380(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18c3270(Cpu *c) {
    FN_ENTER(0x18c3270ull);
L_18c3270:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x114u);
    g_ld32_u(c, 0xc288u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18c32e8; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c32a8ull; f_18c78dc(c);
    g_ld32_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18c32c0; }
    g_ld8_u(c, 0x62268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c32e8; }
L_18c32c0:;
    g_ld64_u(c, 0xe80u);
    g_addi64(c, 0x160275u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c32d0ull; f_18c36ec(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xe80u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18c3308; }
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c32e4ull; f_1887004(c);
    goto L_18c331c;
L_18c32e8:;
    g_ld64_r(c, 8, 0x25fd658u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4714ull;
    g_st64_u(c, 0x2268u);
    goto L_18c3338;
L_18c3308:;
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c3310ull; f_18c36bc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18c3338; }
L_18c331c:;
    g_ld64_r(c, 8, 0x25fd660u);
    c->x[9] = 0x1cf475cull;
    c->x[0] = (uint32_t)(0x5u);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
L_18c3338:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18c3348(Cpu *c) {
    FN_ENTER(0x18c3348ull);
L_18c3348:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld32_u(c, 0x16109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_18c337c; }
    g_ld64_r(c, 9, 0x25fd658u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd23e9u);
    c->x[9] = 0x1cf4714ull;
    g_st64_u(c, 0x2109u);
L_18c337c:;
    return;
}
void f_18c3380(Cpu *c) {
    FN_ENTER(0x18c3380ull);
L_18c3380:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x16268u);
    g_addsub_is(c, 0x291fu);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x5a68u);
    g_st32_u(c, 0x6268u);
    g_st32_u(c, 0x6a68u);
    g_st32_u(c, 0x7268u);
    g_st32_u(c, 0x7a68u);
    g_st32_u(c, 0x8268u);
    g_st32_u(c, 0x8a68u);
    g_st32_u(c, 0x9268u);
    g_st32_u(c, 0x9a68u);
    g_st32_u(c, 0xa268u);
    g_st32_u(c, 0xaa68u);
    g_st32_u(c, 0xb268u);
    g_st32_u(c, 0xba68u);
    g_st32_u(c, 0xc268u);
    g_st32_u(c, 0xca68u);
    g_st32_u(c, 0xd268u);
    g_st32_u(c, 0xda68u);
    g_st32_u(c, 0xe268u);
    g_st32_u(c, 0xea68u);
    g_st32_u(c, 0xf268u);
    g_st32_u(c, 0xfa68u);
    g_st32_u(c, 0x10268u);
    g_st32_u(c, 0x10a68u);
    g_st32_u(c, 0x11268u);
    g_st32_u(c, 0x11a68u);
    g_st32_u(c, 0x12268u);
    g_st32_u(c, 0x12a68u);
    g_st32_u(c, 0x13268u);
    g_st32_u(c, 0x13a68u);
    g_st32_u(c, 0x14268u);
    g_st32_u(c, 0x14a68u);
    g_st32_u(c, 0x15268u);
    if (COND_EQ(c)) { goto L_18c3428; }
    g_addi64(c, 0x160260u);
    c->x[30] = 0x18c3428ull; f_19917d4(c);
L_18c3428:;
    g_ld64_u(c, 0xc260u);
    if (c->x[0] == 0) { goto L_18c344c; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c3448; }
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18c3448ull; f_199175c(c);
L_18c3448:;
    g_st64_u(c, 0xc27fu);
L_18c344c:;
    g_st8_u(c, 0x6227fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c345c(Cpu *c) {
    FN_ENTER(0x18c345cull);
L_18c345c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    g_addsub_is(c, 0x3eabfu);
    if (COND_LE(c)) { goto L_18c3494; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    goto L_18c3520;
L_18c3494:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x20u);
    c->x[23] = (uint32_t)(0u | 0x20u);
L_18c34a0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[10] = (uint64_t)(c->x[22] + ((uint64_t)(uint32_t)c->x[10] << 3));
    g_ld32_u(c, 0x594au);
    g_addsub_rs(c, 0x1555fu);
    if (COND_EQ(c)) { goto L_18c3514; }
    g_addsub_is(c, 0x3e95fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    if (COND_GT(c)) (void)subs32(c, (uint32_t)c->x[10], (uint32_t)c->x[9]); else c->nzcv = 0x0ull;
    g_csel(c, 0x5d17u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_is(c, 0x4095fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c34a0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    g_addsub_is(c, 0x4091fu);
    if (COND_CS(c)) { goto L_18c351c; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4d00u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c34fcull; f_18cc53c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c351c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(uint32_t)c->x[8] << 3));
    g_stp32_d(c, 0x2d2295u);
    g_st32_u(c, 0x27fu);
    goto L_18c3524;
L_18c3514:;
    c->x[8] = (uint32_t)(0x2c12u);
    goto L_18c3520;
L_18c351c:;
    c->x[8] = (uint32_t)(0x4c0du);
L_18c3520:;
    g_st32_u(c, 0x268u);
L_18c3524:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18c3538(Cpu *c) {
    FN_ENTER(0x18c3538ull);
L_18c3538:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x60268u);
L_18c355c:;
    g_ldst_s(c, 0x1f8190au);
    g_addsub_rs(c, 0x1515fu);
    if (COND_EQ(c)) { goto L_18c3588; }
    g_ld32_u(c, 0x10au);
    g_addsub_rs(c, 0x1515fu);
    if (COND_EQ(c)) { goto L_18c358c; }
    g_addi64(c, 0x2129u);
    g_addi64(c, 0x10108u);
    g_addsub_is(c, 0x40d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18c355c; }
    goto L_18c35f0;
L_18c3588:;
    g_addi64(c, 0x8508u);
L_18c358c:;
    c->x[9] = (uint32_t)(0xfdu);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f5u);
    g_st32_u(c, 0x109u);
    c->x[30] = 0x18c35a0ull; f_1884c04(c);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c35bcull; f_18ec958(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c35d8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c35d8u);
L_18c35d8:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82a0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x18c35f0ull; f_1886db4(c);
L_18c35f0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c3604(Cpu *c) {
    FN_ENTER(0x18c3604ull);
L_18c3604:;
    g_ld64_u(c, 0xc008u);
    if (c->x[8] == 0) { goto L_18c3614; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18c3614:;
    g_st32_u(c, 0x1581fu);
    if (c->x[1] == 0) { goto L_18c363c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_st64_u(c, 0xc001u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x18c3630ull; f_1991748(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_18c363c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18c3644(Cpu *c) {
    FN_ENTER(0x18c3644ull);
L_18c3644:;
    return;
}
void f_18c3648(Cpu *c) {
    FN_ENTER(0x18c3648ull);
L_18c3648:;
    return;
}
void f_18c364c(Cpu *c) {
    FN_ENTER(0x18c364cull);
L_18c364c:;
    return;
}
void f_18c3650(Cpu *c) {
    FN_ENTER(0x18c3650ull);
L_18c3650:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c3664ull; f_1992d9c(c);
    g_st64_u(c, 0x2e7fu);
    g_ld64_r(c, 8, 0x25fd668u);
    c->x[9] = (uint32_t)(0x1388u);
    g_st32_u(c, 0x6269u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x1b4fffu);
    g_st64_u(c, 0x268u);
    g_st8_u(c, 0x1e27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c3694(Cpu *c) {
    FN_ENTER(0x18c3694ull);
L_18c3694:;
    TAIL_CALL(f_1992de8(c));
}
void f_18c3698(Cpu *c) {
    FN_ENTER(0x18c3698ull);
L_18c3698:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c36acull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18c36bc(Cpu *c) {
    FN_ENTER(0x18c36bcull);
L_18c36bc:;
    g_ld64_u(c, 0x3808u);
    if (c->x[8] == 0) { goto L_18c36cc; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18c36cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_st64_u(c, 0x3801u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x18c36e0ull; f_1991748(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18c36ec(Cpu *c) {
    FN_ENTER(0x18c36ecull);
L_18c36ec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c3708ull; f_18870f8(c);
    g_addsub_is(c, 0x881fu);
    if (COND_NE(c)) { goto L_18c3718; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_18c380c;
L_18c3718:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c3720ull; f_18870f8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_18c3730; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_18c380c;
L_18c3730:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c3738ull; f_18870f8(c);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_18c3748; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_18c380c;
L_18c3748:;
    if (c->x[20] == 0) { goto L_18c3758; }
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3674u);
    c->x[30] = 0x18c3758ull; f_1991748(c);
L_18c3758:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1806275u);
    c->x[30] = 0x18c376cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x2689u);
    c->x[20] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2e68u);
    g_ld64_u(c, 0x5c294u);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18c3794ull; f_18c6ebc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18c37acu);
    g_ld64_r(c, 8, 0x25fd670u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4782ull;
    g_st64_u(c, 0x2268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1513u);
    g_ld8_u(c, 0x3d269u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c37e4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c37dcull; f_18d2130(c);
    g_st8_u(c, 0x12275u);
    g_ld64_u(c, 0x288u);
L_18c37e4:;
    g_ld64_u(c, 0x2114u);
    if (c->x[20] == 0) { goto L_18c3808; }
    g_ld8_u(c, 0x21e88u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c380c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c3800ull; f_18cdd7c(c);
    g_st8_u(c, 0x12293u);
    goto L_18c380c;
L_18c3808:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_18c380c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18c3820(Cpu *c) {
    FN_ENTER(0x18c3820ull);
L_18c3820:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x18c3844ull; f_18cb424(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d00u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18c3854ull; f_18ccb70(c);
    g_ld64_r(c, 8, 0x25fd678u);
    c->x[10] = (uint64_t)(0x1cf4000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x7a114au);
    g_st8_u(c, 0x1e269u);
    g_stp64_d(c, 0xd4fe8u);
    g_st64_u(c, 0x226au);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0x5u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18c3884(Cpu *c) {
    FN_ENTER(0x18c3884ull);
L_18c3884:;
    g_ld8_u(c, 0x1e008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c38e0; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2c09u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_18c38c0; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14109u);
    c->x[8] = (uint32_t)(0x5u);
    if (c->x[9] != 0) { goto L_18c38fc; }
L_18c38c0:;
    g_ld64_r(c, 9, 0x25fd680u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd03e9u);
    c->x[9] = (uint64_t)(0x1cf4000ull);
    g_st8_u(c, 0x1e01fu);
    g_addi64(c, 0x7c1129u);
    goto L_18c38f8;
L_18c38e0:;
    g_ld64_r(c, 9, 0x25fd688u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd03e9u);
    c->x[9] = 0x1cf47dcull;
L_18c38f8:;
    g_st64_u(c, 0x2009u);
L_18c38fc:;
    g_mov64(c, 0x100u);
    return;
}
void f_18c3904(Cpu *c) {
    FN_ENTER(0x18c3904ull);
L_18c3904:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 20, 0x25fb218u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x6909u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c3960; }
    g_addi64(c, 0x70115u);
L_18c3934:;
    g_ldst_s(c, 0x85ea1u);
    g_ld64_u(c, 0x2420u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18c3948u);
    g_ld64_u(c, 0x288u);
    g_lds_u(c, 0x1806909u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c3934; }
L_18c3960:;
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c3970ull; f_18c621c(c);
    g_ld64_u(c, 0x280u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xc808u);
    c->x[30] = 0x18c3980ull; f_18c5b6c(c);
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_18c39a4; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c39a0; }
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1bffu);
    c->x[30] = 0x18c39a0ull; f_199175c(c);
L_18c39a0:;
    g_st64_u(c, 0x367fu);
L_18c39a4:;
    g_ld64_u(c, 0x3a60u);
    if (c->x[0] == 0) { goto L_18c39c8; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c39c4; }
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18c39c4ull; f_199175c(c);
L_18c39c4:;
    g_st64_u(c, 0x3a7fu);
L_18c39c8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c39e0(Cpu *c) {
    FN_ENTER(0x18c39e0ull);
L_18c39e0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 21, 0x25fb218u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x14116u);
    g_mov64(c, 0x13u);
    if (c->x[22] == 0) { goto L_18c3ad0; }
    g_ld32_u(c, 0x6909u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c3ab8; }
    g_ld64_r(c, 24, 0x25fcb80u);
    g_addi64(c, 0x70117u);
L_18c3a24:;
    g_ld64_u(c, 0x2e8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_18c3a9c; }
    g_ld64_u(c, 0x300u);
    g_ld32_u(c, 0x1901u);
    c->x[30] = 0x18c3a3cull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c3a50; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x300u);
    g_ld32_u(c, 0x1901u);
    c->x[30] = 0x18c3a50ull; f_18c5dd4(c);
L_18c3a50:;
    g_ld64_u(c, 0x2e9u);
    g_ld64_u(c, 0x2534u);
    if (c->x[20] == 0) { goto L_18c3a78; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x121u);
    c->x[30] = 0x18c3a6cull; f_18deba0(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c3a90; }
    g_ld64_u(c, 0x2e9u);
L_18c3a78:;
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(0ull | 0x100000000ull);
    g_mov64(c, 0x120u);
    rt_blr(c, 8, 0x18c3a8cu);
    goto L_18c3a9c;
L_18c3a90:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c3a9cull; f_1887004(c);
L_18c3a9c:;
    g_ld64_u(c, 0x2a8u);
    g_lds_u(c, 0x1806909u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x82f7u);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c3a24; }
L_18c3ab8:;
    g_ld64_r(c, 8, 0x25fd690u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4802ull;
    goto L_18c3ae4;
L_18c3ad0:;
    g_ld64_r(c, 8, 0x25fd680u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf47c1ull;
L_18c3ae4:;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18c3b04(Cpu *c) {
    FN_ENTER(0x18c3b04ull);
L_18c3b04:;
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_lds_u(c, 0x180690au);
    if ((uint32_t)c->x[10] == 0) { goto L_18c3b6c; }
    g_addi64(c, 0x70109u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
L_18c3b20:;
    g_ld64_u(c, 0x12bu);
    g_ld32_u(c, 0x296cu);
    g_addsub_is(c, 0xa99fu);
    if (COND_NE(c)) { goto L_18c3b3c; }
    g_ld64_u(c, 0x1410cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_18c3b4c; }
L_18c3b3c:;
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x854au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c3b20; }
    goto L_18c3b6c;
L_18c3b4c:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2c09u);
    g_ld64_u(c, 0x250au);
    c->x[8] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_18c3b88; }
L_18c3b6c:;
    g_ld64_r(c, 9, 0x25fd680u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd03e9u);
    c->x[9] = 0x1cf47c1ull;
    g_st64_u(c, 0x2009u);
L_18c3b88:;
    g_mov64(c, 0x100u);
    return;
}
void f_18c3b90(Cpu *c) {
    FN_ENTER(0x18c3b90ull);
L_18c3b90:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3660u);
    g_st8_u(c, 0x1e27fu);
    g_st64_u(c, 0x2e7fu);
    if (c->x[0] == 0) { goto L_18c3bd0; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c3bcc; }
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[30] = 0x18c3bccull; f_199175c(c);
L_18c3bcc:;
    g_st64_u(c, 0x367fu);
L_18c3bd0:;
    g_ld64_u(c, 0x3a60u);
    if (c->x[0] == 0) { goto L_18c3bf4; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c3bf0; }
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18c3bf0ull; f_199175c(c);
L_18c3bf0:;
    g_st64_u(c, 0x3a7fu);
L_18c3bf4:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18c3c04(Cpu *c) {
    FN_ENTER(0x18c3c04ull);
L_18c3c04:;
    return;
}
void f_18c3c08(Cpu *c) {
    FN_ENTER(0x18c3c08ull);
L_18c3c08:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c3c1cull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd698u);
    g_st64_u(c, 0x2e7fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x60260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18c3c38ull; f_199171c(c);
    g_st32_u(c, 0x827fu);
    g_st64_u(c, 0x467fu);
    g_st64_u(c, 0x4e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c3c50(Cpu *c) {
    FN_ENTER(0x18c3c50ull);
L_18c3c50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd698u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18c3c74ull; f_199173c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1992de8(c));
}
void f_18c3c84(Cpu *c) {
    FN_ENTER(0x18c3c84ull);
L_18c3c84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd698u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x604c08u);
    c->x[30] = 0x18c3ca8ull; f_199173c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c3cb0ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18c3cc0(Cpu *c) {
    FN_ENTER(0x18c3cc0ull);
L_18c3cc0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2e88u);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    if (c->x[8] != 0) { goto L_18c3d3c; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0xc008u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18c3d18; }
    g_ld32_u(c, 0xbc09u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18c3d18; }
    c->x[30] = 0x18c3d14ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c3d3c; }
L_18c3d18:;
    g_ld64_r(c, 22, 0x25fb1b8u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18c3d28ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c3d50; }
    c->x[8] = (uint32_t)(0xc406u);
    g_st32_u(c, 0x268u);
    goto L_18c3d40;
L_18c3d3c:;
    g_st32_u(c, 0x276u);
L_18c3d40:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_18c3d50:;
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2e95u);
    c->x[30] = 0x18c3d5cull; f_1991748(c);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x829fu);
    g_st8_u(c, 0x2429fu);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18c3d7cu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2508u);
    g_st64_u(c, 0x4e88u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    if (c->x[8] == 0) { goto L_18c3da8; }
    c->x[9] = (uint32_t)(0x6c05u);
    g_st8_u(c, 0x3e915u);
    g_st32_u(c, 0xfd09u);
L_18c3da8:;
    g_ld64_r(c, 8, 0x25fd6a0u);
    c->x[9] = 0x1cf4823ull;
    g_st64_u(c, 0x2289u);
    g_stp64_d(c, 0xd53e8u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18c3d40;
}
void f_18c3dc8(Cpu *c) {
    FN_ENTER(0x18c3dc8ull);
L_18c3dc8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c3decull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c3e14; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18c3e08ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18c3e90;
L_18c3e14:;
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x3c08u);
    if (c->x[8] == 0) { goto L_18c3e38; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x18c3e28ull; f_1887158(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18c3e90; }
    g_ld64_u(c, 0x280u);
L_18c3e38:;
    c->x[30] = 0x18c3e3cull; f_18d4e80(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c3e74; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c3e48ull; f_18d4de4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c3e74; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xdd08u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18c3e74; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c3e6cu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18c3e90;
L_18c3e74:;
    g_ld64_r(c, 8, 0x25fd338u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf3e66ull;
    g_st64_u(c, 0x2268u);
L_18c3e90:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18c3ea0(Cpu *c) {
    FN_ENTER(0x18c3ea0ull);
L_18c3ea0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c3ec8ull; f_18d4bc8(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e60u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18c3ef4; }
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18c3ee8ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18c4040;
L_18c3ef4:;
    if (c->x[0] == 0) { goto L_18c3f5c; }
    g_ld8_u(c, 0x6008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c3f5c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c3f10u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18c3f2c; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c3f28; }
    c->x[30] = 0x18c3f28ull; f_19917d4(c);
L_18c3f28:;
    g_st64_u(c, 0x2e7fu);
L_18c3f2c:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x60da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c3f44; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c3f44ull; f_19917d4(c);
L_18c3f44:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c3f4cull; f_199172c(c);
    g_st32_u(c, 0x827fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2427fu);
    goto L_18c4040;
L_18c3f5c:;
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18c3f70ull; f_18c7c3c(c);
    g_ld64_u(c, 0x2a0u);
    g_ld32_u(c, 0xc008u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18c3fe4; }
    g_ld32_u(c, 0xbc09u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18c3fe4; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c3f94ull; f_18d4e80(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c3fe0; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c3fa0ull; f_18d4c0c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c3fb4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x24268u);
L_18c3fb4:;
    g_ld64_u(c, 0x2a0u);
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18c3fc4ull; f_18c6fa0(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c4008; }
    g_ld64_r(c, 8, 0x25fd6a8u);
    c->x[9] = 0x1cf485bull;
    goto L_18c4034;
L_18c3fe0:;
    g_ld64_u(c, 0x2a0u);
L_18c3fe4:;
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18c3ff0ull; f_18c7718(c);
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x4f909u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c4000; }
    g_st8_u(c, 0x4f91fu);
L_18c4000:;
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c4024; }
L_18c4008:;
    g_st32_u(c, 0x8268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c401cu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18c4040;
L_18c4024:;
    g_ld64_r(c, 8, 0x25fd6b0u);
    c->x[9] = 0x1cf488bull;
L_18c4034:;
    c->x[0] = (uint32_t)(0x5u);
    g_stp64_d(c, 0xd4fe8u);
    g_st64_u(c, 0x2269u);
L_18c4040:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c4054(Cpu *c) {
    FN_ENTER(0x18c4054ull);
L_18c4054:;
    g_ld64_r(c, 8, 0x25fd338u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf3e66ull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_18c4070(Cpu *c) {
    FN_ENTER(0x18c4070ull);
L_18c4070:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x18c408cu);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18c40a8; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c40a4; }
    c->x[30] = 0x18c40a4ull; f_19917d4(c);
L_18c40a4:;
    g_st64_u(c, 0x2e7fu);
L_18c40a8:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x60da88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c40c0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c40c0ull; f_19917d4(c);
L_18c40c0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c40c8ull; f_199172c(c);
    g_st32_u(c, 0x827fu);
    g_st8_u(c, 0x2427fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18c40dc(Cpu *c) {
    FN_ENTER(0x18c40dcull);
L_18c40dc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c4100ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c4128; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18c411cull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18c41c4;
L_18c4128:;
    g_ld32_u(c, 0x6268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_18c41c4; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18c414c; }
    g_ld32_u(c, 0x6668u);
    g_st32_u(c, 0x8268u);
L_18c414c:;
    g_ld8_u(c, 0x24268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c416c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c4164u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18c41c4;
L_18c416c:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c4188u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x18c4190ull; f_1885738(c);
    g_mov64(c, 0x8u);
    c->x[10] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x26a9u);
    g_ld64_u(c, 0x35d4au);
    g_ld64_u(c, 0x108u);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[11]);
    g_st64_u(c, 0x4668u);
    c->x[8] = (uint64_t)(0x1cf4000ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8aa108u);
    g_st64_u(c, 0x2268u);
    g_stp64_d(c, 0xd4feau);
L_18c41c4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18c41d4(Cpu *c) {
    FN_ENTER(0x18c41d4ull);
L_18c41d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c41f4ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c421c; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18c4210ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18c4254;
L_18c421c:;
    g_ld32_u(c, 0x6268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { goto L_18c4254; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18c4240; }
    g_ld32_u(c, 0x6668u);
    g_st32_u(c, 0x8268u);
L_18c4240:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c4250u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18c4254:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c4260(Cpu *c) {
    FN_ENTER(0x18c4260ull);
L_18c4260:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c4284ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c42ac; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18c42a0ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18c43b4;
L_18c42ac:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4669u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_18c430c; }
    g_ld64_u(c, 0x294u);
    g_ld8_u(c, 0x51288u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe9u);
    c->x[10] = (uint64_t)(c->x[20] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_ld32_u(c, 0x1614au);
    if ((uint32_t)c->x[10] == 0) { goto L_18c4318; }
    c->x[8] = (uint64_t)(c->x[20] + (c->x[9] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18c42f8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c4370; }
    g_ld32_u(c, 0xde88u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_18c4348; }
    goto L_18c4360;
L_18c430c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    goto L_18c43a8;
L_18c4318:;
    c->x[9] = (uint64_t)(c->x[20] + (c->x[8] << 2));
    g_ld32_u(c, 0x16129u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c43a0; }
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18c4338u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c43a0; }
    g_ld32_u(c, 0xde88u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18c4360; }
L_18c4348:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c4350ull; f_18d4dcc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x491fu);
    if (COND_LS(c)) { goto L_18c43a0; }
    g_ld32_u(c, 0xde88u);
L_18c4360:;
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_18c43a0; }
    goto L_18c43b4;
L_18c4370:;
    g_ld8_u(c, 0x51288u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    rt_blr(c, 8, 0x18c4388u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c43a0; }
    g_ld8_u(c, 0x51288u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 2));
    g_ld64_u(c, 0x6280u);
    g_ld32_u(c, 0x16101u);
    c->x[30] = 0x18c43a0ull; f_18d9764(c);
L_18c43a0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
L_18c43a8:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c43b0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18c43b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18c43c4(Cpu *c) {
    FN_ENTER(0x18c43c4ull);
L_18c43c4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18c43d0(Cpu *c) {
    FN_ENTER(0x18c43d0ull);
L_18c43d0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18c43f8ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c4420; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18c4414ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18c44b8;
L_18c4420:;
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0xa514u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c4440u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c4450; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    goto L_18c448c;
L_18c4450:;
    g_ld64_u(c, 0x2a8u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld32_u(c, 0x16102u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3109u);
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x18c4478u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c449c; }
    g_st32_u(c, 0x8268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
L_18c448c:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c4494u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18c44b8;
L_18c449c:;
    g_ld64_r(c, 8, 0x25fd6c0u);
    c->x[9] = 0x1cf48ccull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0x5u);
L_18c44b8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(c->x[8] & 0xffull);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c44d0(Cpu *c) {
    FN_ENTER(0x18c44d0ull);
L_18c44d0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c44f4ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c451c; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18c4510ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18c4588;
L_18c451c:;
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x18c4538u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18c4588; }
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x51109u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_st32_u(c, 0x1611fu);
    g_ld32_u(c, 0x6268u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18c4574; }
    g_ld32_u(c, 0x6668u);
    c->x[9] = (uint32_t)(0x6c4bu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18c4574; }
    g_st32_u(c, 0x8268u);
L_18c4574:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c4584u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18c4588:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18c4598(Cpu *c) {
    FN_ENTER(0x18c4598ull);
L_18c4598:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4e69u);
    g_ld64_u(c, 0x2508u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18c45c4ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18c45dc; }
    g_ld64_r(c, 9, 0x25fc9f0u);
    g_st32_u(c, 0x38528u);
L_18c45dc:;
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c45f0ull; f_18c7c3c(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18c45fcull; f_18c7be4(c);
    g_ld64_r(c, 8, 0x25fd6c8u);
    c->x[9] = 0x1cf48feull;
    g_st64_u(c, 0x2269u);
    c->x[0] = (uint32_t)(0x320000u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18c4628(Cpu *c) {
    FN_ENTER(0x18c4628ull);
L_18c4628:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18c4654u);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c4660ull; f_18d3fa8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c4670u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18c4680(Cpu *c) {
    FN_ENTER(0x18c4680ull);
L_18c4680:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c46a4ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c46cc; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18c46c0ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18c477c;
L_18c46cc:;
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x51109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe9u);
    c->x[10] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_ld32_u(c, 0x16142u);
    if ((uint32_t)c->x[2] == 0) { goto L_18c4740; }
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3109u);
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x18c4704u);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c4760; }
    g_st32_u(c, 0x8268u);
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x51109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_st32_u(c, 0x1611fu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c4738u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18c477c;
L_18c4740:;
    g_ld64_r(c, 9, 0x25fd358u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe9u);
    c->x[9] = 0x1cf3ee8ull;
    g_st64_u(c, 0x2269u);
    goto L_18c477c;
L_18c4760:;
    g_ld64_r(c, 8, 0x25fd6d0u);
    c->x[9] = 0x1cf491bull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = (uint32_t)(0x5u);
L_18c477c:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[8] & 0xffull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18c4790(Cpu *c) {
    FN_ENTER(0x18c4790ull);
L_18c4790:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fb1b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c47b4ull; f_18d4bc8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c47dc; }
    g_ld64_u(c, 0x2e60u);
    c->x[8] = (uint32_t)(0xc406u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18c47d0ull; f_1991798(c);
    g_st64_u(c, 0x2e7fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18c4858;
L_18c47dc:;
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x51109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 3));
    g_ld64_u(c, 0xa500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x18c4800u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18c4858; }
    g_ld32_u(c, 0x6268u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18c482c; }
    g_ld32_u(c, 0x6668u);
    c->x[9] = (uint32_t)(0x6c4bu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18c482c; }
    g_st32_u(c, 0x8268u);
L_18c482c:;
    g_ld64_u(c, 0x288u);
    g_ld8_u(c, 0x51109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_st32_u(c, 0x1611fu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c4854u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18c4858:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18c4868(Cpu *c) {
    FN_ENTER(0x18c4868ull);
L_18c4868:;
    g_ld64_r(c, 8, 0x25fd368u);
    g_stp64_d(c, 0xd03e8u);
    c->x[8] = 0x1cf3f4cull;
    g_st64_u(c, 0x2008u);
    return;
}
void f_18c4884(Cpu *c) {
    FN_ENTER(0x18c4884ull);
L_18c4884:;
    return;
}
void f_18c4888(Cpu *c) {
    FN_ENTER(0x18c4888ull);
L_18c4888:;
    return;
}
void f_18c488c(Cpu *c) {
    FN_ENTER(0x18c488cull);
L_18c488c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18c4894(Cpu *c) {
    FN_ENTER(0x18c4894ull);
L_18c4894:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c48a8ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd6d8u);
    g_st8_u(c, 0x1b27fu);
    g_stp64_d(c, 0x174fffu);
    g_addi64(c, 0x10108u);
    c->x[9] = (uint32_t)(0x1388u);
    g_addi64(c, 0x74260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0x6a69u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0xfdu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x7268u);
    hle_memset(c);
    g_st8_u(c, 0x2527fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c48f0(Cpu *c) {
    FN_ENTER(0x18c48f0ull);
L_18c48f0:;
    TAIL_CALL(f_1992de8(c));
}
void f_18c48f4(Cpu *c) {
    FN_ENTER(0x18c48f4ull);
L_18c48f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c4908ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18c4918(Cpu *c) {
    FN_ENTER(0x18c4918ull);
L_18c4918:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1b268u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c4940; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_18c49c0;
L_18c4940:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x115u);
    g_lds_u(c, 0x1806a76u);
    c->x[30] = 0x18c4954ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_ld64_u(c, 0x26a9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x3268u);
    if (c->x[20] == 0) { goto L_18c4978; }
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x2e74u);
    c->x[30] = 0x18c4978ull; f_1991748(c);
L_18c4978:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1b274u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18c4994ull; f_18c6ebc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c49a8u);
    g_ld64_r(c, 8, 0x25fd6e0u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf494cull;
    g_st64_u(c, 0x2268u);
L_18c49c0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18c49d4(Cpu *c) {
    FN_ENTER(0x18c49d4ull);
L_18c49d4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x2134u);
    g_ld32_u(c, 0xcd28u);
    g_ld8_u(c, 0x21e89u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c4a30; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18c4a50; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c4a10ull; f_18cdd7c(c);
    g_ld64_r(c, 9, 0x25fd6e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x12288u);
    c->x[8] = 0x1cf4981ull;
    g_stp64_d(c, 0xd4fe9u);
    goto L_18c4a7c;
L_18c4a30:;
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18c4a68; }
    g_ld64_r(c, 8, 0x25fd6f0u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf49dcull;
    goto L_18c4a7c;
L_18c4a50:;
    g_ld64_r(c, 8, 0x25fd6f8u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf49a8ull;
    goto L_18c4a7c;
L_18c4a68:;
    g_ld64_r(c, 8, 0x25fd700u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4a16ull;
L_18c4a7c:;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18c4a90(Cpu *c) {
    FN_ENTER(0x18c4a90ull);
L_18c4a90:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fb218u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x6909u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c4ae8; }
    g_addi64(c, 0x70115u);
L_18c4abc:;
    g_ldst_s(c, 0x85ea1u);
    g_ld64_u(c, 0x2420u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18c4ad0u);
    g_ld64_u(c, 0x288u);
    g_lds_u(c, 0x1806909u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c4abc; }
L_18c4ae8:;
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c4af8ull; f_18c621c(c);
    g_ld64_u(c, 0x280u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xc808u);
    c->x[30] = 0x18c4b08ull; f_18c5b6c(c);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18c4b2c; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c4b28; }
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18c4b28ull; f_199175c(c);
L_18c4b28:;
    g_st64_u(c, 0x2e7fu);
L_18c4b2c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c4b3cu);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18c4b50(Cpu *c) {
    FN_ENTER(0x18c4b50ull);
L_18c4b50:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x21d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c4ba4; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3009u);
    g_ld64_u(c, 0x250au);
    c->x[8] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_18c4bc0; }
    g_ld64_r(c, 9, 0x25fd6e8u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd03e9u);
    c->x[9] = 0x1cf4981ull;
    goto L_18c4bbc;
L_18c4ba4:;
    g_ld64_r(c, 9, 0x25fd700u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd03e9u);
    c->x[9] = 0x1cf4a16ull;
L_18c4bbc:;
    g_st64_u(c, 0x2009u);
L_18c4bc0:;
    g_mov64(c, 0x100u);
    return;
}
void f_18c4bc8(Cpu *c) {
    FN_ENTER(0x18c4bc8ull);
L_18c4bc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4d00u);
    g_addi64(c, 0x74261u);
    c->x[30] = 0x18c4bf0ull; f_18cc238(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c4c14; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x25268u);
    g_ld64_r(c, 8, 0x25fd708u);
    c->x[9] = (uint64_t)(0x1cf4000ull);
    c->x[0] = (uint32_t)(0x5u);
    g_addi64(c, 0xa4b129u);
    goto L_18c4c28;
L_18c4c14:;
    g_ld64_r(c, 8, 0x25fd6e8u);
    c->x[9] = (uint64_t)(0x1cf4000ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x981129u);
L_18c4c28:;
    g_stp64_d(c, 0xd4fe8u);
    g_st64_u(c, 0x2269u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c4c3c(Cpu *c) {
    FN_ENTER(0x18c4c3cull);
L_18c4c3c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18c4c60u);
    g_st32_u(c, 0x7260u);
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0xc116u);
    g_addsub_is(c, 0x3e81fu);
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[0], (uint32_t)c->x[22]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18c4ca0; }
    g_ld64_r(c, 8, 0x25fd6e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4981ull;
    g_st64_u(c, 0x2268u);
    goto L_18c4d14;
L_18c4ca0:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x74277u);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_18c4cac:;
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_18c4ce0; }
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c4cc0ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c4ce0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4d00u);
    g_ld32_u(c, 0x7262u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c4cd8ull; f_18cbbe4(c);
    g_ldst_x(c, 0x1852f8u);
    goto L_18c4ce4;
L_18c4ce0:;
    g_ldst_x(c, 0x1852ffu);
L_18c4ce4:;
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x40e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c4cac; }
    g_ld64_r(c, 8, 0x25fd708u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x25269u);
    c->x[9] = 0x1cf4a4bull;
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[0] = (uint32_t)(0x5u);
L_18c4d14:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18c4d28(Cpu *c) {
    FN_ENTER(0x18c4d28ull);
L_18c4d28:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 22, 0x25fcb80u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x74275u);
L_18c4d4c:;
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c4d58ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c4d68; }
    g_ldst_x(c, 0x1a52a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c4d6c; }
    goto L_18c4d7c;
L_18c4d68:;
    g_ldst_x(c, 0x1852bfu);
L_18c4d6c:;
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x40e9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18c4d4c; }
    goto L_18c4d9c;
L_18c4d7c:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x3269u);
    g_ld64_u(c, 0x2508u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_18c4dbc; }
L_18c4d9c:;
    g_ld64_r(c, 8, 0x25fd6e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4981ull;
    g_st8_u(c, 0x2527fu);
    g_st64_u(c, 0x2268u);
L_18c4dbc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18c4dcc(Cpu *c) {
    FN_ENTER(0x18c4dccull);
L_18c4dcc:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18c4ddc; }
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)(uint32_t)c->x[1]);
    g_st8_u(c, 0x1d11fu);
L_18c4ddc:;
    return;
}
void f_18c4de0(Cpu *c) {
    FN_ENTER(0x18c4de0ull);
L_18c4de0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0xfdu);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_addi64(c, 0x74260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2e7fu);
    g_st8_u(c, 0x1b27fu);
    g_st32_u(c, 0x7268u);
    hle_memset(c);
    g_st8_u(c, 0x2527fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c4e20(Cpu *c) {
    FN_ENTER(0x18c4e20ull);
L_18c4e20:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18c4e4c; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c4e48; }
    c->x[30] = 0x18c4e48ull; f_19917d4(c);
L_18c4e48:;
    g_st64_u(c, 0x2e7fu);
L_18c4e4c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c4e5cu);
    g_st64_u(c, 0x327fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c4e6c(Cpu *c) {
    FN_ENTER(0x18c4e6cull);
L_18c4e6c:;
    return;
}
void f_18c4e70(Cpu *c) {
    FN_ENTER(0x18c4e70ull);
L_18c4e70:;
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_18c4e90; }
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
L_18c4e90:;
    c->x[11] = (uint64_t)(0x25fd000ull);
    g_ld16_u(c, 0xau);
    g_ld64_u(c, 0x3896bu);
    g_st16_u(c, 0x16au);
    g_st32_u(c, 0x109u);
    return;
}
void f_18c4ea8(Cpu *c) {
    FN_ENTER(0x18c4ea8ull);
L_18c4ea8:;
    g_ld64_r(c, 9, 0x25fd718u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x128u);
    return;
}
void f_18c4ebc(Cpu *c) {
    FN_ENTER(0x18c4ebcull);
L_18c4ebc:;
    g_ld64_r(c, 8, 0x25fd718u);
    g_ld8_u(c, 0x100u);
    return;
}
void f_18c4ecc(Cpu *c) {
    FN_ENTER(0x18c4eccull);
L_18c4ecc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x18c4ef4ull; f_18bb59c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c4f74; }
    c->x[30] = 0x18c4efcull; f_18bb67c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c4f7c; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18c4f7c; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_18c4f98; }
    g_ld32_u(c, 0xa96u);
    g_addsub_is(c, 0x6adfu);
    if (COND_CS(c)) { goto L_18c4f98; }
    g_ld64_r(c, 23, 0x25fd710u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    g_ld8_u(c, 0x2f8u);
    rt_blr(c, 8, 0x18c4f3cu);
    g_ld32_u(c, 0xa88u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0xb1fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[22], 0x2u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18c4f98; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18c4f98; }
    g_ld64_r(c, 22, 0x25fcb80u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_18c4fa0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x8u);
    goto L_18c4f80;
L_18c4f74:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x5u);
    goto L_18c4f80;
L_18c4f7c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_18c4f80:;
    g_st32_u(c, 0x268u);
L_18c4f84:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_18c4f98:;
    g_st32_u(c, 0x275u);
    __asm__ volatile("" ::: "memory"); goto L_18c4f84;
L_18c4fa0:;
    c->x[0] = (uint32_t)(0x370u);
    c->x[30] = 0x18c4fa8ull; f_1881994(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18c4fb8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c4fb8ull; f_18c5604(c);
L_18c4fb8:;
    g_ld8_u(c, 0x2e2u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x2d5u);
    c->x[30] = 0x18c4fd0ull; f_18c500c(c);
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c4ff4; }
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_18c4fec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18c4fecu);
L_18c4fec:;
    g_st64_u(c, 0x2dfu);
    __asm__ volatile("" ::: "memory"); goto L_18c4f84;
L_18c4ff4:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld32_u(c, 0xa89u);
    g_st8_u(c, 0x28109u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18c4f84;
}
void f_18c500c(Cpu *c) {
    FN_ENTER(0x18c500cull);
L_18c500c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 26, 0x25fb228u);
    g_ld64_u(c, 0x356u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0xe2c8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x102d8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c5058; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18c5084;
L_18c5058:;
    c->x[1] = (uint32_t)(0xa0u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c5064ull; f_18e3074(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_18c5074; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x18c5074ull; f_18c89ec(c);
L_18c5074:;
    c->x[2] = (uint32_t)(0u | 0x2000000u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x18c5084ull; f_18e30fc(c);
L_18c5084:;
    g_st32_u(c, 0x9280u);
    g_ld64_r(c, 8, 0x25fd720u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c5098ull; f_18f0a94(c);
    g_ld32_u(c, 0x9281u);
    g_st64_u(c, 0x5280u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c50acull; f_18e3614(c);
    g_addi64(c, 0x183e8u);
    g_st64_u(c, 0x4e80u);
    c->x[30] = 0x18c50b8ull; f_18c8ac4(c);
    g_ld8_u(c, 0xe2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c50c8; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18c50f4;
L_18c50c8:;
    c->x[1] = (uint32_t)(0x88u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c50d4ull; f_18e3074(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_18c50e4; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x18c50e4ull; f_18d9970(c);
L_18c50e4:;
    c->x[2] = (uint32_t)(0x2100000u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x18c50f4ull; f_18e30fc(c);
L_18c50f4:;
    g_st32_u(c, 0xee80u);
    g_ld32_u(c, 0xea8u);
    g_st32_u(c, 0xd688u);
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st8_u(c, 0x8b528u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c5170; }
    g_ld8_u(c, 0xe2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c5120; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18c5150;
L_18c5120:;
    c->x[1] = (uint32_t)(0xd8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c512cull; f_18e3074(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_18c513c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x18c513cull; f_18dcc8c(c);
L_18c513c:;
    c->x[2] = (uint32_t)(0x5000000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x18c5150ull; f_18e30fc(c);
L_18c5150:;
    g_st32_u(c, 0xaa80u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0x500u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c5164ull; f_18e3614(c);
    g_addi64(c, 0x103e8u);
    g_st64_u(c, 0x5a80u);
    c->x[30] = 0x18c5170ull; f_18dcd84(c);
L_18c5170:;
    g_ld64_u(c, 0x348u);
    g_ld16_u(c, 0x9108u);
    g_addsub_is(c, 0x4091fu);
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_csel(c, 0x42128u);
    g_st16_u(c, 0x17288u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] != 0) { goto L_18c51a4; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18c51a0u);
    g_st64_u(c, 0x680u);
L_18c51a4:;
    g_ld64_u(c, 0xa88u);
    if (c->x[8] != 0) { goto L_18c51c0; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x18c51bcu);
    g_st64_u(c, 0xa80u);
L_18c51c0:;
    g_ld64_u(c, 0xe88u);
    if (c->x[8] != 0) { goto L_18c51dc; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x18c51d8u);
    g_st64_u(c, 0xe80u);
L_18c51dc:;
    g_ld64_u(c, 0x1288u);
    if (c->x[8] != 0) { goto L_18c5200; }
    c->x[0] = (uint32_t)(0xa8u);
    c->x[30] = 0x18c51ecull; f_1881994(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18c51fc; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c51fcull; f_18ce8b0(c);
L_18c51fc:;
    g_st64_u(c, 0x1298u);
L_18c5200:;
    g_ld64_u(c, 0x1688u);
    if (c->x[8] != 0) { goto L_18c5224; }
    c->x[0] = (uint32_t)(0x120u);
    c->x[30] = 0x18c5210ull; f_1881994(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18c5220; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c5220ull; f_18cf3d8(c);
L_18c5220:;
    g_st64_u(c, 0x1698u);
L_18c5224:;
    g_ld64_u(c, 0x1a88u);
    if (c->x[8] != 0) { goto L_18c5248; }
    c->x[0] = (uint32_t)(0x90u);
    c->x[30] = 0x18c5234ull; f_1881994(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18c5244; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c5244ull; f_18dac74(c);
L_18c5244:;
    g_st64_u(c, 0x1a98u);
L_18c5248:;
    g_ld64_u(c, 0x1e88u);
    if (c->x[8] != 0) { goto L_18c526c; }
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x18c5258ull; f_1881994(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18c5268; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c5268ull; f_18ccb88(c);
L_18c5268:;
    g_st64_u(c, 0x1e98u);
L_18c526c:;
    g_ld64_u(c, 0x2a88u);
    if (c->x[8] != 0) { goto L_18c5288; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    rt_blr(c, 8, 0x18c5284u);
    g_st64_u(c, 0x2a80u);
L_18c5288:;
    g_ld32_u(c, 0xaa8u);
    g_st32_u(c, 0xd288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_u(c, 0x348u);
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { goto L_18c531c; }
    g_ld64_u(c, 0x4118u);
    if (c->x[24] != 0) { goto L_18c52dc; }
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x18c52b0ull; f_1881994(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18c52c0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c52c0ull; f_18e4364(c);
L_18c52c0:;
    g_ld16_u(c, 0x17281u);
    c->x[2] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c52d4ull; f_18e43b4(c);
    g_ld64_u(c, 0x348u);
    g_st64_u(c, 0x4118u);
L_18c52dc:;
    g_st8_u(c, 0x12b1fu);
    g_ld16_u(c, 0x17288u);
    c->x[1] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[8]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c52f0ull; f_18e6aa0(c);
    c->x[1] = (uint32_t)(0x1f4u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18c52fcull; f_18e6a8c(c);
    c->x[0] = (uint32_t)(0x98u);
    c->x[30] = 0x18c5304ull; f_1881994(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18c5314; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18c5314ull; f_18d2314(c);
L_18c5314:;
    g_st64_u(c, 0x2e97u);
    goto L_18c5324;
L_18c531c:;
    g_st64_u(c, 0x411fu);
    g_st64_u(c, 0x2e9fu);
L_18c5324:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    rt_blr(c, 8, 0x18c5334u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_st32_u(c, 0xce80u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_18c5370; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x18c5354u);
    g_st64_u(c, 0x2280u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18c5368u);
    g_st64_u(c, 0x2680u);
    goto L_18c5374;
L_18c5370:;
    g_stp64_d(c, 0x1153ffu);
L_18c5374:;
    g_ld64_u(c, 0x3288u);
    if (c->x[8] != 0) { goto L_18c5390; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18c538cu);
    g_st64_u(c, 0x3280u);
L_18c5390:;
    g_ld64_u(c, 0x3688u);
    if (c->x[8] != 0) { goto L_18c53ac; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    rt_blr(c, 8, 0x18c53a8u);
    g_st64_u(c, 0x3680u);
L_18c53ac:;
    c->x[1] = (uint32_t)(0x3e8u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18c53bcull; f_18f2050(c);
    g_ld64_u(c, 0x8288u);
    if (c->x[8] != 0) { goto L_18c53d8; }
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5108u);
    rt_blr(c, 8, 0x18c53d4u);
    g_st64_u(c, 0x8280u);
L_18c53d8:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    g_st32_u(c, 0x3ffu);
    c->x[30] = 0x18c53ecull; f_18f23f4(c);
    g_st8_u(c, 0x2c2dfu);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa108u);
    rt_blr(c, 8, 0x18c5400u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x36688u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa508u);
    rt_blr(c, 8, 0x18c5418u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x36a88u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa908u);
    rt_blr(c, 8, 0x18c5430u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x37288u);
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18c5458(Cpu *c) {
    FN_ENTER(0x18c5458ull);
L_18c5458:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fcb80u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18c5490; }
    c->x[30] = 0x18c5478ull; f_18c549c(c);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18c548c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18c548cu);
L_18c548c:;
    g_st64_u(c, 0x27fu);
L_18c5490:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c549c(Cpu *c) {
    FN_ENTER(0x18c549cull);
L_18c549c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 25, 0x25fd718u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x16c275u);
    c->x[22] = (uint32_t)(0x88u);
    c->x[23] = (uint32_t)(0x51u);
    c->x[24] = (uint32_t)(0u | 0xffu);
L_18c54d8:;
    c->x[26] = (uint64_t)(c->x[19] + c->x[20] * c->x[22]);
    g_ld64_u(c, 0xe348u);
    if (c->x[8] != 0) { goto L_18c54f0; }
    c->x[9] = (uint64_t)(c->x[19] + c->x[20] * c->x[22]);
    g_ld64_u(c, 0xe529u);
    if (c->x[9] == 0) { goto L_18c5554; }
L_18c54f0:;
    g_ld8_u(c, 0x3ee69u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c5554; }
    g_ld8_u(c, 0x36a69u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c5554; }
    g_ld8_u(c, 0x36669u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c5554; }
    c->x[9] = (uint64_t)(c->x[19] + c->x[20]);
    g_ld8_u(c, 0xda129u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c5554; }
    g_ld8_u(c, 0x329u);
    if ((uint32_t)c->x[9] != 0) { goto L_18c5554; }
    c->x[9] = (uint64_t)(c->x[19] + c->x[20] * c->x[22]);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xe529u);
    g_st64_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    if (c->x[8] == 0) { goto L_18c5554; }
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x103e1u);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x18c5544ull; f_1994ca8(c);
    g_ld8_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c5554; }
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x18c5554ull; f_1994cb8(c);
L_18c5554:;
    g_addi64(c, 0x1c0348u);
    g_mov64(c, 0x2a9u);
    g_mov64(c, 0x2eau);
L_18c5560:;
    g_ldst_s(c, 0x1f80d3fu);
    g_addi64(c, 0x954au);
    g_ldst_s(c, 0x9413fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c5560; }
    c->x[9] = (uint64_t)(c->x[19] + c->x[20] * c->x[22]);
    c->x[10] = (uint64_t)(c->x[19] + c->x[20]);
    g_addi64(c, 0x1294u);
    g_addi64(c, 0x16412bu);
    g_addi64(c, 0x882b5u);
    g_st32_u(c, 0x15d3fu);
    g_st32_u(c, 0x1613fu);
    g_st8_u(c, 0x6e138u);
    g_st64_u(c, 0xa92bu);
    g_st64_u(c, 0x11fu);
    g_st64_u(c, 0xe53fu);
    g_st8_u(c, 0xda15fu);
    g_addsub_is(c, 0x8e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c54d8; }
    g_ld8_u(c, 0x3e668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c55e8; }
    g_ld32_u(c, 0xd668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c55c0; }
    g_ld64_u(c, 0x5a60u);
    c->x[30] = 0x18c55c0ull; f_18dcfd8(c);
L_18c55c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c55c8ull; f_18c606c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c55d0ull; f_18c5b6c(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x12d09u);
    g_st8_u(c, 0x3e67fu);
L_18c55e8:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18c5604(Cpu *c) {
    FN_ENTER(0x18c5604ull);
L_18c5604:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fd728u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x108260u);
    g_stp64_d(c, 0x54fffu);
    g_st32_u(c, 0x927fu);
    g_stp64_d(c, 0x94fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xd4fffu);
    g_st32_u(c, 0xaa7fu);
    g_st64_u(c, 0x5a7fu);
    g_st16_u(c, 0x1727fu);
    g_st8_u(c, 0x2ea74u);
    g_st32_u(c, 0xc67fu);
    g_st64_u(c, 0x667fu);
    g_st32_u(c, 0xd67fu);
    g_st8_u(c, 0x36274u);
    g_st8_u(c, 0x3667fu);
    g_st16_u(c, 0x1b67fu);
    g_st8_u(c, 0x3727fu);
    g_st64_u(c, 0x727fu);
    g_stp32_d(c, 0x754ff5u);
    g_st64_u(c, 0x7a7fu);
    g_st16_u(c, 0x1f27fu);
    g_st8_u(c, 0x3ea7fu);
    g_st8_u(c, 0x3ee74u);
    g_st64_u(c, 0x827fu);
    g_stp64_d(c, 0x14fe8u);
    c->x[8] = (uint32_t)(0xfdu);
    g_stp32_d(c, 0x5f4d08u);
    g_stp64_d(c, 0x114fffu);
    g_stp64_d(c, 0x154fffu);
    g_stp64_d(c, 0x194fffu);
    g_stp64_d(c, 0x1d4fffu);
    g_stp64_d(c, 0x214fffu);
    g_stp64_d(c, 0x274fffu);
    c->x[30] = 0x18c56b0ull; f_199171c(c);
    g_st32_u(c, 0x12a7fu);
    g_st64_u(c, 0x9a7fu);
    c->x[8] = (uint64_t)(0x25fa000ull);
    g_st16_u(c, 0x2727fu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x4ea74u);
    g_st8_u(c, 0x4ee74u);
    g_st32_u(c, 0x13e75u);
    g_st16_u(c, 0x2827fu);
    g_st8_u(c, 0x50a7fu);
    g_ld64_u(c, 0x4cd08u);
    g_addi64(c, 0x10109u);
    g_st32_u(c, 0x15e7fu);
    g_st32_u(c, 0x1627fu);
    g_stp64_d(c, 0x534fe9u);
    c->x[9] = (uint32_t)(0x50u);
    g_st32_u(c, 0x15a69u);
L_18c56f4:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x2c97fu);
    g_st8_u(c, 0x5997fu);
    g_addsub_is(c, 0xa2d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c56f4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x16426bu);
    g_addi64(c, 0x15c26cu);
    g_st64_u(c, 0xaa6bu);
    g_st64_u(c, 0x19fu);
L_18c5720:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x2c99fu);
    g_st8_u(c, 0x5999fu);
    g_addsub_is(c, 0xa2d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c5720; }
    g_st64_u(c, 0xaa6bu);
    c->x[11] = (uint32_t)(0u | 0xffu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x6e26bu);
    g_addi64(c, 0x1010bu);
    g_st32_u(c, 0x15e7fu);
    g_st32_u(c, 0x1627fu);
    g_st32_u(c, 0x1e67fu);
    g_st32_u(c, 0x1ea7fu);
    g_st32_u(c, 0x1e269u);
    g_stp64_d(c, 0x714fffu);
    g_stp64_d(c, 0x754febu);
L_18c5768:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x3d97fu);
    g_st8_u(c, 0x7b97fu);
    g_addsub_is(c, 0xa2d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c5768; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1ec26bu);
    g_addi64(c, 0x1e426cu);
    g_st64_u(c, 0xee6bu);
    g_st64_u(c, 0x19fu);
L_18c5794:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x3d99fu);
    g_st8_u(c, 0x7b99fu);
    g_addsub_is(c, 0xa2d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c5794; }
    g_st64_u(c, 0xee6bu);
    c->x[11] = (uint32_t)(0u | 0xffu);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x9026bu);
    g_addi64(c, 0x1010bu);
    g_st32_u(c, 0x1e67fu);
    g_st32_u(c, 0x1ea7fu);
    g_st64_u(c, 0x1267fu);
    g_st64_u(c, 0x12a7fu);
    g_st64_u(c, 0x1327fu);
    g_st32_u(c, 0x26e7fu);
    g_st32_u(c, 0x2727fu);
    g_st64_u(c, 0x12e6bu);
    g_st32_u(c, 0x26a69u);
L_18c57e4:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x4e97fu);
    g_st8_u(c, 0x9d97fu);
    g_addsub_is(c, 0xa2d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c57e4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x27426bu);
    g_addi64(c, 0x26c26cu);
    g_st64_u(c, 0x1326bu);
    g_st64_u(c, 0x19fu);
L_18c5810:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x4e99fu);
    g_st8_u(c, 0x9d99fu);
    g_addsub_is(c, 0xa2d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c5810; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1326bu);
    c->x[11] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0x26e7fu);
    g_st32_u(c, 0x2727fu);
    g_st8_u(c, 0xb226bu);
    g_st64_u(c, 0x16a7fu);
    g_st64_u(c, 0x16e7fu);
    g_st64_u(c, 0x1767fu);
    g_st32_u(c, 0x2f67fu);
    g_st32_u(c, 0x2fa7fu);
    g_st64_u(c, 0x17268u);
    g_st32_u(c, 0x2f269u);
L_18c5860:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[10]);
    g_addi64(c, 0x314au);
    g_st16_u(c, 0x5f91fu);
    g_st8_u(c, 0xbf91fu);
    g_addsub_is(c, 0xa2d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c5860; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x2fc268u);
    g_addi64(c, 0x2f426au);
    g_st64_u(c, 0x17668u);
    g_st64_u(c, 0x15fu);
L_18c588c:;
    c->x[10] = (uint64_t)(c->x[19] + c->x[9]);
    g_addi64(c, 0x3129u);
    g_st16_u(c, 0x5f95fu);
    g_st8_u(c, 0xbf95fu);
    g_addsub_is(c, 0xa2d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c588c; }
    g_st64_u(c, 0x17668u);
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st32_u(c, 0x2f67fu);
    g_st32_u(c, 0x2fa7fu);
    g_st8_u(c, 0xd4268u);
    g_st64_u(c, 0x1ae7fu);
    g_st64_u(c, 0x1b27fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18c58d0(Cpu *c) {
    FN_ENTER(0x18c58d0ull);
L_18c58d0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x39508u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_18c5910; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c590cu);
    g_st64_u(c, 0x67fu);
L_18c5910:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_18c5928; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c5924u);
    g_st64_u(c, 0xa7fu);
L_18c5928:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_18c5940; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c593cu);
    g_st64_u(c, 0xe7fu);
L_18c5940:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_18c5958; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c5954u);
    g_st64_u(c, 0x127fu);
L_18c5958:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_18c5970; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c596cu);
    g_st64_u(c, 0x167fu);
L_18c5970:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_18c5988; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c5984u);
    g_st64_u(c, 0x1a7fu);
L_18c5988:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_18c59a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c599cu);
    g_st64_u(c, 0x1e7fu);
L_18c59a0:;
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_18c59b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c59b4u);
    g_st64_u(c, 0x227fu);
L_18c59b8:;
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_18c59d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c59ccu);
    g_st64_u(c, 0x267fu);
L_18c59d0:;
    g_ld64_u(c, 0x2a60u);
    if (c->x[0] == 0) { goto L_18c59e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c59e4u);
    g_st64_u(c, 0x2a7fu);
L_18c59e8:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18c5a00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c59fcu);
    g_st64_u(c, 0x2e7fu);
L_18c5a00:;
    g_ld64_r(c, 21, 0x25fb228u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4114u);
    if (c->x[20] == 0) { goto L_18c5a30; }
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x411fu);
    c->x[30] = 0x18c5a20ull; f_18e48fc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c5a28ull; f_18e43b0(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c5a30ull; f_18819e4(c);
L_18c5a30:;
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_18c5a48; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c5a44u);
    g_st64_u(c, 0x327fu);
L_18c5a48:;
    g_ld64_u(c, 0x3660u);
    if (c->x[0] == 0) { goto L_18c5a60; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c5a5cu);
    g_st64_u(c, 0x367fu);
L_18c5a60:;
    g_ld32_u(c, 0xee61u);
    if ((uint32_t)c->x[1] == 0) { goto L_18c5a78; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x10100u);
    c->x[30] = 0x18c5a74ull; f_18e3558(c);
    g_st32_u(c, 0xee7fu);
L_18c5a78:;
    g_ld32_u(c, 0xd668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c5aa8; }
    g_ld32_u(c, 0xaa68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c5aa8; }
    g_ld64_u(c, 0x5a60u);
    c->x[30] = 0x18c5a90ull; f_18dce84(c);
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0xaa61u);
    g_addi64(c, 0x10100u);
    c->x[30] = 0x18c5aa0ull; f_18e3558(c);
    g_st32_u(c, 0xaa7fu);
    g_st64_u(c, 0x5a7fu);
L_18c5aa8:;
    g_ld64_u(c, 0x4e60u);
    if (c->x[0] == 0) { goto L_18c5ab4; }
    c->x[30] = 0x18c5ab4ull; f_18c8ddc(c);
L_18c5ab4:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18c5af0; }
    g_ld32_u(c, 0x9261u);
    g_addi64(c, 0x10100u);
    c->x[30] = 0x18c5ac8ull; f_18e3558(c);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x10100u);
    c->x[30] = 0x18c5ad4ull; f_18e3808(c);
    g_ld64_u(c, 0x2a0u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x1be8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x18c5af0ull; f_18f23f4(c);
L_18c5af0:;
    g_ld32_u(c, 0xaa68u);
    g_st32_u(c, 0x927fu);
    g_stp64_d(c, 0x274fffu);
    if ((uint32_t)c->x[8] != 0) { goto L_18c5b08; }
    g_st64_u(c, 0x5a7fu);
    g_st32_u(c, 0xaa7fu);
L_18c5b08:;
    g_ld64_u(c, 0x8260u);
    if (c->x[0] == 0) { goto L_18c5b20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18c5b1cu);
    g_st64_u(c, 0x827fu);
L_18c5b20:;
    g_addi64(c, 0x108260u);
    g_st8_u(c, 0x3667fu);
    c->x[30] = 0x18c5b2cull; f_199173c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c5b40(Cpu *c) {
    FN_ENTER(0x18c5b40ull);
L_18c5b40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c5b54ull; f_18c58d0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18c5b64(Cpu *c) {
    FN_ENTER(0x18c5b64ull);
L_18c5b64:;
    g_ld64_u(c, 0x4c00u);
    TAIL_CALL(f_18c8f94(c));
}
void f_18c5b6c(Cpu *c) {
    FN_ENTER(0x18c5b6cull);
L_18c5b6c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xc262u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
L_18c5b90:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addsub_rs(c, 0x1229fu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    if (COND_EQ(c)) { goto L_18c5c10; }
    if ((uint32_t)c->x[20] == 0) { goto L_18c5bc0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[20] & 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[20] & 0x7u);
    g_addsub_is(c, 0xe93fu);
    if (COND_CS(c)) { goto L_18c5bc8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_18c5bdc;
L_18c5bc0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_18c5bf0;
L_18c5bc8:;
    c->x[12] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_18c5bd0:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffffff00u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x8u);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c5bd0; }
L_18c5bdc:;
    if ((uint32_t)c->x[11] == 0) { goto L_18c5bf0; }
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[10]);
L_18c5be4:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c5be4; }
L_18c5bf0:;
    g_ld32_u(c, 0xe66au);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] == 0) { goto L_18c5c10; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c5c0cull; f_18c5dd4(c);
    g_ld32_u(c, 0xc262u);
L_18c5c10:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addsub_is(c, 0x40a9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c5b90; }
    g_addsub_is(c, 0x4085fu);
    if (COND_GE(c)) { goto L_18c5c34; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c5c34ull; f_18c5ed0(c);
L_18c5c34:;
    c->x[8] = (uint64_t)(0xfd00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xfdull);
    g_ldst_s(c, 0xbc0e68u);
    g_ld64_r(c, 21, 0x25fb228u);
    g_st64_u(c, 0x727fu);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x10100u);
    c->x[30] = 0x18c5c58ull; f_18e3808(c);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c5c68ull; f_18eb2c0(c);
    g_ld64_r(c, 20, 0x25fd548u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c5c78ull; f_18e0104(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18c5c80ull; f_18df898(c);
    g_ld64_r(c, 9, 0x25fb218u);
    c->x[8] = (uint32_t)(0x101u);
    g_st16_u(c, 0x27668u);
    g_ld64_u(c, 0x134u);
    goto L_18c5cb4;
L_18c5c98:;
    g_ld64_u(c, 0x3a80u);
    c->x[30] = 0x18c5ca0ull; f_18e9d68(c);
    g_ld64_u(c, 0x3a80u);
    c->x[30] = 0x18c5ca8ull; f_18e9f84(c);
    g_ld64_u(c, 0x3a81u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c5cb4ull; f_18ec620(c);
L_18c5cb4:;
    g_ld32_u(c, 0x6a88u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c5c98; }
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18c5cc4ull; f_18f2474(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xea68u);
    g_st32_u(c, 0x13e68u);
    g_ld32_u(c, 0xc668u);
    g_st8_u(c, 0x5027fu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c5d0c; }
    g_ld64_u(c, 0x9a60u);
    g_st32_u(c, 0xc67fu);
    if (c->x[0] == 0) { goto L_18c5d0c; }
    c->x[8] = (uint32_t)(0x12u);
    g_st32_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x7e8u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x18c5d0cu);
L_18c5d0c:;
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0xee61u);
    g_addi64(c, 0x10100u);
    c->x[2] = (uint32_t)(0x210u);
    c->x[30] = 0x18c5d20ull; f_18e3614(c);
    if (c->x[0] == 0) { goto L_18c5d2c; }
    g_addi64(c, 0x28000u);
    c->x[30] = 0x18c5d2cull; f_18d9964(c);
L_18c5d2c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x36268u);
    g_ld8_u(c, 0x4e668u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c5d68; }
    g_ld64_r(c, 0, 0x25fc9e8u);
    c->x[30] = 0x18c5d48ull; f_1881fbc(c);
    g_ld64_r(c, 0, 0x25fc9f0u);
    c->x[30] = 0x18c5d54ull; f_18832c0(c);
    g_ld64_u(c, 0x8260u);
    if (c->x[0] == 0) { goto L_18c5d68; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18c5d68u);
L_18c5d68:;
    g_st8_u(c, 0x4e27fu);
    g_st8_u(c, 0x5067fu);
    g_st8_u(c, 0x50a7fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c5d88(Cpu *c) {
    FN_ENTER(0x18c5d88ull);
L_18c5d88:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_LE(c)) { goto L_18c5d98; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18c5d98:;
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_18c5dc0; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18c5da8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c5da8; }
    goto L_18c5dc4;
L_18c5dc0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18c5dc4:;
    g_ld32_u(c, 0xe409u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    g_csel(c, 0x207fe0u);
    return;
}
void f_18c5dd4(Cpu *c) {
    FN_ENTER(0x18c5dd4ull);
L_18c5dd4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_r(c, 10, 0x25fd730u);
    g_ld64_u(c, 0x129u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x1014au);
    g_stp32_d(c, 0x97e68u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7eau);
    g_addi64(c, 0x10120u);
    c->x[30] = 0x18c5e20ull; f_18e3a4c(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c5ec0; }
    g_ld64_u(c, 0x3280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18c5e34ull; f_18c3538(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18c5e44ull; f_18c5ed0(c);
    g_addsub_is(c, 0x3ea7fu);
    if (COND_GT(c)) { goto L_18c5ec0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c5e78; }
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_18c5e5c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c5e5c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[10]);
    goto L_18c5e7c;
L_18c5e78:;
    c->x[8] = (uint32_t)(0u | 0xfffffffeu);
L_18c5e7c:;
    g_ld32_u(c, 0xe689u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_st32_u(c, 0xe689u);
    g_ld64_u(c, 0x2e89u);
    if (c->x[9] == 0) { goto L_18c5e9c; }
    g_ld32_u(c, 0x812au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    g_st32_u(c, 0x812au);
L_18c5e9c:;
    g_ld32_u(c, 0xe289u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_st32_u(c, 0xe288u);
    g_ld64_r(c, 8, 0x25fd640u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c5ec0ull; f_18dca44(c);
L_18c5ec0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c5ed0(Cpu *c) {
    FN_ENTER(0x18c5ed0ull);
L_18c5ed0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[21] != 0) { goto L_18c5f40; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c5f08ull; f_18ec7cc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18c5f40; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    g_ld8_u(c, 0x2c008u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c5f40; }
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c5f34ull; f_18f232c(c);
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18c5f40ull; f_18e9b8c(c);
L_18c5f40:;
    g_ld64_u(c, 0x3a68u);
    if (c->x[8] == 0) { goto L_18c5f74; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c5f64ull; f_18f232c(c);
    g_ld64_u(c, 0x3a68u);
    g_ld64_u(c, 0x7e1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x18c5f74u);
L_18c5f74:;
    g_ld8_u(c, 0x3ee68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c5fa4; }
    g_ld16_u(c, 0x1b668u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_18c5fa0; }
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x1fe91fu);
    g_csel(c, 0x24ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    goto L_18c5fa4;
L_18c5fa0:;
    c->x[8] = (uint32_t)(0u | 0u);
L_18c5fa4:;
    g_ld64_u(c, 0x9a60u);
    if (c->x[0] == 0) { goto L_18c5fc8; }
    g_stp32_d(c, 0x57e95u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x18c5fc4u);
    goto L_18c5ff4;
L_18c5fc8:;
    if ((uint32_t)c->x[8] == 0) { goto L_18c5ff4; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c5fe0ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18c5ff4; }
    g_addi64(c, 0x148262u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x1u);
    c->x[30] = 0x18c5ff4ull; f_18c7e70(c);
L_18c5ff4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18c6008(Cpu *c) {
    FN_ENTER(0x18c6008ull);
L_18c6008:;
    g_st64_u(c, 0x701fu);
    return;
}
void f_18c6010(Cpu *c) {
    FN_ENTER(0x18c6010ull);
L_18c6010:;
    g_ld32_u(c, 0xc408u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_18c6068; }
    g_st32_u(c, 0xc401u);
    g_ld64_u(c, 0x9800u);
    if (c->x[0] == 0) { goto L_18c6068; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addsub_is(c, 0x283fu);
    c->x[8] = (uint32_t)(0x11u);
    g_csel(c, 0x202108u);
    g_st32_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x7e8u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x18c6060u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
L_18c6068:;
    return;
}
void f_18c606c(Cpu *c) {
    FN_ENTER(0x18c606cull);
L_18c606c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x18c6088ull; f_18bd400(c);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18c609cu);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18c60acull; f_18c0ec0(c);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18c60c0u);
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x18c60c8ull; f_18c3b90(c);
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18c60dcu);
    g_ld64_u(c, 0x1260u);
    c->x[30] = 0x18c60e4ull; f_18cf350(c);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18c60f8u);
    g_ld64_u(c, 0x1660u);
    c->x[30] = 0x18c6100ull; f_18d2130(c);
    g_ld64_u(c, 0x1660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18c6114u);
    g_ld64_u(c, 0x1a60u);
    c->x[30] = 0x18c611cull; f_18dafe4(c);
    g_ld64_u(c, 0x1a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18c6130u);
    g_ld64_u(c, 0x1e60u);
    c->x[30] = 0x18c6138ull; f_18cce88(c);
    g_ld64_u(c, 0x1e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18c614cu);
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_18c616c; }
    c->x[30] = 0x18c6158ull; f_18cdd7c(c);
    g_ld64_u(c, 0x2260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18c616cu);
L_18c616c:;
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_18c618c; }
    c->x[30] = 0x18c6178ull; f_18c4e20(c);
    g_ld64_u(c, 0x2660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18c618cu);
L_18c618c:;
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_18c61ac; }
    c->x[30] = 0x18c6198ull; f_18d2cd0(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18c61acu);
L_18c61ac:;
    g_ld64_u(c, 0x3260u);
    c->x[30] = 0x18c61b4ull; f_18c3380(c);
    g_ld64_u(c, 0x3260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18c61c8u);
    g_ld64_r(c, 20, 0x25fb218u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x6909u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c6200; }
    g_addi64(c, 0x70115u);
L_18c61e0:;
    g_ldst_s(c, 0x85ea0u);
    c->x[30] = 0x18c61e8ull; f_18e9f84(c);
    g_ld64_u(c, 0x288u);
    g_lds_u(c, 0x1806909u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c61e0; }
L_18c6200:;
    g_addi64(c, 0x108260u);
    c->x[30] = 0x18c6208ull; f_199172c(c);
    g_st32_u(c, 0x12a7fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18c621c(Cpu *c) {
    FN_ENTER(0x18c621cull);
L_18c621c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fb218u);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x6909u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c6260; }
    g_addi64(c, 0x70114u);
L_18c6240:;
    g_ldst_s(c, 0x85e80u);
    c->x[30] = 0x18c6248ull; f_18e9f84(c);
    g_ld64_u(c, 0x268u);
    g_lds_u(c, 0x1806909u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c6240; }
L_18c6260:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18c626c(Cpu *c) {
    FN_ENTER(0x18c626cull);
L_18c626c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x4d07ffu);
    c->x[25] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x18c62a4ull; f_18bb67c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c63b0; }
    g_ld8_u(c, 0x3e688u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c63b0; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18c63b0; }
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18c63b0; }
    g_ld64_r(c, 8, 0x25fd710u);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c62fc; }
    g_ld32_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3e8u);
    c->x[9] = (uint32_t)(0x7149u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { goto L_18c62fc; }
    g_st32_u(c, 0x279u);
    goto L_18c63b8;
L_18c62fc:;
    g_ld32_u(c, 0xd688u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c6324; }
    g_ld64_u(c, 0x5a80u);
    g_ldp32_d(c, 0x255441u);
    g_ld32_u(c, 0x52a4u);
    g_mov64(c, 0x268u);
    g_ld8_u(c, 0x152a3u);
    c->x[30] = 0x18c631cull; f_18dcf2c(c);
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c63b8; }
L_18c6324:;
    g_ld8_u(c, 0x182a8u);
    g_st8_u(c, 0x3ee88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c6388; }
    g_ld8_u(c, 0x36a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c6388; }
    g_ld64_u(c, 0xab6u);
    g_ld8_u(c, 0x62b7u);
    if (c->x[22] == 0) { goto L_18c6350; }
    if ((uint32_t)c->x[23] == 0) { goto L_18c6350; }
    g_addsub_is(c, 0x8affu);
    if (COND_LS(c)) { goto L_18c6358; }
L_18c6350:;
    g_st32_u(c, 0x279u);
    goto L_18c63b8;
L_18c6358:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_18c635c:;
    g_addi64(c, 0xc03e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18c636cull; f_18c6a00(c);
    g_ld32_u(c, 0xc3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c68dc; }
    g_addi64(c, 0x1318u);
    g_addi64(c, 0x882d6u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18c635c; }
    g_st32_u(c, 0x27fu);
L_18c6388:;
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c63d8; }
    g_ld64_u(c, 0x2280u);
    if (c->x[0] == 0) { goto L_18c63e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x18c63a4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c63b0; }
    g_ld8_u(c, 0x22a8u);
    goto L_18c63e4;
L_18c63b0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
L_18c63b4:;
    g_st32_u(c, 0x268u);
L_18c63b8:;
    g_addi64(c, 0x4d03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_18c63d8:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18c63e8;
L_18c63e0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18c63e4:;
    g_ld32_u(c, 0xce89u);
L_18c63e8:;
    g_ld64_r(c, 10, 0x25fc9e8u);
    g_st8_u(c, 0x28549u);
    g_st8_u(c, 0x36288u);
    g_ld32_u(c, 0x42a8u);
    g_addi64(c, 0xc03e0u);
    g_st16_u(c, 0x22148u);
    c->x[30] = 0x18c6408ull; f_18bd448(c);
    g_ld64_u(c, 0x2ea1u);
    if (c->x[1] == 0) { goto L_18c6420; }
    g_addi64(c, 0xc03e0u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    hle_memcpy(c);
    goto L_18c642c;
L_18c6420:;
    g_addi64(c, 0xc03e0u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    hle_memset(c);
L_18c642c:;
    g_ld8_u(c, 0x37288u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c6448; }
    g_ld8_u(c, 0x62a8u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_18c6448; }
    g_st32_u(c, 0x279u);
    __asm__ volatile("" ::: "memory"); goto L_18c63b8;
L_18c6448:;
    g_addi64(c, 0x282a8u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x18c6454ull; f_1994478(c);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x16c297u);
    g_addi64(c, 0xc03f9u);
    c->x[27] = (uint32_t)(0u | 0x70u);
    c->x[24] = (uint32_t)(0u | 0xffu);
    c->x[28] = (uint32_t)(0x51u);
    c->x[26] = (uint32_t)(0x88u);
L_18c6470:;
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[22] * c->x[8]);
    g_addi64(c, 0x2e0100u);
    g_ld64_u(c, 0x17108u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18c6488u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[22] * c->x[27]);
    g_addi64(c, 0x120100u);
    g_ld64_u(c, 0x9108u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18c649cu);
    c->x[8] = (uint64_t)(c->x[25] + c->x[22]);
    g_st8_u(c, 0x100118u);
    c->x[8] = (uint64_t)(c->x[25] + (c->x[22] << 6));
    g_addi64(c, 0x20100u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x2e8u);
    g_mov64(c, 0x389u);
L_18c64c0:;
    g_ldst_s(c, 0x1f80d1fu);
    g_addi64(c, 0x9529u);
    g_ldst_s(c, 0x9411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c64c0; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[22] * c->x[26]);
    c->x[9] = (uint64_t)(c->x[20] + c->x[22]);
    g_addi64(c, 0x16410au);
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x882f7u);
    g_st32_u(c, 0x15d1fu);
    g_st32_u(c, 0x1611fu);
    g_st8_u(c, 0x6e118u);
    g_st64_u(c, 0xa90au);
    g_stp64_d(c, 0x7123ffu);
    g_st8_u(c, 0xda13fu);
    g_addsub_is(c, 0x8edfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c6470; }
    g_st8_u(c, 0xdb29fu);
    g_ld64_u(c, 0xab7u);
    if (c->x[23] == 0) { goto L_18c666c; }
    g_ld8_u(c, 0x62a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c666c; }
    g_ld64_r(c, 26, 0x25fd548u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0x88u);
L_18c6528:;
    g_ld8_u(c, 0x182a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c6540; }
    g_ld8_u(c, 0x36a88u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe2u);
    goto L_18c6544;
L_18c6540:;
    c->x[2] = (uint32_t)(0u | 0u);
L_18c6544:;
    g_addi64(c, 0xb83e8u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18c6550ull; f_18c6a00(c);
    g_ld32_u(c, 0xbbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c65ac; }
    g_ld8_u(c, 0xdb288u);
    g_addi64(c, 0x148299u);
    c->x[0] = (uint64_t)(c->x[25] + c->x[8] * c->x[22]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x503e8u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 9, 0x18c6578u);
    g_ld8_u(c, 0xdb289u);
    c->x[9] = (uint64_t)(c->x[25] + c->x[9] * c->x[22]);
    g_ld8_u(c, 0x1c2e8u);
    g_st8_u(c, 0x1c128u);
    g_ld64_u(c, 0x3ee8u);
    g_st64_u(c, 0x3d28u);
    g_ld8_u(c, 0xdb289u);
    c->x[9] = (uint64_t)(c->x[25] + c->x[9] * c->x[22]);
    g_ld64_u(c, 0x42e8u);
    g_st64_u(c, 0x4128u);
    g_ld8_u(c, 0xdb288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st8_u(c, 0xdb288u);
L_18c65ac:;
    g_ld8_u(c, 0x62a9u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addi64(c, 0x882f7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c6528; }
    g_ld8_u(c, 0xdb288u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x36e97u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c667c; }
    g_ld64_r(c, 24, 0x25fd718u);
    c->x[8] = (uint32_t)(0u | 0u);
L_18c65e0:;
    c->x[25] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[25] * (uint64_t)(uint32_t)c->x[22]);
    g_ld64_u(c, 0xe109u);
    g_st64_u(c, 0x2be9u);
    g_ld64_u(c, 0xe508u);
    g_st64_u(c, 0x2fe8u);
    g_st8_u(c, 0xc3ffu);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    if (c->x[8] == 0) { goto L_18c6650; }
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x18c6610ull; f_1994ca8(c);
    g_ld8_u(c, 0xc3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c6650; }
    g_ld8_u(c, 0x3ee88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c6654; }
    g_ld8_u(c, 0x36a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c6654; }
    g_ld8_u(c, 0x36688u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c6654; }
    g_ld8_u(c, 0x308u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c6654; }
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x18c6640ull; f_1994cc8(c);
    if ((uint32_t)c->x[0] != 0) { goto L_18c6968; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[25]);
    g_st8_u(c, 0xda117u);
    goto L_18c6654;
L_18c6650:;
    g_st8_u(c, 0x36e9fu);
L_18c6654:;
    g_ld8_u(c, 0xdb28au);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c65e0; }
    goto L_18c667c;
L_18c666c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x36e88u);
    g_ld64_r(c, 26, 0x25fd548u);
L_18c667c:;
    g_ld64_u(c, 0x340u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0xc03e1u);
    g_st8_u(c, 0x1313e8u);
    c->x[30] = 0x18c6690ull; f_18df4b8(c);
    g_ld16_u(c, 0x32a8u);
    g_ld64_u(c, 0x2a80u);
    g_st8_u(c, 0x4ee88u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x4ea88u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xbf8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x18c66b8u);
    g_ld64_u(c, 0x1289u);
    c->x[8] = (uint32_t)(0x3a98u);
    g_st32_u(c, 0x6128u);
    g_ldp32_d(c, 0x15429u);
    g_ld64_u(c, 0x168au);
    c->x[11] = (uint32_t)(0x4e20u);
    c->x[12] = (uint32_t)(0x1388u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    g_stp32_d(c, 0x31298bu);
    c->x[11] = (uint32_t)(0x1d4cu);
    g_st32_u(c, 0x714bu);
    g_ld64_r(c, 10, 0x25fd710u);
    g_ld8_u(c, 0x54au);
    if ((uint32_t)c->x[10] == 0) { goto L_18c6710; }
    g_addsub_is(c, 0x7d093fu);
    c->x[10] = (uint32_t)(0x3e8u);
    g_csel(c, 0x1a549u);
    c->x[10] = (uint32_t)(0x7530u);
    g_addsub_rs(c, 0x1293fu);
    g_csel(c, 0x42549u);
L_18c6710:;
    g_ld64_u(c, 0x4e8au);
    g_st32_u(c, 0x4949u);
    g_ld64_u(c, 0x5289u);
    g_st32_u(c, 0x2928u);
    g_ld64_r(c, 25, 0x25fb228u);
    g_ld64_u(c, 0x320u);
    g_addi64(c, 0x503e8u);
    c->x[30] = 0x18c6734ull; f_18f2050(c);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4f529u);
    g_st16_u(c, 0x13128u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x9d28u);
    g_ld64_u(c, 0x3280u);
    c->x[30] = 0x18c6754ull; f_18c2fe0(c);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x4008u);
    if (c->x[8] == 0) { goto L_18c676c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x18c6768ull; f_18e6e80(c);
    g_ld64_u(c, 0x320u);
L_18c676c:;
    g_ld8_u(c, 0x12c08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c6788; }
    g_addi64(c, 0x503e8u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18c6784ull; f_18f1e24(c);
    goto L_18c6790;
L_18c6788:;
    g_addi64(c, 0x503e8u);
    c->x[30] = 0x18c6790ull; f_18f1d48(c);
L_18c6790:;
    g_ld32_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c63b4; }
    g_ld64_r(c, 23, 0x25fca58u);
    g_ld64_u(c, 0x2e8u);
    g_ld32_u(c, 0x9a908u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18c6920; }
    g_addi64(c, 0x503f6u);
    g_addi64(c, 0x82c0u);
    g_st64_u(c, 0x2bffu);
    c->x[30] = 0x18c67c0ull; f_1884c04(c);
    g_addi64(c, 0x202c0u);
    g_st64_u(c, 0x37ffu);
    c->x[30] = 0x18c67ccull; f_1884c04(c);
    g_addi64(c, 0x382c0u);
    g_st64_u(c, 0x43ffu);
    c->x[30] = 0x18c67d8ull; f_1884c04(c);
    g_addi64(c, 0x502c0u);
    g_st64_u(c, 0x4fffu);
    c->x[30] = 0x18c67e4ull; f_1884c04(c);
    g_st64_u(c, 0x5bffu);
    g_st64_u(c, 0x2bf8u);
    g_ld64_r(c, 8, 0x25fd738u);
    g_st32_u(c, 0x3bffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1be8u);
    g_st64_u(c, 0x23ffu);
    g_st32_u(c, 0x4bffu);
    g_ld64_u(c, 0x8280u);
    if (c->x[0] == 0) { goto L_18c687c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18c681cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c687c; }
    g_ld64_u(c, 0x8280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    rt_blr(c, 8, 0x18c6838u);
    g_ld64_u(c, 0x8280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x18c6848u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x303e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x203e2u);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x303f8u);
    c->x[30] = 0x18c6868ull; f_19923bc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffu);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x503eau);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    g_st64_u(c, 0xd18u);
L_18c687c:;
    g_ld64_u(c, 0x2e0u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x503e1u);
    g_addi64(c, 0x503f6u);
    c->x[30] = 0x18c6890ull; f_18844e4(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c68e4; }
    g_st32_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10113u);
    g_addi64(c, 0x582c0u);
    g_st64_u(c, 0x53f3u);
    c->x[30] = 0x18c68b4ull; f_1886db4(c);
    g_addi64(c, 0x402c0u);
    g_st64_u(c, 0x47f3u);
    c->x[30] = 0x18c68c0ull; f_1886db4(c);
    g_addi64(c, 0x282c0u);
    g_st64_u(c, 0x3bf3u);
    c->x[30] = 0x18c68ccull; f_1886db4(c);
    g_addi64(c, 0x102c0u);
    g_st64_u(c, 0x2ff3u);
    c->x[30] = 0x18c68d8ull; f_1886db4(c);
    __asm__ volatile("" ::: "memory"); goto L_18c63b8;
L_18c68dc:;
    g_st32_u(c, 0x279u);
    __asm__ volatile("" ::: "memory"); goto L_18c63b8;
L_18c68e4:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10117u);
    g_addi64(c, 0x582c0u);
    g_st64_u(c, 0x53f7u);
    c->x[30] = 0x18c68fcull; f_1886db4(c);
    g_addi64(c, 0x402c0u);
    g_st64_u(c, 0x47f7u);
    c->x[30] = 0x18c6908ull; f_1886db4(c);
    g_addi64(c, 0x282c0u);
    g_st64_u(c, 0x3bf7u);
    c->x[30] = 0x18c6914ull; f_1886db4(c);
    g_addi64(c, 0x102c0u);
    g_st64_u(c, 0x2ff7u);
    c->x[30] = 0x18c6920ull; f_1886db4(c);
L_18c6920:;
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x12a1u);
    g_addi64(c, 0x503e8u);
    c->x[30] = 0x18c6930ull; f_18f1d50(c);
    g_ld32_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c63b4; }
    g_ld64_u(c, 0x1680u);
    g_st64_u(c, 0x7a9fu);
    g_st8_u(c, 0x3e29fu);
    c->x[30] = 0x18c6948ull; f_18d22ec(c);
    g_ld64_u(c, 0x2280u);
    if (c->x[0] == 0) { goto L_18c6954; }
    c->x[30] = 0x18c6954ull; f_18ce810(c);
L_18c6954:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xca88u);
    g_st8_u(c, 0x3e688u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18c63b8;
L_18c6968:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_18c63b4;
}
void f_18c6978(Cpu *c) {
    FN_ENTER(0x18c6978ull);
L_18c6978:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc07u);
    if (c->x[20] == 0) { goto L_18c69e8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c69e8; }
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_18c69e8; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
L_18c69b8:;
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18c69c8ull; f_18c6a00(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c69e8; }
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x88294u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18c69b8; }
    g_st32_u(c, 0x27fu);
    goto L_18c69ec;
L_18c69e8:;
    g_st32_u(c, 0x275u);
L_18c69ec:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18c6a00(Cpu *c) {
    FN_ENTER(0x18c6a00ull);
L_18c6a00:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_st64_u(c, 0xbffu);
    g_st32_u(c, 0x1fffu);
    g_ld64_r(c, 9, 0x25fa998u);
    g_st32_u(c, 0x23ffu);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x7e9u);
    c->x[9] = (uint32_t)(0x50u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x1be9u);
    g_addi64(c, 0x83e9u);
L_18c6a4c:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x395fu);
    g_st8_u(c, 0x795fu);
    g_addsub_is(c, 0xa2d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c6a4c; }
    g_addi64(c, 0x83eau);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x1c0fffu);
    g_addi64(c, 0x1c148u);
    g_st64_u(c, 0xbe8u);
L_18c6a78:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_addi64(c, 0x3129u);
    g_st16_u(c, 0x397fu);
    g_st8_u(c, 0x797fu);
    g_addsub_is(c, 0xa2d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c6a78; }
    c->x[22] = (uint32_t)(0x10000u);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x280u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc07u);
    g_stp32_d(c, 0xf7fffu);
    g_st8_u(c, 0x1e3e8u);
    g_stp64_d(c, 0x217fffu);
    c->x[30] = 0x18c6ab4ull; f_1885338(c);
    if ((uint32_t)c->x[0] != 0) { goto L_18c6ad0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c6ac0ull; f_1885428(c);
    if ((uint32_t)c->x[0] != 0) { goto L_18c6ad0; }
    g_ld8_u(c, 0x1c288u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_EQ(c)) { goto L_18c6b24; }
L_18c6ad0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c6ad8ull; f_1885338(c);
    g_addsub_is(c, 0x2a81fu);
    if (COND_CS(c)) { goto L_18c6b24; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c6ae8ull; f_1885338(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18c6b08; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c6af4ull; f_1885428(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_18c6b24; }
    g_ld8_u(c, 0x1c288u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_EQ(c)) { goto L_18c6b24; }
L_18c6b08:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_18c6b1c; }
    g_ld64_u(c, 0x3e88u);
    if (c->x[8] != 0) { goto L_18c6b1c; }
    g_ld64_u(c, 0x4288u);
    if (c->x[8] == 0) { goto L_18c6b24; }
L_18c6b1c:;
    g_st32_u(c, 0x27fu);
    goto L_18c6b28;
L_18c6b24:;
    g_st32_u(c, 0x276u);
L_18c6b28:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_18c6b3c(Cpu *c) {
    FN_ENTER(0x18c6b3cull);
L_18c6b3c:;
    g_ld64_u(c, 0x8000u);
    return;
}
void f_18c6b44(Cpu *c) {
    FN_ENTER(0x18c6b44ull);
L_18c6b44:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    if (c->x[21] == 0) { goto L_18c6b7c; }
    g_ld32_u(c, 0x2a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18c6be4; }
L_18c6b7c:;
    g_ld32_u(c, 0xc688u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18c6be4; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] != 0) { goto L_18c6be4; }
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x18c6ba4ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18c6bb8; }
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x18c6bb0ull; f_18870f8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c6be4; }
L_18c6bb8:;
    g_ld64_u(c, 0x680u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c6bc8ull; f_18bce80(c);
    g_ld32_u(c, 0xbf5u);
    if ((uint32_t)c->x[21] != 0) { goto L_18c6bdc; }
    g_ld64_u(c, 0x680u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18c6bdcull; f_1887004(c);
L_18c6bdc:;
    g_st32_u(c, 0x275u);
    goto L_18c6be8;
L_18c6be4:;
    g_st32_u(c, 0x276u);
L_18c6be8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c6bfc(Cpu *c) {
    FN_ENTER(0x18c6bfcull);
L_18c6bfc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x10a88u);
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18c6cb8; }
    g_ld32_u(c, 0x12a88u);
    g_addi64(c, 0x108295u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c6c50; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c6c40ull; f_199172c(c);
    g_ld32_u(c, 0x10a88u);
    g_st32_u(c, 0x12a9fu);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18c6cb8; }
L_18c6c50:;
    g_ld32_u(c, 0xc688u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18c6cb8; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] != 0) { goto L_18c6cb8; }
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x18c6c78ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18c6c8c; }
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x18c6c84ull; f_18870f8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_NE(c)) { goto L_18c6cb8; }
L_18c6c8c:;
    g_ld64_u(c, 0x680u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c6c9cull; f_18bce80(c);
    g_ld32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] != 0) { goto L_18c6cb8; }
    g_ld64_u(c, 0x680u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18c6cb4ull; f_1887004(c);
    g_st32_u(c, 0x12a95u);
L_18c6cb8:;
    g_st32_u(c, 0x276u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c6cd0(Cpu *c) {
    FN_ENTER(0x18c6cd0ull);
L_18c6cd0:;
    g_ld32_u(c, 0x12808u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c6cf0; }
    g_ld32_u(c, 0x10808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_18c6cf0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18c6cf8(Cpu *c) {
    FN_ENTER(0x18c6cf8ull);
L_18c6cf8:;
    g_ld32_u(c, 0x12809u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18c6d20; }
    g_ld64_u(c, 0x8409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x495fu);
    if (COND_HI(c)) { goto L_18c6d20; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_18c6d20:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18c6d30(Cpu *c) {
    FN_ENTER(0x18c6d30ull);
L_18c6d30:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0xc2a9u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x1fa93fu);
    if (COND_EQ(c)) { goto L_18c6d7c; }
    g_ld32_u(c, 0xbeaau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_18c6d7c; }
    if (c->x[20] == 0) { goto L_18c6d90; }
    g_ld32_u(c, 0x28au);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_18c6d90; }
L_18c6d7c:;
    g_st32_u(c, 0x268u);
L_18c6d80:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_18c6d90:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x2eabfu);
    g_addi64(c, 0xe42aau);
    g_addi64(c, 0xe02abu);
    g_addsub_is(c, 0x3e93fu);
    g_csel(c, 0xe2d4au);
    g_ld32_u(c, 0x14au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_18c6db8:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[8] & 31));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[10])));
    g_csel(c, 0x20318du);
    g_addsub_rs(c, 0x1213fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_csel(c, 0x358cu);
    g_addsub_is(c, 0x4091fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c6db8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_18c6e0c; }
    g_ld64_u(c, 0x1aa0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c6df4ull; f_18dacf0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1aa0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18c6e4c; }
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c6e08ull; f_1887004(c);
    goto L_18c6e54;
L_18c6e0c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xcaa8u);
    c->x[30] = 0x18c6e24ull; f_18c7c84(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c6e2cull; f_18c549c(c);
    if (c->x[20] == 0) { goto L_18c6e54; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c6e38ull; f_1991748(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18c6e48ull; f_199175c(c);
    goto L_18c6e54;
L_18c6e4c:;
    g_mov64(c, 0x281u);
    c->x[30] = 0x18c6e54ull; f_18db044(c);
L_18c6e54:;
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18c6d80;
}
void f_18c6e5c(Cpu *c) {
    FN_ENTER(0x18c6e5cull);
L_18c6e5c:;
    g_ld32_u(c, 0xc00au);
    g_addsub_is(c, 0x4095fu);
    if (COND_LT(c)) { goto L_18c6e70; }
    g_addi64(c, 0xe4009u);
    goto L_18c6e84;
L_18c6e70:;
    g_ld32_u(c, 0xbc08u);
    g_addi64(c, 0xe0009u);
    g_addi64(c, 0xe400bu);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x82d29u);
L_18c6e84:;
    g_ld32_u(c, 0x129u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18c6e98:;
    c->x[12] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[8] & 31));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[9])));
    g_csel(c, 0x20000cu);
    g_addsub_rs(c, 0x1215fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_csel(c, 0x3000u);
    g_addsub_is(c, 0x4091fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c6e98; }
    return;
}
void f_18c6ebc(Cpu *c) {
    FN_ENTER(0x18c6ebcull);
L_18c6ebc:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_18c7c84(c));
}
void f_18c6ec4(Cpu *c) {
    FN_ENTER(0x18c6ec4ull);
L_18c6ec4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x10a88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c6ef4; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    goto L_18c6f2c;
L_18c6ef4:;
    g_ld32_u(c, 0x12a88u);
    g_addi64(c, 0x108295u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c6f0c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c6f08ull; f_199172c(c);
    g_st32_u(c, 0x12a9fu);
L_18c6f0c:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c6f1cull; f_18c6d30(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c6f2c; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x12a89u);
L_18c6f2c:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18c6f40(Cpu *c) {
    FN_ENTER(0x18c6f40ull);
L_18c6f40:;
    g_ld32_u(c, 0x12808u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18c6f60; }
    g_ld32_u(c, 0x10808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_18c6f60:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18c6f68(Cpu *c) {
    FN_ENTER(0x18c6f68ull);
L_18c6f68:;
    g_ld32_u(c, 0x12809u);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_18c6f90; }
    g_ld64_u(c, 0x8409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x495fu);
    if (COND_HI(c)) { goto L_18c6f90; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_18c6f90:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18c6fa0(Cpu *c) {
    FN_ENTER(0x18c6fa0ull);
L_18c6fa0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld8_u(c, 0x362a9u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c6ff4; }
    g_ld32_u(c, 0xc2a9u);
    g_addsub_is(c, 0x1fa93fu);
    if (COND_EQ(c)) { goto L_18c6ff4; }
    g_ld32_u(c, 0xbeaau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_18c6ff4; }
    if (c->x[20] == 0) { goto L_18c7008; }
    g_ld32_u(c, 0x28au);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_18c7008; }
L_18c6ff4:;
    g_st32_u(c, 0x268u);
L_18c6ff8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_18c7008:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x2eabfu);
    g_addi64(c, 0xe42aau);
    g_addi64(c, 0xe02abu);
    g_addsub_is(c, 0x3e93fu);
    g_csel(c, 0xe2d4au);
    g_ld32_u(c, 0x14au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_18c7030:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[8] & 31));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[10])));
    g_csel(c, 0x20318du);
    g_addsub_rs(c, 0x1213fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_csel(c, 0x358cu);
    g_addsub_is(c, 0x4091fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c7030; }
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_18c707c; }
    g_ld64_u(c, 0x26a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18c7068ull; f_18c4918(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c70b8; }
    g_ld64_u(c, 0x26a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c7078ull; f_1887004(c);
    goto L_18c70b8;
L_18c707c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xcaa8u);
    c->x[30] = 0x18c7094ull; f_18c7c84(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c709cull; f_18c549c(c);
    if (c->x[20] == 0) { goto L_18c70b8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c70a8ull; f_1991748(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18c70b8ull; f_199175c(c);
L_18c70b8:;
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18c6ff8;
}
void f_18c70c0(Cpu *c) {
    FN_ENTER(0x18c70c0ull);
L_18c70c0:;
    g_ld8_u(c, 0x36000u);
    return;
}
void f_18c70c8(Cpu *c) {
    FN_ENTER(0x18c70c8ull);
L_18c70c8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x10a88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c70f8; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    goto L_18c7130;
L_18c70f8:;
    g_ld32_u(c, 0x12a88u);
    g_addi64(c, 0x108295u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c7110; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c710cull; f_199172c(c);
    g_st32_u(c, 0x12a9fu);
L_18c7110:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c7120ull; f_18c6fa0(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c7130; }
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x12a89u);
L_18c7130:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18c7144(Cpu *c) {
    FN_ENTER(0x18c7144ull);
L_18c7144:;
    g_ld32_u(c, 0x12808u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_18c7164; }
    g_ld32_u(c, 0x10808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_18c7164:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18c716c(Cpu *c) {
    FN_ENTER(0x18c716cull);
L_18c716c:;
    g_ld32_u(c, 0x12809u);
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { goto L_18c7194; }
    g_ld64_u(c, 0x8409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x495fu);
    if (COND_HI(c)) { goto L_18c7194; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_18c7194:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18c71a4(Cpu *c) {
    FN_ENTER(0x18c71a4ull);
L_18c71a4:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2ea68u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c71dc; }
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_18c71e4; }
    c->x[30] = 0x18c71d4ull; f_1887158(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_18c71e8;
L_18c71dc:;
    c->x[20] = (uint32_t)(0u | 0x2u);
    goto L_18c72bc;
L_18c71e4:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18c71e8:;
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_18c71f8; }
    c->x[30] = 0x18c71f4ull; f_1887158(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] | (uint32_t)c->x[0]);
L_18c71f8:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_18c7214; }
    c->x[30] = 0x18c7204ull; f_1887158(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] | (uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18c7220; }
    c->x[20] = (uint32_t)(0u | 0x2u);
    goto L_18c72bc;
L_18c7214:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_18c7220; }
    c->x[20] = (uint32_t)(0u | 0x2u);
    goto L_18c72bc;
L_18c7220:;
    g_ld32_u(c, 0xc26au);
    g_addsub_is(c, 0x4095fu);
    if (COND_LT(c)) { goto L_18c7234; }
    g_addi64(c, 0xe4269u);
    goto L_18c7248;
L_18c7234:;
    g_ld32_u(c, 0xbe68u);
    g_addi64(c, 0xe0269u);
    g_addi64(c, 0xe426bu);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x82d29u);
L_18c7248:;
    g_ld32_u(c, 0x129u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_18c725c:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[8] & 31));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[9])));
    g_csel(c, 0x20318du);
    g_addsub_rs(c, 0x1215fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_csel(c, 0x358cu);
    g_addsub_is(c, 0x4091fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c725c; }
    g_ld16_u(c, 0x17268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_18c72b8; }
    g_ld32_u(c, 0xe669u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_18c7298:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[11] == 0) { goto L_18c72d4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & ((uint32_t)c->x[10] << 1));
    if ((uint32_t)c->x[11] == 0) { goto L_18c72d4; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 30) & 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_addsub_is(c, 0x4091fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c7298; }
L_18c72b8:;
    c->x[20] = (uint32_t)(0u | 0u);
L_18c72bc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_18c72d4:;
    g_ld64_r(c, 22, 0x25fb228u);
    g_ld64_u(c, 0x2c8u);
    g_ld8_u(c, 0x2c108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c7324; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18c72f0ull; f_18ea180(c);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18c730cull; f_18eac18(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c732c; }
    c->x[20] = (uint32_t)(0u | 0x2u);
L_18c7318:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18c7320ull; f_18ea24c(c);
    __asm__ volatile("" ::: "memory"); goto L_18c72bc;
L_18c7324:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_18c7390;
L_18c732c:;
    g_ld64_u(c, 0x1ff5u);
    if (c->x[21] != 0) { goto L_18c733c; }
    g_ld64_u(c, 0x3bf5u);
    if (c->x[21] == 0) { goto L_18c7350; }
L_18c733c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5500u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c734cull; f_18eb814(c);
    if (c->x[0] != 0) { goto L_18c7388; }
L_18c7350:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5500u);
    c->x[30] = 0x18c735cull; f_18eb978(c);
    g_ld64_u(c, 0x2c8u);
    g_ld16_u(c, 0x9109u);
    g_addsub_rs(c, 0x1241fu);
    if (COND_CS(c)) { goto L_18c7444; }
    g_ld64_u(c, 0x5500u);
    c->x[30] = 0x18c7374ull; f_18eb978(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5508u);
    g_ld32_u(c, 0x6108u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_CS(c)) { goto L_18c7444; }
L_18c7388:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18c7390ull; f_18ea24c(c);
L_18c7390:;
    g_ld64_u(c, 0x9a68u);
    if (c->x[8] == 0) { goto L_18c743c; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x143e1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x53f6u);
    c->x[30] = 0x18c73b0ull; f_18ea100(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c73c0; }
    g_st8_u(c, 0x53f6u);
    goto L_18c73c4;
L_18c73c0:;
    g_ld8_u(c, 0x53f6u);
L_18c73c4:;
    g_ld32_u(c, 0x1a88u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_stp32_d(c, 0xd7d09u);
    g_st64_u(c, 0x13f6u);
    g_ld64_u(c, 0x9a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x183e1u);
    rt_blr(c, 8, 0x18c73e8u);
    g_ld8_u(c, 0x50a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c7400; }
    c->x[20] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x50a7fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18c7438;
L_18c7400:;
    g_ld32_u(c, 0x1a88u);
    c->x[9] = (uint32_t)(0x19u);
    g_stp32_d(c, 0x17d09u);
    g_st64_u(c, 0x7f5u);
    g_ld64_u(c, 0x9a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x18c7424u);
    g_ld8_u(c, 0x50668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c7434; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x5067fu);
L_18c7434:;
    c->x[20] = (uint32_t)(0u | 0x4u);
L_18c7438:;
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c72bc; }
L_18c743c:;
    c->x[20] = (uint32_t)(0u | 0xffu);
    __asm__ volatile("" ::: "memory"); goto L_18c72bc;
L_18c7444:;
    c->x[20] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18c7318;
}
void f_18c744c(Cpu *c) {
    FN_ENTER(0x18c744cull);
L_18c744c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_18c7470; }
    c->x[30] = 0x18c7468ull; f_1887158(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_18c7474;
L_18c7470:;
    c->x[19] = (uint32_t)(0u | 0u);
L_18c7474:;
    g_ld64_u(c, 0x2680u);
    if (c->x[0] == 0) { goto L_18c7484; }
    c->x[30] = 0x18c7480ull; f_1887158(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] | (uint32_t)c->x[0]);
L_18c7484:;
    g_ld64_u(c, 0x1a80u);
    if (c->x[0] == 0) { goto L_18c7494; }
    c->x[30] = 0x18c7490ull; f_1887158(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] | (uint32_t)c->x[0]);
L_18c7494:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18c74a4(Cpu *c) {
    FN_ENTER(0x18c74a4ull);
L_18c74a4:;
    g_ld32_u(c, 0xe409u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0xfdu);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_18c74b8:;
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { goto L_18c74e4; }
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & ((uint32_t)c->x[11] << 1));
    if ((uint32_t)c->x[12] == 0) { goto L_18c74ec; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 30) & 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x2u);
    g_addsub_is(c, 0x4099fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c74b8; }
    goto L_18c74f0;
L_18c74e4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_18c74ec:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_18c74f0:;
    return;
}
void f_18c74f4(Cpu *c) {
    FN_ENTER(0x18c74f4ull);
L_18c74f4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0xc689u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18c7530; }
    g_st32_u(c, 0x268u);
    goto L_18c75cc;
L_18c7530:;
    g_ld64_r(c, 9, 0x25fb218u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x14129u);
    if (c->x[9] == 0) { goto L_18c754c; }
    g_st32_u(c, 0x268u);
    goto L_18c75cc;
L_18c754c:;
    if (c->x[21] == 0) { goto L_18c7564; }
    g_ld32_u(c, 0x2a9u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18c7564; }
    g_st32_u(c, 0x268u);
    goto L_18c75cc;
L_18c7564:;
    g_ld64_u(c, 0xa80u);
    c->x[8] = (uint32_t)(0u | 0xfeu);
    g_st32_u(c, 0xbe88u);
    g_st32_u(c, 0xea9fu);
    g_st32_u(c, 0x13e9fu);
    g_st8_u(c, 0x5029fu);
    c->x[30] = 0x18c7580ull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18c75a8; }
    g_ld64_u(c, 0xa80u);
    c->x[30] = 0x18c758cull; f_18870f8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_EQ(c)) { goto L_18c75a8; }
    g_ld64_u(c, 0xa80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18c75a8u);
L_18c75a8:;
    g_ld64_u(c, 0xa80u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x18c75b8ull; f_18be94c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c75c8; }
    g_ld64_u(c, 0xa80u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18c75c8ull; f_1887004(c);
L_18c75c8:;
    g_st32_u(c, 0x27fu);
L_18c75cc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18c75dc(Cpu *c) {
    FN_ENTER(0x18c75dcull);
L_18c75dc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x10a88u);
    g_mov64(c, 0x35u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c7614; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_18c7650;
L_18c7614:;
    g_ld32_u(c, 0x12a88u);
    g_addi64(c, 0x108296u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c762c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18c7628ull; f_199172c(c);
    g_st32_u(c, 0x12a9fu);
L_18c762c:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x18c7640ull; f_18c74f4(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c7650; }
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x12a89u);
L_18c7650:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c7668(Cpu *c) {
    FN_ENTER(0x18c7668ull);
L_18c7668:;
    g_ld32_u(c, 0x12808u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18c7688; }
    g_ld32_u(c, 0x10808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_18c7688:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18c7690(Cpu *c) {
    FN_ENTER(0x18c7690ull);
L_18c7690:;
    g_ld32_u(c, 0x12809u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_18c76b8; }
    g_ld64_u(c, 0x8409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x495fu);
    if (COND_HI(c)) { goto L_18c76b8; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_18c76b8:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18c76c8(Cpu *c) {
    FN_ENTER(0x18c76c8ull);
L_18c76c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x12808u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18c7700; }
    g_ld32_u(c, 0x10808u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c7700; }
    g_addi64(c, 0x108000u);
    c->x[30] = 0x18c76f8ull; f_1991814(c);
    g_st32_u(c, 0x27fu);
    goto L_18c770c;
L_18c7700:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
L_18c770c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c7718(Cpu *c) {
    FN_ENTER(0x18c7718ull);
L_18c7718:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    if (c->x[20] == 0) { goto L_18c7750; }
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18c77e8; }
L_18c7750:;
    g_ld32_u(c, 0xc6a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c7790; }
    g_ld32_u(c, 0xc2a8u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_EQ(c)) { goto L_18c77e8; }
    g_ld32_u(c, 0xbea9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18c77e8; }
    g_ld64_u(c, 0xea0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18c777cull; f_18c36ec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c77b4; }
    g_ld64_u(c, 0xea0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c778cull; f_1887004(c);
    goto L_18c77e0;
L_18c7790:;
    if (c->x[20] == 0) { goto L_18c77e0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c779cull; f_1991748(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18c77acull; f_199175c(c);
    g_st32_u(c, 0x27fu);
    goto L_18c77ec;
L_18c77b4:;
    g_ld64_u(c, 0x32a0u);
    c->x[30] = 0x18c77bcull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c77d0; }
    g_ld64_u(c, 0x32a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18c77ccull; f_18c3604(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c77e0; }
L_18c77d0:;
    g_ld64_u(c, 0xea0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18c77dcull; f_18c36bc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c77e8; }
L_18c77e0:;
    g_st32_u(c, 0x27fu);
    goto L_18c77ec;
L_18c77e8:;
    g_st32_u(c, 0x276u);
L_18c77ec:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c7800(Cpu *c) {
    FN_ENTER(0x18c7800ull);
L_18c7800:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x10a88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18c7830; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_18c7868;
L_18c7830:;
    g_ld32_u(c, 0x12a88u);
    g_addi64(c, 0x108295u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c7848; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c7844ull; f_199172c(c);
    g_st32_u(c, 0x12a9fu);
L_18c7848:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c7858ull; f_18c7718(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c7868; }
    c->x[9] = (uint32_t)(0x5u);
    g_st32_u(c, 0x12a89u);
L_18c7868:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18c787c(Cpu *c) {
    FN_ENTER(0x18c787cull);
L_18c787c:;
    g_ld32_u(c, 0x12808u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18c789c; }
    g_ld32_u(c, 0x10808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
L_18c789c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18c78a4(Cpu *c) {
    FN_ENTER(0x18c78a4ull);
L_18c78a4:;
    g_ld32_u(c, 0x12809u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_18c78cc; }
    g_ld64_u(c, 0x8409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x2u);
    g_addsub_is(c, 0x495fu);
    if (COND_HI(c)) { goto L_18c78cc; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st32_u(c, 0x109u);
    return;
L_18c78cc:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18c78dc(Cpu *c) {
    FN_ENTER(0x18c78dcull);
L_18c78dc:;
    g_ld32_u(c, 0xc409u);
    g_addsub_is(c, 0x293fu);
    c->x[9] = (uint32_t)(0x6c50u);
    g_csel(c, 0x27e9u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18c78f4(Cpu *c) {
    FN_ENTER(0x18c78f4ull);
L_18c78f4:;
    g_mov64(c, 0x8u);
    g_ld32_u(c, 0xc509u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18c790c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18c790c:;
    g_ld32_u(c, 0xc900u);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_18c7920; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_18c7920:;
    g_ld64_u(c, 0x3108u);
    g_ld32_u(c, 0x15908u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c7938; }
    g_addsub_is(c, 0x491fu);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x202100u);
L_18c7938:;
    return;
}
void f_18c793c(Cpu *c) {
    FN_ENTER(0x18c793cull);
L_18c793c:;
    g_ld64_u(c, 0x5800u);
    return;
}
void f_18c7944(Cpu *c) {
    FN_ENTER(0x18c7944ull);
L_18c7944:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fb228u);
    g_ld64_r(c, 8, 0x25fd730u);
    g_ld64_u(c, 0x2a9u);
    g_addi64(c, 0x10108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10120u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e1u);
    g_stp32_d(c, 0x57e7fu);
    c->x[30] = 0x18c7990ull; f_18e3a4c(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c7a1c; }
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18c79a0ull; f_18f2474(c);
    g_addsub_is(c, 0x3ea7fu);
    if (COND_GT(c)) { goto L_18c7a0c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[19] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_18c79d0; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18c79b8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c79b8; }
    goto L_18c79d4;
L_18c79d0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18c79d4:;
    g_ld32_u(c, 0xe689u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0xe689u);
    g_ld64_u(c, 0x2e89u);
    if (c->x[9] == 0) { goto L_18c79f4; }
    g_ld32_u(c, 0x812au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x8128u);
L_18c79f4:;
    g_ld64_r(c, 8, 0x25fd640u);
    g_ld64_u(c, 0x100u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18c7a0cull; f_18dca44(c);
L_18c7a0c:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18c7a1cull; f_18c5ed0(c);
L_18c7a1c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18c7a30(Cpu *c) {
    FN_ENTER(0x18c7a30ull);
L_18c7a30:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_LE(c)) { goto L_18c7a3c; }
    return;
L_18c7a3c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_18c7a64; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18c7a4c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c7a4c; }
    goto L_18c7a68;
L_18c7a64:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18c7a68:;
    g_ld32_u(c, 0xe409u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0xe409u);
    g_ld64_u(c, 0x2c09u);
    if (c->x[9] == 0) { goto L_18c7a88; }
    g_ld32_u(c, 0x812au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x8128u);
L_18c7a88:;
    g_ld64_r(c, 8, 0x25fd640u);
    g_ld64_u(c, 0x100u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_18dca44(c));
}
void f_18c7a9c(Cpu *c) {
    FN_ENTER(0x18c7a9cull);
L_18c7a9c:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18c7adc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_18c7acc; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18c7ab4:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c7ab4; }
    goto L_18c7ad0;
L_18c7acc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18c7ad0:;
    g_ld32_u(c, 0xe009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0xe008u);
L_18c7adc:;
    return;
}
void f_18c7ae0(Cpu *c) {
    FN_ENTER(0x18c7ae0ull);
L_18c7ae0:;
    g_st64_u(c, 0x3c01u);
    return;
}
void f_18c7ae8(Cpu *c) {
    FN_ENTER(0x18c7ae8ull);
L_18c7ae8:;
    g_st64_u(c, 0x3c1fu);
    return;
}
void f_18c7af0(Cpu *c) {
    FN_ENTER(0x18c7af0ull);
L_18c7af0:;
    g_ld32_u(c, 0xcc09u);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_18c7b0c; }
    c->x[9] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x4001u);
    g_st32_u(c, 0x109u);
    return;
L_18c7b0c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18c7b1c(Cpu *c) {
    FN_ENTER(0x18c7b1cull);
L_18c7b1c:;
    g_st64_u(c, 0x401fu);
    return;
}
void f_18c7b24(Cpu *c) {
    FN_ENTER(0x18c7b24ull);
L_18c7b24:;
    g_st64_u(c, 0x4401u);
    return;
}
void f_18c7b2c(Cpu *c) {
    FN_ENTER(0x18c7b2cull);
L_18c7b2c:;
    g_st64_u(c, 0x441fu);
    return;
}
void f_18c7b34(Cpu *c) {
    FN_ENTER(0x18c7b34ull);
L_18c7b34:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18c7b70; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0xec01u);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint32_t)(0x210u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x18c7b60ull; f_18e3614(c);
    g_ldp64_d(c, 0x4ffddu);
    if (c->x[0] == 0) { goto L_18c7b78; }
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_18d9900(c));
L_18c7b70:;
    c->x[0] = (uint64_t)(0ull | 0xfffffffffffffffdull);
    return;
L_18c7b78:;
    c->x[0] = (uint64_t)(0ull | 0xfffffffffffffffeull);
    return;
}
void f_18c7b80(Cpu *c) {
    FN_ENTER(0x18c7b80ull);
L_18c7b80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_18c7bbc; }
    g_ld32_u(c, 0xec01u);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint32_t)(0x210u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x18c7bb4ull; f_18e3614(c);
    if (c->x[0] == 0) { goto L_18c7bbc; }
    g_st32_u(c, 0x4413u);
L_18c7bbc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c7bc8(Cpu *c) {
    FN_ENTER(0x18c7bc8ull);
L_18c7bc8:;
    g_ld32_u(c, 0xcc00u);
    return;
}
void f_18c7bd0(Cpu *c) {
    FN_ENTER(0x18c7bd0ull);
L_18c7bd0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x3e808u);
    return;
}
void f_18c7bdc(Cpu *c) {
    FN_ENTER(0x18c7bdcull);
L_18c7bdc:;
    g_ld8_u(c, 0x3e800u);
    return;
}
void f_18c7be4(Cpu *c) {
    FN_ENTER(0x18c7be4ull);
L_18c7be4:;
    g_ld64_u(c, 0x8000u);
    if (c->x[0] == 0) { goto L_18c7bfc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1502u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    TAIL_CALL(rt_br(c, 2));
L_18c7bfc:;
    return;
}
void f_18c7c00(Cpu *c) {
    FN_ENTER(0x18c7c00ull);
L_18c7c00:;
    g_ld64_u(c, 0x8000u);
    if (c->x[0] == 0) { goto L_18c7c2c; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18c7c24u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
L_18c7c2c:;
    return;
}
void f_18c7c30(Cpu *c) {
    FN_ENTER(0x18c7c30ull);
L_18c7c30:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x4e408u);
    return;
}
void f_18c7c3c(Cpu *c) {
    FN_ENTER(0x18c7c3cull);
L_18c7c3c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x4e008u);
    return;
}
void f_18c7c48(Cpu *c) {
    FN_ENTER(0x18c7c48ull);
L_18c7c48:;
    g_ld64_u(c, 0x5008u);
    if (c->x[8] == 0) { goto L_18c7c60; }
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x2d08u);
    g_ld64_u(c, 0x4f529u);
    g_st32_u(c, 0x22528u);
L_18c7c60:;
    g_ld8_u(c, 0x4e008u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c7c80; }
    g_ld64_u(c, 0x8000u);
    if (c->x[0] == 0) { goto L_18c7c80; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1502u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(rt_br(c, 2));
L_18c7c80:;
    return;
}
void f_18c7c84(Cpu *c) {
    FN_ENTER(0x18c7c84ull);
L_18c7c84:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x3e268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    if ((uint32_t)c->x[8] == 0) { goto L_18c7e34; }
    g_ld64_r(c, 21, 0x25fb1b0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x7a69u);
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_18c7cd4; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_18c7cf0;
L_18c7cd4:;
    g_ld64_u(c, 0x326au);
    g_ld32_u(c, 0x1594au);
    g_addsub_is(c, 0x495fu);
    c->x[11] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x202d6bu);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x2c36u);
L_18c7cf0:;
    g_ld32_u(c, 0xc26bu);
    g_addsub_is(c, 0x4097fu);
    if (COND_LT(c)) { goto L_18c7d04; }
    g_addi64(c, 0xe426cu);
    goto L_18c7d18;
L_18c7d04:;
    g_ld32_u(c, 0xbe6au);
    g_addi64(c, 0xe026cu);
    g_addi64(c, 0xe426du);
    g_addsub_rs(c, 0x1297fu);
    g_csel(c, 0x8358cu);
L_18c7d18:;
    c->x[24] = (uint64_t)(c->x[8] - c->x[9]);
    g_ld32_u(c, 0x188u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & 0xffffu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_18c7d30:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[8])));
    g_csel(c, 0x20318du);
    g_addsub_rs(c, 0x1293fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_csel(c, 0x358cu);
    g_addsub_is(c, 0x4095fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c7d30; }
    g_ld32_u(c, 0xea68u);
    g_ld64_r(c, 23, 0x25fb228u);
    (void)(logic32(c, (uint32_t)c->x[12] & 0xffu));
    g_csel(c, 0x10fd99u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x10fd1au);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4108u);
    if (c->x[8] == 0) { goto L_18c7d7c; }
    g_ld32_u(c, 0x3d08u);
L_18c7d7c:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x10fd1bu);
    c->x[30] = 0x18c7d88ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[24], c->x[8]));
    g_ld64_r(c, 24, 0x25fc9f0u);
    g_st8_u(c, 0xbc316u);
    g_st32_u(c, 0x2ef08u);
    g_st8_u(c, 0xbc719u);
    g_st32_u(c, 0x2f71au);
    g_st32_u(c, 0x2fb1bu);
    g_ld64_u(c, 0x1660u);
    c->x[30] = 0x18c7db4ull; f_18d22f4(c);
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_18c7dc0; }
    c->x[30] = 0x18c7dc0ull; f_18ce828(c);
L_18c7dc0:;
    g_ld64_u(c, 0x5268u);
    if (c->x[8] == 0) { goto L_18c7dd0; }
    g_ld32_u(c, 0x2d08u);
    g_st32_u(c, 0x37f08u);
L_18c7dd0:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x18c7dd8ull; f_1881f14(c);
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c7de4ull; f_18f20b8(c);
    g_ld64_r(c, 8, 0x25fd740u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c7df4ull; f_18f2ad0(c);
    g_ld64_r(c, 8, 0x25fd748u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c7e04ull; f_18f13b0(c);
    g_ld8_u(c, 0x4e268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_18c7e28; }
    g_ld64_u(c, 0x8260u);
    if (c->x[0] == 0) { goto L_18c7e28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x18c7e28u);
L_18c7e28:;
    g_addsub_is(c, 0x2a9fu);
    if (COND_NE(c)) { goto L_18c7e34; }
    g_st8_u(c, 0x3e27fu);
L_18c7e34:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_18c7e50(Cpu *c) {
    FN_ENTER(0x18c7e50ull);
L_18c7e50:;
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_18c7c84(c));
}
void f_18c7e5c(Cpu *c) {
    FN_ENTER(0x18c7e5cull);
L_18c7e5c:;
    return;
}
void f_18c7e60(Cpu *c) {
    FN_ENTER(0x18c7e60ull);
L_18c7e60:;
    g_st64_u(c, 0x9801u);
    return;
}
void f_18c7e68(Cpu *c) {
    FN_ENTER(0x18c7e68ull);
L_18c7e68:;
    g_st64_u(c, 0x981fu);
    return;
}
void f_18c7e70(Cpu *c) {
    FN_ENTER(0x18c7e70ull);
L_18c7e70:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x5207ffu);
    g_st64_u(c, 0x13e1u);
    if ((uint32_t)c->x[3] == 0) { goto L_18c81c0; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0x88u);
    c->x[26] = (uint32_t)(0u | 0x3fu);
    g_addi64(c, 0x703fcu);
    g_addi64(c, 0xb83fbu);
    g_st32_u(c, 0x1fe3u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint32_t)(0u | 0x70u);
    g_st64_u(c, 0xbe2u);
L_18c7ebc:;
    if (c->x[2] == 0) { goto L_18c81b4; }
    c->x[9] = (uint64_t)(c->x[2] + c->x[24] * c->x[11]);
    g_ldp64_d(c, 0x1f2528u);
    c->x[10] = (uint64_t)(c->x[8] | c->x[9]);
    if (c->x[10] == 0) { goto L_18c81b4; }
    c->x[22] = (uint64_t)(c->x[2] + c->x[24] * c->x[11]);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0xe97528u);
    c->x[30] = 0x18c7ee0ull; f_188519c(c);
    g_addsub_is(c, 0x7e81fu);
    g_csel(c, 0x40357u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18c7ef0ull; f_18851a4(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0xa87a0u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_addi64(c, 0xa87a8u);
    g_ldst_x(c, 0x185d1fu);
    g_ld8_u(c, 0x1c2c8u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_EQ(c)) { goto L_18c7f20; }
    g_addsub_is(c, 0x1e91fu);
    g_csel(c, 0x1d516u);
    goto L_18c80bc;
L_18c7f20:;
    c->x[30] = 0x18c7f24ull; f_19940e8(c);
    g_st64_u(c, 0x5fe0u);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73ffu);
    c->x[30] = 0x18c7f38ull; f_19940f8(c);
    c->x[22] = (uint32_t)(0u | 0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f6u);
    c->x[30] = 0x18c7f54ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[22] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f6u);
    c->x[30] = 0x18c7f6cull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[22] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f6u);
    c->x[30] = 0x18c7f84ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[22] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f6u);
    c->x[30] = 0x18c7f9cull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[8] = (uint32_t)(0x5u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f3u);
    c->x[30] = 0x18c7fb8ull; f_19940f8(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[22] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f6u);
    c->x[30] = 0x18c7fd4ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[22] = (uint32_t)(0u | 0x7u);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f6u);
    c->x[30] = 0x18c7fecull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[22] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f6u);
    c->x[30] = 0x18c8004ull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[8] = (uint32_t)(0x9u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f3u);
    c->x[30] = 0x18c8020ull; f_19940f8(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[8] = (uint32_t)(0xau);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f3u);
    c->x[30] = 0x18c8040ull; f_19940f8(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[8] = (uint32_t)(0xbu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f3u);
    c->x[30] = 0x18c8060ull; f_19940f8(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[22] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f6u);
    c->x[30] = 0x18c807cull; f_19940f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[8] = (uint32_t)(0xdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f3u);
    c->x[30] = 0x18c8098ull; f_19940f8(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c80bc; }
    c->x[19] = (uint32_t)(0u | 0xeu);
    g_addi64(c, 0x703e0u);
    g_addi64(c, 0xb83e1u);
    g_st32_u(c, 0x73f3u);
    c->x[30] = 0x18c80b4ull; f_19940f8(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0xd676u);
L_18c80bc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18c80c4ull; f_1994cd8(c);
    g_ldst_s(c, 0x1980fa0u);
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x18c80d0ull; f_18bd448(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x13e1u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x703e8u);
    g_addi64(c, 0xb83e2u);
    c->x[30] = 0x18c80ecull; f_18dfd1c(c);
    g_ld32_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c81a8; }
    g_ld16_u(c, 0x97be8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_18c81a8; }
    g_addsub_is(c, 0x20091fu);
    if (COND_CC(c)) { goto L_18c81a8; }
    c->x[19] = (uint32_t)(0u | 0u);
L_18c8110:;
    c->x[20] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    c->x[8] = (uint64_t)(c->x[27] + (uint64_t)(uint32_t)c->x[20] * (uint64_t)(uint32_t)c->x[25]);
    g_addi64(c, 0x120116u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18c8124ull; f_188519c(c);
    g_addsub_is(c, 0x7e81fu);
    g_csel(c, 0x40357u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18c8134ull; f_18851a4(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x703e0u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[27] + c->x[20]);
    g_ld8_u(c, 0x100108u);
    g_ldst_x(c, 0x185f9fu);
    g_addsub_is(c, 0x1e91fu);
    g_csel(c, 0x1d500u);
    c->x[30] = 0x18c815cull; f_1994cd8(c);
    c->x[8] = (uint64_t)(c->x[27] + (c->x[20] << 6));
    g_st64_u(c, 0x5be0u);
    g_addi64(c, 0x303e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_addi64(c, 0x20101u);
    hle_memcpy(c);
    g_addi64(c, 0x283e0u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x18c8180ull; f_1885714(c);
    g_addi64(c, 0x607a0u);
    g_addi64(c, 0x303e1u);
    g_addi64(c, 0x703e2u);
    g_addi64(c, 0xa87a3u);
    c->x[30] = 0x18c8194ull; f_1994ce8(c);
    g_ld8_u(c, 0x12f7e9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c8110; }
L_18c81a8:;
    g_ld32_u(c, 0x1fe3u);
    g_ld64_u(c, 0xbe2u);
    c->x[11] = (uint32_t)(0x88u);
L_18c81b4:;
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x10f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c7ebc; }
L_18c81c0:;
    g_addi64(c, 0x5203ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_18c81e0(Cpu *c) {
    FN_ENTER(0x18c81e0ull);
L_18c81e0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x18c8200ull; f_18ec874(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint64_t)(0ull | 0x100000000ull);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18c8218u);
    if (c->x[19] == 0) { goto L_18c8224; }
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2a68u);
L_18c8224:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18c8230(Cpu *c) {
    FN_ENTER(0x18c8230ull);
L_18c8230:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 19, 0x25fcb80u);
    g_ld64_u(c, 0x260u);
    g_addsub_is(c, 0x1283fu);
    if (COND_NE(c)) { goto L_18c829c; }
    g_ld32_u(c, 0xc408u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c828c; }
    g_st32_u(c, 0xc41fu);
    g_ld64_u(c, 0x9800u);
    if (c->x[0] == 0) { goto L_18c828c; }
    c->x[8] = (uint32_t)(0x12u);
    g_st32_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x7e8u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x18c828cu);
L_18c828c:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_18c829c:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xc801u);
    c->x[30] = 0x18c82a8ull; f_18c7c84(c);
    g_ld64_u(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_18c5b6c(c));
}
void f_18c82bc(Cpu *c) {
    FN_ENTER(0x18c82bcull);
L_18c82bc:;
    g_ld64_u(c, 0x800u);
    if (c->x[0] == 0) { goto L_18c82c8; }
    TAIL_CALL(f_18c104c(c));
L_18c82c8:;
    return;
}
void f_18c82cc(Cpu *c) {
    FN_ENTER(0x18c82ccull);
L_18c82cc:;
    g_ld32_u(c, 0xd400u);
    return;
}
void f_18c82d4(Cpu *c) {
    FN_ENTER(0x18c82d4ull);
L_18c82d4:;
    g_ld32_u(c, 0xd408u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c82e4; }
    g_ld64_u(c, 0x5800u);
    TAIL_CALL(f_18dcecc(c));
L_18c82e4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18c82ec(Cpu *c) {
    FN_ENTER(0x18c82ecull);
L_18c82ec:;
    g_ld64_u(c, 0x8000u);
    if (c->x[0] == 0) { goto L_18c8300; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1101u);
    TAIL_CALL(rt_br(c, 1));
L_18c8300:;
    return;
}
void f_18c8304(Cpu *c) {
    FN_ENTER(0x18c8304ull);
L_18c8304:;
    g_ld64_u(c, 0x2008u);
    if (c->x[8] == 0) { goto L_18c831c; }
    g_ld8_u(c, 0x21d08u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
L_18c831c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18c8324(Cpu *c) {
    FN_ENTER(0x18c8324ull);
L_18c8324:;
    g_ld32_u(c, 0xc400u);
    return;
}
void f_18c832c(Cpu *c) {
    FN_ENTER(0x18c832cull);
L_18c832c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x50408u);
    return;
}
void f_18c8338(Cpu *c) {
    FN_ENTER(0x18c8338ull);
L_18c8338:;
    g_ld8_u(c, 0x4e800u);
    return;
}
void f_18c8340(Cpu *c) {
    FN_ENTER(0x18c8340ull);
L_18c8340:;
    g_ld8_u(c, 0x36800u);
    return;
}
void f_18c8348(Cpu *c) {
    FN_ENTER(0x18c8348ull);
L_18c8348:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x4807ffu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x703e0u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x18c8378ull; f_18bd448(c);
    g_ld64_r(c, 22, 0x25fd548u);
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x683e8u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x18c8390ull; f_18df6fc(c);
    g_ld32_u(c, 0x6be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c84d8; }
    g_ld8_u(c, 0xdb288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c84bc; }
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0x70u);
    g_addi64(c, 0x703f9u);
    c->x[23] = (uint32_t)(0x88u);
L_18c83b0:;
    c->x[26] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    c->x[8] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[26] * (uint64_t)(uint32_t)c->x[24]);
    g_addi64(c, 0x120100u);
    g_ld64_u(c, 0x9108u);
    g_ld64_u(c, 0x909u);
    c->x[27] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[26] * (uint64_t)(uint32_t)c->x[23]);
    g_addi64(c, 0x148361u);
    g_addi64(c, 0x303e8u);
    rt_blr(c, 9, 0x18c83d4u);
    g_ld8_u(c, 0x6e368u);
    c->x[9] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[26]);
    g_st8_u(c, 0x100128u);
    g_ld8_u(c, 0xdb288u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c83b0; }
    if ((uint32_t)c->x[8] == 0) { goto L_18c84bc; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0x48u);
    g_addi64(c, 0x703f9u);
L_18c8404:;
    c->x[26] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[26] * (uint64_t)(uint32_t)c->x[23]);
    g_ld64_u(c, 0xe109u);
    g_st64_u(c, 0x2fe9u);
    g_ld64_u(c, 0xe508u);
    g_st64_u(c, 0x33e8u);
    g_st8_u(c, 0x153ffu);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    if (c->x[8] == 0) { goto L_18c84a8; }
    g_addi64(c, 0x543e0u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x18c8434ull; f_1994ca8(c);
    g_ld8_u(c, 0x153e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c84a8; }
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x18c8448ull; f_1994418(c);
    if ((uint32_t)c->x[0] != 0) { goto L_18c8478; }
    c->x[8] = (uint64_t)(c->x[25] + c->x[26] * c->x[24]);
    g_addi64(c, 0x2e0115u);
    g_ld64_u(c, 0x17108u);
    g_ld64_u(c, 0x91bu);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x18c8468ull; f_18850a8(c);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 27, 0x18c8478u);
L_18c8478:;
    g_ld8_u(c, 0x3ee88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c84a8; }
    g_ld8_u(c, 0x36a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c84a8; }
    c->x[8] = (uint64_t)(c->x[25] + (c->x[26] << 6));
    g_addi64(c, 0x20100u);
    g_ld8_u(c, 0x36688u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe2u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x18c84a4ull; f_1994cf8(c);
    if ((uint32_t)c->x[0] != 0) { goto L_18c84d0; }
L_18c84a8:;
    g_ld8_u(c, 0xdb28au);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c8404; }
L_18c84bc:;
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x703e1u);
    c->x[30] = 0x18c84c8ull; f_18df4b8(c);
    g_st32_u(c, 0x27fu);
    goto L_18c84dc;
L_18c84d0:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_18c84d8:;
    g_st32_u(c, 0x268u);
L_18c84dc:;
    g_addi64(c, 0x4803ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_18c84fc(Cpu *c) {
    FN_ENTER(0x18c84fcull);
L_18c84fc:;
    g_ld8_u(c, 0x4ec00u);
    return;
}
void f_18c8504(Cpu *c) {
    FN_ENTER(0x18c8504ull);
L_18c8504:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x50808u);
    return;
}
void f_18c8510(Cpu *c) {
    FN_ENTER(0x18c8510ull);
L_18c8510:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    c->x[10] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x36c10bu);
    c->x[12] = (uint64_t)(0xffffffffffffffc4ull);
    g_st8_u(c, 0x28909u);
    g_stp32_d(c, 0x53214au);
    g_st8_u(c, 0x2b109u);
    g_stp32_d(c, 0x59214au);
    g_stp32_d(c, 0x5d214au);
    g_stp32_d(c, 0x61214au);
    g_stp32_d(c, 0x65214au);
    g_stp32_d(c, 0x69214au);
    g_stp32_d(c, 0x6d214au);
    g_stp32_d(c, 0x71214au);
    g_st32_u(c, 0xe90au);
    g_st8_u(c, 0x3b109u);
    g_stp32_d(c, 0x79214au);
    g_stp32_d(c, 0x7d214au);
    g_st32_u(c, 0x1010au);
    g_st32_u(c, 0x1050au);
    g_st32_u(c, 0x1090au);
    g_st32_u(c, 0x10d0au);
    g_st32_u(c, 0x1350au);
    g_st32_u(c, 0x2210au);
    g_st32_u(c, 0x2250au);
    g_st8_u(c, 0x8b109u);
L_18c8580:;
    c->x[13] = (uint64_t)(c->x[8] + c->x[12]);
    g_addi64(c, 0x418cu);
    g_st32_u(c, 0x27daau);
    g_st32_u(c, 0x2b9aau);
    g_st32_u(c, 0x2f5aau);
    g_st32_u(c, 0x331aau);
    g_st32_u(c, 0x36daau);
    g_st8_u(c, 0x169u);
    g_st8_u(c, 0x3d69u);
    g_st8_u(c, 0x7969u);
    g_st8_u(c, 0xb569u);
    g_addi64(c, 0x116bu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c8580; }
    return;
}
void f_18c85b8(Cpu *c) {
    FN_ENTER(0x18c85b8ull);
L_18c85b8:;
    return;
}
void f_18c85bc(Cpu *c) {
    FN_ENTER(0x18c85bcull);
L_18c85bc:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_r(c, 24, 0x25fcb80u);
    g_mov64(c, 0x114u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x317u);
    g_ld64_u(c, 0xdd08u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    c->x[30] = 0x18c8604ull; f_18d54f8(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18c8610ull; f_18c7e60(c);
    c->x[1] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x3a821u);
    c->x[30] = 0x18c8620ull; f_18c7ae0(c);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18c8628ull; f_18c7bc8(c);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_18c8644; }
    c->x[1] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x3ac21u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18c8644ull; f_18c7af0(c);
L_18c8644:;
    c->x[1] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x3b021u);
    c->x[30] = 0x18c8654ull; f_18c7b24(c);
    g_addi64(c, 0x587a0u);
    g_addi64(c, 0x587b7u);
    c->x[30] = 0x18c8660ull; f_19919b8(c);
    g_ld32_u(c, 0x24a68u);
    g_ldst_s(c, 0x1a80ba8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x7108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18c8678u);
    g_ldst_s(c, 0x1a81ba8u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c86b4; }
    g_mov64(c, 0x2d9u);
    g_ldst_s(c, 0x18db28u);
    c->x[23] = (uint64_t)(c->x[23] | 0x4ull);
    g_addsub_is(c, 0x1e91fu);
    if (COND_HI(c)) { goto L_18c86bc; }
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0xac1u);
    g_ld32_u(c, 0x1ac2u);
    goto L_18c86c4;
L_18c86b4:;
    g_addi64(c, 0x182d9u);
    goto L_18c86cc;
L_18c86bc:;
    g_ld64_u(c, 0xac1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
L_18c86c4:;
    g_mov64(c, 0x2e0u);
    hle_memcpy(c);
L_18c86cc:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x28100u);
    g_ld64_r(c, 8, 0x25fd738u);
    g_ld64_r(c, 9, 0x25fd768u);
    g_st8_u(c, 0x153ffu);
    g_st64_u(c, 0x2fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x17e8u);
    g_ld32_u(c, 0x1928u);
    g_st32_u(c, 0x43e8u);
    g_ldp64_d(c, 0x32528u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd7d28u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp32_d(c, 0x257fe8u);
    c->x[8] = (uint32_t)(0x3e8u);
    g_st32_u(c, 0x53e8u);
    g_st8_u(c, 0x183f7u);
    g_ld32_u(c, 0x22e68u);
    g_st32_u(c, 0x3e8u);
    g_ld64_u(c, 0x11a68u);
    g_st32_u(c, 0x7e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x23e8u);
    g_ld8_u(c, 0x8a668u);
    g_addi64(c, 0x8269u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x8fd28u);
    g_st64_u(c, 0xbe8u);
    g_ld32_u(c, 0x22a68u);
    g_st8_u(c, 0x63e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st8_u(c, 0x67e8u);
    g_addi64(c, 0x587a8u);
    g_st64_u(c, 0x13e8u);
    g_ld32_u(c, 0xac1u);
    g_ld64_u(c, 0xac2u);
    g_ld32_u(c, 0x323u);
    g_addi64(c, 0x387a8u);
    c->x[30] = 0x18c8774ull; f_19923bc(c);
    g_ld64_u(c, 0x11e68u);
    g_st32_u(c, 0x4be8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x4fe8u);
    g_ld32_u(c, 0x24668u);
    g_st32_u(c, 0x53e8u);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18c8794; }
    g_ld8_u(c, 0x90277u);
L_18c8794:;
    g_addi64(c, 0x250268u);
    g_st8_u(c, 0x153f7u);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0x2fe8u);
    g_ld8_u(c, 0x9c268u);
    g_st8_u(c, 0x183e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x288u);
    c->x[30] = 0x18c87b8ull; f_18c626c(c);
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c87d0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18c87d0u);
L_18c87d0:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_18c87ec(Cpu *c) {
    FN_ENTER(0x18c87ecull);
L_18c87ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fcb80u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18c8844; }
    c->x[30] = 0x18c880cull; f_18c549c(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x18c8814ull; f_18c7e68(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x18c881cull; f_18c7ae8(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x18c8824ull; f_18c7bc8(c);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_18c8834; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x18c8834ull; f_18c7b1c(c);
L_18c8834:;
    g_ld64_u(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18c7b2c(c));
L_18c8844:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18c8850(Cpu *c) {
    FN_ENTER(0x18c8850ull);
L_18c8850:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x12288u);
    g_mov64(c, 0x35u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] != 0) { goto L_18c8898; }
    c->x[3] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x23e82u);
    g_ld32_u(c, 0x23a81u);
    c->x[30] = 0x18c8894ull; f_18c82d4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c8944; }
L_18c8898:;
    g_ld8_u(c, 0x9c288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c88dc; }
    g_ld64_r(c, 22, 0x25fcb80u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18c88b0ull; f_18c8340(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c88dc; }
    g_ld8_u(c, 0x8a688u);
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x8289u);
    g_ld8_u(c, 0x8a282u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x8fd21u);
    g_mov64(c, 0x268u);
    c->x[30] = 0x18c88d4ull; f_18c6978(c);
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c8950; }
L_18c88dc:;
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x250296u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x2c0u);
    g_st32_u(c, 0x22e88u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x23288u);
    hle_memset(c);
    g_ld64_u(c, 0x6a1u);
    if (c->x[1] == 0) { goto L_18c8914; }
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x2c0u);
    hle_memcpy(c);
L_18c8914:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x115u);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18c8930ull; f_18d5500(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x52a0u);
    g_st8_u(c, 0x9c688u);
    g_st32_u(c, 0x27fu);
    goto L_18c8950;
L_18c8944:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
L_18c8950:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18c8960(Cpu *c) {
    FN_ENTER(0x18c8960ull);
L_18c8960:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x511fu);
    g_st32_u(c, 0x24c1fu);
    g_st8_u(c, 0x9c41fu);
    return;
}
void f_18c897c(Cpu *c) {
    FN_ENTER(0x18c897cull);
L_18c897c:;
    return;
}
void f_18c8980(Cpu *c) {
    FN_ENTER(0x18c8980ull);
L_18c8980:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1b8u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c89a0ull; f_18d4dcc(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18c89acull; f_18d4c0c(c);
    g_ldp64_d(c, 0x57fddu);
    (void)(subs32(c, (uint32_t)c->x[20], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18c89c0(Cpu *c) {
    FN_ENTER(0x18c89c0ull);
L_18c89c0:;
    return;
}
void f_18c89c4(Cpu *c) {
    FN_ENTER(0x18c89c4ull);
L_18c89c4:;
    return;
}
void f_18c89c8(Cpu *c) {
    FN_ENTER(0x18c89c8ull);
L_18c89c8:;
    TAIL_CALL(f_18819e4(c));
}
void f_18c89cc(Cpu *c) {
    FN_ENTER(0x18c89ccull);
L_18c89cc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18c89d4(Cpu *c) {
    FN_ENTER(0x18c89d4ull);
L_18c89d4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18c89dc(Cpu *c) {
    FN_ENTER(0x18c89dcull);
L_18c89dc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18c89e4(Cpu *c) {
    FN_ENTER(0x18c89e4ull);
L_18c89e4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18c89ec(Cpu *c) {
    FN_ENTER(0x18c89ecull);
L_18c89ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c8a00ull; f_18e2e5c(c);
    c->x[8] = (uint32_t)(0x2710u);
    g_stp32_d(c, 0x254d08u);
    g_ld64_r(c, 8, 0x25fd770u);
    g_stp64_d(c, 0xb4fffu);
    g_stp64_d(c, 0xf4fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x194fffu);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2a7fu);
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_st16_u(c, 0xb67fu);
    g_st64_u(c, 0x3a7fu);
    g_st32_u(c, 0x7a7fu);
    g_st64_u(c, 0x427fu);
    g_st8_u(c, 0x2227fu);
    g_st16_u(c, 0x1167fu);
    g_ld64_u(c, 0xca94u);
    g_st64_u(c, 0x4a7fu);
    g_st8_u(c, 0x2627fu);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_18c8a90; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18c8a60ull; f_1885cd4(c);
    c->x[1] = 0x1cf4a7cull;
    c->x[30] = 0x18c8a6cull; f_1887ba8(c);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_18c8a90; }
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x18c8a7cull; f_1885cd4(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = 0x1cf4aa1ull;
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1887ba8(c));
L_18c8a90:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18c8a9c(Cpu *c) {
    FN_ENTER(0x18c8a9cull);
L_18c8a9c:;
    TAIL_CALL(f_18e2e84(c));
}
void f_18c8aa0(Cpu *c) {
    FN_ENTER(0x18c8aa0ull);
L_18c8aa0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18c8ab4ull; f_18e2e84(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18c8ac4(Cpu *c) {
    FN_ENTER(0x18c8ac4ull);
L_18c8ac4:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_r(c, 23, 0x25fb228u);
    g_ld64_u(c, 0x2e9u);
    g_ld16_u(c, 0x9129u);
    g_mov64(c, 0x114u);
    c->x[8] = (uint32_t)(0u | 0xffffu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st16_u(c, 0xb668u);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[30] = 0x18c8b08ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[24], 57) & 0xffffffffffffff80ull);
    c->x[30] = 0x18c8b14ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18c8b3c; }
    if ((uint32_t)c->x[24] == 0) { goto L_18c8b3c; }
    g_mov64(c, 0x2b6u);
L_18c8b24:;
    if (c->x[22] == 0) { goto L_18c8b30; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18c8b30ull; f_18e7e5c(c);
L_18c8b30:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    g_addi64(c, 0x802d6u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c8b24; }
L_18c8b3c:;
    g_ld16_u(c, 0xb668u);
    g_st64_u(c, 0x3275u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c8bb8; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c8b5cull; f_18e7fe8(c);
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c8b9c; }
    c->x[21] = (uint32_t)(0u | 0x1u);
L_18c8b68:;
    g_ld16_u(c, 0xb669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_18c8bb8; }
    g_ld64_u(c, 0x3269u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x288u);
    c->x[30] = 0x18c8b90ull; f_18e7fe8(c);
    g_ld32_u(c, 0x288u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18c8b68; }
L_18c8b9c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    TAIL_CALL(f_18c8ddc(c));
L_18c8bb8:;
    g_ld64_u(c, 0x2e8u);
    g_ld16_u(c, 0x9108u);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_st16_u(c, 0x11678u);
    c->x[22] = (uint32_t)((uint32_t)c->x[24] & 0xffffu);
    c->x[30] = 0x18c8bd4ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x18c8be0ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18c8c38; }
    if ((uint32_t)c->x[22] == 0) { goto L_18c8c38; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    g_addsub_is(c, 0x2adfu);
    if (COND_NE(c)) { goto L_18c8c00; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18c8c28;
L_18c8c00:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    g_mov64(c, 0x2abu);
L_18c8c0c:;
    if (c->x[11] == 0) { goto L_18c8c14; }
    g_st64_u(c, 0x17fu);
L_18c8c14:;
    g_st64_u(c, 0x57fu);
    g_addi64(c, 0x2129u);
    g_addi64(c, 0x1016bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c8c0c; }
L_18c8c28:;
    if ((uint32_t)c->x[8] == 0) { goto L_18c8c38; }
    c->x[8] = (uint64_t)(c->x[21] + (c->x[9] << 3));
    if (c->x[8] == 0) { goto L_18c8c38; }
    g_st64_u(c, 0x11fu);
L_18c8c38:;
    g_ld16_u(c, 0x11668u);
    g_st64_u(c, 0x4a75u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c8c98; }
    g_addi64(c, 0x387a0u);
    g_ldst_s(c, 0x1c80fbfu);
    c->x[30] = 0x18c8c50ull; f_1885714(c);
    g_ldst_s(c, 0x1c81fa8u);
    g_st64_u(c, 0x2a8u);
    g_ld16_u(c, 0x11668u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_18c8c98; }
    c->x[21] = (uint32_t)(0u | 0x1u);
L_18c8c68:;
    g_ld64_u(c, 0x4a76u);
    g_addi64(c, 0x387a0u);
    c->x[24] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    g_ldst_s(c, 0x1c80fbfu);
    c->x[30] = 0x18c8c7cull; f_1885714(c);
    g_ldst_s(c, 0x1c81fa8u);
    g_ldst_x(c, 0x51e2c8u);
    g_ld16_u(c, 0x11669u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c8c68; }
L_18c8c98:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18c8ca0ull; f_18ea180(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18c8ca8ull; f_18ea358(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18c8cb4ull; f_18ea24c(c);
    g_ld64_u(c, 0x2e9u);
    g_ld16_u(c, 0x9129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    c->x[22] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    c->x[21] = (uint32_t)((uint32_t)c->x[22] + 0x10u);
    g_st32_u(c, 0x7a75u);
    g_st32_u(c, 0x6e75u);
    c->x[30] = 0x18c8cd8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c8ce8ull; f_18f6970(c);
    if (c->x[0] == 0) { goto L_18c8d44; }
    if ((uint32_t)c->x[21] == 0) { goto L_18c8d44; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0xfu);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18c8d08; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18c8d2c;
L_18c8d08:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[9]);
L_18c8d10:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c8d10; }
L_18c8d2c:;
    if ((uint32_t)c->x[9] == 0) { goto L_18c8d44; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_18c8d34:;
    g_ldst_x(c, 0x18201fu);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c8d34; }
L_18c8d44:;
    g_ld32_u(c, 0x7a75u);
    g_st64_u(c, 0x3a60u);
    c->x[30] = 0x18c8d50ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c8d60ull; f_18f6970(c);
    if (c->x[0] == 0) { goto L_18c8dbc; }
    if ((uint32_t)c->x[21] == 0) { goto L_18c8dbc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18c8d80; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18c8da4;
L_18c8d80:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[9]);
L_18c8d88:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c8d88; }
L_18c8da4:;
    if ((uint32_t)c->x[9] == 0) { goto L_18c8dbc; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_18c8dac:;
    g_ldst_x(c, 0x18201fu);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c8dac; }
L_18c8dbc:;
    g_st64_u(c, 0x4260u);
    g_st32_u(c, 0x29fu);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_18c8ddc(Cpu *c) {
    FN_ENTER(0x18c8ddcull);
L_18c8ddc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a74u);
    if (c->x[20] == 0) { goto L_18c8e0c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c8e00ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c8e08ull; f_18f69d4(c);
    g_st64_u(c, 0x3a7fu);
L_18c8e0c:;
    g_ld64_u(c, 0x4274u);
    g_st32_u(c, 0x6e7fu);
    if (c->x[20] == 0) { goto L_18c8e2c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c8e20ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c8e28ull; f_18f69d4(c);
    g_st64_u(c, 0x427fu);
L_18c8e2c:;
    g_ld64_u(c, 0x3274u);
    g_st32_u(c, 0x7a7fu);
    if (c->x[20] == 0) { goto L_18c8e74; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c8e40ull; f_18f6a20(c);
    c->x[21] = (uint64_t)(ROR64(c->x[0], 7) & 0x1ffffffffffffffull);
    if (c->x[21] == 0) { goto L_18c8e68; }
    g_mov64(c, 0x280u);
L_18c8e4c:;
    g_mov64(c, 0x16u);
    g_ldst_s(c, 0x805ec8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18c8e5cu);
    g_addi64(c, 0x16b5u);
    g_mov64(c, 0x2c0u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c8e4c; }
L_18c8e68:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c8e70ull; f_18f69d4(c);
    g_st64_u(c, 0x327fu);
L_18c8e74:;
    g_ld64_u(c, 0x4a74u);
    g_st16_u(c, 0xb67fu);
    if (c->x[20] == 0) { goto L_18c8e94; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c8e88ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c8e90ull; f_18f69d4(c);
    g_st64_u(c, 0x4a7fu);
L_18c8e94:;
    g_st16_u(c, 0x1167fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18c8ea8(Cpu *c) {
    FN_ENTER(0x18c8ea8ull);
L_18c8ea8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0xc135u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x40abfu);
    if (COND_LT(c)) { goto L_18c8eec; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18c8f6c;
L_18c8eec:;
    g_ld32_u(c, 0xe89u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_18c8f6c; }
    g_ld16_u(c, 0xb40au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GT(c)) { goto L_18c8f6c; }
    g_addsub_rs(c, 0x1553fu);
    if (COND_EQ(c)) { goto L_18c8f6c; }
    g_csel(c, 0x25ffeau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_ld64_u(c, 0x300au);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[22] = (uint64_t)(c->x[10] + (c->x[9] << 7));
    g_ld32_u(c, 0xa89u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_18c8f84; }
    if ((uint32_t)c->x[9] != 0) { goto L_18c8f6c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x1017u);
    rt_blr(c, 8, 0x18c8f3cu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0x0u) | ((((uint32_t)c->x[2] & 0xffffu) | (ROR32((uint32_t)c->x[0], 16) & 0xffff0000u)) & 0xffffffffu));
    g_ld32_u(c, 0xe84u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2c0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0xd7fddu);
    g_mov64(c, 0x2e1u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_18e8234(c));
L_18c8f6c:;
    g_st32_u(c, 0x268u);
L_18c8f70:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_18c8f84:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18c8f8cull; f_18e830c(c);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18c8f70;
}
void f_18c8f94(Cpu *c) {
    FN_ENTER(0x18c8f94ull);
L_18c8f94:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    g_st8_u(c, 0x1627fu);
    g_stp64_d(c, 0xb4fffu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_u(c, 0x3a508u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18c8fd0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x26268u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0x2710u);
    c->x[9] = (uint32_t)(0x7d0u);
    g_csel(c, 0xa128u);
    g_st32_u(c, 0x4e68u);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x29fu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18c8ffc(Cpu *c) {
    FN_ENTER(0x18c8ffcull);
L_18c8ffc:;
    g_addi64(c, 0x1207ffu);
    g_stp64_d(c, 0x317f7cu);
    g_stp64_d(c, 0x357f3au);
    g_stp64_d(c, 0x397ef8u);
    g_stp64_d(c, 0x3d7eb6u);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    g_st64_u(c, 0xfe8u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x10115u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c9034ull; f_1884c04(c);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xc113u);
    g_ld64_u(c, 0x1280u);
    g_ld32_u(c, 0x1a88u);
    g_addi64(c, 0x687a1u);
    g_ldst_s(c, 0x1980ba8u);
    c->x[30] = 0x18c9058ull; f_18e1bc4(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    goto L_18c90cc;
L_18c906c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18c9074ull; f_18e1bac(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x6e8u);
    g_ld32_u(c, 0x2fbu);
    g_ld8_u(c, 0x66fcu);
    g_addi64(c, 0x1411au);
    g_addi64(c, 0x382f8u);
    c->x[30] = 0x18c9090ull; f_18e3f1c(c);
    g_ld8_u(c, 0x122f7u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x13fau);
    g_stp32_d(c, 0x157f9bu);
    c->x[30] = 0x18c90acull; f_1884d28(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x43f9u);
    g_st8_u(c, 0x113f7u);
    c->x[30] = 0x18c90c0ull; f_18c9bfc(c);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
L_18c90cc:;
    rt_blr(c, 8, 0x18c90d0u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18c90e0u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18c906c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x1296u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18c90f8u);
    g_ldst_s(c, 0x19a07a0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x19807a8u);
    c->x[30] = 0x18c9110ull; f_18e1bc4(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x18c9124u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18c9134u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c9220; }
    g_addsub_is(c, 0x3ea7fu);
    if (COND_LE(c)) { goto L_18c9170; }
L_18c9140:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18c9148ull; f_18e1bac(c);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18c9158u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18c9168u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18c9140; }
    goto L_18c9220;
L_18c9170:;
    g_ld64_r(c, 25, 0x25fb190u);
L_18c9178:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18c9180ull; f_18e1bac(c);
    g_mov64(c, 0x18u);
    g_ld8_u(c, 0x6708u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_HI(c)) { goto L_18c91fc; }
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x25ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x3289u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[23] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18c91b0ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c91fc; }
    g_addi64(c, 0x687a8u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18c91c4ull; f_18e8354(c);
    g_ldst_s(c, 0x1981ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c91fc; }
    g_ld64_u(c, 0x320u);
    if (c->x[0] == 0) { goto L_18c91fc; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18c91dcull; f_1885cd4(c);
    g_ld32_u(c, 0x2ee1u);
    c->x[30] = 0x18c91e4ull; f_1887c00(c);
    g_ld64_u(c, 0x320u);
    if (c->x[0] == 0) { goto L_18c91fc; }
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x18c91f4ull; f_1885cd4(c);
    g_ld32_u(c, 0x46e1u);
    c->x[30] = 0x18c91fcull; f_1887c00(c);
L_18c91fc:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18c920cu);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18c921cu);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18c9178; }
L_18c9220:;
    c->x[27] = (uint64_t)(0x25fc000ull);
    g_ld16_u(c, 0xb688u);
    g_ld64_u(c, 0x5c37bu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c937c; }
    g_addi64(c, 0x687a9u);
    c->x[19] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x8136u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0xca73u);
    g_ld64_u(c, 0x10f18u);
    g_ld64_u(c, 0x53129u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10139u);
L_18c9258:;
    c->x[26] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x3288u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[26] << 7));
    c->x[30] = 0x18c9268ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c927c; }
    goto L_18c9324;
L_18c9270:;
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x1980fb9u);
    c->x[30] = 0x18c927cull; f_1886db4(c);
L_18c927c:;
    g_ld64_u(c, 0x3288u);
    g_ld64_u(c, 0x3a81u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[26] << 7));
    g_ld32_u(c, 0x6e83u);
    g_addi64(c, 0x687a8u);
    g_addi64(c, 0x547a2u);
    c->x[30] = 0x18c9298ull; f_18e8ab0(c);
    g_ldst_s(c, 0x1981ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c9324; }
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18c92c0; }
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x18c92b0ull; f_1885cd4(c);
    g_ld64_u(c, 0x3288u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 7));
    g_ld32_u(c, 0x4501u);
    c->x[30] = 0x18c92c0ull; f_1887c00(c);
L_18c92c0:;
    g_ld64_u(c, 0x3288u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 7));
    g_ld32_u(c, 0x1117u);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x18c92d4ull; f_1884c04(c);
    g_ld64_u(c, 0x300u);
    g_addi64(c, 0x707a8u);
    g_addi64(c, 0x687a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18c92e8ull; f_18ec958(c);
    g_ldst_s(c, 0x1901ba8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18c9270; }
    g_ld64_u(c, 0x3a88u);
    g_st64_u(c, 0x13e8u);
    g_ldst_s(c, 0x1ac1ba8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x2a0u);
    g_stp32_d(c, 0x157ee8u);
    c->x[30] = 0x18c930cull; f_1884d28(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x43ffu);
    g_st8_u(c, 0x113ffu);
    c->x[30] = 0x18c9320ull; f_18c9bfc(c);
    __asm__ volatile("" ::: "memory"); goto L_18c9270;
L_18c9324:;
    g_ld16_u(c, 0xb689u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c9258; }
    if ((uint32_t)c->x[9] == 0) { goto L_18c937c; }
    c->x[8] = (uint32_t)(0u | 0u);
L_18c9340:;
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x3288u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[19] << 7));
    c->x[30] = 0x18c9350ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c9368; }
    g_ld64_u(c, 0x3288u);
    g_ld64_u(c, 0x1281u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[19] << 7));
    g_addi64(c, 0x687a8u);
    c->x[30] = 0x18c9368ull; f_18e8698(c);
L_18c9368:;
    g_ld16_u(c, 0xb68au);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c9340; }
L_18c937c:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1be8u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x18100u);
    c->x[30] = 0x18c9398ull; f_1886db4(c);
    g_ld64_r(c, 25, 0x25fb218u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x14113u);
    if (c->x[19] == 0) { goto L_18c9bd4; }
    g_ld64_r(c, 24, 0x25fb228u);
    g_ld64_u(c, 0x309u);
    g_ld64_u(c, 0x537u);
    g_ld64_u(c, 0x369u);
    g_ld32_u(c, 0xc12au);
    g_addsub_is(c, 0x3e95fu);
    if (COND_GT(c)) { goto L_18c9474; }
    g_ld32_u(c, 0xbd2bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_18c9474; }
    g_ld64_u(c, 0x2d29u);
    if (c->x[9] == 0) { goto L_18c9474; }
    g_ld32_u(c, 0x8536u);
    if ((uint32_t)c->x[22] == 0) { goto L_18c9474; }
    c->x[28] = (uint32_t)(0x10000u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[28] = (uint32_t)(((uint32_t)c->x[28] & 0xffff0000u) | 0xc0fu);
L_18c93fc:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_18c9444; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ldp64_d(c, 0x172009u);
    g_ld64_u(c, 0x4528u);
    g_ldst_x(c, 0x1a5508u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addi64(c, 0x203e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18c942cull; f_18c345c(c);
    g_ld32_u(c, 0x23e8u);
    g_addsub_rs(c, 0x1711fu);
    g_csel(c, 0xff69u);
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[26]);
    g_csel(c, 0x275au);
L_18c9444:;
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[22], 1) & 0x7fffffffu);
    if ((uint32_t)c->x[22] == 0) { goto L_18c945c; }
    c->x[27] = (uint32_t)(ROR32((uint32_t)c->x[27], 31) & 0xfffffffeu);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x3eebfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18c93fc; }
L_18c945c:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2d08u);
    g_st32_u(c, 0x851au);
    g_ld64_u(c, 0x328u);
L_18c9474:;
    g_ld32_u(c, 0x6909u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c96e0; }
    g_st32_u(c, 0x17ffu);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x70116u);
L_18c948c:;
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[27]);
L_18c9490:;
    g_ldst_s(c, 0x85ed5u);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_18c9544; }
    g_ld32_u(c, 0x2aa8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18c9520; }
    g_ld64_u(c, 0x308u);
    g_ld32_u(c, 0x4a9bu);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18c9500; }
    g_ld32_u(c, 0x1aa2u);
    g_addsub_is(c, 0x3e85fu);
    if (COND_GT(c)) { goto L_18c9500; }
    g_ld32_u(c, 0x1a61u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18c9500; }
    g_addi64(c, 0x687a8u);
    g_addi64(c, 0x203e3u);
    c->x[30] = 0x18c94dcull; f_18e68fc(c);
    g_ldst_s(c, 0x1981ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c9500; }
    g_ld32_u(c, 0x23e8u);
    g_ld32_u(c, 0x1aa9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18c9500; }
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18c94fcull; f_18f205c(c);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + ((uint32_t)c->x[0] << 1));
L_18c9500:;
    c->x[30] = 0x18c9504ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x46aau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[27] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    g_addsub_rs(c, 0x1a2ffu);
    g_csel(c, 0x24ffe8u);
    goto L_18c9524;
L_18c9520:;
    c->x[8] = (uint32_t)(0u | 0u);
L_18c9524:;
    c->x[27] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18c9564; }
    g_ld8_u(c, 0x242a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c9564; }
    g_ld32_u(c, 0x2aa8u);
    g_addsub_is(c, 0xc91fu);
    if (COND_EQ(c)) { goto L_18c9560; }
    g_ld64_u(c, 0x328u);
L_18c9544:;
    g_lds_u(c, 0x1806909u);
    c->x[9] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addi64(c, 0x70129u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c9490; }
    goto L_18c96e8;
L_18c9560:;
    c->x[27] = (uint32_t)(0u | 0u);
L_18c9564:;
    g_mov64(c, 0x2f9u);
    g_mov64(c, 0x317u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[28] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x1ab6u);
    g_ld64_u(c, 0x5c39cu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ld64_u(c, 0x380u);
    c->x[30] = 0x18c9588ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c95d4; }
    g_ld64_u(c, 0x380u);
    g_ld32_u(c, 0xbc08u);
    g_addsub_rs(c, 0x122dfu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[8]);
    c->x[30] = 0x18c95acull; f_18c5dd4(c);
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x1100u);
    g_ld32_u(c, 0xa008u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_18c95cc; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18c95c8ull; f_18cf338(c);
    goto L_18c95d4;
L_18c95cc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x17e8u);
L_18c95d4:;
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2f8u);
    g_mov64(c, 0x337u);
    g_ld64_r(c, 25, 0x25fb218u);
    if (((c->x[28] >> 0) & 1) != 0) { goto L_18c960c; }
    g_addsub_is(c, 0x3eadfu);
    if (COND_GT(c)) { goto L_18c960c; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18c960c; }
    g_addi64(c, 0x203e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18c960cull; f_18e6c80(c);
L_18c960c:;
    g_ld64_u(c, 0x26a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2a1u);
    c->x[27] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    rt_blr(c, 8, 0x18c9624u);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c9638ull; f_18eb240(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c964cull; f_18e0080(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c9654ull; f_18e9f84(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18c965cull; f_18e9d68(c);
    g_ld64_u(c, 0x320u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18c9668ull; f_18ec620(c);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x1500u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18c9680ull; f_18d2108(c);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18c9688ull; f_18f2474(c);
    g_ld64_u(c, 0x328u);
    g_lds_u(c, 0x1806909u);
    g_addi64(c, 0x70116u);
    if (((c->x[26] >> 31) & 1) != 0) { goto L_18c96cc; }
    c->x[11] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[10] = (uint64_t)(c->x[8] + c->x[11]);
    g_addi64(c, 0x856bu);
    g_addi64(c, 0x7014au);
    c->x[12] = (uint32_t)(0xffffffffu);
L_18c96ac:;
    if (c->x[11] == 0) { goto L_18c96c8; }
    g_addi64(c, 0x82d6u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_addi64(c, 0x856bu);
    g_addsub_rs(c, 0x1699fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18c96ac; }
    goto L_18c96cc;
L_18c96c8:;
    g_mov64(c, 0x156u);
L_18c96cc:;
    c->x[9] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x70129u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c948c; }
    goto L_18c96e8;
L_18c96e0:;
    c->x[28] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x17ffu);
L_18c96e8:;
    g_ld64_r(c, 26, 0x25fcb80u);
    g_ld64_u(c, 0x340u);
    g_ld32_u(c, 0xc008u);
    g_addsub_is(c, 0x4091fu);
    if (COND_LT(c)) { goto L_18c970c; }
    g_ld32_u(c, 0x17e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18c97e0; }
    goto L_18c98c4;
L_18c970c:;
    g_ld32_u(c, 0xbc09u);
    g_ld32_u(c, 0x17f6u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18c97ac; }
    g_ld32_u(c, 0xe413u);
    c->x[21] = (uint32_t)(0u | 0u);
L_18c9724:;
    if (((c->x[19] >> 0) & 1) == 0) { goto L_18c9780; }
    g_ld64_u(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18c9734ull; f_18ec7cc(c);
    if (c->x[0] != 0) { goto L_18c9780; }
    g_ld64_u(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18c9744ull; f_18c5dd4(c);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x1100u);
    g_ld32_u(c, 0xa008u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { goto L_18c9764; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18c9760ull; f_18cf338(c);
    goto L_18c9768;
L_18c9764:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_18c9768:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18c9780; }
    g_addi64(c, 0x203e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18c9780ull; f_18e6c80(c);
L_18c9780:;
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[19], 1) & 0x7fffffffu);
    if ((uint32_t)c->x[19] == 0) { goto L_18c9794; }
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_is(c, 0x3eabfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c9724; }
L_18c9794:;
    g_ld64_u(c, 0x340u);
    g_ld32_u(c, 0xc008u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_LE(c)) { goto L_18c97ac; }
    if (((c->x[22] >> 0) & 1) != 0) { goto L_18c97e0; }
    goto L_18c98c4;
L_18c97ac:;
    g_ld32_u(c, 0xbc09u);
    g_addsub_rs(c, 0x1251fu);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_18c986c; }
    if (COND_NE(c)) { goto L_18c97e0; }
    c->x[30] = 0x18c97c0ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c99fc; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x21d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18c99fc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x16288u);
    goto L_18c9bd4;
L_18c97e0:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_18c9bd4; }
    g_ld32_u(c, 0xe413u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0x1u);
L_18c97f0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] << ((uint32_t)c->x[20] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[19]);
    if ((uint32_t)c->x[8] == 0) { goto L_18c9820; }
    g_ld64_u(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c9808ull; f_18ec7cc(c);
    if (c->x[0] != 0) { goto L_18c9820; }
    g_ld64_u(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18c9818ull; f_18c5dd4(c);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18c9820ull; f_18f2474(c);
L_18c9820:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_is(c, 0x3ea9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18c97f0; }
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x18c9834ull; f_18c70c0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x340u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18c99b0; }
    g_ld32_u(c, 0xcc08u);
    g_ld64_u(c, 0x2000u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18c9a0c; }
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c9864ull; f_18cddb0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18c9a1c; }
    goto L_18c9bd4;
L_18c986c:;
    if (COND_NE(c)) { goto L_18c98c4; }
    c->x[30] = 0x18c9874ull; f_18c6e5c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_18c9b74; }
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x18c9888ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c989c; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x21d08u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c9b74; }
L_18c989c:;
    g_ld32_u(c, 0x5a88u);
    g_ld8_u(c, 0x26289u);
    if ((uint32_t)c->x[9] == 0) { goto L_18c9a4c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18c9a6c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x1629fu);
    c->x[30] = 0x18c98c0ull; f_18ca108(c);
    goto L_18c9b74;
L_18c98c4:;
    c->x[30] = 0x18c98c8ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c9bd4; }
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x18c98d4ull; f_18c7bdc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c9bd4; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2109u);
    g_ld8_u(c, 0x21d29u);
    if ((uint32_t)c->x[9] != 0) { goto L_18c99a0; }
    g_ld64_u(c, 0x320u);
    g_ld32_u(c, 0xbd01u);
    c->x[30] = 0x18c98f4ull; f_18ec7cc(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18c9978; }
    g_ld64_u(c, 0x340u);
    g_ld32_u(c, 0x1a81u);
    c->x[30] = 0x18c9908ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c9918; }
    g_ld64_u(c, 0x340u);
    g_ld32_u(c, 0x1a81u);
    c->x[30] = 0x18c9918ull; f_18c5dd4(c);
L_18c9918:;
    g_ld64_u(c, 0x2680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18c992cu);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18c9940ull; f_18eb240(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18c9954ull; f_18e0080(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c995cull; f_18e9f84(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c9964ull; f_18e9d68(c);
    g_ld64_u(c, 0x320u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18c9970ull; f_18ec620(c);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18c9978ull; f_18f2474(c);
L_18c9978:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2100u);
    c->x[2] = (uint32_t)(0xfdu);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c998cull; f_18ccf74(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c99a0; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2100u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c99a0ull; f_1887004(c);
L_18c99a0:;
    g_ld64_u(c, 0x340u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c99acull; f_18c7bd0(c);
    goto L_18c9bd4;
L_18c99b0:;
    c->x[30] = 0x18c99b4ull; f_18c621c(c);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x18c99c0ull; f_1887158(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x340u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18c9a30; }
    g_ld64_u(c, 0x800u);
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x787a1u);
    g_ldst_s(c, 0x1880ba8u);
    c->x[30] = 0x18c99e0ull; f_18c0ec0(c);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18c99f8u);
    goto L_18c9a40;
L_18c99fc:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18c9a08ull; f_18ca108(c);
    goto L_18c9bd4;
L_18c9a0c:;
    c->x[2] = (uint32_t)(0xfdu);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c9a18ull; f_18ccf74(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c9bd4; }
L_18c9a1c:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2100u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c9a2cull; f_1887004(c);
    goto L_18c9bd4;
L_18c9a30:;
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0xc808u);
    c->x[30] = 0x18c9a40ull; f_18c6ebc(c);
L_18c9a40:;
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x18c9a48ull; f_18c5b6c(c);
    goto L_18c9bd4;
L_18c9a4c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_18c9a98; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x1629fu);
    c->x[30] = 0x18c9a64ull; f_18ca108(c);
    g_ld16_u(c, 0xb688u);
    goto L_18c9a9c;
L_18c9a6c:;
    g_lds_u(c, 0x1804e93u);
    c->x[30] = 0x18c9a74ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2a89u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[19]);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_LS(c)) { goto L_18c9b74; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c9a94ull; f_18ca108(c);
    goto L_18c9b74;
L_18c9a98:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
L_18c9a9c:;
    if ((uint32_t)c->x[8] == 0) { goto L_18c9b74; }
    g_ld64_r(c, 19, 0x25fb190u);
    c->x[8] = (uint32_t)(0u | 0u);
L_18c9aac:;
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x3288u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[22] << 7));
    c->x[30] = 0x18c9abcull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c9b60; }
    g_ld64_u(c, 0x4a88u);
    g_ldst_x(c, 0x5bd908u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CC(c)) { goto L_18c9b60; }
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18c9ad8ull; f_18ea180(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18c9ae0ull; f_18ea358(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x18c9aecull; f_18ea358(c);
    g_ld64_u(c, 0x349u);
    g_ld16_u(c, 0x17129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(0u | 0xcu);
    c->x[2] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    g_ld64_u(c, 0x3288u);
    g_ld64_u(c, 0x4281u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[22] << 7));
    g_addi64(c, 0x687a8u);
    c->x[30] = 0x18c9b18ull; f_18e8c74(c);
    g_ldst_s(c, 0x1981ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c9b40; }
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18c9b40; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18c9b30ull; f_1885cd4(c);
    g_ld64_u(c, 0x3288u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[22] << 7));
    g_ld32_u(c, 0x2d01u);
    c->x[30] = 0x18c9b40ull; f_1887c00(c);
L_18c9b40:;
    g_ld64_u(c, 0x4a95u);
    g_lds_u(c, 0x1804e98u);
    c->x[30] = 0x18c9b4cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x203e0u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8] * c->x[24]);
    g_ldst_x(c, 0x59daa8u);
    c->x[30] = 0x18c9b60ull; f_18ea24c(c);
L_18c9b60:;
    g_ld16_u(c, 0xb68au);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18c9aac; }
L_18c9b74:;
    g_ld64_u(c, 0x340u);
    c->x[30] = 0x18c9b7cull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c9bd4; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2100u);
    g_ld8_u(c, 0x21c08u);
    if ((uint32_t)c->x[8] != 0) { goto L_18c9bd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x18c9b9cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c9bd4; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x1900u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18c9bb4ull; f_18dacf0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18c9bd4; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x1900u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18c9bc8ull; f_1887004(c);
    g_ld64_u(c, 0x348u);
    c->x[9] = (uint32_t)(0x9u);
    g_st32_u(c, 0xc909u);
L_18c9bd4:;
    g_ld64_u(c, 0xfe8u);
    g_ldp64_d(c, 0x457fddu);
    g_ldp64_d(c, 0x417e74u);
    g_st32_u(c, 0x11fu);
    g_ldp64_d(c, 0x3d7eb6u);
    g_ldp64_d(c, 0x397ef8u);
    g_ldp64_d(c, 0x357f3au);
    g_ldp64_d(c, 0x317f7cu);
    g_addi64(c, 0x1203ffu);
    return;
}
static __attribute__((noinline, unused)) void f_18c9bfc_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_18c9bfc_c1(Cpu *c);
static __attribute__((noinline)) void f_18c9bfc_disp(Cpu *c);
static __attribute__((noinline)) void f_18c9bfc_disp(Cpu *c) {
    uint64_t pc64 = c->pc;
    if (pc64 < 0x18c9bfcull || pc64 >= 0x18ca108ull || (pc64 & 3ull)) TAIL_CALL(rt_dispatch(c));
    uint32_t pc = (uint32_t)pc64;
    if (pc < 0x18c9f3cu) {
        TAIL_CALL(f_18c9bfc_c0(c));
    } else {
        TAIL_CALL(f_18c9bfc_c1(c));
    }
}
static __attribute__((noinline, unused)) void f_18c9bfc_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x18c9bfcu) { switch ((uint32_t)c->pc) { case 0x18c9c00u: goto L_18c9c00; case 0x18c9c04u: goto L_18c9c04; case 0x18c9c08u: goto L_18c9c08; case 0x18c9c0cu: goto L_18c9c0c; case 0x18c9c10u: goto L_18c9c10; case 0x18c9c14u: goto L_18c9c14; case 0x18c9c18u: goto L_18c9c18; case 0x18c9c1cu: goto L_18c9c1c; case 0x18c9c20u: goto L_18c9c20; case 0x18c9c24u: goto L_18c9c24; case 0x18c9c28u: goto L_18c9c28; case 0x18c9c2cu: goto L_18c9c2c; case 0x18c9c30u: goto L_18c9c30; case 0x18c9c34u: goto L_18c9c34; case 0x18c9c38u: goto L_18c9c38; case 0x18c9c3cu: goto L_18c9c3c; case 0x18c9c40u: goto L_18c9c40; case 0x18c9c44u: goto L_18c9c44; case 0x18c9c48u: goto L_18c9c48; case 0x18c9c4cu: goto L_18c9c4c; case 0x18c9c50u: goto L_18c9c50; case 0x18c9c54u: goto L_18c9c54; case 0x18c9c58u: goto L_18c9c58; case 0x18c9c5cu: goto L_18c9c5c; case 0x18c9c60u: goto L_18c9c60; case 0x18c9c64u: goto L_18c9c64; case 0x18c9c68u: goto L_18c9c68; case 0x18c9c6cu: goto L_18c9c6c; case 0x18c9c70u: goto L_18c9c70; case 0x18c9c74u: goto L_18c9c74; case 0x18c9c78u: goto L_18c9c78; case 0x18c9c7cu: goto L_18c9c7c; case 0x18c9c80u: goto L_18c9c80; case 0x18c9c84u: goto L_18c9c84; case 0x18c9c88u: goto L_18c9c88; case 0x18c9c8cu: goto L_18c9c8c; case 0x18c9c90u: goto L_18c9c90; case 0x18c9c94u: goto L_18c9c94; case 0x18c9c98u: goto L_18c9c98; case 0x18c9c9cu: goto L_18c9c9c; case 0x18c9ca0u: goto L_18c9ca0; case 0x18c9ca4u: goto L_18c9ca4; case 0x18c9ca8u: goto L_18c9ca8; case 0x18c9cacu: goto L_18c9cac; case 0x18c9cb0u: goto L_18c9cb0; case 0x18c9cb4u: goto L_18c9cb4; case 0x18c9cb8u: goto L_18c9cb8; case 0x18c9cbcu: goto L_18c9cbc; case 0x18c9cc0u: goto L_18c9cc0; case 0x18c9cc4u: goto L_18c9cc4; case 0x18c9cc8u: goto L_18c9cc8; case 0x18c9cccu: goto L_18c9ccc; case 0x18c9cd0u: goto L_18c9cd0; case 0x18c9cd4u: goto L_18c9cd4; case 0x18c9cd8u: goto L_18c9cd8; case 0x18c9cdcu: goto L_18c9cdc; case 0x18c9ce0u: goto L_18c9ce0; case 0x18c9ce4u: goto L_18c9ce4; case 0x18c9ce8u: goto L_18c9ce8; case 0x18c9cecu: goto L_18c9cec; case 0x18c9cf0u: goto L_18c9cf0; case 0x18c9cf4u: goto L_18c9cf4; case 0x18c9cf8u: goto L_18c9cf8; case 0x18c9cfcu: goto L_18c9cfc; case 0x18c9d00u: goto L_18c9d00; case 0x18c9d04u: goto L_18c9d04; case 0x18c9d08u: goto L_18c9d08; case 0x18c9d0cu: goto L_18c9d0c; case 0x18c9d10u: goto L_18c9d10; case 0x18c9d14u: goto L_18c9d14; case 0x18c9d18u: goto L_18c9d18; case 0x18c9d1cu: goto L_18c9d1c; case 0x18c9d20u: goto L_18c9d20; case 0x18c9d24u: goto L_18c9d24; case 0x18c9d28u: goto L_18c9d28; case 0x18c9d2cu: goto L_18c9d2c; case 0x18c9d30u: goto L_18c9d30; case 0x18c9d34u: goto L_18c9d34; case 0x18c9d38u: goto L_18c9d38; case 0x18c9d3cu: goto L_18c9d3c; case 0x18c9d40u: goto L_18c9d40; case 0x18c9d44u: goto L_18c9d44; case 0x18c9d48u: goto L_18c9d48; case 0x18c9d4cu: goto L_18c9d4c; case 0x18c9d50u: goto L_18c9d50; case 0x18c9d54u: goto L_18c9d54; case 0x18c9d58u: goto L_18c9d58; case 0x18c9d5cu: goto L_18c9d5c; case 0x18c9d60u: goto L_18c9d60; case 0x18c9d64u: goto L_18c9d64; case 0x18c9d68u: goto L_18c9d68; case 0x18c9d6cu: goto L_18c9d6c; case 0x18c9d70u: goto L_18c9d70; case 0x18c9d74u: goto L_18c9d74; case 0x18c9d78u: goto L_18c9d78; case 0x18c9d7cu: goto L_18c9d7c; case 0x18c9d80u: goto L_18c9d80; case 0x18c9d84u: goto L_18c9d84; case 0x18c9d88u: goto L_18c9d88; case 0x18c9d8cu: goto L_18c9d8c; case 0x18c9d90u: goto L_18c9d90; case 0x18c9d94u: goto L_18c9d94; case 0x18c9d98u: goto L_18c9d98; case 0x18c9d9cu: goto L_18c9d9c; case 0x18c9da0u: goto L_18c9da0; case 0x18c9da4u: goto L_18c9da4; case 0x18c9da8u: goto L_18c9da8; case 0x18c9dacu: goto L_18c9dac; case 0x18c9db0u: goto L_18c9db0; case 0x18c9db4u: goto L_18c9db4; case 0x18c9db8u: goto L_18c9db8; case 0x18c9dbcu: goto L_18c9dbc; case 0x18c9dc0u: goto L_18c9dc0; case 0x18c9dc4u: goto L_18c9dc4; case 0x18c9dc8u: goto L_18c9dc8; case 0x18c9dccu: goto L_18c9dcc; case 0x18c9dd0u: goto L_18c9dd0; case 0x18c9dd4u: goto L_18c9dd4; case 0x18c9dd8u: goto L_18c9dd8; case 0x18c9ddcu: goto L_18c9ddc; case 0x18c9de0u: goto L_18c9de0; case 0x18c9de4u: goto L_18c9de4; case 0x18c9de8u: goto L_18c9de8; case 0x18c9decu: goto L_18c9dec; case 0x18c9df0u: goto L_18c9df0; case 0x18c9df4u: goto L_18c9df4; case 0x18c9df8u: goto L_18c9df8; case 0x18c9dfcu: goto L_18c9dfc; case 0x18c9e00u: goto L_18c9e00; case 0x18c9e04u: goto L_18c9e04; case 0x18c9e08u: goto L_18c9e08; case 0x18c9e0cu: goto L_18c9e0c; case 0x18c9e10u: goto L_18c9e10; case 0x18c9e14u: goto L_18c9e14; case 0x18c9e18u: goto L_18c9e18; case 0x18c9e1cu: goto L_18c9e1c; case 0x18c9e20u: goto L_18c9e20; case 0x18c9e24u: goto L_18c9e24; case 0x18c9e28u: goto L_18c9e28; case 0x18c9e2cu: goto L_18c9e2c; case 0x18c9e30u: goto L_18c9e30; case 0x18c9e34u: goto L_18c9e34; case 0x18c9e38u: goto L_18c9e38; case 0x18c9e3cu: goto L_18c9e3c; case 0x18c9e40u: goto L_18c9e40; case 0x18c9e44u: goto L_18c9e44; case 0x18c9e48u: goto L_18c9e48; case 0x18c9e4cu: goto L_18c9e4c; case 0x18c9e50u: goto L_18c9e50; case 0x18c9e54u: goto L_18c9e54; case 0x18c9e58u: goto L_18c9e58; case 0x18c9e5cu: goto L_18c9e5c; case 0x18c9e60u: goto L_18c9e60; case 0x18c9e64u: goto L_18c9e64; case 0x18c9e68u: goto L_18c9e68; case 0x18c9e6cu: goto L_18c9e6c; case 0x18c9e70u: goto L_18c9e70; case 0x18c9e74u: goto L_18c9e74; case 0x18c9e78u: goto L_18c9e78; case 0x18c9e7cu: goto L_18c9e7c; case 0x18c9e80u: goto L_18c9e80; case 0x18c9e84u: goto L_18c9e84; case 0x18c9e88u: goto L_18c9e88; case 0x18c9e8cu: goto L_18c9e8c; case 0x18c9e90u: goto L_18c9e90; case 0x18c9e94u: goto L_18c9e94; case 0x18c9e98u: goto L_18c9e98; case 0x18c9e9cu: goto L_18c9e9c; case 0x18c9ea0u: goto L_18c9ea0; case 0x18c9ea4u: goto L_18c9ea4; case 0x18c9ea8u: goto L_18c9ea8; case 0x18c9eacu: goto L_18c9eac; case 0x18c9eb0u: goto L_18c9eb0; case 0x18c9eb4u: goto L_18c9eb4; case 0x18c9eb8u: goto L_18c9eb8; case 0x18c9ebcu: goto L_18c9ebc; case 0x18c9ec0u: goto L_18c9ec0; case 0x18c9ec4u: goto L_18c9ec4; case 0x18c9ec8u: goto L_18c9ec8; case 0x18c9eccu: goto L_18c9ecc; case 0x18c9ed0u: goto L_18c9ed0; case 0x18c9ed4u: goto L_18c9ed4; case 0x18c9ed8u: goto L_18c9ed8; case 0x18c9edcu: goto L_18c9edc; case 0x18c9ee0u: goto L_18c9ee0; case 0x18c9ee4u: goto L_18c9ee4; case 0x18c9ee8u: goto L_18c9ee8; case 0x18c9eecu: goto L_18c9eec; case 0x18c9ef0u: goto L_18c9ef0; case 0x18c9ef4u: goto L_18c9ef4; case 0x18c9ef8u: goto L_18c9ef8; case 0x18c9efcu: goto L_18c9efc; case 0x18c9f00u: goto L_18c9f00; case 0x18c9f04u: goto L_18c9f04; case 0x18c9f08u: goto L_18c9f08; case 0x18c9f0cu: goto L_18c9f0c; case 0x18c9f10u: goto L_18c9f10; case 0x18c9f14u: goto L_18c9f14; case 0x18c9f18u: goto L_18c9f18; case 0x18c9f1cu: goto L_18c9f1c; case 0x18c9f20u: goto L_18c9f20; case 0x18c9f24u: goto L_18c9f24; case 0x18c9f28u: goto L_18c9f28; case 0x18c9f2cu: goto L_18c9f2c; case 0x18c9f30u: goto L_18c9f30; case 0x18c9f34u: goto L_18c9f34; case 0x18c9f38u: goto L_18c9f38; default: TAIL_CALL(rt_dispatch(c)); } }
L_18c9bfc:;
    g_addi64(c, 0x507ffu);
L_18c9c00:;
    g_stp64_d(c, 0x97eb6u);
L_18c9c04:;
    g_stp64_d(c, 0xd7e74u);
L_18c9c08:;
    g_stp64_d(c, 0x117fddu);
L_18c9c0c:;
    g_addi64(c, 0x403fdu);
L_18c9c10:;
    g_mov64(c, 0x33u);
L_18c9c14:;
    g_ld32_u(c, 0xa68u);
L_18c9c18:;
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9c1c:;
    g_ld64_u(c, 0x274u);
L_18c9c20:;
    g_ld8_u(c, 0x289u);
L_18c9c24:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
L_18c9c28:;
    g_addsub_is(c, 0x10093fu);
L_18c9c2c:;
    if (COND_HI(c)) { goto L_18c9c78; }
L_18c9c30:;
    c->x[10] = (uint64_t)(0x1d2f000ull);
L_18c9c34:;
    g_addi64(c, 0xb0814au);
L_18c9c38:;
    g_ld32_u(c, 0xe61u);
L_18c9c3c:;
    g_ldst_x(c, 0x5d2549u);
L_18c9c40:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
L_18c9c44:;
    c->pc = c->x[9]; TAIL_CALL(f_18c9bfc_disp(c));
L_18c9c48:;
    g_mov64(c, 0x261u);
L_18c9c4c:;
    g_ldp64_d(c, 0x117fddu);
L_18c9c50:;
    g_ldp64_d(c, 0xd7e74u);
L_18c9c54:;
    g_ldp64_d(c, 0x97eb6u);
L_18c9c58:;
    g_addi64(c, 0x503ffu);
L_18c9c5c:;
    TAIL_CALL(f_18ca52c(c));
L_18c9c60:;
    g_mov64(c, 0x261u);
L_18c9c64:;
    g_ldp64_d(c, 0x117fddu);
L_18c9c68:;
    g_ldp64_d(c, 0xd7e74u);
L_18c9c6c:;
    g_ldp64_d(c, 0x97eb6u);
L_18c9c70:;
    g_addi64(c, 0x503ffu);
L_18c9c74:;
    TAIL_CALL(f_18ca6b8(c));
L_18c9c78:;
    g_ldst_s(c, 0x10de68u);
L_18c9c7c:;
    g_ld64_u(c, 0x902u);
L_18c9c80:;
    g_ldp64_d(c, 0x117fddu);
L_18c9c84:;
    g_mov64(c, 0x260u);
L_18c9c88:;
    g_ldp64_d(c, 0xd7e74u);
L_18c9c8c:;
    c->x[1] = (uint32_t)(0u | 0x40000000u);
L_18c9c90:;
    g_ldp64_d(c, 0x97eb6u);
L_18c9c94:;
    g_addi64(c, 0x503ffu);
L_18c9c98:;
    TAIL_CALL(rt_br(c, 2));
L_18c9c9c:;
    g_mov64(c, 0x261u);
L_18c9ca0:;
    g_ldp64_d(c, 0x117fddu);
L_18c9ca4:;
    g_ldp64_d(c, 0xd7e74u);
L_18c9ca8:;
    g_ldp64_d(c, 0x97eb6u);
L_18c9cac:;
    g_addi64(c, 0x503ffu);
L_18c9cb0:;
    TAIL_CALL(f_18ca7b0(c));
L_18c9cb4:;
    c->x[22] = (uint64_t)(0x25fb000ull);
L_18c9cb8:;
    g_ld64_u(c, 0x10ed6u);
L_18c9cbc:;
    g_ld64_u(c, 0x2c8u);
L_18c9cc0:;
    g_ld64_u(c, 0x14108u);
L_18c9cc4:;
    if (c->x[8] == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9cc8:;
    g_ld64_u(c, 0x2013u);
L_18c9ccc:;
    if (c->x[19] == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9cd0:;
    g_ld8_u(c, 0x1e268u);
L_18c9cd4:;
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9cd8:;
    g_addi64(c, 0x103e0u);
L_18c9cdc:;
    g_addi64(c, 0x103f5u);
L_18c9ce0:;
    c->x[30] = 0x18c9ce4ull; f_1884c04(c);
L_18c9ce4:;
    g_addi64(c, 0x4281u);
L_18c9ce8:;
    g_addi64(c, 0x83e8u);
L_18c9cec:;
    g_addi64(c, 0x103e0u);
L_18c9cf0:;
    c->x[30] = 0x18c9cf4ull; f_1884ca8(c);
L_18c9cf4:;
    c->x[8] = (uint64_t)(0x25fc000ull);
L_18c9cf8:;
    g_ld8_u(c, 0x694u);
L_18c9cfc:;
    g_ld64_u(c, 0x5c108u);
L_18c9d00:;
    g_ld64_u(c, 0x2c0u);
L_18c9d04:;
    g_ld64_u(c, 0x108u);
L_18c9d08:;
    g_ld32_u(c, 0xbd01u);
L_18c9d0c:;
    c->x[30] = 0x18c9d10ull; f_18ec7cc(c);
L_18c9d10:;
    if (c->x[0] == 0) { goto L_18c9d24; }
L_18c9d14:;
    g_ld32_u(c, 0x1808u);
L_18c9d18:;
    g_addsub_rs(c, 0x1511fu);
L_18c9d1c:;
    if (COND_NE(c)) { goto L_18c9d24; }
L_18c9d20:;
    g_st8_u(c, 0x1e27fu);
L_18c9d24:;
    c->x[8] = (uint64_t)(0x25fc000ull);
L_18c9d28:;
    g_ld64_u(c, 0x53108u);
L_18c9d2c:;
    g_addi64(c, 0x10108u);
L_18c9d30:;
    g_addi64(c, 0x82a0u);
L_18c9d34:;
    g_st64_u(c, 0xbe8u);
L_18c9d38:;
    c->x[30] = 0x18c9d3cull; f_1886db4(c);
L_18c9d3c:;
    c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c));
L_18c9d40:;
    g_mov64(c, 0x261u);
L_18c9d44:;
    g_ldp64_d(c, 0x117fddu);
L_18c9d48:;
    g_ldp64_d(c, 0xd7e74u);
L_18c9d4c:;
    g_ldp64_d(c, 0x97eb6u);
L_18c9d50:;
    g_addi64(c, 0x503ffu);
L_18c9d54:;
    TAIL_CALL(f_18ca8d0(c));
L_18c9d58:;
    c->x[8] = (uint64_t)(0x25fb000ull);
L_18c9d5c:;
    g_ld64_u(c, 0x10d08u);
L_18c9d60:;
    g_ld64_u(c, 0x108u);
L_18c9d64:;
    g_ld64_u(c, 0x14108u);
L_18c9d68:;
    if (c->x[8] == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9d6c:;
    g_ld8_u(c, 0x688u);
L_18c9d70:;
    g_addsub_rs(c, 0x1051fu);
L_18c9d74:;
    if (COND_NE(c)) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9d78:;
    c->x[8] = (uint64_t)(0x25fc000ull);
L_18c9d7c:;
    g_ld64_u(c, 0x5c108u);
L_18c9d80:;
    g_ld64_u(c, 0x108u);
L_18c9d84:;
    g_ld64_u(c, 0x1900u);
L_18c9d88:;
    g_ld8_u(c, 0x23008u);
L_18c9d8c:;
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9d90:;
    g_ldp64_d(c, 0x117fddu);
L_18c9d94:;
    g_ldp64_d(c, 0xd7e74u);
L_18c9d98:;
    g_ldp64_d(c, 0x97eb6u);
L_18c9d9c:;
    g_addi64(c, 0x503ffu);
L_18c9da0:;
    TAIL_CALL(f_18dafd0(c));
L_18c9da4:;
    g_mov64(c, 0x261u);
L_18c9da8:;
    g_ldp64_d(c, 0x117fddu);
L_18c9dac:;
    g_ldp64_d(c, 0xd7e74u);
L_18c9db0:;
    g_ldp64_d(c, 0x97eb6u);
L_18c9db4:;
    g_addi64(c, 0x503ffu);
L_18c9db8:;
    TAIL_CALL(f_18ca9a4(c));
L_18c9dbc:;
    c->x[9] = (uint64_t)(0x25fc000ull);
L_18c9dc0:;
    g_ld64_u(c, 0x5c129u);
L_18c9dc4:;
    g_ld64_u(c, 0x129u);
L_18c9dc8:;
    g_ld32_u(c, 0xc12au);
L_18c9dcc:;
    g_addsub_is(c, 0x3e95fu);
L_18c9dd0:;
    if (COND_LE(c)) { c->pc = 0x18ca078u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9dd4:;
    g_addsub_is(c, 0x3e83fu);
L_18c9dd8:;
    if (COND_LE(c)) { c->pc = 0x18ca088u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9ddc:;
    c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c));
L_18c9de0:;
    g_mov64(c, 0x261u);
L_18c9de4:;
    g_ldp64_d(c, 0x117fddu);
L_18c9de8:;
    g_ldp64_d(c, 0xd7e74u);
L_18c9dec:;
    g_ldp64_d(c, 0x97eb6u);
L_18c9df0:;
    g_addi64(c, 0x503ffu);
L_18c9df4:;
    TAIL_CALL(f_18cab28(c));
L_18c9df8:;
    g_mov64(c, 0x261u);
L_18c9dfc:;
    g_ldp64_d(c, 0x117fddu);
L_18c9e00:;
    g_ldp64_d(c, 0xd7e74u);
L_18c9e04:;
    g_ldp64_d(c, 0x97eb6u);
L_18c9e08:;
    g_addi64(c, 0x503ffu);
L_18c9e0c:;
    TAIL_CALL(f_18cabf0(c));
L_18c9e10:;
    c->x[20] = (uint64_t)(0x25fc000ull);
L_18c9e14:;
    g_ld64_u(c, 0x5c294u);
L_18c9e18:;
    g_ld64_u(c, 0x280u);
L_18c9e1c:;
    c->x[30] = 0x18c9e20ull; f_18c70c0(c);
L_18c9e20:;
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9e24:;
    c->x[8] = (uint64_t)(0x25fb000ull);
L_18c9e28:;
    g_ld64_u(c, 0x10d08u);
L_18c9e2c:;
    g_ld64_u(c, 0x108u);
L_18c9e30:;
    g_ld64_u(c, 0x14108u);
L_18c9e34:;
    if (c->x[8] == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9e38:;
    g_ld64_u(c, 0x268u);
L_18c9e3c:;
    g_ld8_u(c, 0x501u);
L_18c9e40:;
    g_ld32_u(c, 0xe68u);
L_18c9e44:;
    g_addsub_rs(c, 0x1203fu);
L_18c9e48:;
    if (COND_NE(c)) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9e4c:;
    g_ld64_u(c, 0x288u);
L_18c9e50:;
    g_ld64_u(c, 0x2100u);
L_18c9e54:;
    g_ld8_u(c, 0x2c409u);
L_18c9e58:;
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x18ca0c8u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9e5c:;
    g_ldp64_d(c, 0x117fddu);
L_18c9e60:;
    g_ldp64_d(c, 0xd7e74u);
L_18c9e64:;
    g_ldp64_d(c, 0x97eb6u);
L_18c9e68:;
    g_addi64(c, 0x503ffu);
L_18c9e6c:;
    TAIL_CALL(f_18cdd04(c));
L_18c9e70:;
    c->x[20] = (uint64_t)(0x25fc000ull);
L_18c9e74:;
    g_ld64_u(c, 0x5c294u);
L_18c9e78:;
    g_ld64_u(c, 0x280u);
L_18c9e7c:;
    c->x[30] = 0x18c9e80ull; f_18c70c0(c);
L_18c9e80:;
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9e84:;
    c->x[8] = (uint64_t)(0x25fb000ull);
L_18c9e88:;
    g_ld64_u(c, 0x10d08u);
L_18c9e8c:;
    g_ld64_u(c, 0x108u);
L_18c9e90:;
    g_ld64_u(c, 0x14108u);
L_18c9e94:;
    if (c->x[8] == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9e98:;
    g_ld64_u(c, 0x288u);
L_18c9e9c:;
    g_ld32_u(c, 0xe69u);
L_18c9ea0:;
    g_ld32_u(c, 0xbd0au);
L_18c9ea4:;
    g_addsub_rs(c, 0x1293fu);
L_18c9ea8:;
    if (COND_NE(c)) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9eac:;
    g_ld64_u(c, 0x2100u);
L_18c9eb0:;
    g_ld8_u(c, 0x2e008u);
L_18c9eb4:;
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9eb8:;
    g_ld64_u(c, 0x268u);
L_18c9ebc:;
    g_ldp64_d(c, 0xd7e74u);
L_18c9ec0:;
    g_ld8_u(c, 0x508u);
L_18c9ec4:;
    g_ldp64_d(c, 0x117fddu);
L_18c9ec8:;
    g_ldp64_d(c, 0x97eb6u);
L_18c9ecc:;
    g_addsub_is(c, 0x91fu);
L_18c9ed0:;
    g_csel(c, 0x207fe1u);
L_18c9ed4:;
    g_addi64(c, 0x503ffu);
L_18c9ed8:;
    TAIL_CALL(f_18cdd0c(c));
L_18c9edc:;
    c->x[20] = (uint64_t)(0x25fc000ull);
L_18c9ee0:;
    g_ld64_u(c, 0x5c294u);
L_18c9ee4:;
    g_ld64_u(c, 0x280u);
L_18c9ee8:;
    c->x[30] = 0x18c9eecull; f_18c70c0(c);
L_18c9eec:;
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9ef0:;
    c->x[8] = (uint64_t)(0x25fb000ull);
L_18c9ef4:;
    g_ld64_u(c, 0x10d08u);
L_18c9ef8:;
    g_ld64_u(c, 0x108u);
L_18c9efc:;
    g_ld64_u(c, 0x14108u);
L_18c9f00:;
    if (c->x[8] == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9f04:;
    g_ld64_u(c, 0x268u);
L_18c9f08:;
    g_ld8_u(c, 0x501u);
L_18c9f0c:;
    g_ld32_u(c, 0xe68u);
L_18c9f10:;
    g_addsub_rs(c, 0x1203fu);
L_18c9f14:;
    if (COND_NE(c)) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9f18:;
    g_ld64_u(c, 0x288u);
L_18c9f1c:;
    g_ld64_u(c, 0x2100u);
L_18c9f20:;
    g_ld8_u(c, 0x2c008u);
L_18c9f24:;
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x18ca0f4u; TAIL_CALL(f_18c9bfc_c1(c)); }
L_18c9f28:;
    g_ldp64_d(c, 0x117fddu);
L_18c9f2c:;
    g_ldp64_d(c, 0xd7e74u);
L_18c9f30:;
    g_ldp64_d(c, 0x97eb6u);
L_18c9f34:;
    g_addi64(c, 0x503ffu);
L_18c9f38:;
    TAIL_CALL(f_18cdcf0(c));
}
static __attribute__((noinline, unused)) void f_18c9bfc_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x18c9f3cu) { switch ((uint32_t)c->pc) { case 0x18c9f40u: goto L_18c9f40; case 0x18c9f44u: goto L_18c9f44; case 0x18c9f48u: goto L_18c9f48; case 0x18c9f4cu: goto L_18c9f4c; case 0x18c9f50u: goto L_18c9f50; case 0x18c9f54u: goto L_18c9f54; case 0x18c9f58u: goto L_18c9f58; case 0x18c9f5cu: goto L_18c9f5c; case 0x18c9f60u: goto L_18c9f60; case 0x18c9f64u: goto L_18c9f64; case 0x18c9f68u: goto L_18c9f68; case 0x18c9f6cu: goto L_18c9f6c; case 0x18c9f70u: goto L_18c9f70; case 0x18c9f74u: goto L_18c9f74; case 0x18c9f78u: goto L_18c9f78; case 0x18c9f7cu: goto L_18c9f7c; case 0x18c9f80u: goto L_18c9f80; case 0x18c9f84u: goto L_18c9f84; case 0x18c9f88u: goto L_18c9f88; case 0x18c9f8cu: goto L_18c9f8c; case 0x18c9f90u: goto L_18c9f90; case 0x18c9f94u: goto L_18c9f94; case 0x18c9f98u: goto L_18c9f98; case 0x18c9f9cu: goto L_18c9f9c; case 0x18c9fa0u: goto L_18c9fa0; case 0x18c9fa4u: goto L_18c9fa4; case 0x18c9fa8u: goto L_18c9fa8; case 0x18c9facu: goto L_18c9fac; case 0x18c9fb0u: goto L_18c9fb0; case 0x18c9fb4u: goto L_18c9fb4; case 0x18c9fb8u: goto L_18c9fb8; case 0x18c9fbcu: goto L_18c9fbc; case 0x18c9fc0u: goto L_18c9fc0; case 0x18c9fc4u: goto L_18c9fc4; case 0x18c9fc8u: goto L_18c9fc8; case 0x18c9fccu: goto L_18c9fcc; case 0x18c9fd0u: goto L_18c9fd0; case 0x18c9fd4u: goto L_18c9fd4; case 0x18c9fd8u: goto L_18c9fd8; case 0x18c9fdcu: goto L_18c9fdc; case 0x18c9fe0u: goto L_18c9fe0; case 0x18c9fe4u: goto L_18c9fe4; case 0x18c9fe8u: goto L_18c9fe8; case 0x18c9fecu: goto L_18c9fec; case 0x18c9ff0u: goto L_18c9ff0; case 0x18c9ff4u: goto L_18c9ff4; case 0x18c9ff8u: goto L_18c9ff8; case 0x18c9ffcu: goto L_18c9ffc; case 0x18ca000u: goto L_18ca000; case 0x18ca004u: goto L_18ca004; case 0x18ca008u: goto L_18ca008; case 0x18ca00cu: goto L_18ca00c; case 0x18ca010u: goto L_18ca010; case 0x18ca014u: goto L_18ca014; case 0x18ca018u: goto L_18ca018; case 0x18ca01cu: goto L_18ca01c; case 0x18ca020u: goto L_18ca020; case 0x18ca024u: goto L_18ca024; case 0x18ca028u: goto L_18ca028; case 0x18ca02cu: goto L_18ca02c; case 0x18ca030u: goto L_18ca030; case 0x18ca034u: goto L_18ca034; case 0x18ca038u: goto L_18ca038; case 0x18ca03cu: goto L_18ca03c; case 0x18ca040u: goto L_18ca040; case 0x18ca044u: goto L_18ca044; case 0x18ca048u: goto L_18ca048; case 0x18ca04cu: goto L_18ca04c; case 0x18ca050u: goto L_18ca050; case 0x18ca054u: goto L_18ca054; case 0x18ca058u: goto L_18ca058; case 0x18ca05cu: goto L_18ca05c; case 0x18ca060u: goto L_18ca060; case 0x18ca064u: goto L_18ca064; case 0x18ca068u: goto L_18ca068; case 0x18ca06cu: goto L_18ca06c; case 0x18ca070u: goto L_18ca070; case 0x18ca074u: goto L_18ca074; case 0x18ca078u: goto L_18ca078; case 0x18ca07cu: goto L_18ca07c; case 0x18ca080u: goto L_18ca080; case 0x18ca084u: goto L_18ca084; case 0x18ca088u: goto L_18ca088; case 0x18ca08cu: goto L_18ca08c; case 0x18ca090u: goto L_18ca090; case 0x18ca094u: goto L_18ca094; case 0x18ca098u: goto L_18ca098; case 0x18ca09cu: goto L_18ca09c; case 0x18ca0a0u: goto L_18ca0a0; case 0x18ca0a4u: goto L_18ca0a4; case 0x18ca0a8u: goto L_18ca0a8; case 0x18ca0acu: goto L_18ca0ac; case 0x18ca0b0u: goto L_18ca0b0; case 0x18ca0b4u: goto L_18ca0b4; case 0x18ca0b8u: goto L_18ca0b8; case 0x18ca0bcu: goto L_18ca0bc; case 0x18ca0c0u: goto L_18ca0c0; case 0x18ca0c4u: goto L_18ca0c4; case 0x18ca0c8u: goto L_18ca0c8; case 0x18ca0ccu: goto L_18ca0cc; case 0x18ca0d0u: goto L_18ca0d0; case 0x18ca0d4u: goto L_18ca0d4; case 0x18ca0d8u: goto L_18ca0d8; case 0x18ca0dcu: goto L_18ca0dc; case 0x18ca0e0u: goto L_18ca0e0; case 0x18ca0e4u: goto L_18ca0e4; case 0x18ca0e8u: goto L_18ca0e8; case 0x18ca0ecu: goto L_18ca0ec; case 0x18ca0f0u: goto L_18ca0f0; case 0x18ca0f4u: goto L_18ca0f4; case 0x18ca0f8u: goto L_18ca0f8; case 0x18ca0fcu: goto L_18ca0fc; case 0x18ca100u: goto L_18ca100; case 0x18ca104u: goto L_18ca104; default: TAIL_CALL(rt_dispatch(c)); } }
L_18c9f3c:;
    c->x[20] = (uint64_t)(0x25fc000ull);
L_18c9f40:;
    g_ld64_u(c, 0x5c294u);
L_18c9f44:;
    g_ld64_u(c, 0x280u);
L_18c9f48:;
    c->x[30] = 0x18c9f4cull; f_18c70c0(c);
L_18c9f4c:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ca0f4; }
L_18c9f50:;
    c->x[8] = (uint64_t)(0x25fb000ull);
L_18c9f54:;
    g_ld64_u(c, 0x10d08u);
L_18c9f58:;
    g_ld64_u(c, 0x108u);
L_18c9f5c:;
    g_ld64_u(c, 0x14108u);
L_18c9f60:;
    if (c->x[8] == 0) { goto L_18ca0f4; }
L_18c9f64:;
    g_ld64_u(c, 0x288u);
L_18c9f68:;
    g_ld64_u(c, 0xd00u);
L_18c9f6c:;
    c->x[30] = 0x18c9f70ull; f_1887158(c);
L_18c9f70:;
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18ca0f4; }
L_18c9f74:;
    g_ld64_u(c, 0x288u);
L_18c9f78:;
    g_ld32_u(c, 0xe69u);
L_18c9f7c:;
    g_ld32_u(c, 0xbd0au);
L_18c9f80:;
    g_addsub_rs(c, 0x1293fu);
L_18c9f84:;
    if (COND_NE(c)) { goto L_18ca0f4; }
L_18c9f88:;
    g_ld64_u(c, 0x26au);
L_18c9f8c:;
    g_ld8_u(c, 0x542u);
L_18c9f90:;
    g_addsub_is(c, 0x3e85fu);
L_18c9f94:;
    if (COND_HI(c)) { goto L_18ca0f4; }
L_18c9f98:;
    g_addsub_rs(c, 0x1245fu);
L_18c9f9c:;
    if (COND_EQ(c)) { goto L_18ca0f4; }
L_18c9fa0:;
    g_ld64_u(c, 0x2113u);
L_18c9fa4:;
    c->x[1] = (uint32_t)(0u | 0x1u);
L_18c9fa8:;
    g_mov64(c, 0x260u);
L_18c9fac:;
    c->x[30] = 0x18c9fb0ull; f_18ccf74(c);
L_18c9fb0:;
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18ca0ac; }
L_18c9fb4:;
    goto L_18ca0f4;
L_18c9fb8:;
    c->x[20] = (uint64_t)(0x25fc000ull);
L_18c9fbc:;
    g_ld64_u(c, 0x5c294u);
L_18c9fc0:;
    g_ld64_u(c, 0x280u);
L_18c9fc4:;
    c->x[30] = 0x18c9fc8ull; f_18c70c0(c);
L_18c9fc8:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ca0f4; }
L_18c9fcc:;
    c->x[8] = (uint64_t)(0x25fb000ull);
L_18c9fd0:;
    g_ld64_u(c, 0x10d08u);
L_18c9fd4:;
    g_ld64_u(c, 0x108u);
L_18c9fd8:;
    g_ld64_u(c, 0x14108u);
L_18c9fdc:;
    if (c->x[8] == 0) { goto L_18ca0f4; }
L_18c9fe0:;
    g_ld64_u(c, 0x268u);
L_18c9fe4:;
    g_ld8_u(c, 0x501u);
L_18c9fe8:;
    g_ld32_u(c, 0xe68u);
L_18c9fec:;
    g_addsub_rs(c, 0x1203fu);
L_18c9ff0:;
    if (COND_NE(c)) { goto L_18ca0f4; }
L_18c9ff4:;
    g_ld64_u(c, 0x288u);
L_18c9ff8:;
    g_ld64_u(c, 0x2500u);
L_18c9ffc:;
    g_ld8_u(c, 0x25008u);
L_18ca000:;
    if ((uint32_t)c->x[8] == 0) { goto L_18ca0f4; }
L_18ca004:;
    g_ldp64_d(c, 0x117fddu);
L_18ca008:;
    g_ldp64_d(c, 0xd7e74u);
L_18ca00c:;
    g_ldp64_d(c, 0x97eb6u);
L_18ca010:;
    g_addi64(c, 0x503ffu);
L_18ca014:;
    TAIL_CALL(f_18c4dcc(c));
L_18ca018:;
    g_mov64(c, 0x261u);
L_18ca01c:;
    g_ldp64_d(c, 0x117fddu);
L_18ca020:;
    g_ldp64_d(c, 0xd7e74u);
L_18ca024:;
    g_ldp64_d(c, 0x97eb6u);
L_18ca028:;
    g_addi64(c, 0x503ffu);
L_18ca02c:;
    TAIL_CALL(f_18cad7c(c));
L_18ca030:;
    g_mov64(c, 0x261u);
L_18ca034:;
    g_ldp64_d(c, 0x117fddu);
L_18ca038:;
    g_ldp64_d(c, 0xd7e74u);
L_18ca03c:;
    g_ldp64_d(c, 0x97eb6u);
L_18ca040:;
    g_addi64(c, 0x503ffu);
L_18ca044:;
    TAIL_CALL(f_18cae78(c));
L_18ca048:;
    g_mov64(c, 0x261u);
L_18ca04c:;
    g_ldp64_d(c, 0x117fddu);
L_18ca050:;
    g_ldp64_d(c, 0xd7e74u);
L_18ca054:;
    g_ldp64_d(c, 0x97eb6u);
L_18ca058:;
    g_addi64(c, 0x503ffu);
L_18ca05c:;
    TAIL_CALL(f_18cafcc(c));
L_18ca060:;
    g_mov64(c, 0x261u);
L_18ca064:;
    g_ldp64_d(c, 0x117fddu);
L_18ca068:;
    g_ldp64_d(c, 0xd7e74u);
L_18ca06c:;
    g_ldp64_d(c, 0x97eb6u);
L_18ca070:;
    g_addi64(c, 0x503ffu);
L_18ca074:;
    TAIL_CALL(f_18cb0dc(c));
L_18ca078:;
    g_ld32_u(c, 0xbd2bu);
L_18ca07c:;
    g_addsub_rs(c, 0x12d5fu);
L_18ca080:;
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[1], 0x1fu); else c->nzcv = 0x0ull;
L_18ca084:;
    if (COND_GT(c)) { goto L_18ca0f4; }
L_18ca088:;
    g_ld32_u(c, 0xbd2au);
L_18ca08c:;
    g_addsub_rs(c, 0x1283fu);
L_18ca090:;
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[8], 0x2u); else c->nzcv = 0x0ull;
L_18ca094:;
    if (COND_NE(c)) { goto L_18ca0f4; }
L_18ca098:;
    g_ld64_u(c, 0x3133u);
L_18ca09c:;
    g_ld8_u(c, 0x681u);
L_18ca0a0:;
    g_mov64(c, 0x260u);
L_18ca0a4:;
    c->x[30] = 0x18ca0a8ull; f_18c3078(c);
L_18ca0a8:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ca0f4; }
L_18ca0ac:;
    g_mov64(c, 0x260u);
L_18ca0b0:;
    g_ldp64_d(c, 0x117fddu);
L_18ca0b4:;
    g_ldp64_d(c, 0xd7e74u);
L_18ca0b8:;
    c->x[1] = (uint32_t)(0u | 0u);
L_18ca0bc:;
    g_ldp64_d(c, 0x97eb6u);
L_18ca0c0:;
    g_addi64(c, 0x503ffu);
L_18ca0c4:;
    TAIL_CALL(f_1887004(c));
L_18ca0c8:;
    g_ld8_u(c, 0x21c09u);
L_18ca0cc:;
    if ((uint32_t)c->x[9] != 0) { goto L_18ca0f4; }
L_18ca0d0:;
    g_ld64_u(c, 0x9900u);
L_18ca0d4:;
    if (c->x[0] == 0) { goto L_18ca0f4; }
L_18ca0d8:;
    c->x[8] = (uint32_t)(0x15u);
L_18ca0dc:;
    g_stp32_d(c, 0x97c28u);
L_18ca0e0:;
    g_st64_u(c, 0xfffu);
L_18ca0e4:;
    g_ld64_u(c, 0x8u);
L_18ca0e8:;
    g_ld64_u(c, 0x108u);
L_18ca0ec:;
    g_addi64(c, 0x103e1u);
L_18ca0f0:;
    rt_blr(c, 8, 0x18ca0f4u);
L_18ca0f4:;
    g_ldp64_d(c, 0x117fddu);
L_18ca0f8:;
    g_ldp64_d(c, 0xd7e74u);
L_18ca0fc:;
    g_ldp64_d(c, 0x97eb6u);
L_18ca100:;
    g_addi64(c, 0x503ffu);
L_18ca104:;
    return;
}
void f_18c9bfc(Cpu *c) {
    FN_ENTER(0x18c9bfcull);
    c->pc = 0x18c9bfcu;
    TAIL_CALL(f_18c9bfc_c0(c));
}
void f_18ca108(Cpu *c) {
    FN_ENTER(0x18ca108ull);
L_18ca108:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x2d7f7cu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x383e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x18ca138ull; f_18ea180(c);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x18ca140ull; f_18ea358(c);
    g_ld64_r(c, 27, 0x25fb218u);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x14108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[8] == 0) { goto L_18ca504; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] | 0xfffffffcu);
    g_st32_u(c, 0x27e8u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x17109u);
    c->x[10] = (uint32_t)(0u | 0xcu);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_18ca284; }
    g_stp32_d(c, 0xb7d2au);
    g_st32_u(c, 0x1ff4u);
    g_ld32_u(c, 0xbd09u);
    g_st32_u(c, 0x23e9u);
    g_ld32_u(c, 0xe909u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0xe909u);
    g_ld64_u(c, 0x4260u);
    g_ld32_u(c, 0x7a62u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x427cu);
    g_ld64_u(c, 0x5c508u);
    g_ld64_u(c, 0x360u);
    g_ld64_u(c, 0x116u);
    g_ld32_u(c, 0x6808u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ca298; }
    c->x[26] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x70018u);
    c->x[25] = (uint32_t)(0u | 0xcu);
    c->x[20] = (uint32_t)(0u | 0xffu);
L_18ca1d0:;
    g_ld64_u(c, 0x300u);
    g_ld8_u(c, 0x6017u);
    g_addsub_is(c, 0x40affu);
    if (COND_CS(c)) { goto L_18ca254; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18ca1f4ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ca250; }
    g_ld32_u(c, 0x23e8u);
    g_addsub_rs(c, 0x122ffu);
    g_addi64(c, 0x283e8u);
    g_st32_u(c, 0x33ffu);
    g_ld64_u(c, 0x301u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x2c0u);
    g_csel(c, 0x5354u);
    c->x[30] = 0x18ca21cull; f_18eac18(c);
    c->x[1] = (uint64_t)(c->x[28] + (uint64_t)(uint32_t)c->x[25]);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x383e0u);
    g_addi64(c, 0x303e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18ca234ull; f_18ea38c(c);
    g_ld32_u(c, 0x33e8u);
    g_ld32_u(c, 0x27e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[25]);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_ldst_x(c, 0x102397u);
    goto L_18ca264;
L_18ca250:;
    g_ld64_u(c, 0x300u);
L_18ca254:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(0ull | 0x200000000ull);
    rt_blr(c, 8, 0x18ca264u);
L_18ca264:;
    g_ld64_u(c, 0x360u);
    g_lds_u(c, 0x1806808u);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 3));
    g_addi64(c, 0x8318u);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ca1d0; }
    goto L_18ca2a0;
L_18ca284:;
    c->x[27] = (uint64_t)(0x25fc000ull);
    g_ld8_u(c, 0x22268u);
    g_ld64_u(c, 0x5c37bu);
    if ((uint32_t)c->x[8] != 0) { goto L_18ca320; }
    goto L_18ca504;
L_18ca298:;
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0xffu);
L_18ca2a0:;
    g_ld64_r(c, 27, 0x25fcb80u);
    g_ld64_u(c, 0x369u);
    g_ld16_u(c, 0x17129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LS(c)) { goto L_18ca2e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    rt_blr(c, 8, 0x18ca2ccu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x40000000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18ca2e0u);
L_18ca2e0:;
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0x388u);
    g_st8_u(c, 0x79au);
    g_st8_u(c, 0xb94u);
    g_ld64_u(c, 0x368u);
    g_ld32_u(c, 0xe901u);
    g_addi64(c, 0x4380u);
    c->x[30] = 0x18ca300ull; f_1885980(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x279fu);
    g_st8_u(c, 0x2b9au);
    g_st8_u(c, 0x2388u);
    g_st8_u(c, 0x2f9fu);
    g_st8_u(c, 0x22268u);
    g_ldp32_d(c, 0xd7e89u);
    g_ld32_u(c, 0x17eau);
L_18ca320:;
    g_ld32_u(c, 0x27e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    c->x[21] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    g_ld8_u(c, 0x26268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ca39c; }
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_18ca504; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x303e1u);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x33e9u);
    rt_blr(c, 8, 0x18ca364u);
    if (c->x[0] == 0) { goto L_18ca504; }
    g_ld64_u(c, 0x4261u);
    c->x[30] = 0x18ca370ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x303e8u);
    c->x[30] = 0x18ca37cull; f_18e1b68(c);
    g_ld32_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18ca504; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x2a68u);
    goto L_18ca504;
L_18ca39c:;
    g_ld16_u(c, 0xb668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ca504; }
    if (((c->x[20] >> 0) & 1) == 0) { goto L_18ca480; }
    c->x[22] = (uint64_t)(0x25fb000ull);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0xcad6u);
    g_ld64_u(c, 0x116f7u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
L_18ca3c0:;
    c->x[24] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x3268u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[24] << 7));
    c->x[30] = 0x18ca3d0ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ca468; }
    g_ld64_u(c, 0x3268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[24] << 7));
    g_ld64_u(c, 0x360u);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x18ca3e8ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ca468; }
    g_ld64_u(c, 0x3268u);
    g_ld64_u(c, 0x4261u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[24] << 7));
    g_addi64(c, 0x303e8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18ca404ull; f_18e8c74(c);
    g_ld32_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18ca42c; }
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_18ca42c; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18ca41cull; f_1885cd4(c);
    g_ld64_u(c, 0x3268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[24] << 7));
    g_ld32_u(c, 0x2d01u);
    c->x[30] = 0x18ca42cull; f_1887c00(c);
L_18ca42c:;
    g_ld64_u(c, 0x2f9u);
    g_ld32_u(c, 0x4a68u);
    g_ld64_u(c, 0x4a7bu);
    g_ld16_u(c, 0x9329u);
    c->x[9] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    c->x[26] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9] * (uint32_t)c->x[20]);
    c->x[30] = 0x18ca448ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x72au);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    g_ldst_x(c, 0x59e368u);
    g_ld64_r(c, 27, 0x25fcb80u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
L_18ca468:;
    g_ld16_u(c, 0xb66au);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18ca3c0; }
    goto L_18ca504;
L_18ca480:;
    g_ld64_r(c, 21, 0x25fb228u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
L_18ca490:;
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x3268u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[22] << 7));
    c->x[30] = 0x18ca4a0ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ca4f0; }
    g_ld64_u(c, 0x3268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[22] << 7));
    g_ld64_u(c, 0x360u);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x18ca4b8ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ca4f0; }
    g_ld64_u(c, 0x2b7u);
    g_ld32_u(c, 0x4a68u);
    g_ld64_u(c, 0x4a79u);
    g_ld16_u(c, 0x92e9u);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    c->x[24] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[20]);
    c->x[30] = 0x18ca4d8ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6eau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[10] + c->x[8] * c->x[9]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_ldst_x(c, 0x59db28u);
L_18ca4f0:;
    g_ld16_u(c, 0xb66au);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18ca490; }
L_18ca504:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x18ca50cull; f_18ea24c(c);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_ldp64_d(c, 0x2d7f7cu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_18ca52c(Cpu *c) {
    FN_ENTER(0x18ca52cull);
L_18ca52c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 23, 0x25fb218u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x14108u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if (c->x[8] == 0) { goto L_18ca6a0; }
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0xaa2u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18ca57cull; f_18e9870(c);
    g_ld64_u(c, 0x1694u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[20] == 0) { goto L_18ca6a0; }
    g_ld8_u(c, 0x29288u);
    if ((uint32_t)c->x[8] != 0) { goto L_18ca650; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ca598ull; f_18870f8(c);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_18ca648; }
    g_addi64(c, 0x102a1u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f8u);
    c->x[30] = 0x18ca5b0ull; f_1884c18(c);
    g_ld64_u(c, 0x2e0u);
    g_ld8_u(c, 0x32b5u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x18ca5c0ull; f_18ec874(c);
    if (c->x[0] == 0) { goto L_18ca62c; }
    g_ld32_u(c, 0x1808u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_NE(c)) { goto L_18ca62c; }
    g_ld8_u(c, 0x6c8u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_NE(c)) { goto L_18ca62c; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x4408u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18ca600ull; f_18cf328(c);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_st32_u(c, 0x6693u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5100u);
    g_addi64(c, 0x3e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18ca620ull; f_18ef870(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ca62cull; f_188707c(c);
L_18ca62c:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x8300u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x18ca644ull; f_1886db4(c);
    goto L_18ca6a0;
L_18ca648:;
    g_ld8_u(c, 0x29288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ca6a0; }
L_18ca650:;
    g_ld32_u(c, 0x6688u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_NE(c)) { goto L_18ca6a0; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5100u);
    g_addi64(c, 0x102b4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x282u);
    c->x[30] = 0x18ca67cull; f_18ef870(c);
    g_ld64_u(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18ca688ull; f_18ec874(c);
    if (c->x[0] == 0) { goto L_18ca6a0; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x4408u);
L_18ca6a0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18ca6b8(Cpu *c) {
    FN_ENTER(0x18ca6b8ull);
L_18ca6b8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 23, 0x25fb218u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x14108u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    if (c->x[8] == 0) { goto L_18ca770; }
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x275u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0xa62u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18ca704ull; f_18e9870(c);
    g_ld64_u(c, 0x1ad6u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[22] == 0) { goto L_18ca784; }
    g_ld8_u(c, 0x202c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ca770; }
    g_ld64_r(c, 24, 0x25fcb80u);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x308u);
    g_ld32_u(c, 0xbd01u);
    c->x[30] = 0x18ca730ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18ca770; }
    g_addi64(c, 0x8017u);
    g_addi64(c, 0x10261u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18ca744ull; f_1884cf0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ca770; }
    g_ld32_u(c, 0xa62u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18ca758ull; f_18bfe00(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ca770; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2e2u);
    goto L_18ca79c;
L_18ca770:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_18ca784:;
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x5100u);
    g_addi64(c, 0x10262u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_18ca79c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18ef870(c));
}
void f_18ca7b0(Cpu *c) {
    FN_ENTER(0x18ca7b0ull);
L_18ca7b0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 23, 0x25fb218u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x14108u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_18ca8b8; }
    g_ld64_u(c, 0x2b4u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f6u);
    c->x[30] = 0x18ca7f4ull; f_1884c04(c);
    g_addi64(c, 0x4281u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18ca804ull; f_1884ca8(c);
    g_ld8_u(c, 0x694u);
    g_ld32_u(c, 0xea8u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_NE(c)) { goto L_18ca8a0; }
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18ca820ull; f_18ec7cc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18ca8a0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18ca834ull; f_18cb1d8(c);
    g_ld64_r(c, 23, 0x25fcb80u);
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18ca848ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ca858; }
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18ca858ull; f_18c5dd4(c);
L_18ca858:;
    g_addsub_is(c, 0x3ea9fu);
    if (COND_HI(c)) { goto L_18ca880; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18ca880; }
    g_addi64(c, 0x183e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18ca880ull; f_18e6c80(c);
L_18ca880:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0xfdu);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x2aa8u);
    c->x[30] = 0x18ca894ull; f_18e9b84(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ca8a0ull; f_18ca108(c);
L_18ca8a0:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82c0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x18ca8b8ull; f_1886db4(c);
L_18ca8b8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18ca8d0(Cpu *c) {
    FN_ENTER(0x18ca8d0ull);
L_18ca8d0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 19, 0x25fb218u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18ca990; }
    g_ld64_u(c, 0x34u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18ca904ull; f_1884c04(c);
    g_addi64(c, 0x4281u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18ca914ull; f_1884ca8(c);
    g_ld8_u(c, 0x695u);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xbd01u);
    c->x[30] = 0x18ca930ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18ca948; }
    g_ld32_u(c, 0x1808u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_18ca974; }
    g_ld64_u(c, 0x288u);
    goto L_18ca958;
L_18ca948:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2109u);
    g_ld8_u(c, 0x21d29u);
    if ((uint32_t)c->x[9] == 0) { goto L_18ca974; }
L_18ca958:;
    g_ld64_u(c, 0x1d13u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ca964ull; f_18ccbf0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ca974; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ca974ull; f_1887004(c);
L_18ca974:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8100u);
    c->x[30] = 0x18ca990ull; f_1886db4(c);
L_18ca990:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18ca9a4(Cpu *c) {
    FN_ENTER(0x18ca9a4ull);
L_18ca9a4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 22, 0x25fb218u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x14108u);
    g_mov64(c, 0x35u);
    if (c->x[8] == 0) { goto L_18cab14; }
    g_ld64_r(c, 23, 0x25fcb80u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd00u);
    c->x[30] = 0x18ca9e4ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18cab14; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d09u);
    g_ld8_u(c, 0x19129u);
    if ((uint32_t)c->x[9] != 0) { goto L_18cab14; }
    g_ld64_u(c, 0x2c0u);
    g_ld32_u(c, 0xbd01u);
    g_ld64_u(c, 0x2b4u);
    g_ld32_u(c, 0xab3u);
    c->x[30] = 0x18caa0cull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18caa74; }
    g_addi64(c, 0x8000u);
    g_addi64(c, 0x102a1u);
    c->x[30] = 0x18caa1cull; f_1884cf0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18caa74; }
    g_ld8_u(c, 0x698u);
    g_addi64(c, 0x4280u);
    c->x[30] = 0x18caa2cull; f_18859a0(c);
    g_ld64_u(c, 0x2e8u);
    g_ld8_u(c, 0x50109u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[9] != 0) { goto L_18caa48; }
    g_ld32_u(c, 0x13d09u);
    g_addsub_rs(c, 0x1553fu);
    if (COND_CS(c)) { goto L_18cab14; }
L_18caa48:;
    g_ld32_u(c, 0xe909u);
    g_addsub_rs(c, 0x126bfu);
    if (COND_CC(c)) { goto L_18cab14; }
    if (COND_NE(c)) { goto L_18caaa4; }
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18caa60ull; f_18ec9e0(c);
    (void)(subs32(c, (uint32_t)c->x[24], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_EQ(c)) { goto L_18cab14; }
    g_ld64_u(c, 0x2e8u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    goto L_18caaa8;
L_18caa74:;
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x2008u);
    g_ld8_u(c, 0x21d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18caa8c; }
    c->x[1] = (uint32_t)(0x9u);
    goto L_18caa90;
L_18caa8c:;
    c->x[1] = (uint32_t)(0u | 0x6u);
L_18caa90:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18c8230(c));
L_18caaa4:;
    c->x[3] = (uint32_t)(0u | 0u);
L_18caaa8:;
    g_ld64_u(c, 0x1516u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x13d1fu);
    g_st8_u(c, 0x50109u);
    g_ld8_u(c, 0x3d2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18caae8; }
    g_ld32_u(c, 0xf2c8u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_CS(c)) { goto L_18cab14; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18caadcull; f_18d1aac(c);
    g_addsub_is(c, 0x881fu);
    if (COND_EQ(c)) { goto L_18cab0c; }
    goto L_18cab14;
L_18caae8:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18caaf8ull; f_18cf898(c);
    g_addsub_is(c, 0x881fu);
    if (COND_NE(c)) { goto L_18cab14; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18cab0cull; f_1887004(c);
L_18cab0c:;
    g_ld64_u(c, 0x2e8u);
    g_st32_u(c, 0xe915u);
L_18cab14:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18cab28(Cpu *c) {
    FN_ENTER(0x18cab28ull);
L_18cab28:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld32_u(c, 0xc22u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x3e85fu);
    if (COND_GT(c)) { goto L_18cabdc; }
    g_ld32_u(c, 0x828u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18cabdc; }
    g_ld64_u(c, 0x28u);
    g_ld8_u(c, 0x508u);
    g_addsub_rs(c, 0x1091fu);
    if (COND_NE(c)) { goto L_18cabdc; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xc114u);
    g_addsub_is(c, 0x3ea9fu);
    if (COND_GT(c)) { goto L_18cabdc; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be9u);
    rt_blr(c, 8, 0x18caba8u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18cabdc; }
    c->x[1] = (uint32_t)(0x23u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18cabc0ull; f_18e4354(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cabd0ull; f_18e4354(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18cabdcull; f_18e1b68(c);
L_18cabdc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18cabf0(Cpu *c) {
    FN_ENTER(0x18cabf0ull);
L_18cabf0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x38u);
    g_ld32_u(c, 0xf08u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18cad60; }
    g_ld32_u(c, 0xb08u);
    g_addsub_is(c, 0x1091fu);
    if (COND_NE(c)) { goto L_18cad60; }
    g_ld64_u(c, 0x308u);
    g_ld8_u(c, 0x517u);
    g_ld8_u(c, 0x914u);
    g_ld8_u(c, 0xd13u);
    g_addi64(c, 0x4100u);
    c->x[30] = 0x18cac44ull; f_18859a0(c);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xc109u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x4093fu);
    if (COND_LT(c)) { goto L_18cac6c; }
    g_ld32_u(c, 0xf0au);
    g_ld32_u(c, 0xbd0bu);
    goto L_18cad18;
L_18cac6c:;
    g_ld32_u(c, 0xbd0bu);
    g_ld32_u(c, 0xf0au);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_18cad18; }
    g_addsub_rs(c, 0x1515fu);
    if (COND_NE(c)) { goto L_18cad60; }
    g_ld32_u(c, 0xe908u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_CC(c)) { goto L_18cad60; }
    g_addsub_rs(c, 0x126ffu);
    if (COND_EQ(c)) { goto L_18cad60; }
    g_ld64_u(c, 0x12a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1aa9u);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be9u);
    g_addi64(c, 0x183f9u);
    rt_blr(c, 8, 0x18cacc8u);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18cad60; }
    c->x[8] = (uint32_t)(0x24u);
    c->x[0] = (uint64_t)(c->x[25] | 0x4ull);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st64_u(c, 0xfffu);
    g_st8_u(c, 0x63e8u);
    g_st8_u(c, 0x67f7u);
    g_st8_u(c, 0x6bf4u);
    g_st8_u(c, 0x6ff3u);
    c->x[30] = 0x18cacf4ull; f_1885980(c);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18cad08ull; f_18e4340(c);
    g_ld64_u(c, 0x12a0u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18cad14ull; f_18e1b68(c);
    goto L_18cad60;
L_18cad18:;
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[23], (uint32_t)c->x[9]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_18cad60; }
    g_ld64_u(c, 0x1500u);
    g_ld8_u(c, 0x3d008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cad60; }
    g_ld32_u(c, 0xf008u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_18cad60; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_18d22ac(c));
L_18cad60:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18cad7c(Cpu *c) {
    FN_ENTER(0x18cad7cull);
L_18cad7c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18cada0ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cae68; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18cae68; }
    g_ld64_u(c, 0x2a8u);
    g_ld32_u(c, 0xc109u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_GT(c)) { goto L_18cadd4; }
    g_ld32_u(c, 0xbd0au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_18cae68; }
L_18cadd4:;
    g_ld64_u(c, 0xd00u);
    c->x[30] = 0x18caddcull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18cae68; }
    g_ld64_u(c, 0x2a9u);
    g_ld32_u(c, 0xe68u);
    g_ld32_u(c, 0xbd2au);
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_18cae68; }
    g_ld16_u(c, 0x17129u);
    g_ld32_u(c, 0xa6au);
    g_addi64(c, 0xc129u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_18cae68; }
    g_ld64_u(c, 0x276u);
    g_ld8_u(c, 0x6c9u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[8]))));
    if (COND_NE(c)) { goto L_18cae68; }
    g_addi64(c, 0x42c0u);
    c->x[30] = 0x18cae20ull; f_18859a0(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x82c0u);
    c->x[30] = 0x18cae2cull; f_18859a0(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2113u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xc2c2u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18cae4cull; f_18cddb0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cae68; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1887004(c));
L_18cae68:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18cae78(Cpu *c) {
    FN_ENTER(0x18cae78ull);
L_18cae78:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 25, 0x25fcb80u);
    g_ld64_u(c, 0x320u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18caea8ull; f_18c70c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cafb0; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18cafb0; }
    g_ld32_u(c, 0xe68u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18cafb0; }
    g_ld32_u(c, 0xa68u);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_18cafb0; }
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x276u);
    g_ld64_u(c, 0x63108u);
    g_ld64_u(c, 0x100u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18caef4ull; f_18e9870(c);
    g_ld8_u(c, 0xedau);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2b5fu);
    if (COND_HI(c)) { goto L_18cafb0; }
    g_addsub_is(c, 0xb5fu);
    g_addi64(c, 0x42c0u);
    g_csel(c, 0x207ff5u);
    c->x[30] = 0x18caf14ull; f_18859a0(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x82c0u);
    c->x[30] = 0x18caf20ull; f_18859a0(c);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2116u);
    g_ld32_u(c, 0xc101u);
    g_ld32_u(c, 0xe62u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0xc3e3u);
    g_addi64(c, 0x83e4u);
    g_addi64(c, 0x43e5u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18caf4cull; f_18ce6a4(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cafb0; }
    g_ld8_u(c, 0x33e8u);
    g_addsub_is(c, 0xb5fu);
    g_csel(c, 0x207fe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18caf8c; }
    g_ld32_u(c, 0xbe9u);
    g_addsub_rs(c, 0x1613fu);
    if (COND_HI(c)) { goto L_18caf84; }
    if (COND_NE(c)) { goto L_18caf8c; }
    g_ld32_u(c, 0x7e9u);
    g_addsub_rs(c, 0x15d3fu);
    if (COND_LS(c)) { goto L_18caf8c; }
L_18caf84:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207ff5u);
L_18caf8c:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5100u);
    g_ld32_u(c, 0xe62u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cafa0ull; f_18ef7dc(c);
    g_ld32_u(c, 0xe61u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18cafb0ull; f_18ce7cc(c);
L_18cafb0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18cafcc(Cpu *c) {
    FN_ENTER(0x18cafccull);
L_18cafcc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18cb0c8; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x109u);
    g_ld32_u(c, 0xc128u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18cb0c8; }
    g_ld32_u(c, 0xbd2au);
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_18cb0c8; }
    g_ld64_u(c, 0x2d33u);
    if (c->x[19] == 0) { goto L_18cb0c8; }
    g_ld64_u(c, 0x34u);
    g_ld8_u(c, 0x689u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_18cb0c8; }
    g_ld32_u(c, 0xc35u);
    g_ld8_u(c, 0xa88u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_18cb0c8; }
    g_ld8_u(c, 0x3688u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cb0c8; }
    g_ld8_u(c, 0x3a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cb0c8; }
    g_ld8_u(c, 0x3e88u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cb0c8; }
    g_ld32_u(c, 0x836u);
    g_addi64(c, 0x4280u);
    c->x[30] = 0x18cb064ull; f_18859a0(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x18cb070ull; f_18859a0(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18cb07cull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18cb0a4; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x18cb094ull; f_18d2638(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cb0c8; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18cb0a4ull; f_1887004(c);
L_18cb0a4:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_18d2a58(c));
L_18cb0c8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18cb0dc(Cpu *c) {
    FN_ENTER(0x18cb0dcull);
L_18cb0dc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18cb1c4; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xc109u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_GT(c)) { goto L_18cb128; }
    g_ld32_u(c, 0xbd0au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_18cb1c4; }
L_18cb128:;
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x4133u);
    if (c->x[19] == 0) { goto L_18cb1c4; }
    g_ld64_u(c, 0x36u);
    g_ld8_u(c, 0x6c9u);
    g_ld32_u(c, 0xbd0au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_18cb1c4; }
    g_ld8_u(c, 0xac9u);
    g_ld16_u(c, 0x17108u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_HI(c)) { goto L_18cb1c4; }
    g_ld8_u(c, 0xec8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cb1c4; }
    g_ld32_u(c, 0x837u);
    g_addi64(c, 0x42c0u);
    c->x[30] = 0x18cb174ull; f_18859a0(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x82c0u);
    c->x[30] = 0x18cb180ull; f_18859a0(c);
    g_ld32_u(c, 0x4268u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { goto L_18cb1c4; }
    if (COND_NE(c)) { goto L_18cb1a0; }
    g_ld32_u(c, 0x3e68u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_LS(c)) { goto L_18cb1c4; }
L_18cb1a0:;
    c->x[1] = (uint32_t)(0u | 0x10000000u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18cb1acull; f_18e6434(c);
    g_addi64(c, 0xc2c1u);
    c->x[2] = (uint32_t)((uint32_t)c->x[23] - 0xcu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18cb1c0ull; f_18e669c(c);
    g_stp32_d(c, 0x1f4e95u);
L_18cb1c4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18cb1d8(Cpu *c) {
    FN_ENTER(0x18cb1d8ull);
L_18cb1d8:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14119u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (c->x[25] == 0) { goto L_18cb324; }
    g_addi64(c, 0x8336u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18cb21cull; f_1884c3c(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] + 0x4u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x82f5u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be9u);
    rt_blr(c, 8, 0x18cb250u);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18cb310; }
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_st8_u(c, 0x109u);
    g_ld32_u(c, 0x1b28u);
    g_ld64_u(c, 0x3a69u);
    g_st8_u(c, 0x528u);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0xd1fu);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0x91fu);
    g_ld64_u(c, 0x3a68u);
    g_addi64(c, 0x4101u);
    g_ld32_u(c, 0x6e68u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] - 0x4u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18cb2a0ull; f_1884c44(c);
    g_ld64_u(c, 0x3a61u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18cb2acull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18cb2b8ull; f_18e1b68(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cb324; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x3e1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e9u);
    rt_blr(c, 8, 0x18cb2ecu);
    if (c->x[0] == 0) { goto L_18cb324; }
    g_ld64_u(c, 0x3a61u);
    c->x[30] = 0x18cb2f8ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18cb304ull; f_18e1b68(c);
    g_ld32_u(c, 0x3e8u);
    g_st32_u(c, 0xbe8u);
    goto L_18cb324;
L_18cb310:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(0ull | 0x100000000ull);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18cb324u);
L_18cb324:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18cb340(Cpu *c) {
    FN_ENTER(0x18cb340ull);
L_18cb340:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0xc129u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_GT(c)) { goto L_18cb408; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    g_ld32_u(c, 0x1a6au);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1beau);
    g_addi64(c, 0x183f9u);
    rt_blr(c, 9, 0x18cb3bcu);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18cb408; }
    c->x[8] = (uint32_t)(0x24u);
    c->x[0] = (uint64_t)(c->x[25] | 0x4ull);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0xfffu);
    g_st8_u(c, 0x63e8u);
    g_st8_u(c, 0x67f7u);
    g_st8_u(c, 0x6bf6u);
    g_st8_u(c, 0x6ff5u);
    c->x[30] = 0x18cb3e8ull; f_1885980(c);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18cb3fcull; f_18e4340(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18cb408ull; f_18e1b68(c);
L_18cb408:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18cb424(Cpu *c) {
    FN_ENTER(0x18cb424ull);
L_18cb424:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint64_t)(0x25fb000ull);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x10e94u);
    g_ld64_u(c, 0x5c108u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0xbd01u);
    c->x[30] = 0x18cb45cull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18cb530; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x14115u);
    if (c->x[21] == 0) { goto L_18cb530; }
    g_ld32_u(c, 0x1808u);
    g_ld32_u(c, 0x1ab6u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x1fu); else c->nzcv = 0x0ull;
    if (COND_LE(c)) (void)subs32(c, (uint32_t)c->x[22], 0x1fu); else c->nzcv = 0x0ull;
    if (COND_GT(c)) { goto L_18cb530; }
    g_addsub_rs(c, 0x1591fu);
    g_csel(c, 0x25ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x3269u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[20] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cb4a4ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cb530; }
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0x516u);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0xd1fu);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0x91fu);
    g_st32_u(c, 0xfffu);
    g_ld64_u(c, 0x3a68u);
    g_addi64(c, 0x4101u);
    g_ld32_u(c, 0x6e68u);
    g_addi64(c, 0x82a0u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] - 0x4u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e2u);
    c->x[30] = 0x18cb4f0ull; f_1884c44(c);
    g_ld32_u(c, 0xfe8u);
    g_ld64_u(c, 0x3a61u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18cb508ull; f_18e8c74(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cb530; }
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18cb530; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18cb528ull; f_1885cd4(c);
    g_ld32_u(c, 0x2e81u);
    c->x[30] = 0x18cb530ull; f_1887c00(c);
L_18cb530:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18cb544(Cpu *c) {
    FN_ENTER(0x18cb544ull);
L_18cb544:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_18cb658; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    c->x[3] = (uint32_t)(0x5u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be9u);
    rt_blr(c, 8, 0x18cb5a4u);
    if (c->x[0] == 0) { goto L_18cb644; }
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0x51fu);
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x909u);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0xd09u);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0x1115u);
    g_ld64_u(c, 0x3a61u);
    c->x[30] = 0x18cb5e0ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x18cb5ecull; f_18e1b68(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cb658; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    c->x[3] = (uint32_t)(0x5u);
    g_addi64(c, 0x83e1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x282u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe9u);
    rt_blr(c, 8, 0x18cb620u);
    if (c->x[0] == 0) { goto L_18cb658; }
    g_ld64_u(c, 0x3a61u);
    c->x[30] = 0x18cb62cull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18cb638ull; f_18e1b68(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    goto L_18cb658;
L_18cb644:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18cb658u);
L_18cb658:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18cb66c(Cpu *c) {
    FN_ENTER(0x18cb66cull);
L_18cb66c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x14015u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[21] == 0) { goto L_18cb6b4; }
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xc116u);
    g_addsub_is(c, 0x3eadfu);
    if (COND_LE(c)) { goto L_18cb6bc; }
L_18cb6b4:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18cb794;
L_18cb6bc:;
    g_ld32_u(c, 0x1aa8u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_NE(c)) { goto L_18cb790; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cb6d0ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18cb794; }
    g_addsub_rs(c, 0x152dfu);
    g_ld64_u(c, 0x3269u);
    g_csel(c, 0x267fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[20] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cb6f4ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cb790; }
    g_addi64(c, 0x82b5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cb704ull; f_1884c3c(c);
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0x516u);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0xd1fu);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0x91fu);
    g_ld64_u(c, 0x3a68u);
    g_addi64(c, 0x4101u);
    g_ld32_u(c, 0x6e68u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] - 0x4u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cb748ull; f_1884c44(c);
    g_ld32_u(c, 0xfe8u);
    g_ld64_u(c, 0x3a61u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18cb760ull; f_18e8c74(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cb7ac; }
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18cb7a8; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18cb780ull; f_1885cd4(c);
    g_ld32_u(c, 0x2e81u);
    c->x[30] = 0x18cb788ull; f_1887c00(c);
    g_ld32_u(c, 0x3e8u);
    goto L_18cb7ac;
L_18cb790:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cb794:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_18cb7a8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_18cb7ac:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    __asm__ volatile("" ::: "memory"); goto L_18cb794;
}
void f_18cb7b8(Cpu *c) {
    FN_ENTER(0x18cb7b8ull);
L_18cb7b8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x14008u);
    if (c->x[8] == 0) { goto L_18cb8e0; }
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0xc136u);
    g_addsub_is(c, 0x3eadfu);
    if (COND_GT(c)) { goto L_18cb8e0; }
    g_ld32_u(c, 0x1908u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_NE(c)) { goto L_18cb8e0; }
    c->x[30] = 0x18cb80cull; f_18ec7cc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18cb8e0; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x82b4u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe9u);
    rt_blr(c, 8, 0x18cb844u);
    if (c->x[0] == 0) { goto L_18cb8cc; }
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0x11u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0x516u);
    g_ld64_u(c, 0x3a61u);
    c->x[30] = 0x18cb864ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18cb870ull; f_18e1b68(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cb8c4; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x3e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x282u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e9u);
    rt_blr(c, 8, 0x18cb8a4u);
    if (c->x[0] == 0) { goto L_18cb8c4; }
    g_ld64_u(c, 0x3a61u);
    c->x[30] = 0x18cb8b0ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18cb8bcull; f_18e1b68(c);
    g_ld32_u(c, 0x3e8u);
    g_st32_u(c, 0xbe8u);
L_18cb8c4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18cb8e4;
L_18cb8cc:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18cb8e0u);
L_18cb8e0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cb8e4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18cb8f8(Cpu *c) {
    FN_ENTER(0x18cb8f8ull);
L_18cb8f8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x14008u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_18cb9cc; }
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0xc134u);
    g_addsub_is(c, 0x3ea9fu);
    if (COND_GT(c)) { goto L_18cb9cc; }
    g_ld32_u(c, 0x1908u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_NE(c)) { goto L_18cb9cc; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18cb954ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18cb9d0; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1be9u);
    rt_blr(c, 8, 0x18cb984u);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[21] == 0) { goto L_18cb9d0; }
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18cb9a0ull; f_18e4354(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cb9b0ull; f_18e4354(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18cb9bcull; f_18e1b68(c);
    g_ld32_u(c, 0xbe8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    goto L_18cb9d0;
L_18cb9cc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cb9d0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18cb9e4(Cpu *c) {
    FN_ENTER(0x18cb9e4ull);
L_18cb9e4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_18cbacc; }
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0xc129u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_GT(c)) { goto L_18cbacc; }
    g_ld32_u(c, 0x1908u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_18cbacc; }
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0x41u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x3a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x528u);
    g_ld16_u(c, 0xb668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cbac4; }
    g_ld64_r(c, 20, 0x25fb190u);
    c->x[8] = (uint32_t)(0u | 0u);
L_18cba5c:;
    c->x[21] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x3268u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[21] << 7));
    c->x[30] = 0x18cba6cull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cbab0; }
    g_ld64_u(c, 0x3268u);
    g_ld64_u(c, 0x3a61u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[21] << 7));
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18cba88ull; f_18e8c74(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cbab0; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_18cbab0; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18cbaa0ull; f_1885cd4(c);
    g_ld64_u(c, 0x3268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[21] << 7));
    g_ld32_u(c, 0x2d01u);
    c->x[30] = 0x18cbab0ull; f_1887c00(c);
L_18cbab0:;
    g_ld16_u(c, 0xb66au);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18cba5c; }
L_18cbac4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18cbad0;
L_18cbacc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cbad0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18cbae0(Cpu *c) {
    FN_ENTER(0x18cbae0ull);
L_18cbae0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x14008u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_18cbb24; }
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0xc135u);
    g_addsub_is(c, 0x3eabfu);
    if (COND_LE(c)) { goto L_18cbb2c; }
L_18cbb24:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18cbbc4;
L_18cbb2c:;
    g_ld32_u(c, 0x1908u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { goto L_18cbbc0; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cbb40ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18cbbc4; }
    g_addsub_rs(c, 0x152bfu);
    g_ld64_u(c, 0x3269u);
    g_csel(c, 0x267fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[20] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cbb64ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cbbc0; }
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0x42u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0x515u);
    g_ld64_u(c, 0x3a61u);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cbb90ull; f_18e8c74(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cbbd8; }
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18cbbd4; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18cbbb0ull; f_1885cd4(c);
    g_ld32_u(c, 0x2e81u);
    c->x[30] = 0x18cbbb8ull; f_1887c00(c);
    g_ld32_u(c, 0xbe8u);
    goto L_18cbbd8;
L_18cbbc0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cbbc4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_18cbbd4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_18cbbd8:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    __asm__ volatile("" ::: "memory"); goto L_18cbbc4;
}
void f_18cbbe4(Cpu *c) {
    FN_ENTER(0x18cbbe4ull);
L_18cbbe4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x14008u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_18cbc30; }
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0xc136u);
    g_addsub_is(c, 0x3eadfu);
    if (COND_LE(c)) { goto L_18cbc38; }
L_18cbc30:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18cbcd0;
L_18cbc38:;
    g_ld32_u(c, 0x1908u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_NE(c)) { goto L_18cbccc; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18cbc4cull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18cbcd0; }
    g_addsub_rs(c, 0x156dfu);
    g_ld64_u(c, 0x3289u);
    g_csel(c, 0x267fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[21] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cbc70ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cbccc; }
    g_ld64_u(c, 0x3a88u);
    c->x[9] = (uint32_t)(0x44u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x3a88u);
    g_st8_u(c, 0x513u);
    g_ld64_u(c, 0x3a81u);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cbc9cull; f_18e8c74(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cbce8; }
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18cbce4; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18cbcbcull; f_1885cd4(c);
    g_ld32_u(c, 0x2ea1u);
    c->x[30] = 0x18cbcc4ull; f_1887c00(c);
    g_ld32_u(c, 0xbe8u);
    goto L_18cbce8;
L_18cbccc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cbcd0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_18cbce4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_18cbce8:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    __asm__ volatile("" ::: "memory"); goto L_18cbcd0;
}
void f_18cbcf4(Cpu *c) {
    FN_ENTER(0x18cbcf4ull);
L_18cbcf4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x14008u);
    if (c->x[8] == 0) { goto L_18cbe1c; }
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0xc136u);
    g_addsub_is(c, 0x3eadfu);
    if (COND_GT(c)) { goto L_18cbe1c; }
    g_ld32_u(c, 0x1908u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_NE(c)) { goto L_18cbe1c; }
    c->x[30] = 0x18cbd48ull; f_18ec7cc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18cbe1c; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x82b4u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe9u);
    rt_blr(c, 8, 0x18cbd80u);
    if (c->x[0] == 0) { goto L_18cbe08; }
    g_ld64_u(c, 0x3a68u);
    c->x[9] = (uint32_t)(0x48u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x3a68u);
    g_st8_u(c, 0x516u);
    g_ld64_u(c, 0x3a61u);
    c->x[30] = 0x18cbda0ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18cbdacull; f_18e1b68(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cbe00; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x3e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x282u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e9u);
    rt_blr(c, 8, 0x18cbde0u);
    if (c->x[0] == 0) { goto L_18cbe00; }
    g_ld64_u(c, 0x3a61u);
    c->x[30] = 0x18cbdecull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18cbdf8ull; f_18e1b68(c);
    g_ld32_u(c, 0x3e8u);
    g_st32_u(c, 0xbe8u);
L_18cbe00:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18cbe20;
L_18cbe08:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(0ull | 0x400000000ull);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18cbe1cu);
L_18cbe1c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cbe20:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18cbe34(Cpu *c) {
    FN_ENTER(0x18cbe34ull);
L_18cbe34:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 25, 0x25fb218u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0x1401au);
    g_mov64(c, 0x94u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[26] == 0) { goto L_18cbe94; }
    g_ld64_r(c, 27, 0x25fcb80u);
    g_ld64_u(c, 0x368u);
    g_ld32_u(c, 0xc118u);
    g_addsub_is(c, 0x3eb1fu);
    if (COND_LE(c)) { goto L_18cbe9c; }
L_18cbe94:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18cc034;
L_18cbe9c:;
    g_ld32_u(c, 0x1b48u);
    g_addsub_rs(c, 0x1231fu);
    if (COND_NE(c)) { goto L_18cc030; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18cbeb0ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18cc034; }
    g_ld64_u(c, 0x368u);
    g_addsub_rs(c, 0x1571fu);
    g_ld64_u(c, 0x3269u);
    g_ld32_u(c, 0xbd1cu);
    g_csel(c, 0x267fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[21] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cbedcull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cc030; }
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_ld64_u(c, 0x3a7cu);
    c->x[8] = (uint32_t)(0u | 0x80u);
    g_addi64(c, 0x4380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st8_u(c, 0x388u);
    g_st8_u(c, 0x789u);
    g_st8_u(c, 0xb98u);
    c->x[30] = 0x18cbf04ull; f_1885980(c);
    g_addi64(c, 0x8380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18cbf10ull; f_1885980(c);
    c->x[8] = (uint32_t)(0x32u);
    g_st32_u(c, 0xf88u);
    g_ld64_u(c, 0x368u);
    g_ld16_u(c, 0x17108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cc054; }
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3f5u);
    g_stp32_d(c, 0x97d1fu);
    g_st32_u(c, 0xfffu);
L_18cbf38:;
    g_ld64_u(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[21] = (uint32_t)((uint32_t)c->x[22] + 0x10u);
    c->x[30] = 0x18cbf48ull; f_18ec7cc(c);
    g_mov64(c, 0x18u);
    g_addsub_is(c, 0xf1fu);
    if (COND_NE(c)) (void)subs64(c, c->x[24], c->x[26]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18cbf60; }
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_18cbfe8;
L_18cbf60:;
    g_ld32_u(c, 0x2b08u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18cbfbc; }
    g_ld64_r(c, 8, 0x25fd778u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x8301u);
    c->x[30] = 0x18cbf80ull; f_18e0bd0(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18cbfc4; }
    c->x[30] = 0x18cbf94ull; f_18ea158(c);
    g_ld32_u(c, 0x17eau);
    c->x[8] = (uint32_t)(0u | 0u);
    (void)(logic32(c, (uint32_t)c->x[23] & 0xfffcu));
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x5d29u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x2517u);
    g_csel(c, 0x20294au);
    g_st32_u(c, 0x17eau);
    goto L_18cbfe8;
L_18cbfbc:;
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_18cbfe8;
L_18cbfc4:;
    c->x[30] = 0x18cbfc8ull; f_18ea134(c);
    g_ldp32_d(c, 0x77d49u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[22] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0xad4au);
    g_csel(c, 0xa129u);
    g_stp32_d(c, 0x77d49u);
L_18cbfe8:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[23], 2) & 0x3fffu);
    g_addsub_is(c, 0x1fe91fu);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_csel(c, 0x1a508u);
    g_ldst_x(c, 0x105788u);
    g_ld64_u(c, 0x368u);
    g_ld16_u(c, 0x17108u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18cbf38; }
    g_ld32_u(c, 0x17e8u);
    g_st8_u(c, 0xf88u);
    g_ld32_u(c, 0x13e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18cc060; }
    g_ld32_u(c, 0xfe8u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x288u);
    goto L_18cc034;
L_18cc030:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cc034:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_18cc054:;
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_st8_u(c, 0xf9fu);
    goto L_18cc068;
L_18cc060:;
    g_ld64_u(c, 0x3f5u);
    c->x[2] = (uint32_t)((uint32_t)c->x[22] + 0x10u);
L_18cc068:;
    g_ld64_u(c, 0x3a61u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cc078ull; f_18e8c74(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cc0ac; }
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18cc0a8; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18cc098ull; f_1885cd4(c);
    g_ld32_u(c, 0x2ea1u);
    c->x[30] = 0x18cc0a0ull; f_1887c00(c);
    g_ld32_u(c, 0x1be8u);
    goto L_18cc0ac;
L_18cc0a8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_18cc0ac:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    __asm__ volatile("" ::: "memory"); goto L_18cc034;
}
void f_18cc0b8(Cpu *c) {
    FN_ENTER(0x18cc0b8ull);
L_18cc0b8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_18cc21c; }
    g_ld64_r(c, 22, 0x25fcb80u);
    g_ld64_u(c, 0x2c9u);
    g_ld32_u(c, 0xc137u);
    g_addsub_is(c, 0x3eaffu);
    if (COND_GT(c)) { goto L_18cc21c; }
    g_ld32_u(c, 0x1908u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_NE(c)) { goto L_18cc21c; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4115u);
    if (c->x[21] == 0) { goto L_18cc21c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cc128ull; f_18e68b8(c);
    g_ld64_u(c, 0x3a78u);
    c->x[8] = (uint32_t)(0x81u);
    g_st8_u(c, 0x308u);
    g_st8_u(c, 0x717u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18cc144ull; f_18c6e5c(c);
    g_st8_u(c, 0xb00u);
    g_st8_u(c, 0xf1fu);
    g_ld32_u(c, 0x42a1u);
    g_addi64(c, 0x4300u);
    c->x[30] = 0x18cc158ull; f_1885980(c);
    g_ld32_u(c, 0x3ea1u);
    g_addi64(c, 0x8300u);
    c->x[30] = 0x18cc164ull; f_1885980(c);
    g_st32_u(c, 0xfffu);
    g_ld32_u(c, 0x6e68u);
    g_addi64(c, 0xc301u);
    g_addi64(c, 0xc3e3u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - 0xcu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18cc184ull; f_18e64cc(c);
    g_ld32_u(c, 0xbe8u);
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cc220; }
    g_ld16_u(c, 0xb668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cc214; }
    g_ld64_r(c, 21, 0x25fb190u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0xcu);
L_18cc1a8:;
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ld64_u(c, 0x3268u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[22] << 7));
    c->x[30] = 0x18cc1b8ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cc200; }
    g_ld64_u(c, 0x3268u);
    g_ld64_u(c, 0x3a61u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[22] << 7));
    g_addi64(c, 0x3e8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cc1d4ull; f_18e8c74(c);
    g_ld32_u(c, 0x3e8u);
    g_st32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cc200; }
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_18cc200; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18cc1f0ull; f_1885cd4(c);
    g_ld64_u(c, 0x3268u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[22] << 7));
    g_ld32_u(c, 0x2d01u);
    c->x[30] = 0x18cc200ull; f_1887c00(c);
L_18cc200:;
    g_ld16_u(c, 0xb66au);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18cc1a8; }
L_18cc214:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18cc220;
L_18cc21c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cc220:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18cc238(Cpu *c) {
    FN_ENTER(0x18cc238ull);
L_18cc238:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14109u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[9] == 0) { goto L_18cc3bc; }
    g_ld64_r(c, 25, 0x25fcb80u);
    g_ld64_u(c, 0x328u);
    g_lds_u(c, 0x180c115u);
    g_addsub_is(c, 0x3eabfu);
    if (COND_GT(c)) { goto L_18cc3bc; }
    g_ld32_u(c, 0x1929u);
    g_addsub_rs(c, 0x126bfu);
    if (COND_NE(c)) { goto L_18cc3bc; }
    g_st32_u(c, 0x4bffu);
    g_stp64_d(c, 0xf7fffu);
    g_addi64(c, 0x203f7u);
    g_addi64(c, 0xc2e2u);
    g_addi64(c, 0x1c3e3u);
    g_stp64_d(c, 0xb7fffu);
    g_addi64(c, 0x183e4u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x13ffu);
    g_ld64_u(c, 0x2100u);
    g_ld16_u(c, 0x17116u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x18cc2d0ull; f_18ce0ac(c);
    g_ld32_u(c, 0x13e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cc3c0; }
    g_ld64_u(c, 0x320u);
    c->x[8] = (uint32_t)(0x49u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0xcu);
    g_st8_u(c, 0x83e8u);
    g_st8_u(c, 0x87f5u);
    c->x[30] = 0x18cc2f4ull; f_18c6e5c(c);
    g_ld32_u(c, 0x1fe1u);
    g_st8_u(c, 0x8be0u);
    c->x[0] = (uint64_t)(c->x[23] | 0x4ull);
    c->x[30] = 0x18cc304ull; f_1885980(c);
    g_ld32_u(c, 0x1be1u);
    g_addi64(c, 0x82e0u);
    c->x[30] = 0x18cc310ull; f_1885980(c);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint64_t)(c->x[21] & 0xffffffffull);
L_18cc318:;
    g_ldst_x(c, 0x185e7fu);
    g_addsub_rs(c, 0x1df7fu);
    if (COND_EQ(c)) { goto L_18cc3a8; }
    g_ld64_u(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18cc330ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cc3a8; }
    g_addsub_rs(c, 0x1d6ffu);
    g_ld64_u(c, 0x329cu);
    g_csel(c, 0x1dffe8u);
    c->x[26] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffff00000000ull);
    c->x[24] = (uint64_t)(c->x[28] + (uint64_t)((int64_t)c->x[8] >> 25));
    g_mov64(c, 0x300u);
    c->x[30] = 0x18cc354ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cc3a8; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18cc36cull; f_18e8c74(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cc3a8; }
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18cc3a0; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
    c->x[30] = 0x18cc394ull; f_1885cd4(c);
    c->x[8] = (uint64_t)(c->x[28] + (c->x[24] << 7));
    g_ld32_u(c, 0x2d01u);
    c->x[30] = 0x18cc3a0ull; f_1887c00(c);
L_18cc3a0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x185e68u);
L_18cc3a8:;
    g_addi64(c, 0x12f7u);
    g_addsub_is(c, 0x40effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18cc318; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18cc3c0;
L_18cc3bc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cc3c0:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18cc3e0(Cpu *c) {
    FN_ENTER(0x18cc3e0ull);
L_18cc3e0:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x14008u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_18cc438; }
    g_ld64_r(c, 25, 0x25fcb80u);
    g_ld64_u(c, 0x329u);
    g_ld32_u(c, 0xc138u);
    g_addsub_is(c, 0x3eb1fu);
    if (COND_LE(c)) { goto L_18cc440; }
L_18cc438:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18cc48c;
L_18cc440:;
    g_ld32_u(c, 0x1908u);
    g_addsub_rs(c, 0x1231fu);
    if (COND_NE(c)) { goto L_18cc488; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18cc454ull; f_18ec7cc(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18cc488; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2100u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x243e3u);
    g_addi64(c, 0x2c3e4u);
    g_addi64(c, 0x283e5u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18cc480ull; f_18ce6a4(c);
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cc4a8; }
L_18cc488:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cc48c:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
L_18cc4a8:;
    g_ld64_u(c, 0x320u);
    c->x[8] = (uint32_t)(0x4au);
    g_st32_u(c, 0x1bffu);
    g_st64_u(c, 0xbffu);
    g_st8_u(c, 0x43e8u);
    g_ld32_u(c, 0xbc08u);
    g_addi64(c, 0x103fau);
    g_addi64(c, 0x8358u);
    g_st8_u(c, 0x47e8u);
    c->x[30] = 0x18cc4d0ull; f_18c6e5c(c);
    g_ld8_u(c, 0x93e8u);
    g_ld32_u(c, 0x2fe1u);
    g_st8_u(c, 0x4be0u);
    c->x[0] = (uint64_t)(c->x[26] | 0x4ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    g_st8_u(c, 0x4fe8u);
    c->x[30] = 0x18cc4ecull; f_1885980(c);
    g_ld32_u(c, 0x2be1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18cc4f8ull; f_1885980(c);
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x1ac6u);
    g_addi64(c, 0x82e5u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e2u);
    c->x[3] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x281u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x267u);
    c->x[30] = 0x18cc528ull; f_18e9660(c);
    g_ld32_u(c, 0xbe8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    g_st32_u(c, 0x23e8u);
    __asm__ volatile("" ::: "memory"); goto L_18cc48c;
}
void f_18cc53c(Cpu *c) {
    FN_ENTER(0x18cc53cull);
L_18cc53c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xc108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_LE(c)) { goto L_18cc574; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18cc604;
L_18cc574:;
    g_addsub_rs(c, 0x1051fu);
    g_ld64_u(c, 0x32a9u);
    g_csel(c, 0x267fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[19] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_mov64(c, 0x260u);
    c->x[30] = 0x18cc594ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cc5f0; }
    g_ld64_u(c, 0x3aa8u);
    c->x[9] = (uint32_t)(0x21u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x3aa8u);
    g_st8_u(c, 0x514u);
    g_ld64_u(c, 0x3aa1u);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18cc5c0ull; f_18e8c74(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18cc5fc; }
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18cc5f8; }
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x18cc5e0ull; f_1885cd4(c);
    g_ld32_u(c, 0x2e61u);
    c->x[30] = 0x18cc5e8ull; f_1887c00(c);
    g_ld32_u(c, 0xbe8u);
    goto L_18cc5fc;
L_18cc5f0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18cc604;
L_18cc5f8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_18cc5fc:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
L_18cc604:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18cc614(Cpu *c) {
    FN_ENTER(0x18cc614ull);
L_18cc614:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 9, 0x25fcb80u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0xc134u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x3ea9fu);
    if (COND_LE(c)) { goto L_18cc650; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18cc6c0;
L_18cc650:;
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    g_ld32_u(c, 0x1a6au);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1beau);
    rt_blr(c, 9, 0x18cc67cu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[21] == 0) { goto L_18cc6c0; }
    c->x[1] = (uint32_t)(0x22u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18cc698ull; f_18e4354(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cc6a8ull; f_18e4354(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18cc6b4ull; f_18e1b68(c);
    g_ld32_u(c, 0xbe8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
L_18cc6c0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18cc6d4(Cpu *c) {
    FN_ENTER(0x18cc6d4ull);
L_18cc6d4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x14129u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2au);
    g_ld32_u(c, 0x192au);
    g_st8_u(c, 0x42au);
    g_st16_u(c, 0x43fu);
    g_ld64_u(c, 0x108u);
    g_st32_u(c, 0xfffu);
    g_ld64_u(c, 0x14108u);
    g_addi64(c, 0x8100u);
    g_addi64(c, 0x8133u);
    g_addi64(c, 0x4034u);
    c->x[30] = 0x18cc724ull; f_1884c3c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18cc73cull; f_1884c44(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18cc74c(Cpu *c) {
    FN_ENTER(0x18cc74cull);
L_18cc74c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    g_addi64(c, 0x8100u);
    c->x[30] = 0x18cc76cull; f_1884c3c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x4u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18cc778(Cpu *c) {
    FN_ENTER(0x18cc778ull);
L_18cc778:;
    g_addi64(c, 0x1907ffu);
    g_stp64_d(c, 0x4d7f7cu);
    g_stp64_d(c, 0x517f3au);
    g_stp64_d(c, 0x557ef8u);
    g_stp64_d(c, 0x597eb6u);
    g_stp64_d(c, 0x5d7e74u);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x57u);
    g_st32_u(c, 0x33e1u);
    c->x[30] = 0x18cc7b0ull; f_18ea180(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x18cc7b8ull; f_18ea358(c);
    g_st32_u(c, 0x37e0u);
    g_ld64_r(c, 19, 0x25fcb80u);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0xbd08u);
    g_st32_u(c, 0x2fe8u);
    g_ld64_u(c, 0x3b00u);
    g_ld32_u(c, 0x6f02u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x3b19u);
    g_ld64_u(c, 0xdd08u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18cc834; }
    g_ld8_u(c, 0x51109u);
    c->x[10] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_ld64_u(c, 0xa54au);
    if (c->x[10] == 0) { goto L_18cc814; }
    c->x[9] = (uint64_t)(c->x[8] + (c->x[9] << 1));
    g_ld8_u(c, 0x50129u);
    g_st8_u(c, 0x2329u);
    g_ld8_u(c, 0x51109u);
L_18cc814:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe9u);
    c->x[10] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 3));
    g_ld64_u(c, 0xa54au);
    if (c->x[10] == 0) { goto L_18cc834; }
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 1));
    g_ld8_u(c, 0x50108u);
    g_st8_u(c, 0x2728u);
L_18cc834:;
    g_ld32_u(c, 0x37e8u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] | 0xfffffffcu);
    g_ld64_u(c, 0x268u);
    g_ld8_u(c, 0x2e109u);
    g_st8_u(c, 0x2b29u);
    g_ld32_u(c, 0xe901u);
    g_addi64(c, 0xc320u);
    c->x[30] = 0x18cc854ull; f_1885980(c);
    g_ld64_r(c, 22, 0x25fb218u);
    g_ld64_u(c, 0x2c8u);
    g_ld32_u(c, 0x6909u);
    c->x[26] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xbf8u);
    g_stp64_d(c, 0x77e97u);
    if ((uint32_t)c->x[9] == 0) { goto L_18cc934; }
    g_ld64_r(c, 9, 0x25fcb88u);
    g_ld64_u(c, 0x138u);
    g_addi64(c, 0x70117u);
    c->x[19] = (uint32_t)(0u | 0x10u);
    c->x[27] = (uint32_t)(0u | 0xffu);
    c->x[28] = (uint32_t)(0u | 0xffu);
L_18cc890:;
    g_ld64_u(c, 0x2e9u);
    g_ld8_u(c, 0x6134u);
    g_addsub_is(c, 0x40a9fu);
    if (COND_CC(c)) { goto L_18cc8b8; }
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x120u);
    rt_blr(c, 8, 0x18cc8b4u);
    goto L_18cc914;
L_18cc8b8:;
    g_ld32_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1229fu);
    g_ld32_u(c, 0x33e8u);
    g_csel(c, 0x6f5bu);
    g_addsub_rs(c, 0x1229fu);
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x121u);
    g_csel(c, 0x735cu);
    g_st32_u(c, 0xbbffu);
    c->x[30] = 0x18cc8e8ull; f_18eac18(c);
    g_ld32_u(c, 0x37e3u);
    c->x[1] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[19]);
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x403e0u);
    g_addi64(c, 0xb83e2u);
    c->x[30] = 0x18cc900ull; f_18ea38c(c);
    g_ld32_u(c, 0xbbe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[19]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_ldst_x(c, 0x102334u);
L_18cc914:;
    g_ld64_u(c, 0x2c8u);
    g_lds_u(c, 0x1806909u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x82f7u);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18cc890; }
    goto L_18cc940;
L_18cc934:;
    c->x[19] = (uint32_t)(0u | 0x10u);
    c->x[28] = (uint32_t)(0u | 0xffu);
    c->x[27] = (uint32_t)(0u | 0xffu);
L_18cc940:;
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x18cc948ull; f_18ea180(c);
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x18cc950ull; f_18ea358(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x18cc95cull; f_18ea24c(c);
    g_ld64_u(c, 0xbf4u);
    g_ld64_u(c, 0x1280u);
    c->x[30] = 0x18cc968ull; f_18e18f8(c);
    c->x[12] = (uint32_t)((uint32_t)c->x[26] & 0xffu);
    if ((uint32_t)c->x[12] == 0) { goto L_18ccb30; }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x3e91fu);
    if (COND_HI(c)) { goto L_18ccb30; }
    g_ld32_u(c, 0x37e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] | 0xfffffffcu);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[8] * (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0xcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[23]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[12]);
L_18cc9a4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1011fu);
    if (COND_LS(c)) { goto L_18cc9c0; }
    g_addsub_is(c, 0x295fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_18cc9a4; }
    goto L_18ccb30;
L_18cc9c0:;
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[12], (uint32_t)c->x[10]));
    c->x[9] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[8] * (uint32_t)c->x[10]);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x202115u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18ccb30; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18cca3c; }
    g_ld64_u(c, 0x1280u);
    c->x[30] = 0x18cc9e8ull; f_18e18f8(c);
    g_addsub_rs(c, 0x1027fu);
    if (COND_HI(c)) { goto L_18ccb30; }
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x8100u);
    g_addi64(c, 0x8321u);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] - 0x8u);
    g_st8_u(c, 0x109u);
    g_st8_u(c, 0x51au);
    g_st8_u(c, 0x91bu);
    g_st8_u(c, 0xd1cu);
    g_st8_u(c, 0x1115u);
    g_st8_u(c, 0x151fu);
    g_st8_u(c, 0x191au);
    g_st8_u(c, 0x1d1fu);
    hle_memcpy(c);
    g_ld64_u(c, 0x13e8u);
    g_st32_u(c, 0x113u);
    goto L_18ccb34;
L_18cca3c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_18ccb30; }
    c->x[9] = (uint32_t)((uint32_t)c->x[26] & 0xffu);
    c->x[10] = (uint32_t)(udiv32((uint32_t)c->x[9], (uint32_t)c->x[8]));
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x177f75u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x202958u);
    g_mov64(c, 0x321u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
L_18cca70:;
    c->x[22] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[14] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[22] * (uint32_t)c->x[13]);
    g_addsub_is(c, 0xe7fu);
    g_st8_u(c, 0x29u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    c->x[10] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0x2549u);
    g_st8_u(c, 0x1035u);
    c->x[21] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[14]);
    g_st8_u(c, 0x43au);
    g_st8_u(c, 0x83bu);
    g_st8_u(c, 0xc3cu);
    g_st32_u(c, 0x37eeu);
    g_st8_u(c, 0x1433u);
    g_mov64(c, 0x2a2u);
    g_st8_u(c, 0x1838u);
    g_mov64(c, 0x337u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[12]);
    g_st8_u(c, 0x1c28u);
    g_ld64_u(c, 0xfe8u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[13]);
    g_ldst_x(c, 0x5bcd00u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[11]);
    hle_memcpy(c);
    g_ld64_u(c, 0x13e8u);
    g_ldst_x(c, 0x594d15u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] + (uint32_t)c->x[21]);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - 0x8u);
    g_ld32_u(c, 0x37e8u);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp32_d(c, 0x177f75u);
    g_mov64(c, 0x2f9u);
    c->x[1] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[11]);
    g_addi64(c, 0x1273u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x1593fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    g_csel(c, 0x1e118u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[21]))));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18cca70; }
    goto L_18ccb34;
L_18ccb30:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18ccb34:;
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x18ccb3cull; f_18ea24c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x617fddu);
    g_ldp64_d(c, 0x5d7e74u);
    g_ldp64_d(c, 0x597eb6u);
    g_ldp64_d(c, 0x557ef8u);
    g_ldp64_d(c, 0x517f3au);
    g_ldp64_d(c, 0x4d7f7cu);
    g_addi64(c, 0x1903ffu);
    return;
}
void f_18ccb60(Cpu *c) {
    FN_ENTER(0x18ccb60ull);
L_18ccb60:;
    g_st64_u(c, 0x1401u);
    return;
}
void f_18ccb68(Cpu *c) {
    FN_ENTER(0x18ccb68ull);
L_18ccb68:;
    g_st64_u(c, 0x1801u);
    return;
}
void f_18ccb70(Cpu *c) {
    FN_ENTER(0x18ccb70ull);
L_18ccb70:;
    g_st64_u(c, 0x2001u);
    return;
}
void f_18ccb78(Cpu *c) {
    FN_ENTER(0x18ccb78ull);
L_18ccb78:;
    return;
}
void f_18ccb7c(Cpu *c) {
    FN_ENTER(0x18ccb7cull);
L_18ccb7c:;
    c->x[0] = (uint32_t)(0u | 0x200u);
    return;
}
void f_18ccb84(Cpu *c) {
    FN_ENTER(0x18ccb84ull);
L_18ccb84:;
    TAIL_CALL(f_18e2ec0(c));
}
void f_18ccb88(Cpu *c) {
    FN_ENTER(0x18ccb88ull);
L_18ccb88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18ccb9cull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd780u);
    g_st64_u(c, 0x2e7fu);
    g_st8_u(c, 0x1927fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0x3e8u);
    g_st32_u(c, 0x6268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18ccbc8(Cpu *c) {
    FN_ENTER(0x18ccbc8ull);
L_18ccbc8:;
    TAIL_CALL(f_1992de8(c));
}
void f_18ccbcc(Cpu *c) {
    FN_ENTER(0x18ccbccull);
L_18ccbcc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18ccbe0ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18ccbf0(Cpu *c) {
    FN_ENTER(0x18ccbf0ull);
L_18ccbf0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x19268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ccc18; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_18ccd68;
L_18ccc18:;
    g_ld64_r(c, 21, 0x25fcb80u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1514u);
    g_ld8_u(c, 0x3d289u);
    if ((uint32_t)c->x[9] == 0) { goto L_18ccc50; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ccc38ull; f_18d2130(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18ccc4cu);
    g_ld64_u(c, 0x2a8u);
L_18ccc50:;
    g_ld64_u(c, 0x2114u);
    if (c->x[20] == 0) { goto L_18ccc80; }
    g_ld8_u(c, 0x21e89u);
    if ((uint32_t)c->x[9] == 0) { goto L_18ccc80; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ccc68ull; f_18cdd7c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18ccc7cu);
    g_ld64_u(c, 0x2a8u);
L_18ccc80:;
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ccc8cull; f_18870f8(c);
    g_addsub_is(c, 0x881fu);
    if (COND_NE(c)) { goto L_18ccc9c; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_18ccd68;
L_18ccc9c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ccca4ull; f_18870f8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_18cccb4; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_18ccd68;
L_18cccb4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x914u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cccc4ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ccd00; }
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18cccdcull; f_18c0ec0(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18cccf4u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x19275u);
    goto L_18ccd68;
L_18ccd00:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1806276u);
    c->x[30] = 0x18ccd14ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_ld64_u(c, 0x2689u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x19274u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2e68u);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x18ccd3cull; f_18c6ebc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18ccd50u);
    g_ld64_r(c, 8, 0x25fd788u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4ac9ull;
    g_st64_u(c, 0x2268u);
L_18ccd68:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18ccd80(Cpu *c) {
    FN_ENTER(0x18ccd80ull);
L_18ccd80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xbd01u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18ccdd0; }
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x18ccdb0ull; f_18cb7b8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18ccdd0; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_18ccde8; }
L_18ccdd0:;
    g_ld64_r(c, 8, 0x25fd790u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4af4ull;
    g_st64_u(c, 0x2268u);
L_18ccde8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18ccdf8(Cpu *c) {
    FN_ENTER(0x18ccdf8ull);
L_18ccdf8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fb218u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x6909u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[9] == 0) { goto L_18cce50; }
    g_addi64(c, 0x70115u);
L_18cce24:;
    g_ldst_s(c, 0x85ea1u);
    g_ld64_u(c, 0x2420u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18cce38u);
    g_ld64_u(c, 0x288u);
    g_lds_u(c, 0x1806909u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18cce24; }
L_18cce50:;
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18cce60ull; f_18c621c(c);
    g_ld64_u(c, 0x280u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xc808u);
    c->x[30] = 0x18cce70ull; f_18c5b6c(c);
    g_st8_u(c, 0x1927fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18cce88(Cpu *c) {
    FN_ENTER(0x18cce88ull);
L_18cce88:;
    g_st8_u(c, 0x1901fu);
    return;
}
void f_18cce90(Cpu *c) {
    FN_ENTER(0x18cce90ull);
L_18cce90:;
    return;
}
void f_18cce94(Cpu *c) {
    FN_ENTER(0x18cce94ull);
L_18cce94:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18ccea8ull; f_1992d9c(c);
    g_ld64_r(c, 8, 0x25fd798u);
    c->x[9] = (uint32_t)(0x2710u);
    g_stp64_d(c, 0x1b4fffu);
    g_st64_u(c, 0x3e7fu);
    g_st32_u(c, 0x827fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x90260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x6269u);
    g_st64_u(c, 0x268u);
    g_st16_u(c, 0x10a7fu);
    g_st8_u(c, 0x21e7fu);
    hle_memset(c);
    c->x[8] = (uint64_t)(0xfd00000000ull);
    c->x[20] = (uint32_t)(0xfdu);
    g_st32_u(c, 0xb674u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xfdull);
    g_st16_u(c, 0x1627fu);
    g_st16_u(c, 0x1727fu);
    g_st64_u(c, 0x4668u);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xcd08u);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x20ffe8u);
    g_addi64(c, 0xe4260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0xdc0e7fu);
    g_st8_u(c, 0x2ee68u);
    hle_memset(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xbc260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memset(c));
}
void f_18ccf4c(Cpu *c) {
    FN_ENTER(0x18ccf4cull);
L_18ccf4c:;
    TAIL_CALL(f_1992de8(c));
}
void f_18ccf50(Cpu *c) {
    FN_ENTER(0x18ccf50ull);
L_18ccf50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18ccf64ull; f_1992de8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18ccf74(Cpu *c) {
    FN_ENTER(0x18ccf74ull);
L_18ccf74:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x21e68u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] != 0) { goto L_18cd048; }
    g_ld64_r(c, 22, 0x25fcb80u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd00u);
    c->x[30] = 0x18ccfb0ull; f_1887158(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18cd048; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1d09u);
    g_ld8_u(c, 0x19129u);
    if ((uint32_t)c->x[9] != 0) { goto L_18cd048; }
    g_ld64_u(c, 0x900u);
    c->x[30] = 0x18ccfccull; f_1887158(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2c0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18cd02c; }
    g_ld64_u(c, 0x800u);
    c->x[8] = (uint32_t)(0x6439u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x18ccfecull; f_18c0ec0(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18cd004u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1500u);
    c->x[30] = 0x18cd010ull; f_18d2130(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x18cd028u);
    goto L_18cd048;
L_18cd02c:;
    c->x[30] = 0x18cd030ull; f_18c8324(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_18cd048; }
    g_ld64_u(c, 0x2c8u);
    g_ld32_u(c, 0xc108u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_LE(c)) { goto L_18cd060; }
L_18cd048:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cd04c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_18cd060:;
    g_addi64(c, 0x90260u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0xfdu);
    g_ld64_u(c, 0x269u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xb668u);
    c->x[8] = (uint64_t)(0xfd00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xfdull);
    g_st16_u(c, 0x1627fu);
    g_st16_u(c, 0x1727fu);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x4668u);
    g_ld64_u(c, 0x928u);
    rt_blr(c, 8, 0x18cd0a0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x18cd0b8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18cd04c; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18cd0f0; }
    g_ld64_u(c, 0x2c8u);
    g_ld32_u(c, 0xbd01u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18cd0f0; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18cd0f0ull; f_18e6c80(c);
L_18cd0f0:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18cd0fcull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_stp64_d(c, 0x1d4fe8u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18cd10cull; f_18c6e5c(c);
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0x21668u);
    g_ld32_u(c, 0x8268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x8268u);
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_st8_u(c, 0x21260u);
    c->x[2] = (uint32_t)(0xfdu);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x10e68u);
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x18cd13cull; f_18c5ed0(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_18cd04c;
}
void f_18cd144(Cpu *c) {
    FN_ENTER(0x18cd144ull);
L_18cd144:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x280u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x18cd164ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cd1a4; }
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18cd174ull; f_18c5dd4(c);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18cd188ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18cd1a4; }
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2808u);
    c->x[1] = (uint32_t)(0xfdu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18e9b84(c));
L_18cd1a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18cd1b0(Cpu *c) {
    FN_ENTER(0x18cd1b0ull);
L_18cd1b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4d00u);
    g_ld32_u(c, 0x8a61u);
    c->x[30] = 0x18cd1d8ull; f_18cbcf4(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_ld32_u(c, 0x8a61u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cd1ecu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18cd1fc(Cpu *c) {
    FN_ENTER(0x18cd1fcull);
L_18cd1fc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0xbd09u);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0x8a69u);
    g_ld32_u(c, 0xc108u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_LE(c)) { goto L_18cd238; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18cd2b4;
L_18cd238:;
    g_ld32_u(c, 0x8e69u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_LE(c)) { goto L_18cd24c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18cd2b4;
L_18cd24c:;
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_18cd278; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x114u);
    g_lds_u(c, 0x1806268u);
    g_addi64(c, 0x1f4515u);
    c->x[30] = 0x18cd26cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18cd2a4;
L_18cd278:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c668u);
    g_ld64_r(c, 9, 0x25fb1b0u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0xb668u);
    g_ld64_u(c, 0x134u);
    g_lds_u(c, 0x1806275u);
    c->x[30] = 0x18cd29cull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0x2u);
L_18cd2a4:;
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x2689u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2e68u);
L_18cd2b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18cd2c4(Cpu *c) {
    FN_ENTER(0x18cd2c4ull);
L_18cd2c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fcb80u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x18cd2e0ull; f_18c7b34(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_18cd348; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1100u);
    g_st8_u(c, 0x2e91fu);
    c->x[30] = 0x18cd2f8ull; f_18ceac0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18cd34c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1100u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18cd314ull; f_1887004(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1500u);
    g_ld8_u(c, 0x3d008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cd340; }
    c->x[30] = 0x18cd328ull; f_18d2130(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18cd340u);
L_18cd340:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18cd34c;
L_18cd348:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18cd34c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18cd358(Cpu *c) {
    FN_ENTER(0x18cd358ull);
L_18cd358:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x8c09u);
    g_ld64_u(c, 0x5c273u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0xbd09u);
    g_ld64_r(c, 10, 0x25fb218u);
    g_ld64_u(c, 0x154u);
    g_st32_u(c, 0x28a89u);
    g_ld32_u(c, 0x6a89u);
    if ((uint32_t)c->x[9] == 0) { goto L_18cd40c; }
    g_addi64(c, 0x70295u);
    c->x[22] = (uint32_t)(0u | 0x6u);
L_18cd39c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x14289u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18cd3bc; }
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x28d92au);
    g_addsub_is(c, 0xa95fu);
    if (COND_NE(c)) { goto L_18cd3ec; }
L_18cd3bc:;
    g_ld32_u(c, 0x1901u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_GE(c)) { goto L_18cd3e8; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x18cd3d0ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18cd3f0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x260u);
    g_ld32_u(c, 0x1901u);
    c->x[30] = 0x18cd3e4ull; f_18c7944(c);
    goto L_18cd3f0;
L_18cd3e8:;
    g_addi64(c, 0x28109u);
L_18cd3ec:;
    g_st32_u(c, 0x136u);
L_18cd3f0:;
    g_lds_u(c, 0x1806a88u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_addi64(c, 0x82b5u);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18cd39c; }
    g_ld64_u(c, 0x268u);
L_18cd40c:;
    g_ld32_u(c, 0xe509u);
    g_ld64_u(c, 0x2d00u);
    g_st32_u(c, 0xe109u);
    if (c->x[0] == 0) { goto L_18cd42c; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18d2c98(c));
L_18cd42c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18cd43c(Cpu *c) {
    FN_ENTER(0x18cd43cull);
L_18cd43c:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_ld64_r(c, 22, 0x25fcb80u);
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x10ef7u);
    g_ld32_u(c, 0xc119u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x14114u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_18cd4d0; }
    g_ld64_r(c, 24, 0x25fcb88u);
    g_ld64_u(c, 0x315u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18cd498ull; f_18ea180(c);
    g_addi64(c, 0x587a8u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18cd4acull; f_18eac18(c);
    g_ldst_s(c, 0x1a81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cd4ec; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18cd4bcull; f_18ea24c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(0ull | 0x400000000ull);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18cd4d0u);
L_18cd4d0:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4b17ull;
    goto L_18cd6b0;
L_18cd4ec:;
    g_addi64(c, 0x802a0u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x83fau);
    c->x[30] = 0x18cd4fcull; f_18ea2c8(c);
    g_addi64(c, 0x8281u);
    g_addi64(c, 0xf82a0u);
    c->x[30] = 0x18cd508ull; f_1884d28(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18cd510ull; f_18ea24c(c);
    g_ld64_u(c, 0x2e0u);
    g_ld32_u(c, 0x8a61u);
    c->x[30] = 0x18cd51cull; f_18ec7cc(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18cd554; }
    g_ld64_u(c, 0x2c0u);
    g_ld32_u(c, 0x8a61u);
    c->x[30] = 0x18cd530ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cd54c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_ld32_u(c, 0x8a61u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cd548u);
    goto L_18cd554;
L_18cd54c:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2a88u);
L_18cd554:;
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x9027bu);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_18cd574:;
    g_addsub_rs(c, 0x1d33fu);
    if (COND_EQ(c)) { goto L_18cd5bc; }
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cd588ull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cd5bc; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4d00u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cd59cull; f_18cb8f8(c);
    g_ldst_x(c, 0x18537cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18cd5c0; }
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cd5b0ull; f_18ec7cc(c);
    if (c->x[0] != 0) { goto L_18cd5c0; }
    g_ldst_x(c, 0x715754u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_18cd5bc:;
    g_ldst_x(c, 0x18537fu);
L_18cd5c0:;
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x40e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18cd574; }
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_18cd668; }
    c->x[25] = (uint64_t)(0x25fd000ull);
    c->x[27] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x83fau);
    g_ld64_u(c, 0x2a739u);
    g_ld64_u(c, 0x1177bu);
L_18cd5e8:;
    g_ld32_u(c, 0x354u);
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cd5f8ull; f_18c5dd4(c);
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cd604ull; f_18ec7cc(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18cd65c; }
    g_ld64_u(c, 0x2680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18cd620u);
    g_ld64_u(c, 0x300u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18cd62cull; f_18eb240(c);
    g_ld64_u(c, 0x320u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18cd638ull; f_18e0080(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cd640ull; f_18e9f84(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18cd648ull; f_18e9d68(c);
    g_ld64_u(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18cd654ull; f_18ec620(c);
    g_ld64_u(c, 0x360u);
    c->x[30] = 0x18cd65cull; f_18f2474(c);
L_18cd65c:;
    g_addi64(c, 0x435au);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18cd5e8; }
L_18cd668:;
    c->x[30] = 0x18cd66cull; f_1885738(c);
    c->x[10] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xd94au);
    g_ld64_u(c, 0x14au);
    c->x[8] = (uint32_t)(0x1f4u);
    c->x[8] = (uint64_t)(0ull + c->x[9] * c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0x5u);
    g_ld64_u(c, 0x254au);
    g_st8_u(c, 0x2c269u);
    g_ld64_r(c, 9, 0x25fd7a0u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_st64_u(c, 0x3668u);
    c->x[8] = (uint64_t)(0x1cf4000ull);
    g_stp64_d(c, 0xd4fe9u);
    g_addi64(c, 0xb45108u);
L_18cd6b0:;
    g_st64_u(c, 0x2268u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_18cd6d4(Cpu *c) {
    FN_ENTER(0x18cd6d4ull);
L_18cd6d4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[2] = (uint32_t)(0xfdu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x18cd700ull; f_18c5ed0(c);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18cd70cull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x3a69u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_st64_u(c, 0x3e68u);
    g_ld64_u(c, 0x280u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0xc808u);
    c->x[30] = 0x18cd730ull; f_18c6ebc(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x18cd738ull; f_18c5b6c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cd748u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18cd75c(Cpu *c) {
    FN_ENTER(0x18cd75cull);
L_18cd75c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18cd778:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld8_u(c, 0x2412au);
    if ((uint32_t)c->x[10] != 0) { goto L_18cd7a0; }
    g_ld8_u(c, 0x24529u);
    if ((uint32_t)c->x[9] != 0) { goto L_18cd7a0; }
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0x40d1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18cd778; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_18cd85c;
L_18cd7a0:;
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2515u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_LS(c)) { goto L_18cd858; }
    g_ld64_u(c, 0x3668u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LS(c)) { goto L_18cd890; }
    c->x[22] = (uint64_t)(0x25fc000ull);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_addi64(c, 0x90277u);
    g_ld64_u(c, 0x5c2d6u);
    g_ld64_u(c, 0x10f18u);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_18cd7e4:;
    g_ldst_x(c, 0x1a52e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cd830; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4d00u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cd7fcull; f_18cb8f8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18cd830; }
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cd80cull; f_18c5d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cd82c; }
    g_ld64_u(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cd81cull; f_18ec7cc(c);
    if (c->x[0] != 0) { goto L_18cd830; }
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18cd82cull; f_18c5dd4(c);
L_18cd82c:;
    g_ldst_x(c, 0x1852ffu);
L_18cd830:;
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x40e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18cd7e4; }
    c->x[30] = 0x18cd840ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x1f4u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8] * c->x[9]);
    c->x[0] = (uint32_t)(0x5u);
    g_st64_u(c, 0x3668u);
    goto L_18cd890;
L_18cd858:;
    c->x[20] = (uint32_t)(0u | 0u);
L_18cd85c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cd86cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cd888; }
    g_ld64_r(c, 8, 0x25fcc88u);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4b73ull;
    g_st64_u(c, 0x2268u);
L_18cd888:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x2ea74u);
L_18cd890:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18cd8a4(Cpu *c) {
    FN_ENTER(0x18cd8a4ull);
L_18cd8a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fcb80u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4d00u);
    g_ld8_u(c, 0x2ea61u);
    c->x[30] = 0x18cd8ccull; f_18cb9e4(c);
    g_st8_u(c, 0x2c27fu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4d00u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18cd8e0ull; f_18ca108(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18cd8f4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cd920; }
    g_ld64_r(c, 11, 0x25fd7a8u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4febu);
    c->x[11] = 0x1cf4ba0ull;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x226bu);
    goto L_18cd93c;
L_18cd920:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cd930u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffff0000ull);
    c->x[9] = (uint64_t)(c->x[0] & 0xff00ull);
    c->x[10] = (uint64_t)(c->x[0] & 0xffull);
L_18cd93c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18cd950(Cpu *c) {
    FN_ENTER(0x18cd950ull);
L_18cd950:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    rt_blr(c, 8, 0x18cd96cu);
    c->x[8] = (uint32_t)(0x5u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cd994; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cd984u);
    c->x[9] = (uint64_t)(c->x[0] & 0xff00ull);
    c->x[8] = (uint64_t)(c->x[0] & 0xffull);
    c->x[10] = (uint64_t)(c->x[0] & 0xffff0000ull);
    goto L_18cd99c;
L_18cd994:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
L_18cd99c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint64_t)(c->x[10] | c->x[9]);
    c->x[0] = (uint64_t)(c->x[9] | c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18cd9b0(Cpu *c) {
    FN_ENTER(0x18cd9b0ull);
L_18cd9b0:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x43f7u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_r(c, 22, 0x25fcb80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18cd9e0ull; f_18c78dc(c);
    g_ld32_u(c, 0x3e8u);
    c->x[9] = (uint32_t)(0x6c50u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18cdac4; }
    g_ld32_u(c, 0xb661u);
    g_addsub_is(c, 0x1fa83fu);
    if (COND_NE(c)) { goto L_18cda38; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x2508u);
    c->x[0] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_18cdae0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cda2cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18cdac4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18cdae0;
L_18cda38:;
    g_ld8_u(c, 0x2ee68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cda48; }
    g_st32_u(c, 0x8e61u);
    goto L_18cda54;
L_18cda48:;
    g_ld32_u(c, 0x8e68u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_18cdac4; }
L_18cda54:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_r(c, 23, 0x25fb218u);
    g_st32_u(c, 0xbd01u);
    g_ld64_u(c, 0x2e0u);
    g_st32_u(c, 0x28801u);
    c->x[30] = 0x18cda70ull; f_18ec7cc(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18cdac4; }
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x115u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18cda8cull; f_18ea180(c);
    g_addi64(c, 0x287a8u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18cdaa0ull; f_18eac18(c);
    g_ldst_s(c, 0x1d81ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18cdaf8; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18cdab0ull; f_18ea24c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint64_t)(0ull | 0x400000000ull);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18cdac4u);
L_18cdac4:;
    g_ld64_r(c, 8, 0x25fcc08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fe8u);
    c->x[8] = 0x1cf4b17ull;
    g_st64_u(c, 0x2268u);
L_18cdae0:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_18cdaf8:;
    g_addi64(c, 0x802a0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18cdb04ull; f_18ea2c8(c);
    g_addi64(c, 0x8281u);
    g_addi64(c, 0xf82a0u);
    c->x[30] = 0x18cdb10ull; f_1884d28(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18cdb18ull; f_18ea24c(c);
    g_ldp32_d(c, 0x454d01u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_EQ(c)) { goto L_18cdb58; }
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x18cdb2cull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18cdb44; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_ld32_u(c, 0x8a61u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18cdb44u);
L_18cdb44:;
    g_ld64_u(c, 0x2c0u);
    g_ld32_u(c, 0x8e62u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x18cdb54ull; f_18c5ed0(c);
    g_ld32_u(c, 0x8e61u);
L_18cdb58:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x18cdb64ull; f_18cbae0(c);
    g_ld64_r(c, 8, 0x25fd7b0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2e269u);
    c->x[9] = 0x1cf4bcfull;
    c->x[0] = (uint32_t)(0x5u);
    g_st8_u(c, 0x2c67fu);
    g_st64_u(c, 0x2269u);
    g_stp64_d(c, 0xd4fe8u);
    __asm__ volatile("" ::: "memory"); goto L_18cdae0;
}
