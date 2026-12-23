// [chunk] net_18e2ed8.c (net): guest 0x18e2ed8..0x18f7e38, 500 functions, was main_114.c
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
void f_18817f0(Cpu *c);
void f_1881930(Cpu *c);
void f_1881994(Cpu *c);
void f_18819bc(Cpu *c);
void f_18819e4(Cpu *c);
void f_18819f0(Cpu *c);
void f_1884348(Cpu *c);
void f_188436c(Cpu *c);
void f_18843b0(Cpu *c);
void f_1884888(Cpu *c);
void f_188497c(Cpu *c);
void f_1884a68(Cpu *c);
void f_1884c04(Cpu *c);
void f_1884c18(Cpu *c);
void f_1884c30(Cpu *c);
void f_1884c3c(Cpu *c);
void f_1884c44(Cpu *c);
void f_1884ca8(Cpu *c);
void f_1884ce8(Cpu *c);
void f_1884cf0(Cpu *c);
void f_1884d28(Cpu *c);
void f_1884d5c(Cpu *c);
void f_18850a8(Cpu *c);
void f_18850ec(Cpu *c);
void f_1885194(Cpu *c);
void f_188519c(Cpu *c);
void f_18851a4(Cpu *c);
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
void f_18859e4(Cpu *c);
void f_18859ec(Cpu *c);
void f_18859f4(Cpu *c);
void f_1885a0c(Cpu *c);
void f_1885cd4(Cpu *c);
void f_1886a3c(Cpu *c);
void f_1886a48(Cpu *c);
void f_1886a4c(Cpu *c);
void f_1886a50(Cpu *c);
void f_1886d74(Cpu *c);
void f_1886da0(Cpu *c);
void f_1886db4(Cpu *c);
void f_1886db8(Cpu *c);
void f_1886e24(Cpu *c);
void f_1886e98(Cpu *c);
void f_1886ef4(Cpu *c);
void f_1886f24(Cpu *c);
void f_1886f70(Cpu *c);
void f_1886f94(Cpu *c);
void f_1887004(Cpu *c);
void f_18870f8(Cpu *c);
void f_18873c8(Cpu *c);
void f_18873d8(Cpu *c);
void f_18873fc(Cpu *c);
void f_1887424(Cpu *c);
void f_18874dc(Cpu *c);
void f_1887ba8(Cpu *c);
void f_1887c00(Cpu *c);
void f_18bd448(Cpu *c);
void f_18dc8b4(Cpu *c);
void f_18dc8c0(Cpu *c);
void f_18dc8d0(Cpu *c);
void f_18dc95c(Cpu *c);
void f_18dc98c(Cpu *c);
void f_18dc9bc(Cpu *c);
void f_18dc9c4(Cpu *c);
void f_18dca0c(Cpu *c);
void f_18dcaf0(Cpu *c);
void f_18dea8c(Cpu *c);
void f_18defcc(Cpu *c);
void f_18deff0(Cpu *c);
void f_18df07c(Cpu *c);
void f_18df3b0(Cpu *c);
void f_18df6fc(Cpu *c);
void f_18df8a0(Cpu *c);
void f_18dfd1c(Cpu *c);
void f_18dff20(Cpu *c);
void f_18dffd0(Cpu *c);
void f_18e0168(Cpu *c);
void f_18e0284(Cpu *c);
void f_18e0310(Cpu *c);
void f_18e035c(Cpu *c);
void f_18e0528(Cpu *c);
void f_18e0624(Cpu *c);
void f_18e0bd0(Cpu *c);
void f_18e0ec0(Cpu *c);
void f_18e0f1c(Cpu *c);
void f_18e0f98(Cpu *c);
void f_18e10c4(Cpu *c);
void f_18e1180(Cpu *c);
void f_18e12f4(Cpu *c);
void f_18e13c0(Cpu *c);
void f_18e143c(Cpu *c);
void f_18e1718(Cpu *c);
void f_18e18f8(Cpu *c);
void f_18e1ae8(Cpu *c);
void f_18e1b2c(Cpu *c);
void f_18e1b68(Cpu *c);
void f_18e1bac(Cpu *c);
void f_18e1bc4(Cpu *c);
void f_18e1c3c(Cpu *c);
void f_18e1cdc(Cpu *c);
void f_18e1f58(Cpu *c);
void f_18e2040(Cpu *c);
void f_18e216c(Cpu *c);
void f_18e2198(Cpu *c);
void f_18e2278(Cpu *c);
void f_18e2320(Cpu *c);
void f_18e235c(Cpu *c);
void f_18e237c(Cpu *c);
void f_18e2380(Cpu *c);
void f_18e23bc(Cpu *c);
void f_18e2498(Cpu *c);
void f_18e24a8(Cpu *c);
void f_18e2548(Cpu *c);
void f_18e2558(Cpu *c);
void f_18e269c(Cpu *c);
void f_18e2c60(Cpu *c);
void f_18e2dd8(Cpu *c);
void f_18e2e5c(Cpu *c);
void f_18e2e84(Cpu *c);
void f_18e2e8c(Cpu *c);
void f_18e2ef8(Cpu *c);
void f_18e2f3c(Cpu *c);
void f_18e2fa4(Cpu *c);
void f_18e3068(Cpu *c);
void f_18e3074(Cpu *c);
void f_18e30fc(Cpu *c);
void f_18e3558(Cpu *c);
void f_18e3614(Cpu *c);
void f_18e3670(Cpu *c);
void f_18e36e0(Cpu *c);
void f_18e3870(Cpu *c);
void f_18e3950(Cpu *c);
void f_18e39b8(Cpu *c);
void f_18e3b10(Cpu *c);
void f_18e3ba4(Cpu *c);
void f_18e3c14(Cpu *c);
void f_18e3c3c(Cpu *c);
void f_18e3cc4(Cpu *c);
void f_18e3ce8(Cpu *c);
void f_18e3d00(Cpu *c);
void f_18e3e0c(Cpu *c);
void f_18e3f0c(Cpu *c);
void f_18e3f1c(Cpu *c);
void f_18e3f24(Cpu *c);
void f_18e3f2c(Cpu *c);
void f_18e402c(Cpu *c);
void f_18e4034(Cpu *c);
void f_18e42f8(Cpu *c);
void f_18e432c(Cpu *c);
void f_18e4354(Cpu *c);
void f_18e4a00(Cpu *c);
void f_18e4b7c(Cpu *c);
void f_18e51e4(Cpu *c);
void f_18e5320(Cpu *c);
void f_18e5520(Cpu *c);
void f_18e5688(Cpu *c);
void f_18e5810(Cpu *c);
void f_18e5b08(Cpu *c);
void f_18e68fc(Cpu *c);
void f_18e6990(Cpu *c);
void f_18e6a0c(Cpu *c);
void f_18e6c80(Cpu *c);
void f_18e7770(Cpu *c);
void f_18e7a18(Cpu *c);
void f_18e7d6c(Cpu *c);
void f_18e7e5c(Cpu *c);
void f_18e7ea0(Cpu *c);
void f_18e7f68(Cpu *c);
void f_18e7fe8(Cpu *c);
void f_18e8234(Cpu *c);
void f_18e830c(Cpu *c);
void f_18e8338(Cpu *c);
void f_18e8354(Cpu *c);
void f_18e8698(Cpu *c);
void f_18e8ab0(Cpu *c);
void f_18e8c74(Cpu *c);
void f_18e8e4c(Cpu *c);
void f_18e8eb0(Cpu *c);
void f_18e8f18(Cpu *c);
void f_18e8f54(Cpu *c);
void f_18e90b4(Cpu *c);
void f_18e94c4(Cpu *c);
void f_18e94e8(Cpu *c);
void f_18e94fc(Cpu *c);
void f_18e9870(Cpu *c);
void f_18e9888(Cpu *c);
void f_18e9918(Cpu *c);
void f_18e9aac(Cpu *c);
void f_18e9b2c(Cpu *c);
void f_18e9b8c(Cpu *c);
void f_18e9c2c(Cpu *c);
void f_18e9df0(Cpu *c);
void f_18e9e40(Cpu *c);
void f_18e9e98(Cpu *c);
void f_18e9ee4(Cpu *c);
void f_18e9f34(Cpu *c);
void f_18ea008(Cpu *c);
void f_18ea180(Cpu *c);
void f_18ea24c(Cpu *c);
void f_18ea2c8(Cpu *c);
void f_18ea30c(Cpu *c);
void f_18ea490(Cpu *c);
void f_18ea878(Cpu *c);
void f_18ea87c(Cpu *c);
void f_18ea93c(Cpu *c);
void f_18ea974(Cpu *c);
void f_18eaa5c(Cpu *c);
void f_18eab00(Cpu *c);
void f_18eac18(Cpu *c);
void f_18eacec(Cpu *c);
void f_18eadb4(Cpu *c);
void f_18eae48(Cpu *c);
void f_18eaed8(Cpu *c);
void f_18eaf68(Cpu *c);
void f_18eb030(Cpu *c);
void f_18eb0ec(Cpu *c);
void f_18eb1ac(Cpu *c);
void f_18eb240(Cpu *c);
void f_18eb300(Cpu *c);
void f_18eb344(Cpu *c);
void f_18eb3f0(Cpu *c);
void f_18eb49c(Cpu *c);
void f_18eb814(Cpu *c);
void f_18eb854(Cpu *c);
void f_18eb8b4(Cpu *c);
void f_18eb978(Cpu *c);
void f_18eb9c0(Cpu *c);
void f_18ebac0(Cpu *c);
void f_18ebb40(Cpu *c);
void f_18ebc68(Cpu *c);
void f_18ebd7c(Cpu *c);
void f_18ebd98(Cpu *c);
void f_18ebf08(Cpu *c);
void f_18ec024(Cpu *c);
void f_18ec124(Cpu *c);
void f_18ec17c(Cpu *c);
void f_18ec284(Cpu *c);
void f_18ec534(Cpu *c);
void f_18ec7cc(Cpu *c);
void f_18ec874(Cpu *c);
void f_18ec958(Cpu *c);
void f_18ec9e0(Cpu *c);
void f_18ec9e8(Cpu *c);
void f_18ecb6c(Cpu *c);
void f_18ecbcc(Cpu *c);
void f_18ecc08(Cpu *c);
void f_18ecce8(Cpu *c);
void f_18ecd34(Cpu *c);
void f_18ecd5c(Cpu *c);
void f_18ecd98(Cpu *c);
void f_18ecf44(Cpu *c);
void f_18ed0d8(Cpu *c);
void f_18ed408(Cpu *c);
void f_18ed970(Cpu *c);
void f_18edae4(Cpu *c);
void f_18edcd0(Cpu *c);
void f_18edf24(Cpu *c);
void f_18ee0ec(Cpu *c);
void f_18ee25c(Cpu *c);
void f_18eea0c(Cpu *c);
void f_18eebbc(Cpu *c);
void f_18eed14(Cpu *c);
void f_18eedf8(Cpu *c);
void f_18eef9c(Cpu *c);
void f_18ef728(Cpu *c);
void f_18ef904(Cpu *c);
void f_18f0804(Cpu *c);
void f_18f088c(Cpu *c);
void f_18f08bc(Cpu *c);
void f_18f0a0c(Cpu *c);
void f_18f0ab4(Cpu *c);
void f_18f0ad4(Cpu *c);
void f_18f0af4(Cpu *c);
void f_18f0b9c(Cpu *c);
void f_18f0ce8(Cpu *c);
void f_18f0fa8(Cpu *c);
void f_18f1078(Cpu *c);
void f_18f10b0(Cpu *c);
void f_18f1314(Cpu *c);
void f_18f1374(Cpu *c);
void f_18f13f0(Cpu *c);
void f_18f14f8(Cpu *c);
void f_18f1660(Cpu *c);
void f_18f1b1c(Cpu *c);
void f_18f1bf0(Cpu *c);
void f_18f1d58(Cpu *c);
void f_18f1eb0(Cpu *c);
void f_18f2278(Cpu *c);
void f_18f232c(Cpu *c);
void f_18f2508(Cpu *c);
void f_18f256c(Cpu *c);
void f_18f260c(Cpu *c);
void f_18f2664(Cpu *c);
void f_18f2880(Cpu *c);
void f_18f28b8(Cpu *c);
void f_18f2928(Cpu *c);
void f_18f29b8(Cpu *c);
void f_18f29ec(Cpu *c);
void f_18f2db4(Cpu *c);
void f_18f2fa4(Cpu *c);
void f_18f2fb8(Cpu *c);
void f_18f3138(Cpu *c);
void f_18f321c(Cpu *c);
void f_18f3300(Cpu *c);
void f_18f33a8(Cpu *c);
void f_18f33cc(Cpu *c);
void f_18f3ae4(Cpu *c);
void f_18f3b60(Cpu *c);
void f_18f3bac(Cpu *c);
void f_18f3c00(Cpu *c);
void f_18f3cc8(Cpu *c);
void f_18f3cf4(Cpu *c);
void f_18f3dd8(Cpu *c);
void f_18f3e08(Cpu *c);
void f_18f3e0c(Cpu *c);
void f_18f3e6c(Cpu *c);
void f_18f3e7c(Cpu *c);
void f_18f3fec(Cpu *c);
void f_18f4080(Cpu *c);
void f_18f408c(Cpu *c);
void f_18f4090(Cpu *c);
void f_18f4110(Cpu *c);
void f_18f4124(Cpu *c);
void f_18f4128(Cpu *c);
void f_18f414c(Cpu *c);
void f_18f4228(Cpu *c);
void f_18f42ec(Cpu *c);
void f_18f4384(Cpu *c);
void f_18f438c(Cpu *c);
void f_18f4394(Cpu *c);
void f_18f439c(Cpu *c);
void f_18f448c(Cpu *c);
void f_18f45a8(Cpu *c);
void f_18f45d0(Cpu *c);
void f_18f46bc(Cpu *c);
void f_18f480c(Cpu *c);
void f_18f4848(Cpu *c);
void f_18f4880(Cpu *c);
void f_18f4e70(Cpu *c);
void f_18f4ebc(Cpu *c);
void f_18f5378(Cpu *c);
void f_18f53d8(Cpu *c);
void f_18f54b8(Cpu *c);
void f_18f566c(Cpu *c);
void f_18f568c(Cpu *c);
void f_18f56f8(Cpu *c);
void f_18f57d8(Cpu *c);
void f_18f5ac4(Cpu *c);
void f_18f5c68(Cpu *c);
void f_18f5ed0(Cpu *c);
void f_18f5f7c(Cpu *c);
void f_18f5fa4(Cpu *c);
void f_18f5fd0(Cpu *c);
void f_18f5ff4(Cpu *c);
void f_18f601c(Cpu *c);
void f_18f6054(Cpu *c);
void f_18f610c(Cpu *c);
void f_18f616c(Cpu *c);
void f_18f624c(Cpu *c);
void f_18f63cc(Cpu *c);
void f_18f63ec(Cpu *c);
void f_18f6400(Cpu *c);
void f_18f6408(Cpu *c);
void f_18f6420(Cpu *c);
void f_18f6424(Cpu *c);
void f_18f6444(Cpu *c);
void f_18f656c(Cpu *c);
void f_18f6588(Cpu *c);
void f_18f658c(Cpu *c);
void f_18f6678(Cpu *c);
void f_18f6760(Cpu *c);
void f_18f676c(Cpu *c);
void f_18f6784(Cpu *c);
void f_18f679c(Cpu *c);
void f_18f67bc(Cpu *c);
void f_18f67e0(Cpu *c);
void f_18f6844(Cpu *c);
void f_18f6850(Cpu *c);
void f_18f68e0(Cpu *c);
void f_18f6910(Cpu *c);
void f_18f6970(Cpu *c);
void f_18f69d4(Cpu *c);
void f_18f6a20(Cpu *c);
void f_18f6f84(Cpu *c);
void f_18f7308(Cpu *c);
void f_18f76cc(Cpu *c);
void f_18f77b0(Cpu *c);
void f_18f7a5c(Cpu *c);
void f_18f7c2c(Cpu *c);
void f_18f7d68(Cpu *c);
void f_18f7e38(Cpu *c);
void f_18f7f44(Cpu *c);
void f_18f8098(Cpu *c);
void f_18f81b4(Cpu *c);
void f_18f984c(Cpu *c);
void f_18f9988(Cpu *c);
void f_18f99f8(Cpu *c);
void f_18f9b4c(Cpu *c);
void f_18fad4c(Cpu *c);
void f_18fb060(Cpu *c);
void f_18fb228(Cpu *c);
void f_18fb25c(Cpu *c);
void f_18fe1a8(Cpu *c);
void f_18fe208(Cpu *c);
void f_1900948(Cpu *c);
void f_1900df8(Cpu *c);
void f_1900e00(Cpu *c);
void f_1900e08(Cpu *c);
void f_1900e48(Cpu *c);
void f_1900eb8(Cpu *c);
void f_1900ec0(Cpu *c);
void f_1900eec(Cpu *c);
void f_1901510(Cpu *c);
void f_19015e0(Cpu *c);
void f_1901db8(Cpu *c);
void f_1901dd0(Cpu *c);
void f_1901de8(Cpu *c);
void f_1901e0c(Cpu *c);
void f_1901e38(Cpu *c);
void f_19919c8(Cpu *c);
void f_1991abc(Cpu *c);
void f_1991ba8(Cpu *c);
void f_1991bb8(Cpu *c);
void f_1991cb0(Cpu *c);
void f_1991cec(Cpu *c);
void f_1991d30(Cpu *c);
void f_1991d60(Cpu *c);
void f_1992094(Cpu *c);
void f_19935d8(Cpu *c);
void f_19937b8(Cpu *c);
void f_1993f78(Cpu *c);
void f_1994c68(Cpu *c);
void f_18e2ed8(Cpu *c) {
    FN_ENTER(0x18e2ed8ull);
L_18e2ed8:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_18e2ee0(Cpu *c) {
    FN_ENTER(0x18e2ee0ull);
L_18e2ee0:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_18e2ee8(Cpu *c) {
    FN_ENTER(0x18e2ee8ull);
L_18e2ee8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18e2ef0(Cpu *c) {
    FN_ENTER(0x18e2ef0ull);
L_18e2ef0:;
    return;
}
void f_18e2ef4(Cpu *c) {
    FN_ENTER(0x18e2ef4ull);
L_18e2ef4:;
    return;
}
void f_18e2ef8(Cpu *c) {
    FN_ENTER(0x18e2ef8ull);
L_18e2ef8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd9e0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18e2f24ull; f_18873c8(c);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_st8_u(c, 0xa27fu);
    g_st32_u(c, 0x2668u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e2f3c(Cpu *c) {
    FN_ENTER(0x18e2f3cull);
L_18e2f3c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd9e0u);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0xa27fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld32_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e2f98; }
    g_addi64(c, 0x8274u);
L_18e2f6c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e2f74ull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18e2f90; }
    g_lds_u(c, 0x1802668u);
    c->x[0] = (uint64_t)(c->x[0] - c->x[8]);
    if (c->x[0] == 0) { goto L_18e2f90; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18e2f90u);
L_18e2f90:;
    g_ld32_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e2f6c; }
L_18e2f98:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18e2fa4(Cpu *c) {
    FN_ENTER(0x18e2fa4ull);
L_18e2fa4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x2268u);
    g_st8_u(c, 0xa27fu);
    if ((uint32_t)c->x[8] == 0) { goto L_18e2ff0; }
    g_addi64(c, 0x8274u);
L_18e2fc4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e2fccull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18e2fe8; }
    g_lds_u(c, 0x1802668u);
    c->x[0] = (uint64_t)(c->x[0] - c->x[8]);
    if (c->x[0] == 0) { goto L_18e2fe8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18e2fe8u);
L_18e2fe8:;
    g_ld32_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e2fc4; }
L_18e2ff0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18e2ffc(Cpu *c) {
    FN_ENTER(0x18e2ffcull);
L_18e2ffc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd9e0u);
    g_mov64(c, 0x13u);
    g_st8_u(c, 0xa27fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld32_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e3058; }
    g_addi64(c, 0x8274u);
L_18e302c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e3034ull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18e3050; }
    g_lds_u(c, 0x1802668u);
    c->x[0] = (uint64_t)(c->x[0] - c->x[8]);
    if (c->x[0] == 0) { goto L_18e3050; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18e3050u);
L_18e3050:;
    g_ld32_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e302c; }
L_18e3058:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_18e3068(Cpu *c) {
    FN_ENTER(0x18e3068ull);
L_18e3068:;
    g_st8_u(c, 0xa01fu);
    g_st32_u(c, 0x11fu);
    return;
}
void f_18e3074(Cpu *c) {
    FN_ENTER(0x18e3074ull);
L_18e3074:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x18e3088ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18e3094ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e30f0; }
    if ((uint32_t)c->x[19] == 0) { goto L_18e30f0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18e30b4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18e30d8;
L_18e30b4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[9]);
L_18e30bc:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e30bc; }
L_18e30d8:;
    if ((uint32_t)c->x[9] == 0) { goto L_18e30f0; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_18e30e0:;
    g_ldst_x(c, 0x18201fu);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e30e0; }
L_18e30f0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e30fc(Cpu *c) {
    FN_ENTER(0x18e30fcull);
L_18e30fc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18e3124ull; f_18e2e8c(c);
    g_lds_u(c, 0x18026a8u);
    g_ld64_u(c, 0xeabu);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x102a1u);
    g_addsub_rs(c, 0x1857fu);
    if (COND_EQ(c)) { goto L_18e316c; }
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    c->x[10] = (uint64_t)(c->x[1] - c->x[8]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
L_18e3148:;
    g_ld32_u(c, 0x196cu);
    g_addsub_rs(c, 0x1327fu);
    if (COND_EQ(c)) { goto L_18e3224; }
    if (COND_CC(c)) { goto L_18e3234; }
    c->x[11] = (uint64_t)(c->x[8] + c->x[11]);
    g_ld64_u(c, 0x56bu);
    c->x[11] = (uint64_t)(c->x[9] + c->x[11]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3148; }
L_18e316c:;
    c->x[2] = (uint64_t)(c->x[8] + c->x[20]);
    c->x[30] = 0x18e3174ull; f_18873d8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18e3184u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e319c; }
    g_ld64_r(c, 8, 0x25fd988u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[19], 16) & 0xffffu);
    c->x[30] = 0x18e319cull; f_18e3c14(c);
L_18e319c:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld32_u(c, 0x2909u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[19], 16) & 0xffffu);
    c->x[11] = (uint32_t)(0x17ffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LE(c)) { goto L_18e31f4; }
    c->x[11] = (uint32_t)(0x27ffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LE(c)) { goto L_18e32c0; }
    c->x[11] = (uint32_t)(0x71ffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_GT(c)) { goto L_18e3344; }
    c->x[11] = (uint32_t)(0x2800u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_18e3438; }
    g_addsub_is(c, 0x795fu);
    if (COND_EQ(c)) { goto L_18e3440; }
    g_addsub_is(c, 0xf95fu);
    if (COND_NE(c)) { goto L_18e3360; }
    c->x[10] = (uint32_t)(0u | 0xfffffdffu);
    goto L_18e353c;
L_18e31f4:;
    g_addsub_is(c, 0x7fe95fu);
    if (COND_GT(c)) { goto L_18e32ec; }
    g_addsub_is(c, 0x3fe95fu);
    if (COND_LE(c)) { goto L_18e3368; }
    g_addsub_is(c, 0x40095fu);
    if (COND_EQ(c)) { goto L_18e3448; }
    g_addsub_is(c, 0x42095fu);
    if (COND_EQ(c)) { goto L_18e3450; }
    g_addsub_is(c, 0x60095fu);
    if (COND_NE(c)) { goto L_18e3360; }
    c->x[10] = (uint32_t)(0u | 0xfff7ffffu);
    goto L_18e353c;
L_18e3224:;
    g_ld64_r(c, 8, 0x25fd9d8u);
    g_ld32_u(c, 0x113u);
    goto L_18e3544;
L_18e3234:;
    c->x[1] = (uint64_t)(c->x[8] + c->x[11]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[20]);
    c->x[30] = 0x18e3240ull; f_18873d8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18e3250u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e3268; }
    g_ld64_r(c, 8, 0x25fd988u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[19], 16) & 0xffffu);
    c->x[30] = 0x18e3268ull; f_18e3c14(c);
L_18e3268:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_ld32_u(c, 0x2909u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[19], 16) & 0xffffu);
    c->x[11] = (uint32_t)(0x17ffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LE(c)) { goto L_18e3314; }
    c->x[11] = (uint32_t)(0x27ffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LE(c)) { goto L_18e33b8; }
    c->x[11] = (uint32_t)(0x71ffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_GT(c)) { goto L_18e3414; }
    c->x[11] = (uint32_t)(0x2800u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_18e34e8; }
    g_addsub_is(c, 0x795fu);
    if (COND_EQ(c)) { goto L_18e34f0; }
    g_addsub_is(c, 0xf95fu);
    if (COND_NE(c)) { goto L_18e3430; }
    c->x[10] = (uint32_t)(0u | 0xfffffdffu);
    goto L_18e353c;
L_18e32c0:;
    g_addsub_is(c, 0x595fu);
    if (COND_LT(c)) { goto L_18e3380; }
    if (COND_EQ(c)) { goto L_18e3458; }
    c->x[11] = (uint32_t)(0x2100u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_18e3460; }
    c->x[11] = (uint32_t)(0x2400u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_18e3360; }
    c->x[10] = (uint32_t)(0u | 0xffffbfffu);
    goto L_18e353c;
L_18e32ec:;
    g_addsub_is(c, 0x83e95fu);
    if (COND_LE(c)) { goto L_18e33a0; }
    g_addsub_is(c, 0x84095fu);
    if (COND_EQ(c)) { goto L_18e3468; }
    g_addsub_is(c, 0xa0095fu);
    if (COND_EQ(c)) { goto L_18e340c; }
    g_addsub_is(c, 0xc0095fu);
    if (COND_NE(c)) { goto L_18e3360; }
    c->x[10] = (uint32_t)(0u | 0xffffffdfu);
    goto L_18e353c;
L_18e3314:;
    g_addsub_is(c, 0x7fe95fu);
    if (COND_GT(c)) { goto L_18e33e4; }
    g_addsub_is(c, 0x3fe95fu);
    if (COND_LE(c)) { goto L_18e3490; }
    g_addsub_is(c, 0x40095fu);
    if (COND_EQ(c)) { goto L_18e34f8; }
    g_addsub_is(c, 0x42095fu);
    if (COND_EQ(c)) { goto L_18e3500; }
    g_addsub_is(c, 0x60095fu);
    if (COND_NE(c)) { goto L_18e3430; }
    c->x[10] = (uint32_t)(0u | 0xfff7ffffu);
    goto L_18e353c;
L_18e3344:;
    c->x[11] = (uint32_t)(0x7200u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_18e3470; }
    g_addsub_is(c, 0x1195fu);
    if (COND_EQ(c)) { goto L_18e3478; }
    c->x[11] = (uint32_t)(0x8200u);
    g_addsub_rs(c, 0x12d5fu);
L_18e3360:;
    c->x[10] = (uint32_t)(0xffffffffu);
    goto L_18e353c;
L_18e3368:;
    g_addsub_is(c, 0x10095fu);
    if (COND_EQ(c)) { goto L_18e3480; }
    g_addsub_is(c, 0x20095fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3360; }
    c->x[10] = (uint32_t)(0u | 0xfffffffdu);
    goto L_18e353c;
L_18e3380:;
    c->x[11] = (uint32_t)(0u | 0x1800u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_18e3488; }
    c->x[11] = (uint32_t)(0x1810u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3360; }
    c->x[10] = (uint32_t)(0u | 0xffffffbfu);
    goto L_18e353c;
L_18e33a0:;
    g_addsub_is(c, 0x80095fu);
    if (COND_EQ(c)) { goto L_18e34e0; }
    g_addsub_is(c, 0x82095fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3360; }
    c->x[10] = (uint32_t)(0u | 0xfffff7ffu);
    goto L_18e353c;
L_18e33b8:;
    g_addsub_is(c, 0x595fu);
    if (COND_LT(c)) { goto L_18e34a8; }
    if (COND_EQ(c)) { goto L_18e3508; }
    c->x[11] = (uint32_t)(0x2100u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_18e3510; }
    c->x[11] = (uint32_t)(0x2400u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_18e3430; }
    c->x[10] = (uint32_t)(0u | 0xffffbfffu);
    goto L_18e353c;
L_18e33e4:;
    g_addsub_is(c, 0x83e95fu);
    if (COND_LE(c)) { goto L_18e34c8; }
    g_addsub_is(c, 0x84095fu);
    if (COND_EQ(c)) { goto L_18e3518; }
    g_addsub_is(c, 0xa0095fu);
    if (COND_EQ(c)) { goto L_18e340c; }
    g_addsub_is(c, 0xc0095fu);
    if (COND_NE(c)) { goto L_18e3430; }
    c->x[10] = (uint32_t)(0u | 0xffffffdfu);
    goto L_18e353c;
L_18e340c:;
    c->x[10] = (uint32_t)(0u | 0xfffbffffu);
    goto L_18e353c;
L_18e3414:;
    c->x[11] = (uint32_t)(0x7200u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_18e3520; }
    g_addsub_is(c, 0x1195fu);
    if (COND_EQ(c)) { goto L_18e3528; }
    c->x[11] = (uint32_t)(0x8200u);
    g_addsub_rs(c, 0x12d5fu);
L_18e3430:;
    c->x[10] = (uint32_t)(0xffffffffu);
    goto L_18e353c;
L_18e3438:;
    c->x[10] = (uint32_t)(0u | 0xffff7fffu);
    goto L_18e353c;
L_18e3440:;
    c->x[10] = (uint32_t)(0u | 0xfffffeffu);
    goto L_18e353c;
L_18e3448:;
    c->x[10] = (uint32_t)(0u | 0xfffffffbu);
    goto L_18e353c;
L_18e3450:;
    c->x[10] = (uint32_t)(0u | 0xfffffff7u);
    goto L_18e353c;
L_18e3458:;
    c->x[10] = (uint32_t)(0u | 0xffffff7fu);
    goto L_18e353c;
L_18e3460:;
    c->x[10] = (uint32_t)(0u | 0xffffefffu);
    goto L_18e353c;
L_18e3468:;
    c->x[10] = (uint32_t)(0u | 0xfffdffffu);
    goto L_18e353c;
L_18e3470:;
    c->x[10] = (uint32_t)(0u | 0xfffeffffu);
    goto L_18e353c;
L_18e3478:;
    c->x[10] = (uint32_t)(0u | 0xfffffbffu);
    goto L_18e353c;
L_18e3480:;
    c->x[10] = (uint32_t)(0u | 0xfffffffeu);
    goto L_18e353c;
L_18e3488:;
    c->x[10] = (uint32_t)(0u | 0xffffdfffu);
    goto L_18e353c;
L_18e3490:;
    g_addsub_is(c, 0x10095fu);
    if (COND_EQ(c)) { goto L_18e3530; }
    g_addsub_is(c, 0x20095fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3430; }
    c->x[10] = (uint32_t)(0u | 0xfffffffdu);
    goto L_18e353c;
L_18e34a8:;
    c->x[11] = (uint32_t)(0u | 0x1800u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_18e3538; }
    c->x[11] = (uint32_t)(0x1810u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3430; }
    c->x[10] = (uint32_t)(0u | 0xffffffbfu);
    goto L_18e353c;
L_18e34c8:;
    g_addsub_is(c, 0x80095fu);
    if (COND_EQ(c)) { goto L_18e34e0; }
    g_addsub_is(c, 0x82095fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3430; }
    c->x[10] = (uint32_t)(0u | 0xfffff7ffu);
    goto L_18e353c;
L_18e34e0:;
    c->x[10] = (uint32_t)(0u | 0xffffffefu);
    goto L_18e353c;
L_18e34e8:;
    c->x[10] = (uint32_t)(0u | 0xffff7fffu);
    goto L_18e353c;
L_18e34f0:;
    c->x[10] = (uint32_t)(0u | 0xfffffeffu);
    goto L_18e353c;
L_18e34f8:;
    c->x[10] = (uint32_t)(0u | 0xfffffffbu);
    goto L_18e353c;
L_18e3500:;
    c->x[10] = (uint32_t)(0u | 0xfffffff7u);
    goto L_18e353c;
L_18e3508:;
    c->x[10] = (uint32_t)(0u | 0xffffff7fu);
    goto L_18e353c;
L_18e3510:;
    c->x[10] = (uint32_t)(0u | 0xffffefffu);
    goto L_18e353c;
L_18e3518:;
    c->x[10] = (uint32_t)(0u | 0xfffdffffu);
    goto L_18e353c;
L_18e3520:;
    c->x[10] = (uint32_t)(0u | 0xfffeffffu);
    goto L_18e353c;
L_18e3528:;
    c->x[10] = (uint32_t)(0u | 0xfffffbffu);
    goto L_18e353c;
L_18e3530:;
    c->x[10] = (uint32_t)(0u | 0xfffffffeu);
    goto L_18e353c;
L_18e3538:;
    c->x[10] = (uint32_t)(0u | 0xffffdfffu);
L_18e353c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    g_st32_u(c, 0x2909u);
L_18e3544:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18e3558(Cpu *c) {
    FN_ENTER(0x18e3558ull);
L_18e3558:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe6bu);
    g_addi64(c, 0x1026au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_18e35b0; }
    g_lds_u(c, 0x1802668u);
    g_addi64(c, 0x8274u);
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[21] = (uint64_t)(c->x[11] - c->x[8]);
L_18e3590:;
    g_ld32_u(c, 0x1aabu);
    g_addsub_rs(c, 0x1057fu);
    if (COND_EQ(c)) { goto L_18e35c0; }
    c->x[11] = (uint64_t)(c->x[8] + c->x[21]);
    g_ld64_u(c, 0x56bu);
    c->x[21] = (uint64_t)(c->x[9] + c->x[11]);
    g_addsub_rs(c, 0x1aabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3590; }
L_18e35b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_18e35c0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18e35d0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e35e8; }
    g_ld64_r(c, 8, 0x25fd988u);
    g_ld64_u(c, 0x100u);
    g_ld16_u(c, 0x36a1u);
    c->x[30] = 0x18e35e8ull; f_18e3c3c(c);
L_18e35e8:;
    g_lds_u(c, 0x1802668u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[21]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e35f8ull; f_1887424(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_18e3614(Cpu *c) {
    FN_ENTER(0x18e3614ull);
L_18e3614:;
    g_mov64(c, 0x8u);
    c->x[9] = (uint64_t)(ROR64(c->x[1], 16) & 0xffffull);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[2]))));
    if (COND_NE(c)) { goto L_18e3668; }
    g_ld64_u(c, 0xd0bu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1010au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_18e366c; }
    g_lds_u(c, 0x1802508u);
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[0] = (uint64_t)(c->x[11] - c->x[8]);
L_18e3648:;
    g_ld32_u(c, 0x180bu);
    g_addsub_rs(c, 0x1057fu);
    if (COND_EQ(c)) { goto L_18e366c; }
    c->x[11] = (uint64_t)(c->x[8] + c->x[0]);
    g_ld64_u(c, 0x56bu);
    c->x[0] = (uint64_t)(c->x[9] + c->x[11]);
    g_addsub_rs(c, 0x1a81fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3648; }
L_18e3668:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18e366c:;
    return;
}
void f_18e3670(Cpu *c) {
    FN_ENTER(0x18e3670ull);
L_18e3670:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_18e3690; }
    g_ld8_u(c, 0xa00au);
    if ((uint32_t)c->x[10] == 0) { goto L_18e3698; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x109u);
    return;
L_18e3690:;
    g_st32_u(c, 0x109u);
    return;
L_18e3698:;
    g_ld64_u(c, 0xc0cu);
    g_addi64(c, 0x1000bu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_EQ(c)) { goto L_18e36d0; }
    g_lds_u(c, 0x1802409u);
    c->x[10] = (uint64_t)(0ull - c->x[9]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    c->x[12] = (uint64_t)(c->x[12] - c->x[9]);
L_18e36b8:;
    g_st64_u(c, 0x1181u);
    c->x[12] = (uint64_t)(c->x[9] + c->x[12]);
    g_ld64_u(c, 0x58cu);
    c->x[12] = (uint64_t)(c->x[10] + c->x[12]);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e36b8; }
L_18e36d0:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa009u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_18e36e0(Cpu *c) {
    FN_ENTER(0x18e36e0ull);
L_18e36e0:;
    g_ld64_u(c, 0xc0bu);
    g_addi64(c, 0x1000au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_18e3718; }
    g_lds_u(c, 0x1802408u);
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
L_18e3700:;
    g_st64_u(c, 0x117fu);
    c->x[11] = (uint64_t)(c->x[8] + c->x[11]);
    g_ld64_u(c, 0x56bu);
    c->x[11] = (uint64_t)(c->x[9] + c->x[11]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3700; }
L_18e3718:;
    g_st8_u(c, 0xa01fu);
    return;
}
void f_18e3720(Cpu *c) {
    FN_ENTER(0x18e3720ull);
L_18e3720:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    g_ld8_u(c, 0xa268u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] == 0) { goto L_18e37a8; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x10277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18e37a0; }
    g_lds_u(c, 0x1802669u);
    c->x[24] = (uint64_t)(c->x[23] - c->x[9]);
    c->x[22] = (uint64_t)(c->x[8] - c->x[9]);
L_18e3764:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1109u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x18e377cu);
    g_lds_u(c, 0x1802668u);
    g_ld32_u(c, 0x289u);
    if ((uint32_t)c->x[9] != 0) { goto L_18e37b8; }
    c->x[9] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_ld64_u(c, 0x529u);
    c->x[22] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3764; }
L_18e37a0:;
    g_st32_u(c, 0x29fu);
    goto L_18e37f4;
L_18e37a8:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x288u);
    goto L_18e37f4;
L_18e37b8:;
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_EQ(c)) { goto L_18e37f4; }
    c->x[21] = (uint64_t)(c->x[23] - c->x[8]);
    c->x[20] = (uint64_t)(c->x[9] - c->x[8]);
L_18e37cc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18e37dcu);
    g_lds_u(c, 0x1802668u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[20]);
    g_ld64_u(c, 0x529u);
    c->x[20] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e37cc; }
L_18e37f4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18e3808(Cpu *c) {
    FN_ENTER(0x18e3808ull);
L_18e3808:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe69u);
    g_addi64(c, 0x10268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18e3860; }
    g_lds_u(c, 0x180266au);
    c->x[21] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[20] = (uint64_t)(c->x[9] - c->x[10]);
L_18e3838:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18e3848u);
    g_lds_u(c, 0x1802668u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[20]);
    g_ld64_u(c, 0x529u);
    c->x[20] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3838; }
L_18e3860:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18e3870(Cpu *c) {
    FN_ENTER(0x18e3870ull);
L_18e3870:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e38f0; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x10276u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_18e38e8; }
    g_lds_u(c, 0x1802669u);
    c->x[23] = (uint64_t)(c->x[22] - c->x[9]);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
L_18e38b0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1509u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x18e38c4u);
    g_lds_u(c, 0x1802668u);
    g_ld32_u(c, 0x289u);
    if ((uint32_t)c->x[9] != 0) { goto L_18e3900; }
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_ld64_u(c, 0x529u);
    c->x[21] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_addsub_rs(c, 0x1debfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e38b0; }
L_18e38e8:;
    g_st32_u(c, 0x29fu);
    goto L_18e393c;
L_18e38f0:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x288u);
    goto L_18e393c;
L_18e3900:;
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_EQ(c)) { goto L_18e393c; }
    c->x[21] = (uint64_t)(c->x[22] - c->x[8]);
    c->x[20] = (uint64_t)(c->x[9] - c->x[8]);
L_18e3914:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18e3924u);
    g_lds_u(c, 0x1802668u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[20]);
    g_ld64_u(c, 0x529u);
    c->x[20] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3914; }
L_18e393c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18e3950(Cpu *c) {
    FN_ENTER(0x18e3950ull);
L_18e3950:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe69u);
    g_addi64(c, 0x10268u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18e39a8; }
    g_lds_u(c, 0x180266au);
    c->x[21] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[20] = (uint64_t)(c->x[9] - c->x[10]);
L_18e3980:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18e3990u);
    g_lds_u(c, 0x1802668u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[20]);
    g_ld64_u(c, 0x529u);
    c->x[20] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3980; }
L_18e39a8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18e39b8(Cpu *c) {
    FN_ENTER(0x18e39b8ull);
L_18e39b8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e3a30; }
    g_ld64_u(c, 0xe89u);
    g_addi64(c, 0x10288u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18e3a28; }
    g_lds_u(c, 0x180268au);
    c->x[22] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[21] = (uint64_t)(c->x[9] - c->x[10]);
L_18e39f4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2109u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x18e3a08u);
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e3a3c; }
    g_lds_u(c, 0x1802688u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    g_ld64_u(c, 0x529u);
    c->x[21] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e39f4; }
L_18e3a28:;
    g_st32_u(c, 0x27fu);
    goto L_18e3a3c;
L_18e3a30:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
L_18e3a3c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18e3a4c(Cpu *c) {
    FN_ENTER(0x18e3a4cull);
L_18e3a4c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0xa2a8u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e3adc; }
    g_ld64_u(c, 0xea9u);
    g_addi64(c, 0x102a8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18e3aec; }
    g_lds_u(c, 0x18026aau);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[22] = (uint64_t)(c->x[9] - c->x[10]);
L_18e3a98:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2509u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 9, 0x18e3ab0u);
    g_ld32_u(c, 0xbe8u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[23], 0x0u); else c->nzcv = 0x0ull;
    g_csel(c, 0x5d17u);
    g_lds_u(c, 0x18026a8u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[22]);
    g_ld64_u(c, 0x529u);
    c->x[22] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3a98; }
    goto L_18e3af0;
L_18e3adc:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_18e3af4;
L_18e3aec:;
    c->x[23] = (uint32_t)(0u | 0u);
L_18e3af0:;
    g_st32_u(c, 0x277u);
L_18e3af4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18e3b0c(Cpu *c) {
    FN_ENTER(0x18e3b0cull);
L_18e3b0c:;
    return;
}
void f_18e3b10(Cpu *c) {
    FN_ENTER(0x18e3b10ull);
L_18e3b10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x18e3b30ull; f_18dc8b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e3b58; }
    c->x[30] = 0x18e3b38ull; f_18dc8c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e3b64; }
    g_ld64_r(c, 20, 0x25fd988u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18e3b6c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    g_st32_u(c, 0x268u);
    goto L_18e3b94;
L_18e3b58:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18e3b94;
L_18e3b64:;
    g_st32_u(c, 0x275u);
    goto L_18e3b94;
L_18e3b6c:;
    c->x[0] = (uint32_t)(0x44u);
    c->x[30] = 0x18e3b74ull; f_1881994(c);
    if (c->x[0] == 0) { goto L_18e3b8c; }
    g_stp64_d(c, 0xd03ffu);
    g_st32_u(c, 0x401fu);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103ffu);
L_18e3b8c:;
    g_st64_u(c, 0x280u);
    g_st32_u(c, 0x27fu);
L_18e3b94:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18e3ba4(Cpu *c) {
    FN_ENTER(0x18e3ba4ull);
L_18e3ba4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fd988u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18e3bc8; }
    c->x[30] = 0x18e3bc4ull; f_18819e4(c);
    g_st64_u(c, 0x27fu);
L_18e3bc8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e3bd4(Cpu *c) {
    FN_ENTER(0x18e3bd4ull);
L_18e3bd4:;
    g_lds_u(c, 0x1804008u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18e3c04; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18e3be4:;
    g_ldst_x(c, 0x5aa40au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[1]))));
    if (COND_EQ(c)) { goto L_18e3c0c; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3be4; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_18e3c04:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_18e3c0c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18e3c14(Cpu *c) {
    FN_ENTER(0x18e3c14ull);
L_18e3c14:;
    g_lds_u(c, 0x1804008u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_LE(c)) { goto L_18e3c28; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18e3c28:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x4009u);
    g_ldst_x(c, 0x58a001u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18e3c3c(Cpu *c) {
    FN_ENTER(0x18e3c3cull);
L_18e3c3c:;
    g_lds_u(c, 0x1804008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e3c6c; }
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18e3c74; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18e3c50:;
    g_ldst_x(c, 0x5aa40au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[1]))));
    if (COND_EQ(c)) { goto L_18e3c78; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3c50; }
    goto L_18e3c78;
L_18e3c6c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18e3c74:;
    c->x[9] = (uint32_t)(0u | 0u);
L_18e3c78:;
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_18e3c88; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18e3c88:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_18e3cb8; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
L_18e3c98:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[9] << 1));
    g_addi64(c, 0x1129u);
    g_ld16_u(c, 0x50au);
    g_st16_u(c, 0x10au);
    g_lds_u(c, 0x1804008u);
    g_addi64(c, 0x1508u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18e3c98; }
L_18e3cb8:;
    g_st32_u(c, 0x4008u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18e3cc4(Cpu *c) {
    FN_ENTER(0x18e3cc4ull);
L_18e3cc4:;
    g_ld64_r(c, 8, 0x25fd9e8u);
    g_st64_u(c, 0x41fu);
    g_stp64_d(c, 0x903ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x503e8u);
    g_st8_u(c, 0xc01fu);
    g_addi64(c, 0x38000u);
    TAIL_CALL(f_1884c04(c));
}
void f_18e3ce8(Cpu *c) {
    FN_ENTER(0x18e3ce8ull);
L_18e3ce8:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1c08u);
    g_addi64(c, 0x40000u);
    TAIL_CALL(f_1886db4(c));
}
void f_18e3d00(Cpu *c) {
    FN_ENTER(0x18e3d00ull);
L_18e3d00:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x5da88u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x13u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - 0xcu);
    g_addsub_rs(c, 0x156dfu);
    if (COND_LS(c)) { goto L_18e3d60; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18e3d3cull; f_1991ba8(c);
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_EQ(c)) { goto L_18e3d6c; }
    c->x[23] = (uint32_t)((uint32_t)c->x[21] + 0x14u);
    g_st8_u(c, 0xc27fu);
    g_addsub_rs(c, 0x15affu);
    if (COND_LS(c)) { goto L_18e3d7c; }
    g_st64_u(c, 0x67fu);
    goto L_18e3df8;
L_18e3d60:;
    g_st64_u(c, 0x67fu);
    g_st8_u(c, 0xc27fu);
    goto L_18e3df8;
L_18e3d6c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x67fu);
    g_st8_u(c, 0xc268u);
    goto L_18e3df8;
L_18e3d7c:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18e3d88ull; f_1991ba8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18e3d9cull; f_18e3e0c(c);
    g_ld16_u(c, 0x3668u);
    g_st32_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x1591fu);
    if (COND_LS(c)) { goto L_18e3db8; }
    g_st64_u(c, 0x67fu);
    goto L_18e3df8;
L_18e3db8:;
    g_ld8_u(c, 0x6268u);
    g_addi64(c, 0x38260u);
    g_st64_u(c, 0x675u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_18e3ddc; }
    g_addi64(c, 0x600281u);
    c->x[30] = 0x18e3dd0ull; f_1884d28(c);
    g_ld8_u(c, 0x3688u);
    g_ld8_u(c, 0x17e289u);
    goto L_18e3de8;
L_18e3ddc:;
    c->x[30] = 0x18e3de0ull; f_1884c30(c);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
L_18e3de8:;
    g_st8_u(c, 0x12268u);
    g_st8_u(c, 0x12669u);
    g_ld8_u(c, 0x17ee88u);
    g_st8_u(c, 0x12a68u);
L_18e3df8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18e3e0c(Cpu *c) {
    FN_ENTER(0x18e3e0cull);
L_18e3e0c:;
    if (c->x[1] == 0) { goto L_18e3ecc; }
    g_ld8_u(c, 0x2au);
    g_st8_u(c, 0x200au);
    g_ld8_u(c, 0x42au);
    g_st8_u(c, 0x240au);
    g_ld8_u(c, 0x82au);
    g_ld8_u(c, 0xc2bu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0xffu) | (ROR32((uint32_t)c->x[10], 24) & 0xffffff00u)) & 0xffffffffu));
    g_st16_u(c, 0x140bu);
    g_ld8_u(c, 0x102au);
    g_ld8_u(c, 0x142bu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xff000000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x182bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x1c2bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_st32_u(c, 0xc0au);
    g_ld8_u(c, 0x202au);
    g_ld8_u(c, 0x242bu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xff000000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x282bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x2c2bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_st32_u(c, 0x100au);
    g_ld8_u(c, 0x302au);
    g_ld8_u(c, 0x342bu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xff000000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x382bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x3c2bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_st32_u(c, 0x140au);
    g_ld8_u(c, 0x402au);
    g_ld8_u(c, 0x442bu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xff000000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x482bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x4c2bu);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_st32_u(c, 0x180au);
    g_st32_u(c, 0x109u);
    return;
L_18e3ecc:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18e3edc(Cpu *c) {
    FN_ENTER(0x18e3edcull);
L_18e3edc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x38260u);
    g_st64_u(c, 0x67fu);
    c->x[30] = 0x18e3ef8ull; f_1884c30(c);
    g_st8_u(c, 0x1227fu);
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e3f0c(Cpu *c) {
    FN_ENTER(0x18e3f0cull);
L_18e3f0c:;
    g_ld32_u(c, 0x1c00u);
    return;
}
void f_18e3f14(Cpu *c) {
    FN_ENTER(0x18e3f14ull);
L_18e3f14:;
    g_ld32_u(c, 0x2400u);
    return;
}
void f_18e3f1c(Cpu *c) {
    FN_ENTER(0x18e3f1cull);
L_18e3f1c:;
    g_ld32_u(c, 0x2000u);
    return;
}
void f_18e3f24(Cpu *c) {
    FN_ENTER(0x18e3f24ull);
L_18e3f24:;
    g_ld32_u(c, 0x2800u);
    return;
}
void f_18e3f2c(Cpu *c) {
    FN_ENTER(0x18e3f2cull);
L_18e3f2c:;
    return;
}
void f_18e3f30(Cpu *c) {
    FN_ENTER(0x18e3f30ull);
L_18e3f30:;
    TAIL_CALL(f_19935d8(c));
}
void f_18e3f34(Cpu *c) {
    FN_ENTER(0x18e3f34ull);
L_18e3f34:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_18e3ff4; }
    if (c->x[2] == 0) { goto L_18e3ffc; }
    g_ld8_u(c, 0x2009u);
    g_st8_u(c, 0x29u);
    g_ld8_u(c, 0x2409u);
    g_st8_u(c, 0x429u);
    g_ld16_u(c, 0x1409u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0xc29u);
    g_st8_u(c, 0x82au);
    g_ld32_u(c, 0xc09u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_st8_u(c, 0x102au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x1c29u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x142au);
    g_st8_u(c, 0x1829u);
    g_ld32_u(c, 0x1009u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_st8_u(c, 0x202au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x2c29u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x242au);
    g_st8_u(c, 0x2829u);
    g_ld32_u(c, 0x1409u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_st8_u(c, 0x302au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x3c29u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x342au);
    g_st8_u(c, 0x3829u);
    g_ld32_u(c, 0x1809u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x4c29u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x4829u);
    c->x[9] = (uint32_t)(0x14u);
    g_st8_u(c, 0x402au);
    g_st8_u(c, 0x442bu);
    g_st32_u(c, 0x49u);
    g_st32_u(c, 0x11fu);
    return;
L_18e3ff4:;
    g_st32_u(c, 0x109u);
    return;
L_18e3ffc:;
    g_st32_u(c, 0x109u);
    return;
}
void f_18e4004(Cpu *c) {
    FN_ENTER(0x18e4004ull);
L_18e4004:;
    c->x[0] = (uint32_t)(0x14u);
    return;
}
void f_18e400c(Cpu *c) {
    FN_ENTER(0x18e400cull);
L_18e400c:;
    g_ld64_r(c, 9, 0x25fd9d8u);
    c->x[8] = (uint32_t)(0xfdu);
    g_ldst_s(c, 0x40c08u);
    g_ld32_u(c, 0x128u);
    g_st32_u(c, 0xc08u);
    return;
}
void f_18e4028(Cpu *c) {
    FN_ENTER(0x18e4028ull);
L_18e4028:;
    return;
}
void f_18e402c(Cpu *c) {
    FN_ENTER(0x18e402cull);
L_18e402c:;
    g_stp32_d(c, 0x30041u);
    return;
}
void f_18e4034(Cpu *c) {
    FN_ENTER(0x18e4034ull);
L_18e4034:;
    g_st32_u(c, 0x2u);
    g_ld32_u(c, 0x29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_st8_u(c, 0x5008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    g_st8_u(c, 0x5408u);
    g_st8_u(c, 0xc101fu);
    g_st32_u(c, 0x3001fu);
    g_stp32_d(c, 0x703e9u);
    return;
}
void f_18e405c(Cpu *c) {
    FN_ENTER(0x18e405cull);
L_18e405c:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ldp32_d(c, 0x14e0fu);
    g_ldp64_d(c, 0x34e37u);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_18e4144; }
    g_ld64_u(c, 0x1669u);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[23], 16) & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[23], 24) & 0xffu);
    g_st8_u(c, 0x250du);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    (void)(logic64(c, c->x[9] & 0xff0000000000ull));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[15], 8) & 0xffffffu);
    g_st8_u(c, 0x210cu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x1d09u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x1909u);
    g_st8_u(c, 0x110du);
    g_csel(c, 0x207fedu);
    g_st8_u(c, 0x90bu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[23], 8) & 0xffffffu);
    (void)(logic64(c, c->x[17] & 0xff00000000ull));
    c->x[9] = (uint32_t)((uint32_t)c->x[12] | ((uint32_t)c->x[13] << 1));
    g_st8_u(c, 0x290bu);
    g_csel(c, 0x207febu);
    (void)(logic64(c, c->x[17] & 0xff0000000000ull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[11] << 2));
    g_csel(c, 0x207febu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[11] << 3));
    g_st8_u(c, 0x109u);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 40) & 0xffffffull);
    g_st8_u(c, 0x3909u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[17], 24) & 0xffu);
    c->x[12] = (uint64_t)(ROR64(c->x[23], 56) & 0xffull);
    g_st8_u(c, 0x310cu);
    c->x[12] = (uint64_t)(ROR64(c->x[23], 48) & 0xffffull);
    g_st8_u(c, 0x150eu);
    g_st8_u(c, 0x2d17u);
    g_st8_u(c, 0x350cu);
    g_st8_u(c, 0x4d11u);
    g_st8_u(c, 0x4109u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[17], 16) & 0xffffu);
    c->x[10] = (uint64_t)(ROR64(c->x[23], 32) & 0xffffffffull);
    g_st8_u(c, 0xd0fu);
    g_st8_u(c, 0x3d0au);
    g_st8_u(c, 0x4509u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[17], 8) & 0xffffffu);
    g_st8_u(c, 0x510u);
    g_st8_u(c, 0x4909u);
L_18e4144:;
    g_st64_u(c, 0x1bf1u);
    g_st32_u(c, 0x2ff0u);
    g_st32_u(c, 0x3fefu);
    g_ld64_u(c, 0x18269u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_18e4298; }
    g_ld32_u(c, 0x3feau);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xffffffu);
    g_ld32_u(c, 0x269u);
    g_st32_u(c, 0x2beau);
    g_ld64_u(c, 0x1beau);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xffffffu);
    g_st32_u(c, 0x27ebu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 24) & 0xffu);
    g_stp32_d(c, 0xf7d6au);
    c->x[10] = (uint64_t)(ROR64(c->x[23], 40) & 0xffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x17u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint32_t)(0u | 0x18u);
    c->x[26] = (uint64_t)(ROR64(c->x[23], 56) & 0xffull);
    c->x[27] = (uint32_t)(ROR32((uint32_t)c->x[23], 8) & 0xffffffu);
    c->x[28] = (uint32_t)(ROR32((uint32_t)c->x[23], 16) & 0xffffu);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[23], 24) & 0xffu);
    g_st64_u(c, 0xbeau);
    c->x[10] = (uint64_t)(ROR64(c->x[23], 48) & 0xffffull);
    c->x[20] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffcu);
    g_st64_u(c, 0x7eau);
L_18e41b4:;
    c->x[24] = (uint64_t)(c->x[19] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[25]);
    g_ld64_u(c, 0x1300u);
    g_ld64_u(c, 0x1261u);
    g_mov64(c, 0x282u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
    hle_memcpy(c);
    g_ld64_u(c, 0x1308u);
    if (c->x[8] == 0) { goto L_18e4288; }
    c->x[9] = (uint64_t)(c->x[19] + c->x[21] * c->x[25]);
    g_ld32_u(c, 0x2fedu);
    g_ld32_u(c, 0x2b0au);
    g_ld16_u(c, 0x2a6bu);
    g_addsub_is(c, 0x1fe97fu);
    g_ld8_u(c, 0xb12cu);
    g_ld8_u(c, 0xb529u);
    g_st8_u(c, 0x50du);
    g_ld32_u(c, 0x2bedu);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] | ((uint32_t)c->x[9] << 1));
    g_st8_u(c, 0x90du);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[10], 24) & 0xffu);
    g_st8_u(c, 0x110du);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_st8_u(c, 0x150du);
    g_ld32_u(c, 0x3feeu);
    g_csel(c, 0x24ffedu);
    (void)(logic32(c, (uint32_t)c->x[11] & 0xffu));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xffffffu);
    g_st8_u(c, 0x190bu);
    g_st8_u(c, 0x1d0au);
    g_st8_u(c, 0x2116u);
    g_st8_u(c, 0x251cu);
    g_st8_u(c, 0x291bu);
    g_st8_u(c, 0x2d17u);
    g_st8_u(c, 0x311au);
    c->x[11] = (uint64_t)(ROR64(c->x[23], 32) & 0xffffffffull);
    g_st8_u(c, 0xd0eu);
    g_ld64_u(c, 0x7eau);
    g_st8_u(c, 0x350au);
    g_ld64_u(c, 0xbeau);
    g_st8_u(c, 0x390au);
    g_csel(c, 0x207feau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[10] << 2));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[13] << 3));
    g_st8_u(c, 0x3d0bu);
    g_st8_u(c, 0x109u);
    g_ld32_u(c, 0x1fe9u);
    g_st8_u(c, 0x4109u);
    g_ld32_u(c, 0x23e9u);
    g_st8_u(c, 0x4509u);
    g_ld32_u(c, 0x27e9u);
    g_st8_u(c, 0x4909u);
    g_ld64_u(c, 0x1be9u);
    g_st8_u(c, 0x4d09u);
L_18e4288:;
    g_ld64_u(c, 0x18269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e41b4; }
L_18e4298:;
    c->x[8] = (uint64_t)(ROR64(c->x[9], 32) & 0xffull);
    if ((uint32_t)c->x[8] == 0) { goto L_18e42d8; }
    if ((uint32_t)c->x[9] == 0) { goto L_18e42d8; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[9] & 0xffffffffull);
    g_addi64(c, 0x1826cu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
L_18e42b4:;
    g_ld64_u(c, 0x18du);
    g_ld8_u(c, 0x17e1aeu);
    g_addsub_rs(c, 0x1391fu);
    if (COND_LS(c)) { goto L_18e42c8; }
    g_st8_u(c, 0x17e1a9u);
L_18e42c8:;
    g_addi64(c, 0x114au);
    g_addi64(c, 0x1818cu);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e42b4; }
L_18e42d8:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_18e42f8(Cpu *c) {
    FN_ENTER(0x18e42f8ull);
L_18e42f8:;
    g_ld32_u(c, 0x30008u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8] * c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    g_st8_u(c, 0xb109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    g_stp64_d(c, 0x72041u);
    g_st32_u(c, 0x2903u);
    g_st8_u(c, 0xb509u);
    g_ld32_u(c, 0x30008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x30008u);
    return;
}
void f_18e432c(Cpu *c) {
    FN_ENTER(0x18e432cull);
L_18e432c:;
    g_ld64_u(c, 0x1008u);
    g_ld32_u(c, 0x2u);
    g_addi64(c, 0x14108u);
    g_mov64(c, 0x100u);
    TAIL_CALL(hle_memcpy(c));
}
void f_18e4340(Cpu *c) {
    FN_ENTER(0x18e4340ull);
L_18e4340:;
    g_ld64_u(c, 0x1008u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_addi64(c, 0x14100u);
    TAIL_CALL(hle_memcpy(c));
}
void f_18e4354(Cpu *c) {
    FN_ENTER(0x18e4354ull);
L_18e4354:;
    g_ld64_u(c, 0x1008u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[2]);
    g_st8_u(c, 0x5101u);
    return;
}
void f_18e4364(Cpu *c) {
    FN_ENTER(0x18e4364ull);
L_18e4364:;
    c->x[8] = (uint32_t)(0x1f4u);
    g_st16_u(c, 0x7008u);
    c->x[8] = (uint32_t)(0u | 0x400u);
    g_stp64_d(c, 0x103ffu);
    g_st16_u(c, 0x7408u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x4408u);
    c->x[8] = (uint32_t)(0x5u);
    g_st8_u(c, 0x12008u);
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st64_u(c, 0x181fu);
    g_stp32_d(c, 0x1f03ffu);
    g_st64_u(c, 0x2c1fu);
    g_st8_u(c, 0x1281fu);
    g_st8_u(c, 0x12408u);
    g_stp32_d(c, 0x2703ffu);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x903ffu);
    return;
}
void f_18e43b0(Cpu *c) {
    FN_ENTER(0x18e43b0ull);
L_18e43b0:;
    return;
}
void f_18e43b4(Cpu *c) {
    FN_ENTER(0x18e43b4ull);
L_18e43b4:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[26] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xc01u);
    c->x[27] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_addsub_is(c, 0x40b7fu);
    if (COND_CC(c)) { goto L_18e4400; }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x6u);
    g_st32_u(c, 0x268u);
    goto L_18e48e0;
L_18e4400:;
    c->x[21] = (uint32_t)(0u + (uint32_t)c->x[22] * (uint32_t)c->x[22]);
    c->x[30] = 0x18e4408ull; f_18817f0(c);
    c->x[23] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18e4418ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e4438; }
    if ((uint32_t)c->x[21] == 0) { goto L_18e447c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18e4444; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e4464;
L_18e4438:;
    g_st64_u(c, 0x29fu);
    g_st32_u(c, 0x27au);
    goto L_18e48e0;
L_18e4444:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addi64(c, 0x400bu);
L_18e4450:;
    g_ldst_s(c, 0x1fc0d7fu);
    g_addi64(c, 0x4129u);
    g_addi64(c, 0x816bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4450; }
L_18e4464:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e447c; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 1));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e4470:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x2453fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e4470; }
L_18e447c:;
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    g_st64_u(c, 0x280u);
    hle_memset(c);
    c->x[30] = 0x18e4490ull; f_18817f0(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[25] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x18e44a4ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e44c0; }
    if ((uint32_t)c->x[22] == 0) { goto L_18e4504; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x3u);
    g_addsub_is(c, 0x6b7fu);
    if (COND_CS(c)) { goto L_18e44cc; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e44ec;
L_18e44c0:;
    g_st64_u(c, 0x69fu);
    g_st32_u(c, 0x27au);
    goto L_18e48e0;
L_18e44cc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    g_addi64(c, 0x400bu);
L_18e44d8:;
    g_ldst_s(c, 0x1fc0d7fu);
    g_addi64(c, 0x4129u);
    g_addi64(c, 0x816bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e44d8; }
L_18e44ec:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e4504; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 1));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e44f8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x2453fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e44f8; }
L_18e4504:;
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x322u);
    g_st64_u(c, 0x680u);
    hle_memset(c);
    c->x[30] = 0x18e4518ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e4524ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e4544; }
    if ((uint32_t)c->x[21] == 0) { goto L_18e458c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18e4550; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e4574;
L_18e4544:;
    g_st64_u(c, 0xa9fu);
    g_st32_u(c, 0x27au);
    goto L_18e48e0;
L_18e4550:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
L_18e4558:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4558; }
L_18e4574:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e458c; }
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e4580:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x1413fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e4580; }
L_18e458c:;
    g_st64_u(c, 0xa80u);
    if ((uint32_t)c->x[22] == 0) { goto L_18e4634; }
    c->x[10] = (uint32_t)((uint32_t)c->x[22] & 0x3u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)(0u - (uint32_t)c->x[10]);
    c->x[13] = (uint32_t)(0u | 0x3u);
L_18e45ac:;
    g_addsub_is(c, 0x6b7fu);
    if (COND_CS(c)) { goto L_18e45bc; }
    c->x[14] = (uint64_t)(0ull | 0ull);
    goto L_18e4600;
L_18e45bc:;
    c->x[14] = (uint64_t)(0ull | 0ull);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[13]);
L_18e45c4:;
    g_ld64_u(c, 0xa90u);
    c->x[17] = (uint32_t)((uint32_t)c->x[15] - 0x3u);
    g_addi64(c, 0x41ceu);
    g_ldst_x(c, 0x104609u);
    g_ld64_u(c, 0xa90u);
    c->x[17] = (uint32_t)((uint32_t)c->x[15] - 0x2u);
    g_ldst_x(c, 0x104609u);
    g_ld64_u(c, 0xa90u);
    c->x[17] = (uint32_t)((uint32_t)c->x[15] - 0x1u);
    g_addsub_rs(c, 0x1397fu);
    g_ldst_x(c, 0x104609u);
    g_ld64_u(c, 0xa90u);
    g_ldst_x(c, 0x103e09u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e45c4; }
L_18e4600:;
    if ((uint32_t)c->x[10] == 0) { goto L_18e4620; }
    c->x[14] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[14]);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[12]);
L_18e460c:;
    g_ld64_u(c, 0xa90u);
    g_ldst_x(c, 0x103a09u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    if ((uint32_t)c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e460c; }
L_18e4620:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1593fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e45ac; }
L_18e4634:;
    c->x[30] = 0x18e4638ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18e4644ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e4660; }
    if ((uint32_t)c->x[22] == 0) { goto L_18e46a8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x3u);
    g_addsub_is(c, 0x6b7fu);
    if (COND_CS(c)) { goto L_18e466c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e4690;
L_18e4660:;
    g_st64_u(c, 0xe9fu);
    g_st32_u(c, 0x27au);
    goto L_18e48e0;
L_18e466c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
L_18e4674:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4674; }
L_18e4690:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e46a8; }
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e469c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x1413fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e469c; }
L_18e46a8:;
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    g_st64_u(c, 0xe80u);
    hle_memset(c);
    c->x[30] = 0x18e46bcull; f_18817f0(c);
    c->x[25] = (uint64_t)(ROR64(c->x[23], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x18e46ccull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e46e8; }
    if ((uint32_t)c->x[22] == 0) { goto L_18e472c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x3u);
    g_addsub_is(c, 0x6b7fu);
    if (COND_CS(c)) { goto L_18e46f4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e4714;
L_18e46e8:;
    g_st64_u(c, 0x129fu);
    g_st32_u(c, 0x27au);
    goto L_18e48e0;
L_18e46f4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    g_addi64(c, 0x800bu);
L_18e4700:;
    g_stp64_d(c, 0xff2fffu);
    g_addi64(c, 0x4129u);
    g_addi64(c, 0x1016bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4700; }
L_18e4714:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e472c; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 2));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e4720:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x4493fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e4720; }
L_18e472c:;
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x322u);
    g_st64_u(c, 0x1280u);
    hle_memset(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    g_st8_u(c, 0x15288u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_18e47d0; }
    c->x[30] = 0x18e474cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e4758ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e4778; }
    if ((uint32_t)c->x[21] == 0) { goto L_18e47c0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18e4784; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e47a8;
L_18e4778:;
    g_st64_u(c, 0x169fu);
    g_st32_u(c, 0x27au);
    goto L_18e48e0;
L_18e4784:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
L_18e478c:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e478c; }
L_18e47a8:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e47c0; }
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e47b4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x1413fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e47b4; }
L_18e47c0:;
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0x1680u);
    hle_memset(c);
L_18e47d0:;
    c->x[30] = 0x18e47d4ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18e47e0ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e47fc; }
    if ((uint32_t)c->x[22] == 0) { goto L_18e4844; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x3u);
    g_addsub_is(c, 0x6b7fu);
    if (COND_CS(c)) { goto L_18e4808; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e482c;
L_18e47fc:;
    g_st64_u(c, 0x1a9fu);
    g_st32_u(c, 0x27au);
    goto L_18e48e0;
L_18e4808:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
L_18e4810:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4810; }
L_18e482c:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e4844; }
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e4838:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x1413fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e4838; }
L_18e4844:;
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    g_st64_u(c, 0x1a80u);
    hle_memset(c);
    c->x[30] = 0x18e4858ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e4864ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e4884; }
    if ((uint32_t)c->x[21] == 0) { goto L_18e48cc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18e4890; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e48b4;
L_18e4884:;
    g_st64_u(c, 0x2e9fu);
    g_st32_u(c, 0x27au);
    goto L_18e48e0;
L_18e4890:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
L_18e4898:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1255fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4898; }
L_18e48b4:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e48cc; }
    c->x[9] = (uint64_t)(c->x[0] + c->x[9]);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e48c0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x1413fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e48c0; }
L_18e48cc:;
    g_ld64_u(c, 0xa81u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0x2e80u);
    hle_memcpy(c);
    g_st32_u(c, 0x27fu);
L_18e48e0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_18e48fc(Cpu *c) {
    FN_ENTER(0x18e48fcull);
L_18e48fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x274u);
    if (c->x[20] == 0) { goto L_18e4928; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e491cull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e4924ull; f_18f69d4(c);
    g_st64_u(c, 0x27fu);
L_18e4928:;
    g_ld64_u(c, 0x674u);
    if (c->x[20] == 0) { goto L_18e4944; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e4938ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e4940ull; f_18f69d4(c);
    g_st64_u(c, 0x67fu);
L_18e4944:;
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_18e4960; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e4954ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e495cull; f_18f69d4(c);
    g_st64_u(c, 0xa7fu);
L_18e4960:;
    g_ld64_u(c, 0xe74u);
    if (c->x[20] == 0) { goto L_18e497c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e4970ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e4978ull; f_18f69d4(c);
    g_st64_u(c, 0xe7fu);
L_18e497c:;
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_18e4998; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e498cull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e4994ull; f_18f69d4(c);
    g_st64_u(c, 0x127fu);
L_18e4998:;
    g_ld8_u(c, 0x15268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e49bc; }
    g_ld64_u(c, 0x1674u);
    if (c->x[20] == 0) { goto L_18e49bc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e49b0ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e49b8ull; f_18f69d4(c);
    g_st64_u(c, 0x167fu);
L_18e49bc:;
    g_ld64_u(c, 0x1a74u);
    if (c->x[20] == 0) { goto L_18e49d8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e49ccull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e49d4ull; f_18f69d4(c);
    g_st64_u(c, 0x1a7fu);
L_18e49d8:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_18e49f4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e49e8ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e49f0ull; f_18f69d4(c);
    g_st64_u(c, 0x2e7fu);
L_18e49f4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18e4a00(Cpu *c) {
    FN_ENTER(0x18e4a00ull);
L_18e4a00:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x109u);
    g_ld16_u(c, 0x9129u);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[9] == 0) { goto L_18e4ae8; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_18e4a3c:;
    c->x[13] = (uint64_t)(c->x[11] & 0xffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[20]);
    if ((uint32_t)c->x[13] == 0) { goto L_18e4acc; }
    c->x[14] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[9]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x14fu);
L_18e4a58:;
    g_addsub_rs(c, 0x1b57fu);
    if (COND_EQ(c)) { goto L_18e4abc; }
    c->x[16] = (uint64_t)(c->x[13] & 0xffffffffull);
    c->x[16] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[16] & 31));
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & (uint32_t)c->x[20]);
    if ((uint32_t)c->x[16] == 0) { goto L_18e4abc; }
    g_ld64_u(c, 0x2b1u);
    g_ldst_x(c, 0x5abe30u);
    if ((uint32_t)c->x[16] != 0) { goto L_18e4abc; }
    g_ld64_u(c, 0xab0u);
    g_ldst_x(c, 0x1a3e12u);
    g_addsub_rs(c, 0x1ae5fu);
    if (COND_EQ(c)) { goto L_18e4abc; }
    g_addsub_rs(c, 0x1c9bfu);
    if (COND_EQ(c)) { goto L_18e4ab4; }
    g_addsub_rs(c, 0x1265fu);
    if (COND_CS(c)) { goto L_18e4abc; }
    c->x[0] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[14]);
    g_ldst_x(c, 0x528220u);
    if ((uint32_t)c->x[0] == 0) { goto L_18e4ab4; }
    c->x[18] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[18] * (uint32_t)c->x[9]);
    g_ldst_x(c, 0x52ca31u);
    if ((uint32_t)c->x[17] != 0) { goto L_18e4abc; }
L_18e4ab4:;
    g_ld8_u(c, 0x126b1u);
    g_ldst_x(c, 0x183e11u);
L_18e4abc:;
    g_addi64(c, 0x11adu);
    g_addi64(c, 0x11efu);
    g_addsub_rs(c, 0x1353fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4a58; }
L_18e4acc:;
    g_addi64(c, 0x116bu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4a3c; }
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9116u);
    goto L_18e4aec;
L_18e4ae8:;
    c->x[22] = (uint32_t)(0u | 0u);
L_18e4aec:;
    g_ld64_u(c, 0xea0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    hle_memset(c);
    if ((uint32_t)c->x[22] == 0) { goto L_18e4b58; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18e4b08:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x10bu);
L_18e4b10:;
    g_ld64_u(c, 0xaacu);
    g_ldst_x(c, 0x1a2d8cu);
    g_addsub_rs(c, 0x1599fu);
    if (COND_CC(c)) (void)subs64(c, c->x[10], c->x[12]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs64(c, c->x[12], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18e4b38; }
    g_ld64_u(c, 0xeadu);
    g_ldst_x(c, 0x1a31aeu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    g_ldst_x(c, 0x1831aeu);
L_18e4b38:;
    g_addi64(c, 0x114au);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x12adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4b10; }
    g_addi64(c, 0x1129u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_addsub_rs(c, 0x1593fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4b08; }
L_18e4b58:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x262u);
    c->x[30] = 0x18e4b68ull; f_18e4b7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18e4b58; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18e4b7c(Cpu *c) {
    FN_ENTER(0x18e4b7cull);
L_18e4b7c:;
    g_addi64(c, 0x1207ffu);
    g_stp64_d(c, 0x317f7cu);
    g_stp64_d(c, 0x357f3au);
    g_stp64_d(c, 0x397ef8u);
    g_stp64_d(c, 0x3d7eb6u);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9119u);
    g_mov64(c, 0x53u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[25] == 0) { goto L_18e4c90; }
    g_ld64_u(c, 0xaa9u);
    g_ld8_u(c, 0x126aau);
    c->x[11] = (uint32_t)((uint32_t)c->x[25] & 0x1u);
    c->x[14] = (uint32_t)(0u - (uint32_t)c->x[11]);
    c->x[14] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[14]);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    g_addi64(c, 0x112du);
    g_addi64(c, 0x803efu);
    g_mov64(c, 0x130u);
L_18e4be4:;
    c->x[17] = (uint64_t)(0ull + c->x[8] * c->x[25]);
    g_addsub_is(c, 0x2b3fu);
    if (COND_NE(c)) { goto L_18e4bfc; }
    c->x[18] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18e4c4c;
L_18e4bfc:;
    c->x[18] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x201u);
    g_mov64(c, 0x1a2u);
L_18e4c0c:;
    g_ldst_s(c, 0x1ff1043u);
    g_addsub_rs(c, 0x1287fu);
    g_ld8_u(c, 0x23u);
    g_csel(c, 0x208000u);
    g_addsub_rs(c, 0x1287fu);
    g_csel(c, 0x208000u);
    g_ldst_s(c, 0x25043u);
    g_addsub_rs(c, 0x1287fu);
    g_ldst_x(c, 0x1a0723u);
    c->x[1] = (uint64_t)(c->x[1] + c->x[12]);
    g_csel(c, 0x208000u);
    g_addsub_rs(c, 0x1287fu);
    g_addi64(c, 0x2252u);
    g_csel(c, 0x208000u);
    g_addsub_rs(c, 0x149dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4c0c; }
L_18e4c4c:;
    if ((uint32_t)c->x[11] == 0) { goto L_18e4c70; }
    c->x[17] = (uint64_t)(c->x[18] + c->x[17]);
    g_ldst_x(c, 0x1a4531u);
    g_addsub_rs(c, 0x12a3fu);
    c->x[17] = (uint64_t)(c->x[8] + c->x[18] * c->x[25]);
    g_csel(c, 0x208012u);
    g_ldst_x(c, 0x1a4531u);
    g_addsub_rs(c, 0x12a3fu);
    g_csel(c, 0x20ca40u);
L_18e4c70:;
    c->x[17] = (uint64_t)(c->x[15] + (c->x[8] << 1));
    g_st8_u(c, 0x228u);
    g_addi64(c, 0x1108u);
    c->x[13] = (uint64_t)(c->x[13] + c->x[25]);
    g_addi64(c, 0x1210u);
    g_st8_u(c, 0x620u);
    g_addsub_rs(c, 0x1651fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4be4; }
L_18e4c90:;
    c->x[15] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if ((uint32_t)c->x[15] == 0) { goto L_18e4cfc; }
    g_addi64(c, 0x803e8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[15]);
L_18e4ca4:;
    g_ld8_u(c, 0x207edu);
    c->x[10] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x10bu);
L_18e4cb0:;
    g_ld8_u(c, 0x96cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xffu);
    g_addsub_rs(c, 0x131bfu);
    if (COND_LS(c)) { goto L_18e4ce0; }
    g_ldst_s(c, 0x1ff116eu);
    g_ld8_u(c, 0x56du);
    g_st8_u(c, 0x56eu);
    g_ld8_u(c, 0x16eu);
    g_st8_u(c, 0x16cu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[14]);
    g_ldst_s(c, 0x1ff016du);
    g_st8_u(c, 0x96eu);
L_18e4ce0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1293fu);
    g_addi64(c, 0x216bu);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[12]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4cb0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e4ca4; }
L_18e4cfc:;
    if ((uint32_t)c->x[25] == 0) { goto L_18e4fd8; }
    g_addi64(c, 0x803e8u);
    g_addi64(c, 0x403e9u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_18e4d14:;
    g_ldst_s(c, 0x1ff110bu);
    g_ldst_s(c, 0x2510cu);
    g_ldst_s(c, 0x1ff012bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_ldst_s(c, 0x2412cu);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e4d14; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4b3fu);
    if (COND_CC(c)) { goto L_18e51c0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0x1u);
    g_addi64(c, 0x403e9u);
    g_addi64(c, 0x803f1u);
    g_stp32_d(c, 0x177de8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[8]);
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(c->x[9] | 0x3ull);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x13e8u);
L_18e4d64:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_ldst_x(c, 0x1a2237u);
    c->x[2] = (uint64_t)(0ull + c->x[23] * c->x[25]);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] << ((uint32_t)c->x[23] & 31));
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[26]);
    g_st64_u(c, 0x1fe2u);
    goto L_18e4eb8;
L_18e4d84:;
    g_ldst_x(c, 0x182548u);
    c->x[9] = (uint64_t)(0ull + c->x[24] * c->x[25]);
    g_ld64_u(c, 0xaaau);
    c->x[9] = (uint64_t)(c->x[9] + c->x[23]);
    g_addsub_is(c, 0x2b3fu);
    g_ldst_x(c, 0x182548u);
    if (COND_NE(c)) { goto L_18e4db0; }
    g_ld32_u(c, 0x33edu);
    g_ld64_u(c, 0x13efu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e4e0c;
L_18e4db0:;
    g_ldp64_d(c, 0x57dcau);
    g_ld32_u(c, 0x33edu);
    g_ld64_u(c, 0x13efu);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18e4dc0:;
    g_ldst_s(c, 0x1fd114bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[11], (uint32_t)c->x[24]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18e4ddc; }
    g_ldst_s(c, 0x1fe114bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0xfeu);
    g_ldst_s(c, 0x1fe014bu);
L_18e4ddc:;
    g_ldst_s(c, 0x1ff114bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18e4df0; }
    g_addsub_rs(c, 0x1617fu);
    if (COND_NE(c)) { goto L_18e4dfc; }
L_18e4df0:;
    g_ld8_u(c, 0x14bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0xfeu);
    g_st8_u(c, 0x14bu);
L_18e4dfc:;
    g_addi64(c, 0x2129u);
    g_addi64(c, 0x414au);
    g_addsub_rs(c, 0x125dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4dc0; }
L_18e4e0c:;
    g_ld32_u(c, 0x2feau);
    if ((uint32_t)c->x[10] == 0) { goto L_18e4e44; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addi64(c, 0x403ebu);
    g_ldst_x(c, 0x1a296au);
    g_addsub_rs(c, 0x15d5fu);
    if (COND_EQ(c)) { goto L_18e4e30; }
    g_addsub_rs(c, 0x1615fu);
    if (COND_NE(c)) { goto L_18e4e44; }
L_18e4e30:;
    g_addi64(c, 0x403eau);
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 1));
    g_ld8_u(c, 0x52au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0xfeu);
    g_st8_u(c, 0x52au);
L_18e4e44:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[13]);
    if ((uint32_t)c->x[13] == 0) { goto L_18e4ea4; }
L_18e4e4c:;
    g_ld8_u(c, 0x107edu);
    c->x[10] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x1ebu);
L_18e4e58:;
    g_ld8_u(c, 0x96cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xffu);
    g_addsub_rs(c, 0x131bfu);
    if (COND_LS(c)) { goto L_18e4e88; }
    g_ldst_s(c, 0x1ff116eu);
    g_ld8_u(c, 0x56du);
    g_st8_u(c, 0x56eu);
    g_ld8_u(c, 0x16eu);
    g_st8_u(c, 0x16cu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[14]);
    g_ldst_s(c, 0x1ff016du);
    g_st8_u(c, 0x96eu);
L_18e4e88:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1293fu);
    g_addi64(c, 0x216bu);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[12]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4e58; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e4e4c; }
L_18e4ea4:;
    g_ld64_u(c, 0xea9u);
    g_ldst_x(c, 0x1a212au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x2u);
    g_ldst_x(c, 0x18212au);
    goto L_18e4fc0;
L_18e4eb8:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_ldst_x(c, 0x1a2238u);
    if ((uint32_t)c->x[28] == 0) { goto L_18e4fc0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] << ((uint32_t)c->x[24] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[26]);
    if ((uint32_t)c->x[8] == 0) { goto L_18e4fc0; }
    g_ld64_u(c, 0xaaau);
    c->x[9] = (uint64_t)(c->x[24] + c->x[2]);
    g_ld8_u(c, 0x126abu);
    g_ldst_x(c, 0x1a2548u);
    g_addsub_rs(c, 0x12d1fu);
    if (COND_NE(c)) { goto L_18e4fc0; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x10cu);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x403edu);
L_18e4f00:;
    g_ld8_u(c, 0x1a8u);
    g_addsub_rs(c, 0x15d1fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[22] << ((uint32_t)c->x[8] & 31));
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[24]); else c->nzcv = 0x40000000ull;
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[26]);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[15], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18e4f88; }
    g_ld32_u(c, 0x26fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[14]);
    if ((uint32_t)c->x[14] != 0) { goto L_18e4f88; }
    g_ld16_u(c, 0x918eu);
    c->x[15] = (uint64_t)(c->x[8] + c->x[14] * c->x[23]);
    g_ld64_u(c, 0x2b0u);
    g_ldst_x(c, 0x5abe0fu);
    if ((uint32_t)c->x[15] == 0) { goto L_18e4f60; }
    c->x[14] = (uint64_t)(c->x[24] + c->x[14] * c->x[8]);
    g_ldst_x(c, 0x5aba0eu);
    if ((uint32_t)c->x[14] == 0) { goto L_18e4f60; }
    c->x[15] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[15]);
    g_ld32_u(c, 0x3aaeu);
    (void)(subs32(c, (uint32_t)c->x[15], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[14]))));
    if (COND_LS(c)) { goto L_18e4f68; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_18e4f80;
L_18e4f60:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18e4f80;
L_18e4f68:;
    g_ld64_u(c, 0xeafu);
    g_ldst_x(c, 0x1a21efu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x2u);
    g_addsub_rs(c, 0x8339ffu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4d84; }
    c->x[8] = (uint32_t)(0u | 0x3u);
L_18e4f80:;
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x2000u);
L_18e4f88:;
    g_addi64(c, 0x116bu);
    g_addi64(c, 0x21adu);
    g_addsub_rs(c, 0x1e57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4f00; }
    g_st32_u(c, 0x37e0u);
    g_ld32_u(c, 0x268u);
    c->x[3] = (uint32_t)((uint32_t)c->x[26] & (uint32_t)~(uint32_t)c->x[8]);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x18e4fb4ull; f_18e51e4(c);
    g_ld64_u(c, 0x1fe2u);
    g_addi64(c, 0x803f1u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e4fe0; }
L_18e4fc0:;
    g_addi64(c, 0x137bu);
    g_addsub_rs(c, 0x1d37fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4eb8; }
    g_addi64(c, 0x1294u);
    g_addsub_rs(c, 0x1e69fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e4d64; }
L_18e4fd8:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_18e51c0;
L_18e4fe0:;
    g_ld32_u(c, 0x46a8u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_NE(c)) { goto L_18e4ff8; }
    g_ld32_u(c, 0x37ecu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[24]);
    goto L_18e5054;
L_18e4ff8:;
    g_addsub_rs(c, 0x1231fu);
    g_csel(c, 0x7ee8u);
    if (COND_EQ(c)) { goto L_18e5040; }
    g_ld32_u(c, 0x37ecu);
    if ((uint32_t)c->x[25] == 0) { goto L_18e5054; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x403e9u);
L_18e5014:;
    g_ld8_u(c, 0x12au);
    g_addsub_rs(c, 0x15d5fu);
    if (COND_EQ(c)) { goto L_18e5048; }
    g_addsub_rs(c, 0x1615fu);
    if (COND_EQ(c)) { goto L_18e5050; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x2129u);
    g_addsub_rs(c, 0x1651fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5014; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18e5054;
L_18e5040:;
    g_ld32_u(c, 0x37ecu);
    goto L_18e5054;
L_18e5048:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[24]);
    goto L_18e5054;
L_18e5050:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_18e5054:;
    g_ld32_u(c, 0x26au);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[9]);
    g_st32_u(c, 0x269u);
    g_ld64_u(c, 0x1aa9u);
    g_ldst_x(c, 0x18212cu);
    if ((uint32_t)c->x[25] == 0) { goto L_18e51bc; }
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[25]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_18e5080:;
    g_ld64_u(c, 0xaadu);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x1a31aeu);
    g_addsub_rs(c, 0x165dfu);
    if (COND_CC(c)) (void)subs64(c, c->x[9], c->x[14]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[14], (uint32_t)c->x[8]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18e50b0; }
    g_ld64_u(c, 0xeadu);
    g_ldst_x(c, 0x1a39afu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - 0x1u);
    g_ldst_x(c, 0x1839afu);
    g_ld64_u(c, 0xaadu);
L_18e50b0:;
    g_ldst_x(c, 0x1831a8u);
    g_ld64_u(c, 0xaadu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[11]);
    g_ldst_x(c, 0x1a31aeu);
    g_addsub_rs(c, 0x165dfu);
    if (COND_CC(c)) (void)subs32(c, (uint32_t)c->x[14], (uint32_t)c->x[8]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[14]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18e50e4; }
    g_ld64_u(c, 0xeadu);
    g_ldst_x(c, 0x1a39afu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - 0x1u);
    g_ldst_x(c, 0x1839afu);
    g_ld64_u(c, 0xaadu);
L_18e50e4:;
    g_ldst_x(c, 0x1831a9u);
    g_addi64(c, 0x1129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x1273fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5080; }
    if ((uint32_t)c->x[25] == 0) { goto L_18e51bc; }
    c->x[11] = (uint32_t)((uint32_t)c->x[25] & 0x1u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[11]);
L_18e510c:;
    c->x[13] = (uint64_t)(0ull + c->x[10] * c->x[25]);
    g_addsub_is(c, 0x2b3fu);
    if (COND_NE(c)) { goto L_18e5120; }
    c->x[16] = (uint64_t)(0ull | 0ull);
    goto L_18e5184;
L_18e5120:;
    c->x[15] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12eu);
L_18e5128:;
    g_ld64_u(c, 0xab0u);
    g_ldst_x(c, 0x1a3a11u);
    g_addsub_rs(c, 0x1223fu);
    if (COND_EQ(c)) (void)subs64(c, c->x[15], c->x[17]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs64(c, c->x[17], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18e5148; }
    g_ld8_u(c, 0x126b1u);
    g_ldst_x(c, 0x183a11u);
L_18e5148:;
    g_ld64_u(c, 0xab0u);
    c->x[16] = (uint64_t)(c->x[16] + c->x[14]);
    g_ld8_u(c, 0x612u);
    g_addi64(c, 0x11f1u);
    g_addsub_rs(c, 0x1225fu);
    if (COND_EQ(c)) (void)subs64(c, c->x[18], c->x[17]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs64(c, c->x[18], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18e5170; }
    g_ld8_u(c, 0x126b2u);
    g_st8_u(c, 0x612u);
L_18e5170:;
    g_addi64(c, 0x21f0u);
    g_addi64(c, 0x21ceu);
    g_addi64(c, 0x122fu);
    g_addsub_rs(c, 0x1419fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5128; }
L_18e5184:;
    if ((uint32_t)c->x[11] == 0) { goto L_18e51ac; }
    g_ld64_u(c, 0xaaeu);
    c->x[13] = (uint64_t)(c->x[16] + c->x[13]);
    g_ldst_x(c, 0x1a35cfu);
    g_addsub_rs(c, 0x121ffu);
    if (COND_EQ(c)) (void)subs64(c, c->x[15], c->x[16]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs64(c, c->x[15], c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18e51ac; }
    g_ld8_u(c, 0x126afu);
    g_ldst_x(c, 0x1835cfu);
L_18e51ac:;
    g_addi64(c, 0x114au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[25]);
    g_addsub_rs(c, 0x1655fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e510c; }
L_18e51bc:;
    c->x[22] = (uint32_t)(0u | 0u);
L_18e51c0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x457fddu);
    g_ldp64_d(c, 0x417e74u);
    g_ldp64_d(c, 0x3d7eb6u);
    g_ldp64_d(c, 0x397ef8u);
    g_ldp64_d(c, 0x357f3au);
    g_ldp64_d(c, 0x317f7cu);
    g_addi64(c, 0x1203ffu);
    return;
}
void f_18e51e4(Cpu *c) {
    FN_ENTER(0x18e51e4ull);
L_18e51e4:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9118u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[24] == 0) { goto L_18e52d4; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[24] * (uint32_t)c->x[21]);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_18e5234:;
    c->x[12] = (uint64_t)(c->x[8] & 0xffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[12] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[22]);
    if ((uint32_t)c->x[13] == 0) { goto L_18e5280; }
    g_ld64_u(c, 0x26eu);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ldst_x(c, 0x52b5cdu);
    if ((uint32_t)c->x[13] == 0) { goto L_18e5280; }
    g_ldst_x(c, 0x52adceu);
    if ((uint32_t)c->x[14] == 0) { goto L_18e5280; }
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    g_ld32_u(c, 0x3a6du);
    (void)(subs32(c, (uint32_t)c->x[14], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[13]))));
    if (COND_HI(c)) { goto L_18e5280; }
    g_ld64_u(c, 0xe6eu);
    g_ldst_x(c, 0x1a21ceu);
    g_addsub_rs(c, 0x8335dfu);
    g_csel(c, 0x433ecu);
    c->x[25] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[25]);
L_18e5280:;
    g_addi64(c, 0x1108u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1231fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5234; }
    if ((uint32_t)c->x[24] == 0) { goto L_18e52d4; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_18e529c:;
    c->x[8] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] << ((uint32_t)c->x[8] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[25]);
    if ((uint32_t)c->x[8] == 0) { goto L_18e52c8; }
    g_ld32_u(c, 0x3a63u);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[3], 16) & 0xffffu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18e52c4ull; f_18e5688(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e52f0; }
L_18e52c8:;
    g_addi64(c, 0x12f7u);
    g_addsub_rs(c, 0x162ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e529c; }
L_18e52d4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18e52d8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_18e52f0:;
    g_ld64_u(c, 0xa69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[24] * (uint32_t)c->x[21]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x102137u);
    g_ld64_u(c, 0xa69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[24] * (uint32_t)c->x[20]);
    g_ldst_x(c, 0x102137u);
    g_ld64_u(c, 0xe68u);
    g_ldst_x(c, 0x1a5d09u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    g_ldst_x(c, 0x185d09u);
    __asm__ volatile("" ::: "memory"); goto L_18e52d8;
}
void f_18e5320(Cpu *c) {
    FN_ENTER(0x18e5320ull);
L_18e5320:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9119u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x14u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[22] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[25] == 0) { goto L_18e5498; }
    c->x[27] = (uint32_t)(0u + (uint32_t)c->x[25] * (uint32_t)c->x[19]);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[19]);
    goto L_18e539c;
L_18e5374:;
    g_ld64_u(c, 0xa8au);
    g_ldst_x(c, 0x182149u);
    g_ld64_u(c, 0xa8au);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[21] * (uint32_t)c->x[25]);
    g_ldst_x(c, 0x102149u);
    g_ld64_u(c, 0xe88u);
    g_ldst_x(c, 0x1a250au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x2u);
    g_ldst_x(c, 0x18250au);
    goto L_18e5488;
L_18e539c:;
    c->x[8] = (uint64_t)(c->x[21] & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] << ((uint32_t)c->x[8] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[23]);
    if ((uint32_t)c->x[8] == 0) { goto L_18e5488; }
    g_ld64_u(c, 0x28au);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[27]);
    g_ldst_x(c, 0x52a149u);
    if ((uint32_t)c->x[9] == 0) { goto L_18e53d4; }
    g_ld64_u(c, 0xa89u);
    g_ldst_x(c, 0x182135u);
    g_ld64_u(c, 0xa89u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[21] * (uint32_t)c->x[25]);
    g_ldst_x(c, 0x102133u);
    goto L_18e5488;
L_18e53d4:;
    g_ld64_r(c, 11, 0x25fb228u);
    g_ld64_u(c, 0x16bu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_18e53e8:;
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { goto L_18e5464; }
    g_addsub_rs(c, 0x1a79fu);
    if (COND_EQ(c)) { goto L_18e5464; }
    c->x[12] = (uint64_t)(c->x[9] & 0xffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[22] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[23]);
    if ((uint32_t)c->x[12] == 0) { goto L_18e5464; }
    g_ld16_u(c, 0x916du);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[13] * (uint32_t)c->x[19]);
    g_ldst_x(c, 0x52b14cu);
    if ((uint32_t)c->x[12] == 0) { goto L_18e543c; }
    c->x[13] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[13] * (uint32_t)c->x[9]);
    g_ldst_x(c, 0x52b54du);
    if ((uint32_t)c->x[13] == 0) { goto L_18e543c; }
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[12]);
    g_ld32_u(c, 0x3a8cu);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[12]))));
    if (COND_LS(c)) { goto L_18e5444; }
    c->x[12] = (uint32_t)(0u | 0x2u);
    goto L_18e545c;
L_18e543c:;
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_18e545c;
L_18e5444:;
    g_ld64_u(c, 0xe8du);
    g_ldst_x(c, 0x1a25adu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x2u);
    g_addsub_rs(c, 0x8331bfu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5374; }
    c->x[12] = (uint32_t)(0u | 0x3u);
L_18e545c:;
    g_addsub_is(c, 0x299fu);
    g_csel(c, 0x335au);
L_18e5464:;
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e53e8; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18e5484ull; f_18e51e4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e54b8; }
L_18e5488:;
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1e6bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e539c; }
    c->x[22] = (uint32_t)(0u | 0x1u);
L_18e5498:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_18e54b8:;
    g_ld64_u(c, 0x1a88u);
    g_ldst_x(c, 0x18711au);
    if ((uint32_t)c->x[21] == 0) { goto L_18e5518; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_18e54d0:;
    g_ld64_u(c, 0xa8cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ldst_x(c, 0x1a2d8du);
    g_addsub_rs(c, 0x14dbfu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[13]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18e54fc; }
    g_ld64_u(c, 0xe8cu);
    g_ldst_x(c, 0x1a358eu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0xfeu);
    g_ldst_x(c, 0x18358eu);
    g_ld64_u(c, 0xa8cu);
L_18e54fc:;
    g_ldst_x(c, 0x182d93u);
    g_ld64_u(c, 0xa8bu);
    g_ldst_x(c, 0x102968u);
    g_addi64(c, 0x1108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e54d0; }
L_18e5518:;
    c->x[22] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18e5498;
}
void f_18e5520(Cpu *c) {
    FN_ENTER(0x18e5520ull);
L_18e5520:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x109u);
    g_ld16_u(c, 0x9129u);
    if ((uint32_t)c->x[9] == 0) { goto L_18e5684; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[1]);
    c->x[13] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    c->x[14] = (uint32_t)(0u | 0x1u);
L_18e5548:;
    c->x[15] = (uint64_t)(c->x[11] & 0xffffffffull);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] << ((uint32_t)c->x[15] & 31));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[1]);
    if ((uint32_t)c->x[15] == 0) { goto L_18e5674; }
    c->x[16] = (uint64_t)(0ull + c->x[11] * c->x[9]);
    c->x[15] = (uint64_t)(0ull | 0ull);
L_18e5560:;
    g_addsub_rs(c, 0x1bd7fu);
    if (COND_EQ(c)) { goto L_18e5668; }
    c->x[17] = (uint64_t)(c->x[15] & 0xffffffffull);
    c->x[17] = (uint32_t)((uint32_t)c->x[14] << ((uint32_t)c->x[17] & 31));
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & (uint32_t)c->x[12]);
    if ((uint32_t)c->x[17] == 0) { goto L_18e5668; }
    g_ld64_u(c, 0x3u);
    c->x[17] = (uint64_t)(c->x[15] + c->x[16]);
    g_ldst_x(c, 0x5ac472u);
    if ((uint32_t)c->x[18] == 0) { goto L_18e55a0; }
    g_ld64_u(c, 0x812u);
    g_ldst_x(c, 0x18464fu);
    c->x[17] = (uint64_t)(c->x[11] + c->x[15] * c->x[9]);
    g_ld64_u(c, 0x812u);
    g_ldst_x(c, 0x18464bu);
    goto L_18e5668;
L_18e55a0:;
    g_ld64_u(c, 0x104u);
    c->x[18] = (uint64_t)(0ull | 0ull);
L_18e55a8:;
    c->x[5] = (uint64_t)(c->x[18] & 0xffffffffull);
    c->x[5] = (uint32_t)((uint32_t)c->x[14] << ((uint32_t)c->x[5] & 31));
    c->x[5] = (uint32_t)((uint32_t)c->x[5] & (uint32_t)c->x[2]);
    if ((uint32_t)c->x[5] == 0) { goto L_18e55f8; }
    g_ld16_u(c, 0x9086u);
    c->x[5] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[11] * (uint32_t)c->x[6]);
    g_ldst_x(c, 0x529465u);
    if ((uint32_t)c->x[5] == 0) { goto L_18e55f8; }
    c->x[6] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[6] * (uint32_t)c->x[18]);
    g_ldst_x(c, 0x529866u);
    if ((uint32_t)c->x[6] == 0) { goto L_18e55f8; }
    c->x[6] = (uint32_t)((uint32_t)c->x[6] + (uint32_t)c->x[5]);
    g_ld32_u(c, 0x3805u);
    (void)(subs32(c, (uint32_t)c->x[6], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[5]))));
    if (COND_HI(c)) { goto L_18e55f8; }
    g_ld64_u(c, 0xc06u);
    g_ldst_x(c, 0x1a48c6u);
    c->x[6] = (uint32_t)((uint32_t)c->x[6] + 0x2u);
    g_addsub_rs(c, 0x8314dfu);
    if (COND_LS(c)) { goto L_18e5644; }
L_18e55f8:;
    g_addi64(c, 0x1252u);
    g_addsub_rs(c, 0x1a65fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e55a8; }
    c->x[4] = (uint64_t)(c->x[3] + (c->x[10] << 1));
    c->x[3] = (uint64_t)(c->x[3] + (c->x[15] << 1));
    c->x[18] = (uint64_t)(0ull | 0ull);
L_18e5610:;
    c->x[5] = (uint64_t)(c->x[18] & 0xffffffffull);
    c->x[5] = (uint32_t)((uint32_t)c->x[14] << ((uint32_t)c->x[5] & 31));
    c->x[5] = (uint32_t)((uint32_t)c->x[5] & (uint32_t)c->x[2]);
    if ((uint32_t)c->x[5] == 0) { goto L_18e5630; }
    g_ldst_x(c, 0x5ac885u);
    if ((uint32_t)c->x[5] == 0) { goto L_18e5630; }
    g_ld16_u(c, 0x65u);
    if ((uint32_t)c->x[5] != 0) { goto L_18e5644; }
L_18e5630:;
    g_addi64(c, 0x1252u);
    c->x[3] = (uint64_t)(c->x[3] + c->x[13]);
    g_addsub_rs(c, 0x1a65fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5610; }
    goto L_18e5668;
L_18e5644:;
    g_ld64_u(c, 0x803u);
    g_ldst_x(c, 0x184472u);
    c->x[17] = (uint64_t)(c->x[11] + c->x[15] * c->x[9]);
    g_ld64_u(c, 0x803u);
    g_ldst_x(c, 0x184472u);
    g_ld64_u(c, 0xc11u);
    g_ldst_x(c, 0x1a4a23u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + 0x2u);
    g_ldst_x(c, 0x184a23u);
L_18e5668:;
    g_addi64(c, 0x11efu);
    g_addsub_rs(c, 0x125ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5560; }
L_18e5674:;
    g_addi64(c, 0x116bu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5548; }
L_18e5684:;
    return;
}
void f_18e5688(Cpu *c) {
    FN_ENTER(0x18e5688ull);
L_18e5688:;
    g_stp64_d(c, 0xf9feb6u);
    g_stp64_d(c, 0x57e74u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9109u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_18e57c0; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)((uint32_t)c->x[3] & 0xffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[4] & 0xffffu);
    c->x[12] = (uint64_t)(0ull - c->x[8]);
    c->x[14] = (uint32_t)(0u | 0x1u);
    c->x[15] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x130u);
    c->x[13] = (uint32_t)(0u | 0x1u);
L_18e56c8:;
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_EQ(c)) { goto L_18e57b0; }
    c->x[18] = (uint64_t)(0ull + c->x[13] * c->x[9]);
    c->x[17] = (uint64_t)(0ull | 0ull);
L_18e56d8:;
    g_addsub_rs(c, 0x1a23fu);
    if (COND_EQ(c)) { goto L_18e57a4; }
    g_ld64_u(c, 0x804u);
    c->x[3] = (uint64_t)(c->x[17] + c->x[18]);
    g_ldst_x(c, 0x1a0c85u);
    g_addsub_rs(c, 0x104bfu);
    if (COND_NE(c)) { goto L_18e57a4; }
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x207u);
    g_mov64(c, 0x233u);
    g_mov64(c, 0x1e6u);
L_18e5704:;
    c->x[20] = (uint64_t)(c->x[12] + c->x[6]);
    g_addsub_is(c, 0x269fu);
    if (COND_EQ(c)) { goto L_18e5788; }
    g_addsub_rs(c, 0x1963fu);
    if (COND_EQ(c)) { goto L_18e5788; }
    g_addsub_rs(c, 0x195bfu);
    if (COND_EQ(c)) { goto L_18e5788; }
    c->x[20] = (uint32_t)((uint32_t)c->x[6] + 0x1u);
    c->x[20] = (uint32_t)((uint32_t)c->x[14] << ((uint32_t)c->x[20] & 31));
    c->x[20] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[2]);
    if ((uint32_t)c->x[20] == 0) { goto L_18e5788; }
    g_ld64_u(c, 0x14u);
    g_ldst_x(c, 0x529e95u);
    if ((uint32_t)c->x[21] == 0) { goto L_18e5788; }
    g_ldst_x(c, 0x52ce96u);
    if ((uint32_t)c->x[22] == 0) { goto L_18e5788; }
    c->x[21] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[21]);
    g_ld32_u(c, 0x3816u);
    (void)(subs32(c, (uint32_t)c->x[21], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[22]))));
    if (COND_HI(c)) { goto L_18e5788; }
    g_ld64_u(c, 0xc15u);
    c->x[21] = (uint64_t)(c->x[21] + c->x[6]);
    g_ld8_u(c, 0x6b5u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
    g_addsub_rs(c, 0x835abfu);
    if (COND_HI(c)) { goto L_18e5788; }
    g_ldst_x(c, 0x5a9e96u);
    g_ldst_x(c, 0x5ace94u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x12a9fu);
    if (COND_HI(c)) { goto L_18e5788; }
    g_addsub_rs(c, 0x12ebfu);
    if (COND_LS(c)) { goto L_18e57c8; }
L_18e5788:;
    g_addi64(c, 0x10a5u);
    g_addi64(c, 0x20d4u);
    g_addi64(c, 0x10c6u);
    c->x[19] = (uint64_t)(c->x[19] + c->x[9]);
    g_addi64(c, 0x10e7u);
    g_addsub_rs(c, 0x1a69fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5704; }
L_18e57a4:;
    g_addi64(c, 0x1231u);
    g_addsub_rs(c, 0x1b63fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e56d8; }
L_18e57b0:;
    g_addi64(c, 0x11adu);
    c->x[16] = (uint64_t)(c->x[16] + c->x[9]);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e56c8; }
L_18e57c0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18e5804;
L_18e57c8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[6] + 0x1u);
    g_ldst_x(c, 0x180c8au);
    g_ld64_u(c, 0x80bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[17] * (uint32_t)c->x[9]);
    g_ldst_x(c, 0x10256au);
    g_ld64_u(c, 0xc09u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[6]);
    g_ld8_u(c, 0x52au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x2u);
    g_st8_u(c, 0x52au);
    g_ld64_u(c, 0xc09u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x1a212au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0xfeu);
    g_ldst_x(c, 0x18212au);
L_18e5804:;
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0x8feb6u);
    return;
}
void f_18e5810(Cpu *c) {
    FN_ENTER(0x18e5810ull);
L_18e5810:;
    g_addi64(c, 0x1707ffu);
    g_stp64_d(c, 0x457f7cu);
    g_stp64_d(c, 0x497f3au);
    g_stp64_d(c, 0x4d7ef8u);
    g_stp64_d(c, 0x517eb6u);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9117u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[23] == 0) { goto L_18e5aa4; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_18e585c:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[13] & 31));
    c->x[14] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[20]);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    if ((uint32_t)c->x[14] == 0) { goto L_18e58f0; }
    g_addsub_rs(c, 0x15d7fu);
    if (COND_CS(c)) { goto L_18e58f0; }
    c->x[14] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[23]);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_18e5880:;
    c->x[16] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[15]);
L_18e5884:;
    c->x[17] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[15] & 31));
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & (uint32_t)c->x[20]);
    if ((uint32_t)c->x[17] == 0) { goto L_18e58a4; }
    g_ld64_u(c, 0xa71u);
    g_ldst_x(c, 0x124231u);
    g_addsub_rs(c, 0x1363fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[15], (uint32_t)c->x[17]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18e58b8; }
L_18e58a4:;
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    g_addsub_rs(c, 0x15dffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5884; }
    goto L_18e58f0;
L_18e58b8:;
    g_ld64_u(c, 0x272u);
    c->x[0] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[17] * (uint32_t)c->x[23]);
    c->x[16] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[14]);
    g_ldst_x(c, 0x52c250u);
    g_ldst_x(c, 0x528252u);
    c->x[16] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[16]);
    g_addsub_rs(c, 0x1221fu);
    g_csel(c, 0x465f9u);
    g_csel(c, 0x461b8u);
    g_csel(c, 0x42629u);
    g_csel(c, 0x42208u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    g_addsub_rs(c, 0x15dffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5880; }
L_18e58f0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e585c; }
    if ((uint32_t)c->x[8] == 0) { goto L_18e5aa4; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x97fffu);
    g_stp64_d(c, 0xd7fffu);
    g_stp64_d(c, 0x117fffu);
    g_stp64_d(c, 0x157fffu);
    g_stp64_d(c, 0x197fffu);
    g_stp64_d(c, 0x1d7fffu);
    g_stp64_d(c, 0x217fffu);
    g_stp64_d(c, 0x257fffu);
    g_stp64_d(c, 0x297fffu);
    g_stp64_d(c, 0x2d7fffu);
    g_stp64_d(c, 0x317fffu);
    g_stp64_d(c, 0x357fffu);
    g_stp64_d(c, 0x397fffu);
    g_stp64_d(c, 0x3d7fffu);
    g_stp64_d(c, 0x417fffu);
    if ((uint32_t)c->x[23] == 0) { goto L_18e5aa8; }
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[24] * (uint32_t)c->x[23]);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103edu);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_18e5960:;
    c->x[15] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[10] & 31));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[20]);
    if ((uint32_t)c->x[15] == 0) { goto L_18e59a8; }
    g_ld64_u(c, 0x270u);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    g_ldst_x(c, 0x52be0fu);
    if ((uint32_t)c->x[15] == 0) { goto L_18e59a8; }
    g_ldst_x(c, 0x52ba10u);
    g_addsub_is(c, 0xa1fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[15], (uint32_t)c->x[8]); else c->nzcv = 0x20000000ull;
    if (COND_CS(c)) { goto L_18e59a8; }
    g_ld16_u(c, 0x7270u);
    g_addsub_rs(c, 0x141ffu);
    if (COND_HI(c)) { goto L_18e59a8; }
    c->x[16] = (uint64_t)(c->x[13] + ((uint64_t)(uint32_t)c->x[26] << 3));
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_stp32_d(c, 0x141eau);
L_18e59a8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x12affu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5960; }
    if ((uint32_t)c->x[26] == 0) { goto L_18e5aa4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    if ((uint32_t)c->x[10] == 0) { goto L_18e5a20; }
    g_addi64(c, 0x103ebu);
    g_addi64(c, 0x816bu);
L_18e59cc:;
    g_ld32_u(c, 0x17efu);
    c->x[12] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16du);
L_18e59d8:;
    g_ld32_u(c, 0x5aeu);
    g_addsub_rs(c, 0x139ffu);
    if (COND_LS(c)) { goto L_18e5a04; }
    g_ldst_s(c, 0x1f819b0u);
    g_ld8_u(c, 0x1afu);
    g_st32_u(c, 0x1b0u);
    g_ldst_s(c, 0x1fc19b0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xffu);
    g_stp32_d(c, 0xfd35cfu);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[16]);
    g_st32_u(c, 0x5b0u);
L_18e5a04:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_addsub_rs(c, 0x1315fu);
    g_addi64(c, 0x81adu);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[14]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e59d8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e59cc; }
L_18e5a20:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addi64(c, 0x103f5u);
    g_st32_u(c, 0xfe8u);
L_18e5a38:;
    g_ld32_u(c, 0x2b6u);
    g_ld64_u(c, 0xe68u);
    g_ld16_u(c, 0x766au);
    g_ldst_x(c, 0x1a5909u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LS(c)) { goto L_18e5ac8; }
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_18e5a94; }
    g_ldst_x(c, 0x1a6d09u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0xfeu);
    g_ldst_x(c, 0x186d09u);
    g_ld16_u(c, 0x7664u);
    g_ld32_u(c, 0xfe3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18e5a80ull; f_18e5688(c);
    g_ld64_u(c, 0xe68u);
    g_ldst_x(c, 0x1a6d09u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    g_ldst_x(c, 0x186d09u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e5ac8; }
L_18e5a94:;
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addi64(c, 0x82b5u);
    g_addsub_rs(c, 0x16b9fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5a38; }
L_18e5aa4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18e5aa8:;
    g_ldp64_d(c, 0x597fddu);
    g_ldp64_d(c, 0x557e74u);
    g_ldp64_d(c, 0x517eb6u);
    g_ldp64_d(c, 0x4d7ef8u);
    g_ldp64_d(c, 0x497f3au);
    g_ldp64_d(c, 0x457f7cu);
    g_addi64(c, 0x1703ffu);
    return;
L_18e5ac8:;
    g_ld64_u(c, 0xa69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[24] * (uint32_t)c->x[23]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x102136u);
    g_ld64_u(c, 0xa69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[25] * (uint32_t)c->x[23]);
    g_ldst_x(c, 0x102136u);
    g_ld64_u(c, 0xe68u);
    g_ldst_x(c, 0x1a6d09u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0xfeu);
    g_ldst_x(c, 0x186d09u);
    g_ld64_u(c, 0xe68u);
    g_ldst_x(c, 0x1a5909u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    g_ldst_x(c, 0x185909u);
    __asm__ volatile("" ::: "memory"); goto L_18e5aa8;
}
void f_18e5b08(Cpu *c) {
    FN_ENTER(0x18e5b08ull);
L_18e5b08:;
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld16_u(c, 0x9129u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[9] == 0) { goto L_18e5c48; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_18e5b30:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[13] & 31));
    c->x[14] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[8]);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    if ((uint32_t)c->x[14] == 0) { goto L_18e5bb8; }
    g_addsub_rs(c, 0x1259fu);
    if (COND_CS(c)) { goto L_18e5bb8; }
    c->x[14] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[9]);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[12]);
L_18e5b54:;
    c->x[16] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[15]);
L_18e5b58:;
    c->x[17] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[15] & 31));
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[17] == 0) { goto L_18e5b78; }
    g_ld64_u(c, 0x811u);
    g_ldst_x(c, 0x124231u);
    g_addsub_rs(c, 0x1363fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[15], (uint32_t)c->x[17]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18e5b8c; }
L_18e5b78:;
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    g_addsub_rs(c, 0x125ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5b58; }
    goto L_18e5bb8;
L_18e5b8c:;
    g_ld64_u(c, 0x12u);
    c->x[16] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[14]);
    c->x[17] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[17] * (uint32_t)c->x[9]);
    g_ldst_x(c, 0x52c250u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    g_ldst_x(c, 0x52c651u);
    c->x[16] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[16]);
    g_addsub_rs(c, 0x10e1fu);
    g_csel(c, 0x40e03u);
    g_addsub_rs(c, 0x125ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5b54; }
L_18e5bb8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1259fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5b30; }
    if ((uint32_t)c->x[9] == 0) { goto L_18e5c48; }
    g_ld64_u(c, 0xc0bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18e5be4; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0u);
    goto L_18e5c20;
L_18e5be4:;
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[12]);
L_18e5bf0:;
    c->x[14] = (uint64_t)(c->x[11] + c->x[13]);
    g_ld8_u(c, 0x1cfu);
    g_ld8_u(c, 0x5ceu);
    g_addsub_rs(c, 0x13d5fu);
    g_csel(c, 0x1a9eau);
    g_csel(c, 0x185afu);
    g_addsub_rs(c, 0x1395fu);
    g_csel(c, 0x1a9cau);
    g_csel(c, 0x2135e1u);
    g_addi64(c, 0x21adu);
    g_addsub_rs(c, 0x1353fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5bf0; }
L_18e5c20:;
    if ((uint32_t)c->x[12] == 0) { goto L_18e5c34; }
    g_ldst_x(c, 0x1a3569u);
    g_addsub_rs(c, 0x1255fu);
    g_csel(c, 0x185a1u);
    g_csel(c, 0x1a92au);
L_18e5c34:;
    if ((uint32_t)c->x[10] == 0) { goto L_18e5c48; }
    c->x[9] = (uint32_t)(0u | 0xffffu);
    c->x[4] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_18e5688(c));
L_18e5c48:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18e5c50(Cpu *c) {
    FN_ENTER(0x18e5c50ull);
L_18e5c50:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    g_ld32_u(c, 0x4e88u);
    g_mov64(c, 0xdau);
    g_mov64(c, 0x96u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[5] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[24]);
    g_st32_u(c, 0x4685u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_18e5cac; }
    g_st32_u(c, 0x4e88u);
L_18e5cac:;
    g_ld64_r(c, 19, 0x25fb228u);
    g_ld64_u(c, 0x268u);
    g_ld16_u(c, 0x911bu);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[27] * (uint32_t)c->x[27]);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_addsub_rs(c, 0x15d5fu);
    if (COND_NE(c)) { goto L_18e5f80; }
    if (c->x[1] == 0) { goto L_18e5f80; }
    if (c->x[22] == 0) { goto L_18e5f80; }
    if (c->x[26] == 0) { goto L_18e5f80; }
    if ((uint32_t)c->x[27] == 0) { goto L_18e5fa4; }
    g_ld64_u(c, 0x28cu);
    c->x[14] = (uint32_t)((uint32_t)c->x[27] & 0x3u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[14]);
    c->x[9] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addi64(c, 0x1031u);
    c->x[18] = (uint32_t)(0u - (uint32_t)c->x[14]);
    g_addi64(c, 0x4190u);
L_18e5d08:;
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18e5d18; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18e5d68;
L_18e5d18:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x222u);
    g_mov64(c, 0x203u);
L_18e5d24:;
    g_ldst_s(c, 0x1ff1044u);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[4], 30) & 0xfffffffcu);
    g_ldst_s(c, 0x1fc0464u);
    g_ld8_u(c, 0x44u);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[4], 30) & 0xfffffffcu);
    g_ldst_s(c, 0x1fe0464u);
    g_ld8_u(c, 0x444u);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[4], 30) & 0xfffffffcu);
    g_st16_u(c, 0x64u);
    g_ld8_u(c, 0x844u);
    g_addi64(c, 0x4042u);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[4], 30) & 0xfffffffcu);
    g_addi64(c, 0x4000u);
    g_addsub_rs(c, 0x101ffu);
    g_st16_u(c, 0x464u);
    g_addi64(c, 0x8063u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5d24; }
L_18e5d68:;
    if ((uint32_t)c->x[14] == 0) { goto L_18e5d90; }
    c->x[2] = (uint64_t)(c->x[0] + c->x[10]);
    c->x[0] = (uint64_t)(c->x[1] + c->x[0]);
    c->x[2] = (uint64_t)(c->x[12] + (c->x[2] << 1));
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[18]);
L_18e5d7c:;
    g_ldst_s(c, 0x15004u);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[4], 30) & 0xfffffffcu);
    g_ldst_s(c, 0x24444u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + 0x1u);
    if ((uint32_t)c->x[3] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e5d7c; }
L_18e5d90:;
    g_addi64(c, 0x116bu);
    c->x[16] = (uint64_t)(c->x[16] + c->x[9]);
    c->x[17] = (uint64_t)(c->x[17] + c->x[27]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[27]);
    c->x[1] = (uint64_t)(c->x[1] + c->x[27]);
    g_addsub_rs(c, 0x16d7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5d08; }
    if ((uint32_t)c->x[27] == 0) { goto L_18e5fa4; }
    g_ld64_u(c, 0x28cu);
    g_ld64_u(c, 0x128bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[27] & 0x1u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[13]);
    g_addi64(c, 0x218fu);
    c->x[16] = (uint32_t)(0u | 0x1u);
L_18e5dcc:;
    c->x[18] = (uint64_t)(0ull + c->x[10] * c->x[27]);
    g_addsub_is(c, 0x2b7fu);
    if (COND_NE(c)) { goto L_18e5de4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[17] = (uint32_t)(0u | 0u);
    goto L_18e5e2c;
L_18e5de4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[17] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x1e1u);
L_18e5df0:;
    g_ldst_s(c, 0x1fe1422u);
    c->x[3] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[4] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    c->x[3] = (uint32_t)((uint32_t)c->x[16] << ((uint32_t)c->x[3] & 31));
    g_ldst_s(c, 0x45426u);
    c->x[4] = (uint32_t)((uint32_t)c->x[16] << ((uint32_t)c->x[4] & 31));
    g_addi64(c, 0x2000u);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0xfe2u);
    g_addsub_is(c, 0x8dfu);
    c->x[17] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[17]);
    g_csel(c, 0x13e2u);
    g_addsub_rs(c, 0x101dfu);
    c->x[17] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[17]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5df0; }
L_18e5e2c:;
    if ((uint32_t)c->x[13] == 0) { goto L_18e5e4c; }
    c->x[18] = (uint64_t)(c->x[0] + c->x[18]);
    g_ldst_x(c, 0x5ac992u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = (uint32_t)((uint32_t)c->x[16] << ((uint32_t)c->x[0] & 31));
    g_addsub_is(c, 0xa5fu);
    g_csel(c, 0x3f2u);
    c->x[17] = (uint32_t)((uint32_t)c->x[18] | (uint32_t)c->x[17]);
L_18e5e4c:;
    g_ldst_x(c, 0x592971u);
    g_addi64(c, 0x114au);
    c->x[15] = (uint64_t)(c->x[15] + c->x[9]);
    g_addsub_rs(c, 0x16d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5dcc; }
    g_ld8_u(c, 0x1528au);
    if ((uint32_t)c->x[10] == 0) { goto L_18e5f10; }
    if ((uint32_t)c->x[27] == 0) { goto L_18e5f10; }
    c->x[13] = (uint32_t)((uint32_t)c->x[27] & 0x1u);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[13]);
L_18e5e7c:;
    c->x[15] = (uint64_t)(0ull + c->x[12] * c->x[27]);
    g_addsub_is(c, 0x2b7fu);
    if (COND_NE(c)) { goto L_18e5e90; }
    c->x[16] = (uint64_t)(0ull | 0ull);
    goto L_18e5ee0;
L_18e5e90:;
    c->x[16] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x171u);
L_18e5e98:;
    g_ld64_u(c, 0x1692u);
    g_ldst_x(c, 0x1a4652u);
    g_addsub_is(c, 0x2a5fu);
    if (COND_NE(c)) { goto L_18e5eb0; }
    g_ld64_u(c, 0x292u);
    g_ldst_x(c, 0x58c65fu);
L_18e5eb0:;
    g_ld64_u(c, 0x1692u);
    c->x[18] = (uint64_t)(c->x[18] + c->x[17]);
    g_ld8_u(c, 0x652u);
    g_addsub_is(c, 0x2a5fu);
    if (COND_NE(c)) { goto L_18e5ed0; }
    g_ld64_u(c, 0x292u);
    c->x[18] = (uint64_t)(c->x[18] + (c->x[17] << 1));
    g_st16_u(c, 0x65fu);
L_18e5ed0:;
    g_addi64(c, 0x2210u);
    g_addi64(c, 0x2231u);
    g_addsub_rs(c, 0x141dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5e98; }
L_18e5ee0:;
    if ((uint32_t)c->x[13] == 0) { goto L_18e5f00; }
    c->x[15] = (uint64_t)(c->x[16] + c->x[15]);
    g_ld64_u(c, 0x1690u);
    g_ldst_x(c, 0x1a3e10u);
    g_addsub_is(c, 0x2a1fu);
    if (COND_NE(c)) { goto L_18e5f00; }
    g_ld64_u(c, 0x290u);
    g_ldst_x(c, 0x58be1fu);
L_18e5f00:;
    g_addi64(c, 0x118cu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[27]);
    g_addsub_rs(c, 0x16d9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5e7c; }
L_18e5f10:;
    g_addsub_is(c, 0x4b7fu);
    if (COND_CC(c)) { goto L_18e5fa8; }
    g_ld64_u(c, 0x28cu);
    c->x[11] = (uint64_t)(c->x[12] + c->x[9]);
    g_addi64(c, 0x218cu);
    c->x[13] = (uint32_t)(0u | 0x1u);
L_18e5f28:;
    c->x[14] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x18fu);
    g_mov64(c, 0x170u);
L_18e5f34:;
    g_ld16_u(c, 0x211u);
    g_ld16_u(c, 0x1f2u);
    g_addsub_is(c, 0xa3fu);
    c->x[17] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[17]);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[18], 0x0u); else c->nzcv = 0x40000000ull;
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[17], 1) & 0x7fffffffu);
    g_csel(c, 0x47f1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    g_addsub_rs(c, 0x139bfu);
    g_ldst_s(c, 0x24611u);
    g_st16_u(c, 0x1f1u);
    c->x[15] = (uint64_t)(c->x[15] + c->x[9]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5f34; }
    g_addi64(c, 0x11adu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addi64(c, 0x218cu);
    g_addsub_rs(c, 0x16dbfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5f28; }
    goto L_18e5fa8;
L_18e5f80:;
    g_st32_u(c, 0x2a9u);
L_18e5f84:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_18e5fa4:;
    g_ld8_u(c, 0x1528au);
L_18e5fa8:;
    g_st32_u(c, 0x2dfu);
    g_ld16_u(c, 0x9108u);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e6098; }
    g_ld64_u(c, 0x28du);
    g_ld32_u(c, 0x4e8eu);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0x1u);
L_18e5fd8:;
    c->x[16] = (uint32_t)((uint32_t)c->x[15] << ((uint32_t)c->x[12] & 31));
    c->x[18] = (uint64_t)(0ull | 0ull);
    c->x[17] = (uint32_t)((uint32_t)c->x[16] & (uint32_t)c->x[24]);
    c->x[0] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[16]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_18e5fec:;
    g_ldst_x(c, 0x5285a2u);
    if ((uint32_t)c->x[2] != 0) { goto L_18e603c; }
    g_addi64(c, 0x1252u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    g_addsub_rs(c, 0x1a25fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5fec; }
    if ((uint32_t)c->x[17] == 0) { goto L_18e6068; }
    c->x[17] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    if ((uint32_t)c->x[17] == 0) { goto L_18e6084; }
    g_ld64_u(c, 0x1692u);
    c->x[17] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_18e601c:;
    g_ldst_x(c, 0x120241u);
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_18e607c; }
    g_addi64(c, 0x1231u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_addsub_rs(c, 0x1a23fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e601c; }
    goto L_18e6088;
L_18e603c:;
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20fff2u);
    if ((uint32_t)c->x[17] == 0) { goto L_18e604c; }
    if (((c->x[18] >> 0) & 1) == 0) { goto L_18e607c; }
L_18e604c:;
    g_addsub_is(c, 0xa3fu);
    g_csel(c, 0x207ff1u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] | (uint32_t)c->x[18]);
    g_addsub_is(c, 0xa3fu);
    g_csel(c, 0xc3f0u);
L_18e6060:;
    c->x[25] = (uint32_t)((uint32_t)c->x[16] | (uint32_t)c->x[25]);
    goto L_18e6088;
L_18e6068:;
    if ((uint32_t)c->x[0] == 0) { goto L_18e6088; }
    c->x[17] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    if ((uint32_t)c->x[17] == 0) { goto L_18e607c; }
    g_addsub_rs(c, 0x1159fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6060; }
L_18e607c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[16] | (uint32_t)c->x[9]);
    goto L_18e6088;
L_18e6084:;
    c->x[10] = (uint32_t)(0u | 0u);
L_18e6088:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1219fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e5fd8; }
L_18e6098:;
    if ((uint32_t)c->x[27] == 0) { goto L_18e60dc; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_18e60a8:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[11] & 31));
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[25]);
    if ((uint32_t)c->x[14] == 0) { goto L_18e60d0; }
    g_ld32_u(c, 0x528eu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[13]);
    if ((uint32_t)c->x[14] == 0) { goto L_18e60d0; }
    c->x[25] = (uint32_t)((uint32_t)c->x[25] & (uint32_t)~(uint32_t)c->x[13]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[13]);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[9]);
    g_st32_u(c, 0x2cau);
L_18e60d0:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x12f7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e60a8; }
L_18e60dc:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e61f4; }
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[14] = (uint32_t)(0u - (uint32_t)c->x[12]);
    c->x[14] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[14]);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[15] = (uint32_t)(0u | 0x1u);
L_18e60fc:;
    c->x[16] = (uint64_t)(c->x[11] & 0xffffffffull);
    c->x[16] = (uint32_t)((uint32_t)c->x[15] << ((uint32_t)c->x[16] & 31));
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[16] == 0) { goto L_18e6188; }
    c->x[16] = (uint64_t)(0ull + c->x[11] * c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18e6120; }
    c->x[17] = (uint64_t)(0ull | 0ull);
    goto L_18e616c;
L_18e6120:;
    c->x[17] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x172u);
    g_mov64(c, 0x140u);
L_18e612c:;
    g_ld64_u(c, 0xa81u);
    g_ldst_x(c, 0x18002bu);
    g_ld64_u(c, 0xa81u);
    g_ldst_x(c, 0x184831u);
    g_ld64_u(c, 0xa82u);
    c->x[2] = (uint64_t)(c->x[2] + c->x[0]);
    g_addi64(c, 0x2000u);
    g_st8_u(c, 0x44bu);
    g_ld64_u(c, 0xa82u);
    c->x[1] = (uint32_t)((uint32_t)c->x[17] + 0x1u);
    g_addi64(c, 0x2231u);
    g_addsub_rs(c, 0x145dfu);
    c->x[2] = (uint64_t)(c->x[2] + c->x[8]);
    g_ldst_x(c, 0x184841u);
    c->x[18] = (uint64_t)(c->x[18] + c->x[13]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e612c; }
L_18e616c:;
    if ((uint32_t)c->x[12] == 0) { goto L_18e6188; }
    g_ld64_u(c, 0xa92u);
    c->x[16] = (uint64_t)(c->x[17] + c->x[16]);
    g_ldst_x(c, 0x18424bu);
    c->x[16] = (uint64_t)(c->x[11] + c->x[17] * c->x[8]);
    g_ld64_u(c, 0xa92u);
    g_ldst_x(c, 0x184251u);
L_18e6188:;
    g_addi64(c, 0x116bu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[8]);
    g_addsub_rs(c, 0x1217fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e60fc; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_18e61a4:;
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x14eu);
L_18e61ac:;
    g_ld64_u(c, 0xa8fu);
    g_ldst_x(c, 0x1a39f0u);
    g_addsub_rs(c, 0x1c17fu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[16]); else c->nzcv = 0x40000000ull;
    c->x[16] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[16] & 31));
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & (uint32_t)c->x[9]);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[16], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18e61d4; }
    g_ld8_u(c, 0x12690u);
    g_ldst_x(c, 0x1839f0u);
L_18e61d4:;
    g_addi64(c, 0x11adu);
    g_addi64(c, 0x11ceu);
    g_addsub_rs(c, 0x1351fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e61ac; }
    g_addi64(c, 0x116bu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[8]);
    g_addsub_rs(c, 0x1217fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e61a4; }
L_18e61f4:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x18e6204ull; f_18e4a00(c);
    if ((uint32_t)c->x[27] == 0) { goto L_18e624c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[27] & 0x7u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[27]);
    c->x[12] = (uint32_t)(0u - (uint32_t)c->x[10]);
L_18e621c:;
    g_addsub_is(c, 0xe93fu);
    if (COND_CC(c)) { goto L_18e6230; }
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_18e6228:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x8u);
    if ((uint32_t)c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e6228; }
L_18e6230:;
    if ((uint32_t)c->x[10] == 0) { goto L_18e6240; }
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[12]);
L_18e6238:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    if ((uint32_t)c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e6238; }
L_18e6240:;
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x16d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e621c; }
L_18e624c:;
    g_st64_u(c, 0xffau);
    g_ld32_u(c, 0x2c8u);
    g_st32_u(c, 0x2dfu);
    g_ld32_u(c, 0x4681u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[24]);
    g_ld64_u(c, 0x268u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_ld16_u(c, 0x911au);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] << ((uint32_t)c->x[1] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[28]);
    if ((uint32_t)c->x[8] == 0) { goto L_18e6298; }
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18e6288ull; f_18e5320(c);
    g_ld32_u(c, 0x4688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] << ((uint32_t)c->x[8] & 31));
    c->x[28] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[25]);
L_18e6298:;
    if ((uint32_t)c->x[26] == 0) { goto L_18e6334; }
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xff7u);
    g_st64_u(c, 0xbf5u);
L_18e62a8:;
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
L_18e62b0:;
    c->x[23] = (uint32_t)((uint32_t)c->x[19] << ((uint32_t)c->x[24] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & (uint32_t)c->x[28]);
    if ((uint32_t)c->x[8] == 0) { goto L_18e62e4; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18e62ccull; f_18e5320(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[23]);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[25]);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x2739u);
    g_csel(c, 0x4eb5u);
    g_csel(c, 0x239cu);
L_18e62e4:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x1635fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e62b0; }
    if (((c->x[21] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18e62a8; }
    c->x[19] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0xbf5u);
    g_ld32_u(c, 0xff7u);
    g_ld64_u(c, 0x11673u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_18e630c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[28]);
    if ((uint32_t)c->x[11] == 0) { goto L_18e6324; }
    g_ld32_u(c, 0x2cbu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    g_st32_u(c, 0x2cau);
L_18e6324:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e630c; }
    goto L_18e633c;
L_18e6334:;
    g_ld64_r(c, 19, 0x25fb228u);
L_18e633c:;
    g_ld64_u(c, 0xfecu);
    if ((uint32_t)c->x[27] == 0) { goto L_18e6378; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_18e634c:;
    g_ld32_u(c, 0x2cau);
    c->x[11] = (uint64_t)(c->x[8] & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[11]);
    if ((uint32_t)c->x[10] == 0) { goto L_18e6368; }
    g_ld64_u(c, 0x1a8au);
    g_ldst_x(c, 0x1a214au);
L_18e6368:;
    g_ldst_x(c, 0x18218au);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1237fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e634c; }
L_18e6378:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18e6384ull; f_18e5810(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18e6378; }
L_18e6388:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18e6394ull; f_18e5b08(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18e6388; }
    g_ld32_u(c, 0x2c1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18e63a8ull; f_18e5520(c);
    g_ld64_u(c, 0x268u);
    g_ld16_u(c, 0x9108u);
    g_st32_u(c, 0x4e9fu);
    if ((uint32_t)c->x[8] == 0) { goto L_18e6414; }
    g_ld64_u(c, 0xa81u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_18e63cc:;
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_18e63d4:;
    g_ldst_x(c, 0x12382fu);
    g_addsub_rs(c, 0x12dffu);
    if (COND_NE(c)) { goto L_18e63f4; }
    g_addi64(c, 0x11adu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e63d4; }
    goto L_18e6400;
L_18e63f4:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[10]);
    g_st32_u(c, 0x4e8au);
L_18e6400:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1217fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e63cc; }
    goto L_18e6418;
L_18e6414:;
    g_ld64_u(c, 0xa81u);
L_18e6418:;
    g_ld32_u(c, 0x2c8u);
    g_ld64_u(c, 0x2e80u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st32_u(c, 0x5288u);
    hle_memcpy(c);
    g_st32_u(c, 0x2bfu);
    __asm__ volatile("" ::: "memory"); goto L_18e5f84;
}
void f_18e6434(Cpu *c) {
    FN_ENTER(0x18e6434ull);
L_18e6434:;
    return;
}
void f_18e6438(Cpu *c) {
    FN_ENTER(0x18e6438ull);
L_18e6438:;
    g_ld64_r(c, 10, 0x25fb228u);
    g_ld64_u(c, 0x14au);
    g_ld16_u(c, 0x914au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_addsub_rs(c, 0x1095fu);
    if (COND_NE(c)) { goto L_18e6478; }
    if (c->x[1] == 0) { goto L_18e6478; }
    if ((uint32_t)c->x[10] == 0) { goto L_18e64c4; }
    g_ld64_u(c, 0x409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_addsub_is(c, 0x285fu);
    if (COND_NE(c)) { goto L_18e6480; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_18e64b4;
L_18e6478:;
    g_st32_u(c, 0x109u);
    return;
L_18e6480:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)((uint32_t)c->x[2] - (uint32_t)c->x[10]);
L_18e6488:;
    c->x[13] = (uint64_t)(c->x[1] + c->x[11]);
    g_ld8_u(c, 0x1aeu);
    c->x[15] = (uint64_t)(c->x[9] + (c->x[11] << 1));
    g_addi64(c, 0x216bu);
    g_addsub_rs(c, 0x12d9fu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 30) & 0xfffffffcu);
    g_st16_u(c, 0x1eeu);
    g_ld8_u(c, 0x5adu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 30) & 0xfffffffcu);
    g_st16_u(c, 0x5edu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6488; }
L_18e64b4:;
    if ((uint32_t)c->x[10] == 0) { goto L_18e64c4; }
    g_ldst_x(c, 0x1a2c2au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 30) & 0xfffffffcu);
    g_ldst_x(c, 0x58ad2au);
L_18e64c4:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_18e64cc(Cpu *c) {
    FN_ENTER(0x18e64ccull);
L_18e64cc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld16_u(c, 0x9138u);
    g_mov64(c, 0x15u);
    g_ld8_u(c, 0x122a9u);
    c->x[11] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[24] * (uint32_t)c->x[24]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x7u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x36u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x7u));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    g_csel(c, 0x2beau);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    c->x[23] = (uint32_t)(ROR32((uint32_t)c->x[9], 3) & 0x1fffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + ((uint32_t)c->x[24] << 2));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x4u);
    g_addsub_rs(c, 0x1093fu);
    if (COND_LS(c)) { goto L_18e6548; }
    g_st32_u(c, 0x29fu);
    goto L_18e6684;
L_18e6548:;
    if (c->x[22] == 0) { goto L_18e6684; }
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    if ((uint32_t)c->x[24] == 0) { goto L_18e6664; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[15] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0x8u);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_18e6578:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x10eu);
L_18e6580:;
    g_ld64_u(c, 0xab0u);
    g_ld8_u(c, 0x122b1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)((uint64_t)(uint8_t)c->x[15]));
    g_ldst_x(c, 0x1a3a10u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[17]);
    if (((c->x[15] >> 7) & 1) == 0) { goto L_18e65cc; }
    c->x[15] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[15] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[15] & 0xffu));
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_ldst_x(c, 0x1a4ac0u);
    c->x[17] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[17]);
    c->x[1] = (uint32_t)(0u - (uint32_t)c->x[15]);
    c->x[17] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[17] & 31));
    c->x[1] = (uint32_t)((uint32_t)c->x[16] >> ((uint32_t)c->x[1] & 31));
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + 0xffu);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & (uint32_t)c->x[1]);
    c->x[17] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[17]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x8u);
    g_ldst_x(c, 0x184ad1u);
L_18e65cc:;
    c->x[17] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[18] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[15] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[15] & 0xffu));
    (void)(logic32(c, (uint32_t)c->x[15] & 0xffu));
    g_ldst_x(c, 0x1a46cfu);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] << ((uint32_t)c->x[18] & 31));
    c->x[18] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[18]);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    g_csel(c, 0x20a94au);
    g_ldst_x(c, 0x1846cfu);
    g_csel(c, 0x4befu);
    g_addi64(c, 0x11ceu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x1u);
    if ((uint32_t)c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e6580; }
    g_addi64(c, 0x1129u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    g_addsub_rs(c, 0x1613fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6578; }
    if ((uint32_t)c->x[24] == 0) { goto L_18e6664; }
    c->x[10] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[23]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[24], 30) & 0xfffffffcu);
    g_addi64(c, 0x314au);
L_18e6624:;
    g_ld64_u(c, 0x12abu);
    g_ldst_x(c, 0x5b256bu);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1271fu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 24) & 0xffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - ((uint32_t)c->x[12] << 24));
    g_ldst_s(c, 0x1fd014cu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - ((uint32_t)c->x[12] << 16));
    g_ldst_s(c, 0x1fe014cu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 8) & 0xffffffu);
    g_st8_u(c, 0x14bu);
    g_ldst_s(c, 0x1ff014cu);
    g_addi64(c, 0x414au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6624; }
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
L_18e6664:;
    c->x[0] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[23]);
    g_addi64(c, 0x502a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x4u);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
    goto L_18e6688;
L_18e6684:;
    g_st32_u(c, 0x268u);
L_18e6688:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18e669c(Cpu *c) {
    FN_ENTER(0x18e669cull);
L_18e669c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 22, 0x25fb228u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2c8u);
    g_ld16_u(c, 0x9108u);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x12289u);
    c->x[12] = (uint32_t)(0u | 0x8u);
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    c->x[21] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[21] * (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x7u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x7u));
    g_csel(c, 0x2febu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 3) & 0x1fffffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 2));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x4u);
    g_addsub_rs(c, 0x1097fu);
    if (COND_LS(c)) { goto L_18e670c; }
    g_st32_u(c, 0x26au);
    goto L_18e68a8;
L_18e670c:;
    if (c->x[1] == 0) { goto L_18e688c; }
    if ((uint32_t)c->x[8] == 0) { goto L_18e6810; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)(0u | 0x8u);
    c->x[15] = (uint32_t)(0u | 0x1u);
L_18e672c:;
    c->x[16] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x151u);
L_18e6734:;
    g_ld8_u(c, 0x12280u);
    c->x[18] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)((uint64_t)(uint8_t)c->x[13]));
    c->x[18] = (uint32_t)((uint32_t)c->x[18] - (uint32_t)c->x[0]);
    if (((c->x[18] >> 7) & 1) != 0) { goto L_18e674c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18e6778;
L_18e674c:;
    g_ldst_x(c, 0x123022u);
    c->x[18] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[18] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[18] & 0xffu));
    c->x[0] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[15] << ((uint32_t)c->x[0] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[2] & (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u - (uint32_t)c->x[18]);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] << ((uint32_t)c->x[2] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + 0x8u);
L_18e6778:;
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[18] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[18] & 0xffu));
    g_ldst_x(c, 0x123023u);
    (void)(logic32(c, (uint32_t)c->x[18] & 0xffu));
    c->x[18] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[2]);
    c->x[13] = (uint32_t)((uint32_t)c->x[18] - (uint32_t)((uint64_t)(uint8_t)c->x[13]));
    c->x[2] = (uint32_t)((uint32_t)c->x[3] >> ((uint32_t)c->x[2] & 31));
    g_ld64_u(c, 0xa83u);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0xffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[2]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[0]);
    g_csel(c, 0x20b18cu);
    g_ldst_x(c, 0x18446du);
    g_csel(c, 0x4bedu);
    g_addi64(c, 0x1231u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] - 0x1u);
    if ((uint32_t)c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e6734; }
    g_addi64(c, 0x116bu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[8]);
    g_addsub_rs(c, 0x1217fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e672c; }
    if ((uint32_t)c->x[8] == 0) { goto L_18e6810; }
    g_ld64_u(c, 0x128bu);
    c->x[12] = (uint64_t)(c->x[1] + (uint64_t)(uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 30) & 0xfffffffcu);
    g_addi64(c, 0x318cu);
L_18e67e0:;
    g_ldst_s(c, 0x1fd118du);
    g_ldst_s(c, 0x1fe118eu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 8) & 0xff000000u);
    g_ldst_s(c, 0x1ff118fu);
    g_ldst_s(c, 0x45190u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xff000000u) | ((((uint32_t)c->x[13] & 0xff00ffffu) | (ROR32((uint32_t)c->x[14], 16) & 0xff0000u)) & 0xffffffu));
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | ((((uint32_t)c->x[13] & 0xffff00ffu) | (ROR32((uint32_t)c->x[15], 24) & 0xff00u)) & 0xffffu));
    c->x[13] = (uint32_t)((uint32_t)c->x[16] | (uint32_t)c->x[13]);
    g_ldst_s(c, 0x4496du);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e67e0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
L_18e6810:;
    c->x[1] = (uint64_t)(c->x[1] + (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0x50280u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    hle_memcpy(c);
    g_ld64_u(c, 0x2c8u);
    g_ld16_u(c, 0x9108u);
    g_st32_u(c, 0x4e9fu);
    if ((uint32_t)c->x[8] == 0) { goto L_18e6894; }
    g_ld64_u(c, 0xa81u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_18e6844:;
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_18e684c:;
    g_ldst_x(c, 0x12382fu);
    g_addsub_rs(c, 0x12dffu);
    if (COND_NE(c)) { goto L_18e686c; }
    g_addi64(c, 0x11adu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e684c; }
    goto L_18e6878;
L_18e686c:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[10]);
    g_st32_u(c, 0x4e8au);
L_18e6878:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1217fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6844; }
    goto L_18e6898;
L_18e688c:;
    g_st32_u(c, 0x26au);
    goto L_18e68a8;
L_18e6894:;
    g_ld64_u(c, 0xa81u);
L_18e6898:;
    g_ld64_u(c, 0x2e80u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_st32_u(c, 0x27fu);
L_18e68a8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18e68b8(Cpu *c) {
    FN_ENTER(0x18e68b8ull);
L_18e68b8:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9108u);
    g_ld8_u(c, 0x12009u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 30) & 0xfffffffcu);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x7u);
    c->x[11] = (uint32_t)(0u | 0x8u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x7u));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    g_csel(c, 0x2beau);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] >> 3));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    return;
}
void f_18e68fc(Cpu *c) {
    FN_ENTER(0x18e68fcull);
L_18e68fc:;
    g_ld64_r(c, 10, 0x25fb228u);
    g_ld64_u(c, 0x14au);
    g_ld16_u(c, 0x914au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_addsub_rs(c, 0x1055fu);
    if (COND_HI(c)) (void)subs32(c, (uint32_t)c->x[10], (uint32_t)c->x[2]); else c->nzcv = 0x0ull;
    if (COND_HI(c)) { goto L_18e6928; }
    g_st32_u(c, 0x109u);
    return;
L_18e6928:;
    if (c->x[3] == 0) { goto L_18e6944; }
    c->x[9] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[10] * (uint32_t)c->x[1]);
    g_ld64_u(c, 0x80au);
    g_ldst_x(c, 0x122549u);
    g_st32_u(c, 0x69u);
    g_st32_u(c, 0x11fu);
    return;
L_18e6944:;
    g_st32_u(c, 0x109u);
    return;
}
void f_18e694c(Cpu *c) {
    FN_ENTER(0x18e694cull);
L_18e694c:;
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld16_u(c, 0x912au);
    g_addsub_rs(c, 0x1055fu);
    if (COND_HI(c)) (void)subs32(c, (uint32_t)c->x[10], (uint32_t)c->x[2]); else c->nzcv = 0x0ull;
    if (COND_HI(c)) { goto L_18e6978; }
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
L_18e6978:;
    g_ld64_u(c, 0x80bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[10] * (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x102963u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18e6990(Cpu *c) {
    FN_ENTER(0x18e6990ull);
L_18e6990:;
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld16_u(c, 0x9129u);
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    g_addsub_rs(c, 0x1053fu);
    if (COND_HI(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[2]); else c->nzcv = 0x0ull;
    if (COND_HI(c)) { goto L_18e69bc; }
    g_st32_u(c, 0x10au);
    return;
L_18e69bc:;
    if (c->x[3] == 0) { goto L_18e6a04; }
    g_st32_u(c, 0x7fu);
    if ((uint32_t)c->x[9] == 0) { goto L_18e69fc; }
    g_ld64_u(c, 0x80cu);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0x1u);
L_18e69d8:;
    g_ldst_x(c, 0x122d8eu);
    g_addsub_rs(c, 0x109dfu);
    if (COND_NE(c)) { goto L_18e69ec; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[13]);
    g_st32_u(c, 0x6au);
L_18e69ec:;
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 31) & 0xfffffffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e69d8; }
L_18e69fc:;
    g_st32_u(c, 0x11fu);
    return;
L_18e6a04:;
    g_st32_u(c, 0x10au);
    return;
}
void f_18e6a0c(Cpu *c) {
    FN_ENTER(0x18e6a0cull);
L_18e6a0c:;
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld16_u(c, 0x9129u);
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    g_addsub_rs(c, 0x1053fu);
    if (COND_LS(c)) { goto L_18e6a7c; }
    if (c->x[2] == 0) { goto L_18e6a84; }
    g_st32_u(c, 0x5fu);
    if ((uint32_t)c->x[9] == 0) { goto L_18e6a74; }
    g_ld64_u(c, 0x80du);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)(0u | 0x1u);
L_18e6a4c:;
    c->x[15] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[11]);
    g_ldst_x(c, 0x123dafu);
    g_addsub_rs(c, 0x1bd7fu);
    if (COND_NE(c)) { goto L_18e6a64; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[14]);
    g_st32_u(c, 0x4au);
L_18e6a64:;
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 31) & 0xfffffffeu);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6a4c; }
L_18e6a74:;
    g_st32_u(c, 0x11fu);
    return;
L_18e6a7c:;
    g_st32_u(c, 0x10au);
    return;
L_18e6a84:;
    g_st32_u(c, 0x10au);
    return;
}
void f_18e6a8c(Cpu *c) {
    FN_ENTER(0x18e6a8cull);
L_18e6a8c:;
    g_st16_u(c, 0x7001u);
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_st16_u(c, 0x12901u);
    return;
}
void f_18e6aa0(Cpu *c) {
    FN_ENTER(0x18e6aa0ull);
L_18e6aa0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xfffeu);
    g_st16_u(c, 0x7408u);
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st16_u(c, 0x12d28u);
    return;
}
void f_18e6ab8(Cpu *c) {
    FN_ENTER(0x18e6ab8ull);
L_18e6ab8:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e6c7c; }
    g_ld32_u(c, 0x4c0fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[13] = (uint32_t)(0u - (uint32_t)c->x[11]);
    c->x[13] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[13]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[14] = (uint32_t)(0u | 0x1u);
L_18e6aec:;
    c->x[16] = (uint64_t)(c->x[10] & 0xffffffffull);
    c->x[16] = (uint32_t)((uint32_t)c->x[14] << ((uint32_t)c->x[16] & 31));
    c->x[17] = (uint32_t)((uint32_t)c->x[16] & (uint32_t)c->x[1]);
    if ((uint32_t)c->x[17] == 0) { goto L_18e6bd4; }
    c->x[17] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[16]);
    if ((uint32_t)c->x[17] != 0) { goto L_18e6bd4; }
    c->x[17] = (uint64_t)(0ull + c->x[10] * c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18e6b18; }
    c->x[4] = (uint64_t)(0ull | 0ull);
    goto L_18e6b98;
L_18e6b18:;
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x152u);
    g_mov64(c, 0x122u);
L_18e6b24:;
    c->x[5] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[4] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[1]);
    c->x[5] = (uint32_t)((uint32_t)c->x[14] << ((uint32_t)c->x[5] & 31));
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & (uint32_t)c->x[5]);
    if ((uint32_t)c->x[4] == 0) { goto L_18e6b4c; }
    g_ld64_u(c, 0x80fu);
    g_ldst_x(c, 0x1809e3u);
    g_ld64_u(c, 0x80fu);
    g_ldst_x(c, 0x1849eau);
    g_ld32_u(c, 0x4c0fu);
L_18e6b4c:;
    g_addi64(c, 0x1065u);
    c->x[6] = (uint64_t)(c->x[5] & 0xffffffffull);
    c->x[4] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[1]);
    c->x[6] = (uint32_t)((uint32_t)c->x[14] << ((uint32_t)c->x[6] & 31));
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & (uint32_t)c->x[6]);
    if ((uint32_t)c->x[4] == 0) { goto L_18e6b80; }
    g_ld64_u(c, 0x80fu);
    c->x[15] = (uint64_t)(c->x[15] + c->x[2]);
    g_st8_u(c, 0x5e5u);
    g_ld64_u(c, 0x80fu);
    c->x[15] = (uint64_t)(c->x[15] + c->x[8]);
    g_ldst_x(c, 0x1849eau);
    g_ld32_u(c, 0x4c0fu);
L_18e6b80:;
    g_addi64(c, 0x2064u);
    g_addi64(c, 0x2042u);
    c->x[18] = (uint64_t)(c->x[18] + c->x[12]);
    g_addi64(c, 0x10a3u);
    g_addsub_rs(c, 0x111bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6b24; }
L_18e6b98:;
    if ((uint32_t)c->x[11] == 0) { goto L_18e6bcc; }
    c->x[2] = (uint64_t)(c->x[4] & 0xffffffffull);
    c->x[18] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)((uint32_t)c->x[14] << ((uint32_t)c->x[2] & 31));
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & (uint32_t)c->x[2]);
    if ((uint32_t)c->x[18] == 0) { goto L_18e6bcc; }
    c->x[15] = (uint64_t)(c->x[4] + c->x[17]);
    g_ld64_u(c, 0x811u);
    g_ldst_x(c, 0x183e24u);
    c->x[15] = (uint64_t)(c->x[10] + c->x[4] * c->x[8]);
    g_ld64_u(c, 0x811u);
    g_ldst_x(c, 0x183e2au);
    g_ld32_u(c, 0x4c0fu);
L_18e6bcc:;
    c->x[15] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[16]);
    g_st32_u(c, 0x4c0fu);
L_18e6bd4:;
    g_addi64(c, 0x114au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addsub_rs(c, 0x1215fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6aec; }
    if ((uint32_t)c->x[8] == 0) { goto L_18e6c7c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110bu);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_18e6bf8:;
    c->x[13] = (uint64_t)(c->x[10] & 0xffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[13] & 31));
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x12fu);
    g_mov64(c, 0x150u);
L_18e6c0c:;
    g_ld32_u(c, 0x4c11u);
    c->x[18] = (uint32_t)((uint32_t)c->x[17] & (uint32_t)c->x[13]);
    g_addsub_is(c, 0xa5fu);
    c->x[18] = (uint64_t)(c->x[16] & 0xffffffffull);
    c->x[18] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[18] & 31));
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & (uint32_t)c->x[18]);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[17], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18e6c58; }
    g_ld64_u(c, 0x811u);
    g_ldst_x(c, 0x1a3e21u);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[14]);
    g_addsub_rs(c, 0x1a83fu);
    if (COND_NE(c)) { goto L_18e6c4c; }
    g_ldst_x(c, 0x1a4a21u);
    g_addsub_rs(c, 0x1861fu);
    if (COND_EQ(c)) { goto L_18e6c58; }
L_18e6c4c:;
    g_ldst_x(c, 0x183e2au);
    g_ld64_u(c, 0x811u);
    g_ldst_x(c, 0x184a30u);
L_18e6c58:;
    g_addi64(c, 0x1210u);
    g_addi64(c, 0x11efu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1411fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6c0c; }
    g_addi64(c, 0x114au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[11]);
    g_addsub_rs(c, 0x1215fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6bf8; }
L_18e6c7c:;
    return;
}
void f_18e6c80(Cpu *c) {
    FN_ENTER(0x18e6c80ull);
L_18e6c80:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xea0u);
    g_ld16_u(c, 0x9116u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    hle_memset(c);
    if (c->x[22] == 0) { goto L_18e6d18; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18e6cc8:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x10bu);
L_18e6cd0:;
    g_ld64_u(c, 0xaacu);
    g_ldst_x(c, 0x1a2d8cu);
    g_addsub_rs(c, 0x1599fu);
    if (COND_CC(c)) (void)subs64(c, c->x[10], c->x[12]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs64(c, c->x[12], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_18e6cf8; }
    g_ld64_u(c, 0xeadu);
    g_ldst_x(c, 0x1a31aeu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    g_ldst_x(c, 0x1831aeu);
L_18e6cf8:;
    g_addi64(c, 0x114au);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x12adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6cd0; }
    g_addi64(c, 0x1129u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_addsub_rs(c, 0x1593fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6cc8; }
L_18e6d18:;
    g_ld64_u(c, 0xea9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldst_x(c, 0x1a2129u);
    if ((uint32_t)c->x[9] == 0) { goto L_18e6e60; }
    if ((uint32_t)c->x[22] == 0) { goto L_18e6e60; }
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[22] * (uint32_t)c->x[22]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[15] = (uint32_t)(0u | 0x1u);
L_18e6d3c:;
    g_mov64(c, 0x16cu);
    g_addi64(c, 0x118bu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_EQ(c)) { goto L_18e6e50; }
    g_addsub_rs(c, 0x1d97fu);
    if (COND_CS(c)) { goto L_18e6e50; }
    c->x[13] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[22]);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[15]);
L_18e6d60:;
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[14]);
    g_addsub_rs(c, 0x151dfu);
    if (COND_EQ(c)) { goto L_18e6e24; }
    g_ld64_u(c, 0xab1u);
    c->x[16] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    g_ldst_x(c, 0x1a4232u);
    g_addsub_rs(c, 0x1525fu);
    if (COND_NE(c)) { goto L_18e6e24; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(c->x[17] + c->x[9]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[14]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_18e6d94:;
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_18e6dd8; }
    g_addsub_rs(c, 0x1859fu);
    if (COND_EQ(c)) { goto L_18e6dd8; }
    g_addsub_rs(c, 0x185ffu);
    if (COND_EQ(c)) { goto L_18e6dd8; }
    g_ldst_x(c, 0x1a0445u);
    g_addsub_rs(c, 0x1943fu);
    if (COND_NE(c)) { goto L_18e6dd8; }
    g_ldst_x(c, 0x120e25u);
    g_addsub_rs(c, 0x138bfu);
    if (COND_NE(c)) { goto L_18e6dd8; }
    g_ld64_u(c, 0xea5u);
    g_ldst_x(c, 0x1a04a5u);
    g_addsub_rs(c, 0x110bfu);
    g_csel(c, 0x1c832u);
    g_csel(c, 0x190a4u);
L_18e6dd8:;
    g_addi64(c, 0x1021u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x106dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6d94; }
    g_addsub_rs(c, 0x15a5fu);
    if (COND_EQ(c)) { goto L_18e6e34; }
    g_ldst_x(c, 0x184232u);
    g_ld64_u(c, 0xab0u);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[14] * (uint32_t)c->x[22]);
    g_ldst_x(c, 0x103e12u);
    g_ld64_u(c, 0xeafu);
    g_ldst_x(c, 0x1a21f0u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0xfeu);
    g_ldst_x(c, 0x1821f0u);
    g_ld64_u(c, 0xeb0u);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[18]);
    g_ldst_x(c, 0x1a3e11u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + 0x2u);
    g_ldst_x(c, 0x183e11u);
L_18e6e24:;
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    g_addsub_rs(c, 0x159dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6d60; }
    goto L_18e6e4c;
L_18e6e34:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    g_addsub_rs(c, 0x159dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6d60; }
    goto L_18e6e50;
L_18e6e4c:;
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18e6e50:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[22]);
    g_addsub_rs(c, 0x1597fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6d3c; }
    if (((c->x[15] >> 0) & 1) == 0) { goto L_18e6e68; }
L_18e6e60:;
    g_st32_u(c, 0x27fu);
    goto L_18e6e70;
L_18e6e68:;
    c->x[8] = (uint32_t)(0x2c0au);
    g_st32_u(c, 0x268u);
L_18e6e70:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18e6e80(Cpu *c) {
    FN_ENTER(0x18e6e80ull);
L_18e6e80:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e6f30; }
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[12]);
    c->x[14] = (uint32_t)(0u - (uint32_t)c->x[12]);
L_18e6eac:;
    g_addsub_is(c, 0x697fu);
    if (COND_CS(c)) { goto L_18e6ebc; }
    c->x[15] = (uint64_t)(0ull | 0ull);
    goto L_18e6f00;
L_18e6ebc:;
    c->x[15] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x130u);
L_18e6ec4:;
    g_ld64_u(c, 0x811u);
    g_ldst_x(c, 0x18422au);
    g_ld64_u(c, 0x811u);
    c->x[17] = (uint64_t)(c->x[17] + c->x[16]);
    g_st8_u(c, 0x62au);
    g_ld64_u(c, 0x811u);
    c->x[17] = (uint64_t)(c->x[17] + c->x[16]);
    g_st8_u(c, 0xa2au);
    g_ld64_u(c, 0x811u);
    c->x[17] = (uint64_t)(c->x[17] + c->x[16]);
    g_addi64(c, 0x41efu);
    g_addi64(c, 0x4210u);
    g_st8_u(c, 0xe2au);
    g_addsub_rs(c, 0x13dbfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6ec4; }
L_18e6f00:;
    if ((uint32_t)c->x[12] == 0) { goto L_18e6f20; }
    c->x[15] = (uint64_t)(c->x[15] + c->x[9]);
    c->x[16] = (uint32_t)(0u | (uint32_t)c->x[14]);
L_18e6f0c:;
    g_ld64_u(c, 0x811u);
    g_ldst_x(c, 0x183e2au);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    if ((uint32_t)c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e6f0c; }
L_18e6f20:;
    g_addi64(c, 0x114au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addsub_rs(c, 0x1215fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6eac; }
L_18e6f30:;
    g_ldst_s(c, 0x3c0c1fu);
    g_stp32_d(c, 0x2703ffu);
    return;
}
void f_18e6f3c(Cpu *c) {
    FN_ENTER(0x18e6f3cull);
L_18e6f3c:;
    g_ld64_r(c, 10, 0x25fb228u);
    g_ld64_u(c, 0x14au);
    g_ld16_u(c, 0x914au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_addsub_rs(c, 0x1055fu);
    if (COND_HI(c)) (void)subs32(c, (uint32_t)c->x[10], (uint32_t)c->x[2]); else c->nzcv = 0x0ull;
    if (COND_HI(c)) { goto L_18e6f68; }
    g_st32_u(c, 0x109u);
    return;
L_18e6f68:;
    if (c->x[3] == 0) { goto L_18e6f84; }
    c->x[9] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[10] * (uint32_t)c->x[1]);
    g_ld64_u(c, 0x2c0au);
    g_ldst_x(c, 0x122549u);
    g_st32_u(c, 0x69u);
    g_st32_u(c, 0x11fu);
    return;
L_18e6f84:;
    g_st32_u(c, 0x109u);
    return;
}
void f_18e6f8c(Cpu *c) {
    FN_ENTER(0x18e6f8cull);
L_18e6f8c:;
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld16_u(c, 0x9129u);
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    g_addsub_rs(c, 0x1053fu);
    if (COND_LS(c)) { goto L_18e6ffc; }
    if (c->x[2] == 0) { goto L_18e7004; }
    g_st32_u(c, 0x5fu);
    if ((uint32_t)c->x[9] == 0) { goto L_18e6ff4; }
    g_ld64_u(c, 0x2c0du);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)(0u | 0x1u);
L_18e6fcc:;
    c->x[15] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[11]);
    g_ldst_x(c, 0x123dafu);
    g_addsub_rs(c, 0x1bd7fu);
    if (COND_NE(c)) { goto L_18e6fe4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[14]);
    g_st32_u(c, 0x4au);
L_18e6fe4:;
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 31) & 0xfffffffeu);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e6fcc; }
L_18e6ff4:;
    g_st32_u(c, 0x11fu);
    return;
L_18e6ffc:;
    g_st32_u(c, 0x10au);
    return;
L_18e7004:;
    g_st32_u(c, 0x10au);
    return;
}
void f_18e700c(Cpu *c) {
    FN_ENTER(0x18e700cull);
L_18e700c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18e7020ull; f_18e2e5c(c);
    g_ld64_r(c, 8, 0x25fd9f0u);
    g_st64_u(c, 0x1a7fu);
    g_st32_u(c, 0x3a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0xfdu);
    g_stp32_d(c, 0x154fe8u);
    g_ld64_r(c, 19, 0x25fb190u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18e7088; }
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x18e7058ull; f_1885cd4(c);
    c->x[1] = 0x1cf5234ull;
    c->x[30] = 0x18e7064ull; f_1887ba8(c);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18e7088; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18e7074ull; f_1885cd4(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = 0x1cf5255ull;
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1887ba8(c));
L_18e7088:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e7094(Cpu *c) {
    FN_ENTER(0x18e7094ull);
L_18e7094:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fd9f0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st64_u(c, 0x1668u);
    if (c->x[20] == 0) { goto L_18e7104; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e70d0ull; f_18f6a20(c);
    c->x[21] = (uint64_t)(ROR64(c->x[0], 7) & 0x1ffffffffffffffull);
    if (c->x[21] == 0) { goto L_18e70f8; }
    g_mov64(c, 0x280u);
L_18e70dc:;
    g_mov64(c, 0x16u);
    g_ldst_s(c, 0x805ec8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18e70ecu);
    g_addi64(c, 0x16b5u);
    g_mov64(c, 0x2c0u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e70dc; }
L_18e70f8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7100ull; f_18f69d4(c);
    g_st64_u(c, 0x1a7fu);
L_18e7104:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18e2e84(c));
}
void f_18e7118(Cpu *c) {
    FN_ENTER(0x18e7118ull);
L_18e7118:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a74u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st64_u(c, 0x1668u);
    if (c->x[20] == 0) { goto L_18e7178; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7144ull; f_18f6a20(c);
    c->x[21] = (uint64_t)(ROR64(c->x[0], 7) & 0x1ffffffffffffffull);
    if (c->x[21] == 0) { goto L_18e716c; }
    g_mov64(c, 0x280u);
L_18e7150:;
    g_mov64(c, 0x16u);
    g_ldst_s(c, 0x805ec8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18e7160u);
    g_addi64(c, 0x16b5u);
    g_mov64(c, 0x2c0u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e7150; }
L_18e716c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7174ull; f_18f69d4(c);
    g_st64_u(c, 0x1a7fu);
L_18e7178:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18e7188(Cpu *c) {
    FN_ENTER(0x18e7188ull);
L_18e7188:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fd9f0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st64_u(c, 0x1668u);
    if (c->x[20] == 0) { goto L_18e71f8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e71c4ull; f_18f6a20(c);
    c->x[21] = (uint64_t)(ROR64(c->x[0], 7) & 0x1ffffffffffffffull);
    if (c->x[21] == 0) { goto L_18e71ec; }
    g_mov64(c, 0x280u);
L_18e71d0:;
    g_mov64(c, 0x16u);
    g_ldst_s(c, 0x805ec8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18e71e0u);
    g_addi64(c, 0x16b5u);
    g_mov64(c, 0x2c0u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e71d0; }
L_18e71ec:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e71f4ull; f_18f69d4(c);
    g_st64_u(c, 0x1a7fu);
L_18e71f8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18e7200ull; f_18e2e84(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18819e4(c));
}
void f_18e7214(Cpu *c) {
    FN_ENTER(0x18e7214ull);
L_18e7214:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x1a68u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_18e7254; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc02u);
    g_st32_u(c, 0x288u);
    goto L_18e7374;
L_18e7254:;
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x2a68u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld16_u(c, 0x9108u);
    g_st32_u(c, 0x2e68u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[30] = 0x18e7278ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[25], 57) & 0xffffffffffffff80ull);
    c->x[30] = 0x18e7284ull; f_18f6910(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18e72b0; }
    if ((uint32_t)c->x[25] == 0) { goto L_18e7360; }
    g_mov64(c, 0x2f8u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_18e7298:;
    if (c->x[24] == 0) { goto L_18e72a4; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18e72a4ull; f_18e7e5c(c);
L_18e72a4:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    g_addi64(c, 0x80318u);
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e7298; }
L_18e72b0:;
    g_st64_u(c, 0x1a77u);
    if ((uint32_t)c->x[25] == 0) { goto L_18e7364; }
    g_mov64(c, 0x288u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18e72ccull; f_18e7fe8(c);
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e7310; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x80u);
L_18e72dc:;
    g_addi64(c, 0x12f7u);
    g_addsub_rs(c, 0x1e6ffu);
    if (COND_CS(c)) { goto L_18e7364; }
    g_ld64_u(c, 0x1a69u);
    g_addi64(c, 0x80118u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x288u);
    c->x[30] = 0x18e7304ull; f_18e7fe8(c);
    g_ld32_u(c, 0x289u);
    g_mov64(c, 0x308u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_18e72dc; }
L_18e7310:;
    g_ld64_u(c, 0x1a74u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st64_u(c, 0x1668u);
    if (c->x[20] == 0) { goto L_18e7374; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7328ull; f_18f6a20(c);
    c->x[21] = (uint64_t)(ROR64(c->x[0], 7) & 0x1ffffffffffffffull);
    if (c->x[21] == 0) { goto L_18e7350; }
    g_mov64(c, 0x280u);
L_18e7334:;
    g_mov64(c, 0x16u);
    g_ldst_s(c, 0x805ec8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18e7344u);
    g_addi64(c, 0x16b5u);
    g_mov64(c, 0x2c0u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e7334; }
L_18e7350:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7358ull; f_18f69d4(c);
    g_st64_u(c, 0x1a7fu);
    goto L_18e7374;
L_18e7360:;
    g_st64_u(c, 0x1a77u);
L_18e7364:;
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_stp32_d(c, 0x3d22b6u);
    g_st32_u(c, 0x29fu);
L_18e7374:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_18e738c(Cpu *c) {
    FN_ENTER(0x18e738cull);
L_18e738c:;
    g_ld64_u(c, 0x180au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    if (c->x[10] == 0) { goto L_18e73d4; }
    g_ld64_u(c, 0x140au);
    g_addsub_is(c, 0x1fa95fu);
    if (COND_NE(c)) { goto L_18e73e0; }
    if (((c->x[1] >> 31) & 1) != 0) { goto L_18e73ec; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1055fu);
    if (COND_LE(c)) { goto L_18e73ec; }
    g_st32_u(c, 0x2801u);
    g_ld64_r(c, 9, 0x25fc9f0u);
    g_st32_u(c, 0x381fu);
    g_st32_u(c, 0x2bd3fu);
    g_st32_u(c, 0x11fu);
    return;
L_18e73d4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x5u);
    g_st32_u(c, 0x109u);
    return;
L_18e73e0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x109u);
    return;
L_18e73ec:;
    g_st32_u(c, 0x109u);
    return;
}
void f_18e73f4(Cpu *c) {
    FN_ENTER(0x18e73f4ull);
L_18e73f4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1668u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_EQ(c)) { goto L_18e7454; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)(0xfdu);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2a69u);
    if ((uint32_t)c->x[20] == 0) { goto L_18e7454; }
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18e742c:;
    g_ld64_u(c, 0x1a68u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[30] = 0x18e7438ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e7448; }
    g_ld64_u(c, 0x1a68u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[30] = 0x18e7448ull; f_18e830c(c);
L_18e7448:;
    g_addi64(c, 0x802b5u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e742c; }
L_18e7454:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18e7464(Cpu *c) {
    FN_ENTER(0x18e7464ull);
L_18e7464:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x2a88u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_EQ(c)) { goto L_18e762c; }
    g_ld64_u(c, 0x1280u);
    g_ld32_u(c, 0x1a88u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18e74a4ull; f_18e1bc4(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x18e74b8u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18e74c8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e7588; }
    g_ld64_r(c, 24, 0x25fb190u);
L_18e74d4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e74dcull; f_18e1bac(c);
    g_mov64(c, 0x17u);
    g_ld8_u(c, 0x66e8u);
    g_ld32_u(c, 0x2e89u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_18e7564; }
    g_ld32_u(c, 0x2a89u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18e7564; }
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x267fe9u);
    c->x[8] = (uint64_t)(c->x[8] - (uint64_t)(uint32_t)c->x[9]);
    g_ld64_u(c, 0x1a89u);
    c->x[22] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18e7518ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e7564; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18e752cull; f_18e8354(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e7564; }
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_18e7564; }
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x18e7544ull; f_1885cd4(c);
    g_ld32_u(c, 0x2ec1u);
    c->x[30] = 0x18e754cull; f_1887c00(c);
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_18e7564; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18e755cull; f_1885cd4(c);
    g_ld32_u(c, 0x46c1u);
    c->x[30] = 0x18e7564ull; f_1887c00(c);
L_18e7564:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18e7574u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18e7584u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18e74d4; }
L_18e7588:;
    g_ld32_u(c, 0x2e88u);
    g_ld32_u(c, 0x3a89u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x2127e9u);
    g_st32_u(c, 0x3a89u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_18e75ec; }
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[21] = (uint64_t)(ROR64(c->x[10], 57) & 0xffffffffffffff80ull);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
L_18e75b8:;
    g_ld64_u(c, 0x1a88u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[30] = 0x18e75c4ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e75dc; }
    g_ld64_u(c, 0x1a88u);
    g_ld64_u(c, 0x1281u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18e75dcull; f_18e8698(c);
L_18e75dc:;
    g_addi64(c, 0x802b5u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e75b8; }
    g_ld32_u(c, 0x3a89u);
L_18e75ec:;
    if ((uint32_t)c->x[9] == 0) { goto L_18e762c; }
    c->x[8] = (uint32_t)(0u | 0u);
L_18e75f4:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x1a88u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[21] << 7));
    c->x[30] = 0x18e7604ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e761c; }
    g_ld64_u(c, 0x1a88u);
    g_ld64_u(c, 0x1281u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[21] << 7));
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18e761cull; f_18e8698(c);
L_18e761c:;
    g_ld32_u(c, 0x3a89u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e75f4; }
L_18e762c:;
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18e7648(Cpu *c) {
    FN_ENTER(0x18e7648ull);
L_18e7648:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x1403u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x1fa87fu);
    if (COND_NE(c)) { goto L_18e7680; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_18e7670:;
    g_st32_u(c, 0x268u);
L_18e7674:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18e7680:;
    g_ld32_u(c, 0xc24u);
    if (((c->x[4] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18e7670; }
    c->x[9] = (uint64_t)(ROR64(c->x[3], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1249fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e7670; }
    g_addsub_rs(c, 0x10c9fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18e7670; }
    g_addsub_rs(c, 0x1107fu);
    g_ld64_u(c, 0x180au);
    g_csel(c, 0x267fe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - (uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 7));
    g_ld32_u(c, 0x82au);
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_18e76e0; }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e7670; }
    g_ld64_u(c, 0x1001u);
    g_ld32_u(c, 0x1802u);
    g_mov64(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x120u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18e8234(c));
L_18e76e0:;
    g_mov64(c, 0x120u);
    c->x[30] = 0x18e76e8ull; f_18e830c(c);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18e7674;
}
void f_18e76f0(Cpu *c) {
    FN_ENTER(0x18e76f0ull);
L_18e76f0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x115u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x29u);
    g_mov64(c, 0x54u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x122u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x18e7734ull; f_18f2278(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e7744; }
    g_st32_u(c, 0x2a8u);
    goto L_18e775c;
L_18e7744:;
    g_ld32_u(c, 0xfe1u);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x18e775cull; f_18e7770(c);
L_18e775c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18e7770(Cpu *c) {
    FN_ENTER(0x18e7770ull);
L_18e7770:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x1ac8u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    if (c->x[8] == 0) { goto L_18e7890; }
    g_ld32_u(c, 0x2acau);
    g_addsub_is(c, 0x1fa95fu);
    if (COND_EQ(c)) { goto L_18e7928; }
    g_addsub_rs(c, 0x1055fu);
    if (COND_EQ(c)) { goto L_18e7934; }
    g_ld32_u(c, 0x2ecbu);
    g_addsub_is(c, 0x1fe83fu);
    if (COND_NE(c)) { goto L_18e789c; }
    c->x[26] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    if ((uint32_t)c->x[26] == 0) { goto L_18e7888; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[26]);
    goto L_18e77ec;
L_18e77e4:;
    g_ld64_u(c, 0x1ac8u);
    g_addi64(c, 0x80318u);
L_18e77ec:;
    c->x[23] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18e77f8ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e780c; }
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18e7808ull; f_18e8e4c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e7954; }
L_18e780c:;
    g_addi64(c, 0x1339u);
    g_addsub_rs(c, 0x1ef3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e77e4; }
    if ((uint32_t)c->x[26] == 0) { goto L_18e7888; }
    g_ld64_r(c, 27, 0x25fb190u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[26]);
L_18e7830:;
    g_ld64_u(c, 0x1ac8u);
    c->x[23] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18e7840ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e7878; }
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18e7858ull; f_18e8c74(c);
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e7938; }
    g_ld64_u(c, 0x360u);
    if (c->x[0] == 0) { goto L_18e7878; }
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x18e7870ull; f_1885cd4(c);
    g_ld32_u(c, 0x2ee1u);
    c->x[30] = 0x18e7878ull; f_1887c00(c);
L_18e7878:;
    g_addi64(c, 0x1339u);
    g_addi64(c, 0x80318u);
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e7830; }
L_18e7888:;
    g_st32_u(c, 0x27fu);
    goto L_18e7938;
L_18e7890:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18e7938;
L_18e789c:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_18e7934; }
    g_addsub_rs(c, 0x1057fu);
    if (COND_LE(c)) { goto L_18e7934; }
    g_addsub_rs(c, 0x1055fu);
    g_csel(c, 0x267fe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[22] = (uint64_t)(c->x[8] + (c->x[9] << 7));
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18e78c4ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e7928; }
    g_mov64(c, 0x268u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18e78dcull; f_18e8c74(c);
    g_ld32_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x4c0du);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18e797c; }
    if ((uint32_t)c->x[8] != 0) { goto L_18e7938; }
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18e7938; }
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x18e7908ull; f_1885cd4(c);
    g_ld32_u(c, 0x2ec1u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_1887c00(c));
L_18e7928:;
    c->x[8] = (uint32_t)(0x2c26u);
    g_st32_u(c, 0x268u);
    goto L_18e7938;
L_18e7934:;
    g_st32_u(c, 0x269u);
L_18e7938:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_18e7954:;
    g_ld64_r(c, 8, 0x25fc9f0u);
    g_ld32_u(c, 0x2bd09u);
    g_addsub_is(c, 0x213fu);
    if (COND_EQ(c)) { goto L_18e7970; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x2bd09u);
L_18e7970:;
    c->x[8] = (uint32_t)(0x4c0du);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18e7938;
L_18e797c:;
    g_ld64_r(c, 8, 0x25fc9f0u);
    g_ld32_u(c, 0x2bd09u);
    g_addsub_is(c, 0x213fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18e7938; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x2bd09u);
    __asm__ volatile("" ::: "memory"); goto L_18e7938;
}
void f_18e799c(Cpu *c) {
    FN_ENTER(0x18e799cull);
L_18e799c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x2au);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x142u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_18e7770(c));
}
void f_18e79b4(Cpu *c) {
    FN_ENTER(0x18e79b4ull);
L_18e79b4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    if (c->x[20] == 0) { goto L_18e79fc; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18e79e0ull; f_18e7a18(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e7a04; }
    g_ld32_u(c, 0xfe0u);
    c->x[30] = 0x18e79f0ull; f_18f3b60(c);
    g_st64_u(c, 0x280u);
    g_ld32_u(c, 0xbe8u);
    goto L_18e7a04;
L_18e79fc:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
L_18e7a04:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18e7a18(Cpu *c) {
    FN_ENTER(0x18e7a18ull);
L_18e7a18:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x115u);
    if (c->x[19] == 0) { goto L_18e7a68; }
    g_ld64_u(c, 0x1688u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_NE(c)) { goto L_18e7a74; }
    c->x[8] = (uint32_t)(0x2c26u);
    goto L_18e7b9c;
L_18e7a68:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    goto L_18e7b9c;
L_18e7a74:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e7b98; }
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    if (((c->x[5] >> 0) & 1) == 0) { goto L_18e7b2c; }
    g_ld64_r(c, 28, 0x25fb228u);
L_18e7a98:;
    g_ld64_u(c, 0x1a88u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[27]);
    c->x[30] = 0x18e7aa4ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e7b18; }
    g_ld64_u(c, 0x1a88u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    g_ld64_u(c, 0x380u);
    g_addi64(c, 0x83e1u);
    g_ld32_u(c, 0x1102u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18e7ac4ull; f_18f232c(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e7b18; }
    g_ld64_r(c, 8, 0x25fd640u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x1a88u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x18e7ae8ull; f_18dcaf0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e7b18; }
    g_ld64_u(c, 0x1a88u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[27]);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18e7b08ull; f_18e8ab0(c);
    g_ld32_u(c, 0x2a8u);
    c->x[9] = (uint32_t)(0x2c09u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18e7bc0; }
L_18e7b18:;
    g_addi64(c, 0x1339u);
    g_addi64(c, 0x8037bu);
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e7a98; }
    goto L_18e7b98;
L_18e7b2c:;
    g_ld64_r(c, 28, 0x25fd640u);
L_18e7b34:;
    g_ld64_u(c, 0x1a88u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[27]);
    c->x[30] = 0x18e7b40ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e7b88; }
    g_ld64_u(c, 0x1a88u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    g_ld64_u(c, 0x380u);
    g_ld32_u(c, 0x1101u);
    c->x[30] = 0x18e7b58ull; f_18dcaf0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18e7b88; }
    g_ld64_u(c, 0x1a88u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[27]);
    g_mov64(c, 0x2a8u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18e7b78ull; f_18e8ab0(c);
    g_ld32_u(c, 0x2a8u);
    c->x[9] = (uint32_t)(0x2c09u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18e7bc0; }
L_18e7b88:;
    g_addi64(c, 0x1339u);
    g_addi64(c, 0x8037bu);
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e7b34; }
L_18e7b98:;
    c->x[8] = (uint32_t)(0x2c09u);
L_18e7b9c:;
    g_st32_u(c, 0x2a8u);
L_18e7ba0:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18e7bc0:;
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e7ba0; }
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18e7bec; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18e7bdcull; f_1885cd4(c);
    g_ld64_u(c, 0x1a88u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[25] << 7));
    g_ld32_u(c, 0x4501u);
    c->x[30] = 0x18e7becull; f_1887c00(c);
L_18e7bec:;
    g_ld64_u(c, 0x1a88u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[25] << 7));
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18e7ba0;
}
void f_18e7c00(Cpu *c) {
    FN_ENTER(0x18e7c00ull);
L_18e7c00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x18e7c18ull; f_18f3bac(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_18e7c60; }
    g_ld64_u(c, 0x1668u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_EQ(c)) { goto L_18e7c60; }
    g_addsub_rs(c, 0x1011fu);
    if (COND_EQ(c)) { goto L_18e7c60; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1013fu);
    if (COND_LE(c)) { goto L_18e7c60; }
    g_addsub_rs(c, 0x1011fu);
    g_ld64_u(c, 0x1a69u);
    g_csel(c, 0x267fe8u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18e8338(c));
L_18e7c60:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e7c70(Cpu *c) {
    FN_ENTER(0x18e7c70ull);
L_18e7c70:;
    return;
}
void f_18e7c74(Cpu *c) {
    FN_ENTER(0x18e7c74ull);
L_18e7c74:;
    c->x[0] = (uint32_t)(0u | 0x3000u);
    return;
}
void f_18e7c7c(Cpu *c) {
    FN_ENTER(0x18e7c7cull);
L_18e7c7c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_18e7d5c; }
    if (c->x[2] == 0) { goto L_18e7d64; }
    g_ld16_u(c, 0x1009u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x429u);
    g_st8_u(c, 0x2au);
    g_ld16_u(c, 0x1409u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0xc29u);
    g_st8_u(c, 0x82au);
    g_ld32_u(c, 0xc09u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_st8_u(c, 0x102au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x1c29u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x142au);
    g_st8_u(c, 0x1829u);
    g_ld32_u(c, 0x1009u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_st8_u(c, 0x202au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x2c29u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x242au);
    g_st8_u(c, 0x2829u);
    g_ld32_u(c, 0x1409u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_st8_u(c, 0x302au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x3c29u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x342au);
    g_st8_u(c, 0x3829u);
    g_ld64_u(c, 0xc09u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 56) & 0xffull);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 48) & 0xffffull);
    g_st8_u(c, 0x442bu);
    g_st8_u(c, 0x402au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 40) & 0xffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st8_u(c, 0x4c2bu);
    g_st8_u(c, 0x482au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 24) & 0xffffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 16) & 0xffffffffffffull);
    g_st8_u(c, 0x5c29u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 8) & 0xffffffffffffffull);
    g_st8_u(c, 0x5829u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_st8_u(c, 0x502au);
    g_st8_u(c, 0x542bu);
    g_st32_u(c, 0x49u);
    g_st32_u(c, 0x11fu);
    return;
L_18e7d5c:;
    g_st32_u(c, 0x109u);
    return;
L_18e7d64:;
    g_st32_u(c, 0x109u);
    return;
}
void f_18e7d6c(Cpu *c) {
    FN_ENTER(0x18e7d6cull);
L_18e7d6c:;
    if (c->x[1] == 0) { goto L_18e7e4c; }
    g_ld8_u(c, 0x2au);
    g_ld8_u(c, 0x42bu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0xffu) | (ROR32((uint32_t)c->x[10], 24) & 0xffffff00u)) & 0xffffffffu));
    g_st16_u(c, 0x100bu);
    g_ld8_u(c, 0x82au);
    g_ld8_u(c, 0xc2bu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0xffu) | (ROR32((uint32_t)c->x[10], 24) & 0xffffff00u)) & 0xffffffffu));
    g_st16_u(c, 0x140bu);
    g_ld8_u(c, 0x102au);
    g_ld8_u(c, 0x142bu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xff000000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x182bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x1c2bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_st32_u(c, 0xc0au);
    g_ld8_u(c, 0x202au);
    g_ld8_u(c, 0x242bu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xff000000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x282bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x2c2bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_st32_u(c, 0x100au);
    g_ld8_u(c, 0x302au);
    g_ld8_u(c, 0x342bu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xff000000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x382bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x3c2bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_st32_u(c, 0x140au);
    g_ld8_u(c, 0x402au);
    g_ld8_u(c, 0x442bu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 8) & 0xff00000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xff00000000000000ull) | (((c->x[10] & 0xff00ffffffffffffull) | (ROR64(c->x[11], 16) & 0xff000000000000ull)) & 0xffffffffffffffull));
    g_ld8_u(c, 0x482bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff00ffffffffffull) | (ROR64(c->x[11], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0x4c2bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffff0000000000ull) | (((c->x[10] & 0xffffff00ffffffffull) | (ROR64(c->x[11], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x502bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x542bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffff000000ull) | (((c->x[10] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0x582bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | (((c->x[10] & 0xffffffffffff00ffull) | (ROR64(c->x[11], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x5c2bu);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint64_t)(c->x[10] | c->x[11]);
    g_st64_u(c, 0xc0au);
    g_st32_u(c, 0x109u);
    return;
L_18e7e4c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18e7e5c(Cpu *c) {
    FN_ENTER(0x18e7e5cull);
L_18e7e5c:;
    g_ld64_r(c, 8, 0x25fd9f8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_r(c, 8, 0x25fd9d8u);
    g_ld32_u(c, 0x108u);
    c->x[9] = (uint32_t)(0xfdu);
    g_stp32_d(c, 0x70129u);
    g_stp64_d(c, 0x703ffu);
    g_st32_u(c, 0x481fu);
    g_stp64_d(c, 0xb03ffu);
    g_st32_u(c, 0x741fu);
    g_stp64_d(c, 0xf03ffu);
    g_st64_u(c, 0x3c1fu);
    g_st32_u(c, 0x808u);
    return;
}
void f_18e7ea0(Cpu *c) {
    FN_ENTER(0x18e7ea0ull);
L_18e7ea0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4fd08u);
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18e7ee0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7ed4ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7edcull; f_18f69d4(c);
    g_st64_u(c, 0x1a7fu);
L_18e7ee0:;
    g_ld64_u(c, 0xe74u);
    g_st32_u(c, 0x3a7fu);
    if (c->x[20] == 0) { goto L_18e7f48; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7ef4ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7efcull; f_18f69d4(c);
    g_ld64_u(c, 0x1a74u);
    g_mov64(c, 0x275u);
    g_st64_u(c, 0xe7fu);
    g_ldst_s(c, 0x20cabfu);
    if (c->x[20] == 0) { goto L_18e7f50; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7f18ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7f20ull; f_18f69d4(c);
    g_ld64_u(c, 0xe74u);
    g_st64_u(c, 0x1a7fu);
    g_st32_u(c, 0x3a7fu);
    if (c->x[20] == 0) { goto L_18e7f54; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7f38ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7f40ull; f_18f69d4(c);
    g_st64_u(c, 0xe7fu);
    goto L_18e7f54;
L_18e7f48:;
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x20cabfu);
L_18e7f50:;
    g_st32_u(c, 0x3a7fu);
L_18e7f54:;
    g_st32_u(c, 0x2bfu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18e7f68(Cpu *c) {
    FN_ENTER(0x18e7f68ull);
L_18e7f68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a74u);
    if (c->x[20] == 0) { goto L_18e7f94; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7f88ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7f90ull; f_18f69d4(c);
    g_st64_u(c, 0x1a7fu);
L_18e7f94:;
    g_ld64_u(c, 0xe74u);
    g_st32_u(c, 0x3a7fu);
    if (c->x[20] == 0) { goto L_18e7fb4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7fa8ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e7fb0ull; f_18f69d4(c);
    g_st64_u(c, 0xe7fu);
L_18e7fb4:;
    g_st32_u(c, 0x227fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18e7fc4(Cpu *c) {
    FN_ENTER(0x18e7fc4ull);
L_18e7fc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18e7fd8ull; f_18e7ea0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18e7fe8(Cpu *c) {
    FN_ENTER(0x18e7fe8ull);
L_18e7fe8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0xe88u);
    c->x[26] = (uint32_t)(0x10000u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xc02u);
    if (c->x[8] != 0) { goto L_18e814c; }
    if ((uint32_t)c->x[22] == 0) { goto L_18e8124; }
    c->x[30] = 0x18e8030ull; f_18817f0(c);
    c->x[8] = (uint32_t)(0x5d0u);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[22] * (uint64_t)(uint32_t)c->x[8]);
    c->x[30] = 0x18e8040ull; f_18f6910(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18e80d8; }
    g_addsub_is(c, 0x2adfu);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    g_stp32_d(c, 0x57f69u);
    if (COND_EQ(c)) { goto L_18e80ac; }
    g_ld64_r(c, 8, 0x25fda00u);
    c->x[27] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[9]);
    c->x[24] = (uint32_t)(0x5d0u);
    g_mov64(c, 0x2f9u);
    g_addi64(c, 0x10115u);
L_18e8074:;
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x302u);
    hle_memset(c);
    g_addi64(c, 0x5d0320u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x302u);
    g_st64_u(c, 0xb35u);
    hle_memset(c);
    g_st64_u(c, 0x2f335u);
    g_addi64(c, 0x239cu);
    g_addi64(c, 0xba0339u);
    g_addsub_rs(c, 0x1737fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e8074; }
L_18e80ac:;
    g_ldp32_d(c, 0x57f68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e80d8; }
    c->x[2] = (uint32_t)(0x5d0u);
    c->x[24] = (uint64_t)(c->x[23] + c->x[28] * c->x[2]);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_r(c, 8, 0x25fda00u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xb08u);
L_18e80d8:;
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0xe97u);
    g_st32_u(c, 0x2296u);
    if (c->x[8] != 0) { goto L_18e8130; }
    if ((uint32_t)c->x[27] == 0) { goto L_18e812c; }
    c->x[30] = 0x18e80f0ull; f_18817f0(c);
    c->x[8] = (uint32_t)(0x58cu);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[27] * (uint64_t)(uint32_t)c->x[8]);
    c->x[30] = 0x18e8100ull; f_18f6910(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18e8208; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    c->x[25] = (uint32_t)((uint32_t)c->x[27] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_18e8170; }
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[26] = (uint64_t)(0ull | 0ull);
    goto L_18e81d8;
L_18e8124:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x5u);
    goto L_18e814c;
L_18e812c:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x5u);
L_18e8130:;
    if (c->x[23] == 0) { goto L_18e8148; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18e813cull; f_18f6a20(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18e8144ull; f_18f69d4(c);
    g_st64_u(c, 0xe9fu);
L_18e8148:;
    g_st32_u(c, 0x229fu);
L_18e814c:;
    g_st32_u(c, 0x27au);
L_18e8150:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18e8170:;
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[25]);
    g_addi64(c, 0xb182d7u);
    c->x[24] = (uint32_t)(0x58cu);
    c->x[28] = (uint32_t)(0x1630u);
L_18e8188:;
    g_addi64(c, 0xb186e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x302u);
    hle_memset(c);
    g_addi64(c, 0x58c6e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x302u);
    hle_memset(c);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x302u);
    hle_memset(c);
    g_addi64(c, 0x58c2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x302u);
    hle_memset(c);
    g_addi64(c, 0x435au);
    c->x[23] = (uint64_t)(c->x[23] + c->x[28]);
    g_addsub_rs(c, 0x16b7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e8188; }
L_18e81d8:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[21]);
    if ((uint32_t)c->x[25] == 0) { goto L_18e8208; }
    c->x[23] = (uint32_t)(0x58cu);
    c->x[24] = (uint64_t)(c->x[22] + c->x[26] * c->x[23]);
    c->x[21] = (uint32_t)(0u - (uint32_t)c->x[25]);
L_18e81ec:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    hle_memset(c);
    g_addi64(c, 0x58c318u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e81ec; }
L_18e8208:;
    g_st64_u(c, 0x1a96u);
    g_st32_u(c, 0x3a9bu);
    g_ld64_r(c, 8, 0x25fda08u);
    g_ld64_u(c, 0x108u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2d2108u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    g_st64_u(c, 0x2e88u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18e8150;
}
void f_18e8234(Cpu *c) {
    FN_ENTER(0x18e8234ull);
L_18e8234:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2289u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if ((uint32_t)c->x[9] == 0) { goto L_18e82ec; }
    g_ld64_r(c, 10, 0x25fd9d8u);
    g_ld32_u(c, 0xa89u);
    g_ld32_u(c, 0x14au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_18e82f4; }
    g_addsub_rs(c, 0x1093fu);
    if (COND_EQ(c)) { goto L_18e82f8; }
    g_addsub_is(c, 0x4087fu);
    if (COND_CS(c)) { goto L_18e82f8; }
    g_addsub_is(c, 0x4089fu);
    if (COND_CS(c)) { goto L_18e82f8; }
    g_addsub_rs(c, 0x1107fu);
    if (COND_EQ(c)) { goto L_18e82f8; }
    g_mov64(c, 0x20u);
    g_stp32_d(c, 0x55062u);
    g_st32_u(c, 0x1284u);
    c->x[30] = 0x18e82a4ull; f_18e18f8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x18u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    g_stp32_d(c, 0x23511fu);
    c->x[8] = (uint64_t)(0xffff000000000000ull);
    c->x[21] = (uint32_t)(0xfffff82fu);
    g_stp32_d(c, 0x1352bfu);
    g_st32_u(c, 0x2e9fu);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xf82f00000000ull);
    g_ldst_s(c, 0x3c0e88u);
    c->x[0] = rt_ticks();
    g_st32_u(c, 0x6295u);
    g_st64_u(c, 0x2a80u);
    g_st64_u(c, 0x369fu);
    g_st8_u(c, 0x1c29fu);
    g_st32_u(c, 0x769fu);
    g_st64_u(c, 0x3e9fu);
    g_st32_u(c, 0x27fu);
    goto L_18e82fc;
L_18e82ec:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x5u);
    goto L_18e82f8;
L_18e82f4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_18e82f8:;
    g_st32_u(c, 0x268u);
L_18e82fc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18e830c(Cpu *c) {
    FN_ENTER(0x18e830cull);
L_18e830c:;
    g_ld64_r(c, 8, 0x25fd9d8u);
    g_ld32_u(c, 0x809u);
    g_ld32_u(c, 0x108u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_18e8334; }
    c->x[9] = (uint32_t)(0xfdu);
    g_stp32_d(c, 0x70129u);
    g_st32_u(c, 0x808u);
    g_st32_u(c, 0x481fu);
L_18e8334:;
    return;
}
void f_18e8338(Cpu *c) {
    FN_ENTER(0x18e8338ull);
L_18e8338:;
    c->x[9] = (uint64_t)(0x25fd000ull);
    g_ld32_u(c, 0x808u);
    g_ld64_u(c, 0x4ed29u);
    g_ld32_u(c, 0x129u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_18e8354(Cpu *c) {
    FN_ENTER(0x18e8354ull);
L_18e8354:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x5d07ffu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fd9d8u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0xa89u);
    g_ld32_u(c, 0x108u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_18e83a4; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_18e85f8;
L_18e83a4:;
    g_ld32_u(c, 0x37u);
    g_addsub_is(c, 0x2eaffu);
    if (COND_LS(c)) { goto L_18e84fc; }
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x436u);
    g_ld64_u(c, 0x50108u);
    g_addi64(c, 0x142c1u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x587a8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18e83d4ull; f_18e7d6c(c);
    g_ld32_u(c, 0xe88u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_EQ(c)) { goto L_18e8478; }
    g_ld32_u(c, 0x1fe9u);
    g_ld32_u(c, 0x2a88u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    if (((c->x[11] >> 31) & 1) != 0) { goto L_18e8478; }
    g_ld32_u(c, 0x2e88u);
    g_addsub_rs(c, 0x12d0au);
    if (COND_CC(c)) { goto L_18e84fc; }
    g_addsub_is(c, 0x297fu);
    if (COND_LT(c)) { goto L_18e8424; }
    g_ldp32_d(c, 0x115188u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x12168u);
    g_st32_u(c, 0x268bu);
    if (COND_CC(c)) { goto L_18e841c; }
    g_st32_u(c, 0x2688u);
L_18e841c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_stp32_d(c, 0x155149u);
L_18e8424:;
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_18e8478; }
    g_ld64_u(c, 0x13eau);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(0x5d0u);
    c->x[12] = (uint64_t)(0xffffffffffffffffull);
L_18e843c:;
    if (((c->x[10] >> 0) & 1) == 0) { goto L_18e8460; }
    g_ldp32_d(c, 0x1151cdu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x135dfu);
    g_csel(c, 0x1b7edu);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[13]);
    g_ld64_u(c, 0xe8eu);
    c->x[13] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[13] * (uint64_t)(uint32_t)c->x[11]);
    g_ldst_x(c, 0x19b5ccu);
L_18e8460:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    if (c->x[10] == 0) { goto L_18e8478; }
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x212529u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e843c; }
L_18e8478:;
    g_ld32_u(c, 0x7688u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e84dc; }
    g_ld32_u(c, 0x2e89u);
    if ((uint32_t)c->x[9] != 0) { goto L_18e84dc; }
    g_ld32_u(c, 0x1289u);
    g_addsub_is(c, 0x893fu);
    if (COND_GE(c)) { goto L_18e84d4; }
    g_ld64_r(c, 21, 0x25fc9f0u);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[9] << 2));
    g_st32_u(c, 0x2c128u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0x3e89u);
    c->x[24] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18e84c0ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[24], c->x[8]));
    g_ld32_u(c, 0x1289u);
    c->x[9] = (uint64_t)(c->x[21] + (c->x[9] << 2));
    g_st32_u(c, 0x2d128u);
L_18e84d4:;
    g_st32_u(c, 0x769fu);
    g_st64_u(c, 0x3e9fu);
L_18e84dc:;
    g_ld32_u(c, 0x13f8u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_18e85f4; }
    c->x[21] = (uint32_t)(ROR32((uint32_t)c->x[24], 16) & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x18u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_NE(c)) { goto L_18e84fc; }
    g_addsub_is(c, 0xb12abfu);
    if (COND_CC(c)) { goto L_18e8508; }
L_18e84fc:;
    c->x[8] = (uint32_t)(0x2c03u);
    g_st32_u(c, 0x268u);
    goto L_18e85f8;
L_18e8508:;
    g_ld32_u(c, 0x1bf9u);
    g_ld32_u(c, 0x4288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[8]);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18e85ec; }
    g_ld32_u(c, 0x3a89u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_18e8618; }
    g_ldp32_d(c, 0x215188u);
    g_ld32_u(c, 0x3e8au);
    c->x[11] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[8]);
    g_ld64_u(c, 0x1a88u);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_HI(c)) { goto L_18e8568; }
    c->x[13] = (uint32_t)(0x58cu);
L_18e8540:;
    c->x[14] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_addsub_rs(c, 0x125dfu);
    g_csel(c, 0x1a7efu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[15]);
    c->x[14] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[14] * (uint64_t)(uint32_t)c->x[13]);
    g_ldst_x(c, 0x18391fu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_18e8540; }
    g_st32_u(c, 0x468cu);
L_18e8568:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1255fu);
    g_csel(c, 0x1a7e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0x58cu);
    c->x[27] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[10]);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1c29au);
    g_ld8_u(c, 0x36au);
    if ((uint32_t)c->x[10] != 0) { goto L_18e85f4; }
    c->x[23] = (uint32_t)(0x58cu);
    c->x[28] = (uint64_t)(c->x[8] + c->x[9] * c->x[23]);
    g_addi64(c, 0x4380u);
    g_addi64(c, 0x2c2c1u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[24], 1) & 0x1u);
    g_st8_u(c, 0x37au);
    g_st8_u(c, 0x788u);
    g_st16_u(c, 0x795u);
    g_ld32_u(c, 0x628au);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[10]);
    if ((uint32_t)c->x[8] == 0) { goto L_18e8624; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x7e91fu);
    if (COND_HI(c)) { goto L_18e85f4; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    g_ld64_u(c, 0x3689u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    g_st64_u(c, 0x3688u);
    goto L_18e85f4;
L_18e85ec:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1c288u);
L_18e85f4:;
    g_st32_u(c, 0x27fu);
L_18e85f8:;
    g_addi64(c, 0x5d03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_18e8618:;
    c->x[8] = (uint32_t)(0x4c0du);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18e85f8;
L_18e8624:;
    g_ldp32_d(c, 0x21512bu);
    g_ld64_u(c, 0x3688u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x41u);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18e8634:;
    c->x[12] = (uint64_t)(c->x[8] & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    if (((c->x[13] >> 31) & 1) != 0) { goto L_18e8680; }
    g_addsub_rs(c, 0x125bfu);
    if (COND_CS(c)) { goto L_18e8680; }
    g_ldp32_d(c, 0x1d51eeu);
    c->x[16] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[15]);
    g_addsub_rs(c, 0x13a1fu);
    g_csel(c, 0x1bbeeu);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[14]);
    g_ld64_u(c, 0x1a8eu);
    c->x[13] = (uint64_t)(c->x[14] + (uint64_t)(uint32_t)c->x[13] * (uint64_t)(uint32_t)c->x[23]);
    if (c->x[13] == 0) { goto L_18e8680; }
    g_ld8_u(c, 0x1adu);
    c->x[14] = (uint64_t)(c->x[8] | 0x8000000000000000ull);
    g_addsub_is(c, 0x9bfu);
    g_csel(c, 0x83908u);
L_18e8680:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e8634; }
    g_st64_u(c, 0x3688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x41u);
    g_st32_u(c, 0x6288u);
    __asm__ volatile("" ::: "memory"); goto L_18e85f4;
}
void f_18e8698(Cpu *c) {
    FN_ENTER(0x18e8698ull);
L_18e8698:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fd9d8u);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0xaa9u);
    g_ld32_u(c, 0x108u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_18e86ec; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_18e8a90;
L_18e86ec:;
    c->x[0] = rt_ticks();
    g_ld64_r(c, 8, 0x25fb218u);
    g_st64_u(c, 0x2aa0u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x12a1u);
    c->x[30] = 0x18e8708ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18e8774; }
    g_ld64_r(c, 8, 0x25fda10u);
    g_ld32_u(c, 0x101u);
    c->x[30] = 0x18e871cull; f_18e9e40(c);
    g_ld64_u(c, 0x2aa8u);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_18e8780; }
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    g_ld64_r(c, 9, 0x25fda18u);
    v_ld_u(c, 0x921u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_ld64_r(c, 10, 0x25fda08u);
    g_ld64_u(c, 0x14au);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[10] = (uint64_t)(0x20c4000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x9ba500000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xe3530000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xf7cfull);
    c->x[9] = (uint64_t)(smulh64(c->x[9], c->x[10]));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfe00000000000000ull) | (ROR64(c->x[9], 7) & 0x1ffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] >> 63));
    goto L_18e8784;
L_18e8774:;
    g_ld64_u(c, 0x2ea8u);
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_18e8788;
L_18e8780:;
    g_ld64_u(c, 0x2ea9u);
L_18e8784:;
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
L_18e8788:;
    g_st64_u(c, 0x13e8u);
    g_ld32_u(c, 0x62a8u);
    g_st32_u(c, 0x2fe8u);
    g_ld64_u(c, 0x36b8u);
    g_ld32_u(c, 0x2ea8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e89b8; }
    g_st32_u(c, 0x1fe0u);
    g_st64_u(c, 0x7f3u);
    g_ld64_r(c, 9, 0x25fda08u);
    g_ld64_u(c, 0x129u);
    c->x[27] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x702bau);
    c->x[19] = (uint32_t)(0x5d0u);
    c->x[22] = (uint64_t)(ROR64(c->x[24], 8) & 0xffffffffffffffull);
    g_st64_u(c, 0xbe9u);
L_18e87c8:;
    g_ldp32_d(c, 0x115549u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[27]);
    g_ld64_u(c, 0xeb7u);
    g_addsub_rs(c, 0x1255fu);
    g_csel(c, 0x1a7e9u);
    c->x[28] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x2aaau);
    c->x[25] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[28] * (uint64_t)(uint32_t)c->x[19]);
    g_ld64_u(c, 0x329u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_18e89a0; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xaa9u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x1108u);
    g_st32_u(c, 0x3be9u);
    c->x[9] = (uint64_t)(c->x[23] + c->x[28] * c->x[19]);
    g_ld32_u(c, 0x12a2u);
    g_ld32_u(c, 0x923u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18e8824u);
    if (c->x[0] == 0) { goto L_18e8a88; }
    c->x[8] = (uint64_t)(c->x[23] + c->x[28] * c->x[19]);
    g_ld64_u(c, 0xd0cu);
    g_ld32_u(c, 0x2fe9u);
    g_st32_u(c, 0x2509u);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 16) & 0xffffffffffffull);
    g_st64_u(c, 0x1518u);
    g_st8_u(c, 0x11509u);
    g_st8_u(c, 0xc50cu);
    c->x[16] = (uint64_t)(ROR64(c->x[12], 16) & 0xffffull);
    g_st8_u(c, 0xcd10u);
    c->x[16] = (uint64_t)(ROR64(c->x[12], 56) & 0xffull);
    g_st8_u(c, 0xd110u);
    g_ld64_u(c, 0x1110u);
    c->x[17] = (uint64_t)(ROR64(c->x[12], 48) & 0xffffull);
    c->x[14] = (uint64_t)(ROR64(c->x[12], 8) & 0xffffffull);
    c->x[15] = (uint64_t)(ROR64(c->x[12], 24) & 0xffull);
    g_st8_u(c, 0xd511u);
    c->x[17] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 40) & 0xffffffull);
    g_st8_u(c, 0xd90cu);
    g_st8_u(c, 0xdd11u);
    c->x[12] = (uint64_t)(ROR64(c->x[16], 24) & 0xffull);
    c->x[17] = (uint64_t)(ROR64(c->x[16], 16) & 0xffffull);
    g_st8_u(c, 0xe10cu);
    c->x[12] = (uint64_t)(ROR64(c->x[16], 8) & 0xffffffull);
    g_st8_u(c, 0xe511u);
    c->x[17] = (uint64_t)(ROR64(c->x[16], 56) & 0xffull);
    c->x[10] = (uint64_t)(ROR64(c->x[24], 24) & 0xffffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffffull);
    c->x[13] = (uint64_t)(ROR64(c->x[24], 40) & 0xffffffull);
    g_st8_u(c, 0xc10eu);
    c->x[14] = (uint64_t)(ROR64(c->x[24], 48) & 0xffffull);
    g_st8_u(c, 0xc90fu);
    c->x[15] = (uint64_t)(ROR64(c->x[24], 56) & 0xffull);
    g_addi64(c, 0x30101u);
    g_st8_u(c, 0xe90cu);
    g_st8_u(c, 0xed10u);
    c->x[12] = (uint64_t)(ROR64(c->x[16], 32) & 0xffffffffull);
    g_st8_u(c, 0xf111u);
    c->x[17] = (uint64_t)(ROR64(c->x[16], 48) & 0xffffull);
    c->x[16] = (uint64_t)(ROR64(c->x[16], 40) & 0xffffffull);
    g_st8_u(c, 0xf511u);
    g_st8_u(c, 0xf910u);
    g_st8_u(c, 0xfd0cu);
    g_st8_u(c, 0x1010fu);
    g_st8_u(c, 0x1050eu);
    g_st8_u(c, 0x1090du);
    g_st8_u(c, 0x10d0bu);
    g_st8_u(c, 0x1110au);
    g_st8_u(c, 0x11916u);
    g_st8_u(c, 0x11d18u);
    c->x[30] = 0x18e88f8ull; f_18e432c(c);
    g_addi64(c, 0x383e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e8904ull; f_18e1b68(c);
    g_ld64_r(c, 8, 0x25fda20u);
    g_ld64_u(c, 0x13e9u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18e8958; }
    c->x[9] = (uint64_t)(c->x[23] + c->x[28] * c->x[19]);
    g_ld16_u(c, 0x1921u);
    g_ld32_u(c, 0x1fe0u);
    rt_blr(c, 8, 0x18e8928u);
    g_ld64_u(c, 0xbe9u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[9] * c->x[8]);
    c->x[9] = (uint64_t)(0x20c4000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x9ba500000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xe3530000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xf7cfull);
    c->x[8] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfe00000000000000ull) | (ROR64(c->x[8], 7) & 0x1ffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    g_ld64_u(c, 0x2aa9u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
L_18e8958:;
    g_st64_u(c, 0x329u);
    g_st8_u(c, 0x35fu);
    g_ld64_r(c, 8, 0x25fc9f0u);
    g_ld16_u(c, 0x6810au);
    c->x[8] = (uint64_t)(c->x[23] + c->x[28] * c->x[19]);
    g_ldst_s(c, 0xcd509u);
    c->x[11] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_18e8988; }
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_18e8994; }
L_18e8988:;
    g_ld64_r(c, 10, 0x25fc9f0u);
    g_st16_u(c, 0x68149u);
L_18e8994:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st16_u(c, 0x109u);
    g_ld32_u(c, 0x2ea8u);
L_18e89a0:;
    g_addsub_rs(c, 0x1237fu);
    g_csel(c, 0x216f7bu);
    g_addsub_rs(c, 0x1237fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e87c8; }
    g_ld64_u(c, 0x7f3u);
    goto L_18e89bc;
L_18e89b8:;
    g_addi64(c, 0x702bau);
L_18e89bc:;
    g_ld8_u(c, 0x348u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e8a80; }
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xaa9u);
    g_addi64(c, 0x383e1u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x1108u);
    g_st32_u(c, 0x3be9u);
    g_ld32_u(c, 0x12a2u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18e89f0u);
    if (c->x[0] == 0) { goto L_18e8a80; }
    g_ld32_u(c, 0x2fe9u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_st8_u(c, 0x113e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x117e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x11be8u);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 56) & 0xffull);
    g_st8_u(c, 0x123e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 48) & 0xffffull);
    g_st8_u(c, 0x127e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 40) & 0xffffffull);
    g_st8_u(c, 0x12be8u);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffffull);
    g_st8_u(c, 0x12fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 24) & 0xffffffffffull);
    g_st8_u(c, 0x133e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 16) & 0xffffffffffffull);
    g_st8_u(c, 0x137e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 8) & 0xffffffffffffffull);
    g_addi64(c, 0x383e1u);
    g_st16_u(c, 0x73ffu);
    g_st16_u(c, 0x77ffu);
    g_st16_u(c, 0x7bffu);
    g_st16_u(c, 0x7fffu);
    g_st16_u(c, 0x83ffu);
    g_st16_u(c, 0x87ffu);
    g_st8_u(c, 0x11fe9u);
    g_st8_u(c, 0x13ff8u);
    g_st8_u(c, 0x13be8u);
    c->x[30] = 0x18e8a70ull; f_18e432c(c);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e8a7cull; f_18e1b68(c);
    g_st8_u(c, 0x35fu);
L_18e8a80:;
    g_st32_u(c, 0x27fu);
    goto L_18e8a90;
L_18e8a88:;
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x11fu);
L_18e8a90:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18e8ab0(Cpu *c) {
    FN_ENTER(0x18e8ab0ull);
L_18e8ab0:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 9, 0x25fd9d8u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0xa8au);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_ld32_u(c, 0x129u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_18e8b08; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18e8c58;
L_18e8b08:;
    if (c->x[22] == 0) { goto L_18e8b74; }
    if (c->x[21] == 0) { goto L_18e8b74; }
    g_ld32_u(c, 0x468cu);
    if ((uint32_t)c->x[12] == 0) { goto L_18e8b7c; }
    g_ldp64_d(c, 0xd512au);
    g_ld32_u(c, 0x3e8du);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[24] = (uint32_t)(0x58cu);
L_18e8b30:;
    c->x[14] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x125dfu);
    g_csel(c, 0x1a7efu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[15]);
    c->x[15] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[14] * (uint64_t)(uint32_t)c->x[24]);
    g_ldst_x(c, 0x1a3d4fu);
    if ((uint32_t)c->x[15] == 0) { goto L_18e8b8c; }
    c->x[14] = (uint64_t)(c->x[10] + c->x[14] * c->x[24]);
    g_ld16_u(c, 0x5cfu);
    g_ld8_u(c, 0x5ceu);
    c->x[23] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[23]);
    if ((uint32_t)c->x[14] != 0) { goto L_18e8b98; }
    g_addsub_rs(c, 0x1311fu);
    g_csel(c, 0x212108u);
    g_addsub_rs(c, 0x1311fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e8b30; }
    goto L_18e8b84;
L_18e8b74:;
    g_st32_u(c, 0x268u);
    goto L_18e8c58;
L_18e8b7c:;
    g_ld32_u(c, 0x3a89u);
    c->x[8] = (uint32_t)(0u | 0u);
L_18e8b84:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_18e8ba0; }
L_18e8b8c:;
    c->x[8] = (uint32_t)(0x2c09u);
    g_st32_u(c, 0x268u);
    goto L_18e8c58;
L_18e8b98:;
    g_addsub_rs(c, 0x10effu);
    if (COND_LS(c)) { goto L_18e8bac; }
L_18e8ba0:;
    c->x[8] = (uint32_t)(0x2c03u);
    g_st32_u(c, 0x268u);
    goto L_18e8c58;
L_18e8bac:;
    g_addsub_rs(c, 0x1257fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_csel(c, 0x1a7e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    c->x[26] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[24]);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x2d742u);
    g_addi64(c, 0x2341u);
    hle_memcpy(c);
    g_ldst_s(c, 0x1ff1348u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e8c24; }
    c->x[27] = (uint32_t)(0u | 0u);
L_18e8bdc:;
    g_ld16_u(c, 0x348u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[8]);
    g_ld32_u(c, 0x4688u);
    g_addsub_rs(c, 0x1237fu);
    g_ldp32_d(c, 0x1d5128u);
    g_csel(c, 0x216f7bu);
    g_ld64_u(c, 0x1a8au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[27]);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x1a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[26] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[24]);
    g_ldst_s(c, 0x2d742u);
    g_addi64(c, 0x2341u);
    g_mov64(c, 0x2c0u);
    hle_memcpy(c);
    g_ldst_s(c, 0x1ff1348u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18e8bdc; }
L_18e8c24:;
    g_st32_u(c, 0x2b7u);
    g_ldp32_d(c, 0x1d5128u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x12128u);
    g_st32_u(c, 0x3e89u);
    if (COND_CC(c)) { goto L_18e8c40; }
    g_st32_u(c, 0x3e88u);
L_18e8c40:;
    g_ldp32_d(c, 0x215128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[25]);
    g_st32_u(c, 0x4288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[25]);
    g_st32_u(c, 0x4688u);
    g_st32_u(c, 0x27fu);
L_18e8c58:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_18e8c74(Cpu *c) {
    FN_ENTER(0x18e8c74ull);
L_18e8c74:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 9, 0x25fd9d8u);
    g_mov64(c, 0x16u);
    g_ld32_u(c, 0xacau);
    c->x[11] = (uint32_t)(0x10000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xc07u);
    g_ld32_u(c, 0x129u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_18e8ccc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_st32_u(c, 0x109u);
    goto L_18e8e2c;
L_18e8ccc:;
    if (c->x[21] != 0) { goto L_18e8cdc; }
    if ((uint32_t)c->x[20] == 0) { goto L_18e8cdc; }
    g_st32_u(c, 0x10bu);
    goto L_18e8e2c;
L_18e8cdc:;
    if ((uint32_t)c->x[20] == 0) { goto L_18e8cf4; }
    g_ld32_u(c, 0x4ac9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[9] = (uint32_t)(udiv32((uint32_t)c->x[10], (uint32_t)c->x[9]));
    c->x[23] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18e8cf8;
L_18e8cf4:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_18e8cf8:;
    g_ld32_u(c, 0x22cdu);
    g_ld32_u(c, 0x2ec9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x15d5fu);
    if (COND_CS(c)) { goto L_18e8d18; }
    c->x[9] = (uint32_t)(0x4c0du);
    g_st32_u(c, 0x109u);
    goto L_18e8e2c;
L_18e8d18:;
    g_st64_u(c, 0x7e8u);
    g_ld32_u(c, 0x26cau);
    g_ld32_u(c, 0x76cbu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[20], 12) & 0xfffffu);
    g_addsub_is(c, 0x3099fu);
    if (COND_HI(c)) { goto L_18e8d34; }
    if ((uint32_t)c->x[11] == 0) { goto L_18e8d54; }
L_18e8d34:;
    if ((uint32_t)c->x[11] != 0) { goto L_18e8d4c; }
    g_ld64_r(c, 12, 0x25fb228u);
    g_ld64_u(c, 0x18cu);
    g_ld64_u(c, 0x58cu);
    g_st64_u(c, 0x3eccu);
L_18e8d4c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[20]);
    g_st32_u(c, 0x76cbu);
L_18e8d54:;
    c->x[24] = (uint32_t)(0x5d0u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_18e8d9c;
L_18e8d60:;
    c->x[26] = (uint64_t)(c->x[27] + c->x[28] * c->x[24]);
    g_ld32_u(c, 0x4ac2u);
    g_addi64(c, 0x48340u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_ld32_u(c, 0x4ac8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x18u);
    g_st16_u(c, 0x3748u);
    c->x[21] = (uint64_t)(c->x[21] + c->x[8]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    g_st32_u(c, 0xb49u);
    g_st64_u(c, 0x27fu);
    g_st16_u(c, 0x1b5fu);
    g_ld32_u(c, 0x2ec9u);
    g_ldp32_d(c, 0x11594du);
L_18e8d9c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_ld64_u(c, 0xedbu);
    g_addsub_rs(c, 0x1353fu);
    g_csel(c, 0x1b7e8u);
    c->x[28] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[19] = (uint64_t)(c->x[27] + (uint64_t)(uint32_t)c->x[28] * (uint64_t)(uint32_t)c->x[24]);
    g_mov64(c, 0x27au);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_ldst_s(c, 0x18c759u);
    g_ldp32_d(c, 0x155928u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x2268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x2ec8u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e8d60; }
    if ((uint32_t)c->x[20] == 0) { goto L_18e8dfc; }
    c->x[8] = (uint32_t)(0x5d0u);
    c->x[8] = (uint64_t)(c->x[27] + c->x[28] * c->x[8]);
    g_addi64(c, 0x48100u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_ld16_u(c, 0x348u);
    goto L_18e8e00;
L_18e8dfc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18e8e00:;
    c->x[9] = (uint32_t)(0x5d0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_ld64_u(c, 0x7eau);
    g_st16_u(c, 0x348u);
    c->x[8] = (uint64_t)(c->x[27] + c->x[28] * c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] + 0x18u);
    g_st16_u(c, 0x3514u);
    g_st32_u(c, 0x909u);
    g_st64_u(c, 0x27fu);
    g_st16_u(c, 0x191fu);
    g_st32_u(c, 0x15fu);
L_18e8e2c:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18e8e4c(Cpu *c) {
    FN_ENTER(0x18e8e4cull);
L_18e8e4c:;
    c->x[9] = (uint64_t)(0x25fd000ull);
    g_ld32_u(c, 0x808u);
    g_ld64_u(c, 0x4ed29u);
    g_ld32_u(c, 0x129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18e8e6c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18e8e6c:;
    if ((uint32_t)c->x[1] == 0) { goto L_18e8e84; }
    g_ld32_u(c, 0x4809u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    c->x[8] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18e8e88;
L_18e8e84:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_18e8e88:;
    g_ld32_u(c, 0x2009u);
    g_ld32_u(c, 0x2c0au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x21ffe0u);
    return;
}
void f_18e8ea0(Cpu *c) {
    FN_ENTER(0x18e8ea0ull);
L_18e8ea0:;
    return;
}
void f_18e8ea4(Cpu *c) {
    FN_ENTER(0x18e8ea4ull);
L_18e8ea4:;
    TAIL_CALL(f_19935d8(c));
}
void f_18e8ea8(Cpu *c) {
    FN_ENTER(0x18e8ea8ull);
L_18e8ea8:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    return;
}
void f_18e8eb0(Cpu *c) {
    FN_ENTER(0x18e8eb0ull);
L_18e8eb0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fcc60u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18e8ee0; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc0fu);
    g_st32_u(c, 0x268u);
    goto L_18e8f0c;
L_18e8ee0:;
    c->x[0] = (uint32_t)(0x5f0u);
    c->x[30] = 0x18e8ee8ull; f_1881994(c);
    if (c->x[0] == 0) { goto L_18e8f04; }
    g_st32_u(c, 0x481fu);
    g_stp64_d(c, 0x103ffu);
    g_st32_u(c, 0x5ec1fu);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0xd03ffu);
L_18e8f04:;
    g_st64_u(c, 0x280u);
    g_st32_u(c, 0x27fu);
L_18e8f0c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18e8f18(Cpu *c) {
    FN_ENTER(0x18e8f18ull);
L_18e8f18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fcc60u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18e8f48; }
    c->x[30] = 0x18e8f38ull; f_18e8f54(c);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18e8f44; }
    c->x[30] = 0x18e8f44ull; f_18819e4(c);
L_18e8f44:;
    g_st64_u(c, 0x27fu);
L_18e8f48:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e8f54(Cpu *c) {
    FN_ENTER(0x18e8f54ull);
L_18e8f54:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x274u);
    if (c->x[20] == 0) { goto L_18e90a0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e8f7cull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e8f84ull; f_18f69d4(c);
    g_ld64_u(c, 0x674u);
    if (c->x[20] == 0) { goto L_18e8f9c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e8f94ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e8f9cull; f_18f69d4(c);
L_18e8f9c:;
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_18e8fb4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e8facull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e8fb4ull; f_18f69d4(c);
L_18e8fb4:;
    g_ld32_u(c, 0x5ee68u);
    g_ld64_u(c, 0xe74u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e8ff0; }
    c->x[22] = (uint64_t)(0ull | 0ull);
L_18e8fc4:;
    g_ldst_x(c, 0x5bda95u);
    if (c->x[21] == 0) { goto L_18e8fe4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e8fd4ull; f_18f6a20(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e8fdcull; f_18f69d4(c);
    g_ld32_u(c, 0x5ee68u);
    g_ld64_u(c, 0xe74u);
L_18e8fe4:;
    g_addi64(c, 0x12d6u);
    (void)(subs64(c, c->x[22], (uint64_t)((uint64_t)(uint32_t)c->x[8])));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e8fc4; }
L_18e8ff0:;
    if (c->x[20] == 0) { goto L_18e9004; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e8ffcull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e9004ull; f_18f69d4(c);
L_18e9004:;
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_18e901c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e9014ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e901cull; f_18f69d4(c);
L_18e901c:;
    g_ld64_u(c, 0x1674u);
    if (c->x[20] == 0) { goto L_18e9034; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e902cull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e9034ull; f_18f69d4(c);
L_18e9034:;
    g_ld64_u(c, 0x1a75u);
    if (c->x[21] == 0) { goto L_18e9078; }
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x1f8de88u);
    if (c->x[8] == 0) { goto L_18e9070; }
    c->x[22] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10117u);
L_18e9058:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_addi64(c, 0x8500u);
    g_ldst_s(c, 0x1f00d17u);
    c->x[30] = 0x18e9068ull; f_1886db4(c);
    g_addi64(c, 0x106d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e9058; }
L_18e9070:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e9078ull; f_18819f0(c);
L_18e9078:;
    g_ld64_u(c, 0x1e74u);
    if (c->x[20] == 0) { goto L_18e9090; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e9088ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e9090ull; f_18f69d4(c);
L_18e9090:;
    g_stp64_d(c, 0x14fffu);
    g_stp64_d(c, 0x54fffu);
    g_stp64_d(c, 0x94fffu);
    g_stp64_d(c, 0xd4fffu);
L_18e90a0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18e90b4(Cpu *c) {
    FN_ENTER(0x18e90b4ull);
L_18e90b4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_st32_u(c, 0x5ee95u);
    c->x[30] = 0x18e90dcull; f_18817f0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x18e90ecull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e9144; }
    if ((uint32_t)c->x[21] == 0) { goto L_18e9144; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18e910c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e912c;
L_18e910c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1000bu);
L_18e9118:;
    g_stp64_d(c, 0xfd2fffu);
    g_addi64(c, 0x4129u);
    g_stp64_d(c, 0x8afffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e9118; }
L_18e912c:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e9144; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 3));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e9138:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x84d3fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e9138; }
L_18e9144:;
    g_ld32_u(c, 0x5ee95u);
    g_st64_u(c, 0x280u);
    c->x[30] = 0x18e9150ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x18e915cull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e91b4; }
    if ((uint32_t)c->x[21] == 0) { goto L_18e91b4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18e917c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e919c;
L_18e917c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1000bu);
L_18e9188:;
    g_stp64_d(c, 0xfd2fffu);
    g_addi64(c, 0x4129u);
    g_stp64_d(c, 0x8afffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e9188; }
L_18e919c:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e91b4; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 3));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e91a8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x84d3fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e91a8; }
L_18e91b4:;
    g_ld32_u(c, 0x5ee95u);
    g_st64_u(c, 0x680u);
    c->x[30] = 0x18e91c0ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[21], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x18e91ccull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e9224; }
    if ((uint32_t)c->x[21] == 0) { goto L_18e9224; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18e91ec; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e920c;
L_18e91ec:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addi64(c, 0x800bu);
L_18e91f8:;
    g_stp64_d(c, 0xff2fffu);
    g_addi64(c, 0x4129u);
    g_addi64(c, 0x1016bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e91f8; }
L_18e920c:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e9224; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 2));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e9218:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x4493fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e9218; }
L_18e9224:;
    g_ld32_u(c, 0x5ee95u);
    g_st64_u(c, 0xa80u);
    c->x[30] = 0x18e9230ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x18e923cull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e9294; }
    if ((uint32_t)c->x[21] == 0) { goto L_18e9294; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18e925c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e927c;
L_18e925c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1000bu);
L_18e9268:;
    g_stp64_d(c, 0xfd2fffu);
    g_addi64(c, 0x4129u);
    g_stp64_d(c, 0x8afffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e9268; }
L_18e927c:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e9294; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 3));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e9288:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x84d3fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e9288; }
L_18e9294:;
    g_ld32_u(c, 0x5ee98u);
    g_st64_u(c, 0xe80u);
    c->x[30] = 0x18e92a0ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    if ((uint32_t)c->x[24] == 0) { goto L_18e930c; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0x5a0u);
L_18e92b0:;
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18e92bcull; f_18f6970(c);
    if (c->x[0] == 0) { goto L_18e92e4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18e92c4:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0xf108u);
    g_st8_u(c, 0x13fu);
    g_ldst_s(c, 0x10d3fu);
    g_ldst_s(c, 0x9093fu);
    g_addsub_is(c, 0xb40d1fu);
    g_ldst_s(c, 0xd053fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e92c4; }
L_18e92e4:;
    g_ld64_u(c, 0xe88u);
    g_ldst_x(c, 0x59d900u);
    g_ld32_u(c, 0x5ee97u);
    g_addi64(c, 0x12d6u);
    c->x[30] = 0x18e92f8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_addsub_rs(c, 0x1dedfu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e92b0; }
    goto L_18e9310;
L_18e930c:;
    c->x[23] = (uint32_t)(0u | 0u);
L_18e9310:;
    c->x[0] = (uint64_t)(ROR64(c->x[24], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x18e9318ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e9370; }
    if ((uint32_t)c->x[23] == 0) { goto L_18e9370; }
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18e9338; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e9358;
L_18e9338:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[8]);
    g_addi64(c, 0x800bu);
L_18e9344:;
    g_stp64_d(c, 0xff2fffu);
    g_addi64(c, 0x4129u);
    g_addi64(c, 0x1016bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e9344; }
L_18e9358:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e9370; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 2));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e9364:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x4493fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e9364; }
L_18e9370:;
    g_ld32_u(c, 0x5ee95u);
    g_st64_u(c, 0x1280u);
    c->x[30] = 0x18e937cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[21], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x18e9388ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e93e0; }
    if ((uint32_t)c->x[21] == 0) { goto L_18e93e0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18e93a8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e93c8;
L_18e93a8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addi64(c, 0x800bu);
L_18e93b4:;
    g_stp64_d(c, 0xff2fffu);
    g_addi64(c, 0x4129u);
    g_addi64(c, 0x1016bu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e93b4; }
L_18e93c8:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e93e0; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 2));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18e93d4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x4493fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e93d4; }
L_18e93e0:;
    g_ld32_u(c, 0x5ee96u);
    g_st64_u(c, 0x1680u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[0] = (uint64_t)((c->x[0] & 0xfffffff000000000ull) | (((c->x[0] & 0xfffffff00000000full) | (ROR64(c->x[22], 60) & 0xffffffff0ull)) & 0xfffffffffull));
    c->x[30] = 0x18e93f4ull; f_18819bc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18e9420; }
    g_ldst_s(c, 0x84eb6u);
    if ((uint32_t)c->x[22] == 0) { goto L_18e9420; }
    c->x[23] = (uint64_t)(ROR64(c->x[22], 60) & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2b6u);
L_18e940c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18e9414ull; f_1884c04(c);
    g_addi64(c, 0x102d6u);
    g_addi64(c, 0x106f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e940c; }
L_18e9420:;
    g_st64_u(c, 0x1a95u);
    g_ld32_u(c, 0x5ee95u);
    c->x[30] = 0x18e942cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[21], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x18e9438ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18e9498; }
    if ((uint32_t)c->x[21] == 0) { goto L_18e9498; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_addsub_is(c, 0x2abfu);
    if (COND_NE(c)) { goto L_18e9454; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18e9484;
L_18e9454:;
    g_ld64_r(c, 11, 0x25fd9d8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
L_18e9464:;
    g_ld32_u(c, 0x16du);
    c->x[12] = (uint64_t)(c->x[0] + (c->x[9] << 2));
    g_addi64(c, 0x2129u);
    g_addsub_rs(c, 0x1255fu);
    g_st32_u(c, 0x18du);
    g_ld32_u(c, 0x16du);
    g_st32_u(c, 0x58du);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18e9464; }
L_18e9484:;
    if ((uint32_t)c->x[8] == 0) { goto L_18e9498; }
    g_ld64_r(c, 8, 0x25fd9d8u);
    g_ld32_u(c, 0x108u);
    g_ldst_x(c, 0x592408u);
L_18e9498:;
    g_st64_u(c, 0x1e80u);
    g_ld64_u(c, 0xa80u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18e94c4(Cpu *c) {
    FN_ENTER(0x18e94c4ull);
L_18e94c4:;
    if (c->x[1] == 0) { goto L_18e94d8; }
    c->x[9] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2001u);
    g_st32_u(c, 0x109u);
    return;
L_18e94d8:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18e94e8(Cpu *c) {
    FN_ENTER(0x18e94e8ull);
L_18e94e8:;
    g_st64_u(c, 0x201fu);
    g_ld64_u(c, 0x800u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_18e94fc(Cpu *c) {
    FN_ENTER(0x18e94fcull);
L_18e94fc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18e9528ull; f_1885714(c);
    g_ld64_u(c, 0x2288u);
    if (c->x[8] == 0) { goto L_18e9644; }
    g_ld32_u(c, 0x5ee88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e9644; }
    c->x[22] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x7f5u);
    g_ld64_u(c, 0x516d6u);
    c->x[8] = (uint32_t)(0u | 0u);
L_18e9548:;
    g_ld64_u(c, 0xa89u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_x(c, 0x532128u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e9634; }
    g_ld64_u(c, 0x688u);
    g_ldst_x(c, 0x5bdd0au);
    g_addsub_is(c, 0xd5fu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[21]); else c->nzcv = 0x0ull;
    if (COND_LE(c)) { goto L_18e95c0; }
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x5bdd08u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_GT(c)) { goto L_18e9634; }
    g_ld64_u(c, 0x1688u);
    g_ldst_x(c, 0x5b5d02u);
    g_ld64_u(c, 0x2280u);
    g_addsub_is(c, 0x3e85fu);
    if (COND_GT(c)) { goto L_18e95d8; }
    g_ld64_u(c, 0x1e89u);
    c->x[10] = (uint64_t)(ROR64(c->x[23], 62) & 0xfffffffffffffffcull);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld64_u(c, 0x1289u);
    g_ldst_x(c, 0x1b2923u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18e95b8u);
    if (c->x[0] != 0) { goto L_18e9608; }
    goto L_18e9634;
L_18e95c0:;
    g_ldst_x(c, 0x595d3fu);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x19a51fu);
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x19a51fu);
    goto L_18e9634;
L_18e95d8:;
    g_ldp64_d(c, 0xd5149u);
    g_ld64_u(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[23], 62) & 0xfffffffffffffffcull);
    c->x[1] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[2] = (uint64_t)(c->x[9] + (c->x[23] << 4));
    g_ld64_u(c, 0x1289u);
    g_ld64_u(c, 0x1908u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x1b2d23u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18e9604u);
    if (c->x[0] == 0) { goto L_18e9634; }
L_18e9608:;
    g_ld64_u(c, 0xe88u);
    c->x[24] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1be101u);
    c->x[30] = 0x18e9618ull; f_18e432c(c);
    g_ld64_u(c, 0x2280u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18e9624ull; f_18e1b68(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldst_x(c, 0x19e128u);
L_18e9634:;
    g_ld32_u(c, 0x5ee89u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e9548; }
L_18e9644:;
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18e9660(Cpu *c) {
    FN_ENTER(0x18e9660ull);
L_18e9660:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2280u);
    c->x[23] = (uint32_t)(0x10000u);
    g_mov64(c, 0xf6u);
    g_mov64(c, 0xdcu);
    g_mov64(c, 0xb5u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x5bu);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x113u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x18e96b4ull; f_18e18f8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x4u);
    g_addsub_rs(c, 0x1691fu);
    if (COND_CS(c)) { goto L_18e96c8; }
    g_st32_u(c, 0x277u);
    goto L_18e9804;
L_18e96c8:;
    g_addi64(c, 0x183e0u);
    g_stp64_d(c, 0x57ff5u);
    c->x[30] = 0x18e96d4ull; f_1885714(c);
    g_ld64_u(c, 0xff5u);
    if (c->x[22] == 0) { goto L_18e96ec; }
    g_addsub_rs(c, 0x1dabfu);
    if (COND_LT(c)) { goto L_18e96ec; }
    g_st32_u(c, 0x277u);
    goto L_18e9804;
L_18e96ec:;
    g_ld64_u(c, 0xa89u);
    g_ld32_u(c, 0x5ee88u);
    g_ld32_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_18e9720; }
    c->x[23] = (uint64_t)(0ull | 0ull);
L_18e9700:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_18e972c; }
    g_addi64(c, 0x12f7u);
    g_ldst_x(c, 0x535d2au);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18e9700; }
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[23] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_18e9730;
L_18e9720:;
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_18e9730;
L_18e972c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_18e9730:;
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_18e97fc; }
    g_stp64_d(c, 0x17f1cu);
    g_ld32_u(c, 0x4a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_18e9754; }
    g_addsub_is(c, 0xabfu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x5508u);
    g_st32_u(c, 0x4a88u);
L_18e9754:;
    g_ld64_u(c, 0xe88u);
    c->x[24] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldst_x(c, 0x1be100u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x382u);
    hle_memcpy(c);
    g_ld64_u(c, 0xe88u);
    g_ldst_x(c, 0x1be108u);
    g_ld32_u(c, 0x4a81u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[28]);
    c->x[30] = 0x18e9784ull; f_1885980(c);
    g_ld64_u(c, 0x1289u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x4u);
    c->x[26] = (uint64_t)(ROR64(c->x[23], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x196928u);
    g_ld64_u(c, 0x1688u);
    g_ldst_x(c, 0x196919u);
    g_ld64_u(c, 0x1a88u);
    g_ld64_u(c, 0xbe1u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[23] << 4));
    c->x[30] = 0x18e97acull; f_1884d28(c);
    g_ld64_u(c, 0x1e88u);
    g_ld64_u(c, 0x3e9u);
    g_ldst_x(c, 0x196909u);
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x19e115u);
    g_ld64_u(c, 0x688u);
    g_ldst_x(c, 0x19e116u);
    g_ld32_u(c, 0x4a88u);
    g_ld64_u(c, 0xa89u);
    g_ldst_x(c, 0x196928u);
    g_ld32_u(c, 0x4a88u);
    g_addsub_is(c, 0x211fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_csel(c, 0x202148u);
    g_st32_u(c, 0x4a88u);
    g_ldst_x(c, 0x1b6928u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    g_st32_u(c, 0x27fu);
    goto L_18e9804;
L_18e97fc:;
    c->x[8] = (uint32_t)(0x4c0du);
    g_st32_u(c, 0x268u);
L_18e9804:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18e9824(Cpu *c) {
    FN_ENTER(0x18e9824ull);
L_18e9824:;
    if ((uint32_t)c->x[1] == 0) { goto L_18e9858; }
    g_ld32_u(c, 0x5ec08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18e9860; }
    g_ld64_u(c, 0x80au);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18e9838:;
    g_ldst_x(c, 0x5b254bu);
    g_addsub_rs(c, 0x1057fu);
    if (COND_EQ(c)) { goto L_18e9868; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e9838; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18e9858:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18e9860:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18e9868:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18e9870(Cpu *c) {
    FN_ENTER(0x18e9870ull);
L_18e9870:;
    g_addsub_is(c, 0x8848u);
    if (COND_CC(c)) { goto L_18e9880; }
    c->x[0] = (uint64_t)(c->x[1] + (uint64_t)(uint32_t)c->x[8]);
    TAIL_CALL(f_18859a0(c));
L_18e9880:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18e9888(Cpu *c) {
    FN_ENTER(0x18e9888ull);
L_18e9888:;
    if ((uint32_t)c->x[1] == 0) { goto L_18e98bc; }
    g_ld32_u(c, 0x5ec09u);
    if ((uint32_t)c->x[9] == 0) { goto L_18e98c4; }
    g_ld64_u(c, 0x80au);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18e989c:;
    g_ldst_x(c, 0x5b214bu);
    g_addsub_rs(c, 0x1057fu);
    if (COND_EQ(c)) { goto L_18e98cc; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18e989c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18e98bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18e98c4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18e98cc:;
    g_ldst_x(c, 0x59215fu);
    g_ld64_u(c, 0x409u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x19a13fu);
    g_ld64_u(c, 0x9u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x19a13fu);
    return;
}
void f_18e98ec(Cpu *c) {
    FN_ENTER(0x18e98ecull);
L_18e98ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x18e98f8ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x1f4u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_r(c, 9, 0x25fda28u);
    g_st64_u(c, 0x128u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18e9918(Cpu *c) {
    FN_ENTER(0x18e9918ull);
L_18e9918:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fda30u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18e9940ull; f_1884c04(c);
    c->x[8] = (uint32_t)(0xfdu);
    c->x[0] = (uint32_t)(0u | 0x80u);
    g_st64_u(c, 0x127fu);
    g_st32_u(c, 0x1a68u);
    g_st32_u(c, 0x2a7fu);
    c->x[30] = 0x18e9958ull; f_1881994(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_18e9970; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e996cull; f_18e7e5c(c);
    g_mov64(c, 0x288u);
L_18e9970:;
    c->x[0] = (uint32_t)(0x88u);
    g_stp64_d(c, 0xd4fe8u);
    g_stp64_d(c, 0x114fffu);
    c->x[30] = 0x18e9980ull; f_1881994(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_18e9998; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18e9994ull; f_18e2558(c);
    g_mov64(c, 0x288u);
L_18e9998:;
    g_addi64(c, 0x58260u);
    g_st64_u(c, 0x2a68u);
    c->x[30] = 0x18e99a4ull; f_18f63ec(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0xf27fu);
    g_st8_u(c, 0x2427fu);
    g_st8_u(c, 0x1ea68u);
    g_stp64_d(c, 0x214fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18e99c4(Cpu *c) {
    FN_ENTER(0x18e99c4ull);
L_18e99c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x51908u);
    g_ld64_u(c, 0x2a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_18e99f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18e99f8u);
L_18e99f8:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_18e9a0c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18e9a0cu);
L_18e9a0c:;
    g_addi64(c, 0x58260u);
    c->x[30] = 0x18e9a14ull; f_18f6400(c);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x668u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x10260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1886db4(c));
}
void f_18e9a34(Cpu *c) {
    FN_ENTER(0x18e9a34ull);
L_18e9a34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x51908u);
    g_ld64_u(c, 0x2a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_18e9a68; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18e9a68u);
L_18e9a68:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_18e9a7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18e9a7cu);
L_18e9a7c:;
    g_addi64(c, 0x58260u);
    c->x[30] = 0x18e9a84ull; f_18f6400(c);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10260u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x18e9a9cull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18e9aac(Cpu *c) {
    FN_ENTER(0x18e9aacull);
L_18e9aac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if (c->x[21] == 0) { goto L_18e9b10; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18e9adcu);
    g_st64_u(c, 0x2280u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18e9af0u);
    g_st64_u(c, 0x2680u);
    g_ld64_u(c, 0x1a80u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x18e9b08ull; f_18e7fe8(c);
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18e9b18;
L_18e9b10:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
L_18e9b18:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18e9b2c(Cpu *c) {
    FN_ENTER(0x18e9b2cull);
L_18e9b2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_18e9b48; }
    c->x[30] = 0x18e9b48ull; f_18e7f68(c);
L_18e9b48:;
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_18e9b60; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18e9b5cu);
    g_st64_u(c, 0x267fu);
L_18e9b60:;
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_18e9b78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18e9b74u);
    g_st64_u(c, 0x227fu);
L_18e9b78:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18e9b84(Cpu *c) {
    FN_ENTER(0x18e9b84ull);
L_18e9b84:;
    g_st32_u(c, 0x1801u);
    return;
}
void f_18e9b8c(Cpu *c) {
    FN_ENTER(0x18e9b8cull);
L_18e9b8c:;
    g_st64_u(c, 0x1001u);
    return;
}
void f_18e9b94(Cpu *c) {
    FN_ENTER(0x18e9b94ull);
L_18e9b94:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x74u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    if (c->x[22] == 0) { goto L_18e9c14; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18e9bc4ull; f_18859f4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18e9c14; }
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18e9bd4ull; f_18f6408(c);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x18e9be0ull; f_1885714(c);
    g_ld64_u(c, 0x3e8u);
    g_addi64(c, 0x8260u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x214d08u);
    g_st64_u(c, 0x1e76u);
    g_st32_u(c, 0x1a75u);
    c->x[30] = 0x18e9bfcull; f_1884d28(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a60u);
    g_st64_u(c, 0x127fu);
    g_st16_u(c, 0xf27fu);
    g_st8_u(c, 0x2427fu);
    goto L_18e9c18;
L_18e9c14:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18e9c18:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18e9c2c(Cpu *c) {
    FN_ENTER(0x18e9c2cull);
L_18e9c2c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    if (c->x[21] == 0) { goto L_18e9ca0; }
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x18e9c5cull; f_18f6408(c);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18e9c68ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x1e75u);
    g_addi64(c, 0x8260u);
    g_stp64_d(c, 0x214d08u);
    c->x[8] = (uint32_t)(0xfdu);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x1a68u);
    c->x[30] = 0x18e9c88ull; f_1884d28(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a60u);
    g_st64_u(c, 0x127fu);
    g_st16_u(c, 0xf27fu);
    g_st8_u(c, 0x2427fu);
    goto L_18e9ca4;
L_18e9ca0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18e9ca4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18e9cb8(Cpu *c) {
    FN_ENTER(0x18e9cb8ull);
L_18e9cb8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_18e9d50; }
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f5u);
    c->x[30] = 0x18e9ce4ull; f_1884c04(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18e9cecull; f_1884c30(c);
    g_addi64(c, 0x58260u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x18e9cf8ull; f_18f6408(c);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18e9d04ull; f_1885714(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x1e74u);
    g_addi64(c, 0x8260u);
    g_stp64_d(c, 0x214d08u);
    c->x[8] = (uint32_t)(0xfdu);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x1a68u);
    c->x[30] = 0x18e9d24ull; f_1884d28(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2a74u);
    g_st64_u(c, 0x127fu);
    g_st16_u(c, 0xf27fu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_addi64(c, 0x82a0u);
    g_st8_u(c, 0x2427fu);
    g_ld64_u(c, 0x53108u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x18e9d50ull; f_1886db4(c);
L_18e9d50:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18e9d68(Cpu *c) {
    FN_ENTER(0x18e9d68ull);
L_18e9d68:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f4u);
    c->x[30] = 0x18e9d88ull; f_1884c04(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18e9d90ull; f_1884c30(c);
    g_addi64(c, 0x58260u);
    c->x[30] = 0x18e9d98ull; f_18f6420(c);
    g_ld64_u(c, 0x1a60u);
    c->x[30] = 0x18e9da0ull; f_18e830c(c);
    c->x[8] = (uint32_t)(0xfdu);
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x1e7fu);
    g_st32_u(c, 0x1a68u);
    c->x[30] = 0x18e9db8ull; f_1884d28(c);
    g_st32_u(c, 0x2a7fu);
    g_st64_u(c, 0x127fu);
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_st16_u(c, 0xf27fu);
    g_addi64(c, 0x8280u);
    g_st8_u(c, 0x2427fu);
    g_ld64_u(c, 0x53108u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x18e9de0ull; f_1886db4(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18e9df0(Cpu *c) {
    FN_ENTER(0x18e9df0ull);
L_18e9df0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd720u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18e9e24; }
    c->x[30] = 0x18e9e14ull; f_18f0ad4(c);
    if (c->x[0] == 0) { goto L_18e9e24; }
    g_ld32_u(c, 0x1a61u);
    g_addsub_is(c, 0x1fa83fu);
    if (COND_NE(c)) { goto L_18e9e34; }
L_18e9e24:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18e9e34:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f5f7c(c));
}
void f_18e9e40(Cpu *c) {
    FN_ENTER(0x18e9e40ull);
L_18e9e40:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd720u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[0] == 0) { goto L_18e9e78; }
    c->x[30] = 0x18e9e68ull; f_18f0ad4(c);
    if (c->x[0] == 0) { goto L_18e9e78; }
    g_ld32_u(c, 0x1a81u);
    g_addsub_is(c, 0x1fa83fu);
    if (COND_NE(c)) { goto L_18e9e88; }
L_18e9e78:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_18e9e88:;
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18f5fa4(c));
}
void f_18e9e98(Cpu *c) {
    FN_ENTER(0x18e9e98ull);
L_18e9e98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd720u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18e9ecc; }
    c->x[30] = 0x18e9ebcull; f_18f0ad4(c);
    if (c->x[0] == 0) { goto L_18e9ecc; }
    g_ld32_u(c, 0x1a61u);
    g_addsub_is(c, 0x1fa83fu);
    if (COND_NE(c)) { goto L_18e9ed8; }
L_18e9ecc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18e9ed8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f5fd0(c));
}
void f_18e9ee4(Cpu *c) {
    FN_ENTER(0x18e9ee4ull);
L_18e9ee4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd720u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18e9f18; }
    c->x[30] = 0x18e9f08ull; f_18f0ad4(c);
    if (c->x[0] == 0) { goto L_18e9f18; }
    g_ld32_u(c, 0x1a61u);
    g_addsub_is(c, 0x1fa83fu);
    if (COND_NE(c)) { goto L_18e9f28; }
L_18e9f18:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18e9f28:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f5ff4(c));
}
void f_18e9f34(Cpu *c) {
    FN_ENTER(0x18e9f34ull);
L_18e9f34:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd720u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18e9f68; }
    c->x[30] = 0x18e9f58ull; f_18f0ad4(c);
    if (c->x[0] == 0) { goto L_18e9f68; }
    g_ld32_u(c, 0x1a61u);
    g_addsub_is(c, 0x1fa83fu);
    if (COND_NE(c)) { goto L_18e9f78; }
L_18e9f68:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_18e9f78:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f601c(c));
}
void f_18e9f84(Cpu *c) {
    FN_ENTER(0x18e9f84ull);
L_18e9f84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_18e9fb4; }
    c->x[30] = 0x18e9fa0ull; f_18dea8c(c);
    g_ld64_u(c, 0x2260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18e9fb4u);
L_18e9fb4:;
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_18e9fd4; }
    c->x[30] = 0x18e9fc0ull; f_18defcc(c);
    g_ld64_u(c, 0x2660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18e9fd4u);
L_18e9fd4:;
    g_ld64_u(c, 0x2a60u);
    if (c->x[0] == 0) { goto L_18e9ffc; }
    c->x[30] = 0x18e9fe0ull; f_18e2dd8(c);
    g_ld64_u(c, 0x2a60u);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x902u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
L_18e9ffc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18ea008(Cpu *c) {
    FN_ENTER(0x18ea008ull);
L_18ea008:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_ld64_r(c, 22, 0x25fcb88u);
    g_ld64_u(c, 0x2c9u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[9] == 0) { goto L_18ea098; }
    if (c->x[21] == 0) { goto L_18ea09c; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18ea04cull; f_18ea180(c);
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18ea060ull; f_18eac18(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ea0a4; }
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    rt_blr(c, 8, 0x18ea07cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18ea090u);
    g_ld32_u(c, 0x3e8u);
    goto L_18ea0ac;
L_18ea098:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_18ea09c:;
    g_st32_u(c, 0x268u);
    goto L_18ea0b8;
L_18ea0a4:;
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x2a9u);
L_18ea0ac:;
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x18ea0b8ull; f_18ea24c(c);
L_18ea0b8:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18ea0cc(Cpu *c) {
    FN_ENTER(0x18ea0ccull);
L_18ea0cc:;
    g_ld64_r(c, 11, 0x25fd548u);
    g_mov64(c, 0xau);
    g_ld64_u(c, 0x160u);
    g_mov64(c, 0x29u);
    if (c->x[0] == 0) { goto L_18ea0f0; }
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    TAIL_CALL(f_18dff20(c));
L_18ea0f0:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18ea100(Cpu *c) {
    FN_ENTER(0x18ea100ull);
L_18ea100:;
    g_ld64_r(c, 11, 0x25fd548u);
    g_mov64(c, 0xau);
    g_ld64_u(c, 0x160u);
    g_mov64(c, 0x29u);
    if (c->x[0] == 0) { goto L_18ea124; }
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    TAIL_CALL(f_18dffd0(c));
L_18ea124:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18ea134(Cpu *c) {
    FN_ENTER(0x18ea134ull);
L_18ea134:;
    g_ld32_u(c, 0x2808u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18ea148; }
    g_ld8_u(c, 0x1e808u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ea150; }
L_18ea148:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_18ea150:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18ea158(Cpu *c) {
    FN_ENTER(0x18ea158ull);
L_18ea158:;
    g_ld32_u(c, 0x2808u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18ea174; }
    g_ld8_u(c, 0x1e808u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ea174; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_18ea174:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18ea17c(Cpu *c) {
    FN_ENTER(0x18ea17cull);
L_18ea17c:;
    return;
}
void f_18ea180(Cpu *c) {
    FN_ENTER(0x18ea180ull);
L_18ea180:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fda38u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404e68u);
    c->x[30] = 0x18ea1a8ull; f_18eb9c0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18eb9c0(c));
}
void f_18ea1b8(Cpu *c) {
    FN_ENTER(0x18ea1b8ull);
L_18ea1b8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fda38u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x33u);
    g_ldst_s(c, 0x404e88u);
    c->x[30] = 0x18ea1ecull; f_18eb9c0(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ea1f4ull; f_18eb9c0(c);
    g_addi64(c, 0x8261u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18ea200ull; f_18ebac0(c);
    g_addi64(c, 0x40261u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_18ebac0(c));
}
void f_18ea218(Cpu *c) {
    FN_ENTER(0x18ea218ull);
L_18ea218:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x8261u);
    c->x[30] = 0x18ea238ull; f_18ebac0(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x40280u);
    g_addi64(c, 0x40261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18ebac0(c));
}
void f_18ea24c(Cpu *c) {
    FN_ENTER(0x18ea24cull);
L_18ea24c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fda38u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x40260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e68u);
    c->x[30] = 0x18ea274ull; f_18ebb40(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18ebb40(c));
}
void f_18ea284(Cpu *c) {
    FN_ENTER(0x18ea284ull);
L_18ea284:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fda38u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x40260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e88u);
    c->x[30] = 0x18ea2b0ull; f_18ebb40(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ea2b8ull; f_18ebb40(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_18ea2c8(Cpu *c) {
    FN_ENTER(0x18ea2c8ull);
L_18ea2c8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_18ea2fc; }
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x8281u);
    c->x[30] = 0x18ea2f0ull; f_18ebac0(c);
    g_addi64(c, 0x40260u);
    g_addi64(c, 0x40281u);
    c->x[30] = 0x18ea2fcull; f_18ebac0(c);
L_18ea2fc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18ea30c(Cpu *c) {
    FN_ENTER(0x18ea30cull);
L_18ea30c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x8261u);
    c->x[30] = 0x18ea32cull; f_18ebc68(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ea348; }
    g_addi64(c, 0x40280u);
    g_addi64(c, 0x40261u);
    c->x[30] = 0x18ea33cull; f_18ebc68(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ea348; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18ea34c;
L_18ea348:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18ea34c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18ea358(Cpu *c) {
    FN_ENTER(0x18ea358ull);
L_18ea358:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x18ea370ull; f_18ebd7c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x40260u);
    c->x[30] = 0x18ea37cull; f_18ebd7c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18ea38c(Cpu *c) {
    FN_ENTER(0x18ea38cull);
L_18ea38c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_18ea3e4; }
    if (c->x[20] == 0) { goto L_18ea3e4; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18ea3d8u);
    g_addsub_rs(c, 0x15c1fu);
    if (COND_LS(c)) { goto L_18ea400; }
    c->x[8] = (uint32_t)(0x4c0du);
L_18ea3e4:;
    g_st32_u(c, 0x268u);
L_18ea3e8:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_18ea400:;
    g_addi64(c, 0x82d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18ea40cull; f_18ebd7c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18ea424ull; f_18ebd98(c);
    g_ld32_u(c, 0xbf8u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18ea430ull; f_18ebd7c(c);
    if ((uint32_t)c->x[24] == 0) { goto L_18ea43c; }
    g_st32_u(c, 0x278u);
    __asm__ volatile("" ::: "memory"); goto L_18ea3e8;
L_18ea43c:;
    g_addi64(c, 0x402d6u);
    c->x[23] = (uint64_t)(c->x[21] + (uint64_t)(uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18ea44cull; f_18ebd7c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18ea464ull; f_18ebd98(c);
    g_ld32_u(c, 0x3f8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18ea470ull; f_18ebd7c(c);
    if ((uint32_t)c->x[24] == 0) { goto L_18ea47c; }
    g_st32_u(c, 0x278u);
    __asm__ volatile("" ::: "memory"); goto L_18ea3e8;
L_18ea47c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18ea3e8;
}
void f_18ea490(Cpu *c) {
    FN_ENTER(0x18ea490ull);
L_18ea490:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if (c->x[21] == 0) { goto L_18ea4e4; }
    g_addi64(c, 0x8296u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18ea4ccull; f_18ebf08(c);
    g_ld32_u(c, 0x1bf7u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18ea4d8ull; f_18ebd7c(c);
    if ((uint32_t)c->x[23] == 0) { goto L_18ea4f4; }
    g_st32_u(c, 0x277u);
    goto L_18ea524;
L_18ea4e4:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    goto L_18ea524;
L_18ea4f4:;
    c->x[1] = (uint64_t)(c->x[21] + (uint64_t)(uint32_t)c->x[0]);
    g_addi64(c, 0x40294u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ea508ull; f_18ebf08(c);
    g_ld32_u(c, 0xbf5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ea514ull; f_18ebd7c(c);
    if ((uint32_t)c->x[21] == 0) { goto L_18ea520; }
    g_st32_u(c, 0x275u);
    goto L_18ea524;
L_18ea520:;
    g_st32_u(c, 0x27fu);
L_18ea524:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18ea53c(Cpu *c) {
    FN_ENTER(0x18ea53cull);
L_18ea53c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    return;
}
void f_18ea544(Cpu *c) {
    FN_ENTER(0x18ea544ull);
L_18ea544:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[22] == 0) { goto L_18ea59c; }
    if (c->x[20] == 0) { goto L_18ea59c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18ea590u);
    g_addsub_rs(c, 0x15c1fu);
    if (COND_LS(c)) { goto L_18ea5b8; }
    c->x[8] = (uint32_t)(0x4c0du);
L_18ea59c:;
    g_st32_u(c, 0x268u);
L_18ea5a0:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_18ea5b8:;
    g_addi64(c, 0x182a0u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x1c3e2u);
    c->x[3] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18ea5d0ull; f_1886e24(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ea5e0; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18ea5a0;
L_18ea5e0:;
    g_addi64(c, 0x62c1u);
    g_addi64(c, 0x502a0u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x1c3e2u);
    c->x[3] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x18ea5f8ull; f_1886e24(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ea608; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18ea5a0;
L_18ea608:;
    g_ld64_u(c, 0x12a1u);
    g_addi64(c, 0xc2c0u);
    c->x[30] = 0x18ea614ull; f_18858fc(c);
    g_ld8_u(c, 0xd6a1u);
    g_addi64(c, 0x142c0u);
    c->x[30] = 0x18ea620ull; f_1885980(c);
    g_ld32_u(c, 0x2aa1u);
    g_ld16_u(c, 0x62a8u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xff000000u) | ((((uint32_t)c->x[1] & 0xff3fffffu) | (ROR32((uint32_t)c->x[8], 10) & 0xc00000u)) & 0xffffffu));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0x0u) | ((((uint32_t)c->x[1] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0x182c0u);
    c->x[30] = 0x18ea63cull; f_1885980(c);
    g_ld32_u(c, 0x2ea8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0x3fffffu);
    g_ld8_u(c, 0xcea8u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xfc000000u) | ((((uint32_t)c->x[1] & 0xfcffffffu) | (ROR32((uint32_t)c->x[8], 8) & 0x3000000u)) & 0x3ffffffu));
    g_ld8_u(c, 0xd2a8u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xf0000000u) | ((((uint32_t)c->x[1] & 0xf3ffffffu) | (ROR32((uint32_t)c->x[8], 6) & 0xc000000u)) & 0xfffffffu));
    g_ld8_u(c, 0xcaa8u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0x0u) | ((((uint32_t)c->x[1] & 0xfffffffu) | (ROR32((uint32_t)c->x[8], 4) & 0xf0000000u)) & 0xffffffffu));
    g_addi64(c, 0x1c2c0u);
    c->x[30] = 0x18ea664ull; f_1885980(c);
    c->x[23] = (uint32_t)(0x14u);
    g_st32_u(c, 0x1ff7u);
    g_ld64_u(c, 0x2ea1u);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x18ea678ull; f_18858fc(c);
    g_ld8_u(c, 0x1b6a1u);
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x18ea684ull; f_1885980(c);
    g_ld32_u(c, 0x62a1u);
    g_ld16_u(c, 0xd2a8u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xff000000u) | ((((uint32_t)c->x[1] & 0xff3fffffu) | (ROR32((uint32_t)c->x[8], 10) & 0xc00000u)) & 0xffffffu));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0x0u) | ((((uint32_t)c->x[1] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0x2c2c0u);
    c->x[30] = 0x18ea6a0ull; f_1885980(c);
    g_ld32_u(c, 0x66a8u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0x3fffffu);
    g_ld8_u(c, 0x1aea8u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xfc000000u) | ((((uint32_t)c->x[1] & 0xfcffffffu) | (ROR32((uint32_t)c->x[8], 8) & 0x3000000u)) & 0x3ffffffu));
    g_ld8_u(c, 0x1b2a8u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xf0000000u) | ((((uint32_t)c->x[1] & 0xf3ffffffu) | (ROR32((uint32_t)c->x[8], 6) & 0xc000000u)) & 0xfffffffu));
    g_ld8_u(c, 0x1aaa8u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0x0u) | ((((uint32_t)c->x[1] & 0xfffffffu) | (ROR32((uint32_t)c->x[8], 4) & 0xf0000000u)) & 0xffffffffu));
    g_addi64(c, 0x302c0u);
    c->x[30] = 0x18ea6c8ull; f_1885980(c);
    c->x[8] = (uint32_t)(0x34u);
    g_st32_u(c, 0x1ff7u);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18ea5a0;
}
void f_18ea6dc(Cpu *c) {
    FN_ENTER(0x18ea6dcull);
L_18ea6dc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if (c->x[21] == 0) { goto L_18ea728; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18ea708ull; f_1886d74(c);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18ea718ull; f_1886e98(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ea738; }
    g_st32_u(c, 0x268u);
    goto L_18ea85c;
L_18ea728:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    goto L_18ea864;
L_18ea738:;
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x18ea748ull; f_1884d5c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ea758; }
    g_st32_u(c, 0x268u);
    goto L_18ea85c;
L_18ea758:;
    g_addi64(c, 0x62a1u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18ea768ull; f_1886e98(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ea778; }
    g_st32_u(c, 0x268u);
    goto L_18ea85c;
L_18ea778:;
    g_addi64(c, 0x48280u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x18ea788ull; f_1884d5c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ea798; }
    g_st32_u(c, 0x268u);
    goto L_18ea85c;
L_18ea798:;
    g_addi64(c, 0xc2a0u);
    c->x[30] = 0x18ea7a0ull; f_188593c(c);
    g_st64_u(c, 0x1280u);
    g_addi64(c, 0x142a0u);
    c->x[30] = 0x18ea7acull; f_18859a0(c);
    g_st8_u(c, 0xd680u);
    g_addi64(c, 0x182a0u);
    c->x[30] = 0x18ea7b8ull; f_18859a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 22) & 0x3u);
    g_st32_u(c, 0x2a88u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 24) & 0xffu);
    g_addi64(c, 0x1c2a0u);
    g_st8_u(c, 0xc289u);
    g_st8_u(c, 0xc688u);
    c->x[30] = 0x18ea7d8ull; f_18859a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_st32_u(c, 0x2e88u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 26) & 0x3u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 24) & 0x3u);
    g_st8_u(c, 0xce89u);
    g_st8_u(c, 0xd288u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 28) & 0xfu);
    g_addi64(c, 0x202a0u);
    g_st8_u(c, 0xca88u);
    c->x[30] = 0x18ea800ull; f_188593c(c);
    g_st64_u(c, 0x2e80u);
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x18ea80cull; f_18859a0(c);
    g_st8_u(c, 0x1b680u);
    g_addi64(c, 0x2c2a0u);
    c->x[30] = 0x18ea818ull; f_18859a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 22) & 0x3u);
    g_st32_u(c, 0x6288u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 24) & 0xffu);
    g_addi64(c, 0x302a0u);
    g_st8_u(c, 0x1a289u);
    g_st8_u(c, 0x1a688u);
    c->x[30] = 0x18ea838ull; f_18859a0(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_st32_u(c, 0x6688u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 24) & 0x3u);
    g_st8_u(c, 0x1ae88u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 26) & 0x3u);
    g_st8_u(c, 0x1b288u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 28) & 0xfu);
    g_st8_u(c, 0x1aa88u);
    g_st32_u(c, 0x27fu);
L_18ea85c:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18ea864ull; f_1886db4(c);
L_18ea864:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18ea878(Cpu *c) {
    FN_ENTER(0x18ea878ull);
L_18ea878:;
    return;
}
void f_18ea87c(Cpu *c) {
    FN_ENTER(0x18ea87cull);
L_18ea87c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x18ea89cull; f_18dc8b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ea8c4; }
    c->x[30] = 0x18ea8a4ull; f_18dc8c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ea8d0; }
    g_ld64_r(c, 21, 0x25fcb88u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18ea8d8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x7u);
    g_st32_u(c, 0x268u);
    goto L_18ea92c;
L_18ea8c4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18ea92c;
L_18ea8d0:;
    g_st32_u(c, 0x274u);
    goto L_18ea92c;
L_18ea8d8:;
    c->x[0] = (uint32_t)(0x238u);
    c->x[30] = 0x18ea8e0ull; f_1881994(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18ea924; }
    g_ld64_r(c, 8, 0x25fda40u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x8280u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x18ea900ull; f_18ea180(c);
    g_addi64(c, 0x80280u);
    c->x[30] = 0x18ea908ull; f_18ea180(c);
    g_addi64(c, 0xf8280u);
    c->x[30] = 0x18ea910ull; f_1884c04(c);
    g_addi64(c, 0x218280u);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x869fu);
    g_st32_u(c, 0x2129fu);
    c->x[30] = 0x18ea924ull; f_1886a3c(c);
L_18ea924:;
    g_st64_u(c, 0x2b4u);
    g_st32_u(c, 0x27fu);
L_18ea92c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18ea93c(Cpu *c) {
    FN_ENTER(0x18ea93cull);
L_18ea93c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fcb88u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18ea968; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18ea964u);
    g_st64_u(c, 0x27fu);
L_18ea968:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18ea974(Cpu *c) {
    FN_ENTER(0x18ea974ull);
L_18ea974:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x52108u);
    g_ld64_u(c, 0x8674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_18ea9f8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ea9acull; f_18f6a20(c);
    g_addsub_is(c, 0xf0c1fu);
    if (COND_CC(c)) { goto L_18ea9ec; }
    c->x[8] = (uint64_t)(0ull | 0x8888888888888888ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x8889ull);
    c->x[8] = (uint64_t)(umulh64(c->x[0], c->x[8]));
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(ROR64(c->x[8], 6) & 0x3ffffffffffffffull);
    g_mov64(c, 0x280u);
L_18ea9cc:;
    g_mov64(c, 0x17u);
    g_ldst_s(c, 0x785ee8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18ea9dcu);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1dabfu);
    g_mov64(c, 0x2e0u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18ea9cc; }
L_18ea9ec:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ea9f4ull; f_18f69d4(c);
    g_st64_u(c, 0x867fu);
L_18ea9f8:;
    g_addi64(c, 0x218260u);
    c->x[30] = 0x18eaa00ull; f_1886a48(c);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x100260u);
    g_st64_u(c, 0x7e68u);
    c->x[30] = 0x18eaa18ull; f_1886db4(c);
    g_addi64(c, 0x80260u);
    c->x[30] = 0x18eaa20ull; f_18ea24c(c);
    g_addi64(c, 0x8260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_18ea24c(c));
}
void f_18eaa38(Cpu *c) {
    FN_ENTER(0x18eaa38ull);
L_18eaa38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18eaa4cull; f_18ea974(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18eaa5c(Cpu *c) {
    FN_ENTER(0x18eaa5cull);
L_18eaa5c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_addsub_is(c, 0x42abfu);
    if (COND_CC(c)) { goto L_18eaa94; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    goto L_18eaaec;
L_18eaa94:;
    g_st32_u(c, 0x21295u);
    c->x[30] = 0x18eaa9cull; f_18817f0(c);
    c->x[8] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[21] * (uint64_t)(uint32_t)c->x[8]);
    c->x[30] = 0x18eaaacull; f_18f6910(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18eaad4; }
    if ((uint32_t)c->x[21] == 0) { goto L_18eaad4; }
    g_mov64(c, 0x2d7u);
L_18eaabc:;
    if (c->x[23] == 0) { goto L_18eaac8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18eaac8ull; f_18ea180(c);
L_18eaac8:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addi64(c, 0x782f7u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18eaabc; }
L_18eaad4:;
    g_addi64(c, 0x110280u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x8696u);
    hle_memset(c);
    g_st32_u(c, 0x27fu);
L_18eaaec:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18eab00(Cpu *c) {
    FN_ENTER(0x18eab00ull);
L_18eab00:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[24] = (uint32_t)(0x10000u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc07u);
    if (c->x[23] == 0) { goto L_18eab7c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18eab44u);
    g_addi64(c, 0x2182d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18eab50ull; f_1886a4c(c);
    g_ld32_u(c, 0x212c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eab94; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1102cau);
L_18eab60:;
    g_ldst_x(c, 0x5ba54bu);
    g_addsub_rs(c, 0x1dd7fu);
    if (COND_EQ(c)) { goto L_18eab98; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18eab60; }
    goto L_18eab98;
L_18eab7c:;
    g_st32_u(c, 0x278u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_18eab94:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18eab98:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_18eabe4; }
    if ((uint32_t)c->x[8] == 0) { goto L_18eabc4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1102cau);
L_18eabac:;
    g_ldst_x(c, 0x5ba54bu);
    if (c->x[11] == 0) { goto L_18eabc8; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18eabac; }
    goto L_18eabc8;
L_18eabc4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18eabc8:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_18eabdc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18eac00;
L_18eabdc:;
    c->x[8] = (uint64_t)(c->x[22] + (c->x[9] << 3));
    g_st64_u(c, 0x8917u);
L_18eabe4:;
    c->x[10] = (uint32_t)(0u | 0x78u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_ld64_u(c, 0x86c8u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18eabfcull; f_18ea2c8(c);
    g_st32_u(c, 0x27fu);
L_18eac00:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_1886a50(c));
}
void f_18eac18(Cpu *c) {
    FN_ENTER(0x18eac18ull);
L_18eac18:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x113u);
    if (c->x[21] == 0) { goto L_18eaca0; }
    if (c->x[22] == 0) { goto L_18eaca0; }
    g_addi64(c, 0x2182f4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18eac50ull; f_1886a4c(c);
    g_ld32_u(c, 0x212e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eac80; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1102ebu);
L_18eac64:;
    g_ldst_x(c, 0x5ba96cu);
    g_addsub_rs(c, 0x1d59fu);
    if (COND_EQ(c)) { goto L_18eacc0; }
    g_addi64(c, 0x78129u);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18eac64; }
L_18eac80:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0x40080000u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18eac94u);
    c->x[8] = (uint32_t)(0x2c09u);
    g_st32_u(c, 0x268u);
    goto L_18eacd4;
L_18eaca0:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_18eacc0:;
    g_ld64_u(c, 0x86e8u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18eacd0ull; f_18ea2c8(c);
    g_st32_u(c, 0x27fu);
L_18eacd4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1886a50(c));
}
void f_18eacec(Cpu *c) {
    FN_ENTER(0x18eacecull);
L_18eacec:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x218293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x18ead1cull; f_1886a4c(c);
    g_addi64(c, 0x102a1u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f6u);
    c->x[30] = 0x18ead2cull; f_1884c18(c);
    g_ld32_u(c, 0x21288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ead64; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0x78u);
L_18ead3c:;
    g_ld64_u(c, 0x8688u);
    c->x[1] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[23] * (uint64_t)(uint32_t)c->x[24]);
    g_mov64(c, 0x2a0u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18ead50ull; f_18ea30c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18ead6c; }
    g_ld32_u(c, 0x21288u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18ead3c; }
L_18ead64:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18ead74;
L_18ead6c:;
    c->x[8] = (uint64_t)(c->x[20] + (c->x[25] << 3));
    g_ld64_u(c, 0x8914u);
L_18ead74:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82c0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x18ead8cull; f_1886db4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ead94ull; f_1886a50(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18eadb4(Cpu *c) {
    FN_ENTER(0x18eadb4ull);
L_18eadb4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x218293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x18eadd8ull; f_1886a4c(c);
    g_ld32_u(c, 0x21288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eae0c; }
    g_ld64_u(c, 0x868au);
    g_ld32_u(c, 0xaa9u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x18140u);
L_18eadf0:;
    g_ld32_u(c, 0xau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_18eae14; }
    g_addi64(c, 0x78000u);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18eadf0; }
L_18eae0c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18eae2c;
L_18eae14:;
    g_ldst_s(c, 0x1f0dc08u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0x40080000u);
    rt_blr(c, 8, 0x18eae24u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[22] << 3));
    g_ld64_u(c, 0x8914u);
L_18eae2c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18eae34ull; f_1886a50(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18eae48(Cpu *c) {
    FN_ENTER(0x18eae48ull);
L_18eae48:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x218293u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x18eae6cull; f_1886a4c(c);
    g_ld32_u(c, 0x21288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eae9c; }
    g_ld64_u(c, 0x8689u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x2c120u);
L_18eae80:;
    g_ld32_u(c, 0x9u);
    g_addsub_rs(c, 0x1553fu);
    if (COND_EQ(c)) { goto L_18eaea4; }
    g_addi64(c, 0x78000u);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18eae80; }
L_18eae9c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18eaebc;
L_18eaea4:;
    g_ldst_s(c, 0x1dcdc08u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0x40080000u);
    rt_blr(c, 8, 0x18eaeb4u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[22] << 3));
    g_ld64_u(c, 0x8914u);
L_18eaebc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18eaec4ull; f_1886a50(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18eaed8(Cpu *c) {
    FN_ENTER(0x18eaed8ull);
L_18eaed8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x218293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x18eaefcull; f_1886a4c(c);
    g_ld32_u(c, 0x21288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eaf2c; }
    g_ld64_u(c, 0x8689u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x20120u);
L_18eaf10:;
    g_ld64_u(c, 0x9u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_18eaf34; }
    g_addi64(c, 0x78000u);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18eaf10; }
L_18eaf2c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18eaf4c;
L_18eaf34:;
    g_ldst_s(c, 0x1e8dc08u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0x40080000u);
    rt_blr(c, 8, 0x18eaf44u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[22] << 3));
    g_ld64_u(c, 0x8914u);
L_18eaf4c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18eaf54ull; f_1886a50(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18eaf68(Cpu *c) {
    FN_ENTER(0x18eaf68ull);
L_18eaf68:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    g_addsub_is(c, 0x3eaffu);
    if (COND_GT(c)) { goto L_18eafe8; }
    if (c->x[20] == 0) { goto L_18eafe8; }
    g_addi64(c, 0x2182d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18eafa4ull; f_1886a4c(c);
    g_ld32_u(c, 0x212c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eafdc; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1102cau);
    c->x[11] = (uint32_t)(0x2cu);
L_18eafb8:;
    g_ldst_x(c, 0x5ba54cu);
    if (c->x[12] == 0) { goto L_18eafcc; }
    g_ld32_u(c, 0x198cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18eb008; }
L_18eafcc:;
    g_addi64(c, 0x7816bu);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18eafb8; }
L_18eafdc:;
    c->x[8] = (uint32_t)(0x2c09u);
    g_st32_u(c, 0x268u);
    goto L_18eb018;
L_18eafe8:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_18eb008:;
    g_ld64_u(c, 0x86c8u);
    g_ldst_x(c, 0x1b2d08u);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
L_18eb018:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1886a50(c));
}
void f_18eb030(Cpu *c) {
    FN_ENTER(0x18eb030ull);
L_18eb030:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    if (c->x[23] == 0) { goto L_18eb0a4; }
    if (c->x[20] == 0) { goto L_18eb0a4; }
    g_addi64(c, 0x2182d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18eb068ull; f_1886a4c(c);
    g_ld32_u(c, 0x212c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eb098; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1102cau);
    c->x[11] = (uint32_t)(0x2cu);
L_18eb07c:;
    g_ldst_x(c, 0x5ba54cu);
    g_addsub_rs(c, 0x1dd9fu);
    if (COND_EQ(c)) { goto L_18eb0c4; }
    g_addi64(c, 0x7816bu);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb07c; }
L_18eb098:;
    c->x[8] = (uint32_t)(0x2c09u);
    g_st32_u(c, 0x268u);
    goto L_18eb0d4;
L_18eb0a4:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_18eb0c4:;
    g_ld64_u(c, 0x86c8u);
    g_ldst_x(c, 0x1b2d08u);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
L_18eb0d4:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1886a50(c));
}
void f_18eb0ec(Cpu *c) {
    FN_ENTER(0x18eb0ecull);
L_18eb0ec:;
    if (c->x[1] == 0) { goto L_18eb104; }
    g_ld32_u(c, 0x340au);
    c->x[9] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2au);
    g_st32_u(c, 0x109u);
    return;
L_18eb104:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18eb114(Cpu *c) {
    FN_ENTER(0x18eb114ull);
L_18eb114:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x2182b3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x18eb138ull; f_1886a4c(c);
    g_ld32_u(c, 0x212a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eb18c; }
    g_ld64_u(c, 0x86aau);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1102abu);
    c->x[12] = (uint32_t)(0xfdu);
    g_addi64(c, 0x2014au);
L_18eb154:;
    g_ld64_u(c, 0x14du);
    g_addsub_rs(c, 0x1d1bfu);
    if (COND_NE(c)) { goto L_18eb174; }
    g_ldst_x(c, 0x5ba56du);
    if (c->x[13] == 0) { goto L_18eb174; }
    g_ld32_u(c, 0x19b5u);
    g_addsub_is(c, 0x40abfu);
    if (COND_LT(c)) { goto L_18eb190; }
L_18eb174:;
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1213fu);
    g_addi64(c, 0x7814au);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[12]);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb154; }
    goto L_18eb190;
L_18eb18c:;
    c->x[21] = (uint32_t)(0xfdu);
L_18eb190:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18eb198ull; f_1886a50(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18eb1ac(Cpu *c) {
    FN_ENTER(0x18eb1acull);
L_18eb1ac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_18eb20c; }
    g_addi64(c, 0x218293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18eb1d4ull; f_1886a4c(c);
    g_ld32_u(c, 0x21288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eb214; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x11028au);
    c->x[11] = (uint32_t)(0u | 0x20u);
L_18eb1e8:;
    g_ldst_x(c, 0x5ba54cu);
    g_addsub_rs(c, 0x1d59fu);
    if (COND_EQ(c)) { goto L_18eb21c; }
    g_addi64(c, 0x7816bu);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb1e8; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18eb224;
L_18eb20c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18eb22c;
L_18eb214:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18eb224;
L_18eb21c:;
    g_ld64_u(c, 0x8688u);
    g_ldst_x(c, 0x1bad14u);
L_18eb224:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18eb22cull; f_1886a50(c);
L_18eb22c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18eb240(Cpu *c) {
    FN_ENTER(0x18eb240ull);
L_18eb240:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_18eb294; }
    g_addi64(c, 0x218293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18eb268ull; f_1886a4c(c);
    g_ld32_u(c, 0x21288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eb2ac; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x11028au);
L_18eb278:;
    g_ldst_x(c, 0x5ba54bu);
    g_addsub_rs(c, 0x1d57fu);
    if (COND_EQ(c)) { goto L_18eb2a4; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb278; }
    goto L_18eb2ac;
L_18eb294:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_18eb2a4:;
    c->x[8] = (uint64_t)(c->x[20] + (c->x[9] << 3));
    g_st64_u(c, 0x891fu);
L_18eb2ac:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1886a50(c));
}
void f_18eb2c0(Cpu *c) {
    FN_ENTER(0x18eb2c0ull);
L_18eb2c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x218274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18eb2dcull; f_1886a4c(c);
    g_addi64(c, 0x110260u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1886a50(c));
}
void f_18eb2fc(Cpu *c) {
    FN_ENTER(0x18eb2fcull);
L_18eb2fc:;
    return;
}
void f_18eb300(Cpu *c) {
    FN_ENTER(0x18eb300ull);
L_18eb300:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    g_stp64_d(c, 0x54fffu);
    c->x[30] = 0x18eb31cull; f_18873c8(c);
    g_addi64(c, 0x28260u);
    g_stp64_d(c, 0xd4fffu);
    c->x[30] = 0x18eb328ull; f_18873c8(c);
    g_st64_u(c, 0x267fu);
    g_st32_u(c, 0x527fu);
    g_st32_u(c, 0x467fu);
    g_st64_u(c, 0x2e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18eb344(Cpu *c) {
    FN_ENTER(0x18eb344ull);
L_18eb344:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_18eb3dc; }
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_18eb3bc; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18eb3b0; }
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_18eb388:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18eb3a4ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb388; }
L_18eb3b0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18eb3b8ull; f_18873c8(c);
    g_ld64_u(c, 0x2e74u);
L_18eb3bc:;
    g_ld32_u(c, 0x5268u);
    g_st32_u(c, 0x6268u);
    if (c->x[20] == 0) { goto L_18eb3d8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18eb3d0ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18eb3d8ull; f_18f69d4(c);
L_18eb3d8:;
    g_st64_u(c, 0x2e7fu);
L_18eb3dc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18eb3f0(Cpu *c) {
    FN_ENTER(0x18eb3f0ull);
L_18eb3f0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_18eb488; }
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_18eb468; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18eb45c; }
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_18eb434:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18eb450ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb434; }
L_18eb45c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18eb464ull; f_18873c8(c);
    g_ld64_u(c, 0x2e74u);
L_18eb468:;
    g_ld32_u(c, 0x5268u);
    g_st32_u(c, 0x6268u);
    if (c->x[20] == 0) { goto L_18eb484; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18eb47cull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18eb484ull; f_18f69d4(c);
L_18eb484:;
    g_st64_u(c, 0x2e7fu);
L_18eb488:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18eb49c(Cpu *c) {
    FN_ENTER(0x18eb49cull);
L_18eb49c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[23] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc01u);
    if ((uint32_t)c->x[21] == 0) { goto L_18eb4e0; }
    g_ld64_u(c, 0x2e88u);
    if (c->x[8] == 0) { goto L_18eb4ec; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18eb5c4;
L_18eb4e0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x6u);
    g_st32_u(c, 0x268u);
    goto L_18eb5c4;
L_18eb4ec:;
    c->x[8] = (uint32_t)(0x28u);
    c->x[22] = (uint32_t)(0u + (uint32_t)c->x[21] * (uint32_t)c->x[8]);
    c->x[30] = 0x18eb4f8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18eb504ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18eb528; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[22], 3) & 0x1fffffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_18eb56c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[22], 3) & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_18eb534; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18eb554;
L_18eb528:;
    g_st64_u(c, 0x2e9fu);
    g_st32_u(c, 0x277u);
    goto L_18eb5c4;
L_18eb534:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1000bu);
L_18eb540:;
    g_stp64_d(c, 0xfd2fffu);
    g_addi64(c, 0x4129u);
    g_stp64_d(c, 0x8afffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb540; }
L_18eb554:;
    if ((uint32_t)c->x[8] == 0) { goto L_18eb56c; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 3));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_18eb560:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x84d3fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18eb560; }
L_18eb56c:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x28296u);
    g_addi64(c, 0x30297u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x2e80u);
    g_st64_u(c, 0x2680u);
    g_st32_u(c, 0x5295u);
    goto L_18eb594;
L_18eb58c:;
    g_ld64_u(c, 0x2680u);
    g_addi64(c, 0x28318u);
L_18eb594:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[24]);
    if (c->x[8] == 0) { goto L_18eb5a0; }
    g_stp64_d(c, 0x123ffu);
L_18eb5a0:;
    g_lds_u(c, 0x1804689u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18eb5b4ull; f_18873d8(c);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_18eb58c; }
    g_st32_u(c, 0x6295u);
    g_st32_u(c, 0x27fu);
L_18eb5c4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18eb5dc(Cpu *c) {
    FN_ENTER(0x18eb5dcull);
L_18eb5dc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_18eb648; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10277u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18eb640; }
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_18eb618:;
    g_ld64_u(c, 0x518u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1804669u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18eb634ull; f_18873fc(c);
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x308u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb618; }
L_18eb640:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18eb648ull; f_18873c8(c);
L_18eb648:;
    g_ld32_u(c, 0x5268u);
    g_st32_u(c, 0x6268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18eb664(Cpu *c) {
    FN_ENTER(0x18eb664ull);
L_18eb664:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x42e8u);
    g_mov64(c, 0x74u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eb6b4; }
    g_addi64(c, 0x282e0u);
    g_addi64(c, 0x82f8u);
    c->x[30] = 0x18eb6a4ull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18eb6c0; }
    g_lds_u(c, 0x18046e8u);
    c->x[25] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_18eb6c4;
L_18eb6b4:;
    c->x[8] = (uint32_t)(0xc10u);
    g_st32_u(c, 0x268u);
    goto L_18eb6ec;
L_18eb6c0:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_18eb6c4:;
    g_addi64(c, 0x102e1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x322u);
    g_stp64_d(c, 0x767ffu);
    g_st64_u(c, 0xb3fu);
    c->x[30] = 0x18eb6dcull; f_18873d8(c);
    g_st64_u(c, 0xb36u);
    g_st32_u(c, 0x1b35u);
    g_st64_u(c, 0x1334u);
    g_st32_u(c, 0x27fu);
L_18eb6ec:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18eb704(Cpu *c) {
    FN_ENTER(0x18eb704ull);
L_18eb704:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x1028au);
    c->x[9] = (uint32_t)(0x2c0au);
    goto L_18eb730;
L_18eb72c:;
    g_ld64_u(c, 0x508u);
L_18eb730:;
    g_addsub_rs(c, 0x1a91fu);
    if (COND_EQ(c)) { goto L_18eb780; }
    g_mov64(c, 0x10bu);
    g_ldst_s(c, 0x10dd6cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb72c; }
    g_addi64(c, 0x10575u);
    c->x[9] = (uint32_t)(0xfdu);
    g_addi64(c, 0x8280u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x91fu);
    g_st32_u(c, 0x1909u);
    g_st64_u(c, 0x111fu);
    c->x[30] = 0x18eb768ull; f_1887424(c);
    g_lds_u(c, 0x1804688u);
    g_addi64(c, 0x28280u);
    g_addi64(c, 0x30281u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[30] = 0x18eb77cull; f_18873fc(c);
    c->x[9] = (uint32_t)(0u | 0u);
L_18eb780:;
    g_st32_u(c, 0x269u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18eb794(Cpu *c) {
    FN_ENTER(0x18eb794ull);
L_18eb794:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18eb7c8; }
L_18eb7a4:;
    g_mov64(c, 0x120u);
    g_ldst_s(c, 0x10dc0au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18eb7d0; }
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb7a4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18eb7c8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18eb7d0:;
    return;
}
void f_18eb7d4(Cpu *c) {
    FN_ENTER(0x18eb7d4ull);
L_18eb7d4:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18eb804; }
L_18eb7e4:;
    g_ld32_u(c, 0x190au);
    g_addsub_rs(c, 0x1055fu);
    if (COND_EQ(c)) { goto L_18eb80c; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb7e4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18eb804:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18eb80c:;
    g_addi64(c, 0x10100u);
    return;
}
void f_18eb814(Cpu *c) {
    FN_ENTER(0x18eb814ull);
L_18eb814:;
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x10009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_18eb844; }
L_18eb824:;
    g_ld64_u(c, 0x110au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_EQ(c)) { goto L_18eb84c; }
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb824; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18eb844:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18eb84c:;
    g_addi64(c, 0x10100u);
    return;
}
void f_18eb854(Cpu *c) {
    FN_ENTER(0x18eb854ull);
L_18eb854:;
    if (c->x[1] == 0) { goto L_18eb8a4; }
    g_ld64_u(c, 0xc0au);
    g_addi64(c, 0x1000bu);
    c->x[9] = (uint32_t)(0x2c0au);
    goto L_18eb86c;
L_18eb868:;
    g_ld64_u(c, 0x54au);
L_18eb86c:;
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_EQ(c)) { goto L_18eb89c; }
    g_ld32_u(c, 0x194cu);
    g_addsub_rs(c, 0x1099fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb868; }
    g_ld64_u(c, 0x114bu);
    g_st64_u(c, 0x82bu);
    g_ld64_u(c, 0xd4bu);
    g_st64_u(c, 0x42bu);
    g_ld64_u(c, 0x94au);
    c->x[9] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2au);
L_18eb89c:;
    g_st32_u(c, 0x109u);
    return;
L_18eb8a4:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18eb8b4(Cpu *c) {
    FN_ENTER(0x18eb8b4ull);
L_18eb8b4:;
    if (c->x[1] == 0) { goto L_18eb908; }
    g_ld64_u(c, 0xc0bu);
    g_addi64(c, 0x1000au);
    c->x[9] = (uint32_t)(0x2c0au);
    goto L_18eb8cc;
L_18eb8c8:;
    g_ld64_u(c, 0x56bu);
L_18eb8cc:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_18eb900; }
    g_mov64(c, 0x16cu);
    g_ldst_s(c, 0x10dd8du);
    g_addsub_rs(c, 0x189bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb8c8; }
    g_ld64_u(c, 0x98au);
    g_st64_u(c, 0x82au);
    g_ld64_u(c, 0x58au);
    g_st64_u(c, 0x42au);
    g_ld64_u(c, 0x18au);
    c->x[9] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2au);
L_18eb900:;
    g_st32_u(c, 0x109u);
    return;
L_18eb908:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18eb918(Cpu *c) {
    FN_ENTER(0x18eb918ull);
L_18eb918:;
    if (c->x[1] == 0) { goto L_18eb968; }
    g_ld64_u(c, 0xc0au);
    g_addi64(c, 0x1000bu);
    c->x[9] = (uint32_t)(0x2c0au);
    goto L_18eb930;
L_18eb92c:;
    g_ld64_u(c, 0x54au);
L_18eb930:;
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_EQ(c)) { goto L_18eb960; }
    g_ld64_u(c, 0x114cu);
    g_addsub_rs(c, 0x1899fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb92c; }
    g_ld64_u(c, 0x114bu);
    g_st64_u(c, 0x82bu);
    g_ld64_u(c, 0xd4bu);
    g_st64_u(c, 0x42bu);
    g_ld64_u(c, 0x94au);
    c->x[9] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2au);
L_18eb960:;
    g_st32_u(c, 0x109u);
    return;
L_18eb968:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18eb978(Cpu *c) {
    FN_ENTER(0x18eb978ull);
L_18eb978:;
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18eb9a0; }
    c->x[0] = (uint32_t)(0u | 0u);
L_18eb98c:;
    g_ld64_u(c, 0x529u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eb98c; }
    goto L_18eb9a4;
L_18eb9a0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18eb9a4:;
    return;
}
void f_18eb9a8(Cpu *c) {
    FN_ENTER(0x18eb9a8ull);
L_18eb9a8:;
    g_ld32_u(c, 0x5008u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_CC(c)) { goto L_18eb9b8; }
    g_st32_u(c, 0x6001u);
L_18eb9b8:;
    return;
}
void f_18eb9bc(Cpu *c) {
    FN_ENTER(0x18eb9bcull);
L_18eb9bc:;
    return;
}
void f_18eb9c0(Cpu *c) {
    FN_ENTER(0x18eb9c0ull);
L_18eb9c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fda48u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18eb9e8ull; f_1884c04(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x18eb9f0ull; f_1886d74(c);
    g_st8_u(c, 0xa27fu);
    g_stp64_d(c, 0x74fffu);
    g_st8_u(c, 0xb67fu);
    g_ldst_s(c, 0x290a7fu);
    g_st8_u(c, 0xba7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18eba10(Cpu *c) {
    FN_ENTER(0x18eba10ull);
L_18eba10:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fda48u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x18eba44ull; f_1884c04(c);
    g_addi64(c, 0x30296u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18eba50ull; f_1886d74(c);
    g_addi64(c, 0x8261u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18eba5cull; f_1884d28(c);
    g_ld64_u(c, 0x1668u);
    g_ld8_u(c, 0xae69u);
    g_st8_u(c, 0xa288u);
    g_ld64_u(c, 0xe6au);
    g_st64_u(c, 0xe8au);
    g_ld64_u(c, 0x126bu);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffull);
    g_st8_u(c, 0xa68au);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    g_st8_u(c, 0xaa8au);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    g_st8_u(c, 0xae89u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    g_st8_u(c, 0xba88u);
    c->x[8] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    g_st8_u(c, 0xb68au);
    g_st8_u(c, 0xb289u);
    g_stp32_d(c, 0x11510bu);
    g_addi64(c, 0x30261u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1886da0(c));
}
void f_18ebac0(Cpu *c) {
    FN_ENTER(0x18ebac0ull);
L_18ebac0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x8261u);
    c->x[30] = 0x18ebae0ull; f_1884d28(c);
    g_ld64_u(c, 0x1668u);
    g_ld8_u(c, 0xae69u);
    g_st8_u(c, 0xa288u);
    g_ld64_u(c, 0xe6au);
    g_st64_u(c, 0xe8au);
    g_ld64_u(c, 0x126bu);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffull);
    g_st8_u(c, 0xa68au);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    g_st8_u(c, 0xaa8au);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    g_st8_u(c, 0xae89u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    g_st8_u(c, 0xba88u);
    c->x[8] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    g_st8_u(c, 0xb68au);
    g_st8_u(c, 0xb289u);
    g_stp32_d(c, 0x11510bu);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x30280u);
    g_addi64(c, 0x30261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1886da0(c));
}
void f_18ebb40(Cpu *c) {
    FN_ENTER(0x18ebb40ull);
L_18ebb40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fda48u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18ebb68ull; f_1886db4(c);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x668u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x10260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1886db4(c));
}
void f_18ebb88(Cpu *c) {
    FN_ENTER(0x18ebb88ull);
L_18ebb88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fda48u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18ebbb0ull; f_1886db4(c);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10260u);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x18ebbc8ull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18ebbd8(Cpu *c) {
    FN_ENTER(0x18ebbd8ull);
L_18ebbd8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_18ebc58; }
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x8281u);
    c->x[30] = 0x18ebc00ull; f_1884d28(c);
    g_ld64_u(c, 0x1688u);
    g_ld8_u(c, 0xae89u);
    g_st8_u(c, 0xa268u);
    g_ld64_u(c, 0xe8au);
    g_st64_u(c, 0xe6au);
    g_ld64_u(c, 0x128bu);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffull);
    g_st8_u(c, 0xa66au);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    g_st8_u(c, 0xae69u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0xaa6au);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    g_st8_u(c, 0xb269u);
    c->x[9] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x30281u);
    g_st8_u(c, 0xb66au);
    g_stp32_d(c, 0x114d2bu);
    g_st8_u(c, 0xba68u);
    c->x[30] = 0x18ebc58ull; f_1886da0(c);
L_18ebc58:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18ebc68(Cpu *c) {
    FN_ENTER(0x18ebc68ull);
L_18ebc68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x8261u);
    c->x[30] = 0x18ebc88ull; f_1884cf0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ebd64; }
    g_ld64_u(c, 0xe88u);
    g_ld64_u(c, 0xe69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18ebd64; }
    g_ld64_u(c, 0x1288u);
    g_ld64_u(c, 0x1269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18ebd64; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18ebd64; }
    g_ld8_u(c, 0xb688u);
    g_ld8_u(c, 0xb669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18ebd64; }
    g_ld64_u(c, 0x1688u);
    g_ld64_u(c, 0x1669u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_18ebd64; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xff00u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffu);
    g_addsub_rs(c, 0x43297fu);
    if (COND_NE(c)) { goto L_18ebd64; }
    c->x[11] = (uint64_t)(ROR64(c->x[8], 16) & 0xffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 16) & 0xffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[10]))));
    if (COND_NE(c)) { goto L_18ebd64; }
    g_ld8_u(c, 0xae6au);
    g_ld8_u(c, 0xae8bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_18ebd64; }
    c->x[11] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[10]))));
    if (COND_NE(c)) { goto L_18ebd64; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 48) & 0xffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_NE(c)) { goto L_18ebd64; }
    g_addi64(c, 0x30280u);
    g_addi64(c, 0x30273u);
    c->x[30] = 0x18ebd48ull; f_1886db8(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ebd54ull; f_1886db8(c);
    g_addsub_rs(c, 0x1829fu);
    if (COND_NE(c)) { goto L_18ebd64; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18ebd68;
L_18ebd64:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18ebd68:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18ebd74(Cpu *c) {
    FN_ENTER(0x18ebd74ull);
L_18ebd74:;
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_1884d28(c));
}
void f_18ebd7c(Cpu *c) {
    FN_ENTER(0x18ebd7cull);
L_18ebd7c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[30] = 0x18ebd8cull; f_1884c3c(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + 0x1du);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18ebd98(Cpu *c) {
    FN_ENTER(0x18ebd98ull);
L_18ebd98:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_18ebdf0; }
    if (c->x[20] == 0) { goto L_18ebdf0; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18ebde4u);
    g_addsub_rs(c, 0x15c1fu);
    if (COND_LS(c)) { goto L_18ebe0c; }
    c->x[8] = (uint32_t)(0x4c0du);
L_18ebdf0:;
    g_st32_u(c, 0x268u);
L_18ebdf4:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_18ebe0c:;
    g_addi64(c, 0x82d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18ebe18ull; f_1884c3c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x1c3e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18ebe30ull; f_1884c44(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18ebe38ull; f_1884c3c(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ebe48; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18ebdf4;
L_18ebe48:;
    g_ld64_u(c, 0xec1u);
    c->x[23] = (uint64_t)(c->x[21] + (uint64_t)(uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18ebe58ull; f_18858fc(c);
    g_ld32_u(c, 0x22c1u);
    g_addi64(c, 0x82e0u);
    c->x[30] = 0x18ebe64ull; f_1885980(c);
    g_ld32_u(c, 0x26c1u);
    g_addi64(c, 0xc2e0u);
    c->x[30] = 0x18ebe70ull; f_1885980(c);
    g_ld8_u(c, 0xa2c1u);
    g_addi64(c, 0x102e0u);
    c->x[30] = 0x18ebe7cull; f_18859e4(c);
    g_ld8_u(c, 0xa6c1u);
    g_addi64(c, 0x112e0u);
    c->x[30] = 0x18ebe88ull; f_18859e4(c);
    g_ld8_u(c, 0xaac1u);
    g_addi64(c, 0x122e0u);
    c->x[30] = 0x18ebe94ull; f_18859e4(c);
    g_ld8_u(c, 0xaec1u);
    g_addi64(c, 0x132e0u);
    c->x[30] = 0x18ebea0ull; f_18859e4(c);
    g_ld8_u(c, 0xb2c1u);
    g_addi64(c, 0x142e0u);
    c->x[30] = 0x18ebeacull; f_18859e4(c);
    g_ld8_u(c, 0xb6c1u);
    g_addi64(c, 0x152e0u);
    c->x[30] = 0x18ebeb8ull; f_18859e4(c);
    g_ld8_u(c, 0xbac1u);
    g_addi64(c, 0x162e0u);
    c->x[30] = 0x18ebec4ull; f_18859e4(c);
    g_addi64(c, 0x172f7u);
    g_addi64(c, 0x302c0u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x1c3e2u);
    c->x[3] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18ebee0ull; f_1886e24(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ebef4; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18ebdf4;
L_18ebef4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x6u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18ebdf4;
}
void f_18ebf08(Cpu *c) {
    FN_ENTER(0x18ebf08ull);
L_18ebf08:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if (c->x[21] == 0) { goto L_18ebf58; }
    g_addi64(c, 0x8296u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18ebf40ull; f_1884ca8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18ebf48ull; f_1884c3c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ebf68; }
    g_st32_u(c, 0x268u);
    goto L_18ec00c;
L_18ebf58:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    goto L_18ec00c;
L_18ebf68:;
    c->x[21] = (uint64_t)(c->x[21] + (uint64_t)(uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18ebf74ull; f_188593c(c);
    g_st64_u(c, 0xe80u);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x18ebf80ull; f_18859a0(c);
    g_st32_u(c, 0x2280u);
    g_addi64(c, 0xc2a0u);
    c->x[30] = 0x18ebf8cull; f_18859a0(c);
    g_st32_u(c, 0x2680u);
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x18ebf98ull; f_18859ec(c);
    g_st8_u(c, 0xa280u);
    g_addi64(c, 0x112a0u);
    c->x[30] = 0x18ebfa4ull; f_18859ec(c);
    g_st8_u(c, 0xa680u);
    g_addi64(c, 0x122a0u);
    c->x[30] = 0x18ebfb0ull; f_18859ec(c);
    g_st8_u(c, 0xaa80u);
    g_addi64(c, 0x132a0u);
    c->x[30] = 0x18ebfbcull; f_18859ec(c);
    g_st8_u(c, 0xae80u);
    g_addi64(c, 0x142a0u);
    c->x[30] = 0x18ebfc8ull; f_18859ec(c);
    g_st8_u(c, 0xb280u);
    g_addi64(c, 0x152a0u);
    c->x[30] = 0x18ebfd4ull; f_18859ec(c);
    g_st8_u(c, 0xb680u);
    g_addi64(c, 0x162a0u);
    c->x[30] = 0x18ebfe0ull; f_18859ec(c);
    g_st8_u(c, 0xba80u);
    g_addi64(c, 0x172a1u);
    g_addi64(c, 0x30280u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18ebff4ull; f_1886e98(c);
    g_ld32_u(c, 0x3e8u);
    g_st32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ec008; }
    g_st32_u(c, 0x268u);
    goto L_18ec00c;
L_18ec008:;
    g_st32_u(c, 0x27fu);
L_18ec00c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18ec020(Cpu *c) {
    FN_ENTER(0x18ec020ull);
L_18ec020:;
    return;
}
void f_18ec024(Cpu *c) {
    FN_ENTER(0x18ec024ull);
L_18ec024:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x18ec044ull; f_18dc8b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ec06c; }
    c->x[30] = 0x18ec04cull; f_18dc8c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ec078; }
    g_ld64_r(c, 21, 0x25fb218u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18ec080; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x7u);
    g_st32_u(c, 0x268u);
    goto L_18ec114;
L_18ec06c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18ec114;
L_18ec078:;
    g_st32_u(c, 0x274u);
    goto L_18ec114;
L_18ec080:;
    c->x[0] = (uint32_t)(0x290u);
    c->x[30] = 0x18ec088ull; f_1881994(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18ec10c; }
    g_ld64_r(c, 8, 0x25fda50u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x8280u);
    g_st64_u(c, 0x288u);
    g_stp64_d(c, 0x553ffu);
    c->x[30] = 0x18ec0acull; f_18873c8(c);
    g_addi64(c, 0x28280u);
    g_stp64_d(c, 0xd53ffu);
    c->x[30] = 0x18ec0b8ull; f_18873c8(c);
    g_st64_u(c, 0x269fu);
    g_st32_u(c, 0x529fu);
    g_ld64_r(c, 8, 0x25fda58u);
    g_st32_u(c, 0x469fu);
    g_addi64(c, 0x10116u);
    g_addi64(c, 0x70280u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x1752dfu);
    g_st32_u(c, 0x6a9fu);
    hle_memset(c);
    g_addi64(c, 0x180280u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xba96u);
    g_st32_u(c, 0x17a9fu);
    hle_memset(c);
    c->x[8] = (uint32_t)(0xfdu);
    g_st64_u(c, 0x1429fu);
    g_st32_u(c, 0x28a88u);
L_18ec10c:;
    g_st64_u(c, 0x2b4u);
    g_st32_u(c, 0x27fu);
L_18ec114:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18ec124(Cpu *c) {
    FN_ENTER(0x18ec124ull);
L_18ec124:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fb218u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18ec150; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18ec14cu);
    g_st64_u(c, 0x27fu);
L_18ec150:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18ec15c(Cpu *c) {
    FN_ENTER(0x18ec15cull);
L_18ec15c:;
    g_ld64_r(c, 8, 0x25fda50u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x2c08u);
    if (c->x[8] == 0) { goto L_18ec178; }
    TAIL_CALL(f_18ec17c(c));
L_18ec178:;
    return;
}
void f_18ec17c(Cpu *c) {
    FN_ENTER(0x18ec17cull);
L_18ec17c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_18ec210; }
    g_ld64_u(c, 0xe75u);
    g_addi64(c, 0x10274u);
    goto L_18ec1b4;
L_18ec1a8:;
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x18ec1b0ull; f_18e9b2c(c);
    g_ld64_u(c, 0x6b5u);
L_18ec1b4:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ec1a8; }
    g_ld32_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ec210; }
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x30276u);
L_18ec1d0:;
    g_ld64_u(c, 0xa77u);
    if (c->x[23] == 0) { goto L_18ec210; }
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18ec1e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18ec1f4ull; f_1887424(c);
    g_lds_u(c, 0x1804668u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18ec208ull; f_18873fc(c);
    g_ld32_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec1d0; }
L_18ec210:;
    g_ld64_u(c, 0x2e74u);
    if (c->x[20] == 0) { goto L_18ec22c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ec220ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ec228ull; f_18f69d4(c);
    g_st64_u(c, 0x2e7fu);
L_18ec22c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18ec240(Cpu *c) {
    FN_ENTER(0x18ec240ull);
L_18ec240:;
    return;
}
void f_18ec244(Cpu *c) {
    FN_ENTER(0x18ec244ull);
L_18ec244:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fda50u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_18ec274; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ec274ull; f_18ec17c(c);
L_18ec274:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18ec284(Cpu *c) {
    FN_ENTER(0x18ec284ull);
L_18ec284:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[24] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_18ec2c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_addsub_is(c, 0x4091fu);
    if (COND_CC(c)) { goto L_18ec2d0; }
L_18ec2c8:;
    g_st32_u(c, 0x278u);
    goto L_18ec420;
L_18ec2d0:;
    c->x[8] = (uint32_t)(0xa8u);
    c->x[22] = (uint32_t)(0u + (uint32_t)c->x[23] * (uint32_t)c->x[8]);
    c->x[30] = 0x18ec2dcull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18ec2e8ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18ec3d0; }
    if ((uint32_t)c->x[22] == 0) { goto L_18ec304; }
    g_addi64(c, 0x3008u);
L_18ec2f4:;
    g_ldst_s(c, 0x1fd091fu);
    g_addi64(c, 0x4108u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x4u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec2f4; }
L_18ec304:;
    g_st64_u(c, 0x2e80u);
    if ((uint32_t)c->x[23] == 0) { goto L_18ec3e0; }
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8296u);
    g_addi64(c, 0x28298u);
    g_addi64(c, 0x30299u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st64_u(c, 0x2680u);
    g_st32_u(c, 0x5297u);
    goto L_18ec334;
L_18ec32c:;
    g_ld64_u(c, 0x2680u);
    g_addi64(c, 0xa835au);
L_18ec334:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[26]);
    if (c->x[8] == 0) { goto L_18ec340; }
    g_stp64_d(c, 0x123ffu);
L_18ec340:;
    g_lds_u(c, 0x1804689u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x18ec354ull; f_18873d8(c);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec32c; }
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[23]);
    if ((uint32_t)c->x[23] == 0) { goto L_18ec3e0; }
    g_addi64(c, 0x28298u);
    g_addi64(c, 0x10297u);
L_18ec36c:;
    g_ld32_u(c, 0x4288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ec38c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18ec37cull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18ec394; }
    g_lds_u(c, 0x1804688u);
    c->x[26] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_18ec398;
L_18ec38c:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_18ec3b4;
L_18ec394:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_18ec398:;
    g_addi64(c, 0x10359u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x18ec3a4ull; f_18e9918(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x342u);
    c->x[30] = 0x18ec3b4ull; f_18873d8(c);
L_18ec3b4:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18ec3c4ull; f_18e9aac(c);
    g_addi64(c, 0x177bu);
    if (c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec36c; }
    goto L_18ec3e4;
L_18ec3d0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x6u);
    g_st64_u(c, 0x2e9fu);
    g_st32_u(c, 0x268u);
    goto L_18ec420;
L_18ec3e0:;
    g_addi64(c, 0x10297u);
L_18ec3e4:;
    g_ld64_u(c, 0xe88u);
    goto L_18ec3f0;
L_18ec3ec:;
    g_ld64_u(c, 0x508u);
L_18ec3f0:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18ec41c; }
    g_lds_u(c, 0x1817a89u);
    g_addsub_is(c, 0x4093fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18ec3ec; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[9] = (uint64_t)(c->x[20] + (c->x[9] << 3));
    g_addi64(c, 0x1010au);
    g_st32_u(c, 0x17a8bu);
    g_st64_u(c, 0xc12au);
    __asm__ volatile("" ::: "memory"); goto L_18ec3ec;
L_18ec41c:;
    g_st32_u(c, 0x27fu);
L_18ec420:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_18ec43c(Cpu *c) {
    FN_ENTER(0x18ec43cull);
L_18ec43c:;
    g_ld64_u(c, 0x14008u);
    if (c->x[8] == 0) { goto L_18ec450; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_18ec450:;
    g_ld64_u(c, 0x2408u);
    if (c->x[8] == 0) { goto L_18ec470; }
    g_lds_u(c, 0x181780cu);
    if ((uint32_t)c->x[12] == 0) { goto L_18ec46c; }
    g_lds_u(c, 0x180680au);
    g_addsub_is(c, 0x4095fu);
    if (COND_NE(c)) { goto L_18ec47c; }
L_18ec46c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18ec470:;
    g_st64_u(c, 0x14008u);
    g_mov64(c, 0x100u);
    return;
L_18ec47c:;
    g_addi64(c, 0x18000du);
    c->x[9] = (uint64_t)(c->x[13] + (c->x[12] << 3));
    g_mov64(c, 0x12bu);
    g_ldst_s(c, 0x1f8dd68u);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[10] << 3));
    g_st32_u(c, 0x680eu);
    g_st64_u(c, 0x3948u);
    g_addsub_rs(c, 0x1adbfu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_18ec470; }
    g_lds_u(c, 0x181780au);
    c->x[13] = (uint64_t)(c->x[0] + (c->x[10] << 3));
    g_addi64(c, 0x1801adu);
    g_addsub_rs(c, 0x1adbfu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_18ec470; }
    g_addsub_rs(c, 0x1299fu);
    if (COND_EQ(c)) { goto L_18ec528; }
    c->x[13] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x85adu);
    c->x[14] = (uint64_t)(c->x[13] - (c->x[12] << 3));
    c->x[13] = (uint64_t)(ROR64(c->x[14], 3) & 0x1fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint64_t)(c->x[12] & 0x3ull);
    g_addsub_is(c, 0x30ddfu);
    if (COND_CC(c)) { goto L_18ec508; }
    g_addi64(c, 0x158bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[13]);
L_18ec4e8:;
    g_ldp64_d(c, 0x125cdu);
    g_addi64(c, 0x416bu);
    g_stp64_d(c, 0xff25cdu);
    g_ldp64_d(c, 0x525edu);
    g_stp64_d(c, 0x325edu);
    g_addi64(c, 0x20129u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec4e8; }
    g_addi64(c, 0x852bu);
L_18ec508:;
    if (c->x[12] == 0) { goto L_18ec528; }
    c->x[12] = (uint64_t)(0ull - c->x[12]);
L_18ec510:;
    g_mov64(c, 0x12du);
    g_ldst_s(c, 0x85d2eu);
    g_st64_u(c, 0x16eu);
    g_addi64(c, 0x118cu);
    g_mov64(c, 0x1abu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec510; }
L_18ec528:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_st32_u(c, 0x17809u);
    __asm__ volatile("" ::: "memory"); goto L_18ec470;
}
void f_18ec534(Cpu *c) {
    FN_ENTER(0x18ec534ull);
L_18ec534:;
    g_ld64_u(c, 0x2408u);
    if (c->x[8] == 0) { goto L_18ec618; }
    g_lds_u(c, 0x181780cu);
    if ((uint32_t)c->x[12] == 0) { goto L_18ec55c; }
    g_lds_u(c, 0x180680au);
    g_addsub_is(c, 0x4095fu);
    if (COND_NE(c)) { goto L_18ec568; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_18ec55c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_18ec568:;
    g_addi64(c, 0x18000du);
    c->x[9] = (uint64_t)(c->x[13] + (c->x[12] << 3));
    g_mov64(c, 0x12bu);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[10] << 3));
    g_ldst_s(c, 0x1f8dd68u);
    g_st32_u(c, 0x680eu);
    g_st64_u(c, 0x3948u);
    g_lds_u(c, 0x181780au);
    g_addsub_rs(c, 0x1adbfu);
    c->x[13] = (uint64_t)(c->x[0] + (c->x[10] << 3));
    g_addi64(c, 0x1801adu);
    if (COND_LS(c)) (void)subs64(c, c->x[13], c->x[11]); else c->nzcv = 0x0ull;
    if (COND_LS(c)) { goto L_18ec618; }
    g_addsub_rs(c, 0x1299fu);
    if (COND_EQ(c)) { goto L_18ec610; }
    c->x[13] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x85adu);
    c->x[14] = (uint64_t)(c->x[13] - (c->x[12] << 3));
    c->x[13] = (uint64_t)(ROR64(c->x[14], 3) & 0x1fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint64_t)(c->x[12] & 0x3ull);
    g_addsub_is(c, 0x30ddfu);
    if (COND_CC(c)) { goto L_18ec5f0; }
    g_addi64(c, 0x158bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[13]);
L_18ec5d0:;
    g_ldp64_d(c, 0x125cdu);
    g_addi64(c, 0x416bu);
    g_stp64_d(c, 0xff25cdu);
    g_ldp64_d(c, 0x525edu);
    g_stp64_d(c, 0x325edu);
    g_addi64(c, 0x20129u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec5d0; }
    g_addi64(c, 0x852bu);
L_18ec5f0:;
    if (c->x[12] == 0) { goto L_18ec610; }
    c->x[12] = (uint64_t)(0ull - c->x[12]);
L_18ec5f8:;
    g_mov64(c, 0x12du);
    g_ldst_s(c, 0x85d2eu);
    g_st64_u(c, 0x16eu);
    g_addi64(c, 0x118cu);
    g_mov64(c, 0x1abu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec5f8; }
L_18ec610:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_st32_u(c, 0x17809u);
L_18ec618:;
    g_mov64(c, 0x100u);
    return;
}
void f_18ec620(Cpu *c) {
    FN_ENTER(0x18ec620ull);
L_18ec620:;
    if (c->x[1] == 0) { goto L_18ec758; }
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x10008u);
    goto L_18ec634;
L_18ec630:;
    g_ld64_u(c, 0x529u);
L_18ec634:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_18ec758; }
    g_addi64(c, 0x1012au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ec630; }
    g_lds_u(c, 0x1806808u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ec758; }
    c->x[10] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x70009u);
    g_mov64(c, 0x14bu);
L_18ec65c:;
    g_ldst_s(c, 0x85d2cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_EQ(c)) { goto L_18ec674; }
    g_addi64(c, 0x856bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec65c; }
    goto L_18ec758;
L_18ec674:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
L_18ec67c:;
    c->x[12] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld64_u(c, 0x398du);
    g_addsub_rs(c, 0x185bfu);
    if (COND_EQ(c)) { goto L_18ec6a0; }
    g_addi64(c, 0x116bu);
    g_addi64(c, 0x8129u);
    g_addsub_rs(c, 0x1ad1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ec67c; }
    goto L_18ec758;
L_18ec6a0:;
    if (((c->x[11] >> 63) & 1) != 0) { goto L_18ec730; }
    g_addsub_rs(c, 0x1ad1fu);
    if (COND_LE(c)) { goto L_18ec730; }
    g_addi64(c, 0x854bu);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_EQ(c)) { goto L_18ec728; }
    g_addi64(c, 0x7018bu);
    g_addi64(c, 0x6014au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[11]);
    c->x[13] = (uint64_t)(c->x[0] + c->x[10]);
    g_addi64(c, 0x78189u);
    c->x[12] = (uint64_t)(ROR64(c->x[13], 3) & 0x1fffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x30dbfu);
    if (COND_CC(c)) { goto L_18ec708; }
    g_addi64(c, 0x154bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[12]);
L_18ec6e8:;
    g_ldp64_d(c, 0x125acu);
    g_addi64(c, 0x416bu);
    g_stp64_d(c, 0xff25acu);
    g_ldp64_d(c, 0x525ccu);
    g_stp64_d(c, 0x325ccu);
    g_addi64(c, 0x20129u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec6e8; }
    g_addi64(c, 0x852bu);
L_18ec708:;
    if (c->x[10] == 0) { goto L_18ec728; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_18ec710:;
    g_mov64(c, 0x12cu);
    g_ldst_s(c, 0x85d2du);
    g_st64_u(c, 0x16du);
    g_addi64(c, 0x114au);
    g_mov64(c, 0x18bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec710; }
L_18ec728:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x6808u);
L_18ec730:;
    g_lds_u(c, 0x1817808u);
    g_addsub_is(c, 0x4091fu);
    if (COND_EQ(c)) { goto L_18ec74c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 3));
    g_st32_u(c, 0x17809u);
    g_st64_u(c, 0xc101u);
L_18ec74c:;
    g_ld64_u(c, 0x14008u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_18ec75c; }
L_18ec758:;
    return;
L_18ec75c:;
    g_st64_u(c, 0x1401fu);
    return;
}
void f_18ec764(Cpu *c) {
    FN_ENTER(0x18ec764ull);
L_18ec764:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x18ec77cull; f_18f3bac(c);
    g_addsub_is(c, 0x4081fu);
    if (COND_LT(c)) { goto L_18ec790; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x1fc81fu);
    if (COND_NE(c)) { goto L_18ec7bc; }
L_18ec790:;
    g_lds_u(c, 0x1806a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ec7b8; }
    g_addi64(c, 0x70269u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
L_18ec7a0:;
    g_ldst_s(c, 0x85d28u);
    g_ld32_u(c, 0x190bu);
    g_addsub_rs(c, 0x1017fu);
    if (COND_EQ(c)) { goto L_18ec7bc; }
    g_addi64(c, 0x854au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec7a0; }
L_18ec7b8:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18ec7bc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18ec7cc(Cpu *c) {
    FN_ENTER(0x18ec7ccull);
L_18ec7cc:;
    g_mov64(c, 0x8u);
    g_addsub_is(c, 0x4083fu);
    if (COND_LT(c)) { goto L_18ec7e4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x1fc83fu);
    if (COND_NE(c)) { goto L_18ec814; }
L_18ec7e4:;
    g_lds_u(c, 0x1806909u);
    if ((uint32_t)c->x[9] == 0) { goto L_18ec818; }
    g_addi64(c, 0x70108u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
L_18ec7f4:;
    g_ldst_s(c, 0x85d00u);
    g_ld32_u(c, 0x180au);
    g_addsub_rs(c, 0x1055fu);
    if (COND_EQ(c)) { goto L_18ec814; }
    g_addi64(c, 0x8529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec7f4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18ec814:;
    return;
L_18ec818:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18ec820(Cpu *c) {
    FN_ENTER(0x18ec820ull);
L_18ec820:;
    g_mov64(c, 0x8u);
    g_addsub_is(c, 0x4083fu);
    if (COND_LT(c)) { goto L_18ec838; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x1fc83fu);
    if (COND_NE(c)) { goto L_18ec868; }
L_18ec838:;
    g_lds_u(c, 0x1806909u);
    if ((uint32_t)c->x[9] == 0) { goto L_18ec86c; }
    g_addi64(c, 0x70108u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
L_18ec848:;
    g_ldst_s(c, 0x85d00u);
    g_ld32_u(c, 0x180au);
    g_addsub_rs(c, 0x1055fu);
    if (COND_EQ(c)) { goto L_18ec868; }
    g_addi64(c, 0x8529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec848; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18ec868:;
    return;
L_18ec86c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18ec874(Cpu *c) {
    FN_ENTER(0x18ec874ull);
L_18ec874:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x6a88u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ec8c4; }
    g_addi64(c, 0x70295u);
L_18ec898:;
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x8100u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18ec8a8ull; f_1884cf0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18ec8cc; }
    g_lds_u(c, 0x1806a88u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_addi64(c, 0x82b5u);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ec898; }
L_18ec8c4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18ec8d0;
L_18ec8cc:;
    g_ld64_u(c, 0x2a0u);
L_18ec8d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18ec8e0(Cpu *c) {
    FN_ENTER(0x18ec8e0ull);
L_18ec8e0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x6a88u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ec93c; }
    g_addi64(c, 0x70296u);
L_18ec904:;
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x10100u);
    c->x[30] = 0x18ec910ull; f_1886db8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ec91cull; f_1886db8(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_EQ(c)) { goto L_18ec944; }
    g_lds_u(c, 0x1806a88u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 3));
    g_addi64(c, 0x82d6u);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ec904; }
L_18ec93c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18ec948;
L_18ec944:;
    g_ld64_u(c, 0x2c0u);
L_18ec948:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18ec958(Cpu *c) {
    FN_ENTER(0x18ec958ull);
L_18ec958:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_18ec9d0; }
    g_addsub_is(c, 0x4085fu);
    if (COND_LT(c)) { goto L_18ec984; }
    g_addsub_is(c, 0x1fc85fu);
    if (COND_NE(c)) { goto L_18ec9d0; }
L_18ec984:;
    g_lds_u(c, 0x1806809u);
    if ((uint32_t)c->x[9] == 0) { goto L_18ec9cc; }
    g_addi64(c, 0x70008u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
L_18ec994:;
    g_ldst_s(c, 0x85d0au);
    g_ld32_u(c, 0x194bu);
    g_addsub_rs(c, 0x1097fu);
    if (COND_EQ(c)) { goto L_18ec9b0; }
    g_addi64(c, 0x8529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ec994; }
    goto L_18ec9cc;
L_18ec9b0:;
    if (c->x[10] == 0) { goto L_18ec9cc; }
    g_addi64(c, 0x8148u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x18ec9c4ull; f_1884d28(c);
    g_st32_u(c, 0x27fu);
    goto L_18ec9d4;
L_18ec9cc:;
    c->x[8] = (uint32_t)(0x2c0au);
L_18ec9d0:;
    g_st32_u(c, 0x268u);
L_18ec9d4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18ec9e0(Cpu *c) {
    FN_ENTER(0x18ec9e0ull);
L_18ec9e0:;
    g_ld32_u(c, 0x6800u);
    return;
}
void f_18ec9e8(Cpu *c) {
    FN_ENTER(0x18ec9e8ull);
L_18ec9e8:;
    g_mov64(c, 0x8u);
    g_lds_u(c, 0x180690au);
    if ((uint32_t)c->x[10] == 0) { goto L_18eca38; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x70109u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_18eca04:;
    g_ld64_u(c, 0x12du);
    g_ld32_u(c, 0x19acu);
    g_addsub_is(c, 0x3e99fu);
    if (COND_HI(c)) { goto L_18eca28; }
    g_ld32_u(c, 0x29adu);
    g_addsub_is(c, 0xa9bfu);
    if (COND_NE(c)) { goto L_18eca28; }
    c->x[12] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[12] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[0]);
L_18eca28:;
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x854au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18eca04; }
    goto L_18eca3c;
L_18eca38:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18eca3c:;
    if (((c->x[1] >> 0) & 1) != 0) { goto L_18eca60; }
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18eca60; }
    g_ld32_u(c, 0x1908u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_HI(c)) { goto L_18eca60; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)~(uint32_t)c->x[8]);
L_18eca60:;
    return;
}
void f_18eca64(Cpu *c) {
    FN_ENTER(0x18eca64ull);
L_18eca64:;
    return;
}
void f_18eca68(Cpu *c) {
    FN_ENTER(0x18eca68ull);
L_18eca68:;
    TAIL_CALL(f_18819e4(c));
}
void f_18eca6c(Cpu *c) {
    FN_ENTER(0x18eca6cull);
L_18eca6c:;
    return;
}
void f_18eca70(Cpu *c) {
    FN_ENTER(0x18eca70ull);
L_18eca70:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18eca84ull; f_18e0ec0(c);
    g_ld64_r(c, 8, 0x25fda60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3e8260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18eca9cull; f_1884c04(c);
    g_addi64(c, 0x3f8260u);
    c->x[30] = 0x18ecaa4ull; f_18f4110(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x400260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f4080(c));
}
void f_18ecab4(Cpu *c) {
    FN_ENTER(0x18ecab4ull);
L_18ecab4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fda60u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x400260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18ecadcull; f_18f408c(c);
    g_addi64(c, 0x3f8260u);
    c->x[30] = 0x18ecae4ull; f_18f4124(c);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3f0260u);
    g_st64_u(c, 0x1f668u);
    c->x[30] = 0x18ecafcull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18e0f1c(c));
}
void f_18ecb0c(Cpu *c) {
    FN_ENTER(0x18ecb0cull);
L_18ecb0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fda60u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x400260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18ecb34ull; f_18f408c(c);
    g_addi64(c, 0x3f8260u);
    c->x[30] = 0x18ecb3cull; f_18f4124(c);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3f0260u);
    g_st64_u(c, 0x1f668u);
    c->x[30] = 0x18ecb54ull; f_1886db4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ecb5cull; f_18e0f1c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18ecb6c(Cpu *c) {
    FN_ENTER(0x18ecb6cull);
L_18ecb6c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x18ecb90ull; f_18e0f98(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18ecbb8; }
    g_addi64(c, 0x3e8280u);
    g_st64_u(c, 0x1f29fu);
    c->x[30] = 0x18ecba4ull; f_1884c30(c);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3d4289u);
    c->x[10] = (uint32_t)(0xfdu);
    g_st64_u(c, 0x12au);
    g_st32_u(c, 0x3de9fu);
L_18ecbb8:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18ecbcc(Cpu *c) {
    FN_ENTER(0x18ecbccull);
L_18ecbcc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e8260u);
    g_st64_u(c, 0x1f27fu);
    c->x[30] = 0x18ecbe8ull; f_1884c30(c);
    g_addi64(c, 0x3d4268u);
    c->x[9] = (uint32_t)(0xfdu);
    g_st64_u(c, 0x109u);
    g_st32_u(c, 0x3de7fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18e10c4(c));
}
void f_18ecc08(Cpu *c) {
    FN_ENTER(0x18ecc08ull);
L_18ecc08:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fca40u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1109u);
    g_ld32_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0xa4u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x18ecc54ull; f_18e1180(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ecc64; }
    g_st32_u(c, 0x268u);
    goto L_18eccd4;
L_18ecc64:;
    g_addi64(c, 0x3e8280u);
    g_st64_u(c, 0x1f296u);
    if (c->x[21] == 0) { goto L_18ecc7c; }
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18ecc78ull; f_1884d28(c);
    goto L_18ecc80;
L_18ecc7c:;
    c->x[30] = 0x18ecc80ull; f_1884c30(c);
L_18ecc80:;
    g_ld64_r(c, 10, 0x25fcb88u);
    g_addi64(c, 0x3d4288u);
    c->x[9] = (uint32_t)(0xfdu);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x140u);
    g_addi64(c, 0x3dc281u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18ecca4ull; f_18eb0ec(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eccbc; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_18eccd4;
L_18eccbc:;
    g_ld32_u(c, 0x3d681u);
    g_ld32_u(c, 0x3de82u);
    g_addi64(c, 0x18280u);
    c->x[30] = 0x18eccccull; f_18e402c(c);
    g_st32_u(c, 0x4069fu);
    g_st32_u(c, 0x27fu);
L_18eccd4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18ecce8(Cpu *c) {
    FN_ENTER(0x18ecce8ull);
L_18ecce8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_addi64(c, 0x3dc001u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18ecd10ull; f_18eb0ec(c);
    g_ld32_u(c, 0xbe8u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x10000u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_csel(c, 0x23e8u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18ecd34(Cpu *c) {
    FN_ENTER(0x18ecd34ull);
L_18ecd34:;
    g_ld64_r(c, 10, 0x25fca40u);
    g_ld64_u(c, 0x14au);
    g_ld32_u(c, 0x114bu);
    g_ld32_u(c, 0x14au);
    g_mov64(c, 0x29u);
    g_mov64(c, 0x122u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffffffcu);
    c->x[1] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    TAIL_CALL(f_18e12f4(c));
}
void f_18ecd5c(Cpu *c) {
    FN_ENTER(0x18ecd5cull);
L_18ecd5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e8260u);
    g_st64_u(c, 0x1f27fu);
    c->x[30] = 0x18ecd78ull; f_1884c30(c);
    g_addi64(c, 0x3d4268u);
    c->x[9] = (uint32_t)(0xfdu);
    g_st64_u(c, 0x109u);
    g_st32_u(c, 0x3de7fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18e13c0(c));
}
void f_18ecd98(Cpu *c) {
    FN_ENTER(0x18ecd98ull);
L_18ecd98:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x3d688u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x4091fu);
    if (COND_CC(c)) { goto L_18ece08; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18ece08; }
    g_ld32_u(c, 0x1901u);
    g_st32_u(c, 0x3d681u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_HI(c)) { goto L_18ece08; }
    g_ld32_u(c, 0x3de82u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    g_addi64(c, 0x18280u);
    g_st32_u(c, 0x3da88u);
    c->x[30] = 0x18ece08ull; f_18e402c(c);
L_18ece08:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ece10ull; f_18e143c(c);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0xa9au);
    g_ld64_u(c, 0x115u);
    g_ld32_u(c, 0xb5bu);
    g_ld32_u(c, 0xf48u);
    g_st64_u(c, 0x7f3u);
    g_addsub_rs(c, 0x1237fu);
    c->x[22] = (uint32_t)(0u | 0u);
    if (COND_EQ(c)) { goto L_18ecf18; }
    g_ld64_u(c, 0x348u);
    g_ld32_u(c, 0x109u);
    g_addi64(c, 0x320297u);
    c->x[28] = (uint32_t)(0x618u);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_18ece4c:;
    g_addsub_rs(c, 0x16d3fu);
    if (COND_LS(c)) { goto L_18ece60; }
    g_ld64_u(c, 0x508u);
    c->x[24] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[27] * (int64_t)(int32_t)(uint32_t)c->x[28]));
    goto L_18ece64;
L_18ece60:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_18ece64:;
    g_ld8_u(c, 0x184308u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ecef8; }
    g_ld8_u(c, 0x3708u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18ece9c; }
    g_addi64(c, 0x600301u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18ece84ull; f_18ec874(c);
    if (c->x[0] == 0) { goto L_18ece9c; }
    g_ld32_u(c, 0x1808u);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] << ((uint32_t)c->x[8] & 31));
    g_addsub_is(c, 0x4091fu);
    g_csel(c, 0x1fd28u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[22]);
L_18ece9c:;
    g_ld32_u(c, 0x5db08u);
    g_addsub_is(c, 0x1891fu);
    if (COND_EQ(c)) { goto L_18ecef8; }
    c->x[25] = (uint32_t)(0u | 0u);
L_18eceac:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18ecebcull; f_18e3d00(c);
    g_ld64_u(c, 0x19688u);
    if (c->x[8] == 0) { goto L_18ecef8; }
    g_ld32_u(c, 0x32288u);
    g_ld8_u(c, 0xce689u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x17u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[25]);
    g_ld32_u(c, 0x5db08u);
    c->x[10] = (uint32_t)((uint32_t)c->x[19] << ((uint32_t)c->x[9] & 31));
    g_addsub_is(c, 0x4093fu);
    g_csel(c, 0x1fd49u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xcu);
    g_addsub_rs(c, 0x1233fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18eceac; }
L_18ecef8:;
    g_ld64_u(c, 0x348u);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    g_ld32_u(c, 0xf4au);
    g_csel(c, 0x256ffbu);
    g_addsub_rs(c, 0x12b7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ece4c; }
L_18ecf18:;
    g_addi64(c, 0x400280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(f_18f4090(c));
}
void f_18ecf44(Cpu *c) {
    FN_ENTER(0x18ecf44ull);
L_18ecf44:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x40661u);
    g_addi64(c, 0x3f8275u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x18ecf74ull; f_18f414c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st32_u(c, 0x4067fu);
    if ((uint32_t)c->x[8] == 0) { goto L_18ecfd4; }
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x1529u);
    c->x[10] = (uint32_t)(0u | 0xc00000u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1beau);
    rt_blr(c, 9, 0x18ecfacu);
    if (c->x[0] == 0) { goto L_18ecfd4; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ecfbcull; f_18e1b68(c);
    g_ld32_u(c, 0x40661u);
    if ((uint32_t)c->x[1] == 0) { goto L_18ecfd4; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x18ecfd0ull; f_18f414c(c);
    g_st32_u(c, 0x4067fu);
L_18ecfd4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ecfdcull; f_18e1718(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18ecff0(Cpu *c) {
    FN_ENTER(0x18ecff0ull);
L_18ecff0:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x1fe85fu);
    if (COND_NE(c)) { goto L_18ed058; }
    g_ld8_u(c, 0xdd2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ed084; }
    c->x[3] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_18ed0d8(c));
L_18ed058:;
    c->x[4] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_18ed408(c));
L_18ed084:;
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ed098ull; f_18ec9e8(c);
    g_ld32_u(c, 0x3d6c6u);
    g_ld32_u(c, 0x3dec7u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st8_u(c, 0x3ffu);
    c->x[30] = 0x18ed0c0ull; f_18ee25c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18ed0d8(Cpu *c) {
    FN_ENTER(0x18ed0d8ull);
L_18ed0d8:;
    g_addi64(c, 0x1a07ffu);
    g_stp64_d(c, 0x517f7cu);
    g_stp64_d(c, 0x557f3au);
    g_stp64_d(c, 0x597ef8u);
    g_stp64_d(c, 0x5d7eb6u);
    g_stp64_d(c, 0x617e74u);
    g_stp64_d(c, 0x657fddu);
    g_addi64(c, 0x1903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x38u);
    if (c->x[8] == 0) { goto L_18ed240; }
    g_ld64_u(c, 0x1c268u);
    if (c->x[8] != 0) { goto L_18ed240; }
    g_ld64_u(c, 0x1be7au);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x17u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_addsub_rs(c, 0x16adfu);
    if (COND_HI(c)) { goto L_18ed240; }
    g_ld32_u(c, 0x3d661u);
    g_addsub_is(c, 0x4083fu);
    if (COND_CC(c)) { goto L_18ed184; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18ed17c; }
    g_ld32_u(c, 0x1901u);
    g_st32_u(c, 0x3d661u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_HI(c)) { goto L_18ed17c; }
    g_ld32_u(c, 0x3de62u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    g_addi64(c, 0x18260u);
    g_st32_u(c, 0x3da68u);
    c->x[30] = 0x18ed178ull; f_18e402c(c);
    g_ld32_u(c, 0x3d661u);
L_18ed17c:;
    g_addsub_is(c, 0x1fa83fu);
    if (COND_EQ(c)) { goto L_18ed240; }
L_18ed184:;
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ed198ull; f_18ec9e8(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[27] == 0) { goto L_18ed240; }
    g_st32_u(c, 0x47ffu);
    g_st32_u(c, 0x4fffu);
    g_st32_u(c, 0x57ffu);
    g_st32_u(c, 0x5fffu);
    g_st32_u(c, 0x67ffu);
    g_st32_u(c, 0x6fffu);
    g_st32_u(c, 0x77ffu);
    g_st32_u(c, 0x7fffu);
    g_st32_u(c, 0x87ffu);
    g_st32_u(c, 0x8fffu);
    g_st32_u(c, 0x97ffu);
    g_st32_u(c, 0x9fffu);
    g_st32_u(c, 0xa7ffu);
    g_st32_u(c, 0xafffu);
    g_st32_u(c, 0xb7ffu);
    g_st32_u(c, 0xbfffu);
    g_st32_u(c, 0xc7ffu);
    g_st32_u(c, 0xcfffu);
    g_st32_u(c, 0xd7ffu);
    g_st32_u(c, 0xdfffu);
    g_st32_u(c, 0xe7ffu);
    g_st32_u(c, 0xefffu);
    g_st32_u(c, 0xf7ffu);
    g_st32_u(c, 0xffffu);
    g_st32_u(c, 0x107ffu);
    g_st32_u(c, 0x10fffu);
    g_st32_u(c, 0x117ffu);
    g_st32_u(c, 0x11fffu);
    g_st32_u(c, 0x127ffu);
    g_st32_u(c, 0x12fffu);
    g_st32_u(c, 0x137ffu);
    g_st32_u(c, 0x13fffu);
    g_ld64_u(c, 0x1f260u);
    if (c->x[0] == 0) { goto L_18ed264; }
    g_ld32_u(c, 0x3d661u);
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x3c3e2u);
    c->x[30] = 0x18ed238ull; f_18e6a0c(c);
    g_ld32_u(c, 0x3be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ed270; }
L_18ed240:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18ed244:;
    g_ldp64_d(c, 0x657fddu);
    g_ldp64_d(c, 0x617e74u);
    g_ldp64_d(c, 0x5d7eb6u);
    g_ldp64_d(c, 0x597ef8u);
    g_ldp64_d(c, 0x557f3au);
    g_ldp64_d(c, 0x517f7cu);
    g_addi64(c, 0x1a03ffu);
    return;
L_18ed264:;
    g_stp32_d(c, 0x117ffbu);
    c->x[25] = (uint32_t)(0u | 0u);
    goto L_18ed350;
L_18ed270:;
    g_ld32_u(c, 0x3fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[27]);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[27]);
    g_st64_u(c, 0xffau);
    g_st32_u(c, 0x23e8u);
    if ((uint32_t)c->x[28] == 0) { goto L_18ed344; }
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3e8268u);
    g_st32_u(c, 0x27ffu);
    g_st64_u(c, 0xbe8u);
L_18ed29c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[26] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[27] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & (uint32_t)c->x[28]);
    if ((uint32_t)c->x[8] == 0) { goto L_18ed334; }
    g_ld64_u(c, 0x1f260u);
    g_ld32_u(c, 0x3d661u);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x383e3u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x18ed2c4ull; f_18e68fc(c);
    g_ld32_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18ed330; }
    g_ld32_u(c, 0x3be2u);
    g_ld32_u(c, 0x3d661u);
    g_addsub_rs(c, 0x1045fu);
    if (COND_EQ(c)) { goto L_18ed330; }
    g_addsub_is(c, 0x1fa85fu);
    if (COND_NE(c)) { goto L_18ed304; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x18ed2ecull; f_1884ce8(c);
    g_ld32_u(c, 0x27e9u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0xff48u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x27e9u);
    goto L_18ed330;
L_18ed304:;
    g_ld64_u(c, 0x1f260u);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x303e3u);
    c->x[30] = 0x18ed314ull; f_18e6990(c);
    g_ld32_u(c, 0x33e8u);
    c->x[26] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[28]);
    g_ld32_u(c, 0x3be8u);
    g_addi64(c, 0x403e9u);
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[25] << 3));
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_stp32_d(c, 0x12748u);
L_18ed330:;
    c->x[28] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)~(uint32_t)c->x[26]);
L_18ed334:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_is(c, 0x40b7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ed29c; }
    goto L_18ed34c;
L_18ed344:;
    g_st32_u(c, 0x27ffu);
    c->x[25] = (uint32_t)(0u | 0u);
L_18ed34c:;
    g_ld64_u(c, 0xffau);
L_18ed350:;
    g_ld32_u(c, 0x3d661u);
    g_ld32_u(c, 0x3de62u);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_addi64(c, 0x1827au);
    g_mov64(c, 0x340u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    c->x[30] = 0x18ed36cull; f_18e402c(c);
    c->x[28] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x18ed388ull; f_18e4034(c);
    g_ld32_u(c, 0x23e1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18ed3a8ull; f_18ee0ec(c);
    g_addsub_is(c, 0x2b3fu);
    if (COND_LT(c)) { goto L_18ed3e0; }
    g_addi64(c, 0x403e8u);
    c->x[24] = (uint64_t)(c->x[8] | 0x4ull);
L_18ed3b8:;
    g_ldp32_d(c, 0xff6041u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    c->x[6] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x18ed3d4ull; f_18edf24(c);
    g_addi64(c, 0x8318u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ed3b8; }
L_18ed3e0:;
    g_ld32_u(c, 0x27e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18ed3fcull; f_18edae4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ed404ull; f_18e1cdc(c);
    __asm__ volatile("" ::: "memory"); goto L_18ed244;
}
void f_18ed408(Cpu *c) {
    FN_ENTER(0x18ed408ull);
L_18ed408:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x3au);
    if (c->x[8] == 0) { goto L_18ed58c; }
    g_ld64_u(c, 0x1c268u);
    if (c->x[8] != 0) { goto L_18ed58c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x17u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_ld64_u(c, 0x1be68u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_HI(c)) { goto L_18ed58c; }
    g_ld32_u(c, 0x3d661u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    g_addsub_is(c, 0x4083fu);
    if (COND_CC(c)) { goto L_18ed4b8; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18ed4b8; }
    g_ld32_u(c, 0x1901u);
    g_st32_u(c, 0x3d661u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_HI(c)) { goto L_18ed4b8; }
    g_ld32_u(c, 0x3de62u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    g_addi64(c, 0x18260u);
    g_st32_u(c, 0x3da68u);
    c->x[30] = 0x18ed4b4ull; f_18e402c(c);
    g_ld32_u(c, 0x3d661u);
L_18ed4b8:;
    g_ld32_u(c, 0x3de62u);
    g_addi64(c, 0x1827cu);
    g_mov64(c, 0x380u);
    c->x[30] = 0x18ed4c8ull; f_18e402c(c);
    c->x[27] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_mov64(c, 0x380u);
    g_mov64(c, 0x341u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x18ed4e4ull; f_18e4034(c);
    g_addsub_is(c, 0x1fcb1fu);
    if (COND_NE(c)) { goto L_18ed510; }
    c->x[4] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x18ed504ull; f_18ed970(c);
L_18ed504:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ed50cull; f_18e1cdc(c);
    goto L_18ed590;
L_18ed510:;
    g_addsub_is(c, 0x3eb1fu);
    if (COND_HI(c)) { goto L_18ed58c; }
    g_ld32_u(c, 0x3d661u);
    g_addsub_is(c, 0x1fa83fu);
    if (COND_EQ(c)) { goto L_18ed58c; }
    g_ld64_u(c, 0x1f260u);
    if (c->x[0] == 0) { goto L_18ed5b0; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e3u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x18ed53cull; f_18e68fc(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18ed58c; }
    g_ld32_u(c, 0xfe1u);
    g_ld32_u(c, 0x3d668u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_EQ(c)) { goto L_18ed58c; }
    g_addsub_is(c, 0x1fa83fu);
    if (COND_NE(c)) { goto L_18ed5d4; }
    g_addi64(c, 0x3e8260u);
    c->x[30] = 0x18ed564ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ed58c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[24] & 31));
    c->x[4] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18ed588ull; f_18edae4(c);
    __asm__ volatile("" ::: "memory"); goto L_18ed504;
L_18ed58c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18ed590:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18ed5b0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[24] & 31));
    c->x[4] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x260u);
L_18ed5c4:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18ed5d0ull; f_18edcd0(c);
    __asm__ volatile("" ::: "memory"); goto L_18ed504;
L_18ed5d4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1603fu);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[24] & 31));
    if (COND_NE(c)) { goto L_18ed5f8; }
    c->x[4] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    __asm__ volatile("" ::: "memory"); goto L_18ed5c4;
L_18ed5f8:;
    c->x[5] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[6] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18ed610ull; f_18edf24(c);
    __asm__ volatile("" ::: "memory"); goto L_18ed504;
}
void f_18ed614(Cpu *c) {
    FN_ENTER(0x18ed614ull);
L_18ed614:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x37u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x18ed658ull; f_18ec9e8(c);
    g_ld32_u(c, 0x3d706u);
    g_ld32_u(c, 0x3df07u);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st8_u(c, 0x3ffu);
    c->x[30] = 0x18ed680ull; f_18ee25c(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18ed698(Cpu *c) {
    FN_ENTER(0x18ed698ull);
L_18ed698:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    if (c->x[8] == 0) { goto L_18ed8a0; }
    g_ld64_u(c, 0x1c268u);
    if (c->x[8] != 0) { goto L_18ed8a0; }
    g_addi64(c, 0x3e8260u);
    g_st64_u(c, 0x7e0u);
    c->x[30] = 0x18ed6ecull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ed8a0; }
    g_ld64_u(c, 0x1be7bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x17u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_addsub_rs(c, 0x16d3fu);
    if (COND_HI(c)) { goto L_18ed8a0; }
    g_ld32_u(c, 0x3d668u);
    g_st32_u(c, 0x7e9u);
    g_addsub_is(c, 0x4091fu);
    if (COND_CC(c)) { goto L_18ed754; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18ed754; }
    g_ld32_u(c, 0x1901u);
    g_st32_u(c, 0x3d661u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_HI(c)) { goto L_18ed754; }
    g_ld32_u(c, 0x3de62u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    g_addi64(c, 0x18260u);
    g_st32_u(c, 0x3da68u);
    c->x[30] = 0x18ed750ull; f_18e402c(c);
    g_ld32_u(c, 0x7e9u);
L_18ed754:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_18ed804; }
    g_ld64_u(c, 0x679u);
    g_ld32_u(c, 0xb3fu);
    g_ld32_u(c, 0xb3au);
    g_ld32_u(c, 0xf28u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_EQ(c)) { goto L_18ed804; }
    c->x[8] = (uint64_t)(ROR64(c->x[27], 32) & 0xffffffffull);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x328u);
    g_ld32_u(c, 0x109u);
L_18ed780:;
    g_addsub_rs(c, 0x1693fu);
    if (COND_LS(c)) { goto L_18ed798; }
    g_ld64_u(c, 0x508u);
    c->x[9] = (uint32_t)(0x618u);
    c->x[28] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[26] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    goto L_18ed79c;
L_18ed798:;
    c->x[28] = (uint64_t)(0ull | 0ull);
L_18ed79c:;
    c->x[2] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x381u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x18ed7b0ull; f_18e1ae8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ed7d8; }
    g_ld32_u(c, 0x5df88u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_NE(c)) { goto L_18ed7d8; }
    g_ld32_u(c, 0x5e388u);
    if ((uint32_t)c->x[8] != 0) { goto L_18ed7d8; }
    g_ld64_u(c, 0x7e1u);
    g_addi64(c, 0x5e8380u);
    c->x[30] = 0x18ed7d4ull; f_1884cf0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18ed7fc; }
L_18ed7d8:;
    g_ld64_u(c, 0x328u);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    g_ld32_u(c, 0xf2au);
    g_csel(c, 0x256bfau);
    g_addsub_rs(c, 0x12b5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ed780; }
    c->x[28] = (uint64_t)(0ull | 0ull);
L_18ed7fc:;
    g_ld32_u(c, 0x7e2u);
    if (c->x[28] != 0) { goto L_18ed834; }
L_18ed804:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x7e3u);
    c->x[4] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    c->x[1] = (uint32_t)(0xfdu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18ed828u);
    g_ld32_u(c, 0x7e2u);
    g_mov64(c, 0x1cu);
    if (c->x[28] == 0) { goto L_18ed8a0; }
L_18ed834:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x18ed840ull; f_18e1b2c(c);
    g_addi64(c, 0x18279u);
    g_mov64(c, 0x18u);
    c->x[4] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ed860ull; f_18e4034(c);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x302u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18ed87cull; f_18e42f8(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(f_18e1cdc(c));
L_18ed8a0:;
    g_ldp64_d(c, 0x197fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18ed8c4(Cpu *c) {
    FN_ENTER(0x18ed8c4ull);
L_18ed8c4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x18ed8ecull; f_18e1c3c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18ed95c; }
    g_ld32_u(c, 0x3d688u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_HI(c)) { goto L_18ed934; }
    g_addsub_is(c, 0x3eadfu);
    if (COND_HI(c)) { goto L_18ed940; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18ed91cull; f_18ec7cc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18ed940; }
    g_addi64(c, 0x582c0u);
    c->x[30] = 0x18ed92cull; f_18f6424(c);
    g_ld8_u(c, 0x1e2c8u);
    goto L_18ed948;
L_18ed934:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18ed948;
L_18ed940:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
L_18ed948:;
    g_st16_u(c, 0x1ea0u);
    g_st8_u(c, 0x36a8u);
    g_ld32_u(c, 0x40688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[19]);
    g_st32_u(c, 0x40688u);
L_18ed95c:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18ed970(Cpu *c) {
    FN_ENTER(0x18ed970ull);
L_18ed970:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_18eda30; }
    g_ld64_u(c, 0x679u);
    g_ld32_u(c, 0xb3fu);
    g_ld32_u(c, 0xb3au);
    g_ld32_u(c, 0xf28u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_EQ(c)) { goto L_18eda30; }
    g_ld64_u(c, 0x328u);
    g_ld32_u(c, 0x109u);
    c->x[27] = (uint32_t)(0x618u);
L_18ed9cc:;
    g_addsub_rs(c, 0x1693fu);
    if (COND_LS(c)) { goto L_18ed9e0; }
    g_ld64_u(c, 0x508u);
    c->x[24] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[26] * (int64_t)(int32_t)(uint32_t)c->x[27]));
    goto L_18ed9e4;
L_18ed9e0:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_18ed9e4:;
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18ed9f8ull; f_18e1ae8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18eda08; }
    g_ld32_u(c, 0x5df08u);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_EQ(c)) { goto L_18eda2c; }
L_18eda08:;
    g_ld64_u(c, 0x328u);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    g_ld32_u(c, 0xf2au);
    g_csel(c, 0x256bfau);
    g_addsub_rs(c, 0x12b5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ed9cc; }
    c->x[24] = (uint64_t)(0ull | 0ull);
L_18eda2c:;
    if (c->x[24] != 0) { goto L_18eda94; }
L_18eda30:;
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0xf8101u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f7u);
    c->x[30] = 0x18eda4cull; f_1884c18(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    c->x[4] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0xfeu);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18eda70u);
    g_ld64_r(c, 8, 0x25fca60u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x82e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x18eda8cull; f_1886db4(c);
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[24] == 0) { goto L_18edac4; }
L_18eda94:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18edaa4ull; f_18e1b2c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x18260u);
    g_mov64(c, 0x301u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18edac0ull; f_18e42f8(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18edac4:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18edae4(Cpu *c) {
    FN_ENTER(0x18edae4ull);
L_18edae4:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x18u);
    g_st32_u(c, 0x27e2u);
    if ((uint32_t)c->x[23] == 0) { goto L_18edcac; }
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x71au);
    g_ld64_u(c, 0x119u);
    g_ld32_u(c, 0xb56u);
    g_st32_u(c, 0xfe4u);
    if (((c->x[4] >> 0) & 1) == 0) { goto L_18edb3c; }
    g_ld32_u(c, 0xf56u);
L_18edb3c:;
    g_addi64(c, 0x3e8308u);
    g_st64_u(c, 0xbe8u);
    g_addi64(c, 0x18308u);
    c->x[20] = (uint32_t)(0xfdu);
    c->x[27] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xfe8u);
    goto L_18edb5c;
L_18edb58:;
    c->x[20] = (uint32_t)(0xfdu);
L_18edb5c:;
    g_ld32_u(c, 0xf48u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_EQ(c)) { goto L_18edbd8; }
    g_ld64_u(c, 0x349u);
    g_ld32_u(c, 0x128u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_LS(c)) { goto L_18edb88; }
    g_ld64_u(c, 0x529u);
    c->x[10] = (uint32_t)(0x618u);
    c->x[28] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[22] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    goto L_18edb8c;
L_18edb88:;
    c->x[28] = (uint64_t)(0ull | 0ull);
L_18edb8c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x381u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_csel(c, 0x255bf6u);
    c->x[30] = 0x18edbacull; f_18e1ae8(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18edb5c; }
    g_ld32_u(c, 0x5df88u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18edb5c; }
    g_ld32_u(c, 0x5e388u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18edb5c; }
    g_ld64_u(c, 0xbe1u);
    g_addi64(c, 0x5e8380u);
    c->x[30] = 0x18edbd0ull; f_1884cf0(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18edb5c; }
    goto L_18edc20;
L_18edbd8:;
    g_ld64_u(c, 0x308u);
    g_ld32_u(c, 0xfe9u);
    c->x[4] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0xbe3u);
    c->x[5] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18edc00u);
    g_mov64(c, 0x1cu);
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[28] == 0) { goto L_18edcb0; }
    g_ld64_u(c, 0x349u);
    g_ld32_u(c, 0x129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x255bf6u);
L_18edc20:;
    if ((uint32_t)c->x[23] == 0) { goto L_18edcac; }
L_18edc24:;
    g_ld32_u(c, 0x5db88u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_18edb58; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[30] = 0x18edc40ull; f_18fb228(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x2c3e2u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18edc58ull; f_18eaf68(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18edc68; }
    c->x[8] = (uint32_t)((uint32_t)c->x[27] << ((uint32_t)c->x[20] & 31));
    goto L_18edca4;
L_18edc68:;
    g_ld32_u(c, 0x27e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x18edc78ull; f_18e1b2c(c);
    g_mov64(c, 0x2u);
    g_ld32_u(c, 0x2fe3u);
    g_ld64_u(c, 0xfe0u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x18edc94ull; f_18e42f8(c);
    g_ld32_u(c, 0x40709u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] << ((uint32_t)c->x[20] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x40709u);
L_18edca4:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] & (uint32_t)~(uint32_t)c->x[8]);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_18edc24; }
L_18edcac:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18edcb0:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_18edcd0(Cpu *c) {
    FN_ENTER(0x18edcd0ull);
L_18edcd0:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x18u);
    g_st32_u(c, 0x27e2u);
    if ((uint32_t)c->x[23] == 0) { goto L_18edee0; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x714u);
    g_ld32_u(c, 0xa96u);
    g_st32_u(c, 0x17e4u);
    if (((c->x[4] >> 0) & 1) == 0) { goto L_18edd2c; }
    g_ld32_u(c, 0xe96u);
L_18edd2c:;
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x811au);
    g_addi64(c, 0x18308u);
    g_st64_u(c, 0xfe8u);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    c->x[27] = (uint32_t)(0x618u);
    g_st64_u(c, 0x3e8u);
L_18edd50:;
    g_ld32_u(c, 0xe88u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_EQ(c)) { goto L_18eddbc; }
    g_ld64_u(c, 0x289u);
    g_ld32_u(c, 0x128u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_LS(c)) { goto L_18edd78; }
    g_ld64_u(c, 0x529u);
    c->x[25] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[22] * (int64_t)(int32_t)(uint32_t)c->x[27]));
    goto L_18edd7c;
L_18edd78:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_18edd7c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_csel(c, 0x255bf6u);
    c->x[30] = 0x18edd9cull; f_18e1ae8(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18edd50; }
    g_ld32_u(c, 0x5e33cu);
    if ((uint32_t)c->x[28] == 0) { __asm__ volatile("" ::: "memory"); goto L_18edd50; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x1711fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18edd50; }
    c->x[23] = (uint32_t)((uint32_t)c->x[23] & (uint32_t)~(uint32_t)c->x[28]);
    goto L_18edeb0;
L_18eddbc:;
    g_ld32_u(c, 0x37301u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18eddc8ull; f_18fb25c(c);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[23]);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_18edde4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[23]);
L_18edde4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] & (uint32_t)~(uint32_t)c->x[28]);
    c->x[30] = 0x18eddf0ull; f_18fb228(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x18eddfcull; f_1884c04(c);
    g_addsub_is(c, 0x2b3fu);
    if (COND_NE(c)) { goto L_18ede48; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[28]);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[30] = 0x18ede14ull; f_18fb228(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x303e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18ede2cull; f_18ec958(c);
    g_ld32_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ede54; }
    g_ld64_u(c, 0x3e8u);
    g_mov64(c, 0x340u);
    g_st64_u(c, 0x1be8u);
    c->x[30] = 0x18ede44ull; f_1886db4(c);
    goto L_18ededc;
L_18ede48:;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x18ede50ull; f_1884c30(c);
    c->x[25] = (uint32_t)(0xfdu);
L_18ede54:;
    g_ld64_u(c, 0x308u);
    g_ld32_u(c, 0x17e9u);
    c->x[4] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ld64_u(c, 0x2108u);
    c->x[5] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_addi64(c, 0x303e3u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    rt_blr(c, 8, 0x18ede7cu);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_18edee8; }
    g_ld64_u(c, 0x289u);
    g_ld32_u(c, 0x129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x340u);
    g_csel(c, 0x255bf6u);
    g_st64_u(c, 0x1be8u);
    c->x[30] = 0x18edeb0ull; f_1886db4(c);
L_18edeb0:;
    g_ld32_u(c, 0x27e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x18edec0ull; f_18e1b2c(c);
    g_mov64(c, 0x2u);
    g_ld64_u(c, 0xfe0u);
    g_mov64(c, 0x321u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ededcull; f_18e42f8(c);
L_18ededc:;
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_18edd50; }
L_18edee0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18edf04;
L_18edee8:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x340u);
    g_st64_u(c, 0x1be8u);
    c->x[30] = 0x18edf00ull; f_1886db4(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_18edf04:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_18edf24(Cpu *c) {
    FN_ENTER(0x18edf24ull);
L_18edf24:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[19] == 0) { goto L_18ee02c; }
    g_st32_u(c, 0x7e3u);
    if (((c->x[24] >> 0) & 1) != 0) { goto L_18edff0; }
    g_ld64_u(c, 0x69bu);
    g_ld32_u(c, 0xb7fu);
    g_ld32_u(c, 0xb7cu);
    g_ld32_u(c, 0xf68u);
    g_addsub_rs(c, 0x1239fu);
    if (COND_EQ(c)) { goto L_18edff0; }
    g_ld64_u(c, 0x368u);
    g_ld32_u(c, 0x109u);
    c->x[21] = (uint32_t)(0x618u);
L_18edf8c:;
    g_addsub_rs(c, 0x1713fu);
    if (COND_LS(c)) { goto L_18edfa0; }
    g_ld64_u(c, 0x508u);
    c->x[26] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[28] * (int64_t)(int32_t)(uint32_t)c->x[21]));
    goto L_18edfa4;
L_18edfa0:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_18edfa4:;
    c->x[2] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18edfb8ull; f_18e1ae8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18edfc8; }
    g_ld32_u(c, 0x5df48u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_EQ(c)) { goto L_18edfec; }
L_18edfc8:;
    g_ld64_u(c, 0x368u);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    g_ld32_u(c, 0xf6au);
    g_csel(c, 0x2573fcu);
    g_addsub_rs(c, 0x12b9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18edf8c; }
    c->x[26] = (uint64_t)(0ull | 0ull);
L_18edfec:;
    if (c->x[26] != 0) { goto L_18ee084; }
L_18edff0:;
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x103f5u);
    c->x[30] = 0x18edffcull; f_1884c04(c);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18ee018ull; f_18ec958(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ee034; }
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    goto L_18ee068;
L_18ee02c:;
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_18ee0c8;
L_18ee034:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[22] & 31));
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    c->x[4] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x18ee05cu);
    g_mov64(c, 0x1au);
    g_addsub_is(c, 0xf5fu);
    g_csel(c, 0x207ff6u);
L_18ee068:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82a0u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x18ee080ull; f_1886db4(c);
    if ((uint32_t)c->x[22] == 0) { goto L_18ee0c4; }
L_18ee084:;
    g_ld32_u(c, 0x7e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x18ee094ull; f_18e1b2c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x18280u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x341u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18ee0b4ull; f_18e42f8(c);
    g_ld32_u(c, 0x40688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[19]);
    g_st32_u(c, 0x40688u);
    goto L_18ee0c8;
L_18ee0c4:;
    c->x[21] = (uint32_t)(0u | 0u);
L_18ee0c8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18ee0ec(Cpu *c) {
    FN_ENTER(0x18ee0ecull);
L_18ee0ec:;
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
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[19] == 0) { goto L_18ee230; }
    if (((c->x[23] >> 0) & 1) != 0) { goto L_18ee1b4; }
    g_ld64_u(c, 0x69au);
    g_ld32_u(c, 0xb5fu);
    g_ld32_u(c, 0xb5bu);
    g_ld32_u(c, 0xf48u);
    g_addsub_rs(c, 0x1237fu);
    if (COND_EQ(c)) { goto L_18ee1b4; }
    g_ld64_u(c, 0x348u);
    g_ld32_u(c, 0x109u);
    c->x[28] = (uint32_t)(0x618u);
L_18ee150:;
    g_addsub_rs(c, 0x16d3fu);
    if (COND_LS(c)) { goto L_18ee164; }
    g_ld64_u(c, 0x508u);
    c->x[25] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[27] * (int64_t)(int32_t)(uint32_t)c->x[28]));
    goto L_18ee168;
L_18ee164:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_18ee168:;
    c->x[2] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x18ee17cull; f_18e1ae8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ee18c; }
    g_ld32_u(c, 0x5df28u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_EQ(c)) { goto L_18ee1b0; }
L_18ee18c:;
    g_ld64_u(c, 0x348u);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    g_ld32_u(c, 0xf4au);
    g_csel(c, 0x256ffbu);
    g_addsub_rs(c, 0x12b7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ee150; }
    c->x[25] = (uint64_t)(0ull | 0ull);
L_18ee1b0:;
    if (c->x[25] != 0) { goto L_18ee204; }
L_18ee1b4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2118u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3fau);
    c->x[30] = 0x18ee1c8ull; f_1884c04(c);
    c->x[4] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 24, 0x18ee1e4u);
    g_ld64_r(c, 8, 0x25fca60u);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x8340u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x18ee200ull; f_1886db4(c);
    if (c->x[25] == 0) { goto L_18ee254; }
L_18ee204:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18ee214ull; f_18e1b2c(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x18280u);
    g_mov64(c, 0x321u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ee230ull; f_18e42f8(c);
L_18ee230:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18ee234:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18ee254:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18ee234;
}
void f_18ee25c(Cpu *c) {
    FN_ENTER(0x18ee25cull);
L_18ee25c:;
    g_addi64(c, 0x1a07ffu);
    g_stp64_d(c, 0x517f7cu);
    g_stp64_d(c, 0x557f3au);
    g_stp64_d(c, 0x597ef8u);
    g_stp64_d(c, 0x5d7eb6u);
    g_stp64_d(c, 0x617e74u);
    g_stp64_d(c, 0x657fddu);
    g_addi64(c, 0x1903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x39u);
    if (c->x[8] == 0) { goto L_18ee2ac; }
    g_ld64_u(c, 0x1c268u);
    if (c->x[8] == 0) { goto L_18ee2d0; }
L_18ee2ac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18ee2b0:;
    g_ldp64_d(c, 0x657fddu);
    g_ldp64_d(c, 0x617e74u);
    g_ldp64_d(c, 0x5d7eb6u);
    g_ldp64_d(c, 0x597ef8u);
    g_ldp64_d(c, 0x557f3au);
    g_ldp64_d(c, 0x517f7cu);
    g_addi64(c, 0x1a03ffu);
    return;
L_18ee2d0:;
    g_ld64_u(c, 0x1be77u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x17u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    g_addsub_rs(c, 0x15edfu);
    if (COND_LS(c)) { goto L_18ee2ec; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_18ee2b0;
L_18ee2ec:;
    g_ld32_u(c, 0x3d661u);
    g_addsub_is(c, 0x4083fu);
    if (COND_CC(c)) { goto L_18ee348; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x14108u);
    if (c->x[8] == 0) { goto L_18ee338; }
    g_ld32_u(c, 0x1901u);
    g_st32_u(c, 0x3d661u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_HI(c)) { goto L_18ee338; }
    g_ld32_u(c, 0x3de62u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    g_addi64(c, 0x18260u);
    g_st32_u(c, 0x3da68u);
    c->x[30] = 0x18ee334ull; f_18e402c(c);
    g_ld32_u(c, 0x3d661u);
L_18ee338:;
    g_addsub_is(c, 0x1fa83fu);
    if (COND_NE(c)) { goto L_18ee348; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_18ee2b0;
L_18ee348:;
    g_st32_u(c, 0x1bfcu);
    g_st32_u(c, 0x47ffu);
    g_ld8_u(c, 0x43aau);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 32) & 0xffffffffull);
    g_st32_u(c, 0x4fffu);
    c->x[28] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    g_st32_u(c, 0x57ffu);
    c->x[9] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x5fffu);
    g_st32_u(c, 0x67ffu);
    g_st32_u(c, 0x6fffu);
    g_st32_u(c, 0x77ffu);
    g_st32_u(c, 0x7fffu);
    g_st32_u(c, 0x87ffu);
    g_st32_u(c, 0x8fffu);
    g_st32_u(c, 0x97ffu);
    g_st32_u(c, 0x9fffu);
    g_st32_u(c, 0xa7ffu);
    g_st32_u(c, 0xafffu);
    g_st32_u(c, 0xb7ffu);
    g_st32_u(c, 0xbfffu);
    g_st32_u(c, 0xc7ffu);
    g_st32_u(c, 0xcfffu);
    g_st32_u(c, 0xd7ffu);
    g_st32_u(c, 0xdfffu);
    g_st32_u(c, 0xe7ffu);
    g_st32_u(c, 0xefffu);
    g_st32_u(c, 0xf7ffu);
    g_st32_u(c, 0xffffu);
    g_st32_u(c, 0x107ffu);
    g_st32_u(c, 0x10fffu);
    g_st32_u(c, 0x117ffu);
    g_st32_u(c, 0x11fffu);
    g_st32_u(c, 0x127ffu);
    g_st32_u(c, 0x12fffu);
    g_st32_u(c, 0x137ffu);
    g_st32_u(c, 0x13fffu);
    g_ld64_u(c, 0x1f268u);
    g_st32_u(c, 0x2bf8u);
    g_st64_u(c, 0x13f9u);
    g_st32_u(c, 0x1ffau);
    g_st32_u(c, 0xfeau);
    if (c->x[8] == 0) { goto L_18ee4d8; }
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3e8268u);
    g_st32_u(c, 0x2fffu);
    g_st64_u(c, 0xbe8u);
L_18ee40c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[24] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & (uint32_t)c->x[27]);
    if ((uint32_t)c->x[8] == 0) { goto L_18ee4c8; }
    g_ld64_u(c, 0x1f260u);
    g_ld32_u(c, 0x3d661u);
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x3c3e3u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x18ee438ull; f_18e68fc(c);
    g_ld32_u(c, 0x3be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18ee4c0; }
    g_ld32_u(c, 0x3fe2u);
    g_ld32_u(c, 0x3d661u);
    g_addsub_rs(c, 0x1045fu);
    if (COND_EQ(c)) { goto L_18ee4c0; }
    g_addsub_is(c, 0x1fa85fu);
    if (COND_NE(c)) { goto L_18ee474; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x18ee460ull; f_1884ce8(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0xfee8u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    goto L_18ee4c4;
L_18ee474:;
    g_ld64_u(c, 0x1f260u);
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x383e3u);
    c->x[30] = 0x18ee484ull; f_18e6990(c);
    g_ld32_u(c, 0x3be8u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[27]);
    g_ld32_u(c, 0x3fe8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    g_addsub_rs(c, 0x126ffu);
    if (COND_NE(c)) { goto L_18ee4b0; }
    g_ld32_u(c, 0x2fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x2fe8u);
    goto L_18ee4c0;
L_18ee4b0:;
    g_addi64(c, 0x403e9u);
    c->x[9] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[25] << 3));
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_stp32_d(c, 0x126e8u);
L_18ee4c0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[26]);
L_18ee4c4:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] & (uint32_t)~(uint32_t)c->x[23]);
L_18ee4c8:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_is(c, 0x40b1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ee40c; }
    goto L_18ee4e0;
L_18ee4d8:;
    g_st32_u(c, 0x2ffbu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_18ee4e0:;
    g_ldp32_d(c, 0xd7c41u);
    g_addi64(c, 0x1827bu);
    g_mov64(c, 0x360u);
    g_st32_u(c, 0x13e9u);
    c->x[30] = 0x18ee4f4ull; f_18e402c(c);
    g_ld32_u(c, 0xfe8u);
    g_ld64_u(c, 0x13e1u);
    c->x[24] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ld32_u(c, 0x2be2u);
    g_mov64(c, 0x360u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x18ee514ull; f_18e4034(c);
    g_ld32_u(c, 0x2fe1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18ee534ull; f_18edcd0(c);
    g_addsub_is(c, 0x2b3fu);
    if (COND_LT(c)) { goto L_18ee56c; }
    g_addi64(c, 0x403e8u);
    c->x[26] = (uint64_t)(c->x[8] | 0x4ull);
L_18ee544:;
    g_ldp32_d(c, 0xff6841u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    c->x[6] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x18ee560ull; f_18edf24(c);
    g_addi64(c, 0x835au);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ee544; }
L_18ee56c:;
    g_ld32_u(c, 0x13e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18ee588ull; f_18edae4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ee590ull; f_18e1cdc(c);
    __asm__ volatile("" ::: "memory"); goto L_18ee2b0;
}
void f_18ee594(Cpu *c) {
    FN_ENTER(0x18ee594ull);
L_18ee594:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ee5c8ull; f_18e3f0c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ee5d8ull; f_18ec9e8(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[22]);
    if ((uint32_t)c->x[21] == 0) { goto L_18ee660; }
    g_ld32_u(c, 0x2688u);
    g_ld32_u(c, 0x296u);
    g_st32_u(c, 0x1be8u);
    g_ld8_u(c, 0x6697u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ee5f8ull; f_18e3f1c(c);
    g_ld8_u(c, 0x6288u);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[8], 3) & 0x1u);
    g_ld8_u(c, 0x12a88u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe5u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st8_u(c, 0x3e8u);
    c->x[30] = 0x18ee630ull; f_18ee25c(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18ee660; }
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x14101u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18ee648ull; f_18e432c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ee650ull; f_18e3f24(c);
    g_st32_u(c, 0x12a0u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ee660ull; f_18e1b68(c);
L_18ee660:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18ee678(Cpu *c) {
    FN_ENTER(0x18ee678ull);
L_18ee678:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x600261u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18ee6a8ull; f_18ec874(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18ee718; }
    g_ld8_u(c, 0x3668u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_18ee6cc; }
    g_ld8_u(c, 0x1e689u);
    g_addsub_is(c, 0x93fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18ee720; }
L_18ee6cc:;
    g_ld32_u(c, 0x3d6c8u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_HI(c)) { goto L_18ee6ec; }
    g_ld16_u(c, 0x1e61u);
    g_addi64(c, 0x58280u);
    c->x[30] = 0x18ee6e4ull; f_18f6444(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ee720; }
    g_ld32_u(c, 0x3d6c8u);
L_18ee6ec:;
    g_ld32_u(c, 0x28aa9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18ee718; }
    g_ld32_u(c, 0x2a88u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_18ee718; }
    g_ld32_u(c, 0x1a88u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_NE(c)) { goto L_18ee718; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18ee724;
L_18ee718:;
    g_ld32_u(c, 0x5da60u);
    goto L_18ee724;
L_18ee720:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18ee724:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18ee734(Cpu *c) {
    FN_ENTER(0x18ee734ull);
L_18ee734:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x6289u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[9] >> 1) & 1) != 0) { goto L_18ee770; }
    if ((uint32_t)c->x[8] == 0) { goto L_18ee77c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ee760ull; f_18e3f0c(c);
    g_ld32_u(c, 0x3de68u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x20ffe0u);
    goto L_18ee7d4;
L_18ee770:;
    if ((uint32_t)c->x[8] == 0) { goto L_18ee7b4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18ee7d4;
L_18ee77c:;
    g_ld8_u(c, 0xdd268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ee7ac; }
    g_ld32_u(c, 0x3da68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ee7ac; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ee794ull; f_18e3f0c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18ee7ac; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ee7a0ull; f_18e3f0c(c);
    g_ld32_u(c, 0x3da68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_18ee7e0; }
L_18ee7ac:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18ee7d4;
L_18ee7b4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ee7bcull; f_18e3f0c(c);
    g_ld32_u(c, 0x3da68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[0] & (uint32_t)~(uint32_t)c->x[8])));
    g_csel(c, 0x207feau);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x2920u);
L_18ee7d4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_18ee7e0:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18ee7d4;
}
void f_18ee7e8(Cpu *c) {
    FN_ENTER(0x18ee7e8ull);
L_18ee7e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x6288u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18ee820; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ee80cull; f_18e3f0c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18ee840; }
    g_ld32_u(c, 0x3da68u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[0])));
    g_csel(c, 0x207fe0u);
    goto L_18ee84c;
L_18ee820:;
    if (((c->x[8] >> 1) & 1) != 0) { goto L_18ee838; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18ee82cull; f_18e3f0c(c);
    g_ld32_u(c, 0x3de68u);
    g_addsub_rs(c, 0x1201fu);
    goto L_18ee848;
L_18ee838:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_18ee84c;
L_18ee840:;
    g_ld8_u(c, 0x6288u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x2u));
L_18ee848:;
    g_csel(c, 0x20ffe0u);
L_18ee84c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18ee858(Cpu *c) {
    FN_ENTER(0x18ee858ull);
L_18ee858:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fda68u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x33u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18ee8ac; }
    g_ld64_r(c, 0, 0x25fda68u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18ee884u); }
    if ((uint32_t)c->x[0] == 0) { goto L_18ee8ac; }
    g_ld64_r(c, 8, 0x25fda70u);
    g_ld64_r(c, 9, 0x25fda78u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fda68u);
    c->x[30] = 0x18ee8acull; f_19937b8(c);
L_18ee8ac:;
    g_ld64_r(c, 8, 0x25fda78u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_18ee914; }
    g_ld64_r(c, 8, 0x25fd990u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18ee900; }
    g_ld64_r(c, 0, 0x25fd990u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18ee8d8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_18ee900; }
    g_ld64_r(c, 8, 0x25fd998u);
    g_ld64_r(c, 9, 0x25fd9a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fd990u);
    c->x[30] = 0x18ee900ull; f_19937b8(c);
L_18ee900:;
    g_ld64_r(c, 8, 0x25fd9a0u);
    g_addsub_rs(c, 0x1a27fu);
    g_csel(c, 0x20ffe0u);
    goto L_18ee918;
L_18ee914:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18ee918:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18ee924(Cpu *c) {
    FN_ENTER(0x18ee924ull);
L_18ee924:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25fda68u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18ee970; }
    g_ld64_r(c, 0, 0x25fda68u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18ee948u); }
    if ((uint32_t)c->x[0] == 0) { goto L_18ee970; }
    g_ld64_r(c, 8, 0x25fda70u);
    g_ld64_r(c, 9, 0x25fda78u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fda68u);
    c->x[30] = 0x18ee970ull; f_19937b8(c);
L_18ee970:;
    g_ld64_r(c, 0, 0x25fda78u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18ee980(Cpu *c) {
    FN_ENTER(0x18ee980ull);
L_18ee980:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_18ee9fc; }
    g_ld64_r(c, 8, 0x25fd990u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18ee9dc; }
    g_ld64_r(c, 0, 0x25fd990u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18ee9b4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_18ee9dc; }
    g_ld64_r(c, 8, 0x25fd998u);
    g_ld64_r(c, 9, 0x25fd9a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fd990u);
    c->x[30] = 0x18ee9dcull; f_19937b8(c);
L_18ee9dc:;
    g_ld64_r(c, 0, 0x25fd9a0u);
    g_ld64_u(c, 0x8u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x102u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
L_18ee9fc:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18eea0c(Cpu *c) {
    FN_ENTER(0x18eea0cull);
L_18eea0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18eea20ull; f_18e2e5c(c);
    g_ld64_r(c, 8, 0x25fda80u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0x3a98u);
    g_st32_u(c, 0x2a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18eea44(Cpu *c) {
    FN_ENTER(0x18eea44ull);
L_18eea44:;
    TAIL_CALL(f_18e2e84(c));
}
void f_18eea48(Cpu *c) {
    FN_ENTER(0x18eea48ull);
L_18eea48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18eea5cull; f_18e2e84(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18eea6c(Cpu *c) {
    FN_ENTER(0x18eea6cull);
L_18eea6c:;
    g_st32_u(c, 0x2c1fu);
    g_st32_u(c, 0x11fu);
    return;
}
void f_18eea78(Cpu *c) {
    FN_ENTER(0x18eea78ull);
L_18eea78:;
    g_st32_u(c, 0x2c1fu);
    return;
}
void f_18eea80(Cpu *c) {
    FN_ENTER(0x18eea80ull);
L_18eea80:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x113u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x10115u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18eeab8ull; f_1884c04(c);
    g_ld64_u(c, 0x1280u);
    g_ld32_u(c, 0x1a88u);
    g_addi64(c, 0x3e1u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x18eeaccull; f_18e1bc4(c);
    g_mov64(c, 0x16u);
    goto L_18eeae4;
L_18eead4:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18eeae4u);
L_18eeae4:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18eeaf4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18eeb60; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18eeb00ull; f_18e1bac(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x6e8u);
    g_ld32_u(c, 0x2fbu);
    g_ld8_u(c, 0x66fcu);
    g_addi64(c, 0x1411au);
    g_addi64(c, 0x382f8u);
    c->x[30] = 0x18eeb1cull; f_18e3f1c(c);
    g_ld8_u(c, 0x122f7u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    g_st64_u(c, 0x7fau);
    g_stp32_d(c, 0x97f9bu);
    c->x[30] = 0x18eeb38ull; f_1884d28(c);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x2bf9u);
    g_st8_u(c, 0xb3f7u);
    c->x[30] = 0x18eeb50ull; f_18eebbc(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18eead4; }
    g_st32_u(c, 0x268u);
    goto L_18eeb80;
L_18eeb60:;
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18eeb6cull; f_18eed14(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eeb7c; }
    g_st32_u(c, 0x268u);
    goto L_18eeb80;
L_18eeb7c:;
    g_st32_u(c, 0x27fu);
L_18eeb80:;
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x18100u);
    c->x[30] = 0x18eeb9cull; f_1886db4(c);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_18eebbc(Cpu *c) {
    FN_ENTER(0x18eebbcull);
L_18eebbc:;
    g_stp64_d(c, 0xf5feb6u);
L_18eebc0:;
    g_stp64_d(c, 0x57e74u);
L_18eebc4:;
    g_stp64_d(c, 0x97fddu);
L_18eebc8:;
    g_addi64(c, 0x203fdu);
L_18eebcc:;
    g_mov64(c, 0x34u);
L_18eebd0:;
    g_mov64(c, 0x113u);
L_18eebd4:;
    g_ld32_u(c, 0xa88u);
L_18eebd8:;
    if ((uint32_t)c->x[8] == 0) { goto L_18eec10; }
L_18eebdc:;
    g_ld64_u(c, 0x288u);
L_18eebe0:;
    g_ld8_u(c, 0x109u);
L_18eebe4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
L_18eebe8:;
    g_addsub_is(c, 0xc93fu);
L_18eebec:;
    if (COND_HI(c)) { goto L_18eec10; }
L_18eebf0:;
    c->x[10] = (uint64_t)(0x1d30000ull);
L_18eebf4:;
    g_addi64(c, 0x74414au);
L_18eebf8:;
    g_ldst_x(c, 0x5d2549u);
L_18eebfc:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
L_18eec00:;
    c->pc = c->x[9]; goto L_dispatch;
L_18eec04:;
    g_mov64(c, 0x281u);
L_18eec08:;
    c->x[2] = (uint32_t)(0u | 0u);
L_18eec0c:;
    goto L_18eecec;
L_18eec10:;
    c->x[8] = (uint32_t)(0x2c03u);
L_18eec14:;
    g_st32_u(c, 0x268u);
L_18eec18:;
    goto L_18eed04;
L_18eec1c:;
    g_mov64(c, 0x281u);
L_18eec20:;
    c->x[2] = (uint32_t)(0u | 0u);
L_18eec24:;
    goto L_18eecfc;
L_18eec28:;
    g_mov64(c, 0x281u);
L_18eec2c:;
    c->x[30] = 0x18eec30ull; f_18eedf8(c);
L_18eec30:;
    goto L_18eed00;
L_18eec34:;
    c->x[21] = (uint64_t)(0x25fb000ull);
L_18eec38:;
    g_ld64_u(c, 0x10eb5u);
L_18eec3c:;
    g_ld64_u(c, 0x2a0u);
L_18eec40:;
    g_ld64_u(c, 0x14008u);
L_18eec44:;
    if (c->x[8] == 0) { goto L_18eed00; }
L_18eec48:;
    g_ld32_u(c, 0xe81u);
L_18eec4c:;
    c->x[30] = 0x18eec50ull; f_18ec7cc(c);
L_18eec50:;
    if (c->x[0] != 0) { goto L_18eec64; }
L_18eec54:;
    g_ld64_u(c, 0x2a0u);
L_18eec58:;
    g_addi64(c, 0x10281u);
L_18eec5c:;
    c->x[30] = 0x18eec60ull; f_18ec874(c);
L_18eec60:;
    if (c->x[0] == 0) { goto L_18eed00; }
L_18eec64:;
    g_ld64_u(c, 0x2408u);
L_18eec68:;
    g_ld8_u(c, 0x1f109u);
L_18eec6c:;
    if ((uint32_t)c->x[9] == 0) { goto L_18eed00; }
L_18eec70:;
    g_st8_u(c, 0x1f11fu);
L_18eec74:;
    goto L_18eed00;
L_18eec78:;
    c->x[22] = (uint64_t)(0x25fb000ull);
L_18eec7c:;
    g_ld64_u(c, 0x10ed6u);
L_18eec80:;
    g_ld64_u(c, 0x2c9u);
L_18eec84:;
    g_ld64_u(c, 0x14129u);
L_18eec88:;
    if (c->x[9] == 0) { goto L_18eed00; }
L_18eec8c:;
    g_addi64(c, 0x4100u);
L_18eec90:;
    c->x[30] = 0x18eec94ull; f_18859a0(c);
L_18eec94:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18eec98:;
    g_ld64_u(c, 0x2c0u);
L_18eec9c:;
    g_addi64(c, 0x10281u);
L_18eeca0:;
    c->x[30] = 0x18eeca4ull; f_18ec874(c);
L_18eeca4:;
    c->x[8] = (uint64_t)(0x25fc000ull);
L_18eeca8:;
    g_ld64_u(c, 0x63108u);
L_18eecac:;
    g_mov64(c, 0x14u);
L_18eecb0:;
    g_ld64_u(c, 0x100u);
L_18eecb4:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_18eecb8:;
    c->x[30] = 0x18eecbcull; f_18e9888(c);
L_18eecbc:;
    if (c->x[20] == 0) { goto L_18eed00; }
L_18eecc0:;
    g_ld32_u(c, 0x1a88u);
L_18eecc4:;
    g_addsub_is(c, 0x4091fu);
L_18eecc8:;
    if (COND_LT(c)) { goto L_18eed00; }
L_18eeccc:;
    c->x[8] = (uint64_t)(0x25fb000ull);
L_18eecd0:;
    g_ld64_u(c, 0x11508u);
L_18eecd4:;
    g_ld64_u(c, 0x108u);
L_18eecd8:;
    g_ld64_u(c, 0x508u);
L_18eecdc:;
    g_st64_u(c, 0x4688u);
L_18eece0:;
    goto L_18eed00;
L_18eece4:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_18eece8:;
    g_mov64(c, 0x281u);
L_18eecec:;
    c->x[30] = 0x18eecf0ull; f_18eef9c(c);
L_18eecf0:;
    goto L_18eed00;
L_18eecf4:;
    c->x[2] = (uint32_t)(0u | 0x1u);
L_18eecf8:;
    g_mov64(c, 0x281u);
L_18eecfc:;
    c->x[30] = 0x18eed00ull; f_18ef904(c);
L_18eed00:;
    g_st32_u(c, 0x27fu);
L_18eed04:;
    g_ldp64_d(c, 0x97fddu);
L_18eed08:;
    g_ldp64_d(c, 0x57e74u);
L_18eed0c:;
    g_ldp64_d(c, 0xcfeb6u);
L_18eed10:;
    return;
L_dispatch:
    if (!(c->pc >> 32)) switch ((uint32_t)c->pc) { case 0x18eebbcu: goto L_18eebbc; case 0x18eebc0u: goto L_18eebc0; case 0x18eebc4u: goto L_18eebc4; case 0x18eebc8u: goto L_18eebc8; case 0x18eebccu: goto L_18eebcc; case 0x18eebd0u: goto L_18eebd0; case 0x18eebd4u: goto L_18eebd4; case 0x18eebd8u: goto L_18eebd8; case 0x18eebdcu: goto L_18eebdc; case 0x18eebe0u: goto L_18eebe0; case 0x18eebe4u: goto L_18eebe4; case 0x18eebe8u: goto L_18eebe8; case 0x18eebecu: goto L_18eebec; case 0x18eebf0u: goto L_18eebf0; case 0x18eebf4u: goto L_18eebf4; case 0x18eebf8u: goto L_18eebf8; case 0x18eebfcu: goto L_18eebfc; case 0x18eec00u: goto L_18eec00; case 0x18eec04u: goto L_18eec04; case 0x18eec08u: goto L_18eec08; case 0x18eec0cu: goto L_18eec0c; case 0x18eec10u: goto L_18eec10; case 0x18eec14u: goto L_18eec14; case 0x18eec18u: goto L_18eec18; case 0x18eec1cu: goto L_18eec1c; case 0x18eec20u: goto L_18eec20; case 0x18eec24u: goto L_18eec24; case 0x18eec28u: goto L_18eec28; case 0x18eec2cu: goto L_18eec2c; case 0x18eec30u: goto L_18eec30; case 0x18eec34u: goto L_18eec34; case 0x18eec38u: goto L_18eec38; case 0x18eec3cu: goto L_18eec3c; case 0x18eec40u: goto L_18eec40; case 0x18eec44u: goto L_18eec44; case 0x18eec48u: goto L_18eec48; case 0x18eec4cu: goto L_18eec4c; case 0x18eec50u: goto L_18eec50; case 0x18eec54u: goto L_18eec54; case 0x18eec58u: goto L_18eec58; case 0x18eec5cu: goto L_18eec5c; case 0x18eec60u: goto L_18eec60; case 0x18eec64u: goto L_18eec64; case 0x18eec68u: goto L_18eec68; case 0x18eec6cu: goto L_18eec6c; case 0x18eec70u: goto L_18eec70; case 0x18eec74u: goto L_18eec74; case 0x18eec78u: goto L_18eec78; case 0x18eec7cu: goto L_18eec7c; case 0x18eec80u: goto L_18eec80; case 0x18eec84u: goto L_18eec84; case 0x18eec88u: goto L_18eec88; case 0x18eec8cu: goto L_18eec8c; case 0x18eec90u: goto L_18eec90; case 0x18eec94u: goto L_18eec94; case 0x18eec98u: goto L_18eec98; case 0x18eec9cu: goto L_18eec9c; case 0x18eeca0u: goto L_18eeca0; case 0x18eeca4u: goto L_18eeca4; case 0x18eeca8u: goto L_18eeca8; case 0x18eecacu: goto L_18eecac; case 0x18eecb0u: goto L_18eecb0; case 0x18eecb4u: goto L_18eecb4; case 0x18eecb8u: goto L_18eecb8; case 0x18eecbcu: goto L_18eecbc; case 0x18eecc0u: goto L_18eecc0; case 0x18eecc4u: goto L_18eecc4; case 0x18eecc8u: goto L_18eecc8; case 0x18eecccu: goto L_18eeccc; case 0x18eecd0u: goto L_18eecd0; case 0x18eecd4u: goto L_18eecd4; case 0x18eecd8u: goto L_18eecd8; case 0x18eecdcu: goto L_18eecdc; case 0x18eece0u: goto L_18eece0; case 0x18eece4u: goto L_18eece4; case 0x18eece8u: goto L_18eece8; case 0x18eececu: goto L_18eecec; case 0x18eecf0u: goto L_18eecf0; case 0x18eecf4u: goto L_18eecf4; case 0x18eecf8u: goto L_18eecf8; case 0x18eecfcu: goto L_18eecfc; case 0x18eed00u: goto L_18eed00; case 0x18eed04u: goto L_18eed04; case 0x18eed08u: goto L_18eed08; case 0x18eed0cu: goto L_18eed0c; case 0x18eed10u: goto L_18eed10; default: break; }
    TAIL_CALL(rt_dispatch(c));
}
void f_18eed14(Cpu *c) {
    FN_ENTER(0x18eed14ull);
L_18eed14:;
    g_stp64_d(c, 0xedff3cu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x5d07ffu);
    g_addi64(c, 0x687b7u);
    g_addi64(c, 0x102f5u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x18eed48ull; f_1884c04(c);
    g_addi64(c, 0x83e8u);
    g_ldst_s(c, 0x1980fa8u);
    g_ld64_r(c, 25, 0x25fd720u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x82f7u);
    c->x[24] = (uint32_t)(0x5a0u);
L_18eed64:;
    g_ld64_u(c, 0x320u);
    if (c->x[0] == 0) { goto L_18eed70; }
    c->x[30] = 0x18eed70ull; f_18f0ab4(c);
L_18eed70:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e3u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2e4u);
    g_mov64(c, 0x2a5u);
    c->x[30] = 0x18eed8cull; f_18f0b9c(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18eedb0; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x1a40bb6u);
    c->x[30] = 0x18eeda8ull; f_18eebbc(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18eed64; }
L_18eedb0:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0x40adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18eed64; }
    g_st32_u(c, 0x27fu);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x1a80fa8u);
    g_addi64(c, 0x687a8u);
    g_addi64(c, 0x18100u);
    c->x[30] = 0x18eeddcull; f_1886db4(c);
    g_addi64(c, 0x5d03ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3cu);
    return;
}
void f_18eedf8(Cpu *c) {
    FN_ENTER(0x18eedf8ull);
L_18eedf8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 22, 0x25fb218u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x14008u);
    g_mov64(c, 0x35u);
    if (c->x[8] == 0) { goto L_18eef88; }
    g_ld32_u(c, 0xea1u);
    c->x[30] = 0x18eee30ull; f_18ec7cc(c);
    g_mov64(c, 0x14u);
    if (c->x[20] != 0) { goto L_18eee50; }
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x102b6u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18eee48ull; f_18ec874(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18eef34; }
L_18eee50:;
    g_ld64_u(c, 0x12a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18eee94; }
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x18eee78ull; f_18eb030(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18eef88; }
    g_ld32_u(c, 0x22a8u);
    g_ld32_u(c, 0xbe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18eeea8; }
    goto L_18eef88;
L_18eee94:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffull);
    if ((uint32_t)c->x[8] == 0) { goto L_18eef88; }
    g_ld8_u(c, 0x1e689u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18eef88; }
L_18eeea8:;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18eeeb4ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18eef00; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a2u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe9u);
    rt_blr(c, 8, 0x18eeee4u);
    if (c->x[0] == 0) { goto L_18eef00; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18eeef4ull; f_18e4354(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18eef00ull; f_18e1b68(c);
L_18eef00:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x4100u);
    if (c->x[0] == 0) { goto L_18eef28; }
    g_ld32_u(c, 0x1a81u);
    g_addsub_is(c, 0x3e83fu);
    if (COND_GT(c)) { goto L_18eef28; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18eef28ull; f_18e6c80(c);
L_18eef28:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2a88u);
    goto L_18eef88;
L_18eef34:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18eef3cull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18eef88; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe9u);
    rt_blr(c, 8, 0x18eef6cu);
    if (c->x[0] == 0) { goto L_18eef88; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18eef7cull; f_18e4354(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18eef88ull; f_18e1b68(c);
L_18eef88:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18eef9c(Cpu *c) {
    FN_ENTER(0x18eef9cull);
L_18eef9c:;
    g_addi64(c, 0x1007ffu);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_ld64_r(c, 28, 0x25fb218u);
    g_ld64_u(c, 0x388u);
    g_ld64_u(c, 0x14108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_18ef708; }
    g_ld64_u(c, 0x2f6u);
    g_ld8_u(c, 0xac8u);
    g_addsub_is(c, 0xe91fu);
    if (COND_NE(c)) { goto L_18ef0a0; }
    g_ld8_u(c, 0xed4u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_HI(c)) { goto L_18ef708; }
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0xae2u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18ef010ull; f_18e9870(c);
    g_ld64_r(c, 27, 0x25fb228u);
    g_ld64_u(c, 0x368u);
    g_ld8_u(c, 0x2e108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ef07c; }
    g_ld8_u(c, 0x12c8u);
    g_ld8_u(c, 0x16c9u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 8) & 0xff00000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xff00000000000000ull) | (((c->x[8] & 0xff00ffffffffffffull) | (ROR64(c->x[9], 16) & 0xff000000000000ull)) & 0xffffffffffffffull));
    g_ld8_u(c, 0x1ac9u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff00ffffffffffull) | (ROR64(c->x[9], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0x1ec9u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffff0000000000ull) | (((c->x[8] & 0xffffff00ffffffffull) | (ROR64(c->x[9], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x22c9u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff00000000ull) | (((c->x[8] & 0xffffffff00ffffffull) | (ROR64(c->x[9], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x26c9u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffff000000ull) | (((c->x[8] & 0xffffffffff00ffffull) | (ROR64(c->x[9], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0x2ac9u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | (((c->x[8] & 0xffffffffffff00ffull) | (ROR64(c->x[9], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x2ec9u);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    g_ld64_r(c, 9, 0x25fcb88u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x1529u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_18ef708; }
L_18ef07c:;
    g_st32_u(c, 0xfe0u);
    g_ld8_u(c, 0x6d8u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18ef08cull; f_18ea180(c);
    g_ld64_u(c, 0x368u);
    g_ld8_u(c, 0x2e108u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ef0cc; }
    g_addi64(c, 0xc2c1u);
    goto L_18ef0d0;
L_18ef0a0:;
    g_addi64(c, 0x102e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    TAIL_CALL(f_18ef728(c));
L_18ef0cc:;
    g_addi64(c, 0x42c1u);
L_18ef0d0:;
    g_addi64(c, 0x587a8u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18ef0dcull; f_18ea490(c);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x18ef0f0ull; f_18eacec(c);
    g_mov64(c, 0x16u);
    if (c->x[22] != 0) { goto L_18ef220; }
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18ef220; }
    g_addi64(c, 0x183f6u);
    g_addi64(c, 0x182c0u);
    g_addi64(c, 0x82d9u);
    g_addi64(c, 0x102dbu);
    c->x[30] = 0x18ef110ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ef160; }
    g_addi64(c, 0x502c0u);
    c->x[30] = 0x18ef11cull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18ef160; }
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x18ef134ull; f_18eadb4(c);
    if (c->x[0] == 0) { goto L_18ef160; }
    g_ld64_r(c, 22, 0x25fcb88u);
    g_ld64_u(c, 0x2c0u);
    g_ld32_u(c, 0x47e1u);
    c->x[30] = 0x18ef14cull; f_18eae48(c);
    if (c->x[0] == 0) { goto L_18ef40c; }
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x1fe1u);
    c->x[30] = 0x18ef15cull; f_18eaed8(c);
    if (c->x[0] == 0) { goto L_18ef40c; }
L_18ef160:;
    g_ld64_u(c, 0x380u);
    g_addi64(c, 0x102fau);
    g_mov64(c, 0x341u);
    c->x[30] = 0x18ef170ull; f_18ec874(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x18ef17cull; f_1884ce8(c);
    g_ld64_r(c, 27, 0x25fb228u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ef220; }
    if (c->x[22] != 0) { goto L_18ef220; }
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x47e1u);
    c->x[30] = 0x18ef1a0ull; f_18eae48(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18ef27c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    c->x[23] = (uint32_t)(0x80080000u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x18ef1c0u);
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x18ef1d4u);
    if ((uint32_t)c->x[20] == 0) { goto L_18ef400; }
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x8dee8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18ef1f0u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x18ef204u);
    g_ld32_u(c, 0x2e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0x2e68u);
    c->x[30] = 0x18ef21cull; f_1884d28(c);
    goto L_18ef254;
L_18ef220:;
    if (c->x[22] == 0) { goto L_18ef27c; }
    if ((uint32_t)c->x[20] != 0) { goto L_18ef254; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0x80080000u);
    rt_blr(c, 8, 0x18ef23cu);
    g_ld8_u(c, 0x1e6c8u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1611fu);
    if (COND_EQ(c)) { goto L_18ef700; }
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st8_u(c, 0x1e6d8u);
L_18ef254:;
    g_ld8_u(c, 0x1e6c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ef2d8; }
    g_addsub_rs(c, 0x1611fu);
    if (COND_EQ(c)) { goto L_18ef2f0; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18ef278u);
    goto L_18ef700;
L_18ef27c:;
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_addsub_is(c, 0x2a9fu);
    if (COND_EQ(c)) { goto L_18ef700; }
    g_ld64_u(c, 0x380u);
    c->x[30] = 0x18ef290ull; f_18ec9e0(c);
    g_ld64_u(c, 0x368u);
    g_ld16_u(c, 0x910au);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_18ef374; }
    g_ld64_u(c, 0x1fe9u);
    g_ld64_u(c, 0x3beau);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x82558u);
    g_ld8_u(c, 0x2c109u);
    if ((uint32_t)c->x[9] == 0) { goto L_18ef49c; }
    if (c->x[24] == 0) { goto L_18ef424; }
    g_ld64_u(c, 0x5500u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18ef2ccull; f_18eb814(c);
    g_ld64_u(c, 0x368u);
    g_mov64(c, 0x16u);
    goto L_18ef428;
L_18ef2d8:;
    g_ld64_u(c, 0x2c8u);
    g_st8_u(c, 0x1e6d8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18ef2f0u);
L_18ef2f0:;
    g_ld32_u(c, 0x2ac8u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18ef334; }
    g_ld64_u(c, 0x22d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18ef308ull; f_18870f8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_EQ(c)) { goto L_18ef700; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18ef318ull; f_18870f8(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_18ef5ac; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18ef328ull; f_18870f8(c);
    g_addsub_is(c, 0x881fu);
    if (COND_EQ(c)) { goto L_18ef5ac; }
    goto L_18ef700;
L_18ef334:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_18ef37c; }
    g_ld32_u(c, 0x1ac2u);
    g_addsub_is(c, 0x1fa85fu);
    if (COND_EQ(c)) { goto L_18ef3e4; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x587a1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addi64(c, 0x587b4u);
    rt_blr(c, 8, 0x18ef370u);
    goto L_18ef3ac;
L_18ef374:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_18ef484; }
    goto L_18ef700;
L_18ef37c:;
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x82c2u);
    g_addi64(c, 0x587a1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addi64(c, 0x587b4u);
    rt_blr(c, 8, 0x18ef3acu);
L_18ef3ac:;
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18ef3e4; }
    c->x[8] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1a80fbfu);
    g_ldst_s(c, 0x1a803a8u);
    g_ld32_u(c, 0xfe1u);
    c->x[0] = (uint64_t)(c->x[20] | 0x4ull);
    c->x[30] = 0x18ef3ccull; f_1885980(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18ef3d8ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x607a8u);
    c->x[30] = 0x18ef3e4ull; f_18e1b68(c);
L_18ef3e4:;
    g_ld32_u(c, 0x1ac8u);
    g_addsub_is(c, 0x4091fu);
    if (COND_LT(c)) { goto L_18ef700; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x46c8u);
    goto L_18ef700;
L_18ef400:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2ac8u);
    goto L_18ef700;
L_18ef40c:;
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x18ef420u);
    goto L_18ef484;
L_18ef424:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_18ef428:;
    g_ld64_u(c, 0x5500u);
    c->x[30] = 0x18ef430ull; f_18eb978(c);
    g_ld64_u(c, 0x368u);
    g_ld16_u(c, 0x9109u);
    g_addsub_rs(c, 0x1241fu);
    if (COND_CS(c)) { goto L_18ef474; }
    g_ld64_u(c, 0x5500u);
    c->x[30] = 0x18ef448ull; f_18eb978(c);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x5508u);
    g_ld32_u(c, 0x6108u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x217fe8u);
    g_addsub_is(c, 0xedfu);
    g_csel(c, 0x207fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18ef498; }
    if (((c->x[21] >> 0) & 1) == 0) { goto L_18ef484; }
    goto L_18ef498;
L_18ef474:;
    g_addsub_is(c, 0xedfu);
    g_csel(c, 0x207fe8u);
    if (c->x[22] != 0) { goto L_18ef498; }
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18ef498; }
L_18ef484:;
    g_addi64(c, 0x102e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18ef494ull; f_18ef728(c);
    goto L_18ef700;
L_18ef498:;
    if ((uint32_t)c->x[8] == 0) { goto L_18ef700; }
L_18ef49c:;
    g_ld64_u(c, 0x380u);
    if (c->x[24] == 0) { goto L_18ef4f0; }
    g_lds_u(c, 0x1806809u);
    if ((uint32_t)c->x[9] == 0) { goto L_18ef4f0; }
    g_addi64(c, 0x70008u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(0u | 0x6u);
L_18ef4bc:;
    g_ld64_u(c, 0x10cu);
    g_ld64_u(c, 0x118du);
    g_addsub_rs(c, 0x1e1bfu);
    if (COND_NE(c)) { goto L_18ef4e4; }
    g_ld32_u(c, 0x298du);
    g_addsub_is(c, 0xa9bfu);
    if (COND_NE(c)) { goto L_18ef4e0; }
    g_st8_u(c, 0x2418au);
    goto L_18ef4e4;
L_18ef4e0:;
    g_st32_u(c, 0x298bu);
L_18ef4e4:;
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x8529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18ef4bc; }
L_18ef4f0:;
    c->x[30] = 0x18ef4f4ull; f_18ec534(c);
    g_mov64(c, 0x16u);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_18ef508; }
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x10102u);
    goto L_18ef50c;
L_18ef508:;
    g_addi64(c, 0x102e2u);
L_18ef50c:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18ef518ull; f_18e9c2c(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x2ac8u);
    if (c->x[24] == 0) { goto L_18ef530; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18ef530ull; f_18e9b8c(c);
L_18ef530:;
    g_addi64(c, 0x587a0u);
    g_st8_u(c, 0x1e6d9u);
    g_ldst_s(c, 0x1a80fbfu);
    c->x[30] = 0x18ef540ull; f_1885714(c);
    g_ldst_s(c, 0x1a81fa8u);
    c->x[10] = (uint64_t)(0x4081000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x20400000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x8100000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2041ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint32_t)(0u | 0xfeu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 5) & 0x7ffffffull);
    g_ld64_u(c, 0x22d7u);
    g_mov64(c, 0x2e0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_st8_u(c, 0x1e2c8u);
    c->x[30] = 0x18ef57cull; f_18870f8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18ef5ac; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18ef588ull; f_18870f8(c);
    g_addsub_is(c, 0xa81fu);
    if (COND_EQ(c)) { goto L_18ef5ac; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18ef598ull; f_18dea8c(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18ef5acu);
L_18ef5ac:;
    g_ld64_r(c, 24, 0x25fcb88u);
    g_ld64_u(c, 0x300u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18ef5c8ull; f_18eab00(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18ef5e8; }
    g_ld64_u(c, 0x300u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    rt_blr(c, 8, 0x18ef5e4u);
    goto L_18ef700;
L_18ef5e8:;
    g_ld64_u(c, 0x2ad7u);
    g_ld32_u(c, 0x2a62u);
    g_addsub_is(c, 0x2a9fu);
    g_csel(c, 0x20ffe3u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_18ef654; }
    c->x[30] = 0x18ef608ull; f_18e2c60(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ef6f4; }
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ef618ull; f_1887004(c);
    g_ld32_u(c, 0x1ac2u);
    g_addsub_is(c, 0x3e85fu);
    if (COND_GT(c)) { goto L_18ef6d0; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x587a1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addi64(c, 0x587b4u);
    rt_blr(c, 8, 0x18ef650u);
    goto L_18ef698;
L_18ef654:;
    c->x[30] = 0x18ef658ull; f_18e269c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ef6f4; }
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ef668ull; f_1887004(c);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    g_addi64(c, 0x82c2u);
    g_addi64(c, 0x587a1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addi64(c, 0x587b4u);
    rt_blr(c, 8, 0x18ef698u);
L_18ef698:;
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18ef6d0; }
    c->x[8] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x1a80fbfu);
    g_ldst_s(c, 0x1a803a8u);
    g_ld32_u(c, 0xfe1u);
    c->x[0] = (uint64_t)(c->x[20] | 0x4ull);
    c->x[30] = 0x18ef6b8ull; f_1885980(c);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18ef6c4ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x607a8u);
    c->x[30] = 0x18ef6d0ull; f_18e1b68(c);
L_18ef6d0:;
    g_ld32_u(c, 0x1ac8u);
    g_addsub_is(c, 0x4091fu);
    if (COND_LT(c)) { goto L_18ef700; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x46c9u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x42c8u);
    goto L_18ef700;
L_18ef6f4:;
    g_ld64_u(c, 0x300u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18ef700ull; f_18eb240(c);
L_18ef700:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18ef708ull; f_18ea24c(c);
L_18ef708:;
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
}
void f_18ef728(Cpu *c) {
    FN_ENTER(0x18ef728ull);
L_18ef728:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1929u);
    g_ld32_u(c, 0x1a6au);
    g_mov64(c, 0x28u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addi64(c, 0x183e1u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x102u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1beau);
    rt_blr(c, 9, 0x18ef774u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18ef7c8; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ef78cull; f_18e4354(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18ef79cull; f_18e4354(c);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18ef7acull; f_18e4354(c);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18ef7bcull; f_18e4354(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18ef7c8ull; f_18e1b68(c);
L_18ef7c8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18ef7dc(Cpu *c) {
    FN_ENTER(0x18ef7dcull);
L_18ef7dc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1a69u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe9u);
    g_addi64(c, 0x83f6u);
    rt_blr(c, 8, 0x18ef824u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18ef85c; }
    c->x[8] = (uint32_t)(0x5u);
    c->x[0] = (uint64_t)(c->x[22] | 0x4ull);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0x7ffu);
    g_st8_u(c, 0x23e8u);
    c->x[30] = 0x18ef844ull; f_1885980(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18ef850ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18ef85cull; f_18e1b68(c);
L_18ef85c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18ef870(Cpu *c) {
    FN_ENTER(0x18ef870ull);
L_18ef870:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a69u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbe9u);
    g_addi64(c, 0x83f6u);
    rt_blr(c, 8, 0x18ef8b8u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18ef8f0; }
    c->x[8] = (uint32_t)(0x5u);
    c->x[0] = (uint64_t)(c->x[22] | 0x4ull);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0x7ffu);
    g_st8_u(c, 0x23e8u);
    c->x[30] = 0x18ef8d8ull; f_1885980(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18ef8e4ull; f_18e432c(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18ef8f0ull; f_18e1b68(c);
L_18ef8f0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18ef904(Cpu *c) {
    FN_ENTER(0x18ef904ull);
L_18ef904:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x4f07ffu);
    g_ld64_r(c, 25, 0x25fb218u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x14108u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x14u);
    if (c->x[8] == 0) { goto L_18efd00; }
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x2e1u);
    g_ld32_u(c, 0xae2u);
    c->x[30] = 0x18ef95cull; f_18e9870(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x320u);
    g_addi64(c, 0x102f8u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18ef970ull; f_18ec874(c);
    g_mov64(c, 0x13u);
    if (c->x[19] != 0) { goto L_18efa8c; }
    g_ld64_u(c, 0x320u);
    g_ld32_u(c, 0xee1u);
    c->x[30] = 0x18ef984ull; f_18ec7cc(c);
    g_mov64(c, 0x13u);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_18efa88; }
    if (c->x[19] == 0) { goto L_18efd00; }
    g_mov64(c, 0x279u);
    g_ldst_s(c, 0x105f28u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18ef9a8u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x18ef9b0ull; f_1886f24(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ef9c0; }
    g_addi64(c, 0x182e0u);
    c->x[30] = 0x18ef9bcull; f_1886f24(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18ef9d8; }
L_18ef9c0:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x18ef9c8ull; f_1886f24(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18efd00; }
    g_addi64(c, 0x182e0u);
    c->x[30] = 0x18ef9d4ull; f_1886f24(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18efd00; }
L_18ef9d8:;
    g_addi64(c, 0xd83e0u);
    c->x[30] = 0x18ef9e0ull; f_18ea180(c);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x587a8u);
    g_addi64(c, 0xd83e2u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18ef9fcull; f_18eac18(c);
    g_ldst_s(c, 0x1a81ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18efa7c; }
    g_addi64(c, 0xd83e0u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    c->x[30] = 0x18efa10ull; f_18ea878(c);
    g_ld64_u(c, 0xae8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x18efa24u);
    g_ld32_u(c, 0xf3e9u);
    g_ld32_u(c, 0x1ae8u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_18efa40; }
    g_ld32_u(c, 0x12be9u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_18efa7c; }
L_18efa40:;
    g_addi64(c, 0x8279u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x18efa58u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18efa64ull; f_1884d28(c);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x18efa78u);
    goto L_18efa80;
L_18efa7c:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_18efa80:;
    g_addi64(c, 0xd83e0u);
    c->x[30] = 0x18efa88ull; f_18ea24c(c);
L_18efa88:;
    if (c->x[19] == 0) { goto L_18efd00; }
L_18efa8c:;
    g_ld64_u(c, 0x2f7u);
    g_ld8_u(c, 0x6e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18efaa4; }
    g_ld64_u(c, 0x2269u);
    g_st8_u(c, 0x1e528u);
    goto L_18efd00;
L_18efaa4:;
    g_ld8_u(c, 0xaee8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_CC(c)) { goto L_18efac0; }
    g_ld64_u(c, 0x2268u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x1e509u);
    goto L_18efd00;
L_18efac0:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x4669u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x4268u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_18efb1c; }
    g_ld32_u(c, 0x1a62u);
    g_addsub_is(c, 0x1fa85fu);
    if (COND_EQ(c)) { goto L_18efb84; }
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1a89u);
    g_addi64(c, 0xd83e1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xdbe9u);
    g_addi64(c, 0xd83f8u);
    rt_blr(c, 8, 0x18efb18u);
    goto L_18efb4c;
L_18efb1c:;
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld32_u(c, 0x1a89u);
    g_addi64(c, 0x8262u);
    g_addi64(c, 0xd83e1u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xdbe9u);
    g_addi64(c, 0xd83f8u);
    rt_blr(c, 8, 0x18efb4cu);
L_18efb4c:;
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18efb84; }
    c->x[8] = (uint32_t)(0x5u);
    c->x[0] = (uint64_t)(c->x[24] | 0x4ull);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x6fffu);
    g_st8_u(c, 0x363e8u);
    c->x[30] = 0x18efb6cull; f_1885980(c);
    g_addi64(c, 0xd83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18efb78ull; f_18e432c(c);
    g_ld64_u(c, 0x1280u);
    g_addi64(c, 0x583e8u);
    c->x[30] = 0x18efb84ull; f_18e1b68(c);
L_18efb84:;
    g_ld32_u(c, 0x2a68u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18efcec; }
    g_ld8_u(c, 0x12f6u);
    g_addsub_is(c, 0x4adfu);
    if (COND_HI(c)) { goto L_18efd00; }
    g_addi64(c, 0xd83e0u);
    g_addi64(c, 0xd83f4u);
    c->x[30] = 0x18efba8ull; f_18bd448(c);
    g_addi64(c, 0xd83e0u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x1dfe8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x2e0280u);
    rt_blr(c, 8, 0x18efbc8u);
    g_ld64_u(c, 0xffe8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x120280u);
    rt_blr(c, 8, 0x18efbd8u);
    c->x[21] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x20280u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x1363f5u);
    hle_memset(c);
    g_ld64_u(c, 0x203e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x328280u);
    rt_blr(c, 8, 0x18efc00u);
    g_ld64_u(c, 0x137e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x190280u);
    rt_blr(c, 8, 0x18efc10u);
    g_addi64(c, 0x60280u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x1367f5u);
    hle_memset(c);
    g_ld64_u(c, 0x227e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x370280u);
    rt_blr(c, 8, 0x18efc34u);
    g_ld64_u(c, 0x16fe8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x200280u);
    rt_blr(c, 8, 0x18efc44u);
    g_addi64(c, 0xa0280u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x136bf5u);
    hle_memset(c);
    g_ld64_u(c, 0x24be8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x3b8280u);
    rt_blr(c, 8, 0x18efc68u);
    g_ld64_u(c, 0x1a7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x270280u);
    rt_blr(c, 8, 0x18efc78u);
    g_addi64(c, 0xe0280u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x136ff5u);
    hle_memset(c);
    g_addi64(c, 0x52e1u);
    g_addi64(c, 0xd83e0u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    hle_memcpy(c);
    g_ld8_u(c, 0xee8u);
    g_addi64(c, 0x252e0u);
    g_st8_u(c, 0x1373e8u);
    c->x[30] = 0x18efcacull; f_18859a0(c);
    g_st32_u(c, 0x4e3e0u);
    g_ld8_u(c, 0xa6e8u);
    g_st8_u(c, 0x1377e8u);
    g_ld8_u(c, 0xaae8u);
    g_st8_u(c, 0x137be8u);
    g_ld8_u(c, 0xaee9u);
    g_addsub_is(c, 0x893fu);
    if (COND_HI(c)) { goto L_18efd00; }
    g_st64_u(c, 0x23ffu);
    g_st32_u(c, 0x1ff6u);
    g_st64_u(c, 0xbf3u);
    if ((uint32_t)c->x[22] == 0) { goto L_18efd44; }
    g_addsub_is(c, 0x2adfu);
    if (COND_NE(c)) { goto L_18efd20; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    goto L_18efd4c;
L_18efcec:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000000u);
    g_mov64(c, 0x260u);
L_18efcfc:;
    rt_blr(c, 8, 0x18efd00u);
L_18efd00:;
    g_addi64(c, 0x4f03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_18efd20:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[22], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_st64_u(c, 0x23e8u);
    g_addsub_is(c, 0x493fu);
    if (COND_LE(c)) { goto L_18efd44; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    goto L_18efd4c;
L_18efd44:;
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_18f00dc; }
L_18efd4c:;
    g_addi64(c, 0xd83fau);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0x2cu);
    g_addi64(c, 0x20348u);
    c->x[20] = (uint32_t)(0x7du);
    g_st32_u(c, 0x2fe9u);
    c->x[28] = (uint32_t)(0xaau);
    g_addi64(c, 0x583f6u);
    g_st64_u(c, 0x1be8u);
L_18efd70:;
    c->x[8] = (uint32_t)(0xbbu);
    c->x[24] = (uint64_t)(0ull + c->x[25] * c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x7cu);
    g_ldst_x(c, 0x1222e8u);
    g_addi64(c, 0xa5313u);
    g_addi64(c, 0xa6309u);
    g_st64_u(c, 0x1fe9u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18efed4; }
    g_addi64(c, 0x2c308u);
    c->x[21] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[8]);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x13f3u);
    c->x[30] = 0x18efda8ull; f_18859d4(c);
    g_st16_u(c, 0xb3e0u);
    g_addi64(c, 0x22a0u);
    c->x[30] = 0x18efdb4ull; f_18859d4(c);
    g_st16_u(c, 0xb7e0u);
    g_addi64(c, 0x42a0u);
    c->x[30] = 0x18efdc0ull; f_18859d4(c);
    g_st16_u(c, 0xbbe0u);
    g_addi64(c, 0x62a0u);
    c->x[30] = 0x18efdccull; f_18859d4(c);
    g_st16_u(c, 0xbfe0u);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x18efdd8ull; f_18859d4(c);
    g_st16_u(c, 0xc3e0u);
    g_addi64(c, 0xa2a0u);
    c->x[30] = 0x18efde4ull; f_18859d4(c);
    g_st16_u(c, 0xc7e0u);
    g_addi64(c, 0xc2a0u);
    c->x[30] = 0x18efdf0ull; f_18859d4(c);
    g_st16_u(c, 0xcbe0u);
    g_addi64(c, 0xe2a0u);
    c->x[30] = 0x18efdfcull; f_18859d4(c);
    g_st16_u(c, 0xcfe0u);
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x18efe08ull; f_18859d4(c);
    g_st16_u(c, 0xd3e0u);
    g_addi64(c, 0x122a0u);
    c->x[30] = 0x18efe14ull; f_18859d4(c);
    g_st16_u(c, 0xd7e0u);
    g_addi64(c, 0x142a0u);
    c->x[30] = 0x18efe20ull; f_18859d4(c);
    g_st16_u(c, 0xdbe0u);
    g_addi64(c, 0x162a0u);
    c->x[30] = 0x18efe2cull; f_18859d4(c);
    g_st16_u(c, 0xdfe0u);
    g_addi64(c, 0x182a0u);
    c->x[30] = 0x18efe38ull; f_18859d4(c);
    g_st16_u(c, 0xe3e0u);
    g_addi64(c, 0x1a2a0u);
    c->x[30] = 0x18efe44ull; f_18859d4(c);
    g_st16_u(c, 0xe7e0u);
    g_addi64(c, 0x1c2a0u);
    c->x[30] = 0x18efe50ull; f_18859d4(c);
    g_st16_u(c, 0xebe0u);
    g_addi64(c, 0x1e2a0u);
    c->x[30] = 0x18efe5cull; f_18859d4(c);
    g_st16_u(c, 0xefe0u);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x18efe68ull; f_18859d4(c);
    g_st16_u(c, 0xf3e0u);
    g_addi64(c, 0x222a0u);
    c->x[30] = 0x18efe74ull; f_18859d4(c);
    g_st16_u(c, 0xf7e0u);
    g_addi64(c, 0x242a0u);
    c->x[30] = 0x18efe80ull; f_18859d4(c);
    g_st16_u(c, 0xfbe0u);
    g_addi64(c, 0x262a0u);
    c->x[30] = 0x18efe8cull; f_18859d4(c);
    g_ld64_u(c, 0x23e8u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x70u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[8] * c->x[9]);
    g_addi64(c, 0x120115u);
    g_ld64_u(c, 0x9108u);
    g_st16_u(c, 0xffe0u);
    g_st16_u(c, 0x103ffu);
    g_ld64_u(c, 0x91au);
    g_addi64(c, 0xb83e0u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x18efebcull; f_18850ec(c);
    g_addi64(c, 0xb03e8u);
    g_addi64(c, 0xb83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 26, 0x18efeccu);
    g_ld64_u(c, 0x13f3u);
    goto L_18eff34;
L_18efed4:;
    c->x[26] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[27]);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18efedc:;
    c->x[0] = (uint64_t)(c->x[26] + c->x[21]);
    c->x[30] = 0x18efee4ull; f_18859ec(c);
    g_ldst_x(c, 0x1856c0u);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0xa0ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18efedc; }
    g_ld64_u(c, 0x23e8u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[8]);
    g_addi64(c, 0xd83e9u);
    c->x[10] = (uint32_t)(0u | 0x70u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    g_addi64(c, 0x120115u);
    g_ld64_u(c, 0x9108u);
    g_st8_u(c, 0x2a3ffu);
    g_ld64_u(c, 0x91au);
    g_addi64(c, 0xb83e0u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x18eff24ull; f_18850a8(c);
    g_addi64(c, 0xb03e8u);
    g_addi64(c, 0xb83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 26, 0x18eff34u);
L_18eff34:;
    g_ldst_x(c, 0x124ee8u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_18efffc; }
    g_addi64(c, 0x7d308u);
    c->x[21] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[8]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18eff50ull; f_18859d4(c);
    g_st16_u(c, 0x173e0u);
    g_addi64(c, 0x22a0u);
    c->x[30] = 0x18eff5cull; f_18859d4(c);
    g_st16_u(c, 0x177e0u);
    g_addi64(c, 0x42a0u);
    c->x[30] = 0x18eff68ull; f_18859d4(c);
    g_st16_u(c, 0x17be0u);
    g_addi64(c, 0x62a0u);
    c->x[30] = 0x18eff74ull; f_18859d4(c);
    g_st16_u(c, 0x17fe0u);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x18eff80ull; f_18859d4(c);
    g_st16_u(c, 0x183e0u);
    g_addi64(c, 0xa2a0u);
    c->x[30] = 0x18eff8cull; f_18859d4(c);
    g_st16_u(c, 0x187e0u);
    g_addi64(c, 0xc2a0u);
    c->x[30] = 0x18eff98ull; f_18859d4(c);
    g_st16_u(c, 0x18be0u);
    g_addi64(c, 0xe2a0u);
    c->x[30] = 0x18effa4ull; f_18859d4(c);
    g_st16_u(c, 0x18fe0u);
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x18effb0ull; f_18859d4(c);
    g_st16_u(c, 0x193e0u);
    g_addi64(c, 0x122a0u);
    c->x[30] = 0x18effbcull; f_18859d4(c);
    g_ld64_u(c, 0x23e8u);
    c->x[24] = (uint64_t)(c->x[25] + c->x[8]);
    g_addi64(c, 0xd83e8u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[9]);
    g_addi64(c, 0x2e0115u);
    g_ld64_u(c, 0x17108u);
    g_st16_u(c, 0x197e0u);
    g_st16_u(c, 0x19bffu);
    g_ld64_u(c, 0x91au);
    g_addi64(c, 0x583e0u);
    g_addi64(c, 0xb83e1u);
    c->x[30] = 0x18efff0ull; f_18850ec(c);
    g_addi64(c, 0xb03e8u);
    g_addi64(c, 0x583e1u);
    goto L_18f0054;
L_18efffc:;
    c->x[24] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[20]);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18f0004:;
    c->x[0] = (uint64_t)(c->x[24] + c->x[21]);
    c->x[30] = 0x18f000cull; f_18859ec(c);
    g_ldst_x(c, 0x1856c0u);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x50ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f0004; }
    g_ld64_u(c, 0x23e8u);
    c->x[24] = (uint64_t)(c->x[25] + c->x[8]);
    g_addi64(c, 0xd83e8u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[9]);
    g_addi64(c, 0x2e0115u);
    g_ld64_u(c, 0x17108u);
    g_st8_u(c, 0x203ffu);
    g_ld64_u(c, 0x91au);
    g_addi64(c, 0xb83e0u);
    g_addi64(c, 0x583e1u);
    c->x[30] = 0x18f004cull; f_18850a8(c);
    g_addi64(c, 0xb03e8u);
    g_addi64(c, 0xb83e1u);
L_18f0054:;
    g_mov64(c, 0x2a0u);
    rt_blr(c, 26, 0x18f005cu);
    g_ld64_u(c, 0x1fe9u);
    g_ldst_x(c, 0x1226e9u);
    g_addi64(c, 0xd83fau);
    c->x[10] = (uint64_t)(c->x[26] + c->x[24]);
    g_st8_u(c, 0x100149u);
    g_ld64_u(c, 0x1be9u);
    g_ld32_u(c, 0x2fefu);
    g_mov64(c, 0x38au);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[24] << 6));
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18f0084:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x3u);
    g_ldst_x(c, 0x122eebu);
    c->x[12] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] - 0x2u);
    g_st8_u(c, 0x18bu);
    g_ldst_x(c, 0x1236ebu);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x80d1fu);
    g_st8_u(c, 0x58bu);
    g_ldst_x(c, 0x123aebu);
    g_st8_u(c, 0x98bu);
    g_ldst_x(c, 0x122aebu);
    g_addi64(c, 0x414au);
    g_st8_u(c, 0xd8bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f0084; }
    g_addi64(c, 0x1339u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0xbbu);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0xbbu);
    g_addi64(c, 0xbb39cu);
    g_addsub_rs(c, 0x13f3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18efd70; }
L_18f00dc:;
    g_ld64_r(c, 20, 0x25fd548u);
    g_ld64_u(c, 0xbf3u);
    g_ld32_u(c, 0x1fe3u);
    g_addi64(c, 0x503e8u);
    g_addi64(c, 0xd83e2u);
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18f0100ull; f_18df8a0(c);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f0128; }
    g_addi64(c, 0x483e8u);
    g_addi64(c, 0xd83e2u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18f011cull; f_18dfd1c(c);
    g_ld32_u(c, 0x4be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f0138; }
    g_ld64_u(c, 0x280u);
L_18f0128:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0x80000u);
    __asm__ volatile("" ::: "memory"); goto L_18efcfc;
L_18f0138:;
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x2a68u);
    __asm__ volatile("" ::: "memory"); goto L_18efd00;
}
void f_18f0144(Cpu *c) {
    FN_ENTER(0x18f0144ull);
L_18f0144:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1129u);
    g_ld32_u(c, 0x1a6au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[4] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_addi64(c, 0x87a1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1f80baau);
    rt_blr(c, 9, 0x18f0188u);
    if (c->x[0] == 0) { goto L_18f01a4; }
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18f0198ull; f_18e4354(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f01a4ull; f_18e1b68(c);
L_18f01a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18f01b4(Cpu *c) {
    FN_ENTER(0x18f01b4ull);
L_18f01b4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1929u);
    g_ld32_u(c, 0x1a6au);
    g_mov64(c, 0x28u);
    g_addi64(c, 0x87a1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x102u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1f80baau);
    rt_blr(c, 9, 0x18f01f8u);
    if (c->x[0] == 0) { goto L_18f0214; }
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18f0208ull; f_18e4354(c);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f0214ull; f_18e1b68(c);
L_18f0214:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18f0224(Cpu *c) {
    FN_ENTER(0x18f0224ull);
L_18f0224:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    (void)(logic32(c, (uint32_t)c->x[4] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0xa128u);
    c->x[9] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    g_st8_u(c, 0x28u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_st8_u(c, 0x422u);
    g_st8_u(c, 0x828u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_st8_u(c, 0xc29u);
    g_ld64_u(c, 0x109u);
    g_ld8_u(c, 0x2e129u);
    if ((uint32_t)c->x[9] == 0) { goto L_18f02e0; }
    c->x[9] = (uint64_t)(ROR64(c->x[3], 56) & 0xffull);
    g_st8_u(c, 0x1029u);
    c->x[9] = (uint64_t)(ROR64(c->x[3], 48) & 0xffffull);
    g_st8_u(c, 0x1429u);
    c->x[9] = (uint64_t)(ROR64(c->x[3], 40) & 0xffffffull);
    g_st8_u(c, 0x1829u);
    c->x[9] = (uint64_t)(ROR64(c->x[3], 32) & 0xffffffffull);
    g_st8_u(c, 0x1c29u);
    c->x[9] = (uint64_t)(ROR64(c->x[3], 24) & 0xffffffffffull);
    g_st8_u(c, 0x2029u);
    c->x[9] = (uint64_t)(ROR64(c->x[3], 16) & 0xffffffffffffull);
    g_st8_u(c, 0x2429u);
    c->x[9] = (uint64_t)(ROR64(c->x[3], 8) & 0xffffffffffffffull);
    g_st8_u(c, 0x2829u);
    g_st8_u(c, 0x2c23u);
    g_ld64_r(c, 9, 0x25fcb88u);
    g_ld64_u(c, 0x133u);
    g_ldst_s(c, 0x8de69u);
    g_ld64_u(c, 0x108u);
    g_ldp64_d(c, 0x526aau);
    g_ld8_u(c, 0x2e116u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xc034u);
    rt_blr(c, 10, 0x18f02d8u);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] + ((uint32_t)c->x[22] << 3));
    goto L_18f0304;
L_18f02e0:;
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x113u);
    g_ldst_s(c, 0x8de68u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x522a9u);
    g_addi64(c, 0x4034u);
    rt_blr(c, 9, 0x18f0300u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18f0304:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 21, 0x18f0318u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18f032c(Cpu *c) {
    FN_ENTER(0x18f032cull);
L_18f032c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld8_u(c, 0x2e113u);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_ldst_s(c, 0x8dc08u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18f0360u);
    g_addsub_is(c, 0xa7fu);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_csel(c, 0xa128u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[8]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f0380(Cpu *c) {
    FN_ENTER(0x18f0380ull);
L_18f0380:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x4507ffu);
    g_addi64(c, 0x403e0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x39u);
    g_addi64(c, 0x403f6u);
    c->x[30] = 0x18f03b8ull; f_18bd448(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x403e1u);
    c->x[30] = 0x18f03d0ull; f_18df6fc(c);
    (void)(logic32(c, (uint32_t)c->x[21] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0u | 0x7u);
    g_csel(c, 0xa128u);
    g_st8_u(c, 0x328u);
    g_st8_u(c, 0x73fu);
    g_st8_u(c, 0xb29u);
    g_ld8_u(c, 0x1113e8u);
    g_addi64(c, 0x5320u);
    g_addi64(c, 0x403e1u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_st8_u(c, 0xf28u);
    g_st8_u(c, 0x1334u);
    hle_memcpy(c);
    g_ld32_u(c, 0x44be1u);
    g_addi64(c, 0x25320u);
    c->x[30] = 0x18f0414ull; f_1885980(c);
    g_ld8_u(c, 0x1117e8u);
    g_st8_u(c, 0xa728u);
    g_ld8_u(c, 0x111be8u);
    g_st8_u(c, 0xab28u);
    g_ld8_u(c, 0x1103e8u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_NE(c)) { goto L_18f044c; }
    g_addi64(c, 0x1202c0u);
    c->x[30] = 0x18f0438ull; f_188519c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_18f044c; }
    g_addi64(c, 0x403e8u);
    g_addi64(c, 0x2e0100u);
    c->x[30] = 0x18f0448ull; f_188519c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18f07e8; }
L_18f044c:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_18f0450:;
    g_ld8_u(c, 0x1107e8u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_NE(c)) { goto L_18f0478; }
    g_addi64(c, 0x403f3u);
    g_addi64(c, 0x190260u);
    c->x[30] = 0x18f0468ull; f_188519c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_18f0478; }
    g_addi64(c, 0x328260u);
    c->x[30] = 0x18f0474ull; f_188519c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18f047c; }
L_18f0478:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_18f047c:;
    g_ld8_u(c, 0x110be8u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_NE(c)) { goto L_18f04a4; }
    g_addi64(c, 0x403f3u);
    g_addi64(c, 0x200260u);
    c->x[30] = 0x18f0494ull; f_188519c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_18f04a4; }
    g_addi64(c, 0x370260u);
    c->x[30] = 0x18f04a0ull; f_188519c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18f04a8; }
L_18f04a4:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_18f04a8:;
    g_ld8_u(c, 0x110fe8u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_NE(c)) { goto L_18f04d0; }
    g_addi64(c, 0x403f3u);
    g_addi64(c, 0x270260u);
    c->x[30] = 0x18f04c0ull; f_188519c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_18f04d0; }
    g_addi64(c, 0x3b8260u);
    c->x[30] = 0x18f04ccull; f_188519c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_18f04d4; }
L_18f04d0:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_18f04d4:;
    (void)(logic32(c, (uint32_t)c->x[21] & 0xffu));
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x5509u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0xaf29u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f0510; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)(((uint64_t)(uint8_t)c->x[20] << 1)));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    g_addsub_is(c, 0x495fu);
    if (COND_LE(c)) { goto L_18f0508; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    goto L_18f0510;
L_18f0508:;
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_18f07c8; }
L_18f0510:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x491fu);
    g_addi64(c, 0x51328u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x7e328u);
    g_addi64(c, 0x403e9u);
    g_stp64_d(c, 0x97f28u);
    g_csel(c, 0x20ffe8u);
    g_st32_u(c, 0x17eau);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 7));
    c->x[27] = (uint32_t)(0x2cu);
    g_st64_u(c, 0xfeau);
    g_addi64(c, 0x23118u);
L_18f0548:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_st64_u(c, 0x1be8u);
    c->x[28] = (uint64_t)(c->x[25] + c->x[8]);
    c->x[8] = (uint32_t)(0xbbu);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[23] * (uint32_t)c->x[8]);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + 0x2cu);
    g_ld64_u(c, 0xfe8u);
    c->x[22] = (uint64_t)(c->x[23] + c->x[8]);
    g_addi64(c, 0x403e8u);
    c->x[9] = (uint32_t)(0u | 0x70u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_addi64(c, 0x120114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f0580ull; f_1885428(c);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_18f05b4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f0590ull; f_1885194(c);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_18f0598:;
    g_ldst_x(c, 0x1acea1u);
    c->x[0] = (uint64_t)(c->x[28] + c->x[19]);
    c->x[30] = 0x18f05a4ull; f_18859c4(c);
    g_addi64(c, 0x2273u);
    g_addsub_is(c, 0xa0e7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f0598; }
    goto L_18f05dc;
L_18f05b4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f05bcull; f_18851a4(c);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_18f05c4:;
    g_ldst_x(c, 0x1a4ea1u);
    c->x[0] = (uint64_t)(c->x[28] + c->x[19]);
    c->x[30] = 0x18f05d0ull; f_18859e4(c);
    g_addi64(c, 0x1273u);
    g_addsub_is(c, 0xa0e7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f05c4; }
L_18f05dc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f05e4ull; f_1885428(c);
    g_addi64(c, 0x403e8u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_ld64_u(c, 0x17fau);
    c->x[28] = (uint64_t)(c->x[26] + c->x[25]);
    g_st8_u(c, 0x14380u);
    g_addi64(c, 0x2e0114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f0608ull; f_1885428(c);
    g_addsub_is(c, 0x481fu);
    if (COND_NE(c)) { goto L_18f0718; }
    g_mov64(c, 0x280u);
    g_addi64(c, 0x51333u);
    c->x[30] = 0x18f061cull; f_1885194(c);
    g_mov64(c, 0x15u);
    c->x[0] = (uint64_t)(c->x[26] + c->x[19]);
    g_ld16_u(c, 0x2a1u);
    c->x[30] = 0x18f062cull; f_18859c4(c);
    g_ld16_u(c, 0x6a1u);
    g_addi64(c, 0x53380u);
    c->x[30] = 0x18f0638ull; f_18859c4(c);
    g_ld16_u(c, 0xaa1u);
    g_addi64(c, 0x55380u);
    c->x[30] = 0x18f0644ull; f_18859c4(c);
    g_ld16_u(c, 0xea1u);
    g_addi64(c, 0x57380u);
    c->x[30] = 0x18f0650ull; f_18859c4(c);
    g_ld16_u(c, 0x12a1u);
    g_addi64(c, 0x59380u);
    c->x[30] = 0x18f065cull; f_18859c4(c);
    g_ld16_u(c, 0x16a1u);
    g_addi64(c, 0x5b380u);
    c->x[30] = 0x18f0668ull; f_18859c4(c);
    g_ld16_u(c, 0x1aa1u);
    g_addi64(c, 0x5d380u);
    c->x[30] = 0x18f0674ull; f_18859c4(c);
    g_ld16_u(c, 0x1ea1u);
    g_addi64(c, 0x5f380u);
    c->x[30] = 0x18f0680ull; f_18859c4(c);
    g_ld16_u(c, 0x22a1u);
    g_addi64(c, 0x61380u);
    c->x[30] = 0x18f068cull; f_18859c4(c);
    g_ld16_u(c, 0x26a1u);
    g_addi64(c, 0x63380u);
    c->x[30] = 0x18f0698ull; f_18859c4(c);
    g_ld16_u(c, 0x2aa1u);
    g_addi64(c, 0x65380u);
    c->x[30] = 0x18f06a4ull; f_18859c4(c);
    g_ld16_u(c, 0x2ea1u);
    g_addi64(c, 0x67380u);
    c->x[30] = 0x18f06b0ull; f_18859c4(c);
    g_ld16_u(c, 0x32a1u);
    g_addi64(c, 0x69380u);
    c->x[30] = 0x18f06bcull; f_18859c4(c);
    g_ld16_u(c, 0x36a1u);
    g_addi64(c, 0x6b380u);
    c->x[30] = 0x18f06c8ull; f_18859c4(c);
    g_ld16_u(c, 0x3aa1u);
    g_addi64(c, 0x6d380u);
    c->x[30] = 0x18f06d4ull; f_18859c4(c);
    g_ld16_u(c, 0x3ea1u);
    g_addi64(c, 0x6f380u);
    c->x[30] = 0x18f06e0ull; f_18859c4(c);
    g_ld16_u(c, 0x42a1u);
    g_addi64(c, 0x71380u);
    c->x[30] = 0x18f06ecull; f_18859c4(c);
    g_ld16_u(c, 0x46a1u);
    g_addi64(c, 0x73380u);
    c->x[30] = 0x18f06f8ull; f_18859c4(c);
    g_ld16_u(c, 0x4aa1u);
    g_addi64(c, 0x75380u);
    c->x[30] = 0x18f0704ull; f_18859c4(c);
    g_ld16_u(c, 0x4ea1u);
    g_addi64(c, 0x77380u);
    c->x[30] = 0x18f0710ull; f_18859c4(c);
    g_ld32_u(c, 0x17fau);
    goto L_18f0750;
L_18f0718:;
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x1be9u);
    g_mov64(c, 0x280u);
    c->x[25] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[30] = 0x18f072cull; f_18851a4(c);
    g_ld32_u(c, 0x17fau);
    g_mov64(c, 0x15u);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_18f0738:;
    g_ldst_x(c, 0x1a4ea1u);
    c->x[0] = (uint64_t)(c->x[25] + c->x[19]);
    c->x[30] = 0x18f0744ull; f_18859e4(c);
    g_addi64(c, 0x1273u);
    g_addsub_is(c, 0x50e7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f0738; }
L_18f0750:;
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0x1be9u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[30] = 0x18f0764ull; f_1885428(c);
    g_addi64(c, 0x403e9u);
    g_st8_u(c, 0x1e780u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[22]);
    g_ld8_u(c, 0x100129u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x1eb89u);
    g_mov64(c, 0x309u);
L_18f0780:;
    g_ldst_s(c, 0x1fd112au);
    c->x[11] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x80d1fu);
    g_ldst_s(c, 0x1fd016au);
    g_ldst_s(c, 0x1fe112au);
    g_ldst_s(c, 0x1fe016au);
    g_ldst_s(c, 0x1ff112au);
    g_ldst_s(c, 0x1ff016au);
    g_ldst_s(c, 0x4512au);
    g_st8_u(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f0780; }
    g_ld64_u(c, 0x17f9u);
    g_addi64(c, 0x12f7u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0xbbu);
    g_addi64(c, 0x40318u);
    g_addsub_rs(c, 0x16affu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f0548; }
L_18f07c8:;
    g_addi64(c, 0x4503ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_18f07e8:;
    c->x[21] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18f0450;
}
void f_18f07f0(Cpu *c) {
    FN_ENTER(0x18f07f0ull);
L_18f07f0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_18f07f8(Cpu *c) {
    FN_ENTER(0x18f07f8ull);
L_18f07f8:;
    return;
}
void f_18f07fc(Cpu *c) {
    FN_ENTER(0x18f07fcull);
L_18f07fc:;
    c->x[0] = (uint32_t)(0u | 0x100u);
    return;
}
void f_18f0804(Cpu *c) {
    FN_ENTER(0x18f0804ull);
L_18f0804:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x18f0824ull; f_18dc8b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f084c; }
    c->x[30] = 0x18f082cull; f_18dc8c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f0858; }
    g_ld64_r(c, 20, 0x25fd720u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_18f0860; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    g_st32_u(c, 0x268u);
    goto L_18f087c;
L_18f084c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18f087c;
L_18f0858:;
    g_st32_u(c, 0x275u);
    goto L_18f087c;
L_18f0860:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x18f0868ull; f_1881994(c);
    if (c->x[0] == 0) { goto L_18f0874; }
    g_st64_u(c, 0x1fu);
    g_st32_u(c, 0x81fu);
L_18f0874:;
    g_st64_u(c, 0x280u);
    g_st32_u(c, 0x27fu);
L_18f087c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f088c(Cpu *c) {
    FN_ENTER(0x18f088cull);
L_18f088c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fd720u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18f08b0; }
    c->x[30] = 0x18f08acull; f_18819e4(c);
    g_st64_u(c, 0x27fu);
L_18f08b0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f08bc(Cpu *c) {
    FN_ENTER(0x18f08bcull);
L_18f08bc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x119u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x16u);
    if (c->x[25] == 0) { goto L_18f0904; }
    g_ld8_u(c, 0xe328u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f0914; }
    g_st32_u(c, 0x2dfu);
    goto L_18f0950;
L_18f0904:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_18f0958;
L_18f0914:;
    g_addi64(c, 0x10337u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18f0924ull; f_18e3074(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18f0934; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18f0934ull; f_18eea0c(c);
L_18f0934:;
    c->x[2] = (uint32_t)(0u | 0x1000000u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18f0944ull; f_18e30fc(c);
    g_ld8_u(c, 0xe328u);
    g_st32_u(c, 0x2c0u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f0970; }
L_18f0950:;
    g_stp32_d(c, 0x35bffu);
L_18f0954:;
    g_st32_u(c, 0x27fu);
L_18f0958:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_18f0970:;
    c->x[1] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18f097cull; f_18e3074(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18f098c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18f098cull; f_18f0af4(c);
L_18f098c:;
    c->x[2] = (uint32_t)(0x1000000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18f09a0ull; f_18e30fc(c);
    g_ld8_u(c, 0xe328u);
    g_st32_u(c, 0x6c0u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f09b4; }
    g_st32_u(c, 0xadfu);
    __asm__ volatile("" ::: "memory"); goto L_18f0954;
L_18f09b4:;
    c->x[1] = (uint32_t)(0x50u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18f09c0ull; f_18e3074(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18f09d0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x18f09d0ull; f_18f568c(c);
L_18f09d0:;
    c->x[2] = (uint32_t)(0u | 0x6000000u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x18f09e0ull; f_18e30fc(c);
    g_st32_u(c, 0xac0u);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_18f0954; }
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x600u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18f09f8ull; f_18e3614(c);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18f0a08ull; f_18f56f8(c);
    __asm__ volatile("" ::: "memory"); goto L_18f0954;
}
void f_18f0a0c(Cpu *c) {
    FN_ENTER(0x18f0a0cull);
L_18f0a0c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x115u);
    g_mov64(c, 0x13u);
    if (c->x[21] == 0) { goto L_18f0a84; }
    g_ld32_u(c, 0xa61u);
    if ((uint32_t)c->x[1] == 0) { goto L_18f0a5c; }
    g_addi64(c, 0x102b4u);
    c->x[2] = (uint32_t)(0u | 0x600u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f0a48ull; f_18e3614(c);
    c->x[30] = 0x18f0a4cull; f_18f57d8(c);
    g_ld32_u(c, 0xa61u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f0a58ull; f_18e3558(c);
    g_st32_u(c, 0xa7fu);
L_18f0a5c:;
    g_ld32_u(c, 0x661u);
    if ((uint32_t)c->x[1] == 0) { goto L_18f0a70; }
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x18f0a6cull; f_18e3558(c);
    g_st32_u(c, 0x67fu);
L_18f0a70:;
    g_ld32_u(c, 0x261u);
    if ((uint32_t)c->x[1] == 0) { goto L_18f0a84; }
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x18f0a80ull; f_18e3558(c);
    g_st32_u(c, 0x27fu);
L_18f0a84:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f0a94(Cpu *c) {
    FN_ENTER(0x18f0a94ull);
L_18f0a94:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1u);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18e3614(c));
}
void f_18f0ab4(Cpu *c) {
    FN_ENTER(0x18f0ab4ull);
L_18f0ab4:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x401u);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18e3614(c));
}
void f_18f0ad4(Cpu *c) {
    FN_ENTER(0x18f0ad4ull);
L_18f0ad4:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x801u);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint32_t)(0u | 0x600u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18e3614(c));
}
void f_18f0af4(Cpu *c) {
    FN_ENTER(0x18f0af4ull);
L_18f0af4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f0b08ull; f_18e2e5c(c);
    g_ld64_r(c, 8, 0x25fda88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x2a68u);
    g_ld64_r(c, 19, 0x25fb190u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18f0b68; }
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x18f0b38ull; f_1885cd4(c);
    c->x[1] = 0x1cf5279ull;
    c->x[30] = 0x18f0b44ull; f_1887ba8(c);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18f0b68; }
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x18f0b54ull; f_1885cd4(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = 0x1cf52a1ull;
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1887ba8(c));
L_18f0b68:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f0b74(Cpu *c) {
    FN_ENTER(0x18f0b74ull);
L_18f0b74:;
    TAIL_CALL(f_18e2e84(c));
}
void f_18f0b78(Cpu *c) {
    FN_ENTER(0x18f0b78ull);
L_18f0b78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f0b8cull; f_18e2e84(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18f0b9c(Cpu *c) {
    FN_ENTER(0x18f0b9cull);
L_18f0b9c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[28] = (uint32_t)(0x10000u);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x78u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x113u);
    c->x[28] = (uint32_t)(((uint32_t)c->x[28] & 0xffff0000u) | 0xc07u);
    if (c->x[24] == 0) { goto L_18f0c58; }
    if (c->x[22] == 0) { goto L_18f0c58; }
    if (c->x[20] == 0) { goto L_18f0c58; }
    g_ld64_r(c, 27, 0x25fb218u);
    g_ld64_u(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x18f0bfcull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18f0c60; }
    g_ld64_u(c, 0x1815u);
    if (c->x[21] == 0) { goto L_18f0c60; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f0c10ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f0c6c; }
    g_ld64_u(c, 0x360u);
    g_ld64_u(c, 0x14019u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st64_u(c, 0x3e0u);
    c->x[30] = 0x18f0c28ull; f_18ec7cc(c);
    g_addsub_rs(c, 0x1833fu);
    if (COND_EQ(c)) { goto L_18f0c78; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x18f0c48ull; f_18e8ab0(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f0c80; }
    g_st32_u(c, 0x268u);
    goto L_18f0cc8;
L_18f0c58:;
    g_st32_u(c, 0x27cu);
    goto L_18f0cc8;
L_18f0c60:;
    c->x[8] = (uint32_t)(0x2c0au);
    g_st32_u(c, 0x268u);
    goto L_18f0cc8;
L_18f0c6c:;
    c->x[8] = (uint32_t)(0x2c09u);
    g_st32_u(c, 0x268u);
    goto L_18f0cc8;
L_18f0c78:;
    g_st32_u(c, 0x27cu);
    goto L_18f0cc8;
L_18f0c80:;
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f0ca0; }
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x18f0c98ull; f_1885cd4(c);
    g_ld32_u(c, 0x46a1u);
    c->x[30] = 0x18f0ca0ull; f_1887c00(c);
L_18f0ca0:;
    g_ldp32_d(c, 0x756a1u);
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x18f0cacull; f_18ec7cc(c);
    g_ld64_u(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18f0cb8ull; f_18ec7cc(c);
    g_addi64(c, 0x8001u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f0cc4ull; f_1884d28(c);
    g_st32_u(c, 0x27fu);
L_18f0cc8:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18f0ce8(Cpu *c) {
    FN_ENTER(0x18f0ce8ull);
L_18f0ce8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x66a1u);
    g_ld64_u(c, 0x10d08u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18f0d14ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18f0d84; }
    g_ld64_u(c, 0x1814u);
    if (c->x[20] == 0) { goto L_18f0d84; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f0d28ull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f0d8c; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18f0d3cull; f_18e8354(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f0d7c; }
    g_ld64_r(c, 21, 0x25fb190u);
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_18f0d7c; }
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x18f0d5cull; f_1885cd4(c);
    g_ld32_u(c, 0x2e81u);
    c->x[30] = 0x18f0d64ull; f_1887c00(c);
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_18f0d7c; }
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x18f0d74ull; f_1885cd4(c);
    g_ld32_u(c, 0x4681u);
    c->x[30] = 0x18f0d7cull; f_1887c00(c);
L_18f0d7c:;
    g_ld32_u(c, 0xbe8u);
    goto L_18f0d94;
L_18f0d84:;
    c->x[8] = (uint32_t)(0x2c0au);
    goto L_18f0d94;
L_18f0d8c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_18f0d94:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f0da8(Cpu *c) {
    FN_ENTER(0x18f0da8ull);
L_18f0da8:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_HI(c)) { goto L_18f0dc0; }
    c->x[9] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2801u);
    g_st32_u(c, 0x109u);
    return;
L_18f0dc0:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18f0dd0(Cpu *c) {
    FN_ENTER(0x18f0dd0ull);
L_18f0dd0:;
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x2808u);
    return;
}
void f_18f0ddc(Cpu *c) {
    FN_ENTER(0x18f0ddcull);
L_18f0ddc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_ldp32_d(c, 0x50688u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18f0e4c; }
    if ((uint32_t)c->x[8] != 0) { goto L_18f0e78; }
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0x2ab6u);
    g_ld64_u(c, 0x10d08u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18f0e1cull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18f0e80; }
    g_ld64_u(c, 0x1800u);
    if (c->x[0] == 0) { goto L_18f0e88; }
    g_ld64_u(c, 0x12a1u);
    g_ld32_u(c, 0x1aa2u);
    g_mov64(c, 0x268u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18e8234(c));
L_18f0e4c:;
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18f0e60ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18f0e70; }
    g_ld64_u(c, 0x1800u);
    if (c->x[0] == 0) { goto L_18f0e70; }
    c->x[30] = 0x18f0e70ull; f_18e830c(c);
L_18f0e70:;
    g_st32_u(c, 0x27fu);
    goto L_18f0e94;
L_18f0e78:;
    c->x[8] = (uint32_t)(0xc0bu);
    goto L_18f0e90;
L_18f0e80:;
    c->x[8] = (uint32_t)(0x2c0au);
    goto L_18f0e90;
L_18f0e88:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_18f0e90:;
    g_st32_u(c, 0x268u);
L_18f0e94:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18f0ea4(Cpu *c) {
    FN_ENTER(0x18f0ea4ull);
L_18f0ea4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1280u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_18f0f14; }
    g_ld32_u(c, 0x1a88u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18f0ed8ull; f_18e1bc4(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)(0x4c0du);
L_18f0ee0:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18f0ef0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18f0f14; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f0efcull; f_18e1bac(c);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x1u);
    c->x[30] = 0x18f0f08ull; f_18f0ce8(c);
    g_ld32_u(c, 0x13e8u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f0ee0; }
L_18f0f14:;
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x115u);
    if (c->x[21] == 0) { goto L_18f0f7c; }
    g_ld32_u(c, 0x6aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f0f74; }
    g_addi64(c, 0x702b6u);
L_18f0f30:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1900u);
    c->x[30] = 0x18f0f3cull; f_18e8338(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f0f5c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1900u);
    g_ld64_u(c, 0x1281u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f0f54ull; f_18e8698(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f0f84; }
L_18f0f5c:;
    g_lds_u(c, 0x1806aa8u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 3));
    g_addi64(c, 0x82d6u);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f0f30; }
L_18f0f74:;
    g_st32_u(c, 0x27fu);
    goto L_18f0f88;
L_18f0f7c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_18f0f84:;
    g_st32_u(c, 0x268u);
L_18f0f88:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18f0f9c(Cpu *c) {
    FN_ENTER(0x18f0f9cull);
L_18f0f9c:;
    return;
}
void f_18f0fa0(Cpu *c) {
    FN_ENTER(0x18f0fa0ull);
L_18f0fa0:;
    c->x[0] = (uint32_t)(0u | 0x100u);
    return;
}
void f_18f0fa8(Cpu *c) {
    FN_ENTER(0x18f0fa8ull);
L_18f0fa8:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[26] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x113u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xc07u);
    if (c->x[25] == 0) { goto L_18f1010; }
    c->x[30] = 0x18f0ff0ull; f_18dc8b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f1018; }
    g_ld64_r(c, 27, 0x25fd748u);
    g_ld64_u(c, 0x368u);
    if (c->x[8] == 0) { goto L_18f1024; }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x8u);
    g_st32_u(c, 0x268u);
    goto L_18f105c;
L_18f1010:;
    g_st32_u(c, 0x27au);
    goto L_18f105c;
L_18f1018:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x5u);
    g_st32_u(c, 0x268u);
    goto L_18f105c;
L_18f1024:;
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x18f102cull; f_1881994(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_18f1054; }
    c->x[6] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x321u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18f1054ull; f_18f10b0(c);
L_18f1054:;
    g_st64_u(c, 0x37au);
    g_st32_u(c, 0x27fu);
L_18f105c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_18f1078(Cpu *c) {
    FN_ENTER(0x18f1078ull);
L_18f1078:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fd748u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18f10a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18f10a0u);
    g_st64_u(c, 0x27fu);
L_18f10a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f10b0(Cpu *c) {
    FN_ENTER(0x18f10b0ull);
L_18f10b0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25fda90u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x36u);
    g_stp64_d(c, 0x54fffu);
    g_st64_u(c, 0x127fu);
    g_mov64(c, 0x2c0u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addi64(c, 0x10108u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_stp64_d(c, 0x14fe8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    rt_blr(c, 8, 0x18f1110u);
    g_st64_u(c, 0x660u);
    c->x[0] = (uint32_t)(0x108u);
    c->x[30] = 0x18f111cull; f_1881994(c);
    g_mov64(c, 0x1au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[26] == 0) { goto L_18f1134; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x18f1130ull; f_18f5378(c);
    g_mov64(c, 0x340u);
L_18f1134:;
    g_ld64_u(c, 0x661u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    c->x[3] = (uint32_t)(0xau);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st64_u(c, 0xe60u);
    c->x[30] = 0x18f1158ull; f_18f53d8(c);
    g_ld64_u(c, 0xe68u);
    c->x[24] = (uint32_t)(0x5u);
    g_st32_u(c, 0xc518u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18f1174u);
    g_st64_u(c, 0xa60u);
    c->x[0] = (uint32_t)(0x108u);
    c->x[30] = 0x18f1180ull; f_1881994(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18f1190; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f1190ull; f_18f610c(c);
L_18f1190:;
    g_ld64_u(c, 0xa61u);
    c->x[3] = (uint32_t)(0xau);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st64_u(c, 0x1276u);
    c->x[30] = 0x18f11b4ull; f_18f616c(c);
    g_ld64_u(c, 0x1268u);
    g_st32_u(c, 0xc518u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18f11d8(Cpu *c) {
    FN_ENTER(0x18f11d8ull);
L_18f11d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x54908u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_18f1218; }
    c->x[30] = 0x18f1204ull; f_18f624c(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_18f1218; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18f1218u);
L_18f1218:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_18f1238; }
    c->x[30] = 0x18f1224ull; f_18f54b8(c);
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_18f1238; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18f1238u);
L_18f1238:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_18f1250; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18f124cu);
    g_st64_u(c, 0xa7fu);
L_18f1250:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_18f1268; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18f1264u);
    g_st64_u(c, 0x67fu);
L_18f1268:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f1274(Cpu *c) {
    FN_ENTER(0x18f1274ull);
L_18f1274:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x54908u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_18f12b4; }
    c->x[30] = 0x18f12a0ull; f_18f624c(c);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_18f12b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18f12b4u);
L_18f12b4:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_18f12d4; }
    c->x[30] = 0x18f12c0ull; f_18f54b8(c);
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_18f12d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18f12d4u);
L_18f12d4:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_18f12ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18f12e8u);
    g_st64_u(c, 0xa7fu);
L_18f12ec:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_18f1304; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18f1300u);
    g_st64_u(c, 0x67fu);
L_18f1304:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18f1314(Cpu *c) {
    FN_ENTER(0x18f1314ull);
L_18f1314:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe80u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_18f1358; }
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_18f1358; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1344ull; f_18f321c(c);
    g_ld64_u(c, 0x1280u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18f1350ull; f_18f321c(c);
    g_st32_u(c, 0x27fu);
    goto L_18f1364;
L_18f1358:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
L_18f1364:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18f1374(Cpu *c) {
    FN_ENTER(0x18f1374ull);
L_18f1374:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_18f1390; }
    c->x[30] = 0x18f1390ull; f_18f3300(c);
L_18f1390:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_18f13a4; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f3300(c));
L_18f13a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f13b0(Cpu *c) {
    FN_ENTER(0x18f13b0ull);
L_18f13b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_18f13cc; }
    c->x[30] = 0x18f13ccull; f_18f63cc(c);
L_18f13cc:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_18f13e0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f566c(c));
L_18f13e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f13ec(Cpu *c) {
    FN_ENTER(0x18f13ecull);
L_18f13ec:;
    return;
}
void f_18f13f0(Cpu *c) {
    FN_ENTER(0x18f13f0ull);
L_18f13f0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fda98u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldst_s(c, 0x8ce9fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f1424ull; f_1885714(c);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x18f142cull; f_18e2ef8(c);
    g_addi64(c, 0x48280u);
    g_st64_u(c, 0x1e9fu);
    g_st16_u(c, 0x829fu);
    g_st16_u(c, 0x869fu);
    g_st32_u(c, 0x469fu);
    c->x[30] = 0x18f1444ull; f_1886f70(c);
    g_ld64_r(c, 8, 0x25fdaa0u);
    g_st32_u(c, 0x829fu);
    g_stp64_d(c, 0x1d53ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x2753ffu);
    g_st64_u(c, 0x2688u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0xae88u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c288u);
    g_addi64(c, 0x83e8u);
    g_st64_u(c, 0x469fu);
    g_st8_u(c, 0x2a29fu);
    c->x[30] = 0x18f1484ull; f_18ec024(c);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f148cull; f_18f0804(c);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1494ull; f_18ea87c(c);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f149cull; f_18e8eb0(c);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f14a4ull; f_18deff0(c);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f14acull; f_18e0284(c);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f14b4ull; f_18e3b10(c);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f14bcull; f_18f256c(c);
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x18f14c4ull; f_1881994(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_18f14dc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f14d8ull; f_18eb300(c);
    g_mov64(c, 0x288u);
L_18f14dc:;
    g_st64_u(c, 0x5668u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f14e8ull; f_18dc8d0(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18f14f8(Cpu *c) {
    FN_ENTER(0x18f14f8ull);
L_18f14f8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fda98u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18f151cull; f_18dc95c(c);
    g_ld64_u(c, 0x5674u);
    if (c->x[20] == 0) { goto L_18f1534; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f152cull; f_18eb344(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f1534ull; f_18819e4(c);
L_18f1534:;
    c->x[30] = 0x18f1538ull; f_18f260c(c);
    c->x[30] = 0x18f153cull; f_18e3ba4(c);
    c->x[30] = 0x18f1540ull; f_18e0310(c);
    c->x[30] = 0x18f1544ull; f_18df07c(c);
    c->x[30] = 0x18f1548ull; f_18e8f18(c);
    c->x[30] = 0x18f154cull; f_18ea93c(c);
    c->x[30] = 0x18f1550ull; f_18f088c(c);
    c->x[30] = 0x18f1554ull; f_18ec124(c);
    g_addi64(c, 0x50260u);
    c->x[30] = 0x18f155cull; f_1886f94(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x10260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18e2f3c(c));
}
void f_18f156c(Cpu *c) {
    FN_ENTER(0x18f156cull);
L_18f156c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f1580ull; f_18f14f8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18f1590(Cpu *c) {
    FN_ENTER(0x18f1590ull);
L_18f1590:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x18f15b8ull; f_18dc8b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f15e0; }
    c->x[30] = 0x18f15c0ull; f_18dc8c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f15ec; }
    g_ld64_r(c, 22, 0x25fb228u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_18f1604; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    g_st32_u(c, 0x268u);
    goto L_18f15f0;
L_18f15e0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_18f15f0;
L_18f15ec:;
    g_st32_u(c, 0x275u);
L_18f15f0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_18f1604:;
    c->x[0] = (uint32_t)(0u | 0xc0u);
    c->x[30] = 0x18f160cull; f_1881994(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18f161c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f161cull; f_18f13f0(c);
L_18f161c:;
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x2d5u);
    c->x[30] = 0x18f1630ull; f_18f1660(c);
    g_ld32_u(c, 0xbf4u);
    if ((uint32_t)c->x[20] == 0) { goto L_18f1658; }
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_18f1650; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18f164cu);
    g_st64_u(c, 0x2dfu);
L_18f1650:;
    g_st32_u(c, 0x274u);
    __asm__ volatile("" ::: "memory"); goto L_18f15f0;
L_18f1658:;
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18f15f0;
}
void f_18f1660(Cpu *c) {
    FN_ENTER(0x18f1660ull);
L_18f1660:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x297u);
    c->x[26] = (uint32_t)(0x10000u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xc07u);
    if (c->x[23] == 0) { goto L_18f19cc; }
    g_ld16_u(c, 0x1296u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x2u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_CS(c)) { goto L_18f19cc; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18f16bcu);
    (void)(subs32(c, (uint32_t)c->x[22], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_HI(c)) { goto L_18f19cc; }
    g_addsub_is(c, 0x32adfu);
    if (COND_CS(c)) { goto L_18f19cc; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xc508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18f16dcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x2e0u);
    g_st8_u(c, 0x2e2a8u);
    g_ld64_r(c, 8, 0x25fca58u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3d08u);
    rt_blr(c, 8, 0x18f1700u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x18f170cull; f_1884348(c);
    g_ld64_r(c, 25, 0x25fca40u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xbd08u);
    g_ld64_u(c, 0x33bu);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18f1728u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5508u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18f173cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x768u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xb908u);
    g_ld64_u(c, 0x33bu);
    rt_blr(c, 8, 0x18f1758u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5508u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18f176cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0xb68u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5508u);
    g_ld64_u(c, 0x338u);
    rt_blr(c, 8, 0x18f1788u);
    g_ld64_r(c, 8, 0x25fd778u);
    g_st32_u(c, 0xf00u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)((uint32_t)c->x[22] + 0x8u);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18f17a8ull; f_18e035c(c);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18f17c4ull; f_18ec284(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f17d4; }
    g_st32_u(c, 0x268u);
    goto L_18f19d0;
L_18f17d4:;
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x83e8u);
    g_st16_u(c, 0x92b6u);
    c->x[30] = 0x18f17e4ull; f_18e3068(c);
    g_ld64_r(c, 8, 0x25fd720u);
    g_ld64_u(c, 0x118u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xc108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18f1800u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18f1814ull; f_18f08bc(c);
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18f182cull; f_18eaa5c(c);
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[22], 31) & 0xfffffffeu);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1844ull; f_18e90b4(c);
    g_ld64_r(c, 8, 0x25fd548u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18f185cull; f_18df3b0(c);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_ldp32_d(c, 0x75041u);
    g_ld64_u(c, 0x55508u);
    g_ldp32_d(c, 0x12083u);
    g_ld8_u(c, 0x2105u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18f187cull; f_18f0fa8(c);
    g_ld64_r(c, 8, 0x25fd748u);
    g_ld64_u(c, 0x11bu);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18f1898u);
    g_ld64_r(c, 28, 0x25fda68u);
    c->x[8] = (uint64_t)(lda8(c, c->x[28]));
    g_mov64(c, 0x18u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f18e0; }
    g_ld64_r(c, 0, 0x25fda68u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18f18b8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_18f18e0; }
    g_ld64_r(c, 8, 0x25fda70u);
    g_ld64_r(c, 9, 0x25fda78u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fda68u);
    c->x[30] = 0x18f18e0ull; f_19937b8(c);
L_18f18e0:;
    if (c->x[24] == 0) { goto L_18f19cc; }
    g_ld64_u(c, 0x308u);
    c->x[25] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x53f39u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    rt_blr(c, 8, 0x18f1900u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f19bc; }
    c->x[8] = (uint64_t)(lda8(c, c->x[28]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f1938; }
    g_ld64_r(c, 0, 0x25fda68u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18f1918u); }
    if ((uint32_t)c->x[0] == 0) { goto L_18f1938; }
    g_ld64_r(c, 8, 0x25fda70u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x328u);
    g_ld64_r(c, 0, 0x25fda68u);
    c->x[30] = 0x18f1938ull; f_19937b8(c);
L_18f1938:;
    g_ld64_u(c, 0x308u);
    c->x[1] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x53c21u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x18f1950u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8ff18u);
    g_st64_u(c, 0x22b8u);
    g_ld64_u(c, 0xb60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x18f196cu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xb60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18f1980u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5508u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18f1994u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)((uint32_t)c->x[26] & 0x1u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18f19acull; f_18ecb6c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f19f0; }
    g_st32_u(c, 0x268u);
    goto L_18f19d0;
L_18f19bc:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x18f19ccu);
L_18f19cc:;
    g_st32_u(c, 0x27au);
L_18f19d0:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18f19f0:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3509u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x18f1a04u);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f1a14; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18f19d0;
L_18f1a14:;
    g_ld64_r(c, 8, 0x25fd740u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1a28ull; f_18f28b8(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f1a38; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18f19d0;
L_18f1a38:;
    g_ld32_u(c, 0x1688u);
    g_st32_u(c, 0x8aa8u);
    g_ld8_u(c, 0x6288u);
    g_st8_u(c, 0x262a8u);
    g_ld64_u(c, 0xb60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18f1a58u);
    g_ld8_u(c, 0x6688u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_ld64_u(c, 0x56a0u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0xa508u);
    g_st8_u(c, 0x266a8u);
    g_addi64(c, 0x83e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18f1a7cull; f_18eb49c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f1a8c; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18f19d0;
L_18f1a8c:;
    g_ld64_r(c, 8, 0x25fd640u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1aa0ull; f_18dc98c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f1ab0; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18f19d0;
L_18f1ab0:;
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x688u);
    g_ld64_u(c, 0x4f529u);
    g_st16_u(c, 0xdd28u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x7128u);
    g_ld32_u(c, 0x1288u);
    g_st32_u(c, 0x7528u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18f19d0;
}
void f_18f1ad8(Cpu *c) {
    FN_ENTER(0x18f1ad8ull);
L_18f1ad8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fb228u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18f1b10; }
    c->x[30] = 0x18f1af8ull; f_18f1b1c(c);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18f1b10; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x18f1b0cu);
    g_st64_u(c, 0x27fu);
L_18f1b10:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f1b1c(Cpu *c) {
    FN_ENTER(0x18f1b1cull);
L_18f1b1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fd640u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f1b40; }
    c->x[30] = 0x18f1b40ull; f_18dc9bc(c);
L_18f1b40:;
    g_ld64_u(c, 0x5660u);
    if (c->x[0] == 0) { goto L_18f1b4c; }
    c->x[30] = 0x18f1b4cull; f_18eb3f0(c);
L_18f1b4c:;
    g_ld64_r(c, 8, 0x25fd740u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f1b60; }
    c->x[30] = 0x18f1b60ull; f_18f2880(c);
L_18f1b60:;
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_18f1b84; }
    c->x[30] = 0x18f1b6cull; f_18ecbcc(c);
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_18f1b80; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18f1b80u);
L_18f1b80:;
    g_st64_u(c, 0x227fu);
L_18f1b84:;
    c->x[30] = 0x18f1b88ull; f_18f1078(c);
    g_ld64_r(c, 8, 0x25fd720u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18f1b98ull; f_18f0a0c(c);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x18f1ba0ull; f_18e2fa4(c);
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_18f1bb8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18f1bb4u);
    g_st64_u(c, 0x227fu);
L_18f1bb8:;
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18f1bc8ull; f_18ec17c(c);
    g_ld64_r(c, 8, 0x25fd778u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18f1bd8ull; f_18e0168(c);
    g_ld64_r(c, 8, 0x25fca58u);
    g_ld64_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_188436c(c));
}
void f_18f1bf0(Cpu *c) {
    FN_ENTER(0x18f1bf0ull);
L_18f1bf0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[24] = (uint32_t)(0x10000u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x18f1c28ull; f_18dc8c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f1c34; }
    g_st32_u(c, 0x278u);
    goto L_18f1d30;
L_18f1c34:;
    g_ld8_u(c, 0x12a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f1c44; }
    g_st32_u(c, 0x278u);
    goto L_18f1d30;
L_18f1c44:;
    g_ld64_r(c, 8, 0x25fca40u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0xc08u);
    c->x[1] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[8]);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1c60ull; f_1881930(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f1d2c; }
    g_ld64_r(c, 8, 0x25fd748u);
    g_ld64_u(c, 0x117u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18f1c80ull; f_18f1314(c);
    g_ldp64_d(c, 0x75d28u);
    g_ld64_u(c, 0x2280u);
    g_ld64_u(c, 0x4283u);
    g_mov64(c, 0x2c4u);
    g_addi64(c, 0x30102u);
    g_addi64(c, 0x18121u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a5u);
    c->x[30] = 0x18f1ca4ull; f_18ecc08(c);
    g_ld64_u(c, 0x2281u);
    g_addi64(c, 0x10295u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f1cb8ull; f_18e3670(c);
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x2281u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1cd0ull; f_18e94c4(c);
    g_ld64_r(c, 8, 0x25fd740u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1ce4ull; f_18f2928(c);
    g_ld64_r(c, 8, 0x25fd640u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1cf8ull; f_18dc9c4(c);
    g_addi64(c, 0x50280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18f1d04ull; f_1887004(c);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x4a88u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x12a88u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x12e9fu);
    g_st32_u(c, 0x4e9fu);
    c->x[30] = 0x18f1d28ull; f_18e3870(c);
    g_ld32_u(c, 0xbe8u);
L_18f1d2c:;
    g_st32_u(c, 0x268u);
L_18f1d30:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18f1d48(Cpu *c) {
    FN_ENTER(0x18f1d48ull);
L_18f1d48:;
    g_ld64_u(c, 0x2000u);
    TAIL_CALL(f_18ecce8(c));
}
void f_18f1d50(Cpu *c) {
    FN_ENTER(0x18f1d50ull);
L_18f1d50:;
    g_ld64_u(c, 0x2000u);
    TAIL_CALL(f_18ecd34(c));
}
void f_18f1d58(Cpu *c) {
    FN_ENTER(0x18f1d58ull);
L_18f1d58:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x12a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f1e18; }
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f1d7cull; f_18e3950(c);
    g_st32_u(c, 0x4e7fu);
    g_st16_u(c, 0x967fu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x50dc08u);
    g_ld64_u(c, 0x908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18f1d98u);
    g_ld64_r(c, 8, 0x25fd640u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f1dac; }
    c->x[30] = 0x18f1dacull; f_18dca0c(c);
L_18f1dac:;
    g_ld64_r(c, 8, 0x25fd740u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f1dc0; }
    c->x[30] = 0x18f1dc0ull; f_18f29b8(c);
L_18f1dc0:;
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f1dd4; }
    c->x[30] = 0x18f1dd4ull; f_18e94e8(c);
L_18f1dd4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f1ddcull; f_18e36e0(c);
    g_ld64_u(c, 0x2260u);
    if (c->x[0] == 0) { goto L_18f1de8; }
    c->x[30] = 0x18f1de8ull; f_18ecd5c(c);
L_18f1de8:;
    g_ld64_r(c, 8, 0x25fd748u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f1dfc; }
    c->x[30] = 0x18f1dfcull; f_18f1374(c);
L_18f1dfc:;
    g_ld64_r(c, 8, 0x25fca58u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f1e18; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18843b0(c));
L_18f1e18:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f1e24(Cpu *c) {
    FN_ENTER(0x18f1e24ull);
L_18f1e24:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x12ec8u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f1e90; }
    g_ld64_r(c, 8, 0x25fca40u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x109u);
    g_ld32_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[30] = 0x18f1e70ull; f_18f1d58(c);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x18f1e88ull; f_18f1bf0(c);
    g_ld32_u(c, 0xbe8u);
    goto L_18f1e98;
L_18f1e90:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
L_18f1e98:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18f1eb0(Cpu *c) {
    FN_ENTER(0x18f1eb0ull);
L_18f1eb0:;
    g_ldst_s(c, 0x1c0cffcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x1fffu);
    g_addi64(c, 0x1107ffu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18f1ee0ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x688u);
    g_ld64_r(c, 21, 0x25fd748u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_18f1f64; }
    g_ld64_u(c, 0x1100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1f04ull; f_18f33a8(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f1f10; }
    g_st32_u(c, 0x4e88u);
L_18f1f10:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd00u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1f20ull; f_18f33a8(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f1f2c; }
    g_st32_u(c, 0x4e88u);
L_18f1f2c:;
    g_ld64_u(c, 0x2280u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18f1f3cull; f_18ecd98(c);
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1f48ull; f_18e39b8(c);
    g_ld32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] == 0) { goto L_18f1f74; }
    g_ld64_u(c, 0x2280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18f1f5cull; f_18ecf44(c);
    g_st32_u(c, 0x276u);
    goto L_18f2034;
L_18f1f64:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_18f2034;
L_18f1f74:;
    g_ld64_r(c, 8, 0x25fcc60u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f1f88ull; f_18e94fc(c);
    g_ld64_u(c, 0x2280u);
    g_ld32_u(c, 0xbf6u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18f1f98ull; f_18ecf44(c);
    if ((uint32_t)c->x[22] == 0) { goto L_18f1fa4; }
    g_st32_u(c, 0x276u);
    goto L_18f2034;
L_18f1fa4:;
    g_ld8_u(c, 0x12a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f2030; }
    g_ld32_u(c, 0x8a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f2030; }
    g_ld64_r(c, 8, 0x25fd740u);
    g_ld64_u(c, 0x115u);
    if (c->x[21] == 0) { goto L_18f2030; }
    g_ld64_u(c, 0x688u);
    g_ld64_u(c, 0x4a89u);
    c->x[22] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18f1fd4ull; f_18857a0(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[22], c->x[8]));
    g_ld32_u(c, 0x8a89u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_18f2030; }
    g_addi64(c, 0x287a8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f1ff4ull; f_18f29ec(c);
    g_ldst_s(c, 0x1d81ba8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f2030; }
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x102a1u);
    c->x[2] = (uint32_t)(0x1108u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x4a88u);
    hle_memcpy(c);
    g_ld16_u(c, 0x13288u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0xffu));
    g_csel(c, 0x207fe1u);
    g_addsub_is(c, 0x1fe91fu);
    g_csel(c, 0x24ffe2u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x18f2030ull; f_18f2508(c);
L_18f2030:;
    g_st32_u(c, 0x27fu);
L_18f2034:;
    g_addi64(c, 0x1bffu);
    g_addi64(c, 0x1103ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ffcu);
    return;
}
void f_18f2050(Cpu *c) {
    FN_ENTER(0x18f2050ull);
L_18f2050:;
    g_ld64_u(c, 0x2009u);
    g_addi64(c, 0x3f8120u);
    TAIL_CALL(f_18f4128(c));
}
void f_18f205c(Cpu *c) {
    FN_ENTER(0x18f205cull);
L_18f205c:;
    g_ld64_u(c, 0x2008u);
    g_ld32_u(c, 0x3f900u);
    return;
}
void f_18f2068(Cpu *c) {
    FN_ENTER(0x18f2068ull);
L_18f2068:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    if (c->x[1] == 0) { goto L_18f20a0; }
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x8108u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x18f2098ull; f_18ea2c8(c);
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18f20a8;
L_18f20a0:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
L_18f20a8:;
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f20b8(Cpu *c) {
    FN_ENTER(0x18f20b8ull);
L_18f20b8:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25fd778u);
    g_ld64_u(c, 0x117u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[23] == 0) { goto L_18f225c; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x119u);
    if (c->x[25] == 0) { goto L_18f225c; }
    g_ld32_u(c, 0x6b28u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f218c; }
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x7033au);
    c->x[24] = (uint32_t)(0u | 0xffffu);
L_18f2114:;
    g_ld64_u(c, 0x348u);
    g_ld32_u(c, 0x2909u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_18f2168; }
    g_addi64(c, 0x8115u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f2130ull; f_1884ce8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f2168; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18f2140ull; f_18e0bd0(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[21] == 0) { goto L_18f2168; }
    g_addsub_rs(c, 0x162bfu);
    if (COND_CS(c)) { goto L_18f2158; }
    g_ld64_u(c, 0x356u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_18f2158:;
    g_addsub_rs(c, 0x16ebfu);
    if (COND_LS(c)) { goto L_18f2168; }
    g_ld64_u(c, 0x354u);
    goto L_18f216c;
L_18f2168:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
L_18f216c:;
    g_lds_u(c, 0x1806b28u);
    c->x[8] = (uint64_t)(c->x[25] + (c->x[8] << 3));
    g_addi64(c, 0x835au);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a35fu);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[21]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f2114; }
    goto L_18f219c;
L_18f218c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0xffffu);
L_18f219c:;
    g_ld64_r(c, 8, 0x25fcb88u);
    g_ld64_u(c, 0x117u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18f21b4ull; f_18eb1ac(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xffffffffu);
    c->x[9] = (uint32_t)(0u | 0xfffeu);
    g_addsub_rs(c, 0x1271fu);
    if (COND_HI(c)) { goto L_18f21d4; }
    if (c->x[8] == 0) { goto L_18f21d4; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x18f21d4ull; f_1885a0c(c);
L_18f21d4:;
    c->x[8] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1231fu);
    g_csel(c, 0x1a308u);
    if (((c->x[19] >> 0) & 1) == 0) { goto L_18f21f8; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st16_u(c, 0x10928u);
    g_st32_u(c, 0x8920u);
    goto L_18f2208;
L_18f21f8:;
    g_ld64_r(c, 9, 0x25fc9f0u);
    g_st16_u(c, 0x55528u);
    g_st32_u(c, 0x2ad20u);
L_18f2208:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18f2214ull; f_18eb1ac(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xffffffffu);
    if ((uint32_t)c->x[21] == 0) { goto L_18f222c; }
    if (c->x[8] == 0) { goto L_18f222c; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x18f222cull; f_1885a0c(c);
L_18f222c:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x10fea8u);
    if (((c->x[19] >> 0) & 1) == 0) { goto L_18f224c; }
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st16_u(c, 0x11928u);
    g_st32_u(c, 0x9120u);
    goto L_18f225c;
L_18f224c:;
    g_ld64_r(c, 9, 0x25fc9f0u);
    g_st16_u(c, 0x56128u);
    g_st32_u(c, 0x2b520u);
L_18f225c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_18f2278(Cpu *c) {
    FN_ENTER(0x18f2278ull);
L_18f2278:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[20] == 0) { goto L_18f22c0; }
    g_ld32_u(c, 0xb409u);
    c->x[10] = (uint32_t)(0x4c11u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_18f22c8; }
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc08u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_18f22d0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_18f22c0:;
    g_st32_u(c, 0x268u);
    goto L_18f231c;
L_18f22c8:;
    g_st32_u(c, 0x26au);
    goto L_18f231c;
L_18f22d0:;
    if (c->x[2] == 0) { goto L_18f2304; }
    g_ld8_u(c, 0x2c008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f2310; }
    g_ld64_u(c, 0x5400u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18f22ecull; f_18eb8b4(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f22fc; }
    g_ld32_u(c, 0x13e9u);
    g_st32_u(c, 0x289u);
L_18f22fc:;
    g_st32_u(c, 0x268u);
    goto L_18f231c;
L_18f2304:;
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x288u);
    goto L_18f2318;
L_18f2310:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_st32_u(c, 0x288u);
L_18f2318:;
    g_st32_u(c, 0x27fu);
L_18f231c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18f232c(Cpu *c) {
    FN_ENTER(0x18f232cull);
L_18f232c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[20] == 0) { goto L_18f2374; }
    g_ld32_u(c, 0xb409u);
    c->x[10] = (uint32_t)(0x4c11u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_18f237c; }
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc08u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_18f2384; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_18f2374:;
    g_st32_u(c, 0x268u);
    goto L_18f23a4;
L_18f237c:;
    g_st32_u(c, 0x26au);
    goto L_18f23a4;
L_18f2384:;
    g_addsub_is(c, 0x1fe85fu);
    if (COND_EQ(c)) { goto L_18f239c; }
    g_addsub_is(c, 0x1fc85fu);
    if (COND_EQ(c)) { goto L_18f239c; }
    g_addsub_is(c, 0x1fa85fu);
    if (COND_NE(c)) { goto L_18f23b4; }
L_18f239c:;
    g_st64_u(c, 0x29fu);
L_18f23a0:;
    g_st32_u(c, 0x27fu);
L_18f23a4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_18f23b4:;
    g_ld8_u(c, 0x2c008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f23e4; }
    g_ld64_u(c, 0x5400u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x18f23ccull; f_18eb854(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f23dc; }
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x289u);
L_18f23dc:;
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18f23a4;
L_18f23e4:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x288u);
    __asm__ volatile("" ::: "memory"); goto L_18f23a0;
}
void f_18f23f4(Cpu *c) {
    FN_ENTER(0x18f23f4ull);
L_18f23f4:;
    g_ld32_u(c, 0x29u);
    g_addsub_is(c, 0x93fu);
    c->x[10] = (uint32_t)(0x4c11u);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[10]); else c->nzcv = 0x40000000ull;
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc08u);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], (uint32_t)c->x[10]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_18f2420; }
    g_st32_u(c, 0xb409u);
    g_st32_u(c, 0x11fu);
    return;
L_18f2420:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18f2430(Cpu *c) {
    FN_ENTER(0x18f2430ull);
L_18f2430:;
    return;
}
void f_18f2434(Cpu *c) {
    FN_ENTER(0x18f2434ull);
L_18f2434:;
    g_ld64_r(c, 8, 0x25fd748u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18f244c; }
    g_ld64_u(c, 0x500u);
    return;
L_18f244c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18f2454(Cpu *c) {
    FN_ENTER(0x18f2454ull);
L_18f2454:;
    g_ld64_r(c, 8, 0x25fd748u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18f246c; }
    g_ld64_u(c, 0x900u);
    return;
L_18f246c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18f2474(Cpu *c) {
    FN_ENTER(0x18f2474ull);
L_18f2474:;
    g_ld64_r(c, 8, 0x25fd748u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18f24b0; }
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_18f24b0; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18f24a8u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
L_18f24b0:;
    return;
}
void f_18f24b4(Cpu *c) {
    FN_ENTER(0x18f24b4ull);
L_18f24b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f24c8ull; f_1886f94(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18f24d8(Cpu *c) {
    FN_ENTER(0x18f24d8ull);
L_18f24d8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f24f8ull; f_18f1eb0(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0x5u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_18f2508(Cpu *c) {
    FN_ENTER(0x18f2508ull);
L_18f2508:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f252cull; f_18f4880(c);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_18f2548; }
    g_addi64(c, 0x340260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18f253cull; f_18f4880(c);
    g_addi64(c, 0x680260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18f2548ull; f_18f4880(c);
L_18f2548:;
    g_addi64(c, 0x9c0260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x18f2554ull; f_18f4880(c);
    g_addi64(c, 0xd00260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_18f3cf4(c));
}
void f_18f256c(Cpu *c) {
    FN_ENTER(0x18f256cull);
L_18f256c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc01u);
    c->x[30] = 0x18f258cull; f_18dc8b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f25b0; }
    c->x[30] = 0x18f2594ull; f_18dc8c0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f25b8; }
    g_ld64_r(c, 22, 0x25fd740u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_18f25d0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0xeu);
    goto L_18f25bc;
L_18f25b0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0xbu);
    goto L_18f25bc;
L_18f25b8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
L_18f25bc:;
    g_st32_u(c, 0x268u);
L_18f25c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_18f25d0:;
    c->x[0] = (uint32_t)(0x1120u);
    c->x[30] = 0x18f25d8ull; f_1881994(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18f2600; }
    g_addi64(c, 0x10280u);
    g_st64_u(c, 0x29fu);
    g_st8_u(c, 0x229fu);
    c->x[30] = 0x18f25f0ull; f_18f2664(c);
    g_st64_u(c, 0x88e9fu);
    g_st64_u(c, 0x2d4u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18f25c0;
L_18f2600:;
    g_st64_u(c, 0x2dfu);
    g_st32_u(c, 0x275u);
    __asm__ volatile("" ::: "memory"); goto L_18f25c0;
}
void f_18f260c(Cpu *c) {
    FN_ENTER(0x18f260cull);
L_18f260c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fd740u);
    g_ld64_u(c, 0x2b3u);
    if (c->x[19] == 0) { goto L_18f2654; }
    g_ld64_u(c, 0x274u);
    if (c->x[20] == 0) { goto L_18f2648; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f263cull; f_18f3e08(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f2644ull; f_18819e4(c);
    g_st64_u(c, 0x27fu);
L_18f2648:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f2650ull; f_18819e4(c);
    g_st64_u(c, 0x2bfu);
L_18f2654:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f2664(Cpu *c) {
    FN_ENTER(0x18f2664ull);
L_18f2664:;
    g_ld64_r(c, 8, 0x25fd9d8u);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x9u);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x1809u);
    g_st32_u(c, 0x3009u);
    g_st32_u(c, 0x4809u);
    g_st32_u(c, 0x6009u);
    g_st32_u(c, 0x7809u);
    g_st32_u(c, 0x9009u);
    g_st32_u(c, 0xa809u);
    g_st32_u(c, 0xc009u);
    g_st32_u(c, 0xd809u);
    g_st32_u(c, 0xf009u);
    g_st32_u(c, 0x10809u);
    g_st32_u(c, 0x12009u);
    g_st32_u(c, 0x13809u);
    g_st32_u(c, 0x15009u);
    g_st32_u(c, 0x16809u);
    g_st32_u(c, 0x18009u);
    g_st32_u(c, 0x19809u);
    g_st32_u(c, 0x1b009u);
    g_st32_u(c, 0x1c809u);
    g_st32_u(c, 0x1e009u);
    g_st32_u(c, 0x1f809u);
    g_st32_u(c, 0x21009u);
    g_st32_u(c, 0x22809u);
    g_st32_u(c, 0x24009u);
    g_st32_u(c, 0x25809u);
    g_st32_u(c, 0x27009u);
    g_st32_u(c, 0x28809u);
    g_st32_u(c, 0x2a009u);
    g_st32_u(c, 0x2b809u);
    g_st32_u(c, 0x2d009u);
    g_st32_u(c, 0x2e809u);
    g_st32_u(c, 0x34009u);
    g_st32_u(c, 0x35809u);
    g_st32_u(c, 0x37009u);
    g_st32_u(c, 0x38809u);
    g_st32_u(c, 0x3a009u);
    g_st32_u(c, 0x3b809u);
    g_st32_u(c, 0x3d009u);
    g_st32_u(c, 0x3e809u);
    g_st32_u(c, 0x40009u);
    g_st32_u(c, 0x41809u);
    g_st32_u(c, 0x43009u);
    g_st32_u(c, 0x44809u);
    g_st32_u(c, 0x46009u);
    g_st32_u(c, 0x47809u);
    g_st32_u(c, 0x49009u);
    g_st32_u(c, 0x4a809u);
    g_st32_u(c, 0x4c009u);
    g_st32_u(c, 0x4d809u);
    g_st32_u(c, 0x4f009u);
    g_st32_u(c, 0x50809u);
    g_st32_u(c, 0x52009u);
    g_st32_u(c, 0x53809u);
    g_st32_u(c, 0x55009u);
    g_st32_u(c, 0x56809u);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x58009u);
    g_st32_u(c, 0x59809u);
    g_st32_u(c, 0x5b009u);
    g_st32_u(c, 0x5c809u);
    g_st32_u(c, 0x5e009u);
    g_st32_u(c, 0x5f809u);
    g_st32_u(c, 0x61009u);
    g_st32_u(c, 0x62809u);
    g_st32_u(c, 0x68009u);
    g_st32_u(c, 0x69809u);
    g_st32_u(c, 0x6b009u);
    g_st32_u(c, 0x6c809u);
    g_st32_u(c, 0x6e009u);
    g_st32_u(c, 0x6f809u);
    g_st32_u(c, 0x71009u);
    g_st32_u(c, 0x72809u);
    g_st32_u(c, 0x74009u);
    g_st32_u(c, 0x75809u);
    g_st32_u(c, 0x77009u);
    g_st32_u(c, 0x78809u);
    g_st32_u(c, 0x7a009u);
    g_st32_u(c, 0x7b809u);
    g_st32_u(c, 0x7d009u);
    g_st32_u(c, 0x7e809u);
    g_st32_u(c, 0x80009u);
    g_st32_u(c, 0x81809u);
    g_st32_u(c, 0x83009u);
    g_st32_u(c, 0x84809u);
    g_st32_u(c, 0x86009u);
    g_st32_u(c, 0x87809u);
    g_st32_u(c, 0x89009u);
    g_st32_u(c, 0x8a809u);
    g_st32_u(c, 0x8c009u);
    g_st32_u(c, 0x8d809u);
    g_st32_u(c, 0x8f009u);
    g_st32_u(c, 0x90809u);
    g_st32_u(c, 0x92009u);
    g_st32_u(c, 0x93809u);
    g_st32_u(c, 0x95009u);
    g_st32_u(c, 0x96809u);
    g_st32_u(c, 0x9c009u);
    g_st32_u(c, 0x9d809u);
    g_st32_u(c, 0x9f009u);
    g_st32_u(c, 0xa0809u);
    g_st32_u(c, 0xa2009u);
    g_st32_u(c, 0xa3809u);
    g_st32_u(c, 0xa5009u);
    g_st32_u(c, 0xa6809u);
    g_st32_u(c, 0xa8009u);
    g_st32_u(c, 0xa9809u);
    g_st32_u(c, 0xab009u);
    g_st32_u(c, 0xac809u);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0xae008u);
    g_st32_u(c, 0xaf808u);
    g_st32_u(c, 0xb1008u);
    g_st32_u(c, 0xb2808u);
    g_st32_u(c, 0xb4008u);
    g_st32_u(c, 0xb5808u);
    g_st32_u(c, 0xb7008u);
    g_st32_u(c, 0xb8808u);
    g_st32_u(c, 0xba008u);
    g_st32_u(c, 0xbb808u);
    g_st32_u(c, 0xbd008u);
    g_st32_u(c, 0xbe808u);
    g_st32_u(c, 0xc0008u);
    g_st32_u(c, 0xc1808u);
    g_st32_u(c, 0xc3008u);
    g_st32_u(c, 0xc4808u);
    g_st32_u(c, 0xc6008u);
    g_st32_u(c, 0xc7808u);
    g_st32_u(c, 0xc9008u);
    g_st32_u(c, 0xca808u);
    return;
}
void f_18f2880(Cpu *c) {
    FN_ENTER(0x18f2880ull);
L_18f2880:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x274u);
    if (c->x[20] == 0) { goto L_18f28ac; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f28a0ull; f_18f3e08(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f28a8ull; f_18819e4(c);
    g_st64_u(c, 0x27fu);
L_18f28ac:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f28b8(Cpu *c) {
    FN_ENTER(0x18f28b8ull);
L_18f28b8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x288u);
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc01u);
    if (c->x[8] == 0) { goto L_18f28ec; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18f2918;
L_18f28ec:;
    c->x[0] = (uint32_t)(0x418u);
    c->x[30] = 0x18f28f4ull; f_1881994(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18f2910; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f2904ull; f_18f3dd8(c);
    g_st64_u(c, 0x295u);
    g_st32_u(c, 0x27fu);
    goto L_18f2918;
L_18f2910:;
    g_st64_u(c, 0x29fu);
    g_st32_u(c, 0x276u);
L_18f2918:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18f2928(Cpu *c) {
    FN_ENTER(0x18f2928ull);
L_18f2928:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (c->x[0] == 0) { goto L_18f29a0; }
    g_ld8_u(c, 0x2289u);
    if ((uint32_t)c->x[9] != 0) { goto L_18f29a4; }
    g_ld64_r(c, 9, 0x25fd748u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_18f29a4; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f2970ull; f_18f3e0c(c);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f29a8; }
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x88e88u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2288u);
    g_st32_u(c, 0x27fu);
    goto L_18f29a8;
L_18f29a0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
L_18f29a4:;
    g_st32_u(c, 0x268u);
L_18f29a8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18f29b8(Cpu *c) {
    FN_ENTER(0x18f29b8ull);
L_18f29b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f29e0; }
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_18f29dc; }
    c->x[30] = 0x18f29dcull; f_18f3e6c(c);
L_18f29dc:;
    g_st8_u(c, 0x227fu);
L_18f29e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f29ec(Cpu *c) {
    FN_ENTER(0x18f29ecull);
L_18f29ec:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (c->x[0] == 0) { goto L_18f2a48; }
    g_ld8_u(c, 0x2289u);
    if ((uint32_t)c->x[9] == 0) { goto L_18f2a4c; }
    g_ld64_r(c, 9, 0x25fd748u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_18f2a4c; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x18f2a38ull; f_18f3e7c(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f2a64; }
    g_st32_u(c, 0x268u);
    goto L_18f2a50;
L_18f2a48:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
L_18f2a4c:;
    g_st32_u(c, 0x268u);
L_18f2a50:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_18f2a64:;
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0xd10281u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f2a74ull; f_18f3fec(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f2a84; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18f2a50;
L_18f2a84:;
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2115u);
    g_addi64(c, 0x10281u);
    g_addi64(c, 0x350282u);
    g_addi64(c, 0x690283u);
    g_addi64(c, 0x9d0284u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f2ab0ull; f_18e1f58(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f2ac0; }
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18f2a50;
L_18f2ac0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f2ac8ull; f_18e2040(c);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18f2a50;
}
void f_18f2ad0(Cpu *c) {
    FN_ENTER(0x18f2ad0ull);
L_18f2ad0:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_18f2db0; }
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x3607ffu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_r(c, 9, 0x25fd9d8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2113u);
    g_ld32_u(c, 0x129u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x203e1u);
    g_st32_u(c, 0x53e9u);
    g_st32_u(c, 0x6be9u);
    g_st32_u(c, 0x83e9u);
    g_st32_u(c, 0x9be9u);
    g_st32_u(c, 0xb3e9u);
    g_st32_u(c, 0xcbe9u);
    g_st32_u(c, 0xe3e9u);
    g_st32_u(c, 0xfbe9u);
    g_st32_u(c, 0x113e9u);
    g_st32_u(c, 0x12be9u);
    g_st32_u(c, 0x143e9u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x23e9u);
    g_st32_u(c, 0x3be9u);
    g_st32_u(c, 0x15be9u);
    g_st32_u(c, 0x173e9u);
    g_st32_u(c, 0x18be9u);
    g_st32_u(c, 0x1a3e9u);
    g_st32_u(c, 0x1bbe9u);
    g_st32_u(c, 0x1d3e9u);
    g_st32_u(c, 0x1ebe9u);
    g_st32_u(c, 0x203e9u);
    g_st32_u(c, 0x21be9u);
    g_st32_u(c, 0x233e9u);
    g_st32_u(c, 0x24be9u);
    g_st32_u(c, 0x263e9u);
    g_st32_u(c, 0x27be9u);
    g_st32_u(c, 0x293e9u);
    g_st32_u(c, 0x2abe9u);
    g_st32_u(c, 0x2c3e9u);
    g_st32_u(c, 0x2dbe9u);
    g_st32_u(c, 0x2f3e9u);
    g_st32_u(c, 0x30be9u);
    c->x[30] = 0x18f2bb0ull; f_18e1f58(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f2d94; }
    g_ld64_r(c, 22, 0x25fc9f0u);
    g_ld32_u(c, 0x353e8u);
    g_ld64_u(c, 0x1afe9u);
    g_st32_u(c, 0x62c8u);
    g_ld32_u(c, 0x323e8u);
    g_st32_u(c, 0x22dfu);
    g_st64_u(c, 0x52c9u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18f2c30; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x1e91fu);
    c->x[9] = (uint32_t)(0u | 0xfu);
    g_addi64(c, 0x203ebu);
    g_csel(c, 0x5a508u);
    g_addi64(c, 0x10169u);
    c->x[11] = (uint32_t)(0x64u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0xa82ccu);
L_18f2c04:;
    g_ldst_s(c, 0x1f0192du);
    g_ldst_s(c, 0x1fc192eu);
    c->x[16] = (uint64_t)(c->x[12] + c->x[11]);
    g_ldst_s(c, 0x185d2fu);
    g_addi64(c, 0x416bu);
    g_ldst_s(c, 0x1180a0du);
    g_ldst_s(c, 0x1580a0eu);
    g_ldst_x(c, 0x59a98fu);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f2c04; }
L_18f2c30:;
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x203e4u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18f2c4cull; f_18e1f58(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f2d94; }
    g_ld32_u(c, 0x353e8u);
    g_ld64_u(c, 0x1afe9u);
    g_st32_u(c, 0x162c8u);
    g_ld32_u(c, 0x323e8u);
    g_st32_u(c, 0x122dfu);
    g_st64_u(c, 0xd2c9u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18f2cbc; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x1e91fu);
    c->x[9] = (uint32_t)(0u | 0xfu);
    g_csel(c, 0x5a508u);
    g_addi64(c, 0x203e9u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x1642cau);
L_18f2c94:;
    g_ldst_s(c, 0x1f0192cu);
    g_ldst_s(c, 0x1fc192eu);
    c->x[13] = (uint64_t)(c->x[22] + (c->x[11] << 3));
    g_ldst_s(c, 0x185d2fu);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a17fu);
    g_ldst_s(c, 0x1c0094cu);
    g_ldst_s(c, 0x4494eu);
    g_st64_u(c, 0xd5afu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f2c94; }
L_18f2cbc:;
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x117u);
    if (c->x[23] == 0) { goto L_18f2d94; }
    g_ld64_u(c, 0x142f8u);
    if (c->x[24] == 0) { goto L_18f2d94; }
    g_ld32_u(c, 0x6ae8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f2d94; }
    c->x[25] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x782fau);
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
    c->x[27] = (uint32_t)(0x2710u);
L_18f2cec:;
    g_ldst_s(c, 0x1f81f55u);
    g_addsub_rs(c, 0x1d71fu);
    if (COND_EQ(c)) { goto L_18f2d78; }
    g_ld32_u(c, 0x1abcu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f2d04ull; f_18e9df0(c);
    g_ld32_u(c, 0x6ea8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_18f2d24; }
    g_ld32_u(c, 0x72a9u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[27]);
    c->x[8] = (uint64_t)(udiv64(c->x[9], c->x[8]));
    c->x[21] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    goto L_18f2d28;
L_18f2d24:;
    c->x[21] = (uint32_t)(0u | 0xffffu);
L_18f2d28:;
    g_ldst_s(c, 0x1f81f40u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x18f2d38ull; f_18ea008(c);
    g_ld32_u(c, 0x13e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f2d48; }
    g_mov64(c, 0x260u);
    goto L_18f2d4c;
L_18f2d48:;
    g_ld64_u(c, 0xfe0u);
L_18f2d4c:;
    c->x[30] = 0x18f2d50ull; f_1885a0c(c);
    c->x[9] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[25] << 2));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[25] & 0xffffffffull));
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_st32_u(c, 0x22120u);
    c->x[9] = (uint64_t)(c->x[22] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 1));
    g_st8_u(c, 0x9713cu);
    g_st16_u(c, 0x4d914u);
    g_st16_u(c, 0x51515u);
    g_ld32_u(c, 0x6ae8u);
L_18f2d78:;
    g_addsub_is(c, 0x1cb3fu);
    if (COND_GT(c)) { goto L_18f2d94; }
    c->x[9] = (uint64_t)(c->x[23] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    g_addi64(c, 0x70129u);
    g_addsub_rs(c, 0x1a75fu);
    g_addi64(c, 0x835au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f2cec; }
L_18f2d94:;
    g_addi64(c, 0x3603ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
L_18f2db0:;
    return;
}
void f_18f2db4(Cpu *c) {
    FN_ENTER(0x18f2db4ull);
L_18f2db4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdab0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18f2ddcull; f_18e216c(c);
    g_ld64_r(c, 8, 0x25fdab8u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x154e68u);
    g_ld64_r(c, 8, 0x25fdac0u);
    g_addi64(c, 0x78260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x194fe8u);
    g_st64_u(c, 0x3a7fu);
    c->x[30] = 0x18f2e08ull; f_1900e08(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xc268u);
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0xdc260u);
    g_st32_u(c, 0xc668u);
    g_st32_u(c, 0xca7fu);
    g_st64_u(c, 0x6a7fu);
    g_st32_u(c, 0xda7fu);
    c->x[30] = 0x18f2e2cull; f_18fe1a8(c);
    g_st8_u(c, 0x3b27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f2e3c(Cpu *c) {
    FN_ENTER(0x18f2e3cull);
L_18f2e3c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25fda08u);
    g_ld64_u(c, 0x116u);
    c->x[27] = (uint64_t)(0x20c4000000000000ull);
    c->x[27] = (uint64_t)((c->x[27] & 0xffff0000ffffffffull) | 0x9ba500000000ull);
    g_mov64(c, 0x13u);
    c->x[27] = (uint64_t)((c->x[27] & 0xffffffff0000ffffull) | 0xe3530000ull);
    c->x[28] = (uint64_t)(0x1d30000ull);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x78275u);
    c->x[23] = (uint32_t)(0x2c08u);
    c->x[26] = (uint32_t)(0x2c09u);
    c->x[27] = (uint64_t)((c->x[27] & 0xffffffffffff0000ull) | 0xf7cfull);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83c39cu);
    goto L_18f2ea8;
L_18f2ea0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f2ea8ull; f_1900eb8(c);
L_18f2ea8:;
    g_ld32_u(c, 0xc268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x2691fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_18f2ea8; }
    g_ldst_x(c, 0x5d2388u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[28]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x18f2ea0u: goto L_18f2ea0; case 0x18f2ea8u: goto L_18f2ea8; case 0x18f2ec4u: goto L_18f2ec4; case 0x18f2f14u: goto L_18f2f14; case 0x18f2f1cu: goto L_18f2f1c; case 0x18f2f68u: goto L_18f2f68; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_18f2ec4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x509u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x18f2ed8u);
    g_ld64_u(c, 0x6a60u);
    if (c->x[0] == 0) { goto L_18f2ef4; }
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x18f2ee8ull; f_18f45a8(c);
    g_ld32_u(c, 0x3e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f2ef4; }
    g_st32_u(c, 0xbe8u);
L_18f2ef4:;
    g_ld32_u(c, 0xbe8u);
    g_addsub_rs(c, 0x15d1fu);
    if (COND_GT(c)) { goto L_18f2f24; }
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18f2ea8; }
    c->x[9] = (uint32_t)(0x2c03u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18f2ea8; }
    goto L_18f2f58;
L_18f2f14:;
    g_st32_u(c, 0xc279u);
    __asm__ volatile("" ::: "memory"); goto L_18f2ea8;
L_18f2f1c:;
    g_st32_u(c, 0xc278u);
    __asm__ volatile("" ::: "memory"); goto L_18f2ea8;
L_18f2f24:;
    g_addsub_rs(c, 0x1691fu);
    if (COND_EQ(c)) { goto L_18f2f38; }
    c->x[9] = (uint32_t)(0x4c0du);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18f2f58; }
L_18f2f38:;
    g_lds_u(c, 0x180c668u);
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[8]);
    c->x[8] = (uint64_t)(smulh64(c->x[8], c->x[27]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfe00000000000000ull) | (ROR64(c->x[8], 7) & 0x1ffffffffffffffull));
    c->x[1] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f2f54ull; f_1900ec0(c);
    __asm__ volatile("" ::: "memory"); goto L_18f2ea8;
L_18f2f58:;
    g_st32_u(c, 0xca68u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xc268u);
    __asm__ volatile("" ::: "memory"); goto L_18f2ea8;
L_18f2f68:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x18f2f7cu);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xc268u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18f2fa4(Cpu *c) {
    FN_ENTER(0x18f2fa4ull);
L_18f2fa4:;
    g_ld64_r(c, 8, 0x25fdab0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x784c08u);
    TAIL_CALL(f_1900e48(c));
}
void f_18f2fb8(Cpu *c) {
    FN_ENTER(0x18f2fb8ull);
L_18f2fb8:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0xc288u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x39u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_18f302c; }
    if ((uint32_t)c->x[26] == 0) { goto L_18f303c; }
    c->x[0] = (uint32_t)(0x688u);
    c->x[30] = 0x18f3010ull; f_1881994(c);
    g_mov64(c, 0x1bu);
    if (c->x[27] == 0) { goto L_18f3024; }
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x18f3024ull; f_18f4228(c);
L_18f3024:;
    g_st64_u(c, 0x6a9bu);
    goto L_18f3040;
L_18f302c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_18f3118;
L_18f303c:;
    g_st64_u(c, 0x6a9fu);
L_18f3040:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    g_st8_u(c, 0x3b288u);
    c->x[30] = 0x18f304cull; f_18817f0(c);
    g_mov64(c, 0x1au);
    c->x[30] = 0x18f3054ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0xf8u);
    c->x[30] = 0x18f3060ull; f_18f6910(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_18f30a4; }
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x57f28u);
    g_addi64(c, 0x50282u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_addi64(c, 0x103e1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x7fffffffu);
    c->x[7] = (uint32_t)(0u | 0x2000u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x343u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x18f30a4ull; f_1900948(c);
L_18f30a4:;
    g_st64_u(c, 0x3a98u);
    g_ld64_r(c, 8, 0x25fcac0u);
    g_ld32_u(c, 0x100u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); }
    if (c->x[0] == 0) { goto L_18f30c4; }
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    goto L_18f30c8;
L_18f30c4:;
    c->x[0] = (uint64_t)rt_current_core(c);
L_18f30c8:;
    g_st32_u(c, 0x13e0u);
    g_ld32_u(c, 0x13e8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] << ((uint32_t)c->x[8] & 31));
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x300u);
    g_st32_u(c, 0x2be8u);
    c->x[30] = 0x18f30e8ull; f_19015e0(c);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x103e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18f30fcull; f_18e2198(c);
    g_st32_u(c, 0xca9fu);
    g_st32_u(c, 0xc297u);
    g_ld64_u(c, 0x3a80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18f3114u);
    g_st32_u(c, 0x27fu);
L_18f3118:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18f3138(Cpu *c) {
    FN_ENTER(0x18f3138ull);
L_18f3138:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a68u);
    if (c->x[8] == 0) { goto L_18f31e8; }
    g_ld32_u(c, 0xc268u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_18f31b4; }
    c->x[8] = (uint32_t)(0x14u);
    g_addi64(c, 0x78260u);
    g_st32_u(c, 0xc268u);
    c->x[30] = 0x18f316cull; f_1900eec(c);
    g_ld32_u(c, 0xc268u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_18f31b4; }
    g_ld64_r(c, 8, 0x25fda08u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint64_t)(0x346d000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xc5d600000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x38860000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x594bull);
    c->x[8] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffe0000000000000ull) | (ROR64(c->x[8], 11) & 0x1fffffffffffffull));
    c->x[20] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
L_18f31a0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f31a8ull; f_1901510(c);
    g_ld32_u(c, 0xc268u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f31a0; }
L_18f31b4:;
    g_ld64_u(c, 0x3a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x18f31c4u);
    g_ld64_u(c, 0x3a74u);
    if (c->x[20] == 0) { goto L_18f31e4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18f31dcu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f31e4ull; f_18f69d4(c);
L_18f31e4:;
    g_st64_u(c, 0x3a7fu);
L_18f31e8:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x18f31f0ull; f_18e2278(c);
    g_ld64_u(c, 0x6a74u);
    g_st32_u(c, 0xca7fu);
    if (c->x[20] == 0) { goto L_18f3210; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f3204ull; f_18f42ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f320cull; f_18819e4(c);
    g_st64_u(c, 0x6a7fu);
L_18f3210:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f321c(Cpu *c) {
    FN_ENTER(0x18f321cull);
L_18f321c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0xc288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18f32e4; }
    g_ld64_u(c, 0x6a80u);
    if (c->x[0] == 0) { goto L_18f324c; }
    c->x[30] = 0x18f324cull; f_18f4394(c);
L_18f324c:;
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x18f3258ull; f_18e2320(c);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0xca9fu);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18f326cu);
    g_ld32_u(c, 0xc288u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18f32dc; }
    c->x[8] = (uint32_t)(0x12u);
    g_addi64(c, 0x78280u);
    g_st32_u(c, 0xc288u);
    c->x[30] = 0x18f3288ull; f_1900eec(c);
    g_ld32_u(c, 0xc288u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_18f32dc; }
    g_ld64_r(c, 8, 0x25fda08u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint64_t)(0x346d000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xc5d600000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x38860000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x594bull);
    c->x[8] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffe0000000000000ull) | (ROR64(c->x[8], 11) & 0x1fffffffffffffull));
    c->x[21] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
L_18f32bc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f32c4ull; f_1901510(c);
    g_ld32_u(c, 0xc288u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_18f32dc; }
    g_ld32_u(c, 0xc288u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f32bc; }
L_18f32dc:;
    g_st32_u(c, 0x27fu);
    goto L_18f32f0;
L_18f32e4:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
L_18f32f0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f3300(Cpu *c) {
    FN_ENTER(0x18f3300ull);
L_18f3300:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xc268u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_18f339c; }
    g_ld32_u(c, 0xc268u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18f3380; }
    c->x[8] = (uint32_t)(0x11u);
    g_addi64(c, 0x78260u);
    g_st32_u(c, 0xc268u);
    c->x[30] = 0x18f3338ull; f_1900eec(c);
    g_ld32_u(c, 0xc268u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18f3380; }
    g_ld64_r(c, 8, 0x25fda08u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint64_t)(0x346d000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xc5d600000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x38860000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x594bull);
    c->x[8] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffe0000000000000ull) | (ROR64(c->x[8], 11) & 0x1fffffffffffffull));
    c->x[20] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
L_18f336c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f3374ull; f_1901510(c);
    g_ld32_u(c, 0xc268u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f336c; }
L_18f3380:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x18f3388ull; f_18e235c(c);
    g_ld64_u(c, 0x6a60u);
    if (c->x[0] == 0) { goto L_18f339c; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18f4394(c));
L_18f339c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f33a8(Cpu *c) {
    FN_ENTER(0x18f33a8ull);
L_18f33a8:;
    g_ld32_u(c, 0xc009u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x2u);
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { goto L_18f33c4; }
    g_ld32_u(c, 0xc809u);
    g_st32_u(c, 0x109u);
    return;
L_18f33c4:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_18f33cc(Cpu *c) {
    FN_ENTER(0x18f33ccull);
L_18f33cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x3b008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f3408; }
    g_ld32_u(c, 0xd813u);
    if ((uint32_t)c->x[19] == 0) { goto L_18f3408; }
    g_addi64(c, 0xdc000u);
    c->x[30] = 0x18f33f0ull; f_18fe208(c);
    c->x[8] = (uint32_t)(0x64u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[0] * (uint64_t)(uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x14d1fu);
    g_csel(c, 0x257fe0u);
    goto L_18f340c;
L_18f3408:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18f340c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f3418(Cpu *c) {
    FN_ENTER(0x18f3418ull);
L_18f3418:;
    return;
}
void f_18f341c(Cpu *c) {
    FN_ENTER(0x18f341cull);
L_18f341c:;
    g_ld64_u(c, 0x408u);
    if (c->x[8] == 0) { goto L_18f3448; }
    g_ldp64_d(c, 0x50143u);
    c->x[9] = (uint64_t)(c->x[10] & 0x1ull);
    c->x[11] = (uint64_t)(c->x[9] | c->x[3]);
    if (c->x[11] == 0) { goto L_18f3448; }
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)c->x[10] >> 1));
    if (c->x[9] == 0) { goto L_18f3444; }
    g_ld64_u(c, 0x8u);
    g_ldst_x(c, 0x1b8d03u);
L_18f3444:;
    TAIL_CALL(rt_br(c, 3));
L_18f3448:;
    return;
}
void f_18f344c(Cpu *c) {
    FN_ENTER(0x18f344cull);
L_18f344c:;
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
    c->x[30] = 0x18f3478ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18f34a0; }
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0xc08u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x808u);
    c->x[9] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x55d29u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x10109u);
L_18f34a0:;
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18f34ac(Cpu *c) {
    FN_ENTER(0x18f34acull);
L_18f34ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f34c0ull; f_18e2e5c(c);
    g_ld64_r(c, 8, 0x25fdac8u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xb4fffu);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x3a68u);
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f3508; }
    c->x[1] = (uint32_t)(0x9u);
    c->x[30] = 0x18f34f4ull; f_1885cd4(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = 0x1cf52ccull;
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1887ba8(c));
L_18f3508:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f3514(Cpu *c) {
    FN_ENTER(0x18f3514ull);
L_18f3514:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x56508u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_18f355c; }
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x3a68u);
    c->x[30] = 0x18f3548ull; f_18f3ae4(c);
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_18f356c; }
    c->x[30] = 0x18f3554ull; f_18819e4(c);
    g_st64_u(c, 0x1a7fu);
    goto L_18f356c;
L_18f355c:;
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_18f3588; }
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x3a68u);
L_18f356c:;
    g_ld64_u(c, 0x1674u);
    if (c->x[20] == 0) { goto L_18f3588; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f357cull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f3584ull; f_18f69d4(c);
    g_st64_u(c, 0x167fu);
L_18f3588:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18e2e84(c));
}
void f_18f3598(Cpu *c) {
    FN_ENTER(0x18f3598ull);
L_18f3598:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x18f35b4u);
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_18f35c4; }
    c->x[30] = 0x18f35c0ull; f_18819e4(c);
    g_st64_u(c, 0x1a7fu);
L_18f35c4:;
    g_ld64_u(c, 0x1674u);
    if (c->x[20] == 0) { goto L_18f35e0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f35d4ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f35dcull; f_18f69d4(c);
    g_st64_u(c, 0x167fu);
L_18f35e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f35ec(Cpu *c) {
    FN_ENTER(0x18f35ecull);
L_18f35ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x56508u);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_18f3634; }
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x3a68u);
    c->x[30] = 0x18f3620ull; f_18f3ae4(c);
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_18f3644; }
    c->x[30] = 0x18f362cull; f_18819e4(c);
    g_st64_u(c, 0x1a7fu);
    goto L_18f3644;
L_18f3634:;
    g_ld64_u(c, 0x1668u);
    if (c->x[8] == 0) { goto L_18f3660; }
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x3a68u);
L_18f3644:;
    g_ld64_u(c, 0x1674u);
    if (c->x[20] == 0) { goto L_18f3660; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f3654ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f365cull; f_18f69d4(c);
    g_st64_u(c, 0x167fu);
L_18f3660:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f3668ull; f_18e2e84(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_18f3678(Cpu *c) {
    FN_ENTER(0x18f3678ull);
L_18f3678:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1280u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (c->x[0] == 0) { goto L_18f37bc; }
    g_ld64_u(c, 0x1a89u);
    if (c->x[9] == 0) { goto L_18f37bc; }
    g_ld32_u(c, 0x1a88u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18f36c4ull; f_18e1bc4(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18f36d8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18f3790; }
    c->x[22] = (uint32_t)(0x5a8u);
L_18f36e0:;
    g_ld64_u(c, 0x1a88u);
    g_ld32_u(c, 0x3908u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f376c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f36f4ull; f_18e1bac(c);
    g_ld64_u(c, 0x1a98u);
    g_ld32_u(c, 0x3b08u);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f371c; }
    g_addi64(c, 0x20300u);
    c->x[30] = 0x18f370cull; f_18874dc(c);
    if (c->x[0] == 0) { goto L_18f3724; }
    g_lds_u(c, 0x1803f08u);
    c->x[26] = (uint64_t)(c->x[0] - c->x[8]);
    goto L_18f3728;
L_18f371c:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_18f374c;
L_18f3724:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_18f3728:;
    g_addi64(c, 0x10359u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    hle_memset(c);
    g_addi64(c, 0x8301u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x342u);
    c->x[30] = 0x18f374cull; f_18873d8(c);
L_18f374c:;
    g_ld8_u(c, 0x66e8u);
    g_st32_u(c, 0x5a728u);
    g_ld32_u(c, 0x2e2u);
    g_st32_u(c, 0x5a322u);
    g_ld64_u(c, 0x6e8u);
    g_addi64(c, 0x14101u);
    g_mov64(c, 0x320u);
    hle_memcpy(c);
L_18f376c:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18f377cu);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18f378cu);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18f36e0; }
L_18f3790:;
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f37b4; }
    c->x[1] = (uint32_t)(0x9u);
    c->x[30] = 0x18f37a8ull; f_1885cd4(c);
    g_ld64_u(c, 0x1a88u);
    g_ld32_u(c, 0x1901u);
    c->x[30] = 0x18f37b4ull; f_1887c00(c);
L_18f37b4:;
    g_st32_u(c, 0x27fu);
    goto L_18f37c0;
L_18f37bc:;
    g_st32_u(c, 0x268u);
L_18f37c0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_18f37dc(Cpu *c) {
    FN_ENTER(0x18f37dcull);
L_18f37dc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x828u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_18f3874; }
    g_ld64_u(c, 0x1a95u);
    g_ld32_u(c, 0x1aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f3874; }
    g_ld64_u(c, 0xaa8u);
    if (c->x[8] == 0) { goto L_18f3874; }
    g_ld32_u(c, 0xc37u);
    g_addi64(c, 0x10108u);
    goto L_18f382c;
L_18f3824:;
    g_ld64_u(c, 0x1a95u);
    g_mov64(c, 0x308u);
L_18f382c:;
    g_ldst_s(c, 0x1f81d0au);
    g_ld32_u(c, 0x5a509u);
    g_addi64(c, 0x82abu);
    g_addi64(c, 0x1014cu);
    g_addsub_rs(c, 0x1ad5fu);
    g_csel(c, 0x833f8u);
    g_addsub_rs(c, 0x15d3fu);
    if (COND_NE(c)) { goto L_18f3870; }
    g_addi64(c, 0x10516u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18f385cull; f_1887424(c);
    g_lds_u(c, 0x1803ea8u);
    g_addi64(c, 0x202a0u);
    g_addi64(c, 0x282a1u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[30] = 0x18f3870ull; f_18873fc(c);
L_18f3870:;
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f3824; }
L_18f3874:;
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18f388c(Cpu *c) {
    FN_ENTER(0x18f388cull);
L_18f388c:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[24] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc01u);
    if ((uint32_t)c->x[21] == 0) { goto L_18f38dc; }
    c->x[30] = 0x18f38c4ull; f_18dc8b4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f38e8; }
    g_ld64_u(c, 0x1a88u);
    if (c->x[8] == 0) { goto L_18f38f4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18f39fc;
L_18f38dc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x6u);
    g_st32_u(c, 0x268u);
    goto L_18f39fc;
L_18f38e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0xbu);
    g_st32_u(c, 0x268u);
    goto L_18f39fc;
L_18f38f4:;
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x18f38fcull; f_1881994(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18f39f0; }
    c->x[2] = (uint32_t)(0x50u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x35fffu);
    c->x[30] = 0x18f3920ull; f_18873c8(c);
    g_addi64(c, 0x202e0u);
    g_stp64_d(c, 0xb5fffu);
    c->x[30] = 0x18f392cull; f_18873c8(c);
    c->x[8] = (uint32_t)(0x5b8u);
    g_st64_u(c, 0x22ffu);
    g_st32_u(c, 0x4affu);
    g_st32_u(c, 0x3effu);
    c->x[22] = (uint32_t)(0u + (uint32_t)c->x[21] * (uint32_t)c->x[8]);
    g_st64_u(c, 0x1a97u);
    c->x[30] = 0x18f3948ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f3954ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_18f39e0; }
    if ((uint32_t)c->x[22] == 0) { goto L_18f3970; }
    g_addi64(c, 0x3008u);
L_18f3960:;
    g_ldst_s(c, 0x1fd091fu);
    g_addi64(c, 0x4108u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x4u);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f3960; }
L_18f3970:;
    g_ld64_u(c, 0x1a9au);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x28357u);
    g_addi64(c, 0x20356u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x1680u);
    g_st64_u(c, 0x2340u);
    g_st32_u(c, 0x4b55u);
    goto L_18f399c;
L_18f3994:;
    g_ld64_u(c, 0x2340u);
    g_addi64(c, 0x5b8339u);
L_18f399c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[25]);
    if (c->x[8] == 0) { goto L_18f39a8; }
    g_stp64_d(c, 0x123ffu);
L_18f39a8:;
    g_lds_u(c, 0x1803f49u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18f39bcull; f_18873d8(c);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f3994; }
    g_ld64_u(c, 0x1a88u);
    if (c->x[8] == 0) { goto L_18f39f4; }
    g_ld64_r(c, 8, 0x25fc9e8u);
    g_st32_u(c, 0x8115u);
    g_st32_u(c, 0x27fu);
    goto L_18f39fc;
L_18f39e0:;
    g_ld64_u(c, 0x1a80u);
    g_st64_u(c, 0x169fu);
    if (c->x[0] == 0) { goto L_18f39f4; }
    c->x[30] = 0x18f39f0ull; f_18819e4(c);
L_18f39f0:;
    g_st64_u(c, 0x1a9fu);
L_18f39f4:;
    g_st64_u(c, 0x1a9fu);
    g_st32_u(c, 0x278u);
L_18f39fc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_18f3a18(Cpu *c) {
    FN_ENTER(0x18f3a18ull);
L_18f3a18:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x4083fu);
    if (COND_CC(c)) { goto L_18f3a30; }
    g_st32_u(c, 0x109u);
    return;
L_18f3a30:;
    g_ld32_u(c, 0x380au);
    g_addsub_is(c, 0x1fa95fu);
    if (COND_NE(c)) { goto L_18f3a48; }
    g_st32_u(c, 0x3801u);
    g_st32_u(c, 0x11fu);
    return;
L_18f3a48:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18f3a54(Cpu *c) {
    FN_ENTER(0x18f3a54ull);
L_18f3a54:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x1813u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x3808u);
    if (c->x[19] == 0) { goto L_18f3ad0; }
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x8276u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_18f3ab8; }
    g_addi64(c, 0x20274u);
    g_addi64(c, 0x28275u);
L_18f3a90:;
    g_ld64_u(c, 0x517u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1803e69u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18f3aacull; f_18873fc(c);
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2e8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f3a90; }
L_18f3ab8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_18873c8(c));
L_18f3ad0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18f3ae4(Cpu *c) {
    FN_ENTER(0x18f3ae4ull);
L_18f3ae4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x8276u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_18f3b3c; }
    g_addi64(c, 0x20274u);
    g_addi64(c, 0x28275u);
L_18f3b14:;
    g_ld64_u(c, 0x517u);
    g_stp64_d(c, 0x123ffu);
    g_lds_u(c, 0x1803e69u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18f3b30ull; f_18873fc(c);
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2e8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f3b14; }
L_18f3b3c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_18873c8(c));
}
void f_18f3b54(Cpu *c) {
    FN_ENTER(0x18f3b54ull);
L_18f3b54:;
    return;
}
void f_18f3b58(Cpu *c) {
    FN_ENTER(0x18f3b58ull);
L_18f3b58:;
    c->x[0] = (uint32_t)(0u | 0x2000u);
    return;
}
void f_18f3b60(Cpu *c) {
    FN_ENTER(0x18f3b60ull);
L_18f3b60:;
    g_ld64_r(c, 8, 0x25fb228u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f3ba8; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x18f3b90ull; f_18f232c(c);
    g_ld32_u(c, 0x3e8u);
    g_ld64_u(c, 0x7e9u);
    g_addsub_is(c, 0x91fu);
    g_ldp64_d(c, 0x57fddu);
    g_csel(c, 0x8a7e0u);
    g_addi64(c, 0x203ffu);
L_18f3ba8:;
    return;
}
void f_18f3bac(Cpu *c) {
    FN_ENTER(0x18f3bacull);
L_18f3bac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb228u);
    g_mov64(c, 0x9u);
    g_ld64_u(c, 0x100u);
    c->x[19] = (uint32_t)(0xfdu);
    if (c->x[0] == 0) { goto L_18f3bf0; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x122u);
    c->x[30] = 0x18f3be0ull; f_18f2278(c);
    g_ld32_u(c, 0xbe8u);
    g_ldst_s(c, 0x1fc1ba9u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0xa673u);
L_18f3bf0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f3c00(Cpu *c) {
    FN_ENTER(0x18f3c00ull);
L_18f3c00:;
    g_addi64(c, 0x1207ffu);
    g_st64_u(c, 0x83fcu);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_stp64_d(c, 0x257c62u);
    g_ldst_s(c, 0x1ec0ba9u);
    c->x[9] = (uint32_t)(0xffffffc8u);
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x1e80ba9u);
    g_addi64(c, 0x3e9u);
    c->x[0] = (uint64_t)(0x2e82000ull);
    g_addi64(c, 0x80129u);
    g_st64_u(c, 0x47e1u);
    g_addi64(c, 0x370000u);
    g_ldst_s(c, 0x1e00fa9u);
    g_addi64(c, 0x883e9u);
    c->x[1] = (uint32_t)(0u | 0x200u);
    g_addi64(c, 0x38129u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x102u);
    g_ldst_s(c, 0x1d80fa9u);
    g_addi64(c, 0x103a9u);
    g_ldst_s(c, 0x1d00fa9u);
    g_ldst_s(c, 0x1e81fa9u);
    g_stp64_d(c, 0x2d7ce6u);
    g_ldst_s(c, 0x1c80fa9u);
    g_ldst_s(c, 0x1e01fa9u);
    g_ldst_s(c, 0x1c00fa9u);
    g_ldst_s(c, 0x1d81fa9u);
    g_stp64_d(c, 0x297ca4u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1b80fa9u);
    g_ldst_s(c, 0x1d01fa9u);
    g_ldst_s(c, 0x1b00fa9u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x18f3c9cull; f_1994c68(c);
    g_ld64_r(c, 8, 0x25fdad0u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18f3cb8; }
    c->x[0] = 0x2e82370ull;
    rt_blr(c, 8, 0x18f3cb8u);
L_18f3cb8:;
    g_ldp64_d(c, 0x457fddu);
    g_ld64_u(c, 0x83fcu);
    g_addi64(c, 0x1203ffu);
    return;
}
void f_18f3cc8(Cpu *c) {
    FN_ENTER(0x18f3cc8ull);
L_18f3cc8:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18f3ccc:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x93fu);
    g_stp64_d(c, 0x127ffu);
    g_st32_u(c, 0x193fu);
    g_addsub_is(c, 0x800d1fu);
    g_st8_u(c, 0x713fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f3ccc; }
    g_st32_u(c, 0x4001fu);
    return;
}
void f_18f3cf4(Cpu *c) {
    FN_ENTER(0x18f3cf4ull);
L_18f3cf4:;
    v_stp_p(c, 0x3c3fd09u);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint64_t)(0x1cf5000ull);
    g_lds_u(c, 0x1840288u);
    c->x[9] = (uint32_t)(0x10620000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4dd3u);
    c->x[9] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[9], 38) & 0x3ffffffull));
    c->x[1] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(0x3e8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1] * (uint32_t)c->x[9]);
    g_addi64(c, 0x2f2000u);
    c->x[30] = 0x18f3d3cull; f_18f3c00(c);
    c->x[0] = 0x1cf533bull;
    c->x[30] = 0x18f3d48ull; f_18f3c00(c);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x206909u);
    fp_imm_s(c, 8, 0xbf800000u);
    g_addi64(c, 0x10295u);
    c->x[20] = (uint64_t)(0x1cf5000ull);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x378294u);
L_18f3d64:;
    g_ld8_u(c, 0x32a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f3dac; }
    g_ldp32_d(c, 0xff5509u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_18f3d94; }
    g_ldp32_d(c, 0x35549u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 1, 0);
    fp_fromint_s(c, 0, (uint32_t)c->x[9], 32, 1, 0);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
L_18f3d94:;
    fp_dp1_p(c, 0x1000u);
    g_ldp32_d(c, 0xf95462u);
    g_ldst_s(c, 0x1f81aa4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18f3dacull; f_18f3c00(c);
L_18f3dac:;
    g_addi64(c, 0x1273u);
    g_addi64(c, 0x202b5u);
    g_addsub_is(c, 0x40e7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f3d64; }
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = 0x1cf53b3ull;
    v_ldp_p(c, 0x42fd09u);
    TAIL_CALL(f_18f3c00(c));
}
void f_18f3dd8(Cpu *c) {
    FN_ENTER(0x18f3dd8ull);
L_18f3dd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0x404u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    hle_memset(c);
    g_st64_u(c, 0x2067fu);
    g_st8_u(c, 0x10427fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f3e08(Cpu *c) {
    FN_ENTER(0x18f3e08ull);
L_18f3e08:;
    return;
}
void f_18f3e0c(Cpu *c) {
    FN_ENTER(0x18f3e0cull);
L_18f3e0c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x104288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f3e34; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_18f3e5c;
L_18f3e34:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f3e3cull; f_18f3cc8(c);
    g_ld64_r(c, 9, 0x25fb228u);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x529u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x20689u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x104289u);
L_18f3e5c:;
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f3e6c(Cpu *c) {
    FN_ENTER(0x18f3e6cull);
L_18f3e6c:;
    g_ld8_u(c, 0x104008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f3e78; }
    g_st8_u(c, 0x10401fu);
L_18f3e78:;
    return;
}
void f_18f3e7c(Cpu *c) {
    FN_ENTER(0x18f3e7cull);
L_18f3e7c:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x104289u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if ((uint32_t)c->x[9] == 0) { goto L_18f3fc8; }
    g_ld64_r(c, 9, 0x25fb218u);
    g_ld64_u(c, 0x136u);
    if (c->x[22] == 0) { goto L_18f3fc8; }
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x17fffu);
    g_ld32_u(c, 0x6ac8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f3f88; }
    g_ld64_u(c, 0x142d7u);
    g_addi64(c, 0x702d8u);
    g_addi64(c, 0x3f9u);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_18f3ee4:;
    g_ld64_u(c, 0x315u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_18f3f70; }
    g_ld32_u(c, 0x1abbu);
    g_addsub_is(c, 0x3eb7fu);
    if (COND_HI(c)) { goto L_18f3f70; }
    g_mov64(c, 0x2a0u);
    g_ldst_x(c, 0x186f3au);
    c->x[30] = 0x18f3f08ull; f_18e9df0(c);
    c->x[27] = (uint64_t)(c->x[20] + (c->x[27] << 5));
    g_st32_u(c, 0x360u);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18f3f18ull; f_18e9ee4(c);
    g_st32_u(c, 0x760u);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18f3f24ull; f_18e9f34(c);
    g_st32_u(c, 0xb60u);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x18f3f30ull; f_18e9e98(c);
    g_mov64(c, 0x36au);
    g_ldp32_d(c, 0x375528u);
    g_ldst_s(c, 0x1cd14cu);
    g_addi64(c, 0xc54bu);
    if ((uint32_t)c->x[12] == 0) { goto L_18f3f60; }
    g_ld32_u(c, 0x16au);
    g_st32_u(c, 0xf6au);
    g_ld32_u(c, 0x1b6au);
    g_st32_u(c, 0x176au);
    g_st32_u(c, 0x168u);
    g_st32_u(c, 0x1b69u);
    goto L_18f3f70;
L_18f3f60:;
    g_st32_u(c, 0x168u);
    g_stp32_d(c, 0xb6d29u);
    g_st32_u(c, 0xf68u);
    g_st8_u(c, 0x15au);
L_18f3f70:;
    g_lds_u(c, 0x1806ac8u);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[8] << 3));
    g_addi64(c, 0x8318u);
    g_addi64(c, 0x70108u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f3ee4; }
L_18f3f88:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3c289u);
    g_addi64(c, 0x3eau);
L_18f3f94:;
    g_ldst_x(c, 0x1a214bu);
    if ((uint32_t)c->x[11] != 0) { goto L_18f3fa0; }
    g_ldst_s(c, 0x1e0013fu);
L_18f3fa0:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[8]);
    g_ld8_u(c, 0x56bu);
    if ((uint32_t)c->x[11] != 0) { goto L_18f3fb0; }
    g_st8_u(c, 0x13fu);
L_18f3fb0:;
    g_addi64(c, 0x2108u);
    g_addi64(c, 0x40129u);
    g_addsub_is(c, 0x40d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f3f94; }
    g_st32_u(c, 0x27fu);
    goto L_18f3fcc;
L_18f3fc8:;
    g_st32_u(c, 0x268u);
L_18f3fcc:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18f3fec(Cpu *c) {
    FN_ENTER(0x18f3fecull);
L_18f3fec:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    if (c->x[20] == 0) { goto L_18f4034; }
    c->x[2] = (uint32_t)(0x404u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18f4044; }
    g_ld64_u(c, 0x508u);
    goto L_18f4054;
L_18f4034:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    goto L_18f4070;
L_18f4044:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18f4050ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
L_18f4054:;
    g_ld64_u(c, 0x206a9u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18f4060ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    g_st32_u(c, 0x40288u);
    g_st32_u(c, 0x27fu);
L_18f4070:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f4080(Cpu *c) {
    FN_ENTER(0x18f4080ull);
L_18f4080:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    return;
}
void f_18f408c(Cpu *c) {
    FN_ENTER(0x18f408cull);
L_18f408c:;
    return;
}
void f_18f4090(Cpu *c) {
    FN_ENTER(0x18f4090ull);
L_18f4090:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[20] == 0) { goto L_18f40fc; }
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f40fc; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x116u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_18f40cc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] << ((uint32_t)c->x[21] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[20]);
    if ((uint32_t)c->x[8] == 0) { goto L_18f40f0; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x18f40e4ull; f_18ec7cc(c);
    if (c->x[0] == 0) { goto L_18f40f0; }
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x4408u);
L_18f40f0:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_is(c, 0x40abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f40cc; }
L_18f40fc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18f4110(Cpu *c) {
    FN_ENTER(0x18f4110ull);
L_18f4110:;
    c->x[8] = (uint32_t)(0x3e8u);
    g_st32_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1008u);
    return;
}
void f_18f4124(Cpu *c) {
    FN_ENTER(0x18f4124ull);
L_18f4124:;
    return;
}
void f_18f4128(Cpu *c) {
    FN_ENTER(0x18f4128ull);
L_18f4128:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_18f413c; }
    c->x[9] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1u);
    g_st32_u(c, 0x109u);
    return;
L_18f413c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18f414c(Cpu *c) {
    FN_ENTER(0x18f414cull);
L_18f414c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld8_u(c, 0x1008u);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] == 0) { goto L_18f4210; }
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x142d5u);
    if (c->x[21] == 0) { goto L_18f4210; }
    g_lds_u(c, 0x1800017u);
    c->x[30] = 0x18f418cull; f_1885738(c);
    g_lds_u(c, 0x1806acau);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_18f4210; }
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8] * c->x[23]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x702c9u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_18f41b4:;
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1d59fu);
    if (COND_EQ(c)) { goto L_18f4200; }
    g_ld32_u(c, 0x298du);
    g_addsub_is(c, 0xa9bfu);
    if (COND_NE(c)) { goto L_18f4200; }
    g_ld32_u(c, 0x198du);
    g_addsub_is(c, 0x3e9bfu);
    if (COND_HI(c)) { goto L_18f4200; }
    c->x[13] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[13] & 31));
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[20]);
    if ((uint32_t)c->x[14] == 0) { goto L_18f41f0; }
    g_ld64_u(c, 0x26du);
    g_st64_u(c, 0x418du);
    goto L_18f4200;
L_18f41f0:;
    g_ld64_u(c, 0x418cu);
    g_addsub_rs(c, 0x1a19fu);
    g_csel(c, 0x1fdacu);
    c->x[0] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[0]);
L_18f4200:;
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x854au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f41b4; }
    goto L_18f4214;
L_18f4210:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18f4214:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18f4228(Cpu *c) {
    FN_ENTER(0x18f4228ull);
L_18f4228:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x38260u);
    g_stp64_d(c, 0x14fffu);
    g_st32_u(c, 0x127fu);
    g_stp64_d(c, 0x94fffu);
    c->x[30] = 0x18f425cull; f_1886a3c(c);
    g_addi64(c, 0x58260u);
    c->x[30] = 0x18f4264ull; f_18fe1a8(c);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x18f426cull; f_1991bb8(c);
    g_st64_u(c, 0x3427fu);
    g_st64_u(c, 0xe7fu);
    g_st64_u(c, 0x1a7fu);
    if ((uint32_t)c->x[20] == 0) { goto L_18f42d8; }
    c->x[30] = 0x18f4280ull; f_18817f0(c);
    c->x[8] = (uint32_t)(0x620u);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[20] * (uint64_t)(uint32_t)c->x[8]);
    c->x[30] = 0x18f4290ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18f42d4; }
    g_mov64(c, 0x2b6u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_18f42a0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f42a8ull; f_1991bb8(c);
    g_st64_u(c, 0x30edfu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_addi64(c, 0x6202d6u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f42a0; }
    g_st64_u(c, 0xe75u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_18f42d8; }
    g_st64_u(c, 0x275u);
    g_stp32_d(c, 0x74fffu);
    g_st32_u(c, 0xa74u);
    goto L_18f42d8;
L_18f42d4:;
    g_st64_u(c, 0xe7fu);
L_18f42d8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18f42ec(Cpu *c) {
    FN_ENTER(0x18f42ecull);
L_18f42ec:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe74u);
    if (c->x[20] == 0) { goto L_18f4364; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f4314ull; f_18f6a20(c);
    g_addsub_is(c, 0xc40c1fu);
    if (COND_CC(c)) { goto L_18f4358; }
    c->x[9] = (uint64_t)(0xa72000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xf05300000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x97820000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 5) & 0x7ffffffffffffffull);
    g_mov64(c, 0x295u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x9cbdull);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
L_18f4340:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f4348ull; f_1991cb0(c);
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x6202b5u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18f4340; }
L_18f4358:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f4360ull; f_18f69d4(c);
    g_st64_u(c, 0xe7fu);
L_18f4364:;
    g_addi64(c, 0x68260u);
    c->x[30] = 0x18f436cull; f_1991cb0(c);
    g_addi64(c, 0x38260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1886a48(c));
}
void f_18f4384(Cpu *c) {
    FN_ENTER(0x18f4384ull);
L_18f4384:;
    g_st64_u(c, 0x1401u);
    return;
}
void f_18f438c(Cpu *c) {
    FN_ENTER(0x18f438cull);
L_18f438c:;
    g_st64_u(c, 0x1001u);
    return;
}
void f_18f4394(Cpu *c) {
    FN_ENTER(0x18f4394ull);
L_18f4394:;
    g_ldst_s(c, 0xc0c1fu);
    return;
}
void f_18f439c(Cpu *c) {
    FN_ENTER(0x18f439cull);
L_18f439c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_18f4478; }
    g_ld64_u(c, 0x1289u);
    if (c->x[9] == 0) { goto L_18f4474; }
    g_ld32_u(c, 0x1288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f446c; }
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18f43e0ull; f_1885714(c);
    g_ld32_u(c, 0x1288u);
    g_ld64_u(c, 0x281u);
    g_addsub_is(c, 0x291fu);
    g_mov64(c, 0x29u);
    if (COND_LT(c)) { goto L_18f440c; }
    g_ldp32_d(c, 0x55149u);
    g_addsub_rs(c, 0x1255fu);
    g_csel(c, 0x5a7e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0x620u);
    c->x[9] = (uint64_t)(c->x[1] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[10]));
L_18f440c:;
    g_ld64_u(c, 0x30d29u);
    g_ld64_u(c, 0x7eau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_18f446c; }
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18f443c; }
    g_ldp32_d(c, 0x55128u);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x5a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x620u);
    c->x[1] = (uint64_t)(c->x[1] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
L_18f443c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f4444ull; f_1991d60(c);
    g_ld32_u(c, 0x1288u);
    g_addsub_is(c, 0x2908u);
    if (COND_LT(c)) { goto L_18f4464; }
    g_ldp32_d(c, 0x55149u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1257fu);
    g_csel(c, 0x252be9u);
    g_stp32_d(c, 0x75109u);
L_18f4464:;
    g_st32_u(c, 0x27fu);
    goto L_18f447c;
L_18f446c:;
    c->x[8] = (uint32_t)(0x2c09u);
    goto L_18f4478;
L_18f4474:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_18f4478:;
    g_st32_u(c, 0x268u);
L_18f447c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f448c(Cpu *c) {
    FN_ENTER(0x18f448cull);
L_18f448c:;
    g_ldst_s(c, 0x1b0cffcu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x6207ffu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x113u);
    g_ldst_s(c, 0x1c80fbfu);
    c->x[30] = 0x18f44c0ull; f_1885714(c);
    g_addi64(c, 0x38296u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f44ccull; f_1886a4c(c);
    g_ld64_u(c, 0x1a97u);
    g_mov64(c, 0x2c0u);
    c->x[24] = (uint64_t)(ROR64(c->x[23], 32) & 0xffffffffull);
    c->x[30] = 0x18f44dcull; f_1886a50(c);
    g_addi64(c, 0x58280u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[23]);
    c->x[30] = 0x18f44e8ull; f_18fe208(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x18f44f0ull; f_1885738(c);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 32) & 0xffffffff00000000ull);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1c81faau);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[22] * (uint64_t)(uint32_t)c->x[24]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[9], 32) & 0xffffffffull));
    g_addi64(c, 0x3e0u);
    c->x[22] = (uint64_t)(c->x[10] + c->x[9] * c->x[8]);
    c->x[30] = 0x18f4510ull; f_1991bb8(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x30ff6u);
    c->x[30] = 0x18f4520ull; f_1991d60(c);
    g_ld32_u(c, 0x1289u);
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_18f457c; }
    c->x[10] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0x620u);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x5a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ld64_u(c, 0x289u);
    g_st32_u(c, 0x128bu);
    c->x[20] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f4564ull; f_1991d60(c);
    g_ld64_u(c, 0x30fe8u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x30e88u);
    c->x[30] = 0x18f4574ull; f_1991cb0(c);
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18f4588;
L_18f457c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18f4584ull; f_1991cb0(c);
    c->x[8] = (uint32_t)(0x4c0du);
L_18f4588:;
    g_st32_u(c, 0x268u);
    g_addi64(c, 0x6203ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ffcu);
    return;
}
void f_18f45a8(Cpu *c) {
    FN_ENTER(0x18f45a8ull);
L_18f45a8:;
    g_ldp64_d(c, 0x9012au);
    if (c->x[10] == 0) { goto L_18f45b8; }
    if (c->x[9] != 0) { goto L_18f45c0; }
    TAIL_CALL(f_18f46bc(c));
L_18f45b8:;
    if (c->x[9] == 0) { goto L_18f45c0; }
    TAIL_CALL(f_18f45d0(c));
L_18f45c0:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18f45d0(Cpu *c) {
    FN_ENTER(0x18f45d0ull);
L_18f45d0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x18f45f4ull; f_1885714(c);
    g_st32_u(c, 0x27fu);
    g_ld32_u(c, 0x1288u);
    c->x[21] = (uint32_t)(0x620u);
L_18f4600:;
    if ((uint32_t)c->x[8] == 0) { goto L_18f46a8; }
    g_ld64_u(c, 0x281u);
    g_addsub_is(c, 0x291fu);
    g_mov64(c, 0x29u);
    if (COND_LT(c)) { goto L_18f4628; }
    g_ldp32_d(c, 0x55149u);
    g_addsub_rs(c, 0x1255fu);
    g_csel(c, 0x5a7e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(c->x[1] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[21]));
L_18f4628:;
    g_ld64_u(c, 0x30d29u);
    g_ld64_u(c, 0xfeau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_18f46a8; }
    g_ld64_u(c, 0x1680u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0xd29u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18f4660; }
    g_ldp32_d(c, 0x55148u);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x5a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[1] = (uint64_t)(c->x[1] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[21]));
L_18f4660:;
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x18f4668u);
    g_ld32_u(c, 0xbe9u);
    g_st32_u(c, 0x269u);
    g_ld32_u(c, 0x1288u);
    g_addsub_is(c, 0x290au);
    if (COND_LT(c)) { goto L_18f4694; }
    g_ldp32_d(c, 0x55168u);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1219fu);
    g_csel(c, 0x252fe8u);
    g_stp32_d(c, 0x75148u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_18f4694:;
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_18f4600; }
    c->x[8] = (uint32_t)(0x4c0du);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_18f46a8; }
    g_st32_u(c, 0x27fu);
L_18f46a8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18f46bc(Cpu *c) {
    FN_ENTER(0x18f46bcull);
L_18f46bc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18f46f0ull; f_1885714(c);
    g_st32_u(c, 0x27fu);
    g_ld32_u(c, 0x1288u);
    g_ld32_u(c, 0xa89u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_18f47ec; }
    g_addi64(c, 0x68295u);
    g_addi64(c, 0x38296u);
    g_addi64(c, 0x58297u);
    c->x[25] = (uint32_t)(0x620u);
L_18f4714:;
    g_ld64_u(c, 0x1280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x18f472cu);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f47dc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f4740ull; f_1886a4c(c);
    g_ld64_u(c, 0x1a9au);
    g_mov64(c, 0x2c0u);
    c->x[24] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    c->x[30] = 0x18f4750ull; f_1886a50(c);
    g_mov64(c, 0x2e0u);
    c->x[27] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[26]);
    c->x[30] = 0x18f475cull; f_18fe208(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x18f4764ull; f_1885738(c);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffff00000000ull);
    g_ld64_u(c, 0xfe9u);
    g_ld64_u(c, 0xau);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[24] * (uint64_t)(uint32_t)c->x[27]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x689u);
    g_st64_u(c, 0x34288u);
    g_ld32_u(c, 0x1288u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_18f47d0; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a7e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x289u);
    c->x[24] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[25]));
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x128bu);
    c->x[30] = 0x18f47c0ull; f_1991d60(c);
    g_ld64_u(c, 0x34288u);
    g_st64_u(c, 0x30f08u);
    g_ld32_u(c, 0x1288u);
    g_ld32_u(c, 0xa89u);
L_18f47d0:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f4714; }
    goto L_18f47ec;
L_18f47dc:;
    c->x[9] = (uint32_t)(0x2c09u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18f47ec; }
    g_st32_u(c, 0x27fu);
L_18f47ec:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18f480c(Cpu *c) {
    FN_ENTER(0x18f480cull);
L_18f480c:;
    g_ld64_r(c, 9, 0x25fd9d8u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18f4818:;
    g_ld32_u(c, 0x12au);
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x18108u);
    g_stp64_d(c, 0x32fffu);
    g_stp32_d(c, 0x12feau);
    g_addsub_is(c, 0x600d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f4818; }
    g_st64_u(c, 0x1801fu);
    g_st64_u(c, 0x1941fu);
    g_st32_u(c, 0x3301fu);
    g_st64_u(c, 0x19c1fu);
    return;
}
void f_18f4848(Cpu *c) {
    FN_ENTER(0x18f4848ull);
L_18f4848:;
    g_ld32_u(c, 0x30008u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18f4874; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8009u);
L_18f485c:;
    g_ldst_s(c, 0x1fc0d3fu);
    g_lds_u(c, 0x183000au);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x18129u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f485c; }
L_18f4874:;
    g_st32_u(c, 0x3041fu);
    g_st64_u(c, 0x1941fu);
    return;
}
void f_18f4880(Cpu *c) {
    FN_ENTER(0x18f4880ull);
L_18f4880:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x1cf5000ull);
    g_lds_u(c, 0x1830668u);
    c->x[9] = (uint32_t)(0x10620000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4dd3u);
    c->x[9] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[9], 38) & 0x3ffffffull));
    c->x[2] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(0x3e8u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[2] * (uint32_t)c->x[9]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x308261u);
    g_addi64(c, 0x3fc000u);
    c->x[30] = 0x18f48d8ull; f_18f3c00(c);
    c->x[0] = 0x1cf5434ull;
    c->x[30] = 0x18f48e4ull; f_18f3c00(c);
    g_ld32_u(c, 0x32a61u);
    g_ld32_u(c, 0x32e62u);
    if ((uint32_t)c->x[1] == 0) { goto L_18f48f8; }
    c->x[3] = (uint32_t)(udiv32((uint32_t)c->x[2], (uint32_t)c->x[1]));
    goto L_18f48fc;
L_18f48f8:;
    c->x[3] = (uint32_t)(0u | 0u);
L_18f48fc:;
    c->x[0] = 0x1cf547cull;
    c->x[30] = 0x18f4908ull; f_18f3c00(c);
    g_ld32_u(c, 0x30269u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_18f4e4c; }
    if (((c->x[20] >> 0) & 1) == 0) { goto L_18f4b80; }
    c->x[20] = (uint64_t)(0x1cf5000ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x827bu);
    g_addi64(c, 0x4ad294u);
    c->x[23] = (uint32_t)(0xffffffffu);
    c->x[25] = (uint32_t)(0x17ffu);
    c->x[28] = (uint32_t)(0x27ffu);
    c->x[22] = (uint32_t)(0x71ffu);
    c->x[26] = (uint32_t)(0x2800u);
    c->x[24] = (uint32_t)(0x7200u);
L_18f4940:;
    g_ldp32_d(c, 0xfd6c41u);
    g_ld32_u(c, 0x363u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    if ((uint32_t)c->x[2] == 0) { goto L_18f4954; }
    c->x[4] = (uint32_t)(udiv32((uint32_t)c->x[3], (uint32_t)c->x[2]));
L_18f4954:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 16) & 0xffffu);
    g_addsub_rs(c, 0x1651fu);
    if (COND_GT(c)) { goto L_18f4994; }
    g_addsub_is(c, 0x5fe91fu);
    if (COND_LE(c)) { goto L_18f49c8; }
    g_addsub_is(c, 0x83e91fu);
    if (COND_GT(c)) { goto L_18f4a24; }
    g_addsub_is(c, 0x60091fu);
    if (COND_EQ(c)) { goto L_18f4ab8; }
    g_addsub_is(c, 0x80091fu);
    if (COND_EQ(c)) { goto L_18f4ac4; }
    g_addsub_is(c, 0x82091fu);
    if (COND_NE(c)) { goto L_18f4b54; }
    c->x[5] = 0x1cf5501ull;
    goto L_18f4b5c;
L_18f4994:;
    g_addsub_rs(c, 0x1711fu);
    if (COND_LE(c)) { goto L_18f49f4; }
    g_addsub_rs(c, 0x1591fu);
    if (COND_GT(c)) { goto L_18f4a48; }
    g_addsub_rs(c, 0x1691fu);
    if (COND_EQ(c)) { goto L_18f4ad0; }
    g_addsub_is(c, 0x791fu);
    if (COND_EQ(c)) { goto L_18f4adc; }
    g_addsub_is(c, 0xf91fu);
    if (COND_NE(c)) { goto L_18f4b54; }
    c->x[5] = 0x1cf5564ull;
    goto L_18f4b5c;
L_18f49c8:;
    g_addsub_is(c, 0x1fe91fu);
    if (COND_LE(c)) { goto L_18f4a70; }
    g_addsub_is(c, 0x20091fu);
    if (COND_EQ(c)) { goto L_18f4ae8; }
    g_addsub_is(c, 0x40091fu);
    if (COND_EQ(c)) { goto L_18f4af4; }
    g_addsub_is(c, 0x42091fu);
    if (COND_NE(c)) { goto L_18f4b54; }
    c->x[5] = 0x1cf54edull;
    goto L_18f4b5c;
L_18f49f4:;
    g_addsub_is(c, 0x591fu);
    if (COND_LT(c)) { goto L_18f4a94; }
    if (COND_EQ(c)) { goto L_18f4b00; }
    c->x[9] = (uint32_t)(0x2100u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18f4b0c; }
    c->x[9] = (uint32_t)(0x2400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18f4b54; }
    c->x[5] = 0x1cf554full;
    goto L_18f4b5c;
L_18f4a24:;
    g_addsub_is(c, 0x84091fu);
    if (COND_EQ(c)) { goto L_18f4b18; }
    g_addsub_is(c, 0xa0091fu);
    if (COND_EQ(c)) { goto L_18f4b24; }
    g_addsub_is(c, 0xc0091fu);
    if (COND_NE(c)) { goto L_18f4b54; }
    c->x[5] = 0x1cf551eull;
    goto L_18f4b5c;
L_18f4a48:;
    g_addsub_rs(c, 0x1611fu);
    if (COND_EQ(c)) { goto L_18f4b30; }
    g_addsub_is(c, 0x1191fu);
    if (COND_EQ(c)) { goto L_18f4b3c; }
    c->x[9] = (uint32_t)(0x8200u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18f4b54; }
    c->x[5] = 0x1cf5587ull;
    goto L_18f4b5c;
L_18f4a70:;
    c->x[5] = 0x1cf54daull;
    g_addsub_is(c, 0x10091fu);
    if (COND_EQ(c)) { goto L_18f4b5c; }
    g_addsub_is(c, 0x18091fu);
    if (COND_NE(c)) { goto L_18f4b54; }
    c->x[5] = 0x1cdfe23ull;
    goto L_18f4b5c;
L_18f4a94:;
    c->x[9] = (uint32_t)(0u | 0x1800u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18f4b48; }
    c->x[9] = (uint32_t)(0x1810u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18f4b54; }
    c->x[5] = 0x1cf552aull;
    goto L_18f4b5c;
L_18f4ab8:;
    c->x[5] = 0x1cf54f7ull;
    goto L_18f4b5c;
L_18f4ac4:;
    c->x[5] = 0x1cf54fdull;
    goto L_18f4b5c;
L_18f4ad0:;
    c->x[5] = 0x1cf5555ull;
    goto L_18f4b5c;
L_18f4adc:;
    c->x[5] = 0x1cf555bull;
    goto L_18f4b5c;
L_18f4ae8:;
    c->x[5] = 0x1cf54e0ull;
    goto L_18f4b5c;
L_18f4af4:;
    c->x[5] = 0x1cf54e8ull;
    goto L_18f4b5c;
L_18f4b00:;
    c->x[5] = 0x1cf552full;
    goto L_18f4b5c;
L_18f4b0c:;
    c->x[5] = 0x1cf553aull;
    goto L_18f4b5c;
L_18f4b18:;
    c->x[5] = 0x1cf5509ull;
    goto L_18f4b5c;
L_18f4b24:;
    c->x[5] = 0x1cf550dull;
    goto L_18f4b5c;
L_18f4b30:;
    c->x[5] = 0x1cf5576ull;
    goto L_18f4b5c;
L_18f4b3c:;
    c->x[5] = 0x1cf557eull;
    goto L_18f4b5c;
L_18f4b48:;
    c->x[5] = 0x1cf5522ull;
    goto L_18f4b5c;
L_18f4b54:;
    c->x[5] = 0x1cf5594ull;
L_18f4b5c:;
    c->x[6] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f4b68ull; f_18f3c00(c);
    g_lds_u(c, 0x1830268u);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x1837bu);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f4940; }
    goto L_18f4e4c;
L_18f4b80:;
    c->x[20] = (uint64_t)(0x1cf5000ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x827au);
    g_addi64(c, 0x4ad294u);
    c->x[28] = (uint32_t)(0xffffffffu);
    c->x[24] = (uint32_t)(0x23ffu);
    c->x[27] = (uint32_t)(0x180fu);
    c->x[22] = (uint32_t)(0x7200u);
    c->x[23] = (uint32_t)(0x71ffu);
    c->x[25] = (uint32_t)(0x8200u);
L_18f4ba8:;
    g_ldst_s(c, 0x1f81b41u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 16) & 0xffffu);
    g_addsub_is(c, 0x7fe91fu);
    if (COND_LE(c)) { goto L_18f4bdc; }
    g_addsub_rs(c, 0x15d1fu);
    if (COND_GT(c)) { goto L_18f4c00; }
    g_addsub_is(c, 0x80091fu);
    if (COND_EQ(c)) { goto L_18f4e3c; }
    g_addsub_is(c, 0x82091fu);
    if (COND_EQ(c)) { goto L_18f4e3c; }
    g_addsub_is(c, 0xc0091fu);
    if (COND_EQ(c)) { goto L_18f4e3c; }
    goto L_18f4c2c;
L_18f4bdc:;
    g_addsub_is(c, 0x1fe91fu);
    if (COND_LE(c)) { goto L_18f4c1c; }
    g_addsub_is(c, 0x20091fu);
    if (COND_EQ(c)) { goto L_18f4e3c; }
    g_addsub_is(c, 0x40091fu);
    if (COND_EQ(c)) { goto L_18f4e3c; }
    g_addsub_is(c, 0x42091fu);
    if (COND_EQ(c)) { goto L_18f4e3c; }
    goto L_18f4c2c;
L_18f4c00:;
    g_addsub_rs(c, 0x1591fu);
    if (COND_EQ(c)) { goto L_18f4e3c; }
    g_addsub_is(c, 0x1191fu);
    if (COND_EQ(c)) { goto L_18f4e3c; }
    g_addsub_rs(c, 0x1651fu);
    if (COND_EQ(c)) { goto L_18f4e3c; }
    goto L_18f4c2c;
L_18f4c1c:;
    g_addsub_is(c, 0x10091fu);
    if (COND_EQ(c)) { goto L_18f4e3c; }
    g_addsub_is(c, 0x18091fu);
    if (COND_EQ(c)) { goto L_18f4e3c; }
L_18f4c2c:;
    g_ldp32_d(c, 0xff6862u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    if ((uint32_t)c->x[2] == 0) { goto L_18f4c3c; }
    c->x[4] = (uint32_t)(udiv32((uint32_t)c->x[3], (uint32_t)c->x[2]));
L_18f4c3c:;
    g_addsub_is(c, 0xbfe91fu);
    if (COND_LE(c)) { goto L_18f4c80; }
    g_addsub_rs(c, 0x1611fu);
    if (COND_LE(c)) { goto L_18f4cb4; }
    g_addsub_is(c, 0xf91fu);
    if (COND_GE(c)) { goto L_18f4d14; }
    c->x[9] = (uint32_t)(0x2400u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18f4d94; }
    c->x[9] = (uint32_t)(0x2800u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18f4da0; }
    g_addsub_is(c, 0x791fu);
    if (COND_NE(c)) { goto L_18f4e24; }
    c->x[5] = 0x1cf555bull;
    goto L_18f4e2c;
L_18f4c80:;
    g_addsub_is(c, 0x5fe91fu);
    if (COND_GT(c)) { goto L_18f4ce8; }
    g_addsub_is(c, 0x1fe91fu);
    if (COND_LE(c)) { goto L_18f4d34; }
    g_addsub_is(c, 0x20091fu);
    if (COND_EQ(c)) { goto L_18f4dac; }
    g_addsub_is(c, 0x40091fu);
    if (COND_EQ(c)) { goto L_18f4db8; }
    g_addsub_is(c, 0x42091fu);
    if (COND_NE(c)) { goto L_18f4e24; }
    c->x[5] = 0x1cf54edull;
    goto L_18f4e2c;
L_18f4cb4:;
    g_addsub_rs(c, 0x16d1fu);
    if (COND_LE(c)) { goto L_18f4d58; }
    c->x[9] = (uint32_t)(0x1810u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18f4dc4; }
    g_addsub_is(c, 0x591fu);
    if (COND_EQ(c)) { goto L_18f4dd0; }
    c->x[9] = (uint32_t)(0x2100u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18f4e24; }
    c->x[5] = 0x1cf553aull;
    goto L_18f4e2c;
L_18f4ce8:;
    g_addsub_is(c, 0x81e91fu);
    if (COND_LE(c)) { goto L_18f4d78; }
    g_addsub_is(c, 0x82091fu);
    if (COND_EQ(c)) { goto L_18f4ddc; }
    g_addsub_is(c, 0x84091fu);
    if (COND_EQ(c)) { goto L_18f4de8; }
    g_addsub_is(c, 0xa0091fu);
    if (COND_NE(c)) { goto L_18f4e24; }
    c->x[5] = 0x1cf550dull;
    goto L_18f4e2c;
L_18f4d14:;
    if (COND_EQ(c)) { goto L_18f4df4; }
    g_addsub_rs(c, 0x1591fu);
    if (COND_EQ(c)) { goto L_18f4e00; }
    g_addsub_is(c, 0x1191fu);
    if (COND_NE(c)) { goto L_18f4e24; }
    c->x[5] = 0x1cf557eull;
    goto L_18f4e2c;
L_18f4d34:;
    c->x[5] = 0x1cf54daull;
    g_addsub_is(c, 0x10091fu);
    if (COND_EQ(c)) { goto L_18f4e2c; }
    g_addsub_is(c, 0x18091fu);
    if (COND_NE(c)) { goto L_18f4e24; }
    c->x[5] = 0x1cdfe23ull;
    goto L_18f4e2c;
L_18f4d58:;
    g_addsub_is(c, 0xc0091fu);
    if (COND_EQ(c)) { goto L_18f4e0c; }
    c->x[9] = (uint32_t)(0u | 0x1800u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18f4e24; }
    c->x[5] = 0x1cf5522ull;
    goto L_18f4e2c;
L_18f4d78:;
    g_addsub_is(c, 0x60091fu);
    if (COND_EQ(c)) { goto L_18f4e18; }
    g_addsub_is(c, 0x80091fu);
    if (COND_NE(c)) { goto L_18f4e24; }
    c->x[5] = 0x1cf54fdull;
    goto L_18f4e2c;
L_18f4d94:;
    c->x[5] = 0x1cf554full;
    goto L_18f4e2c;
L_18f4da0:;
    c->x[5] = 0x1cf5555ull;
    goto L_18f4e2c;
L_18f4dac:;
    c->x[5] = 0x1cf54e0ull;
    goto L_18f4e2c;
L_18f4db8:;
    c->x[5] = 0x1cf54e8ull;
    goto L_18f4e2c;
L_18f4dc4:;
    c->x[5] = 0x1cf552aull;
    goto L_18f4e2c;
L_18f4dd0:;
    c->x[5] = 0x1cf552full;
    goto L_18f4e2c;
L_18f4ddc:;
    c->x[5] = 0x1cf5501ull;
    goto L_18f4e2c;
L_18f4de8:;
    c->x[5] = 0x1cf5509ull;
    goto L_18f4e2c;
L_18f4df4:;
    c->x[5] = 0x1cf5564ull;
    goto L_18f4e2c;
L_18f4e00:;
    c->x[5] = 0x1cf5576ull;
    goto L_18f4e2c;
L_18f4e0c:;
    c->x[5] = 0x1cf551eull;
    goto L_18f4e2c;
L_18f4e18:;
    c->x[5] = 0x1cf54f7ull;
    goto L_18f4e2c;
L_18f4e24:;
    c->x[5] = 0x1cf5594ull;
L_18f4e2c:;
    c->x[6] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f4e38ull; f_18f3c00(c);
    g_ld32_u(c, 0x30269u);
L_18f4e3c:;
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x1835au);
    (void)(subs64(c, c->x[21], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[9])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f4ba8; }
L_18f4e4c:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(0x1cf5000ull);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x3b3000u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_18f3c00(c));
}
void f_18f4e70(Cpu *c) {
    FN_ENTER(0x18f4e70ull);
L_18f4e70:;
    g_lds_u(c, 0x1830009u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_18f4ea4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0xffffffffu);
L_18f4e84:;
    g_ld32_u(c, 0xbu);
    g_addsub_rs(c, 0x1057fu);
    if (COND_EQ(c)) { goto L_18f4eb0; }
    g_addi64(c, 0x114au);
    g_addi64(c, 0x18000u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f4e84; }
    goto L_18f4eb4;
L_18f4ea4:;
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_18f4eb0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_18f4eb4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_18f4ebc(Cpu *c) {
    FN_ENTER(0x18f4ebcull);
L_18f4ebc:;
    g_lds_u(c, 0x1830008u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_GT(c)) { goto L_18f4ee8; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ldst_x(c, 0x192001u);
    g_ld32_u(c, 0x30008u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x30009u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_18f4ee8:;
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_18f4ef4(Cpu *c) {
    FN_ENTER(0x18f4ef4ull);
L_18f4ef4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[2] = (uint32_t)(0x340u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    hle_memset(c);
    g_ld64_r(c, 8, 0x25fd9d8u);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x108u);
    g_addi64(c, 0x340280u);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1a88u);
    g_st32_u(c, 0x3288u);
    g_st32_u(c, 0x4a88u);
    g_st32_u(c, 0x6288u);
    g_st32_u(c, 0x7a88u);
    g_st32_u(c, 0x9288u);
    g_st32_u(c, 0xaa88u);
    g_st32_u(c, 0xc288u);
    g_st32_u(c, 0xda88u);
    g_st32_u(c, 0xf288u);
    g_st32_u(c, 0x10a88u);
    g_st32_u(c, 0x12288u);
    g_st32_u(c, 0x13a88u);
    g_st32_u(c, 0x15288u);
    g_st32_u(c, 0x16a88u);
    g_st32_u(c, 0x18288u);
    g_st32_u(c, 0x19a88u);
    g_st32_u(c, 0x1b288u);
    g_st32_u(c, 0x1ca88u);
    g_st32_u(c, 0x1e288u);
    g_st32_u(c, 0x1fa88u);
    g_st32_u(c, 0x21288u);
    g_st32_u(c, 0x22a88u);
    g_st32_u(c, 0x24288u);
    g_st32_u(c, 0x25a88u);
    g_st32_u(c, 0x27288u);
    g_st32_u(c, 0x28a88u);
    g_st32_u(c, 0x2a288u);
    g_st32_u(c, 0x2ba88u);
    g_st32_u(c, 0x2d288u);
    g_st32_u(c, 0x2ea88u);
    c->x[30] = 0x18f4fb8ull; f_1886a3c(c);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x1b29fu);
    g_st8_u(c, 0xda29fu);
    g_st32_u(c, 0x36e95u);
    hle_strlen(c);
    g_addsub_is(c, 0x3ec1fu);
    c->x[8] = (uint32_t)(0u | 0x1fu);
    g_csel(c, 0x9a015u);
    g_addi64(c, 0x308294u);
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
void f_18f5000(Cpu *c) {
    FN_ENTER(0x18f5000ull);
L_18f5000:;
    g_addi64(c, 0x340000u);
    TAIL_CALL(f_1886a48(c));
}
void f_18f5008(Cpu *c) {
    FN_ENTER(0x18f5008ull);
L_18f5008:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0xda288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f5038; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_18f5090;
L_18f5038:;
    g_addi64(c, 0x340295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f5044ull; f_1886a4c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f504cull; f_18f480c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f5054ull; f_1886a50(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18f5070; }
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x7e8u);
    goto L_18f5080;
L_18f5070:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18f507cull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
L_18f5080:;
    g_st64_u(c, 0x1b288u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xda288u);
    g_st32_u(c, 0x27fu);
L_18f5090:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f50a0(Cpu *c) {
    FN_ENTER(0x18f50a0ull);
L_18f50a0:;
    g_ld8_u(c, 0xda008u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f50ac; }
    g_st8_u(c, 0xda01fu);
L_18f50ac:;
    return;
}
void f_18f50b0(Cpu *c) {
    FN_ENTER(0x18f50b0ull);
L_18f50b0:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x2bfbu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0xda288u);
    c->x[22] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc07u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f51e4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f50fcull; f_1991cec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f51f0; }
    g_addi64(c, 0x340296u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f510cull; f_1886a4c(c);
    c->x[23] = (uint32_t)(0u | 0x1u);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_18f5124; }
    if (((c->x[24] >> 0) & 1) != 0) { goto L_18f5124; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f5120ull; f_1992094(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_18f5124:;
    g_ld32_u(c, 0x5daa8u);
    g_addsub_is(c, 0x1891fu);
    if (COND_EQ(c)) { goto L_18f5200; }
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0x18u);
L_18f5138:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18f5140ull; f_18e3cc4(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x18f5150ull; f_18e3d00(c);
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_18f51f8; }
    g_ld32_u(c, 0x3e8u);
    g_ld32_u(c, 0x27f9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x17u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    c->x[30] = 0x18f5174ull; f_18f4e70(c);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { goto L_18f5190; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x18f5188ull; f_18f4ebc(c);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_18f51c4; }
L_18f5190:;
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[0] * (int64_t)(int32_t)(uint32_t)c->x[26]));
    g_ldp32_d(c, 0x5212bu);
    g_ld32_u(c, 0x50au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[23]);
    g_st32_u(c, 0xd09u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[27] * (uint32_t)c->x[23]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[23]);
    g_st32_u(c, 0x50au);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[9]);
    g_st32_u(c, 0x90au);
    g_ld64_u(c, 0x90au);
    c->x[9] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[9]);
    g_st64_u(c, 0x909u);
L_18f51c4:;
    g_addi64(c, 0x3e0u);
    c->x[24] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[24]);
    c->x[30] = 0x18f51d0ull; f_18e3ce8(c);
    g_ld32_u(c, 0x5daa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xcu);
    g_addsub_rs(c, 0x1231fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18f5138; }
    goto L_18f5200;
L_18f51e4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18f5270;
L_18f51f0:;
    g_st32_u(c, 0x276u);
    goto L_18f5270;
L_18f51f8:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x18f5200ull; f_18e3ce8(c);
L_18f5200:;
    g_ld64_r(c, 8, 0x25fca58u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_18f5220; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x18f5220u);
L_18f5220:;
    g_ld32_u(c, 0x32a89u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[23]);
    g_st32_u(c, 0x32a89u);
    g_ld32_u(c, 0x33289u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[23]);
    g_st32_u(c, 0x33289u);
    g_ld32_u(c, 0x5daa9u);
    g_ld32_u(c, 0x36e8au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[0]);
    g_ld32_u(c, 0x32e88u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x32e88u);
    g_ld64_u(c, 0x19e88u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[9]);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x19e88u);
    c->x[30] = 0x18f526cull; f_1886a50(c);
    g_st32_u(c, 0x27fu);
L_18f5270:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x2bfbu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_18f5290(Cpu *c) {
    FN_ENTER(0x18f5290ull);
L_18f5290:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x340274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f52acull; f_1886a4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f52b4ull; f_18f4848(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1886a50(c));
}
void f_18f52c4(Cpu *c) {
    FN_ENTER(0x18f52c4ull);
L_18f52c4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    if (c->x[20] == 0) { goto L_18f5328; }
    g_addi64(c, 0x3402b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f52f4ull; f_1886a4c(c);
    c->x[2] = (uint32_t)(0x340u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f530cull; f_1886a50(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_18f5338; }
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x7e8u);
    goto L_18f5348;
L_18f5328:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    goto L_18f5364;
L_18f5338:;
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x18f5344ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
L_18f5348:;
    g_ld64_u(c, 0x1b2a9u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18f5354ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[21], c->x[8]));
    g_st32_u(c, 0x30688u);
    g_st32_u(c, 0x27fu);
L_18f5364:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18f5378(Cpu *c) {
    FN_ENTER(0x18f5378ull);
L_18f5378:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f538cull; f_18f2db4(c);
    g_ld64_r(c, 8, 0x25fdad8u);
    g_st64_u(c, 0x7a7fu);
    g_st64_u(c, 0x827fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f53b0(Cpu *c) {
    FN_ENTER(0x18f53b0ull);
L_18f53b0:;
    TAIL_CALL(f_18f2fa4(c));
}
void f_18f53b4(Cpu *c) {
    FN_ENTER(0x18f53b4ull);
L_18f53b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f53c8ull; f_18f2fa4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18f53d8(Cpu *c) {
    FN_ENTER(0x18f53d8ull);
L_18f53d8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7a89u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc02u);
    if (c->x[9] != 0) { goto L_18f549c; }
    if (c->x[21] == 0) { goto L_18f5498; }
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f5444; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x18f5438ull; f_1885cd4(c);
    c->x[1] = 0x1cf55baull;
    c->x[30] = 0x18f5444ull; f_1887ba8(c);
L_18f5444:;
    c->x[1] = 0x1cf55d9ull;
    c->x[5] = (uint32_t)((uint32_t)c->x[25] & 0x1u);
    g_addi64(c, 0x83e8u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18f546cull; f_18f2fb8(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f549c; }
    g_ld64_u(c, 0x6a80u);
    if (c->x[0] == 0) { goto L_18f5484; }
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18f5484ull; f_18f438c(c);
L_18f5484:;
    g_st64_u(c, 0x7a95u);
    g_st32_u(c, 0xfa9fu);
    g_st64_u(c, 0x829fu);
    g_st32_u(c, 0x27fu);
    goto L_18f54a0;
L_18f5498:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x5u);
L_18f549c:;
    g_st32_u(c, 0x268u);
L_18f54a0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18f54b8(Cpu *c) {
    FN_ENTER(0x18f54b8ull);
L_18f54b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f54ccull; f_18f3138(c);
    g_st64_u(c, 0x7a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f54dc(Cpu *c) {
    FN_ENTER(0x18f54dcull);
L_18f54dc:;
    g_ld64_r(c, 8, 0x25fc9f0u);
    g_st32_u(c, 0x2b91fu);
    return;
}
void f_18f54ec(Cpu *c) {
    FN_ENTER(0x18f54ecull);
L_18f54ec:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x2ac8u);
    g_addi64(c, 0x182d4u);
    g_mov64(c, 0x280u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18f552c; }
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18f5524ull; f_18e2380(c);
    g_mov64(c, 0x15u);
    goto L_18f5538;
L_18f552c:;
    c->x[30] = 0x18f5530ull; f_18e23bc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_18f5620; }
L_18f5538:;
    g_ld64_u(c, 0x6ac0u);
    if (c->x[0] == 0) { goto L_18f5554; }
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18f554cull; f_18f439c(c);
    g_ld32_u(c, 0x1be8u);
    goto L_18f5570;
L_18f5554:;
    g_ld64_u(c, 0x7ac0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 9, 0x18f556cu);
    g_ld32_u(c, 0x13e8u);
L_18f5570:;
    if ((uint32_t)c->x[8] != 0) { goto L_18f5654; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f557cull; f_1991abc(c);
    g_ld8_u(c, 0x32a8u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x207fe8u);
    g_mov64(c, 0x2c0u);
    g_st8_u(c, 0x17eea8u);
    c->x[30] = 0x18f5594ull; f_18f33cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f55a0; }
    c->x[8] = (uint32_t)(0x2c09u);
    goto L_18f5654;
L_18f55a0:;
    g_ld32_u(c, 0xfac8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xfac8u);
    g_ld32_u(c, 0x5daa8u);
    g_ld64_u(c, 0x82c9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x82c8u);
    c->x[30] = 0x18f55c4ull; f_1991cec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f5650; }
    g_ld64_r(c, 8, 0x25fca58u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f55f8; }
    g_ld32_u(c, 0x5daa3u);
    g_addi64(c, 0x6002a1u);
    g_addi64(c, 0x182a2u);
    g_addi64(c, 0xc3e4u);
    c->x[30] = 0x18f55ecull; f_1884a68(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f5634; }
    g_ld32_u(c, 0xfe8u);
    g_st32_u(c, 0x5daa8u);
L_18f55f8:;
    g_ld64_r(c, 8, 0x25fd778u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f5610; }
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18f5610ull; f_18e0624(c);
L_18f5610:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f5618ull; f_18e2498(c);
    g_st32_u(c, 0x27fu);
    goto L_18f5658;
L_18f5620:;
    g_addi64(c, 0x82c0u);
    c->x[1] = (uint32_t)(0u | 0x800000u);
    c->x[30] = 0x18f562cull; f_18e237c(c);
    c->x[8] = (uint32_t)(0x4c0du);
    goto L_18f5654;
L_18f5634:;
    g_ld64_r(c, 8, 0x25fc9f0u);
    g_ld32_u(c, 0x2b909u);
    g_addsub_is(c, 0x213fu);
    if (COND_EQ(c)) { goto L_18f5650; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x2b909u);
L_18f5650:;
    c->x[8] = (uint32_t)(0x2c03u);
L_18f5654:;
    g_st32_u(c, 0x268u);
L_18f5658:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18f566c(Cpu *c) {
    FN_ENTER(0x18f566cull);
L_18f566c:;
    g_ld32_u(c, 0xc408u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x1fc93fu);
    g_ld64_r(c, 9, 0x25fc9f0u);
    g_csel(c, 0x11fd08u);
    g_st8_u(c, 0xaa528u);
    return;
}
void f_18f568c(Cpu *c) {
    FN_ENTER(0x18f568cull);
L_18f568c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f56a0ull; f_18e2e5c(c);
    g_ld64_r(c, 8, 0x25fdae0u);
    c->x[9] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x3a69u);
    g_st16_u(c, 0x927fu);
    g_st8_u(c, 0x12a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x227fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f56d0(Cpu *c) {
    FN_ENTER(0x18f56d0ull);
L_18f56d0:;
    TAIL_CALL(f_18e2e84(c));
}
void f_18f56d4(Cpu *c) {
    FN_ENTER(0x18f56d4ull);
L_18f56d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f56e8ull; f_18e2e84(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18f56f8(Cpu *c) {
    FN_ENTER(0x18f56f8ull);
L_18f56f8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld64_u(c, 0x2288u);
    c->x[23] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc01u);
    if (c->x[8] == 0) { goto L_18f5738; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_18f57c0;
L_18f5738:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_is(c, 0x4091fu);
    if (COND_CC(c)) { goto L_18f5754; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x6u);
    g_st32_u(c, 0x268u);
    goto L_18f57c0;
L_18f5754:;
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x18f5760ull; f_18f68e0(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[24] * (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x8100u);
    c->x[30] = 0x18f5774ull; f_18819bc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18f57b8; }
    g_ldst_s(c, 0x84ed8u);
    if ((uint32_t)c->x[24] == 0) { goto L_18f57a4; }
    c->x[8] = (uint32_t)(0x48u);
    c->x[24] = (uint64_t)(0ull + c->x[24] * c->x[8]);
    g_mov64(c, 0x2d7u);
L_18f5790:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18f5798ull; f_18f656c(c);
    g_addi64(c, 0x482f7u);
    g_addi64(c, 0x48718u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f5790; }
L_18f57a4:;
    g_st64_u(c, 0x2296u);
    g_st16_u(c, 0x9295u);
    g_st8_u(c, 0x12a9fu);
    g_st32_u(c, 0x27fu);
    goto L_18f57c0;
L_18f57b8:;
    g_st64_u(c, 0x229fu);
    g_st32_u(c, 0x277u);
L_18f57c0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18f57d8(Cpu *c) {
    FN_ENTER(0x18f57d8ull);
L_18f57d8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2275u);
    if (c->x[21] == 0) { goto L_18f5830; }
    g_st8_u(c, 0x12a7fu);
    g_st16_u(c, 0x927fu);
    g_mov64(c, 0x2b4u);
    g_ldst_s(c, 0x1f8de88u);
    if (c->x[8] == 0) { goto L_18f5824; }
    c->x[9] = (uint32_t)(0x48u);
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[9]);
L_18f5810:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_addi64(c, 0x48500u);
    c->x[30] = 0x18f581cull; f_18f6588(c);
    g_addi64(c, 0x486d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f5810; }
L_18f5824:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f582cull; f_18819f0(c);
    g_st64_u(c, 0x227fu);
L_18f5830:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18f5840(Cpu *c) {
    FN_ENTER(0x18f5840ull);
L_18f5840:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2289u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (c->x[9] == 0) { goto L_18f58b0; }
    g_addsub_is(c, 0x4083fu);
    if (COND_CC(c)) { goto L_18f5874; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    goto L_18f58b0;
L_18f5874:;
    g_ld32_u(c, 0x3a89u);
    g_addsub_is(c, 0x1fa93fu);
    if (COND_NE(c)) { goto L_18f58b0; }
    g_st32_u(c, 0x3a81u);
    g_ld64_r(c, 8, 0x25fd748u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x18f58a0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x12a88u);
    g_st32_u(c, 0x27fu);
    goto L_18f58b4;
L_18f58b0:;
    g_st32_u(c, 0x268u);
L_18f58b4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f58c0(Cpu *c) {
    FN_ENTER(0x18f58c0ull);
L_18f58c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2260u);
    c->x[8] = (uint32_t)(0xfdu);
    g_st32_u(c, 0x3a68u);
    g_st8_u(c, 0x12a7fu);
    if (c->x[0] == 0) { goto L_18f5928; }
    g_ld16_u(c, 0x9268u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f5928; }
    c->x[30] = 0x18f58f4ull; f_18f67bc(c);
    g_ld16_u(c, 0x9268u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_18f5928; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0x48u);
L_18f5908:;
    g_ld64_u(c, 0x2268u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[30] = 0x18f5914ull; f_18f67bc(c);
    g_ld16_u(c, 0x9268u);
    g_addi64(c, 0x1294u);
    g_addi64(c, 0x482b5u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18f5908; }
L_18f5928:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f5938(Cpu *c) {
    FN_ENTER(0x18f5938ull);
L_18f5938:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x3a88u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_EQ(c)) { goto L_18f5a58; }
    g_ld64_u(c, 0x1295u);
    if (c->x[21] == 0) { goto L_18f5a78; }
    g_ld16_u(c, 0x9288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f59dc; }
    g_ld64_r(c, 25, 0x25fb228u);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0x48u);
L_18f5988:;
    g_ld64_u(c, 0x2288u);
    c->x[23] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[22] * (uint64_t)(uint32_t)c->x[24]);
    g_ld8_u(c, 0x2e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f59cc; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18f59a0ull; f_18f67e0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f59cc; }
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18f59b4ull; f_18f5ac4(c);
    g_ld8_u(c, 0x12a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f5a88; }
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x8101u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x18f59ccull; f_18f6844(c);
L_18f59cc:;
    g_ld16_u(c, 0x9288u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18f5988; }
L_18f59dc:;
    g_ld32_u(c, 0x1a88u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x18f59f0ull; f_18e1bc4(c);
    g_mov64(c, 0x15u);
    goto L_18f5a08;
L_18f59f8:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x18f5a08u);
L_18f5a08:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x18f5a18u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18f5a58; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f5a24ull; f_18e1bac(c);
    g_mov64(c, 0x8u);
    g_ld8_u(c, 0x6509u);
    g_ld32_u(c, 0x3a8au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_18f5a48; }
    c->x[1] = (uint32_t)(0u | 0x400000u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x18f5a44ull; f_18e3f2c(c);
    __asm__ volatile("" ::: "memory"); goto L_18f59f8;
L_18f5a48:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x18f5a54ull; f_18f5c68(c);
    __asm__ volatile("" ::: "memory"); goto L_18f59f8;
L_18f5a58:;
    g_st32_u(c, 0x27fu);
L_18f5a5c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_18f5a78:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_18f5a5c;
L_18f5a88:;
    g_ld16_u(c, 0x9288u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18f59dc; }
    c->x[22] = (uint32_t)(0u | 0u);
L_18f5a94:;
    g_ld64_u(c, 0x2289u);
    c->x[0] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[22] * (uint64_t)(uint32_t)c->x[24]);
    g_ld8_u(c, 0x9u);
    if ((uint32_t)c->x[9] == 0) { goto L_18f5ab4; }
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x8101u);
    c->x[30] = 0x18f5ab0ull; f_18f6844(c);
    g_ld16_u(c, 0x9288u);
L_18f5ab4:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    (void)(subs32(c, (uint32_t)c->x[22], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18f5a94; }
    __asm__ volatile("" ::: "memory"); goto L_18f59dc;
}
void f_18f5ac4(Cpu *c) {
    FN_ENTER(0x18f5ac4ull);
L_18f5ac4:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[23] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc08u);
    if (((c->x[22] >> 31) & 1) != 0) { goto L_18f5b08; }
    g_addsub_is(c, 0x1fcadfu);
    if (COND_EQ(c)) { goto L_18f5b28; }
    g_ld16_u(c, 0x92a8u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_GT(c)) { goto L_18f5b28; }
L_18f5b08:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
L_18f5b0c:;
    g_st32_u(c, 0x268u);
L_18f5b10:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_18f5b28:;
    g_ld32_u(c, 0x3aa8u);
    g_addsub_is(c, 0x1fa91fu);
    if (COND_NE(c)) { goto L_18f5b3c; }
    g_st32_u(c, 0x277u);
    __asm__ volatile("" ::: "memory"); goto L_18f5b10;
L_18f5b3c:;
    g_ld64_r(c, 8, 0x25fdae8u);
    g_st64_u(c, 0x7ffu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x83e0u);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x18f5b58ull; f_1885714(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x12b4u);
    g_ld8_u(c, 0x12aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f5b84; }
    if (c->x[20] == 0) { goto L_18f5b94; }
    g_ld32_u(c, 0x3aa8u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_NE(c)) { goto L_18f5b9c; }
    g_st32_u(c, 0x277u);
    __asm__ volatile("" ::: "memory"); goto L_18f5b10;
L_18f5b84:;
    if (c->x[20] == 0) { goto L_18f5bf4; }
    g_ld32_u(c, 0x3aa8u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_18f5bfc; }
L_18f5b94:;
    g_st32_u(c, 0x277u);
    __asm__ volatile("" ::: "memory"); goto L_18f5b10;
L_18f5b9c:;
    g_addi64(c, 0x282b6u);
    g_addi64(c, 0x287a8u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x247a2u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1dc0bbfu);
    c->x[30] = 0x18f5bb8ull; f_18f6054(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1aa9u);
    g_ldst_s(c, 0x1dc1ba3u);
    g_addi64(c, 0x283e1u);
    c->x[2] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2be9u);
    rt_blr(c, 8, 0x18f5be4u);
    c->x[8] = (uint32_t)(0u | 0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_18f5b0c; }
    g_mov64(c, 0x2c1u);
    goto L_18f5c50;
L_18f5bf4:;
    g_st32_u(c, 0x277u);
    __asm__ volatile("" ::: "memory"); goto L_18f5b10;
L_18f5bfc:;
    g_addi64(c, 0x282b7u);
    g_addi64(c, 0x287a8u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x247a2u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1dc0bbfu);
    c->x[30] = 0x18f5c18ull; f_18f6054(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1aa9u);
    g_ldst_s(c, 0x1dc1ba3u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2be9u);
    rt_blr(c, 8, 0x18f5c44u);
    c->x[8] = (uint32_t)(0u | 0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_18f5b0c; }
    g_mov64(c, 0x2e1u);
L_18f5c50:;
    c->x[30] = 0x18f5c54ull; f_18e432c(c);
    g_addi64(c, 0x283e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f5c60ull; f_18e1b68(c);
    g_ld32_u(c, 0x2be8u);
    __asm__ volatile("" ::: "memory"); goto L_18f5b0c;
}
void f_18f5c68(Cpu *c) {
    FN_ENTER(0x18f5c68ull);
L_18f5c68:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 20, 0x25fdae8u);
    g_addi64(c, 0x10288u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x283e0u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x14101u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x18f5ca8ull; f_18f5ed0(c);
    g_ld32_u(c, 0x33e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18f5d4c; }
    if ((uint32_t)c->x[8] != 0) { goto L_18f5d90; }
    g_addi64(c, 0x10288u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x1fe8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x1274u);
    if (c->x[20] == 0) { goto L_18f5d90; }
    g_ld8_u(c, 0x66b6u);
    g_ld32_u(c, 0x3a68u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_EQ(c)) { goto L_18f5d90; }
    g_addi64(c, 0x28275u);
    g_addi64(c, 0x287a8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x247a2u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1dc0bbfu);
    c->x[30] = 0x18f5d04ull; f_18f6054(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_ld32_u(c, 0x1a69u);
    g_ldst_s(c, 0x1dc1ba3u);
    g_addi64(c, 0x307a1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1d00ba9u);
    rt_blr(c, 8, 0x18f5d30u);
    if (c->x[0] == 0) { goto L_18f5d90; }
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18f5d3cull; f_18e432c(c);
    g_addi64(c, 0x307a8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f5d48ull; f_18e1b68(c);
    goto L_18f5d90;
L_18f5d4c:;
    g_ld64_u(c, 0x1ff4u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x18f5d5cull; f_1885714(c);
    g_ld64_u(c, 0x3f6u);
    c->x[30] = 0x18f5d64ull; f_1885738(c);
    g_ld8_u(c, 0x66a8u);
    g_ld16_u(c, 0x9269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_18f5d90; }
    g_ld64_u(c, 0xau);
    c->x[9] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[1] = (uint64_t)(sdiv64(c->x[9], c->x[10]));
    g_ld64_u(c, 0x226bu);
    c->x[12] = (uint32_t)(0x48u);
    c->x[0] = (uint64_t)(c->x[11] + c->x[8] * c->x[12]);
    c->x[30] = 0x18f5d90ull; f_18f6850(c);
L_18f5d90:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18f5da4(Cpu *c) {
    FN_ENTER(0x18f5da4ull);
L_18f5da4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x3a8au);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_addsub_is(c, 0x1fa95fu);
    if (COND_NE(c)) { goto L_18f5de0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18f5e78;
L_18f5de0:;
    g_ld32_u(c, 0xea9u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_18f5e78; }
    g_ld16_u(c, 0x928bu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_LE(c)) { goto L_18f5e78; }
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_18f5e78; }
    g_ld32_u(c, 0xaaau);
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_18f5e90; }
    if ((uint32_t)c->x[10] != 0) { goto L_18f5e78; }
    g_ld64_u(c, 0x2288u);
    c->x[22] = (uint32_t)(0x48u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9] * c->x[22]);
    c->x[30] = 0x18f5e1cull; f_18f679c(c);
    g_ld32_u(c, 0xea1u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f5e2cull; f_18f5ac4(c);
    g_ld8_u(c, 0x12a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f5ea4; }
    g_ld16_u(c, 0x9288u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f5ec8; }
    g_ld64_r(c, 23, 0x25fb228u);
    c->x[21] = (uint32_t)(0u | 0u);
L_18f5e48:;
    g_ld64_u(c, 0x2289u);
    c->x[0] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[21] * (uint64_t)(uint32_t)c->x[22]);
    g_ld8_u(c, 0x9u);
    if ((uint32_t)c->x[9] == 0) { goto L_18f5e68; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x8101u);
    c->x[30] = 0x18f5e64ull; f_18f6844(c);
    g_ld16_u(c, 0x9288u);
L_18f5e68:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    (void)(subs32(c, (uint32_t)c->x[21], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18f5e48; }
    goto L_18f5ec8;
L_18f5e78:;
    g_st32_u(c, 0x268u);
L_18f5e7c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_18f5e90:;
    g_ld64_u(c, 0x2288u);
    c->x[10] = (uint32_t)(0x48u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    c->x[30] = 0x18f5ea0ull; f_18f67bc(c);
    goto L_18f5ec8;
L_18f5ea4:;
    c->x[11] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0xea8u);
    g_ld64_u(c, 0x2289u);
    g_ld64_u(c, 0x1156bu);
    c->x[10] = (uint32_t)(0x48u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x168u);
    g_addi64(c, 0x8101u);
    c->x[30] = 0x18f5ec8ull; f_18f6844(c);
L_18f5ec8:;
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_18f5e7c;
}
void f_18f5ed0(Cpu *c) {
    FN_ENTER(0x18f5ed0ull);
L_18f5ed0:;
    if (c->x[1] == 0) { goto L_18f5f6c; }
    g_ld8_u(c, 0x2au);
    g_ld8_u(c, 0x42bu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xff000000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x82bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0xc2bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_st32_u(c, 0x80au);
    g_ld8_u(c, 0x102au);
    g_ld8_u(c, 0x142bu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xff000000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x182bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x1c2bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_st32_u(c, 0xc0au);
    g_ld8_u(c, 0x202au);
    g_ld8_u(c, 0x242bu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 8) & 0xff00000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xff00000000000000ull) | (((c->x[10] & 0xff00ffffffffffffull) | (ROR64(c->x[11], 16) & 0xff000000000000ull)) & 0xffffffffffffffull));
    g_ld8_u(c, 0x282bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff00ffffffffffull) | (ROR64(c->x[11], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0x2c2bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffff0000000000ull) | (((c->x[10] & 0xffffff00ffffffffull) | (ROR64(c->x[11], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x302bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x342bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffff000000ull) | (((c->x[10] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0x382bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | (((c->x[10] & 0xffffffffffff00ffull) | (ROR64(c->x[11], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x3c2bu);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint64_t)(c->x[10] | c->x[11]);
    g_st64_u(c, 0x80au);
    g_st32_u(c, 0x109u);
    return;
L_18f5f6c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18f5f7c(Cpu *c) {
    FN_ENTER(0x18f5f7cull);
L_18f5f7c:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_18f5f9c; }
    g_ld16_u(c, 0x9008u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_LE(c)) { goto L_18f5f9c; }
    g_ld64_u(c, 0x2008u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[1] * (uint64_t)(uint32_t)c->x[9]);
    TAIL_CALL(f_18f658c(c));
L_18f5f9c:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_18f5fa4(Cpu *c) {
    FN_ENTER(0x18f5fa4ull);
L_18f5fa4:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_18f5fc8; }
    g_ld16_u(c, 0x9008u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_LE(c)) { goto L_18f5fc8; }
    g_ld64_u(c, 0x2008u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[1] * (uint64_t)(uint32_t)c->x[9]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    TAIL_CALL(f_18f6678(c));
L_18f5fc8:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_18f5fd0(Cpu *c) {
    FN_ENTER(0x18f5fd0ull);
L_18f5fd0:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_18f5ff0; }
    g_ld16_u(c, 0x9008u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_LE(c)) { goto L_18f5ff0; }
    g_ld64_u(c, 0x2008u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[1] * (uint64_t)(uint32_t)c->x[9]);
    TAIL_CALL(f_18f6760(c));
L_18f5ff0:;
    return;
}
void f_18f5ff4(Cpu *c) {
    FN_ENTER(0x18f5ff4ull);
L_18f5ff4:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_18f6014; }
    g_ld16_u(c, 0x9008u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_LE(c)) { goto L_18f6014; }
    g_ld64_u(c, 0x2008u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[1] * (uint64_t)(uint32_t)c->x[9]);
    TAIL_CALL(f_18f676c(c));
L_18f6014:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_18f601c(Cpu *c) {
    FN_ENTER(0x18f601cull);
L_18f601c:;
    if (((c->x[1] >> 31) & 1) != 0) { goto L_18f603c; }
    g_ld16_u(c, 0x9008u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_LE(c)) { goto L_18f603c; }
    g_ld64_u(c, 0x2008u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[1] * (uint64_t)(uint32_t)c->x[9]);
    TAIL_CALL(f_18f6784(c));
L_18f603c:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_18f6044(Cpu *c) {
    FN_ENTER(0x18f6044ull);
L_18f6044:;
    return;
}
void f_18f6048(Cpu *c) {
    FN_ENTER(0x18f6048ull);
L_18f6048:;
    c->x[0] = (uint32_t)(0u | 0x600u);
    return;
}
void f_18f6050(Cpu *c) {
    FN_ENTER(0x18f6050ull);
L_18f6050:;
    TAIL_CALL(f_19935d8(c));
}
void f_18f6054(Cpu *c) {
    FN_ENTER(0x18f6054ull);
L_18f6054:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_18f60f4; }
    if (c->x[2] == 0) { goto L_18f60fc; }
    g_ld32_u(c, 0x809u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_st8_u(c, 0x2au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0xc29u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x42au);
    g_st8_u(c, 0x829u);
    g_ld32_u(c, 0xc09u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_st8_u(c, 0x102au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x1c29u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x142au);
    g_st8_u(c, 0x1829u);
    g_ld64_u(c, 0x809u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 56) & 0xffull);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 48) & 0xffffull);
    g_st8_u(c, 0x242bu);
    g_st8_u(c, 0x202au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 40) & 0xffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st8_u(c, 0x2c2bu);
    g_st8_u(c, 0x282au);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 24) & 0xffffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 16) & 0xffffffffffffull);
    g_st8_u(c, 0x3c29u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 8) & 0xffffffffffffffull);
    g_st8_u(c, 0x3829u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_st8_u(c, 0x302au);
    g_st8_u(c, 0x342bu);
    g_st32_u(c, 0x49u);
    g_st32_u(c, 0x11fu);
    return;
L_18f60f4:;
    g_st32_u(c, 0x109u);
    return;
L_18f60fc:;
    g_st32_u(c, 0x109u);
    return;
}
void f_18f6104(Cpu *c) {
    FN_ENTER(0x18f6104ull);
L_18f6104:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
}
void f_18f610c(Cpu *c) {
    FN_ENTER(0x18f610cull);
L_18f610c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f6120ull; f_18f2db4(c);
    g_ld64_r(c, 8, 0x25fdaf0u);
    g_st64_u(c, 0x7a7fu);
    g_st64_u(c, 0x827fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f6144(Cpu *c) {
    FN_ENTER(0x18f6144ull);
L_18f6144:;
    TAIL_CALL(f_18f2fa4(c));
}
void f_18f6148(Cpu *c) {
    FN_ENTER(0x18f6148ull);
L_18f6148:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f615cull; f_18f2fa4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_18f616c(Cpu *c) {
    FN_ENTER(0x18f616cull);
L_18f616c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7a89u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc02u);
    if (c->x[9] != 0) { goto L_18f6230; }
    if (c->x[21] == 0) { goto L_18f622c; }
    g_ld64_r(c, 8, 0x25fb190u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f61d8; }
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18f61ccull; f_1885cd4(c);
    c->x[1] = 0x1cf55f1ull;
    c->x[30] = 0x18f61d8ull; f_1887ba8(c);
L_18f61d8:;
    c->x[1] = 0x1cf560dull;
    c->x[5] = (uint32_t)((uint32_t)c->x[25] & 0x1u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18f6200ull; f_18f2fb8(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_18f6230; }
    g_ld64_u(c, 0x6a80u);
    if (c->x[0] == 0) { goto L_18f6218; }
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18f6218ull; f_18f4384(c);
L_18f6218:;
    g_st64_u(c, 0x7a95u);
    g_st32_u(c, 0xfa9fu);
    g_st64_u(c, 0x829fu);
    g_st32_u(c, 0x27fu);
    goto L_18f6234;
L_18f622c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x5u);
L_18f6230:;
    g_st32_u(c, 0x268u);
L_18f6234:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18f624c(Cpu *c) {
    FN_ENTER(0x18f624cull);
L_18f624c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f6260ull; f_18f3138(c);
    g_st64_u(c, 0x7a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f6270(Cpu *c) {
    FN_ENTER(0x18f6270ull);
L_18f6270:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x42a8u);
    g_addi64(c, 0x302b4u);
    g_mov64(c, 0x280u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18f62b8; }
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x18f62acull; f_18e2380(c);
    g_mov64(c, 0x16u);
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_18f62c8;
L_18f62b8:;
    c->x[30] = 0x18f62bcull; f_18e24a8(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_18f63ac; }
    c->x[23] = (uint32_t)(0u | 0x1u);
L_18f62c8:;
    g_ld64_r(c, 8, 0x25fd778u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f62e0; }
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18f62e0ull; f_18e0528(c);
L_18f62e0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f62e8ull; f_19919c8(c);
    g_ld64_r(c, 8, 0x25fca58u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_18f6328; }
    g_ld32_u(c, 0x5dac8u);
    g_addi64(c, 0x5e82c1u);
    g_addi64(c, 0x182c2u);
    g_addi64(c, 0x5d82d8u);
    if ((uint32_t)c->x[23] == 0) { goto L_18f6330; }
    c->x[3] = (uint32_t)(0x5c0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x18f6318ull; f_1884888(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f6324ull; f_1991d30(c);
    goto L_18f6338;
L_18f6328:;
    g_addi64(c, 0x5d82d8u);
    goto L_18f6338;
L_18f6330:;
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x18f6338ull; f_188497c(c);
L_18f6338:;
    g_ld32_u(c, 0xfaa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xfaa8u);
    g_ld32_u(c, 0x308u);
    g_ld64_u(c, 0x82a9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x82a8u);
    c->x[30] = 0x18f635cull; f_18f33cc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18f639c; }
    g_ld64_u(c, 0x6aa0u);
    if (c->x[0] == 0) { goto L_18f637c; }
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x18f6374ull; f_18f448c(c);
    g_ld32_u(c, 0xbe8u);
    goto L_18f6398;
L_18f637c:;
    g_ld64_u(c, 0x7aa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 9, 0x18f6394u);
    g_ld32_u(c, 0x3e8u);
L_18f6398:;
    if ((uint32_t)c->x[8] != 0) { goto L_18f63b0; }
L_18f639c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f63a4ull; f_18e2548(c);
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18f63b0;
L_18f63ac:;
    c->x[8] = (uint32_t)(0x2c09u);
L_18f63b0:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18f63cc(Cpu *c) {
    FN_ENTER(0x18f63ccull);
L_18f63cc:;
    g_ld32_u(c, 0xc408u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x1fc93fu);
    g_ld64_r(c, 9, 0x25fc9f0u);
    g_csel(c, 0x11fd08u);
    g_st8_u(c, 0xaa128u);
    return;
}
void f_18f63ec(Cpu *c) {
    FN_ENTER(0x18f63ecull);
L_18f63ec:;
    g_ld64_r(c, 8, 0x25fdaf8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_18f6400(Cpu *c) {
    FN_ENTER(0x18f6400ull);
L_18f6400:;
    return;
}
void f_18f6404(Cpu *c) {
    FN_ENTER(0x18f6404ull);
L_18f6404:;
    TAIL_CALL(f_18819e4(c));
}
void f_18f6408(Cpu *c) {
    FN_ENTER(0x18f6408ull);
L_18f6408:;
    g_stp32_d(c, 0x503ffu);
    g_st16_u(c, 0x201fu);
    g_st8_u(c, 0x481fu);
    g_stp32_d(c, 0xb03ffu);
    g_st32_u(c, 0x11fu);
    return;
}
void f_18f6420(Cpu *c) {
    FN_ENTER(0x18f6420ull);
L_18f6420:;
    return;
}
void f_18f6424(Cpu *c) {
    FN_ENTER(0x18f6424ull);
L_18f6424:;
    g_ld16_u(c, 0x1008u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0xffffu));
    g_csel(c, 0x202148u);
    g_st16_u(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_18f6444(Cpu *c) {
    FN_ENTER(0x18f6444ull);
L_18f6444:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18f64b8; }
    g_ld16_u(c, 0x140au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffff0000u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_18f64dc; }
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0xffffu));
    g_csel(c, 0x207feau);
    g_addsub_rs(c, 0x85257fu);
    g_csel(c, 0x257fe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld8_u(c, 0x4809u);
    if ((uint32_t)c->x[9] == 0) { goto L_18f6500; }
    g_ld32_u(c, 0xc0bu);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[8] & 0xffffu));
    c->x[12] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((uint64_t)(uint16_t)c->x[11]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    if ((uint32_t)c->x[13] != 0) { goto L_18f64e8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0u | 0xffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_st16_u(c, 0x180cu);
    g_st16_u(c, 0x1c09u);
    goto L_18f6500;
L_18f64b8:;
    g_ld8_u(c, 0x4808u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f6548; }
    g_ld16_u(c, 0x2008u);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_18f6554; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x2008u);
    goto L_18f6548;
L_18f64dc:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_18f64e8:;
    c->x[10] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_st16_u(c, 0x1c09u);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x1809u);
    g_st8_u(c, 0x481fu);
L_18f6500:;
    g_ld32_u(c, 0x1409u);
    g_addsub_is(c, 0x213fu);
    if (COND_EQ(c)) { goto L_18f6544; }
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[8] & 0xffffu));
    g_addsub_rs(c, 0x212au);
    if (COND_CC(c)) { goto L_18f6534; }
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[9]);
    g_ld32_u(c, 0x1809u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x1808u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1408u);
    goto L_18f6544;
L_18f6534:;
    g_ld32_u(c, 0x1809u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_stp32_d(c, 0xb010au);
L_18f6544:;
    g_st16_u(c, 0x1401u);
L_18f6548:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_18f6554:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x2009u);
    g_st8_u(c, 0x481fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_18f6568(Cpu *c) {
    FN_ENTER(0x18f6568ull);
L_18f6568:;
    return;
}
void f_18f656c(Cpu *c) {
    FN_ENTER(0x18f656cull);
L_18f656c:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st8_u(c, 0x1fu);
    g_st32_u(c, 0xc08u);
    g_stp32_d(c, 0x30108u);
    g_st64_u(c, 0x81fu);
    g_ldst_s(c, 0x1c0c1fu);
    return;
}
void f_18f6588(Cpu *c) {
    FN_ENTER(0x18f6588ull);
L_18f6588:;
    return;
}
void f_18f658c(Cpu *c) {
    FN_ENTER(0x18f658cull);
L_18f658c:;
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f6614; }
    g_ld32_u(c, 0x1c08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f661c; }
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addsub_is(c, 0x1291fu);
    c->x[9] = (uint32_t)(0x9u);
    g_csel(c, 0x1a513u);
    if ((uint32_t)c->x[19] == 0) { goto L_18f6624; }
    g_ld32_u(c, 0x200bu);
    c->x[12] = (uint64_t)(0xe38e000000000000ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0x38e300000000ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0x8e380000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x43edu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0xe38full);
L_18f65e0:;
    c->x[14] = (uint64_t)(c->x[11] + (uint64_t)(uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[15] = (uint64_t)(umulh64(c->x[14], c->x[12]));
    c->x[15] = (uint64_t)(ROR64(c->x[15], 3) & 0x1fffffffffffffffull);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[15] << 3));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15]);
    c->x[14] = (uint64_t)(c->x[0] + (c->x[14] << 2));
    g_ld32_u(c, 0x25ceu);
    g_ldst_x(c, 0x5925aeu);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18f65e0; }
    goto L_18f6628;
L_18f6614:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_18f661c:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_18f6624:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18f6628:;
    g_addi64(c, 0x43f4u);
    c->x[1] = (uint64_t)(c->x[20] + (c->x[8] << 2));
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x187a2u);
    c->x[30] = 0x18f663cull; f_1993f78(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[19], 1) & 0x7fffffffu);
    if (((c->x[19] >> 0) & 1) != 0) { goto L_18f6664; }
    c->x[9] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 2));
    g_ldst_x(c, 0x532288u);
    g_ldst_s(c, 0x1fc1929u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252108u);
    c->x[0] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    goto L_18f6668;
L_18f6664:;
    g_ldst_x(c, 0x532280u);
L_18f6668:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18f6678(Cpu *c) {
    FN_ENTER(0x18f6678ull);
L_18f6678:;
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f66fc; }
    g_ld32_u(c, 0x1c08u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f6704; }
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addsub_rs(c, 0x1051fu);
    g_csel(c, 0x18513u);
    if ((uint32_t)c->x[19] == 0) { goto L_18f670c; }
    g_ld32_u(c, 0x200bu);
    c->x[12] = (uint64_t)(0xe38e000000000000ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0x38e300000000ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0x8e380000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x43edu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0xe38full);
L_18f66c8:;
    c->x[14] = (uint64_t)(c->x[11] + (uint64_t)(uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[15] = (uint64_t)(umulh64(c->x[14], c->x[12]));
    c->x[15] = (uint64_t)(ROR64(c->x[15], 3) & 0x1fffffffffffffffull);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[15] << 3));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15]);
    c->x[14] = (uint64_t)(c->x[0] + (c->x[14] << 2));
    g_ld32_u(c, 0x25ceu);
    g_ldst_x(c, 0x5925aeu);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_18f66c8; }
    goto L_18f6710;
L_18f66fc:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_18f6704:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_18f670c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18f6710:;
    g_addi64(c, 0x43f4u);
    c->x[1] = (uint64_t)(c->x[20] + (c->x[8] << 2));
    g_addi64(c, 0x43e0u);
    g_addi64(c, 0x187a2u);
    c->x[30] = 0x18f6724ull; f_1993f78(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[19], 1) & 0x7fffffffu);
    if (((c->x[19] >> 0) & 1) != 0) { goto L_18f674c; }
    c->x[9] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 2));
    g_ldst_x(c, 0x532288u);
    g_ldst_s(c, 0x1fc1929u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252108u);
    c->x[0] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    goto L_18f6750;
L_18f674c:;
    g_ldst_x(c, 0x532280u);
L_18f6750:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_18f6760(Cpu *c) {
    FN_ENTER(0x18f6760ull);
L_18f6760:;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0x408u);
    return;
}
void f_18f676c(Cpu *c) {
    FN_ENTER(0x18f676cull);
L_18f676c:;
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f677c; }
    g_ld32_u(c, 0x800u);
    return;
L_18f677c:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_18f6784(Cpu *c) {
    FN_ENTER(0x18f6784ull);
L_18f6784:;
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f6794; }
    g_ld32_u(c, 0xc00u);
    return;
L_18f6794:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_18f679c(Cpu *c) {
    FN_ENTER(0x18f679cull);
L_18f679c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_stp64_d(c, 0x303e8u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x408u);
    g_stp32_d(c, 0xf03ffu);
    return;
}
void f_18f67bc(Cpu *c) {
    FN_ENTER(0x18f67bcull);
L_18f67bc:;
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f67dc; }
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_stp64_d(c, 0x303e8u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st8_u(c, 0x1fu);
    g_stp32_d(c, 0xf03ffu);
    g_st32_u(c, 0x408u);
L_18f67dc:;
    return;
}
void f_18f67e0(Cpu *c) {
    FN_ENTER(0x18f67e0ull);
L_18f67e0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdb00u);
    g_ld32_u(c, 0x1c09u);
    g_ld64_r(c, 10, 0x25fdb08u);
    g_addsub_is(c, 0x1293fu);
    g_csel(c, 0x82908u);
    g_ld32_u(c, 0x113u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0x809u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[30] = 0x18f6828ull; f_1885738(c);
    g_ld64_u(c, 0x8u);
    c->x[8] = (uint64_t)(sdiv64(c->x[20], c->x[8]));
    g_addsub_rs(c, 0x14d1fu);
    g_ldp64_d(c, 0x57fddu);
    g_csel(c, 0x25ffe0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f6844(Cpu *c) {
    FN_ENTER(0x18f6844ull);
L_18f6844:;
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x808u);
    return;
}
void f_18f6850(Cpu *c) {
    FN_ENTER(0x18f6850ull);
L_18f6850:;
    g_st32_u(c, 0x401u);
    g_mov64(c, 0xbu);
    c->x[10] = (uint32_t)(0x38e30000u);
    g_ldst_s(c, 0x1cd968u);
    g_ld32_u(c, 0x569u);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x8e39u);
    c->x[13] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[12] * (uint64_t)(uint32_t)c->x[10]);
    g_addsub_is(c, 0x1291fu);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 33) & 0x7fffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + ((uint32_t)c->x[13] << 3));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[13]);
    c->x[11] = (uint64_t)(c->x[11] + ((uint64_t)(uint32_t)c->x[12] << 2));
    g_st32_u(c, 0x961u);
    if (COND_NE(c)) { goto L_18f68a8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 33) & 0x7fffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] << 3));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_st32_u(c, 0x2008u);
    goto L_18f68b0;
L_18f68a8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1c08u);
L_18f68b0:;
    g_ldp32_d(c, 0x50109u);
    g_addsub_is(c, 0x213fu);
    if (COND_EQ(c)) { goto L_18f68c4; }
    g_addsub_rs(c, 0x1053fu);
    if (COND_LE(c)) { goto L_18f68c8; }
L_18f68c4:;
    g_st32_u(c, 0x801u);
L_18f68c8:;
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_18f68d8; }
    g_addsub_rs(c, 0x1051fu);
    if (COND_GE(c)) { goto L_18f68dc; }
L_18f68d8:;
    g_st32_u(c, 0xc01u);
L_18f68dc:;
    return;
}
void f_18f68e0(Cpu *c) {
    FN_ENTER(0x18f68e0ull);
L_18f68e0:;
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_18f6900; }
    g_ld64_r(c, 10, 0x25fdb08u);
    c->x[9] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x109u);
    g_st32_u(c, 0x140u);
    return;
L_18f6900:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x109u);
    return;
}
void f_18f6910(Cpu *c) {
    FN_ENTER(0x18f6910ull);
L_18f6910:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x13u);
    if (c->x[8] != 0) { goto L_18f6940; }
    g_ld64_r(c, 8, 0x25fdb10u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18f6938ull; f_18fb060(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_18f6960; }
L_18f6940:;
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x1923u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 3));
L_18f6960:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f6970(Cpu *c) {
    FN_ENTER(0x18f6970ull);
L_18f6970:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x14u);
    if (c->x[8] != 0) { goto L_18f69a4; }
    g_ld64_r(c, 8, 0x25fdb10u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18f699cull; f_18fb060(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_18f69c4; }
L_18f69a4:;
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x1923u);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
L_18f69c4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f69d4(Cpu *c) {
    FN_ENTER(0x18f69d4ull);
L_18f69d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdb10u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18f69f8ull; f_18fad4c(c);
    if (c->x[0] == 0) { goto L_18f6a14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d02u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
L_18f6a14:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f6a20(Cpu *c) {
    FN_ENTER(0x18f6a20ull);
L_18f6a20:;
    g_ldst_s(c, 0x1f81c08u);
    g_addi64(c, 0x1509u);
    g_addi64(c, 0x2040au);
    (void)(logic64(c, c->x[8] & 0x1ull));
    g_csel(c, 0x82548u);
    g_ld64_u(c, 0xd00u);
    return;
}
void f_18f6a3c(Cpu *c) {
    FN_ENTER(0x18f6a3cull);
L_18f6a3c:;
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_18f6a50; }
    if (c->x[2] == 0) { goto L_18f6a50; }
    g_st64_u(c, 0x402u);
    g_stp32_d(c, 0x1003fu);
L_18f6a50:;
    return;
}
void f_18f6a54(Cpu *c) {
    FN_ENTER(0x18f6a54ull);
L_18f6a54:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_18f6ab8; }
    c->x[21] = (uint32_t)(ROR32((uint32_t)c->x[19], 29) & 0xfffffff8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x41u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x18f6a88ull; f_18f6970(c);
    if (c->x[0] == 0) { goto L_18f6ab8; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_18f6a94:;
    c->x[10] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x15fu);
    g_ldst_s(c, 0x1055fu);
    g_addsub_rs(c, 0x1213fu);
    g_st8_u(c, 0xd5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f6a94; }
    g_st64_u(c, 0x680u);
    g_stp32_d(c, 0x1527fu);
L_18f6ab8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f6ac8(Cpu *c) {
    FN_ENTER(0x18f6ac8ull);
L_18f6ac8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x674u);
    if (c->x[20] == 0) { goto L_18f6af4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f6ae8ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f6af0ull; f_18f69d4(c);
    g_stp64_d(c, 0x14fffu);
L_18f6af4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f6b00(Cpu *c) {
    FN_ENTER(0x18f6b00ull);
L_18f6b00:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] | (uint32_t)c->x[1]);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18f6b50; }
    g_ld32_u(c, 0x288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1250au);
    if (COND_LT(c)) { goto L_18f6b50; }
    if (COND_LE(c)) { goto L_18f6b48; }
    g_ld64_u(c, 0x688u);
    c->x[0] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 3));
    c->x[1] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 3));
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[10], 61) & 0x7fffffff8ull));
    hle_memmove(c);
    g_ld32_u(c, 0x288u);
L_18f6b48:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[19]);
    g_st32_u(c, 0x288u);
L_18f6b50:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f6b5c(Cpu *c) {
    FN_ENTER(0x18f6b5cull);
L_18f6b5c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    if (((c->x[1] >> 31) & 1) != 0) { goto L_18f6bd0; }
    g_ld32_u(c, 0x268u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_LT(c)) { goto L_18f6bd0; }
    g_ld32_u(c, 0x669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_18f6bd0; }
    g_addsub_rs(c, 0x10509u);
    if (COND_LE(c)) { goto L_18f6bbc; }
    g_ld64_u(c, 0x668u);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[1] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 3));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 29) & 0xfffffff8u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x8020u);
    hle_memmove(c);
    g_ld32_u(c, 0x268u);
    goto L_18f6bc0;
L_18f6bbc:;
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
L_18f6bc0:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x59d534u);
    g_st32_u(c, 0x268u);
L_18f6bd0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f6be0(Cpu *c) {
    FN_ENTER(0x18f6be0ull);
L_18f6be0:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld32_u(c, 0x8u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_18f6d04; }
    g_ld64_u(c, 0x414u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_18f6c18:;
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    goto L_18f6c48;
L_18f6c28:;
    c->x[9] = (uint64_t)(c->x[20] + (c->x[26] << 3));
    c->x[11] = (uint64_t)(c->x[9] + (c->x[25] << 3));
    g_ldst_s(c, 0x1f81d6cu);
    g_ldst_x(c, 0x1be12au);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[25]);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x19e12cu);
    g_ldst_s(c, 0x1f80d6au);
L_18f6c48:;
    c->x[27] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
L_18f6c58:;
    c->x[8] = (uint64_t)(c->x[26] + c->x[25]);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_GE(c)) { goto L_18f6c88; }
    c->x[8] = (uint64_t)(c->x[27] + (c->x[25] << 3));
    g_ldst_x(c, 0x1be360u);
    g_ld64_u(c, 0x501u);
    rt_blr(c, 19, 0x18f6c74u);
    g_addi64(c, 0x1339u);
    g_addi64(c, 0x8318u);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f6c58; }
    __asm__ volatile("" ::: "memory"); goto L_18f6c28;
L_18f6c88:;
    g_addsub_rs(c, 0x15abfu);
    if (COND_EQ(c)) { goto L_18f6d04; }
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    goto L_18f6cc0;
L_18f6ca0:;
    c->x[9] = (uint64_t)(c->x[20] + (c->x[26] << 3));
    c->x[11] = (uint64_t)(c->x[9] + (c->x[25] << 3));
    g_ld64_u(c, 0x56cu);
    g_ldst_x(c, 0x1be12au);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[25]);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x19e12cu);
    g_st64_u(c, 0x56au);
L_18f6cc0:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
L_18f6cd0:;
    c->x[8] = (uint64_t)(c->x[26] + c->x[25]);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_LE(c)) { goto L_18f6cfc; }
    c->x[8] = (uint64_t)(c->x[27] + (c->x[25] << 3));
    g_ldst_x(c, 0x1be360u);
    g_ldst_s(c, 0x1f81d01u);
    rt_blr(c, 19, 0x18f6cecu);
    g_addi64(c, 0x1739u);
    g_addi64(c, 0x8718u);
    if (((c->x[0] >> 31) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_18f6cd0; }
    __asm__ volatile("" ::: "memory"); goto L_18f6ca0;
L_18f6cfc:;
    g_addsub_rs(c, 0x15abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f6c18; }
L_18f6d04:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_18f6d20(Cpu *c) {
    FN_ENTER(0x18f6d20ull);
L_18f6d20:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld32_u(c, 0x8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f6da8; }
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8017u);
    g_addsub_is(c, 0x2918u);
    if (COND_LE(c)) { goto L_18f6d8c; }
L_18f6d54:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[24]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252108u);
    c->x[21] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    g_ld64_u(c, 0x2e8u);
    g_mov64(c, 0x281u);
    g_ldst_x(c, 0x73d500u);
    rt_blr(c, 19, 0x18f6d74u);
    if ((uint32_t)c->x[0] == 0) { goto L_18f6dac; }
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x5d718u);
    g_csel(c, 0x2556d6u);
    g_addsub_rs(c, 0x162dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f6d54; }
L_18f6d8c:;
    g_ld64_u(c, 0x2e8u);
    g_ldst_x(c, 0x73d900u);
    g_mov64(c, 0x281u);
    rt_blr(c, 19, 0x18f6d9cu);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x107ed5u);
    goto L_18f6dac;
L_18f6da8:;
    c->x[21] = (uint32_t)(0xffffffffu);
L_18f6dac:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18f6dc4(Cpu *c) {
    FN_ENTER(0x18f6dc4ull);
L_18f6dc4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fdb18u);
    g_ld64_u(c, 0x814u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_addi64(c, 0x8013u);
    goto L_18f6df4;
L_18f6df0:;
    g_st8_u(c, 0x1a2bfu);
L_18f6df4:;
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_18f6e2c; }
    g_ldp64_d(c, 0x352b4u);
    g_ld8_u(c, 0x1a2a8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18f6df4; }
    g_ld64_u(c, 0x1eb6u);
    if (c->x[22] == 0) { __asm__ volatile("" ::: "memory"); goto L_18f6df0; }
    g_addi64(c, 0x202a0u);
    g_st64_u(c, 0x1ebfu);
    c->x[30] = 0x18f6e1cull; f_1901de8(c);
    g_ld32_u(c, 0x12c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x12c8u);
    __asm__ volatile("" ::: "memory"); goto L_18f6df0;
L_18f6e2c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18f6e3c(Cpu *c) {
    FN_ENTER(0x18f6e3cull);
L_18f6e3c:;
    g_ld64_r(c, 8, 0x25fdb20u);
    g_st64_u(c, 0x100u);
    return;
}
void f_18f6e4c(Cpu *c) {
    FN_ENTER(0x18f6e4cull);
L_18f6e4c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fdb18u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa75u);
    g_addi64(c, 0x8274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    goto L_18f6e84;
L_18f6e80:;
    g_st8_u(c, 0x1a2dfu);
L_18f6e84:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_18f6ebc; }
    g_ldp64_d(c, 0x356d5u);
    g_ld8_u(c, 0x1a2c8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_18f6e84; }
    g_ld64_u(c, 0x1ed7u);
    if (c->x[23] == 0) { __asm__ volatile("" ::: "memory"); goto L_18f6e80; }
    g_addi64(c, 0x202c0u);
    g_st64_u(c, 0x1edfu);
    c->x[30] = 0x18f6eacull; f_1901de8(c);
    g_ld32_u(c, 0x12e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x12e8u);
    __asm__ volatile("" ::: "memory"); goto L_18f6e80;
L_18f6ebc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_19935d8(c));
}
void f_18f6ed4(Cpu *c) {
    FN_ENTER(0x18f6ed4ull);
L_18f6ed4:;
    c->x[8] = (uint64_t)(0x25fd000ull);
    c->x[1] = (uint64_t)(0x25fd000ull);
    c->x[0] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x58d08u);
    g_ld64_u(c, 0x59421u);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x59800u);
    g_ld64_u(c, 0xa442u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x8029u);
    g_st32_u(c, 0x183fu);
    g_st64_u(c, 0x28u);
    g_stp64_d(c, 0x30529u);
    TAIL_CALL(f_100019c(c));
}
void f_18f6f0c(Cpu *c) {
    FN_ENTER(0x18f6f0cull);
L_18f6f0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdb38u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18f6f30ull; f_18f99f8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f9988(c));
}
void f_18f6f40(Cpu *c) {
    FN_ENTER(0x18f6f40ull);
L_18f6f40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdb38u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x18f6f64ull; f_18f99f8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f6f6cull; f_18f9988(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_18f6f7c(Cpu *c) {
    FN_ENTER(0x18f6f7cull);
L_18f6f7c:;
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    TAIL_CALL(f_18f6f84(c));
}
void f_18f6f84(Cpu *c) {
    FN_ENTER(0x18f6f84ull);
L_18f6f84:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if (c->x[19] != 0) { goto L_18f6fcc; }
    g_ld64_r(c, 8, 0x25fdb10u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x18f6fc4ull; f_18fb060(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_18f709c; }
L_18f6fcc:;
    if (c->x[20] == 0) { goto L_18f6fd8; }
    g_addi64(c, 0x7280u);
    goto L_18f6fec;
L_18f6fd8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18f6fecu);
L_18f6fec:;
    c->x[24] = (uint64_t)(c->x[0] & 0xfffffffffffffff8ull);
    g_addsub_is(c, 0x252f1fu);
    if (COND_CS(c)) { goto L_18f7000; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f71d0;
L_18f7000:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[23], 30) & 0xfffffffcu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x18f7018u);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_18f71d0; }
    g_ld32_u(c, 0x8a68u);
    g_addsub_is(c, 0x211fu);
    g_csel(c, 0x30dee5u);
    g_addsub_is(c, 0x28bfu);
    if (COND_NE(c)) { goto L_18f70a4; }
    c->x[6] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x304u);
    c->x[30] = 0x18f7054ull; f_18f984c(c);
    g_ld64_r(c, 8, 0x25fdb38u);
    g_st32_u(c, 0xd69fu);
    g_st32_u(c, 0x1029fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0xf0288u);
    g_stp64_d(c, 0x3d5108u);
    g_ld8_u(c, 0x34288u);
    g_addi64(c, 0xd8289u);
    g_stp64_d(c, 0x375129u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_stp32_d(c, 0x75513fu);
    g_st32_u(c, 0x10689u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f7110; }
    g_st32_u(c, 0xee9fu);
    g_st32_u(c, 0x1069fu);
    goto L_18f7150;
L_18f709c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f71d0;
L_18f70a4:;
    c->x[25] = (uint64_t)(c->x[24] + c->x[20]);
    g_addi64(c, 0x108737u);
    c->x[6] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x304u);
    c->x[30] = 0x18f70c8ull; f_18f984c(c);
    g_ld64_r(c, 8, 0x25fdb38u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2e8u);
    g_addi64(c, 0x18729u);
    g_addi64(c, 0x30728u);
    g_stp64_d(c, 0xfb6529u);
    g_ldst_s(c, 0x1c81329u);
    g_stp64_d(c, 0xf56508u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0x1cc0b3fu);
    g_stp32_d(c, 0xf1651fu);
    g_stp32_d(c, 0xfd651fu);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_18f7130; }
    g_st32_u(c, 0xeeffu);
    g_mov64(c, 0x2f4u);
    g_st32_u(c, 0x106ffu);
    goto L_18f7150;
L_18f7110:;
    g_addi64(c, 0x90295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f711cull; f_1900df8(c);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xee9fu);
    g_st32_u(c, 0x1069fu);
    c->x[30] = 0x18f712cull; f_1900e00(c);
    goto L_18f7150;
L_18f7130:;
    g_addi64(c, 0x78734u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f713cull; f_1900df8(c);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xeeffu);
    g_st32_u(c, 0x106ffu);
    c->x[30] = 0x18f714cull; f_1900e00(c);
    g_mov64(c, 0x2f4u);
L_18f7150:;
    g_ld8_u(c, 0x34288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f7160; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_18f716c;
L_18f7160:;
    g_addi64(c, 0x90295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f716cull; f_1900df8(c);
L_18f716c:;
    g_ld32_u(c, 0x8a88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18f718c; }
    g_addi64(c, 0x108281u);
    g_stp64_d(c, 0x4353ffu);
    g_st32_u(c, 0x11a9fu);
    g_st64_u(c, 0x929fu);
    goto L_18f719c;
L_18f718c:;
    g_ld64_u(c, 0x1a81u);
    g_stp64_d(c, 0x107ffu);
    g_st32_u(c, 0x103fu);
    g_st64_u(c, 0xc3fu);
L_18f719c:;
    g_ld64_u(c, 0x1e88u);
    g_addi64(c, 0x128508u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xc28u);
    c->x[30] = 0x18f71b0ull; f_18f7308(c);
    if (c->x[21] == 0) { goto L_18f71bc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f71bcull; f_1900e00(c);
L_18f71bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x18f71d0u);
L_18f71d0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_18f71ec(Cpu *c) {
    FN_ENTER(0x18f71ecull);
L_18f71ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[4] = (uint64_t)(c->x[1] & 0xfffffffffffffff8ull);
    g_addsub_is(c, 0x252c9fu);
    if (COND_CS(c)) { goto L_18f7210; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f72f8;
L_18f7210:;
    c->x[6] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x41u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x263u);
    c->x[30] = 0x18f722cull; f_18f984c(c);
    g_st32_u(c, 0xd67fu);
    g_ld64_r(c, 8, 0x25fdb38u);
    g_st32_u(c, 0x1027fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0xf0268u);
    g_stp64_d(c, 0x3d4d08u);
    g_ld16_u(c, 0x1a268u);
    g_addi64(c, 0xd8269u);
    g_addi64(c, 0x90274u);
    g_stp64_d(c, 0x374d29u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_stp32_d(c, 0x754d3fu);
    g_st32_u(c, 0x10669u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f7278; }
    g_st32_u(c, 0xee7fu);
    g_st32_u(c, 0x1067fu);
    goto L_18f7294;
L_18f7278:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f7280ull; f_1900df8(c);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xee7fu);
    g_st32_u(c, 0x1067fu);
    c->x[30] = 0x18f7290ull; f_1900e00(c);
    g_ld16_u(c, 0x1a268u);
L_18f7294:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f72a0; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f72a8;
L_18f72a0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f72a8ull; f_1900df8(c);
L_18f72a8:;
    g_ld32_u(c, 0x8a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18f72c8; }
    g_addi64(c, 0x108261u);
    g_stp64_d(c, 0x434fffu);
    g_st32_u(c, 0x11a7fu);
    g_st64_u(c, 0x927fu);
    goto L_18f72d8;
L_18f72c8:;
    g_ld64_u(c, 0x1a61u);
    g_stp64_d(c, 0x107ffu);
    g_st32_u(c, 0x103fu);
    g_st64_u(c, 0xc3fu);
L_18f72d8:;
    g_ld64_u(c, 0x1e68u);
    g_addi64(c, 0x128508u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xc28u);
    c->x[30] = 0x18f72ecull; f_18f7308(c);
    if (c->x[20] == 0) { goto L_18f72f8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f72f8ull; f_1900e00(c);
L_18f72f8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f7308(Cpu *c) {
    FN_ENTER(0x18f7308ull);
L_18f7308:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x726cu);
    g_ld32_u(c, 0xee68u);
    g_mov64(c, 0x34u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xd8260u);
    g_addsub_rs(c, 0x1819fu);
    if (COND_EQ(c)) { goto L_18f7370; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull - c->x[9]);
    c->x[22] = (uint64_t)(c->x[12] - c->x[9]);
    c->x[12] = (uint64_t)(c->x[0] - c->x[9]);
L_18f734c:;
    g_mov64(c, 0x2d5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_HI(c)) { goto L_18f73ac; }
    c->x[10] = (uint64_t)(c->x[22] + c->x[9]);
    g_ld64_u(c, 0x54au);
    c->x[22] = (uint64_t)(c->x[10] + c->x[11]);
    g_addsub_rs(c, 0x1b2dfu);
    g_mov64(c, 0x2aau);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f734c; }
L_18f7370:;
    g_ld64_u(c, 0x7668u);
    if ((uint32_t)c->x[8] == 0) { goto L_18f7394; }
    g_ld16_u(c, 0x26a9u);
    c->x[10] = (uint64_t)(c->x[21] + c->x[9]);
    g_ld64_u(c, 0xea9u);
    c->x[10] = (uint64_t)(c->x[10] + c->x[9]);
    g_addi64(c, 0x2014au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_EQ(c)) { goto L_18f73d4; }
L_18f7394:;
    c->x[1] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)c->x[8] >> 32));
L_18f7398:;
    c->x[30] = 0x18f739cull; f_1901dd0(c);
    g_ld32_u(c, 0xea68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xea68u);
    goto L_18f749c;
L_18f73ac:;
    if (c->x[10] == 0) { goto L_18f73f0; }
    g_ld16_u(c, 0x254bu);
    c->x[12] = (uint64_t)(c->x[10] + c->x[11]);
    g_ld64_u(c, 0xd4bu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    g_addi64(c, 0x2018cu);
    g_addsub_rs(c, 0x1d19fu);
    if (COND_EQ(c)) { goto L_18f73f8; }
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_18f7418;
L_18f73d4:;
    g_ld16_u(c, 0x2688u);
    g_ld64_u(c, 0xe8au);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0xea8u);
    goto L_18f749c;
L_18f73f0:;
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_18f7418;
L_18f73f8:;
    g_ld16_u(c, 0x268cu);
    g_ld64_u(c, 0xe8du);
    g_mov64(c, 0x154u);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[13]);
    g_addi64(c, 0x2016bu);
    g_st64_u(c, 0xd4bu);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_18f7418:;
    g_ld16_u(c, 0x268au);
    c->x[12] = (uint64_t)(c->x[20] + c->x[10]);
    g_ld64_u(c, 0xe8au);
    c->x[12] = (uint64_t)(c->x[12] + c->x[10]);
    g_addi64(c, 0x2018cu);
    g_addsub_rs(c, 0x1d99fu);
    if (COND_EQ(c)) { goto L_18f7444; }
    if (((c->x[11] >> 0) & 1) != 0) { goto L_18f749c; }
    c->x[0] = (uint64_t)(c->x[9] + c->x[22]);
    c->x[1] = (uint64_t)(c->x[9] + c->x[20]);
    __asm__ volatile("" ::: "memory"); goto L_18f7398;
L_18f7444:;
    if ((uint32_t)c->x[11] == 0) { goto L_18f7450; }
    g_addi64(c, 0xe8273u);
    goto L_18f7470;
L_18f7450:;
    c->x[0] = (uint64_t)(c->x[9] + c->x[22]);
    c->x[1] = (uint64_t)(c->x[9] + c->x[20]);
    c->x[30] = 0x18f745cull; f_1901dd0(c);
    g_ldst_s(c, 0xe8de68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x269u);
    g_ld64_u(c, 0xe8au);
L_18f7470:;
    g_ld16_u(c, 0x26a9u);
    g_ld64_u(c, 0xeabu);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[11]);
    c->x[0] = (uint64_t)(c->x[22] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_addi64(c, 0x20129u);
    g_st64_u(c, 0xe89u);
    c->x[30] = 0x18f7490ull; f_1901de8(c);
    g_ld32_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x268u);
L_18f749c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18f74ac(Cpu *c) {
    FN_ENTER(0x18f74acull);
L_18f74ac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x2013u);
    g_ld64_u(c, 0x1814u);
    rt_blr(c, 8, 0x18f74ccu);
    if (c->x[19] == 0) { goto L_18f7500; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18f74e0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f7500; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d02u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_18f7500:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f750c(Cpu *c) {
    FN_ENTER(0x18f750cull);
L_18f750c:;
    g_ld32_u(c, 0x8808u);
    g_ldp64_d(c, 0xd0149u);
    g_addi64(c, 0x10852cu);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x83128u);
    g_addi64(c, 0x10812bu);
    g_csel(c, 0x82569u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_addsub_rs(c, 0x1851fu);
    g_csel(c, 0x24ffe8u);
    g_addsub_rs(c, 0x1853fu);
    g_csel(c, 0x247fe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    return;
}
void f_18f7544(Cpu *c) {
    FN_ENTER(0x18f7544ull);
L_18f7544:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x34288u);
    g_addi64(c, 0x90296u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f756c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f7578;
L_18f756c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f7574ull; f_1900df8(c);
    g_mov64(c, 0x2d3u);
L_18f7578:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x18f7588ull; f_18f9b4c(c);
    g_addi64(c, 0xf0280u);
    c->x[30] = 0x18f7590ull; f_1901e0c(c);
    g_addi64(c, 0xd8280u);
    c->x[30] = 0x18f7598ull; f_1901e0c(c);
    g_ld8_u(c, 0x34288u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18f75b0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f75acull; f_1900df8(c);
    g_mov64(c, 0x2d5u);
L_18f75b0:;
    g_ld32_u(c, 0x8a88u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18f75d0; }
    g_addi64(c, 0x108281u);
    g_stp64_d(c, 0x4353ffu);
    g_st32_u(c, 0x11a9fu);
    g_st64_u(c, 0x929fu);
    goto L_18f75e0;
L_18f75d0:;
    g_ld64_u(c, 0x1a81u);
    g_stp64_d(c, 0x107ffu);
    g_st32_u(c, 0x103fu);
    g_st64_u(c, 0xc3fu);
L_18f75e0:;
    g_ld64_u(c, 0x1e88u);
    g_addi64(c, 0x128508u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xc28u);
    c->x[30] = 0x18f75f4ull; f_18f7308(c);
    if (c->x[21] == 0) { goto L_18f7600; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f7600ull; f_1900e00(c);
L_18f7600:;
    if (c->x[19] == 0) { goto L_18f7618; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1900e00(c));
L_18f7618:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18f7628(Cpu *c) {
    FN_ENTER(0x18f7628ull);
L_18f7628:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2295u);
    if (c->x[21] == 0) { goto L_18f7654; }
    g_ld8_u(c, 0x34288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f765c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f766c;
L_18f7654:;
    g_ld64_u(c, 0x1e94u);
    goto L_18f76b8;
L_18f765c:;
    g_addi64(c, 0x90293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f7668ull; f_1900df8(c);
    g_ld64_u(c, 0x2295u);
L_18f766c:;
    g_ld8_u(c, 0x342a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18f767c; }
    g_addi64(c, 0x902a0u);
    c->x[30] = 0x18f767cull; f_1900df8(c);
L_18f767c:;
    g_ld32_u(c, 0x8a88u);
    g_mov64(c, 0x280u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18f7694; }
    c->x[30] = 0x18f7690ull; f_18f76cc(c);
    goto L_18f7698;
L_18f7694:;
    c->x[30] = 0x18f7698ull; f_18f77b0(c);
L_18f7698:;
    g_ld8_u(c, 0x342a8u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_18f76ac; }
    g_addi64(c, 0x902a0u);
    c->x[30] = 0x18f76acull; f_1900e00(c);
L_18f76ac:;
    if (c->x[19] == 0) { goto L_18f76b8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f76b8ull; f_1900e00(c);
L_18f76b8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f76cc(Cpu *c) {
    FN_ENTER(0x18f76ccull);
L_18f76cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[2] = (uint64_t)(0x25fd000ull);
    g_ld32_u(c, 0x10661u);
    g_ld64_u(c, 0x5a042u);
    g_addi64(c, 0xf0274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f76f4ull; f_1901e38(c);
    g_ld64_u(c, 0x7668u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18f7720; }
    g_ld64_u(c, 0x6e6au);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x82128u);
    goto L_18f7724;
L_18f7720:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18f7724:;
    g_ld64_u(c, 0x8269u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_18f7748; }
    g_ld64_u(c, 0x28au);
    if (c->x[10] == 0) { goto L_18f7748; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    goto L_18f774c;
L_18f7748:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18f774c:;
    if (c->x[8] == 0) { goto L_18f779c; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_18f779c; }
    g_ld64_u(c, 0x1a69u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    g_lds_u(c, 0x180ee69u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[30] = 0x18f776cull; f_1901de8(c);
    g_ld32_u(c, 0xea68u);
    g_ld64_u(c, 0x2260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xea68u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_ld64_u(c, 0x1a61u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x18f7790u);
    if (c->x[0] == 0) { goto L_18f779c; }
    g_st64_u(c, 0x1e74u);
    goto L_18f77a0;
L_18f779c:;
    g_ld64_u(c, 0x1e74u);
L_18f77a0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f77b0(Cpu *c) {
    FN_ENTER(0x18f77b0ull);
L_18f77b0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[2] = (uint64_t)(0x25fd000ull);
    g_ld32_u(c, 0x10661u);
    g_ld64_u(c, 0x5a042u);
    g_addi64(c, 0xf0260u);
    c->x[30] = 0x18f77d4ull; f_1901e38(c);
    g_ld64_u(c, 0x7668u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_18f7800; }
    g_ld64_u(c, 0x726au);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x82128u);
    goto L_18f7804;
L_18f7800:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18f7804:;
    g_ld64_u(c, 0x8269u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_18f7828; }
    g_ld64_u(c, 0x7e6au);
    if (c->x[10] == 0) { goto L_18f7828; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    goto L_18f782c;
L_18f7828:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_18f782c:;
    g_ld64_u(c, 0x1e74u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x20ffeau);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x21ffe9u);
    if (c->x[8] == 0) { goto L_18f78a4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_18f78a4; }
    g_ld16_u(c, 0x2509u);
    g_ld64_u(c, 0xd0au);
    g_addi64(c, 0x2068bu);
    c->x[9] = (uint64_t)(c->x[11] - c->x[9]);
    c->x[20] = (uint64_t)(c->x[9] - c->x[10]);
    g_lds_u(c, 0x180ee69u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[30] = 0x18f786cull; f_1901de8(c);
    g_ld32_u(c, 0xea68u);
    g_ld64_u(c, 0x2260u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xea68u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x1a61u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x18f7890u);
    if (c->x[0] == 0) { goto L_18f78a0; }
    g_stp64_d(c, 0xd4e80u);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    goto L_18f78a4;
L_18f78a0:;
    g_ld64_u(c, 0x1e74u);
L_18f78a4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18f78b4(Cpu *c) {
    FN_ENTER(0x18f78b4ull);
L_18f78b4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 8, 0x25fdb10u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x11au);
    g_ld64_u(c, 0x1ea9u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_addsub_is(c, 0x10e9fu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_csel(c, 0x9d108u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_18f792c; }
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[19] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[19], 31) & 0x1u));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[19]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] == 0) { goto L_18f7968; }
    if (c->x[26] == 0) { goto L_18f7960; }
    g_ld64_u(c, 0x740u);
    if (c->x[0] != 0) { goto L_18f7938; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f7a3c;
L_18f792c:;
    if (c->x[26] == 0) { goto L_18f7960; }
    g_ld64_u(c, 0x740u);
    if (c->x[0] == 0) { goto L_18f7960; }
L_18f7938:;
    g_stp64_d(c, 0x37e95u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x1bf3u);
    g_st64_u(c, 0x13e8u);
    g_st32_u(c, 0x2bf3u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18f7958u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f7a3c;
L_18f7960:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f7a3c;
L_18f7968:;
    g_addi64(c, 0x7108u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld8_u(c, 0x342a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f7980; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_18f798c;
L_18f7980:;
    g_addi64(c, 0x902b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f798cull; f_1900df8(c);
L_18f798c:;
    g_ld32_u(c, 0x8aa8u);
    c->x[24] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[19]);
    if (((c->x[24] >> 31) & 1) != 0) { goto L_18f79b0; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_addsub_is(c, 0x8b1fu);
    if (COND_GT(c)) { goto L_18f79cc; }
    c->x[30] = 0x18f79acull; f_18f7a5c(c);
    goto L_18f79e4;
L_18f79b0:;
    c->x[25] = (uint32_t)(0u - (uint32_t)c->x[24]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_addsub_is(c, 0x831fu);
    if (COND_LT(c)) { goto L_18f79d8; }
    c->x[30] = 0x18f79c8ull; f_18f7d68(c);
    goto L_18f79e0;
L_18f79cc:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x18f79d4ull; f_18f7c2c(c);
    goto L_18f79e4;
L_18f79d8:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x18f79e0ull; f_18f7e38(c);
L_18f79e0:;
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_18f79e4:;
    if (c->x[0] == 0) { goto L_18f7a00; }
    g_ld16_u(c, 0x1a6a8u);
    g_st16_u(c, 0x2008u);
    g_ld16_u(c, 0x2408u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x20113u);
    goto L_18f7a30;
L_18f7a00:;
    if (c->x[26] == 0) { goto L_18f7a2c; }
    g_ld64_u(c, 0x740u);
    if (c->x[0] == 0) { goto L_18f7a2c; }
    g_stp64_d(c, 0x37e95u);
    g_addi64(c, 0x83e1u);
    g_st32_u(c, 0x1bf3u);
    g_st64_u(c, 0x13f7u);
    g_st32_u(c, 0x2bf8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18f7a2cu);
L_18f7a2c:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_18f7a30:;
    if (c->x[22] == 0) { goto L_18f7a3c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x18f7a3cull; f_1900e00(c);
L_18f7a3c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18f7a5c(Cpu *c) {
    FN_ENTER(0x18f7a5cull);
L_18f7a5c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x726bu);
    g_mov64(c, 0x34u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xd826au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_18f7c14; }
    g_lds_u(c, 0x180ee68u);
    g_ld32_u(c, 0xd66cu);
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    if ((uint32_t)c->x[12] == 0) { goto L_18f7af0; }
    g_addsub_is(c, 0x299fu);
    if (COND_EQ(c)) { goto L_18f7b1c; }
    g_addsub_is(c, 0x499fu);
    if (COND_NE(c)) { goto L_18f7b58; }
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18f7ab8:;
    g_ld64_u(c, 0xd6cu);
    g_addsub_rs(c, 0x1d19fu);
    if (COND_CC(c)) { goto L_18f7ad8; }
    if (c->x[21] == 0) { goto L_18f7ad4; }
    g_ld64_u(c, 0xeadu);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_CS(c)) { goto L_18f7ad8; }
L_18f7ad4:;
    g_mov64(c, 0x175u);
L_18f7ad8:;
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_ld64_u(c, 0x56bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f7ab8; }
    goto L_18f7b84;
L_18f7af0:;
    g_mov64(c, 0x175u);
L_18f7af4:;
    g_ld64_u(c, 0xeabu);
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CS(c)) { goto L_18f7b84; }
    c->x[11] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld64_u(c, 0x56bu);
    c->x[21] = (uint64_t)(c->x[11] + c->x[9]);
    g_addsub_rs(c, 0x1aabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f7af4; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_18f7c14;
L_18f7b1c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18f7b20:;
    g_ld64_u(c, 0xd6cu);
    g_addsub_rs(c, 0x1d19fu);
    if (COND_CC(c)) { goto L_18f7b40; }
    if (c->x[21] == 0) { goto L_18f7b3c; }
    g_ld64_u(c, 0xeadu);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_LS(c)) { goto L_18f7b40; }
L_18f7b3c:;
    g_mov64(c, 0x175u);
L_18f7b40:;
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_ld64_u(c, 0x56bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f7b20; }
    goto L_18f7b84;
L_18f7b58:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_18f7b5c:;
    g_addsub_is(c, 0xebfu);
    g_ld64_u(c, 0xd6cu);
    g_csel(c, 0x8556du);
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_ld64_u(c, 0x56bu);
    g_addsub_rs(c, 0x1d19fu);
    g_csel(c, 0x9b6b5u);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f7b5c; }
L_18f7b84:;
    if (c->x[21] == 0) { goto L_18f7c14; }
    g_ld64_u(c, 0xeb7u);
    g_ld16_u(c, 0x26b8u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[22] = (uint64_t)(c->x[23] - c->x[20]);
    g_st64_u(c, 0xeb4u);
    c->x[30] = 0x18f7ba0ull; f_1901de8(c);
    g_ld32_u(c, 0xea68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xea68u);
    g_lds_u(c, 0x1810668u);
    g_ld32_u(c, 0x8a69u);
    g_addi64(c, 0xf0260u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[21]);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18f7bcc; }
    c->x[30] = 0x18f7bc8ull; f_1901dd0(c);
    goto L_18f7bd0;
L_18f7bcc:;
    c->x[30] = 0x18f7bd0ull; f_1901db8(c);
L_18f7bd0:;
    g_ld32_u(c, 0x10268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x10268u);
    g_addsub_is(c, 0x42edfu);
    if (COND_CC(c)) { goto L_18f7c0c; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[21]);
    c->x[1] = (uint64_t)(c->x[8] + c->x[24]);
    g_addi64(c, 0x206c8u);
    g_ldst_s(c, 0x20cc3fu);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x43fu);
    g_st32_u(c, 0x103fu);
    g_st64_u(c, 0xc28u);
    c->x[30] = 0x18f7c08ull; f_18f7308(c);
    goto L_18f7c14;
L_18f7c0c:;
    if (c->x[22] == 0) { goto L_18f7c14; }
    g_st64_u(c, 0xeb7u);
L_18f7c14:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18f7c2c(Cpu *c) {
    FN_ENTER(0x18f7c2cull);
L_18f7c2c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0xd683u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x18f7c54ull; f_18f7f44(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_18f7d50; }
    g_ld16_u(c, 0x2669u);
    g_addi64(c, 0x20268u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[11] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[11] & (uint64_t)~c->x[10]);
    c->x[22] = (uint64_t)(c->x[10] - c->x[9]);
    g_ld64_u(c, 0xe69u);
    g_addsub_is(c, 0x21edfu);
    c->x[23] = (uint64_t)(c->x[9] - c->x[21]);
    if (COND_CC(c)) { goto L_18f7ca8; }
    g_addi64(c, 0x206c8u);
    g_st16_u(c, 0x267fu);
    g_st64_u(c, 0xe68u);
    c->x[19] = (uint64_t)(c->x[22] + c->x[19]);
    g_stp64_d(c, 0x14fffu);
    g_st32_u(c, 0x127fu);
    g_st64_u(c, 0xe75u);
    goto L_18f7cdc;
L_18f7ca8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    g_st16_u(c, 0x2676u);
    if ((uint32_t)c->x[9] == 0) { goto L_18f7cc0; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint16_t)c->x[22]);
    g_addi64(c, 0x1269u);
    g_ldst_s(c, 0x1f80d09u);
L_18f7cc0:;
    g_st64_u(c, 0xe75u);
    g_lds_u(c, 0x180ee88u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[30] = 0x18f7cd0ull; f_1901de8(c);
    g_ld32_u(c, 0xea88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xea88u);
L_18f7cdc:;
    g_lds_u(c, 0x1810689u);
    g_ld32_u(c, 0x8a88u);
    c->x[22] = (uint64_t)(c->x[23] - c->x[22]);
    g_addi64(c, 0xf0280u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[19]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18f7d00; }
    c->x[30] = 0x18f7cfcull; f_1901dd0(c);
    goto L_18f7d04;
L_18f7d00:;
    c->x[30] = 0x18f7d04ull; f_1901db8(c);
L_18f7d04:;
    g_ld32_u(c, 0x10288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x10288u);
    g_addsub_is(c, 0x42edfu);
    if (COND_CC(c)) { goto L_18f7d44; }
    g_ld16_u(c, 0x2668u);
    c->x[9] = (uint64_t)(c->x[21] + c->x[19]);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x206c8u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x20cc3fu);
    g_st64_u(c, 0x43fu);
    g_st32_u(c, 0x103fu);
    g_st64_u(c, 0xc28u);
    c->x[30] = 0x18f7d40ull; f_18f7308(c);
    goto L_18f7d50;
L_18f7d44:;
    if (c->x[22] == 0) { goto L_18f7d50; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[21]);
    g_st64_u(c, 0xe68u);
L_18f7d50:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18f7d68(Cpu *c) {
    FN_ENTER(0x18f7d68ull);
L_18f7d68:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0xd682u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x18f7d88ull; f_18f8098(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_18f7e24; }
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    g_addsub_is(c, 0x42d1fu);
    if (COND_CC(c)) { goto L_18f7ddc; }
    g_addi64(c, 0x20509u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_st64_u(c, 0xe69u);
    g_ld16_u(c, 0x2669u);
    c->x[19] = (uint64_t)(c->x[8] + c->x[9]);
    g_st32_u(c, 0x127fu);
    g_stp64_d(c, 0x14fffu);
    g_st64_u(c, 0xe75u);
    g_lds_u(c, 0x1810689u);
    g_ld32_u(c, 0x8a88u);
    g_addi64(c, 0xf0280u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[19]);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18f7e0c; }
    goto L_18f7e14;
L_18f7ddc:;
    g_lds_u(c, 0x180ee88u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[30] = 0x18f7de8ull; f_1901de8(c);
    g_ld32_u(c, 0xea88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xea88u);
    g_lds_u(c, 0x1810688u);
    g_ld32_u(c, 0x8a89u);
    g_addi64(c, 0xf0280u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[19]);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18f7e14; }
L_18f7e0c:;
    c->x[30] = 0x18f7e10ull; f_1901dd0(c);
    goto L_18f7e18;
L_18f7e14:;
    c->x[30] = 0x18f7e18ull; f_1901db8(c);
L_18f7e18:;
    g_ld32_u(c, 0x10288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x10288u);
L_18f7e24:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f7e38(Cpu *c) {
    FN_ENTER(0x18f7e38ull);
L_18f7e38:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0xd683u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x18f7e5cull; f_18f81b4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_18f7f30; }
    g_ld16_u(c, 0x266au);
    g_ld64_u(c, 0xe6bu);
    g_addi64(c, 0x20269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[12]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
    g_addsub_is(c, 0x42d7fu);
    if (COND_CC(c)) { goto L_18f7ecc; }
    g_addi64(c, 0x20569u);
    g_st64_u(c, 0xe69u);
    c->x[9] = (uint64_t)(c->x[11] + c->x[19]);
    c->x[19] = (uint64_t)(c->x[9] + c->x[10]);
    g_stp64_d(c, 0x14fffu);
    g_st32_u(c, 0x127fu);
    g_st64_u(c, 0xe68u);
    g_lds_u(c, 0x1810689u);
    g_ld32_u(c, 0x8a88u);
    g_addi64(c, 0xf0280u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[19]);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_18f7f18; }
    goto L_18f7f20;
L_18f7ecc:;
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & 0xffffu);
    g_st16_u(c, 0x266bu);
    if ((uint32_t)c->x[10] == 0) { goto L_18f7ee4; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint16_t)c->x[11]);
    g_addi64(c, 0x126au);
    g_ldst_s(c, 0x1f80d2au);
L_18f7ee4:;
    g_st64_u(c, 0xe68u);
    g_lds_u(c, 0x180ee88u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[30] = 0x18f7ef4ull; f_1901de8(c);
    g_ld32_u(c, 0xea88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xea88u);
    g_lds_u(c, 0x1810688u);
    g_ld32_u(c, 0x8a89u);
    g_addi64(c, 0xf0280u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[19]);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_18f7f20; }
L_18f7f18:;
    c->x[30] = 0x18f7f1cull; f_1901dd0(c);
    goto L_18f7f24;
L_18f7f20:;
    c->x[30] = 0x18f7f24ull; f_1901db8(c);
L_18f7f24:;
    g_ld32_u(c, 0x10288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x10288u);
L_18f7f30:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
